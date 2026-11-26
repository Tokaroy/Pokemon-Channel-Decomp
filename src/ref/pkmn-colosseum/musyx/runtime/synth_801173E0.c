/* From https://github.com/dougchansan/pkmn-colosseum, src/musyx/runtime/synth.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file synth.c
 * @brief MusyX synthesizer core, 0x8014A23C - 0x8014D598.
 *
 * The reference MusyX runtime's synth.c (AxioDL/musyx) in its 2.0.0 form,
 * built as one translation unit that owns its data. MWCC lays the data out
 * exactly as retail from the reference's declaration order:
 *   .bss    0x80434A10 - 0x80435FF8  synthTicksPerSecond, synthInfo,
 *           synthMasterFader, synthTrackVolume, synthJobTable, the aux
 *           callback/user tables, synthITDDefault, synthGlobalVariable,
 *           inpAuxB, inpAuxA
 *   .sbss   0x8047AF18 - 0x8047AF60  sndActive ... synthRealTime
 *   .sdata2 0x8047D370 - 0x8047D3B0  the literal pool
 * Retail reaches the .bss objects as offsets from one base
 * (synthInit: synthInfo at +0x240, synthMasterFader at +0x454, ...), which
 * is how MWCC addresses a TU's own data, so the TU must define them. The
 * globals other TUs use keep their symbol-map labels (reference names in
 * the comments); the reference statics keep their names.
 *
 * The static helpers retail expands (apply_portamento, check_portamento,
 * unblockAllAllocatedVoices, convert_cents, UpdateTimeMIDICtrl,
 * EventHandler, synthInitJobQueue, HandleJobQueue, HandleVoices,
 * HandleFaderTermination, SetupFader, synthFXVolume) are inlined as in
 * retail; functions the game never calls (synthGetVolume,
 * synthPauseVolume) are dead-stripped. Their out-of-line copies are
 * unreferenced and stripped at link.
 *
 * Built with -fp_contract off: retail keeps multiplies and adds separate
 * (ZeroOffsetHandler's volume/pan ramps, synthHandle's fader
 * interpolation); ZeroOffsetHandler is 95.6% with contraction on, and all
 * 26 functions are exact with that one unit-wide setting.
 */
#include "dolphin/types.h"
#include "musyx/runtime/synth_voice.h"

typedef struct SND_PLAYBACKINFO {
    u32 frq;
    u8 stereo;
    u8 bits;
    s8 deviceName[256];
    s8 versionText[256];
} SND_PLAYBACKINFO;

typedef struct SynthInfo {
    u32 mixFrq;
    u32 numSamples;
    SND_PLAYBACKINFO pbInfo;
    u8 voiceNum;
    u8 maxMusic;
    u8 maxSFX;
    u8 studioNum;
} SynthInfo;

typedef struct SYNTH_JOBTAB {
    SYNTH_QUEUE* lowPrecision;
    SYNTH_QUEUE* event;
    SYNTH_QUEUE* zeroOffset;
} SYNTH_JOBTAB;

typedef enum {
    SYNTH_JOBTYPE_LOW = 0,
    SYNTH_JOBTYPE_ZERO = 1,
    SYNTH_JOBTYPE_EVENT = 2,
} SYNTH_JOBTYPE;

typedef struct LAYER {
    u16 id;
    u8 keyLow;
    u8 keyHigh;
    s8 transpose;
    u8 volume;
    s16 prioOffset;
    u8 panning;
    u8 reserved[3];
} LAYER;

typedef struct KEYMAP {
    u16 id;
    s8 transpose;
    u8 panning;
    s16 prioOffset;
    u8 reserved[2];
} KEYMAP;

typedef struct FX_TAB {
    u16 id;
    u16 macro;
    u8 maxVoices;
    u8 priority;
    u8 volume;
    u8 panning;
    u8 key;
    u8 vGroup;
} FX_TAB;

