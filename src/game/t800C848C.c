/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK ICFlashInvalidate(M2C_UNK);
M2C_UNK OSDisableInterrupts();
M2C_UNK Reset_800C76BC(s32);
M2C_UNK LCDisable();
M2C_UNK OSCancelThread();
M2C_UNK __OSReboot(s32, s32);
M2C_UNK __OSStopAudioSystem();
s32 __PADDisableRecalibration(s32);
extern void *ResetFunctionQueue_803508C8;
u64 __OSGetSystemTime();
M2C_UNK __OSMaskInterrupts(M2C_UNK);
extern s32 lbl_803508D4;
extern s32 lbl_803508D8;
extern s32 lbl_803508E8;
extern u32 lbl_803508EC;
M2C_UNK OSRestoreInterrupts();
u64 __div2i(s32, s32, M2C_UNK);
extern M2C_UNK __OSStartTime;
extern s32 lbl_803508E0;
extern u32 lbl_803508E4;
extern M2C_UNK Scb_8031BA00[];
s32 EXIDeselect(M2C_UNK);
s32 EXIImm(M2C_UNK, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXISelect(M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXISync(M2C_UNK);
M2C_UNK EXIUnlock(M2C_UNK);
s32 EXIImmEx();
M2C_UNK DCInvalidateRange(M2C_UNK *, M2C_UNK);
s32 EXIDma(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXILock();
M2C_UNK OSSleepThread(void *);
M2C_UNK OSWakeupThread(void *);
M2C_UNK DCFlushRangeNoSync(M2C_UNK, M2C_UNK);
M2C_UNK ICInvalidateRange(M2C_UNK, M2C_UNK);
extern M2C_UNK __OSSystemCallVectorEnd;
extern M2C_UNK __OSSystemCallVectorStart;
M2C_UNK OSClearContext(void *);
M2C_UNK OSClearStack(M2C_UNK);
M2C_UNK OSSetCurrentContext(void *);
extern s32 Reschedule_803508F8;
extern s32 RunQueueBits_803508F0;
extern s32 RunQueueHint_803508F4;
extern M2C_UNK RunQueue_8031BA58;
extern M2C_UNK _stack_addr;
extern s32 _stack_end;
extern s32 lbl_803508D0;

void __OSDoHotReset(s32 arg0);
void OSResetSystem(s32 arg0, s32 arg1, s32 arg2);
u32 OSGetResetCode(void);
void __OSResetSWInterruptHandler(void);
s32 fn_800C7B20(void);
void fn_800C7DB8(void);
void WriteSramCallback(void);
s32 WriteSram(s32 arg0, s32 arg1, s32 arg2);
void __OSInitSram(void);
M2C_UNK *__OSLockSram(void);
void *__OSLockSramEx(void);
s32 fn_800C813C(s32 arg0, u32 arg1);
void __OSUnlockSram(void);
void __OSUnlockSramEx(void);
s32 __OSSyncSram(void);
s32 OSGetSoundMode(void);
s32 OSGetProgressiveMode(void);
void OSSetProgressiveMode(s32 arg0);
u16 OSGetWirelessID(s32 arg0);
void OSSetWirelessID(s32 arg0, u16 arg1);
void OSInitSemaphore(s32 *arg0, s32 arg1);
s32 OSWaitSemaphore(s32 *arg0);
s32 OSSignalSemaphore(s32 *arg0);
void SystemCallVector(void);
void __OSInitSystemCall(void);
void fn_800C890C(void);
void __OSThreadInit(void);
void OSInitThreadQueue(void *arg0);
s32 OSGetCurrentThread(void);
s32 OSDisableScheduler(void);
s32 OSEnableScheduler(void);
void UnsetRun(void *arg0);



#pragma push
#pragma peephole off
#pragma pop




 /* draft: stub */








s32 __OSSyncSram(void) {
    return M2C_FIELD(Scb_8031BA00, s32 *, 0x4C);
}










 /* draft: stub */







