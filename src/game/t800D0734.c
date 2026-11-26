/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 DVDCancelAsync();
extern M2C_UNK DummyCommandBlock_8031C760;
extern s32 FatalErrorFlag_803509B8;
extern u32 ResumeFromHere_803509C8;

s32 OSDisableInterrupts();
s32 OSRestoreInterrupts();
void OSSleepThread();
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
s32 DVDCheckDisk(void);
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

s32 DVDCancel(void *arg0) {
    s32 temp_r31;
    s32 temp_r3;
    u32 temp_r3_2;

    if (DVDCancelAsync(arg0, fn_800D07E0) == 0) {
        return -1;
    }
    temp_r31 = OSDisableInterrupts();
    while (1) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
        if (((u32) (temp_r3 + 1) > 1U) && (temp_r3 != 0xA) && ((temp_r3 != 3) || ((temp_r3_2 = M2C_FIELD(arg0, u32 *, 8), (((u32) (temp_r3_2 - 4) > 1U) != 0)) && (temp_r3_2 != 0xDU) && (temp_r3_2 != 0xFU)))) {
            OSSleepThread(&__DVDThreadQueue);
            continue;
        }
        break;
    }
    OSRestoreInterrupts();
    return 0;
}

void fn_800D07E0(void) {
    OSWakeupThread(&__DVDThreadQueue);
}






void *__DVDPopWaitingQueue(void) {
    s32 var_ctr;
    s32 var_r31;
    u32 *var_r4;
    void **temp_r5;
    void *temp_r31;
    void *temp_r4;

    OSDisableInterrupts();
    var_ctr = 4;
    /* draft: did not compile: var_r4 = &WaitingQueue_8031C7B8; */
    var_r31 = 0;
loop_1:
    if (0 /* draft: did not compile */) {
        OSRestoreInterrupts();
        OSDisableInterrupts();
        /* draft: did not compile: temp_r5 = &WaitingQueue_8031C7B8 + (var_r31 * 8); */
        temp_r31 = *temp_r5;
        *temp_r5 = M2C_FIELD(temp_r31, void **, 0);
        temp_r4 = M2C_FIELD(temp_r31, void **, 0);
        M2C_FIELD(temp_r4, void ***, 4) = temp_r5;
        OSRestoreInterrupts(temp_r4, temp_r5);
        M2C_FIELD(temp_r31, void **, 0) = NULL;
        M2C_FIELD(temp_r31, s32 *, 4) = 0;
        return temp_r31;
    }
    var_r4 += 8;
    var_r31 += 1;
    var_ctr -= 1;
    if (var_ctr == 0) {
        OSRestoreInterrupts();
        return NULL;
    }
    goto loop_1;
}





 /* draft: stub */



 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */


 /* draft: stub */