typedef struct SYNTHMasterFader {
    f32 volume;
    f32 target;
    f32 start;
    f32 time;
    f32 deltaTime;
    f32 pauseVol;
    f32 pauseTarget;
    f32 pauseStart;
    f32 pauseTime;
    f32 pauseDeltaTime;
    u32 seqId;
    u8 seqMode;
    u8 type;
} SYNTHMasterFader;

typedef struct synthITDInfo {
    u8 music;
    u8 sfx;
} synthITDInfo;

#define SND_AUX_NUMPARAMETERS 4
#define SND_AUX_REASON_PARAMETERUPDATE 1

typedef struct SND_AUX_INFO {
    union SND_AUX_DATA {
        struct SND_AUX_BUFFERUPDATE {
            s32* left;
            s32* right;
            s32* surround;
        } bufferUpdate;
        struct SND_AUX_PARAMETERUPDATE {
            u16 para[SND_AUX_NUMPARAMETERS];
        } parameterUpdate;
    } data;
} SND_AUX_INFO;

typedef void (*SND_AUX_CALLBACK)(u8 reason, SND_AUX_INFO* info, void* user);

#define SND_ID_ERROR 0xFFFFFFFF
#define SND_USERMUSIC_VOLGROUPS 0xFA
#define SND_USERFX_VOLGROUPS 0xFB
#define SND_USERALL_VOLGROUPS 0xFC
#define SND_MUSIC_VOLGROUPS 0xFD
#define SND_FX_VOLGROUPS 0xFE
#define SND_ALL_VOLGROUPS 0xFF
#define SND_MIDICTRL_VOLUME 0x07
#define SND_MIDICTRL_PANNING 0x0A
#define SND_MIDICTRL_REVERB 0x5B
#define SND_MIDICTRL_PITCHBEND 0x80
#define SND_MIDICTRL_DOPPLER 0x84
#define SND_MIDICTRL_PORTAMENTO 0x41
#define CLAMP(value, min, max) ((value) > (max) ? (max) : (value) < (min) ? (min) : (value))
#define CLAMP_INV(value, min, max) ((value) < (min) ? (min) : (value) > (max) ? (max) : (value))

/* The TU's own data. Other TUs reach the globals through their
 * symbol-map labels, so those keep the labels (reference names in the
 * comments); the two reference statics keep their names. */
static u32 synthTicksPerSecond[9][16];
static SYNTH_JOBTAB synthJobTable[32];
CTRL_DEST lbl_80435B74[8][4];                /* lbl_80435B74 */
CTRL_DEST lbl_804356F4[8][4];                /* lbl_804356F4 */
s32 lbl_804356B4[16];                        /* lbl_804356B4 */
synthITDInfo lbl_804356A4[8];                /* lbl_804356A4 */
void* lbl_80435664[8];                       /* lbl_80435664 */
SND_AUX_CALLBACK lbl_80435684[8];            /* lbl_80435684 */
void* lbl_80435624[8];                       /* lbl_80435624 */
SND_AUX_CALLBACK lbl_80435644[8];            /* lbl_80435644 */
u8 lbl_80435464[64];                         /* lbl_80435464 */
SYNTHMasterFader lbl_80434E64[32];           /* lbl_80434E64 */
SynthInfo lbl_80434C50;                      /* lbl_80434C50 */

u8 lbl_8047AF18 = 0;                         /* lbl_8047AF18 */
static u8 synthJobTableIndex = 0;
u64 lbl_8047AF58;                            /* lbl_8047AF58 */
u8 lbl_8047AF50;                             /* lbl_8047AF50 */
void* lbl_8047AF4C;                          /* lbl_8047AF4C */
SYNTH_VOICE* lbl_8047AF48;                   /* lbl_8047AF48 */
u32 lbl_8047AF44;                            /* lbl_8047AF44 */
u32 lbl_8047AF40;                            /* lbl_8047AF40 */
u32 lbl_8047AF3C;                            /* lbl_8047AF3C */
u8 lbl_8047AF34[8];                          /* lbl_8047AF34 */
u8 lbl_8047AF2C[8];                          /* lbl_8047AF2C */
u8 lbl_8047AF24[8];                          /* lbl_8047AF24 */
u8 lbl_8047AF1C[8];                          /* lbl_8047AF1C */

