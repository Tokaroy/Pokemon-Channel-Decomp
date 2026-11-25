/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK OSSleepThread(M2C_UNK *);
extern M2C_UNK __DVDThreadQueue;
M2C_UNK OSWakeupThread(M2C_UNK *);
M2C_UNK stateReady_800CF388();
extern s32 PauseFlag_803509AC;
extern s32 PausingFlag_803509B0;
extern void *executing_803509A0;
extern u32 lbl_803509C0;
extern M2C_UNK WaitingQueue_8031C7B8;
extern M2C_UNK lbl_802A7080;
void *__OSLockSramEx();
M2C_UNK __OSUnlockSramEx(M2C_UNK);
s32 strncmp();
M2C_UNK DVDReset();
extern void *bb2_803509F4;
extern s32 idTmp_803509F8;
extern s32 lbl_803509F0;
s32 DVDGetDriveStatus();
M2C_UNK OSGetArenaHi();
M2C_UNK OSReport();
M2C_UNK OSSetArenaHi(s32);
extern M2C_UNK bb2Buf_8031C7D8;
M2C_UNK OSClearContext(M2C_UNK *, s32);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
M2C_UNK SIRefreshSamplingRate();
u32 getCurrentFieldEvenOdd();
u64 __shl2i(M2C_UNK, M2C_UNK, s32, s32);
u64 __shr2u(s32, s32, M2C_UNK);
extern s32 CurrTvMode_80350A44;
extern M2C_UNK lbl_8031C848;
extern s32 lbl_80350A04;
extern u32 lbl_80350A08;
extern M2C_UNK lbl_80350A0C;
extern u32 lbl_80350A30;
extern s32 lbl_80350A38;
extern s32 lbl_80350A3C;
extern s32 lbl_80350A40;
extern s32 lbl_80350A48;
extern s32 lbl_80350A4C;
extern s32 lbl_80350A14;
extern s32 lbl_80350A18;
M2C_UNK OSInitThreadQueue(M2C_UNK *, u16, M2C_UNK, s16, M2C_UNK);
M2C_UNK OSRegisterVersion(s32);
void *__OSLockSram(M2C_UNK, s16, u16, u16);
M2C_UNK __OSUnlockSram(M2C_UNK);
M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
extern M2C_UNK lbl_802A7138;
extern s32 lbl_8034FFA0;
extern s32 lbl_80350A00;
extern s32 lbl_80350A1C;
extern s16 lbl_80350A20;
extern s16 lbl_80350A22;
extern s32 lbl_80350A24;
extern s32 lbl_80350A28;
extern s32 lbl_80350A2C;
extern s32 lbl_803509C4;
extern s32 lbl_803509E8;
extern s32 block;

s32 DVDCancel(void *arg0);
void fn_800D07E0(void);
s32 DVDGetCurrentDiskID(void);
void DVDCheckDisk();
void __DVDPrepareResetAsync(M2C_UNK (*arg0)(M2C_UNK, M2C_UNK));
void __DVDClearWaitingQueue(void);
s32 __DVDPushWaitingQueue(s32 arg0, M2C_UNK *arg1);
void *__DVDPopWaitingQueue(void);
s32 __DVDCheckWaitingQueue(void);
s32 __DVDDequeueWaitingQueue(void *arg0);
static u8 ErrorCode2Num(u32 arg0);
void __DVDStoreErrorCode(u32 arg0);
s32 DVDCompareDiskID(void *arg0, void *arg1);
void __DVDPrintFatalMessage(void);
static void cb(s32 arg0, s32 arg1);
void __fstLoad(void);
void fn_800D1118(M2C_UNK *arg1);
s32 VISetPreRetraceCallback(s32 arg0);
s32 VISetPostRetraceCallback(s32 arg0);
void getTiming();
void __VIInit(u32 arg0);
void VIInit(void);
void VIWaitForRetrace(void);
void setFbbRegs(void *arg0, u32 *arg1, u32 *arg2, u32 *arg3, u32 *arg4);
void setVerticalRegs(u16 arg0, u16 arg1, u8 arg2, u16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8);




 /* draft: stub */









 /* draft: stub */



 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */


 /* draft: stub */


