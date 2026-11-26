/* From https://github.com/doldecomp/ttyd, libs/musyx/src/musyx/runtime/synth.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */

#include "musyx/synth.h"
#include "musyx/assert.h"
#include "musyx/hardware.h"
#include "musyx/macros.h"
#include "musyx/sal.h"
#include "musyx/seq.h"
#include "musyx/snd.h"
#include "musyx/synthdata.h"

#include <string.h>

static u32 synthTicksPerSecond[9][16];
static SYNTH_JOBTAB synthJobTable[32];
CTRL_DEST inpAuxA[8][4];
CTRL_DEST inpAuxB[8][4];
s32 synthGlobalVariable[16];
synthITDInfo synthITDDefault[8];
void* synthAuxBUser[8];
SND_AUX_CALLBACK synthAuxBCallback[8];
void* synthAuxAUser[8];
SND_AUX_CALLBACK synthAuxACallback[8];
u8 synthTrackVolume[64];
SYNTHMasterFader synthMasterFader[32];
SynthInfo synthInfo;

u8 sndActive = 0;
static u8 synthJobTableIndex = 0;
u64 synthRealTime;
u8 synthIdleWaitActive;
SYNTH_MESSAGE_CALLBACK synthMessageCallback;
SYNTH_VOICE* synthVoice;
u32 synthFlags;
u32 synthMasterFaderActiveFlags;
u32 synthMasterFaderPauseActiveFlags;
u8 synthAuxAMIDI[8];
u8 synthAuxAMIDISet[8];
u8 synthAuxBMIDI[8];
u8 synthAuxBMIDISet[8];
u8 synthTrackVolume[64]; // size: 0x40

static void synthAddJob(SYNTH_VOICE* svoice, SYNTH_JOBTYPE jobType, u32 deltaTime);













static u32 StartKeymap(u16 keymapID, s16 prio, u8 maxVoices,
#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 1)
                       u32 allocId,
#else
                       u16 allocId,
#endif
                       u8 key, u8 vol, u8 panning, u8 midi, u8 midiSet, u8 section, u16 step,
                       u16 trackid, u32 vidFlag, u8 vGroup, u8 studio, u32 itd);





#if MUSY_VERSION >= MUSY_VERSION_CHECK(1, 5, 4)

#endif



















void synthForceLowPrecisionUpdate(SYNTH_VOICE* svoice) {
  synthAddJob(svoice, SYNTH_JOBTYPE_LOW, 0);
  synthAddJob(svoice, SYNTH_JOBTYPE_ZERO, 0);
}

void synthKeyStateUpdate(SYNTH_VOICE* svoice) { synthAddJob(svoice, SYNTH_JOBTYPE_EVENT, 0); }







void synthHandle(u32 deltaTime) {
  u32 i;                 // r29
  u32 s;                 // r30
  SYNTHMasterFader* smf; // r31
  s32 testFlag;          // r27

  switch (synthInfo.numSamples) {

  case 0:
        return;

      break;

  }

  HandleVoices();
  macHandle(deltaTime);

  if (hwGetTimeOffset() == 0) {
    if ((synthMasterFaderActiveFlags | synthMasterFaderPauseActiveFlags) != 0) {
      for (i = 0, smf = synthMasterFader, testFlag = 1; i < 32; testFlag <<= 1, ++i, ++smf) {
        if ((synthMasterFaderActiveFlags & testFlag) != 0) {
          smf->volume = smf->target - smf->time * (smf->target - smf->start);
          if ((smf->time -= smf->deltaTime) <= 0.f) {
            smf->volume = smf->target;
            HandleFaderTermination(smf);
            if ((synthMasterFaderActiveFlags &= ~testFlag) == 0 &&
                synthMasterFaderPauseActiveFlags == 0) {
              break;
            }
          }
        }

        if ((synthMasterFaderPauseActiveFlags & testFlag) != 0) {
          smf->pauseVol = smf->pauseTarget - smf->pauseTime * (smf->pauseTarget - smf->pauseStart);
          if ((smf->pauseTime -= smf->pauseDeltaTime) <= 0.f) {
            smf->pauseVol = smf->pauseTarget;
            if ((synthMasterFaderPauseActiveFlags &= ~testFlag) == 0 &&
                synthMasterFaderActiveFlags == 0) {
              break;
            }
          }
        }
      }
    }

    for (s = 0; s < 8; ++s) {
      if (synthAuxAMIDI[s] != 0xff) {
        SND_AUX_INFO info; // r1+0x18
        for (i = 0; i < SND_AUX_NUMPARAMETERS; ++i) {
          info.data.parameterUpdate.para[i] =
              inpGetAuxA(s, i, synthAuxAMIDI[s], synthAuxAMIDISet[s]);
        }
        synthAuxACallback[s](SND_AUX_REASON_PARAMETERUPDATE, &info, synthAuxAUser[s]);
      }

      if (synthAuxBMIDI[s] != 0xff) {
        SND_AUX_INFO info; // r1+0xC
        for (i = 0; i < SND_AUX_NUMPARAMETERS; ++i) {
          info.data.parameterUpdate.para[i] =
              inpGetAuxB(s, i, synthAuxBMIDI[s], synthAuxBMIDISet[s]);
        }
        synthAuxBCallback[s](SND_AUX_REASON_PARAMETERUPDATE, &info, synthAuxBUser[s]);
      }
    }
  }

  hwFrameDone();
  synthRealTime += deltaTime;
}





#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 1)

#endif



























void synthExit() { salFree(synthVoice); }