extern void* memset(void* dst, int val, u32 size);
extern void vidRemoveVoiceReferences(SYNTH_VOICE* svoice);            /* vidRemoveVoiceReferences */
extern u32 vidMakeNew(SYNTH_VOICE* svoice, u32 isMaster); /* vidMakeNew */
extern u32 vidMakeRoot(SYNTH_VOICE* svoice);             /* vidMakeRoot */
extern u32 vidGetInternalId(u32 vid);
extern void vidInit(void);
extern void voiceSetLastStarted(SYNTH_VOICE* svoice);
extern void voiceInitLastStarted(void);
extern void voiceKill(u32 vi);
extern void synthInitAllocationAids(void);
extern void inpSetMidiLastNote(u8 midi, u8 midiSet, u8 key);
extern u16 inpGetMidiCtrl(u8 ctrl, u8 channel, u8 set);
extern void inpSetMidiCtrl(u8 ctrl, u8 channel, u8 set, u8 value); /* inpSetMidiCtrl */
extern void inpSetMidiCtrl14(u8 ctrl, u8 channel, u8 set, u16 value);
extern void inpFXCopyCtrl(u8 ctrl, SYNTH_VOICE* dvoice, SYNTH_VOICE* svoice);
extern u16 inpGetVolume(SYNTH_VOICE* svoice);
extern u16 inpGetPanning(SYNTH_VOICE* svoice);
extern u16 inpGetSurroundPanning(SYNTH_VOICE* svoice);
extern u16 inpGetPitchBend(SYNTH_VOICE* svoice);
extern u16 inpGetDoppler(SYNTH_VOICE* svoice);
extern u16 inpGetModulation(SYNTH_VOICE* svoice);
extern u16 inpGetPedal(SYNTH_VOICE* svoice);
extern u16 inpGetPreAuxA(SYNTH_VOICE* svoice);
extern u16 inpGetReverb(SYNTH_VOICE* svoice);
extern u16 inpGetPreAuxB(SYNTH_VOICE* svoice);
extern u16 inpGetPostAuxB(SYNTH_VOICE* svoice);
extern u16 inpGetTremolo(SYNTH_VOICE* svoice);
extern u16 inpGetAuxA(u8 studio, u8 index, u8 midi, u8 midiSet); /* inpGetAuxA */
extern u16 inpGetAuxB(u8 studio, u8 index, u8 midi, u8 midiSet); /* inpGetAuxB */
extern void inpInit(SYNTH_VOICE* svoice);            /* inpInit */
extern LAYER* dataGetLayer(u16 cid, u16* n);
extern KEYMAP* dataGetKeymap(u16 cid);
extern FX_TAB* dataGetFX(u16 fid);
extern u32 macStart(u16 macid, u8 priority, u8 maxVoices, u16 allocId, u8 key, u8 vol, u8 panning,
                    u8 midi, u8 midiSet, u8 section, u16 step, u16 trackid, u8 new_vid, u8 vGroup,
                    u8 studio, u32 itd);
