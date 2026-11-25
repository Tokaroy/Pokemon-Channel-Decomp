/* From https://github.com/dougchansan/pkmn-colosseum, src/musyx/runtime/hardware.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file hardware.c
 * @brief MusyX hardware abstraction layer, 0x8016221C - 0x80163214.
 *
 * The reference MusyX runtime's hardware.c (AxioDL/musyx) in its 2.0.0
 * form, built as one translation unit. Functions the game never calls
 * (hwGlobalActivity, hwChangeStudioMix, hwIsStudioActive, hwChangeStudio,
 * hwPrepareStreamBuffer, hwEnableHRTF) are dead-stripped from the DOL;
 * they are kept as in the reference and stripped again at link, as are
 * the copies of the static helpers MWCC inlines (SetupITD,
 * convert_length). The retained functions keep their symbol-map names.
 *
 * The TU owns its data, which MWCC lays out exactly as retail: itdOffTab
 * (.rodata 0x80273448 - 0x80273548; `static volatile const` in the
 * reference, so every read goes to memory), the dspSRCType/dspCoefSel
 * function statics (.sdata 0x80478BF8 - 0x80478C08) and the literal pool
 * (.sdata2 0x8047D4D8 - 0x8047D4F0). The sal* globals it defines in the
 * reference (salFrame, salAuxFrame, salNumVoices, salMaxStudioNum,
 * salHooks, salTimeOffset) stay extern under their symbol-map labels
 * because other TUs reference them by those names.
 */
#include "dolphin/types.h"
#include "musyx/runtime/hw_dspctrl.h"

/* RULE-EXCEPTION(user-approved): salReconnectVoice and hwChangeStudio are both linker-stripped from retail, so the real studio width is unproven; a u32 parameter keeps the existing object (the old implicit call's clrlwi) - see docs/RULE_EXCEPTIONS.md */
extern void salReconnectVoice(DSPvoice* dsp_vptr, u32 studio);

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

typedef struct SAL_VOLINFO {
    f32 volL;
    f32 volR;
    f32 volS;
    f32 volAuxAL;
    f32 volAuxAR;
    f32 volAuxAS;
    f32 volAuxBL;
    f32 volAuxBR;
    f32 volAuxBS;
} SAL_VOLINFO;

typedef struct ADSR_INFO {
    union {
        struct {
            s32 atime;
            s32 dtime;
            u16 slevel;
            u16 rtime;
            s32 ascale;
            s32 dscale;
        } dls;
        struct {
            u16 atime;
            u16 dtime;
            u16 slevel;
            u16 rtime;
        } linear;
    } data;
} ADSR_INFO;

typedef struct SND_HOOKS {
    void* (*malloc)(u32 len);
    void (*free)(void* addr);
} SND_HOOKS;

typedef u32 SND_STUDIO_TYPE;
#define SND_STUDIO_TYPE_DPL2 1
typedef void (*SND_AUX_CALLBACK)(u8 reason, void* info, void* user);
typedef void* (*ARAMUploadCallback)(u32, u32);
typedef void (*SND_MESSAGE_CALLBACK)(u32 mesg, u32 voiceID);

extern SynthInfo lbl_80434C50;               /* lbl_80434C50 */
extern u8 lbl_8047AF18;                      /* lbl_8047AF18 */
extern u8 lbl_8047B05F;                      /* lbl_8047B05F */
extern u8 lbl_8047B05E;                      /* lbl_8047B05E */
extern u32 lbl_8047B014;                     /* lbl_8047B014 */
extern u8 lbl_8047B050;                      /* lbl_8047B050 */
extern SND_HOOKS lbl_8047B054;               /* lbl_8047B054 */
extern u8 lbl_8036944C[];                    /* lbl_8036944C */

