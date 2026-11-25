/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK UnsetRun(void *);
extern s32 RunQueueBits_803508F0;
extern s32 RunQueueHint_803508F4;
extern M2C_UNK RunQueue_8031BA58;
M2C_UNK OSClearContext(void *);
M2C_UNK OSDisableInterrupts();
M2C_UNK OSEnableInterrupts();
M2C_UNK OSLoadContext(void *);
M2C_UNK OSSetCurrentContext(void *);
u32 OSGetCurrentContext();
u32 OSSaveContext(void *);
extern s32 Reschedule_803508F8;
M2C_UNK OSRestoreInterrupts();
M2C_UNK OSInitContext(void *, s32, M2C_UNK, s32);
extern M2C_UNK __OSErrorTable;
extern s32 lbl_8034FF40;
M2C_UNK __OSUnlockAllMutex(void *);
u32 OSGetStackPointer();
extern M2C_UNK lbl_802A6B70;
extern M2C_UNK lbl_802A6BA0;
u64 __div2i(u64, u32, M2C_UNK, u32);
u64 __mod2i(s32, s32, M2C_UNK, u32);
M2C_UNK PPCHalt();
s32 OSGetConsoleType();
extern s32 lbl_80350908;
extern s32 lbl_8035090C;
extern s32 lbl_80350910;
extern s32 lbl_80350914;
M2C_UNK EXIDeselect(s32);
M2C_UNK EXIImm(s32, u32 *, u32, M2C_UNK, M2C_UNK);
s32 EXILock(s32, s32, M2C_UNK);
s32 EXISelect(s32, s32, M2C_UNK);
M2C_UNK EXISync(s32);
M2C_UNK EXIUnlock(s32);
extern s32 Si_802A6C14;
extern M2C_UNK Packet_8031C450;
extern M2C_UNK TypeTime_8031C570;
extern M2C_UNK lbl_802A6BD0;
extern M2C_UNK lbl_8031C590;
M2C_UNK SITransfer(s32, M2C_UNK *, M2C_UNK, void *, M2C_UNK, M2C_UNK *, M2C_UNK, u32);
M2C_UNK OSCancelAlarm(void *);
s32 __SITransfer(s32, s32, s32, s32, s32, s32);
s32 SIGetResponseRaw(s32);
s32 VIGetCurrentLine();
extern M2C_UNK GetTypeCallback_800CB4BC;
extern M2C_UNK lbl_80350918;
extern u32 lbl_8031C5F0;
extern s32 _ctors;

s32 __OSGetEffectivePriority(void *arg0);
s32 SetEffectivePriority(void *arg0, s32 arg1);
static void *SelectThread(s32 arg0);
void __OSReschedule(void);
s32 OSCreateThread(void *arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void OSExitThread(s32 arg0);
void OSCancelThread(void *arg0);
s32 OSJoinThread(void *arg0, s32 *arg1);
s32 OSResumeThread(void *arg0);
s32 OSSuspendThread(void *arg0);
void OSSleepThread(void *arg0);
void OSWakeupThread(void *arg0);
void OSClearStack(s32 arg0);
void OSGetTime();
s32 OSGetTick(void);
s32 __OSGetSystemTime(void);
void GetDates(s32 arg0, void *arg1);
void OSTicksToCalendarTime(s32 arg0, s32 arg1, void *arg2);
void InitMetroTRK_BBA(void);
void __init_user(void);
static void __init_cpp(void);
void _ExitProcess(void);
s32 InitializeUART(void);
s32 fn_800CA148(u32 *arg0, u32 arg1);
s32 SIBusy(void);
s32 SIIsChanBusy(s32 arg0);
u32 CompleteTransfer(void);
void SIInterruptHandler_800CA6BC(s32 arg0, s32 arg1);
s32 SIEnablePollingInterrupt(s32 arg0);
s32 SIRegisterPollingHandler(u32 arg0);









#pragma push
#pragma dont_inline on
#pragma pop

#pragma push
#pragma peephole off
#pragma pop




 /* draft: stub */




 /* draft: stub */

void InitMetroTRK_BBA(void) {

}

void __init_user(void) {
    __init_cpp();
}

static void __init_cpp(void) {
    M2C_UNK (**var_r31)();
    M2C_UNK (*temp_r12)();

    /* draft: did not compile: var_r31 = &_ctors; */
loop_4:
    temp_r12 = *var_r31;
    if (temp_r12 != NULL) {
        temp_r12();
        var_r31 += 4;
        goto loop_4;
    }
}




#pragma push
#pragma optimize_for_size on
#pragma pop


#pragma push
#pragma dont_inline on
#pragma pop

void SIInterruptHandler_800CA6BC(s32 arg0, s32 arg1) { } /* draft: stub */


