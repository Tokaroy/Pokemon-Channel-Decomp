/* From https://github.com/TeamOrre/xd-decomp, libs/dolphin/src/gba/GBARead.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin/gba/GBAPriv.h>
#include <string.h>

static void ReadProc(s32 chan) {
  GBAControl* gba;
  gba = &__GBA[chan];

  if (gba->ret == 0) {
    memcpy(gba->ptr, gba->input, 4);
    gba->status[0] = gba->input[4] & GBA_JSTAT_MASK;
  }
}



#pragma push
#pragma peephole off
s32 GBARead(s32 chan, u8* dst, u8* status) {
  s32 unused;
  GBAControl* gba = &__GBA[chan];
  s32 ret = GBAReadAsync(chan, dst, status, __GBASyncCallback);
  if (ret != GBA_READY) {
    return ret;
  }

  ret = __GBASync(chan);
  return ret;
}
#pragma pop
