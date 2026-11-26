/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK UnsetRun(void *);
extern s32 RunQueueBits_803508F0;
extern s32 RunQueueHint_803508F4;
extern M2C_UNK RunQueue_8031BA58;
M2C_UNK OSClearContext(void *);
s32 OSDisableInterrupts();
M2C_UNK OSEnableInterrupts();
M2C_UNK OSLoadContext(void *);
M2C_UNK OSSetCurrentContext(void *);
u32 OSGetCurrentContext();
u32 OSSaveContext(void *);
extern s32 Reschedule_803508F8;
s32 OSRestoreInterrupts();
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
s32 EXIDeselect();
s32 EXIImm();
s32 EXILock();
s32 EXISelect();
s32 EXISync();
s32 EXIUnlock();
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
s32 fn_800CA148(void *arg0, u32 arg1);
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





s32 InitializeUART(void) {
    if ((u32) (lbl_80350914 + 0x5A010000) == 0x5AU) {
        return 0;
    }
    if (!(OSGetConsoleType() & 0x10000000)) {
        lbl_80350910 = 0;
        return 2;
    }
    lbl_80350910 = 0xA5FF005A;
    lbl_80350908 = 0;
    lbl_8035090C = 1;
    return 0;
}

s32 fn_800CA148(void *arg0, u32 arg1) {
    s32 sp14;
    u32 sp10;
    u32 var_r26;
    s32 var_r0;
    u32 var_r25;
    s32 var_r28;
    s32 temp_r27;
    s32 var_r31;
    u8 *var_r30;
    u8 *var_r4;

    var_r30 = arg0;
    var_r31 = arg1;
    if ((u32) (lbl_80350910 + 0x5A010000) != 0x5AU) {
        return 2;
    }
    temp_r27 = OSDisableInterrupts();
    if (EXILock(lbl_80350908, lbl_8035090C, NULL) == 0) {
        OSRestoreInterrupts(temp_r27);
        return 0;
    }
    var_r4 = var_r30;
    while ((u32) (var_r4 - var_r30) < var_r31) {
        if ((s32) *var_r4 == 0xA) {
            *var_r4 = 0xDU;
        }
        var_r4 += 1;
    }
    sp14 = 0xA0010000;
    var_r25 = 0;
    while (1) {
        if (var_r31 != 0) {
            if (EXISelect(lbl_80350908, lbl_8035090C, 3) == 0) {
                var_r0 = -1;
            } else {
                sp10 = 0x20010000;
                EXIImm(lbl_80350908, &sp10, 4, 1U, 0U);
                EXISync(lbl_80350908);
                EXIImm(lbl_80350908, &sp10, 1, 0U, 0U);
                EXISync(lbl_80350908);
                EXIDeselect(lbl_80350908);
                var_r0 = 0x10 - (sp10 >> 0x18U);
            }
            var_r26 = var_r0;
            if (var_r0 < 0) {
                var_r25 = 3;
            } else if ((var_r0 >= 0xC) || ((u32) var_r0 >= var_r31)) {
                if (EXISelect(lbl_80350908, lbl_8035090C, 3) == 0) {
                    var_r25 = 3;
                } else {
                    EXIImm(lbl_80350908, &sp14, 4, 1U, 0U);
                    EXISync(lbl_80350908);
                    while (1) {
                        if ((var_r26 != 0) && (var_r31 != 0)) {
                            if ((var_r26 >= 4) || ((u32) var_r26 >= var_r31)) {
                                if (var_r31 < 4U) {
                                    var_r28 = var_r31;
                                } else {
                                    var_r28 = 4;
                                }
                                EXIImm(lbl_80350908, var_r30, (s32) var_r28, 1U, 0U);
                                var_r30 += var_r28;
                                var_r26 -= var_r28;
                                var_r31 -= var_r28;
                                EXISync(lbl_80350908);
                                continue;
                            }
                        }
                        break;
                    }
                    EXIDeselect(lbl_80350908);
                    continue;
                }
            } else {
                continue;
            }
        }
        break;
    }
    EXIUnlock(lbl_80350908);
    OSRestoreInterrupts(temp_r27);
    return var_r25;
}

#pragma push
#pragma optimize_for_size on
#pragma pop


#pragma push
#pragma dont_inline on
#pragma pop

void SIInterruptHandler_800CA6BC(s32 arg0, s32 arg1) { } /* draft: stub */


