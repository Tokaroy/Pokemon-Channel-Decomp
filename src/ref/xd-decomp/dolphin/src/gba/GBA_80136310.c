/* From https://github.com/TeamOrre/xd-decomp, libs/dolphin/src/gba/GBA.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/*






































*/
#include <dolphin/gba/GBAPriv.h>

ATTRIBUTE_ALIGN_DECL(32, static GBASecParam SecParams[4]);
GBAControl __GBA[4];
BOOL __GBAReset = FALSE;

static BOOL OnReset(BOOL);

static OSResetFunctionInfo ResetFunctionInfo = {OnReset, 127};

static void ShortCommandProc(s32 chan) {
  GBAControl* gba;
  gba = &__GBA[chan];

  if (gba->ret != 0) {
    return;
  }

  if (gba->input[0] != 0 || gba->input[1] != 4) {
    gba->ret = 1;
    return;
  }

  gba->status[0] = gba->input[2] & GBA_JSTAT_MASK;
}

/*










*/

void GBAInit() {
  GBAControl* gba;
  s32 chan;

  for (chan = 0; chan < 4; ++chan) {
    gba = &__GBA[chan];
    gba->delay = OSMicrosecondsToTicks(60);
    OSInitThreadQueue(&gba->threadQueue);
    gba->param = &SecParams[chan];

    ASSERT((u32) gba->param % 32 == 0);
  }
  OSInitAlarm();

  DSPInit();

  __GBAReset = FALSE;
  OSRegisterResetFunction(&ResetFunctionInfo);
}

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