extern void macHandle(u32 deltaTime);
extern void macInit(void);
extern void macSampleEndNotify(SYNTH_VOICE* sv);
extern void macSetExternalKeyoff(SYNTH_VOICE* sv);
extern void macSetPedalState(SYNTH_VOICE* svoice, u32 state);
extern u32 sndGetPitch(u8 key, u32 sInfo);
extern s32 sndPitchUpOne(u16 note);
extern s16 sndSin(u16 angle);
extern void sndConvertMs(u32* ms);                         /* sndConvertMs */
extern u32 adsrHandleLowPrecision(ADSR_VARS* adsr, u16* adsr_start, u16* adsr_delta);
extern u32 adsrRelease(ADSR_VARS* adsr);
extern u32 hwIsActive(u32 v);                            /* hwIsActive */
extern u8 hwGetTimeOffset(void);                              /* hwGetTimeOffset */
extern void hwSetPriority(u32 v, u32 prio);                 /* hwSetPriority */
extern void hwSetMesgCallback(u32 (*callback)(u32, u32));       /* hwSetMesgCallback */
extern void hwFrameDone(void);                            /* hwFrameDone */
extern void hwKeyOff(u32 v);
extern void hwSetPitch(u32 v, u16 speed);
extern void hwSetVolume(u32 v, u8 table, f32 vol, u32 pan, u32 span, f32 auxa, f32 auxb);
extern void hwStart(u32 v, u8 studio);
extern u32 hwGetVirtualSampleID(u32 v);
extern void* salMalloc(u32 size);                       /* salMalloc */
extern void salFree(void* ptr);                       /* salFree */
extern void vsSampleEndNotify(u32 pubID);
extern u32 vsSampleStartNotify(u8 voice);                         /* vsSampleStartNotify */
extern void seqStop(u32 seqId);
extern void seqPause(u32 seqId);
extern void seqMute(u32 seqId, u32 mask1, u32 mask2);





static void synthAddJob(SYNTH_VOICE* svoice, SYNTH_JOBTYPE jobType, u32 deltaTime);









static u32 StartKeymap(u16 keymapID, s16 prio, u8 maxVoices,
                       u16 allocId,
                       u8 key, u8 vol, u8 panning, u8 midi, u8 midiSet, u8 section, u16 step,
                       u16 trackid, u32 vidFlag, u8 vGroup, u8 studio, u32 itd);













