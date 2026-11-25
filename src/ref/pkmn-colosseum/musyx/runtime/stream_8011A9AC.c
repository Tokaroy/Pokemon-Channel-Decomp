/* From https://github.com/dougchansan/pkmn-colosseum, src/musyx/runtime/stream.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define hwExitStream fn_8012EB88
#define hwInitStream fn_8012EB68
#define voiceBlock fn_80124624
#define voiceUnblock fn_80124720
/* end of name map */
/**
 * @file stream.c
 * @brief MusyX runtime streaming (musyx/runtime/stream.c),
 * 0x8014DDD8 - 0x80150C78.
 *
 * Split out of the misnamed people_field.c unit (2026-07-02). Reference:
 * AxioDL/musyx `musyx/runtime/stream.c`. Boundary evidence: streamInit
 * confirmed at 0x8014DDD8 (simindex seq=1.0 vs MP4/Prime matched copies);
 * sndStreamDeactivate (0x80150564 + 0x714) is reference stream.c's last
 * function and ends exactly at dataInsertKeymap (0x80150C78), synthdata.c's
 * first. All functions asm-only until matched.
 *
 * Version: struct layout + call sites confirm MUSY_VERSION is 2.0.0 or
 * 2.0.1 (nextStreamHandle/hwStreamHandle/lastPSFromBuffer moved to the
 * front of STREAM_INFO per >=2.0.0, but no lpf fields / no SetupVolume /
 * no shadow _off/_len locals in sndStreamARAMUpdate, which are >=2.0.2).
 * STREAM_INFO verified 0x64 bytes/entry (streamInfo[64] = 0x1900 bytes at
 * lbl_80435FF8) via direct field-offset cross-check against the
 * disassembly (state@0xc, type@0xd, hwStreamHandle@0xe, lastPSFromBuffer@
 * 0xf, updateFunction@0x10, buffer@0x14, size@0x18, bytes@0x1c, last@0x20,
 * adpcmInfo@0x24 (0x28 bytes: numCoef u16@0x24, initialPS u8@0x26,
 * loopPS u8@0x27, loopY0/loopY1/coefTab), voice@0x4c, user@0x50, frq@0x54,
 * prio@0x58, vol@0x59, pan@0x5a, span@0x5b, auxa@0x5c, auxb@0x5d,
 * orgPan@0x5e, orgSPan@0x5f, studio@0x60).
 */
#include "dolphin/types.h"

typedef u32 SND_STREAMID;
typedef u32 MusyBool;

/* ===== Cross-TU MusyX helpers (already ported in sibling runtime files) ===== */
extern void hwSetVolume(u32 v, u8 table, f32 vol, u32 pan, u32 span, f32 auxa, f32 auxb);
extern void hwSetPitch(u32 index, u16 value);
extern void hwStart(u32 index, u8 unused2);
extern void hwDisableIrq(void);
extern void hwEnableIrq(void);
extern void hwFlushStream(u8* dstBase, u32 srcOffset, u32 size, u32 streamIndex, u32 arg7, u32 arg8);
extern void voiceUnblock(u32 voice);

/* Not yet named in symbols.txt (still fn_XXXXXXXX); addresses/roles derived
 * from direct disassembly of this TU's call sites (register setup at each
 * `bl` matches the reference's argument list exactly):
 *   voiceBlock = voiceBlock(u8 prio) -> voice index or -1
 *   hwSetStreamLoopPS = hwSetStreamLoopPS(u32 voice, u8 ps)
 *   hwGetPos = hwGetPos(u32 voice) -> current DSP playback position
 *   hwInitStream = hwInitStream(u32 len) -> u8 hwStreamHandle (0xFF = fail)
 *   hwExitStream = hwExitStream(u8 hwStreamHandle)
 *   hwGetStreamPlayBuffer = hwGetStreamPlayBuffer(u8 hwStreamHandle) -> void*
 *   hwInitSamplePlayback: signature pinned from the 8-register call at
 *     0x8014E03C (v, -1 as u16 pitch, &newsmp, 1, -1, synthVoice[v].id, 1, 1).
 */