extern void streamCorrectLoops(void);               /* streamCorrectLoops */
extern u32 hwIRQEnterCritical(void);                /* hwIRQEnterCritical */
extern u32 hwIRQLeaveCritical(void);                /* hwIRQLeaveCritical */
extern void salCtrlDsp(void* dest);
extern void* salAiGetDest(void);
extern void salHandleAuxProcessing(void);
extern void seqHandle(u32 deltaTime);      /* seqHandle */
extern void synthHandle(u32 deltaTime);
extern void s3dHandle(void);               /* s3dHandle */
extern void streamHandle(void);               /* streamHandle */
extern void vsSampleUpdates(void);
extern void hwInitIrq(void);
extern u32 salInitAi(void (*callback)(void), u32 unk, u32* outFreq);
extern u32 salInitDspCtrl(u8 numVoices, u8 numStudios, u32 defaultStudioDPL2);
extern u32 salInitDsp(u32 flags);           /* salInitDsp */
extern void hwEnableIrq(void);
extern void hwDisableIrq(void);
extern void salStartAi(void);               /* salStartAi */
extern u32 salExitDsp(void);                /* salExitDsp */
extern u32 salExitDspCtrl(void);
extern u32 salExitAi(void);
extern void hwExitIrq(void);               /* hwExitIrq */
extern void salActivateVoice(DSPvoice* dsp_vptr, u8 studio);
extern void salDeactivateVoice(DSPvoice* dsp_vptr);
extern void salActivateStudio(u8 studio, u32 isMaster, SND_STUDIO_TYPE type);
extern void salDeactivateStudio(u8 studio);          /* salDeactivateStudio */
extern u32 salAddStudioInput(DSPstudioinfo* stp, SND_STUDIO_INPUT* desc); /* salAddStudioInput */
extern u32 salRemoveStudioInput(DSPstudioinfo* stp, SND_STUDIO_INPUT* desc); /* salRemoveStudioInput */
extern void salCalcVolume(u8 voltab_index, SAL_VOLINFO* vi, f32 vol, u32 pan, u32 span, f32 auxa,
                          f32 auxb, u32 itd, u32 dpl2);
extern u32 adsrConvertTimeCents(s32 tc);
extern u32 aramGetStreamBufferAddress(u8 id, u32* len);
extern void DCStoreRange(void* addr, u32 size);
extern void aramUploadData(void* mram, u32 aram, u32 len, u32 highPrio, void (*callback)(u32),
                           u32 user);
extern u8 aramAllocateStreamBuffer(u32 len);              /* aramAllocateStreamBuffer */
extern void aramFreeStreamBuffer(u8 id);
extern void aramInit(u32 length);         /* aramInit */
extern void aramExit(void);               /* aramExit */
extern void* aramStoreData(void* src, u32 len); /* aramStoreData */
extern void aramSetUploadCallback(ARAMUploadCallback callback, u32 chunckSize);
extern void aramRemoveData(void* aram, u32 len); /* aramRemoveData */
extern void aramSyncTransferQueue(void);               /* aramSyncTransferQueue */
extern void salInitHRTFBuffer(void);

void hwSetTimeOffset(u8 offset);
void hwSetSRCType(u32 v, u8 salSRCType);
void hwSetPolyPhaseFilter(u32 v, u8 salCoefSel);
void hwSetITDMode(u32 v, u8 mode);

static volatile const u16 itdOffTab[128] = {
    0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  2,  2,  2,  2,
    2,  3,  3,  3,  3,  3,  4,  4,  4,  4,  5,  5,  5,  6,  6,  6,  7,  7,  7,  8,  8,  8,
    9,  9,  9,  10, 10, 10, 11, 11, 12, 12, 12, 13, 13, 13, 14, 14, 15, 15, 15, 16, 16, 17,
    17, 17, 18, 18, 19, 19, 19, 20, 20, 20, 21, 21, 22, 22, 22, 23, 23, 23, 24, 24, 24, 25,
    25, 25, 26, 26, 26, 27, 27, 27, 28, 28, 28, 28, 29, 29, 29, 29, 29, 30, 30, 30, 30, 30,
    31, 31, 31, 31, 31, 31, 31, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32,
};

// SND_PROFILE_INFO prof;








