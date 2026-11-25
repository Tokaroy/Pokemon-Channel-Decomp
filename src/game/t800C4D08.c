/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK DBPrintf();
s32 PPCMfl2cr();
M2C_UNK PPCMtl2cr(s32);
M2C_UNK PPCHalt();
s32 PPCMfhid2();
M2C_UNK PPCMthid2(s32);
M2C_UNK DCEnable();
s32 PPCMfhid0();
s32 PPCMfmsr();
M2C_UNK PPCMtmsr(s32);
void *__cvt_fp2unsigned(f64);
extern M2C_UNK lbl_802A5B28;
M2C_UNK vprintf();
s32 PPCMffpscr();
M2C_UNK PPCMtfpscr(s32, M2C_UNK);
extern M2C_UNK __OSErrorTable;
extern s32 lbl_8034FF40;
extern s32 sp;

void ICInvalidateRange(s32 arg0, u32 arg1);
s32 ICFlashInvalidate(void);
s32 ICEnable(void);
void __LCEnable(void);
void LCEnable(void);
void LCDisable(void);
void LCLoadBlocks(s32 arg0, s32 arg1, u32 arg2);
void LCStoreBlocks(s32 arg0, s32 arg1, u32 arg2);
u32 fn_800C4D08(s32 arg0, s32 arg1, s32 arg2);
u32 LCStoreData(s32 arg0, s32 arg1, s32 arg2);
void LCQueueWait();
void L2GlobalInvalidate(void);
void DMAErrorHandler(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7);
void __OSCacheInit(void);
static f64 __OSLoadFPUContext(void *arg1, f64 farg0);
static s32 __OSSaveFPUContext(void *arg2, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, f64 farg8, f64 farg9, f64 farg10, f64 farg11, f64 farg12);
void OSSaveFPUContext(s32 arg0);
void OSSetCurrentContext(s32 arg0);
s32 OSGetCurrentContext(void);
s32 OSSaveContext(void *arg0);
s32 OSLoadContext(void *arg0);
void *OSGetStackPointer(void);
void OSClearContext(void *arg0);
void OSInitContext(void *arg0, s32 arg1, s32 arg2);
void OSDumpContext(void *arg0);
static s32 OSSwitchFPUContext(void *arg1);
void __OSContextInit(void);
void OSFillFPUContext(void *arg0, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, f64 farg8, f64 farg9, f64 farg10, f64 farg11, f64 farg12);
void OSReport(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8);
void OSPanic(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8);
u32 OSSetErrorHandler(u16 arg0, u32 arg1);
void __OSUnhandledException();









u32 fn_800C4D08(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r28;
    s32 var_r29;
    u32 temp_r3;
    u32 var_r31;

    var_r28 = arg0;
    var_r29 = arg1;
    temp_r3 = (u32) (arg2 + 0x1F) >> 5U;
    var_r31 = temp_r3;
loop_6:
    if (var_r31 != 0) {
        if (var_r31 < 0x80U) {
            LCLoadBlocks(var_r28, var_r29, var_r31);
            var_r31 = 0;
        } else {
            LCLoadBlocks(var_r28, var_r29, 0U);
            var_r31 -= 0x80;
            var_r28 += 0x1000;
            var_r29 += 0x1000;
        }
        goto loop_6;
    }
    return (u32) (temp_r3 + 0x7F) >> 7U;
}

u32 LCStoreData(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r28;
    s32 var_r29;
    u32 temp_r3;
    u32 var_r31;

    var_r28 = arg0;
    var_r29 = arg1;
    temp_r3 = (u32) (arg2 + 0x1F) >> 5U;
    var_r31 = temp_r3;
loop_6:
    if (var_r31 != 0) {
        if (var_r31 < 0x80U) {
            LCStoreBlocks(var_r28, var_r29, var_r31);
            var_r31 = 0;
        } else {
            LCStoreBlocks(var_r28, var_r29, 0U);
            var_r31 -= 0x80;
            var_r28 += 0x1000;
            var_r29 += 0x1000;
        }
        goto loop_6;
    }
    return (u32) (temp_r3 + 0x7F) >> 7U;
}

 /* draft: stub */


 /* draft: stub */

#pragma push
#pragma peephole off
#pragma pop











 /* draft: stub */





#pragma push
#pragma dont_inline on
#pragma pop


 /* draft: stub */
