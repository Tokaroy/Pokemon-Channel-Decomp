/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_802A6020;
extern M2C_UNK lbl_802A61A0;
extern u16 lbl_8034FF48;
extern void *lbl_80350890;
extern s32 lbl_80350894;
extern s32 lbl_80350898;
extern s32 lbl_8035089C;
extern s32 InterruptHandlerTable_803508A0;
M2C_UNK OSDisableScheduler();
M2C_UNK OSEnableScheduler();
u64 OSGetTime();
M2C_UNK OSLoadContext(void *);
M2C_UNK __OSReschedule();
extern s16 __OSLastInterrupt;
extern s32 __OSLastInterruptSrr0;
extern M2C_UNK __OSLastInterruptTime;
extern s32 lbl_802A6B30;
M2C_UNK OSInitThreadQueue();
M2C_UNK __OSUnhandledException(M2C_UNK);
extern M2C_UNK __OSErrorTable;
M2C_UNK DCInvalidateRange(M2C_UNK, M2C_UNK);
extern M2C_UNK ResetFunctionInfo_802A6B60;
M2C_UNK OSWakeupThread(void *);
extern s32 lbl_803508C0;
M2C_UNK DVDInit();
M2C_UNK ICFlashInvalidate();
M2C_UNK ICInvalidateRange(M2C_UNK, s32);
M2C_UNK OSClearContext(M2C_UNK *, M2C_UNK, s32, M2C_UNK);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
M2C_UNK __OSDoHotReset();
M2C_UNK DVDReadAbsAsyncPrio(M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK, M2C_UNK);
M2C_UNK DVDCancelStreamAsync(M2C_UNK *, M2C_UNK);
s32 DVDGetCommandBlockStatus(M2C_UNK *);
M2C_UNK fn_800D0458(M2C_UNK);
M2C_UNK DVDResume();
void *DVDGetCurrentDiskID();
s32 DVDCheckDisk();
M2C_UNK AISetStreamPlayState(M2C_UNK);
M2C_UNK AISetStreamVolLeft(M2C_UNK);
M2C_UNK AISetStreamVolRight(M2C_UNK);
extern s32 __OSIsGcam;
extern M2C_UNK lbl_8031B9E0;
extern s32 lbl_803508B8;
extern s32 lbl_803508BC;
extern s32 __OSSavedRegionEnd;
extern s32 __OSSavedRegionStart;
extern M2C_UNK ResetFunctionQueue_803508C8;
extern s32 sp;

u16 fn_800C61A8(u16 arg0);
u16 OSGetFontEncode(void);
void *fn_800C639C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void *fn_800C6544(void *arg0, s32 *arg1);
s32 OSDisableInterrupts(void);
s32 OSEnableInterrupts(void);
s32 OSRestoreInterrupts(s32 arg0);
s32 __OSSetInterruptHandler(s16 arg0, s32 arg1);
s32 fn_800C66EC(s16 arg0);
void __OSInterruptInit(void);
s32 SetInterruptMask(s32 arg0, s32 arg1);
s32 __OSMaskInterrupts(s32 arg0);
s32 __OSUnmaskInterrupts(s32 arg0);
void __OSDispatchInterrupt(void *arg1);
static void ExternalInterruptHandler(void *arg1);
void __OSModuleInit(void);
void OSInitMessageQueue(void *arg0, s32 arg1, s32 arg2);
s32 OSGetPhysicalMemSize(void);
s32 OnReset(s32 arg0);
static void MEMIntrruptHandler(void);
static s32 Config24MB(void);
static s32 Config48MB(void);
static s32 RealMode(s32 arg0);
void __OSInitMemoryProtection(void);
void __OSUnlockAllMutex(void *arg0);
void fn_800C72BC(s32 arg0);
void fn_800C72CC(void);
void __OSReboot(void);
void fn_800C7618(s32 arg0, s32 arg1);
void fn_800C7624(s32 *arg0, s32 *arg1);
void OSRegisterResetFunction(void *arg0);
void Reset_800C76BC(s32 arg0);














#pragma push
#pragma peephole off
#pragma pop














#pragma push
#pragma dont_inline on
#pragma pop

void fn_800C7618(s32 arg0, s32 arg1) {
    lbl_803508B8 = arg0;
    lbl_803508BC = arg1;
}

void fn_800C7624(s32 *arg0, s32 *arg1) {
    *arg0 = __OSSavedRegionStart;
    *arg1 = __OSSavedRegionEnd;
}


void Reset_800C76BC(s32 arg0) {
    M2C_ERROR(/* unknown instruction: mfspr $r8, HID0 */);
    M2C_ERROR(/* unknown instruction: mtspr HID0, $r8 */);
    M2C_SYNC();
    M2C_SYNC();
    do {

    } while ((u32) (M2C_ERROR(/* unknown instruction: mftb $r6, 0x10c */) - M2C_ERROR(/* unknown instruction: mftb $r5, 0x10c */)) < 0x1124U);
    M2C_FIELD((void *)0xCC003000, s32 *, 0x24) = 3;
    M2C_FIELD((void *)0xCC003000, s32 *, 0x24) = arg0;
loop_9:
    goto loop_9;
}
