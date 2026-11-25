/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 DVDLowRead();

extern s32 Callback_80350940;
extern s32 StopAtNextInt_80350938;
extern s32 WaitingCoverClose_80350954;
M2C_UNK OSCreateAlarm();
M2C_UNK OSSetAlarm(M2C_UNK *, M2C_UNK, s32, M2C_UNK *);
extern M2C_UNK AlarmForTimeout_8031C6B8;
extern M2C_UNK AlarmHandlerForTimeout_800CCFAC;
u64 __OSGetSystemTime(M2C_UNK);
extern M2C_UNK LastResetEnd_80350948;
extern s32 ResetOccurred_80350950;
extern s32 lbl_80350958;
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
extern s32 WorkAroundSeekLocation_80350960;
extern s32 WorkAroundType_8035095C;
extern s32 BootInfo_80350980;
extern void *FstStart_80350984;
extern void *FstStringStart_80350988;
extern s32 MaxEntryNum_8035098C;
M2C_UNK OSPanic();
s32 tolower(s8);
extern u32 __DVDLongFileNameFlag;
extern M2C_UNK lbl_802A6D98;
extern M2C_UNK lbl_8034FF70;
extern u32 lbl_80350990;
M2C_UNK OSReport();
extern M2C_UNK lbl_802A6E60;
M2C_UNK DVDCancel();
extern M2C_UNK lbl_802A6E98;
M2C_UNK OSSleepThread(M2C_UNK *);
extern M2C_UNK __DVDThreadQueue;
extern M2C_UNK lbl_802A6ECC;
M2C_UNK OSWakeupThread(M2C_UNK *);
M2C_UNK OSInitThreadQueue(M2C_UNK *);
M2C_UNK OSRegisterVersion(s32);
M2C_UNK __DVDClearWaitingQueue();
M2C_UNK __DVDInitWA();
M2C_UNK __OSSetInterruptHandler(M2C_UNK, M2C_UNK *);
M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
M2C_UNK __fstLoad();
extern s32 DVDInitialized_803509E0;
extern s32 FirstTimeInBootrom_803509DC;
extern s32 IDShouldBe_803509A4;
extern M2C_UNK __DVDInterruptHandler;
extern s32 __DVDVersion;
extern void *bootInfo_803509A8;
extern M2C_UNK BB2_8031C720;
extern M2C_UNK lbl_802A6F54;
extern M2C_UNK lbl_8034FF84;
M2C_UNK stateReady_800CF388();
extern M2C_UNK DummyCommandBlock_8031C760;
extern M2C_UNK *executing_803509A0;
extern s32 lbl_803509D4;
M2C_UNK __DVDPrintFatalMessage();
extern s32 FatalErrorFlag_803509B8;
extern u32 lbl_803509C0;
M2C_UNK DVDReset();
M2C_UNK __DVDStoreErrorCode(M2C_UNK);
extern u32 lbl_803509D0;
M2C_UNK DVDLowSeek(s32, M2C_UNK *, M2C_UNK *);
M2C_UNK fn_800CEA64();
M2C_UNK stateCoverClosed(M2C_UNK *);
M2C_UNK fn_800CF27C(M2C_UNK *);
extern s32 ResumeFromHere_803509C8;
extern M2C_UNK fn_800CE964;
extern s32 lbl_803509E4;
extern s32 lbl_803509C4;