extern u32 voiceBlock(u8 prio);
extern void hwSetStreamLoopPS(u32 voice, u8 ps);
extern u32 hwGetPos(u32 voice);
extern u8 hwInitStream(u32 len);
extern void hwExitStream(u8 hwStreamHandle);
extern void* hwGetStreamPlayBuffer(u8 hwStreamHandle);
extern void hwInitSamplePlayback(u32 voice, u16 pitch, void* smp, u32 resetState, u32 unk1C,
                                  u32 unk18, u32 initFlags, u32 setupFlag);

/* ===== Shared engine globals (lbl_ addresses per symbols.txt; names per
 * reference MusyX source given in trailing comments, matching the
 * lbl_/comment convention already used in synth.c) ===== */
typedef struct SynthInfo {
  u32 mixFrq;      // 0x0
  u32 numSamples;  // 0x4
  u8 pad[0x210 - 8];
  u8 voiceNum;     // 0x210
  u8 maxMusic;     // 0x211
  u8 maxSFX;       // 0x212
  u8 studioNum;    // 0x213
} SynthInfo; // size 0x214

extern SynthInfo lbl_80434C50; /* synthInfo */
extern u32 lbl_8047AF44;  /* synthFlags */
extern u8* lbl_8047AF48;  /* synthVoice (base ptr; stride 0x404, id field @0xf4) */

#define synthInfo lbl_80434C50
#define synthFlags lbl_8047AF44

/* ===== Stream subsystem state (owned by the original TU, emitted by the
 * dedicated data splits in this repository) ===== */
typedef struct SNDADPCMinfo {
  u16 numCoef;       // 0x0
  u8 initialPS;      // 0x2
  u8 loopPS;         // 0x3
  s16 loopY0;        // 0x4
  s16 loopY1;         // 0x6
  s16 coefTab[8][2]; // 0x8, size 0x20
} SNDADPCMinfo; // size 0x28

typedef struct SND_ADPCMSTREAM_INFO {
  s16 coefTab[8][2]; // 0x0, public-facing struct passed by callers - NOT the
                     // same layout as the internal SNDADPCMinfo embedded in
                     // STREAM_INFO (which has numCoef/initialPS/loopPS/loopY0/
                     // loopY1 before coefTab).
} SND_ADPCMSTREAM_INFO;

typedef struct SAMPLE_INFO {
  u32 info;        // 0x0
  void* addr;      // 0x4
  void* extraData; // 0x8
  u32 offset;      // 0xc
  u32 length;      // 0x10
  u32 loop;        // 0x14
  u32 loopLength;  // 0x18
  u8 compType;     // 0x1c
} SAMPLE_INFO; // size 0x20

typedef struct STREAM_INFO {
  u32 nextStreamHandle; // 0x0
  u32 stid;             // 0x4
  u32 flags;            // 0x8
  u8 state;             // 0xc
  u8 type;               // 0xd
  u8 hwStreamHandle;      // 0xe
  u8 lastPSFromBuffer;    // 0xf
  u32 (*updateFunction)(void* buffer1, u32 len1, void* buffer2, u32 len2, u32 user); // 0x10
  s16* buffer;          // 0x14
  u32 size;             // 0x18
  u32 bytes;            // 0x1c
  u32 last;             // 0x20
  SNDADPCMinfo adpcmInfo; // 0x24, size 0x28
  volatile u32 voice;   // 0x4c
  u32 user;             // 0x50
  u32 frq;              // 0x54
  u8 prio;              // 0x58
  u8 vol;               // 0x59
  u8 pan;               // 0x5a
  u8 span;              // 0x5b
  u8 auxa;              // 0x5c
  u8 auxb;              // 0x5d
  u8 orgPan;            // 0x5e
  u8 orgSPan;           // 0x5f
  u8 studio;            // 0x60
} STREAM_INFO; // size 0x64 (rounded up from 0x61)

extern STREAM_INFO lbl_80435FF8[64]; /* streamInfo */
extern u32 lbl_8047AF60;             /* nextPublicID */
extern u8 lbl_8047AF64;              /* streamCallDelay (declared before streamCallCnt in the
                                * <=2.0.2 branch of reference stream.c, hence lower address) */