static void LowPrecisionHandler(u32 i) {
  u32 j;            // r30
  s32 pbend;        // r29
  u32 ccents;       // r28
  u32 cpitch;       // r26
  u16 Modulation;   // r24
  u32 portamento;   // r25
  u32 lowDeltaTime; // r27
  SYNTH_VOICE* sv;  // r31
  u32 cntDelta;     // r20
  u32 addFactor;    // r19
  u16 adsr_start;   // r1+0xE
  u16 adsr_delta;   // r1+0xC
  s32 vrange;       // r23
  s32 voff;         // r22

  sv = &lbl_8047AF48[i];
  if (!hwIsActive(i) && sv->addr == NULL) {
    goto end;
  }

  lowDeltaTime = lbl_8047AF58 - sv->lastLowCallTime;
  sv->lastLowCallTime = lbl_8047AF58;
  for (j = 0; j < 2; ++j) {
    if (sv->lfo[j].period == 0) {
      continue;
    }
    sv->lfo[j].time += lowDeltaTime;
    sv->lfo[j].value =
        sndSin((sv->lfo[j].time % sv->lfo[j].period * 16) / (sv->lfo[j].period / 256));
    if (sv->lfo[j].value != sv->lfo[j].lastValue) {
      sv->lfo[j].lastValue = sv->lfo[j].value;
      if (sv->lfoUsedByInput[j]) {
        sv->lfoUsedByInput[j] = 0;
        sv->midiDirtyFlags |= 0x1fff;
      }
    }
  }

  if ((sv->cFlags & 0x2000) != 0) {
    sv->vibCurTime += lowDeltaTime;
    sv->vibCurOffset = sndSin((sv->vibCurTime % sv->vibPeriod * 16) / (sv->vibPeriod / 256));
  }

  if (sv->sweepNum[0] | sv->sweepNum[1]) {
    cntDelta = (lowDeltaTime << 8) >> 4;
    addFactor = (lowDeltaTime << 4) >> 4;
    for (j = 0; j < 2; ++j) {
      if (sv->sweepNum[j] == 0) {
        continue;
      }
      sv->sweepCnt[j] -= cntDelta;
      if (sv->sweepCnt[j] <= 0) {
        sv->sweepCnt[j] = sv->sweepNum[j] << 16;
        sv->sweepOff[j] = 0;
      } else {
        sv->sweepOff[j] += (sv->sweepAdd[j] >> 12) * addFactor;
      }
    }
  }

  for (j = 0; j < 2; ++j) {
    if (sv->panning[j] == sv->panTarget[j]) {
      continue;
    }
    sv->panTime[j] -= lowDeltaTime;
    if ((s32)sv->panTime[j] <= 0) {
      sv->panning[j] = sv->panTarget[j];
      sv->panTime[j] = 0;
    } else {
      sv->panning[j] = sv->panTarget[j] - (sv->panTime[j] / 256) * sv->panDelta[j];
      sv->panning[j] = CLAMP_INV((s32)sv->panning[j], 0, 0x7f0000u);
    }

    sv->cFlags |= 0x200000000000;
  }

  if ((sv->cFlags & 0x20000000000) != 0 &&
      adsrHandleLowPrecision(&sv->pitchADSR, &adsr_start, &adsr_delta)) {
    sv->cFlags &= ~0x20000000000;
  }

  ccents = sv->curNote * 65536 + (sv->curDetune * 65536) / 100;
  if ((sv->cFlags &
       0x10030
       ) != 0) {
    if (sv->midi != 0xff) {
      pbend = inpGetPitchBend(sv);
      sv->pbLast = pbend;
      goto pbend_adjust;
    }
  } else {
    pbend = sv->pbLast;
  pbend_adjust:
    if (pbend != 0x2000) {
      pbend -= 0x2000;
      if (pbend < 0) {
        ccents += sv->pbLowerKeyRange * pbend * 8;
      } else {
        ccents += sv->pbUpperKeyRange * pbend * 8;
      }
    }
  }

  if ((sv->cFlags & 0x2000) != 0) {
    Modulation = inpGetModulation(sv);
    vrange = sv->vibKeyRange * 256 + (sv->vibCentRange * 256) / 100;
    if (sv->vibModAddScale != 0) {
      vrange += (sv->vibModAddScale * ((Modulation & 0x1ffff) >> 7)) >> 7;
    }
    if ((sv->cFlags & 0x4000) != 0) {
      voff = (sv->vibCurOffset * ((Modulation & 0x1ffff) >> 7)) >> 7;
    } else {
      voff = sv->vibCurOffset;
    }
    ccents += (vrange * voff) >> 4;
  }

  if (sv->midi != 0xff) {
    portamento = inpGetMidiCtrl(SND_MIDICTRL_PORTAMENTO, sv->midi, sv->midiSet);
    if (portamento != sv->portLastCtrlState || (sv->cFlags & 0x21000) == 0x20000) {
      if (portamento <= 0x1f80) {
        sv->cFlags &= ~0x400;
      } else {
        switch ((sv->cFlags & 0x400)) {
        case 0:
              synthInitPortamento(sv);
            break;
        }
        sv->cFlags |= 0x400;
      }
      sv->cFlags |= 0x1000;
      sv->portLastCtrlState = portamento;
    }
  }

  ccents = apply_portamento(sv, ccents, lowDeltaTime);
  if ((sv->cFlags & 0x20000000000) != 0) {
    ccents += sv->pitchADSRRange * (sv->pitchADSR.currentVolume >> 16) >> 7;
  }

  cpitch = convert_cents(sv, ccents);
  cpitch += sv->sweepOff[0] + sv->sweepOff[1];
  cpitch = ((cpitch >> 16) * inpGetDoppler(sv)) >> 13;
  sv->curPitch = cpitch;

  hwSetPitch(i, cpitch);
  synthAddJob(sv, 0, 0xf00);

end:
  UpdateTimeMIDICtrl(sv);
}

