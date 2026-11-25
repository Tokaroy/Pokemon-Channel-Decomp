/* From https://github.com/doldecomp/ttyd, libs/musyx/src/musyx/runtime/snd_synthapi.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/* ---------------------------------------

















   ---------------------------------------
*/

#include "musyx/assert.h"
#include "musyx/hardware.h"
#include "musyx/macros.h"
#include "musyx/musyx.h"
#include "musyx/s3d.h"
#include "musyx/sal.h"
#include "musyx/seq.h"
#include "musyx/stream.h"
#include "musyx/synth.h"

#include <stdarg.h>

/*









*/


/*




*/


/*




*/


/*




*/


#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 2)

#endif

/*









*/


/*

*/


/*













*/


#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 1)
static u16 frq2midi(u32 frq) { return 16383.0f * (1.0f - ((frq - 80) / 15920.0f)); }




#endif

/*





*/


/*




*/

/*




*/


/*


*/


/*



*/


/*



*/


/*


*/


/*



*/


/*



*/


/*


*/


/*


*/


#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 2)
void sndCompressorEnable() { hwEnableCompressor(); }

void sndCompressorDisable() { hwDisableCompressor(); }
#endif

/*






*/
// clang-format off


/*

















*/


/*


*/


/*


*/


/*



*/


/*






*/
void synthDeactivateStudio(u8 studio) {
  u32 i;
  MUSY_ASSERT_MSG(sndActive != FALSE, "Sound system is not initialized.");

  for (i = 0; i < synthInfo.voiceNum; ++i) {

    if (studio == synthVoice[i].studio) {
      if (synthVoice[i].id != 0xFFFFFFFF) {
        voiceKillSound(synthVoice[i].vidList->vid);
      } else if (hwIsActive(i)) {
        hwOff(i);
      }
    }
  }

  hwDisableIrq();

  synthAuxACallback[studio] = 0;
  synthAuxBCallback[studio] = 0;
  synthAuxAMIDI[studio] = 0xFF;
  synthAuxBMIDI[studio] = 0xFF;

  hwEnableIrq();

  hwDeactivateStudio(studio);
}

/*




*/


/*





*/


//



/*





*/


//



/*

*/


/*

*/



