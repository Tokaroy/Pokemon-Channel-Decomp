/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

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
M2C_UNK OSPanic(M2C_UNK *, M2C_UNK, M2C_UNK *, u8 *);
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




s32 fn_800CD9D8(void) {
    StopAtNextInt_80350938 = 1;
    lbl_80350958 = 1;
    return 1;
}

s32 fn_800CD9EC(void) {
    s32 temp_r3;

    *(s32 *)0xCC006004 = 0;
    temp_r3 = Callback_80350940;
    Callback_80350940 = 0;
    return temp_r3;
}

void __DVDLowSetWAType(s32 arg0, s32 arg1) {
    OSDisableInterrupts();
    WorkAroundType_8035095C = arg0;
    WorkAroundSeekLocation_80350960 = arg1;
    OSRestoreInterrupts();
}

void __DVDFSInit(void) {
    BootInfo_80350980 = 0x80000000;
    FstStart_80350984 = *(u8 **)0x80000038;
    if ((u8 *) FstStart_80350984 != NULL) {
        MaxEntryNum_8035098C = M2C_FIELD(FstStart_80350984, s32 *, 8);
        FstStringStart_80350988 = (void *)(((s32)FstStart_80350984) + (MaxEntryNum_8035098C * 0xC));
    }
}

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */


 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop






#pragma push
#pragma dont_inline on
#pragma pop


#pragma push
#pragma dont_inline on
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