static void ZeroOffsetHandler(u32 i) {
  SYNTH_VOICE* sv;  // r31
  u32 lowDeltaTime; // r26
  u16 Modulation;   // r25
  f32 vol;          // f30
  f32 auxa;         // f25
  f32 auxb;         // f24
  f32 f;            // f27
  f32 voiceVol;     // f28
  u32 volUpdate;   // r30
  f32 lfo;          // f23
  f32 scale;        // f31
  f32 mscale;       // f22
  s32 pan;          // r28
  f32 preVol;       // f26
  f32 postVol;      // f29

  sv = &lbl_8047AF48[i];
  if (!hwIsActive(i) && sv->addr == NULL) {
    goto end;
  }

  lowDeltaTime = lbl_8047AF58 - sv->lastZeroCallTime;
  sv->lastZeroCallTime = lbl_8047AF58;

  if ((sv->cFlags & 0x8000) != 0) {
    sv->envCurrent += sv->envDelta * (lowDeltaTime >> 8);
    if (sv->envDelta < 0) {
      if ((s32)sv->envTarget >= (s32)sv->envCurrent) {
        sv->envCurrent = sv->envTarget;
        sv->cFlags &= ~0x8000;
      }
    } else if ((s32)sv->envTarget <= (s32)sv->envCurrent) {
      sv->envCurrent = sv->envTarget;
      sv->cFlags &= ~0x8000;
    }
    sv->volume = sv->envCurrent;
    volUpdate = TRUE;
  } else {
    volUpdate = (sv->cFlags & 0x100000000000) != 0;
  }

  sv->cFlags &= ~0x100000000000;

  f = lbl_80434E64[sv->vGroup].pauseVol * lbl_80434E64[sv->vGroup].volume *
      lbl_80434E64[sv->fxFlag ? 22 : 21].volume;

  if (sv->track != 0xff) {
    vol = f * (f32)lbl_80435464[sv->track] * (1.f / 127.f);
  } else {
    vol = f;
  }

  if (vol != sv->lastVolFaderScale) {
    sv->lastVolFaderScale = vol;
    volUpdate = TRUE;
  }

  voiceVol = (f32)sv->volume * (1.f / (8192.f * 1016.f) /* 1.201479e-07 */);

  if ((sv->treScale | sv->treModAddScale) != 0) {
    Modulation = inpGetModulation(sv);
    lfo = (f32)(8192 - ((8192 - ((s16)inpGetTremolo(sv) - 8192)) >> 1)) * (1.f / 8192.f);
    mscale = 1.f - (f32)Modulation * (4096 - sv->treModAddScale) * 1.490207e-08f /* 1/(8192^2)? */;
    scale = (f32)sv->treScale * mscale * (1.f / 4096.f);
    if (sv->treCurScale < scale) {
      if ((sv->treCurScale += 0.2f) > scale) {
        sv->treCurScale = scale;
      }
    } else if (sv->treCurScale > scale) {
      if ((sv->treCurScale -= 0.2f) < scale) {
        sv->treCurScale = scale;
      }
    }
    voiceVol *= 1.f - lfo * (1.f - sv->treCurScale);
    volUpdate = TRUE;
  }

  if ((lbl_8047AF44 & 1) == 0) {
    if ((sv->cFlags & 0x200000000000) != 0 || (sv->midiDirtyFlags & 0x6) != 0) {
      sv->cFlags &= ~0x200000000000;
      pan = sv->panning[0] + (inpGetPanning(sv) - 8192) * 0x200;
      sv->lastPan = CLAMP_INV(pan, 0, 0x7f0000);

      if ((lbl_8047AF44 & 2) != 0) {
        if ((sv->lastSPan = sv->panning[1] + inpGetSurroundPanning(sv) * 512) > 0x7f0000) {
          sv->lastSPan = 0x7f0000;
        }
      } else {
        sv->lastSPan = 0;
      }

      volUpdate = TRUE;
    } else if ((lbl_8047AF44 & 2) == 0) {
      sv->lastSPan = 0;
    }
  } else {
    sv->lastPan = 0x400000;
    sv->lastSPan = 0;
    volUpdate |= (sv->cFlags & 0x200000000000) != 0;
    sv->cFlags &= ~0x200000000000;
  }

  if (volUpdate || (sv->midiDirtyFlags & 0xf01) != 0) {
    preVol = voiceVol;
    postVol = voiceVol * vol * (f32)inpGetVolume(sv) * (1.f / 16383.f) /* 1/16384? */;
    auxa = ((f32)sv->revVolOffset * (1.f / 127.f)) +
           ((preVol * (f32)inpGetPreAuxA(sv) * (1.f / 16383.f) /* 1/16384? */) +
            ((f32)sv->revVolScale *
             (postVol * (f32)inpGetReverb(sv) * (1.f / 16383.f) /* 1/16384? */) * (1.f / 127.f)));
    auxb = (preVol * (f32)inpGetPreAuxB(sv) * (1.f / 16383.f) /* 1/16384? */) +
           (postVol * (f32)inpGetPostAuxB(sv) * (1.f / 16383.f) /* 1/16384? */);
    sv->curOutputVolume = (u16)(postVol * 32767.f);
    hwSetVolume(i, sv->volTable, postVol, sv->lastPan, sv->lastSPan, auxa, auxb);
  }
  if (sv->age != 0) {
    if ((s32)(sv->age -= sv->ageSpeed * lowDeltaTime) < 0) {
      sv->age = 0;
    }
    hwSetPriority(i, sv->prio << 24 | sv->age >> 15);
  }

  synthAddJob(sv, SYNTH_JOBTYPE_ZERO, (5 - hwGetTimeOffset()) * 256);

end:
  UpdateTimeMIDICtrl(sv);
}





