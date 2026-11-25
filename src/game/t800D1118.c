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

void fn_800D1118(M2C_UNK *arg1) {
    M2C_UNK sp18;
    s32 temp_r27;
    s32 temp_r4_4;
    s32 temp_r6_2;
    int var_r4;
    s32 var_r4_2;
    s32 var_r7;
    u16 temp_r4;
    u16 temp_r4_2;
    u16 temp_r4_3;
    u16 temp_r6;
    u32 temp_r4_5;
    u64 temp_r3;
    u64 temp_ret;

    var_r7 = 0;
    temp_r6 = M2C_FIELD((void *)0xCC002000, u16 *, 0x30);
    if (temp_r6 & 0x8000) {
        M2C_FIELD((void *)0xCC002000, u16 *, 0x30) = (u16) (temp_r6 & 0xFFFF7FFF);
        var_r7 = 1;
    }
    temp_r4 = *(u16 *)0xCC002034;
    if (temp_r4 & 0x8000) {
        M2C_FIELD((u16 *)0xCC000000, s16 *, 0x2034) = (s16) (temp_r4 & 0xFFFF7FFF);
        var_r7 |= 2;
    }
    temp_r4_2 = *(u16 *)0xCC002038;
    if (temp_r4_2 & 0x8000) {
        M2C_FIELD((u16 *)0xCC000000, s16 *, 0x2038) = (s16) (temp_r4_2 & 0xFFFF7FFF);
        var_r7 |= 4;
    }
    temp_r4_3 = *(u16 *)0xCC00203C;
    if (temp_r4_3 & 0x8000) {
        M2C_FIELD((u16 *)0xCC000000, s16 *, 0x203C) = (s16) (temp_r4_3 & 0xFFFF7FFF);
        var_r7 |= 8;
    }
    if ((var_r7 & 4) || (var_r7 & 8)) {
        OSSetCurrentContext(arg1);
        return;
    }
    temp_r4_4 = lbl_80350A04;
    lbl_80350A04 = temp_r4_4 + 1;
    OSClearContext(&sp18, temp_r4_4);
    OSSetCurrentContext(&sp18);
    if (((M2C_UNK (*)(s32)) lbl_80350A14) != NULL) {
        /* draft: did not compile: lbl_80350A14(lbl_80350A04); */
    }
    if ((u32) lbl_80350A08 != 0U) {
        if (((u32) lbl_80350A30 != 1U) || (getCurrentFieldEvenOdd() != 0U)) {
loop_21:
            if (((lbl_80350A3C ^ 0) | (lbl_80350A38 ^ 0)) != 0) {
                temp_r27 = lbl_80350A3C;
                var_r4 = CLZ((u32) __shr2u(lbl_80350A38, temp_r27, 0x20));
                if (var_r4 < 0x20) {

                } else {
                    var_r4 = CLZ(temp_r27 & ~0) + 0x20;
                }
                temp_r6_2 = var_r4 * 2;
                /* draft: did not compile: *(0xCC002000 + temp_r6_2) = (u16) M2C_FIELD((&lbl_8031C848 + temp_r6_2), u16 *, 0x78); */
                temp_ret = __shl2i(0, 1, 0x3F - var_r4, temp_r6_2);
                temp_r3 = temp_ret;
                temp_r4_5 = (u32) temp_ret;
                lbl_80350A3C &= ~(temp_r4_5 | temp_r4_5);
                lbl_80350A38 &= ~(temp_r3 | temp_r3);
                goto loop_21;
            }
            lbl_80350A30 = 0U;
            var_r4_2 = 1;
            lbl_80350A40 = M2C_FIELD(&lbl_8031C848, s32 *, 0x144);
            CurrTvMode_80350A44 = M2C_FIELD(&lbl_8031C848, s32 *, 0x118);
            lbl_80350A4C = lbl_80350A48;
        } else {
            var_r4_2 = 0;
        }
        if (var_r4_2 != 0) {
            lbl_80350A08 = 0U;
            SIRefreshSamplingRate();
        }
    }
    if (((M2C_UNK (*)(s32)) lbl_80350A18) != NULL) {
        OSClearContext((long *)(&sp18), (long)(0));
        /* draft: did not compile: lbl_80350A18(lbl_80350A04); */
    }
    OSWakeupThread(&lbl_80350A0C);
    OSClearContext((long *)(&sp18), (long)(0));
    OSSetCurrentContext(arg1);
}

s32 VISetPreRetraceCallback(s32 arg0) {
    s32 temp_r31;

    temp_r31 = lbl_80350A14;
    OSDisableInterrupts();
    lbl_80350A14 = arg0;
    OSRestoreInterrupts();
    return temp_r31;
}

#pragma push
#pragma peephole off
s32 VISetPostRetraceCallback(s32 arg0) {
    s32 temp_r31;

    temp_r31 = lbl_80350A18;
    OSDisableInterrupts();
    lbl_80350A18 = arg0;
    OSRestoreInterrupts();
    return temp_r31;
}
#pragma pop

 /* draft: stub */


 /* draft: stub */