extern u8 lbl_8047AF65;              /* streamCallCnt */
extern const f32 lbl_8047D3B0;
extern const f64 lbl_8047D3B8;
extern const f32 lbl_8047D3C0[2];

#define streamInfo lbl_80435FF8
#define nextPublicID lbl_8047AF60
#define streamCallDelay lbl_8047AF64
#define streamCallCnt lbl_8047AF65

/* Forward decls: called before their definition further down this TU,
 * in address order per the campaign method (compiler auto-inlines
 * same-TU callees; declarations just satisfy the C89 need-before-use
 * rule without affecting codegen order). */
u32 sndStreamAllocLength(u32 num, u32 flags);
MusyBool sndStreamActivate(SND_STREAMID stid);
void sndStreamDeactivate(u32 stid);

/* The typed object declaration is significant here: it gives MWCC the same
 * alias information as the MusyX source and preserves its by-eight unroll. */






void streamCorrectLoops(void) {}

void streamKill(u32 voice) {
  STREAM_INFO* si;
  si = &streamInfo[voice];
  switch (si->state) {
  case 1:
  case 2:
    if (si->state == 2) {
      voiceUnblock(si->voice);
    }
    si->state = 3;
    si->updateFunction(0, 0, 0, 0, si->user);
    break;
  default:
    break;
  }
}

u32 GetPrivateIndex(u32 publicID) {
  u32 i;
  for (i = 0; i < 64; ++i) {
    if (streamInfo[i].state != 0 && publicID == streamInfo[i].stid) {
      return i;
    }
  }

  return -1;
}

static inline u32 GeneratePublicID(void) {
  u32 id;
  u32 i;

  do {
    if ((id = nextPublicID++) == (u32)-1) {
      id = nextPublicID;
      nextPublicID = id + 1;
    }
    for (i = 0; i < 64; ++i) {
      if (streamInfo[i].state != 0 && id == streamInfo[i].stid) {
        break;
      }
    }
  } while (i != 64);

  return id;
}



void CheckOutputMode(u8* pan, u8* span) {
  if (synthFlags & 1) {
    *pan = 64;
    *span = 0;
  } else if (!(synthFlags & 2)) {
    *span = 0;
  }
}

void SetupVolumeAndPan(STREAM_INFO* si, u8 vol, u8 pan, u8 span, u8 auxa, u8 auxb) {
  si->orgPan = pan;
  si->orgSPan = span;
  CheckOutputMode(&pan, &span);
  si->vol = vol;
  si->pan = pan;
  si->span = span;
  si->auxa = auxa;
  si->auxb = auxb;
}

void streamOutputModeChanged(void) {
  u32 i;

  hwDisableIrq();
  for (i = 0; i < synthInfo.voiceNum; ++i) {
    if (streamInfo[i].state != 0) {
      streamInfo[i].pan = streamInfo[i].orgPan;
      streamInfo[i].span = streamInfo[i].orgSPan;
      CheckOutputMode(&streamInfo[i].pan, &streamInfo[i].span);
      if (streamInfo[i].state != 3) {
        u8 i_c = i;
        SetHWMix(&streamInfo[i_c]);
      }
    }
  }

  hwEnableIrq();
}

