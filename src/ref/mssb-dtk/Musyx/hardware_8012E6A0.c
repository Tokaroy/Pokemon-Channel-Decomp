/* From https://github.com/roeming/mssb-dtk, src/Musyx/hardware.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */

#include "musyx/musyx_priv.h"

extern void DCStoreRange(void* addr, u32 nBytes);

static volatile const u16 itdOffTab[128] = {
    0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  2,  2,  2,  2,  2,  3,  3,  3,  3,  3,  4,  4,  4,  4,
    5,  5,  5,  6,  6,  6,  7,  7,  7,  8,  8,  8,  9,  9,  9,  10, 10, 10, 11, 11, 12, 12, 12, 13, 13, 13, 14, 14, 15, 15, 15, 16,
    16, 17, 17, 17, 18, 18, 19, 19, 19, 20, 20, 20, 21, 21, 22, 22, 22, 23, 23, 23, 24, 24, 24, 25, 25, 25, 26, 26, 26, 27, 27, 27,
    28, 28, 28, 28, 29, 29, 29, 29, 29, 30, 30, 30, 30, 30, 31, 31, 31, 31, 31, 31, 31, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32,
};

// SND_PROFILE_INFO prof;

u8 salFrame;
u8 salAuxFrame;
u8 salNumVoices;
u8 salMaxStudioNum;
SND_HOOKS2 salHooks;
u8 salTimeOffset;
void hwSetTimeOffset(u8 offset);
void hwEnableCompressor(void);







void hwSetTimeOffset(u8 offset) { salTimeOffset = offset; }

u8 hwGetTimeOffset() { return salTimeOffset; }

u32 hwIsActive(u32 v) { return dspVoice[v].state != 0; }
u32 hwGlobalActivity() { return 0; }

void hwSetMesgCallback(SND_MESSAGE_CALLBACK callback) { salMessageCallback = callback; }

void hwSetPriority(u32 v, u32 prio) { dspVoice[v].prio = prio; }









u32 hwGetVirtualSampleState(u32 voice) { return dspVoice[voice].vSampleInfo.inLoopBuffer; }

u8 hwGetSampleType(u32 voice) { return dspVoice[voice].smp_info.compType; }

u16 hwGetSampleID(u32 voice) { return dspVoice[voice].smp_id; }

void hwSetStreamLoopPS(u32 voice, u8 ps) { dspVoice[voice].streamLoopPS = ps; }



void hwKeyOff(u32 v) { dspVoice[v].changed[salTimeOffset] |= 0x40; }











#define hwGetITDMode(dsp_vptr) (dsp_vptr->flags & 0x80000000)

void hwSetVolume(unsigned long v, unsigned char table, float vol, unsigned long pan, unsigned long span, float auxa, float auxb)
{
  SAL_VOLINFO vi;                    // r1+0x24
  unsigned short il;                 // r30
  unsigned short ir;                 // r29
  unsigned short is;                 // r28
  DSPvoice *dsp_vptr = &dspVoice[v]; // r31
  if (vol >= 1.f)
  {
    vol = 1.f;
  }

  if (auxa >= 1.f)
  {
    auxa = 1.f;
  }

  if (auxb >= 1.f)
  {
    auxb = 1.f;
  }

  salCalcVolume(table, &vi, vol, pan, span, auxa, auxb, (dsp_vptr->flags & 0x80000000) != 0,
                dspStudio[dsp_vptr->studio].type == SND_STUDIO_TYPE_RESERVED0);

  il = 32767.f * vi.volL;
  ir = 32767.f * vi.volR;
  is = 32767.f * vi.volS;

  if (dsp_vptr->lastUpdate.vol == 0xff || dsp_vptr->volL != il || dsp_vptr->volR != ir || dsp_vptr->volS != is)
  {
    dsp_vptr->volL = il;
    dsp_vptr->volR = ir;
    dsp_vptr->volS = is;
    dsp_vptr->changed[0] |= 1;
    dsp_vptr->lastUpdate.vol = 0;
  }

  il = 32767.f * vi.volAuxAL;
  ir = 32767.f * vi.volAuxAR;
  is = 32767.f * vi.volAuxAS;

  if (dsp_vptr->lastUpdate.volA == 0xff || dsp_vptr->volLa != il || dsp_vptr->volRa != ir || dsp_vptr->volSa != is)
  {
    dsp_vptr->volLa = il;
    dsp_vptr->volRa = ir;
    dsp_vptr->volSa = is;
    dsp_vptr->changed[0] |= 2;
    dsp_vptr->lastUpdate.volA = 0;
  }

  il = 32767.f * vi.volAuxBL;
  ir = 32767.f * vi.volAuxBR;
  is = 32767.f * vi.volAuxBS;

  if (dsp_vptr->lastUpdate.volB == 0xff || dsp_vptr->volLb != il || dsp_vptr->volRb != ir || dsp_vptr->volSb != is)
  {
    dsp_vptr->volLb = il;
    dsp_vptr->volRb = ir;
    dsp_vptr->volSb = is;
    dsp_vptr->changed[0] |= 4;
    dsp_vptr->lastUpdate.volB = 0;
  }

  if (hwGetITDMode(dsp_vptr))
  {
    SetupITD(dsp_vptr, (pan >> 16));
  }
}

void hwOff(s32 vid) { salDeactivateVoice(&dspVoice[vid]); }



void hwActivateStudio(unsigned char studio, unsigned long isMaster, SND_STUDIO_TYPE type) { salActivateStudio(studio, isMaster, type); }

void hwDeactivateStudio(u8 studio) { salDeactivateStudio(studio); }

void hwChangeStudioMix(u8 studio, u32 isMaster) { dspStudio[studio].isMaster = isMaster; }

bool32 hwIsStudioActive(u8 studio) { return dspStudio[studio].state == 1; }

bool32 hwAddInput(u8 studio, SND_STUDIO_INPUT *in_desc) { return salAddStudioInput(&dspStudio[studio], in_desc); }

bool32 hwRemoveInput(u8 studio, SND_STUDIO_INPUT *in_desc) { return salRemoveStudioInput(&dspStudio[studio], in_desc); }

void hwChangeStudio(u32 v, u8 studio) { salReconnectVoice(&dspVoice[v], studio); }





void hwPrepareStreamBuffer() {}
u8 hwInitStream(u32 len) { return aramAllocateStreamBuffer(len); }

void hwExitStream(u8 id) { aramFreeStreamBuffer(id); }

void *hwGetStreamPlayBuffer(u8 hwStreamHandle) { return (void *)aramGetStreamBufferAddress(hwStreamHandle, NULL); }

void *hwTransAddr(void *samples) { return samples; }

u32 hwFrq2Pitch(u32 frq) { return (frq * 4096.f) / synthInfo.mixFrq; }



void hwExitSampleMem() { aramExit(); }





void hwSetSaveSampleCallback(ARAMUploadCallback callback, unsigned long chunckSize) { aramSetUploadCallback(callback, chunckSize); }



void hwSyncSampleMem() { aramSyncTransferQueue(); }

void hwFrameDone() {}




void hwDisableHRTF() { dspHRTFOn = FALSE; }





bool32 hwVoiceInStartup(u32 v) { return dspVoice[v].state == 1; }
