/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK DCFlushRange(u32, M2C_UNK);
M2C_UNK DCFlushRangeNoSync(u32, M2C_UNK);
M2C_UNK DCInvalidateRange(s32);
M2C_UNK DCStoreRangeNoSync(s32, M2C_UNK, M2C_UNK, s32, u32, s32);
s32 fn_8012F394();
u32 fn_8012FF68();
extern M2C_UNK lbl_8033BE10;
extern s32 lbl_80350E08;
extern u32 lbl_80350E28;
extern u32 lbl_80350E30;
extern u32 lbl_80350E34;
extern u32 lbl_80350E38;
extern u32 lbl_80350E3C;
extern u8 lbl_80350E74;
extern u8 lbl_80350E75;

s32 fn_80126C18(u8 arg0, u8 arg1, s32 arg2);
void salInitHRTFBuffer(void);
void salActivateStudio(u8 arg0, s8 arg1, s32 arg2);
void salDeactivateStudio(u8 arg0);
s32 salCheckVolErrorAndResetDelta(s16 *arg0, s16 *arg1, u16 *arg2, u16 arg3, s32 arg4, s32 arg5);
void sal_setup_dspvol(u16 *arg0, u16 *arg1, s16 arg2);
void sal_update_hostplayinfo(void *arg0);
void DoDepopFade(s32 *arg0, s16 *arg1, s32 *arg2);
void HandleDepopVoice(void *arg0, void *arg1);
void SortVoices(s32 arg0, s32 arg1, s32 arg2, void *arg_sp0);

s32 fn_80126C18(u8 arg0, u8 arg1, s32 arg2) { return 0; } /* draft: stub */

#pragma push
#pragma peephole off
void salInitHRTFBuffer(void) {
    /* draft: did not compile: memset(lbl_80350E30, 0, 0x100); */
    DCFlushRangeNoSync(lbl_80350E30, 0x100);
}
#pragma pop








 /* draft: stub */