u32 sndStreamAllocEx(u8 prio, void* buffer, u32 samples, u32 frq, u8 vol, u8 pan, u8 span, u8 auxa,
                u8 auxb, u8 studio, u32 flags,
                u32 (*updateFunction)(void* buffer1, u32 len1, void* buffer2, u32 len2, u32 user),
                u32 user, SND_ADPCMSTREAM_INFO* adpcmInfo) {
  u32 stid;
  u32 i;
  u32 bytes;
  u32 j;

  hwDisableIrq();

  for (i = 0; i < 64; ++i) {
    if (streamInfo[i].state == 0) {
      break;
    }
  }

  if (i != 64) {
    stid = GeneratePublicID();
    streamInfo[i].stid = stid;
    streamInfo[i].flags = flags;
    bytes = sndStreamAllocLength(samples, flags);
    streamInfo[i].buffer = (s16*)buffer;
    streamInfo[i].size = samples;
    streamInfo[i].bytes = bytes;
    streamInfo[i].updateFunction = updateFunction;
    streamInfo[i].voice = (u32)-1;
    if (flags & 1) {
      if (adpcmInfo != 0) {
        for (j = 0; j < 8; j++) {
          streamInfo[i].adpcmInfo.coefTab[j][0] = adpcmInfo->coefTab[j][0];
          streamInfo[i].adpcmInfo.coefTab[j][1] = adpcmInfo->coefTab[j][1];
        }
        streamInfo[i].adpcmInfo.numCoef = 8;
      }
      streamInfo[i].type = 1;
    } else {
      streamInfo[i].type = 0;
    }

    streamInfo[i].frq = frq;
    streamInfo[i].studio = studio;
    streamInfo[i].prio = prio;
    SetupVolumeAndPan(&streamInfo[i], vol, pan, span, auxa, auxb);
    streamInfo[i].user = user;
    streamInfo[i].nextStreamHandle = (u32)-1;
    streamInfo[i].state = 3;
    if ((streamInfo[i].hwStreamHandle = hwInitStream(bytes)) != 0xFF) {
      if (!(flags & 0x10000) && !sndStreamActivate(stid)) {
        stid = (u32)-1;
      }
    } else {
      stid = (u32)-1;
    }
    if (stid == (u32)-1) {
      streamInfo[i].state = 0;
    }
  } else {
    stid = (u32)-1;
  }

  hwEnableIrq();

  return stid;
}

u32 sndStreamAllocLength(u32 num, u32 flags) {
  if (flags & 1) {
    return (((num + 13) / 14) * 8 + 31) & ~31;
  }

  return (num * 2 + 31) & ~31;
}

void sndStreamMixParameterEx(u32 stid, u8 vol, u8 pan, u8 span, u8 auxa, u8 auxb) {
  u32 i;
  hwDisableIrq();
  i = GetPrivateIndex(stid);
  if (i != (u32)-1) {
    SetupVolumeAndPan(&streamInfo[i], vol, pan, span, auxa, auxb);
    if (streamInfo[i].state == 2) {
      SetHWMix(&streamInfo[i]);
    }

    if (streamInfo[i].nextStreamHandle != (u32)-1) {
      sndStreamMixParameterEx(streamInfo[i].nextStreamHandle, vol, pan, span, auxa, auxb);
    }
  }

  hwEnableIrq();
}

/* MusyX's recursive free path is partially inlined four levels deep. */
void sndStreamFree(SND_STREAMID stid) {
  u32 i;
  SND_STREAMID carrier;
  carrier = stid;
  hwDisableIrq();
  i = GetPrivateIndex(carrier);
  if (i != -1) {
    sndStreamDeactivate(carrier);
    hwExitStream(streamInfo[i].hwStreamHandle);
    if (streamInfo[i].nextStreamHandle != 0xffffffff) {
      sndStreamFree(streamInfo[i].nextStreamHandle);
    }

    streamInfo[i].state = 0;
  }

  hwEnableIrq();
}

MusyBool sndStreamActivate(SND_STREAMID stid) {
  u32 i;
  u32 ret = 0;

  hwDisableIrq();
  i = GetPrivateIndex(stid);
  if (i != -1) {
    if (streamInfo[i].state == 3) {
      if ((streamInfo[i].voice = voiceBlock(streamInfo[i].prio)) == -1) {
        hwEnableIrq();
        return 0;
      }

      streamInfo[i].last = 0;
      streamInfo[i].state = 1;
    }

    if (streamInfo[i].nextStreamHandle != 0xffffffff) {
      ret = sndStreamActivate(streamInfo[i].nextStreamHandle);
    } else {
      ret = 1;
    }
  }
  hwEnableIrq();
  return ret;
}

void sndStreamDeactivate(u32 stid) {
  u32 i;
  hwDisableIrq();
  i = GetPrivateIndex(stid);
  if (i != (u32)-1) {
    if (streamInfo[i].state == 1 || streamInfo[i].state == 2) {
      voiceUnblock(streamInfo[i].voice);
      streamInfo[i].state = 3;
    }

    if (streamInfo[i].nextStreamHandle != (u32)-1) {
      sndStreamDeactivate(streamInfo[i].nextStreamHandle);
    }
  }

  hwEnableIrq();
}