s32 DVDLowWaitCoverClose(s32 arg0);
s32 DVDLowReadDiskID(s32 arg0, s32 arg1);
s32 DVDLowStopMotor(s32 arg0);
s32 DVDLowRequestError(s32 arg0);
s32 DVDLowInquiry(s32 arg0, s32 arg1);
s32 DVDLowAudioStream(s32 arg0, s32 arg1, u32 arg2, s32 arg3);
s32 DVDLowRequestAudioStatus(s32 arg0, s32 arg1);
s32 DVDLowAudioBufferConfig(s32 arg0, s32 arg1, s32 arg2);
void DVDLowReset(void);
s32 fn_800CD9D8(void);
s32 fn_800CD9EC(void);
void __DVDLowSetWAType(s32 arg0, s32 arg1);
void __DVDFSInit(void);
u32 DVDConvertPathToEntrynum(u8 *arg0);
s32 fn_800CDD74(s32 arg0, void *arg1);
s32 DVDOpen(s32 arg0, void *arg1);
s32 DVDClose(void);
u32 fn_800CDED4(u32 arg0, s32 arg1, u32 arg2);
s32 DVDGetCurrentDir(s32 arg0, u32 arg1);
s32 DVDReadAsyncPrio(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_800CE1B8(void *arg1);
s32 DVDReadPrio(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_800CE300(void);
void fn_800CE324(void);
void DVDInit(void);
void fn_800CE3F4(void);
void fn_800CE488(u32 arg0);
void cbForStateError_800CE514(u32 arg0);
void stateTimeout(void);
void stateGettingError(void);
s32 CategorizeError(u32 arg0);
void cbForStateGettingError(u32 arg0);






#pragma push
#pragma peephole off
#pragma pop








 /* draft: stub */

 /* draft: stub */

 /* draft: stub */


 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop




void fn_800CE300(void) {
    OSWakeupThread(&__DVDThreadQueue);
}

void fn_800CE324(void) {

}

#pragma push
#pragma dont_inline on
void DVDInit(void) {
    s32 temp_r3;

    if ((s32) DVDInitialized_803509E0 == 0) {
        OSRegisterVersion(__DVDVersion);
        DVDInitialized_803509E0 = 1;
        __DVDFSInit();
        __DVDClearWaitingQueue();
        __DVDInitWA();
        bootInfo_803509A8 = (void *)0x80000000;
        IDShouldBe_803509A4 = 0x80000000;
        __OSSetInterruptHandler(0x15, &__DVDInterruptHandler);
        __OSUnmaskInterrupts(0x400);
        OSInitThreadQueue(&__DVDThreadQueue);
        *(s32 *)0xCC006000 = 0x2A;
        *(s32 *)0xCC006004 = 0;
        temp_r3 = M2C_FIELD(bootInfo_803509A8, s32 *, 0x20);
        if ((u32) (temp_r3 + 0x1AE00000) == 0x7C22U) {
            /* draft: did not compile: OSReport(&@18_802A6F48); */
            __fstLoad();
            return;
        }
        if ((u32) (temp_r3 + 0xF2EB0000) != -0x15A2U) {
            FirstTimeInBootrom_803509DC = 1;
        }
    }
}
#pragma pop

void fn_800CE3F4(void) {
    lbl_803509E4 = (long)(fn_800CE3F4);
    if ((u32) M2C_FIELD(bootInfo_803509A8, u32 *, 0x3C) < (u32) M2C_FIELD(&BB2_8031C720, u32 *, 8)) {
        OSPanic(&lbl_8034FF84, 0x287, &lbl_802A6F54);
    }
    DVDLowRead(M2C_FIELD(bootInfo_803509A8, s32 *, 0x38), (M2C_FIELD(&BB2_8031C720, u32 *, 8) + 0x1F) & 0xFFFFFFE0, M2C_FIELD(&BB2_8031C720, u32 *, 4), fn_800CE488);
}

#pragma push
#pragma dont_inline on
void fn_800CE488(u32 arg0) {
    M2C_UNK (*temp_r12)(M2C_UNK);
    M2C_UNK *temp_r4;

    if (arg0 == 0x10) {
        M2C_FIELD(executing_803509A0, s32 *, 0xC) = -1;
        stateTimeout();
        return;
    }
    if (arg0 & 1) {
        lbl_803509D4 = 0;
        __DVDFSInit();
        temp_r4 = executing_803509A0;
        executing_803509A0 = &DummyCommandBlock_8031C760;
        M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
        temp_r12 = M2C_FIELD(temp_r4, M2C_UNK (**)(M2C_UNK), 0x28);
        if (temp_r12 != NULL) {
            temp_r12(0);
        }
        stateReady_800CF388();
        return;
    }
    stateGettingError();
}
#pragma pop

void cbForStateError_800CE514(u32 arg0) {
    M2C_UNK (*temp_r12)(M2C_UNK, M2C_UNK *);
    M2C_UNK *temp_r31;

    if (arg0 == 0x10U) {
        M2C_FIELD(executing_803509A0, s32 *, 0xC) = -1;
        stateTimeout();
        return;
    }
    temp_r31 = executing_803509A0;
    __DVDPrintFatalMessage();
    executing_803509A0 = &DummyCommandBlock_8031C760;
    FatalErrorFlag_803509B8 = 1;
    temp_r12 = M2C_FIELD(temp_r31, M2C_UNK (**)(M2C_UNK, M2C_UNK *), 0x28);
    if (temp_r12 != NULL) {
        temp_r12(-1, temp_r31);
    }
    if ((u32) lbl_803509C0 != 0U) {
        lbl_803509C0 = 0U;
        if (((M2C_UNK (*)(M2C_UNK, M2C_UNK *)) lbl_803509C4) != NULL) {
            /* draft: did not compile: lbl_803509C4(0, temp_r31); */
        }
    }
    stateReady_800CF388();
}