void setFbbRegs(void *arg0, u32 *arg1, u32 *arg2, u32 *arg3, u32 *arg4) {
    s32 temp_r31;
    s32 temp_r31_2;
    u32 temp_r8;
    u32 temp_r8_2;
    s8 var_r10;
    u32 var_r8;
    u32 var_r8_2;

    temp_r31 = M2C_FIELD(arg0, u8 *, 0x2C) << 5;
    *arg1 = M2C_FIELD(arg0, s32 *, 0x30) + (((M2C_FIELD(arg0, u16 *, 0x16) * 2) & 0xFFFFFFE0) + (temp_r31 * M2C_FIELD(arg0, u16 *, 0xE)));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        var_r8 = *arg1;
    } else {
        var_r8 = *arg1 + temp_r31;
    }
    *arg2 = var_r8;
    if ((s32) (M2C_FIELD(arg0, u16 *, 0xA) % 2) == 1) {
        temp_r8 = *arg1;
        *arg1 = *arg2;
        *arg2 = temp_r8;
    }
    *arg1 &= (u8)0x3FFFFFFF;
    *arg2 &= (u8)0x3FFFFFFF;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        temp_r31_2 = M2C_FIELD(arg0, u8 *, 0x2C) << 5;
        *arg3 = M2C_FIELD(arg0, s32 *, 0x48) + (((M2C_FIELD(arg0, u16 *, 0x16) * 2) & 0xFFFFFFE0) + (temp_r31_2 * M2C_FIELD(arg0, u16 *, 0xE)));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x20) == 0) {
            var_r8_2 = *arg3;
        } else {
            var_r8_2 = *arg3 + temp_r31_2;
        }
        *arg4 = var_r8_2;
        if ((s32) (M2C_FIELD(arg0, u16 *, 0xA) % 2) == 1) {
            temp_r8_2 = *arg3;
            *arg3 = *arg4;
            *arg4 = temp_r8_2;
        }
        *arg3 &= (u8)0x3FFFFFFF;
        *arg4 &= (u8)0x3FFFFFFF;
    }
    if ((*arg1 < 0x01000000U) && ((u32) *arg2 < 0x01000000U) && ((u32) *arg3 < 0x01000000U) && ((u32) *arg4 < 0x01000000U)) {
        var_r10 = 0;
    } else {
        var_r10 = 1;
    }
    if (var_r10 != 0) {
        *arg1 = (u32) *arg1 >> 5U;
        *arg2 = (u32) *arg2 >> 5U;
        *arg3 = (u32) *arg3 >> 5U;
        *arg4 = (u32) *arg4 >> 5U;
    }
    M2C_FIELD(&lbl_8031C848, s16 *, 0x1E) = (s16) *arg1;
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x10000;
    M2C_FIELD(&lbl_8031C848, s16 *, 0x1C) = (s16) ((var_r10 << 0xC) | (((u32) *arg1 >> 0x10U) | (M2C_FIELD(arg0, u8 *, 0x3C) << 8)));
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x20000;
    M2C_FIELD(&lbl_8031C848, s16 *, 0x26) = (s16) *arg2;
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x1000;
    M2C_FIELD(&lbl_8031C848, s16 *, 0x24) = (s16) ((u32) *arg2 >> 0x10U);
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x2000;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        M2C_FIELD(&lbl_8031C848, s16 *, 0x22) = (s16) *arg3;
        lbl_80350A2C = lbl_80350A2C;
        lbl_80350A28 |= 0x4000;
        M2C_FIELD(&lbl_8031C848, s16 *, 0x20) = (s16) ((u32) *arg3 >> 0x10U);
        lbl_80350A2C = lbl_80350A2C;
        lbl_80350A28 |= 0x8000;
        M2C_FIELD(&lbl_8031C848, s16 *, 0x2A) = (s16) *arg4;
        lbl_80350A2C = lbl_80350A2C;
        lbl_80350A28 |= 0x400;
        M2C_FIELD(&lbl_8031C848, s16 *, 0x28) = (s16) ((u32) *arg4 >> 0x10U);
        lbl_80350A2C = lbl_80350A2C;
        lbl_80350A28 |= 0x800;
    }
}

void setVerticalRegs(u16 arg0, u16 arg1, u8 arg2, u16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8) {
    s32 var_r0;
    s32 var_r7;
    s32 var_r6;
    s32 var_r3;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    u8 temp_r30_2;
    s32 temp_r4;
    u16 var_r12;
    s32 var_r29;
    s32 var_r4;

    if (M2C_FIELD(&lbl_8031C848, u16 *, 0x6C) & 1) {
        var_r12 = 1;
        var_r29 = 2;
    } else {
        var_r12 = 2;
        var_r29 = 1;
    }
    if ((arg0 % 2) == 0) {
        temp_r29 = var_r29 * arg0;
        temp_r30 = var_r29 * (((var_r12 * arg3) - arg1) - arg0);
        var_r0 = arg4 + temp_r29;
        var_r6 = arg6 + temp_r30;
        var_r3 = arg5 + temp_r29;
        var_r7 = arg7 + temp_r30;
    } else {
        temp_r29_2 = var_r29 * arg0;
        temp_r30_2 = var_r29 * (((var_r12 * arg3) - arg1) - arg0);
        var_r0 = arg5 + temp_r29_2;
        var_r3 = arg4 + temp_r29_2;
        var_r7 = arg6 + temp_r30_2;
        var_r6 = arg7 + temp_r30_2;
    }
    var_r4 = (u16) ((s32) arg1 / (s32) var_r12);
    if (arg_sp8 != 0) {
        temp_r4 = (var_r4 * 2);
        temp_r4 -= 2;
        var_r0 += temp_r4;
        var_r3 += temp_r4;
        var_r4 = 0;
        var_r6 += 2;
        var_r7 += 2;
    }
    M2C_FIELD(&lbl_8031C848, s16 *, 0) = (s16) (arg2 | ((var_r4 * 0x10) & 0xFFFF0));
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= (u8)0x80000000;
    M2C_FIELD(&lbl_8031C848, s16 *, 0xE) = var_r0;
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x01000000;
    M2C_FIELD(&lbl_8031C848, s16 *, 0xC) = var_r6;
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x02000000;
    M2C_FIELD(&lbl_8031C848, s16 *, 0x12) = var_r3;
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x400000;
    M2C_FIELD(&lbl_8031C848, s16 *, 0x10) = var_r7;
    lbl_80350A2C = lbl_80350A2C;
    lbl_80350A28 |= 0x800000;
}