void hwSetTimeOffset(u8 offset) { lbl_8047B050 = offset; }

u8 hwGetTimeOffset() { return lbl_8047B050; }

u32 hwIsActive(u32 v) { return lbl_8047B024[v].state != 0; }

void hwSetMesgCallback(SND_MESSAGE_CALLBACK callback) { lbl_8047B028 = (u32)callback; } /* hwSetMesgCallback */

void hwSetPriority(u32 v, u32 prio) { lbl_8047B024[v].prio = prio; }









u32 hwGetVirtualSampleState(u32 voice) { return lbl_8047B024[voice].vSampleInfo.inLoopBuffer; }

u8 hwGetSampleType(u32 voice) { return lbl_8047B024[voice].smp_info.compType; }

u16 hwGetSampleID(u32 voice) { return lbl_8047B024[voice].smp_id; }


void hwSetStreamLoopPS(u32 voice, u8 ps) { lbl_8047B024[voice].streamLoopPS = ps; }



void hwKeyOff(u32 v) { lbl_8047B024[v].changed[lbl_8047B050] |= 0x40; }












#define hwGetITDMode(dsp_vptr) (dsp_vptr->flags & 0x80000000)



void hwOff(s32 vid) { salDeactivateVoice(&lbl_8047B024[vid]); }





void hwDeactivateStudio(u8 studio) { salDeactivateStudio(studio); }

void hwChangeStudioMix(u8 studio, u32 isMaster) { lbl_80447E60[studio].isMaster = isMaster; }

u32 hwIsStudioActive(u8 studio) { return lbl_80447E60[studio].state == 1; }





void hwChangeStudio(u32 v, u8 studio) { salReconnectVoice(&lbl_8047B024[v], studio); }

u32 hwGetPos(u32 v) {
  unsigned long pos; // r31
  unsigned long off; // r30
  if (lbl_8047B024[v].state != 2) {
    return 0;
  }

  switch (lbl_8047B024[v].smp_info.compType) {
  case 0:
  case 1:
  case 4:
  case 5:
    pos = ((lbl_8047B024[v].currentAddr - (u32)lbl_8047B024[v].smp_info.addr * 2) / 16) * 14;
    off = lbl_8047B024[v].currentAddr & 0xf;
    if (off >= 2) {
      pos += off - 2;
    }
    break;
  case 3:
    pos = lbl_8047B024[v].currentAddr - (u32)lbl_8047B024[v].smp_info.addr;
    break;
  case 2:
    pos = lbl_8047B024[v].currentAddr - ((u32)lbl_8047B024[v].smp_info.addr / 2);
    break;
  }

  return pos;
}

void hwFlushStream(void* base, u32 offset, u32 bytes, u8 hwStreamHandle, void (*callback)(u32),
                   u32 user) {
  u32 aram; // r28
  u32 mram; // r29
  u32 len;
  aram = aramGetStreamBufferAddress(hwStreamHandle, &len);
  bytes += (offset & 31);
  offset &= ~31;
  bytes = (bytes + 31) & ~31;
  mram = (u32)base + offset;
  DCStoreRange((void*)mram, bytes);
  // TODO: Platform specific audio memory handling
  aramUploadData((void*)mram, aram + offset, bytes, 1, callback, user);
}

void hwPrepareStreamBuffer() {}







void* hwTransAddr(void* samples) { return samples; }

u32 hwFrq2Pitch(u32 frq) { return (frq * 4096.f) / lbl_80434C50.mixFrq; }



void hwExitSampleMem() { aramExit(); }



// TODO: Platform specific audio memory handling


// TODO: Platform specific audio memory handling

// TODO: Platform specific audio memory handling


// TODO: Platform specific audio memory handling


// TODO: Platform specific audio memory handling
void hwSyncSampleMem() { aramSyncTransferQueue(); }

void hwFrameDone() {}




void hwDisableHRTF() { lbl_8047B014 = FALSE; }




u32 hwVoiceInStartup(u32 v) { return lbl_8047B024[v].state == 1; }