static void synthAddJob(SYNTH_VOICE* svoice, SYNTH_JOBTYPE jobType, u32 deltaTime) {
  SYNTH_QUEUE* newJq;   // r31
  SYNTH_QUEUE** root;   // r30
  u8 jobTabIndex;       // r29
  SYNTH_JOBTAB* jobTab; // r28

  jobTabIndex = ((deltaTime / 256) + synthJobTableIndex) & 0x1f;
  jobTab = &synthJobTable[jobTabIndex];

  switch (jobType) {
  case SYNTH_JOBTYPE_LOW:
    newJq = &svoice->lowPrecisionJob;
    if (newJq->jobTabIndex != 0xff) {
      if (newJq->jobTabIndex == jobTabIndex) {
        return;
      }
      if (newJq->next != NULL) {
        newJq->next->prev = newJq->prev;
      }
      if (newJq->prev != NULL) {
        newJq->prev->next = newJq->next;
      } else {
        synthJobTable[newJq->jobTabIndex].lowPrecision = newJq->next;
      }
    }
    root = &jobTab->lowPrecision;
    break;
  case SYNTH_JOBTYPE_ZERO:
    newJq = &svoice->zeroOffsetJob;
    if (newJq->jobTabIndex != 0xff) {
      if (newJq->jobTabIndex == jobTabIndex) {
        return;
      }
      if (newJq->next != NULL) {
        newJq->next->prev = newJq->prev;
      }
      if (newJq->prev != NULL) {
        newJq->prev->next = newJq->next;
      } else {
        synthJobTable[newJq->jobTabIndex].zeroOffset = newJq->next;
      }
    }
    root = &jobTab->zeroOffset;
    break;
  case SYNTH_JOBTYPE_EVENT:
    newJq = &svoice->eventJob;
    if (newJq->jobTabIndex != 0xff) {
      return;
    }
    root = &jobTab->event;
    break;
  default:
    break;
  }

  newJq->jobTabIndex = jobTabIndex;
  if ((newJq->next = *root) != NULL) {
    (*root)->prev = newJq;
  }
  newJq->prev = NULL;
  *root = newJq;
}





void synthKeyStateUpdate(SYNTH_VOICE* svoice) { synthAddJob(svoice, SYNTH_JOBTYPE_EVENT, 0); }








































void synthExit() { salFree(lbl_8047AF48); }
