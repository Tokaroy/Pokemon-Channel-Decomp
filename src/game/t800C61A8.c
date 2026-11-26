/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_802A6020[];
extern M2C_UNK lbl_802A61A0[];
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

u16 fn_800C61A8(u16 arg0) {
    s32 var_r3_4;
    u32 var_r0_2;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r0;

    u32 cmpv = OSGetFontEncode();

    if (cmpv == 1) {
        if ((arg0 >= 0x20U) && (arg0 <= 0xDFU)) {
            return M2C_FIELD((lbl_802A6020 + (arg0 * 2)), u16 *, -0x40);
        }
        if ((arg0 > -0x7762U) && (arg0 <= 0x9872U)) {
            var_r3_3 = 0;
            var_r0 = 0;
            if (((u8) arg0 >= 0x40U) && (arg0 <= 0xFCU)) {
                var_r0 = 1;
            }
            if ((var_r0 != 0) && ((u8) arg0 != 0x7F)) {
                var_r3_3 = 1;
            }
            if (var_r3_3 == 0) {
                return 0U;
            }
            var_r3_2 = arg0 - 0x40;
            if (var_r3_2 >= 0x40) {
                var_r3_2 -= 1;
            }
            return (((arg0 >> 8) - 0x88) * 0xBC) + (var_r3_2 + 0x2BE);
        }
        if ((arg0 >= 0x8140U) && (arg0 < 0x879EU)) {
            var_r3_4 = 0;
            var_r0_2 = 0;
            if (((u8) arg0 >= 0x40U) && ((u8) arg0 <= 0xFCU)) {
                var_r0_2 = 1;
            }
            if ((var_r0_2 != 0) && ((u8) arg0 != 0x7F)) {
                var_r3_4 = 1;
            }
            if (var_r3_4 == 0) {
                return 0U;
            }
            var_r3 = arg0 - 0x40;
            if (var_r3 >= 0x40) {
                var_r3 -= 1;
            }
            return *(((u8 *)lbl_802A61A0) + (((((arg0 >> 8) - 0x81) * 0xBC) + var_r3) * 2));
        }
        goto block_33;
    }
    if ((arg0 > 0x20U) && (arg0 <= 0xFFU)) {
        return arg0 - 0x20;
    }
block_33:
    return 0U;
}

u16 OSGetFontEncode(void) {
    s32 temp_r0;
    s8 var_r0;

    if ((u16) lbl_8034FF48 > 1U) {
        temp_r0 = *(s32 *)0x800000CC;
        if (temp_r0 != 0) {
            if (temp_r0 >= 0) {

            }
            lbl_8034FF48 = 0;
        } else {
            if (*(u16 *)0xCC00206E & 2) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            lbl_8034FF48 = var_r0;
        }
        return lbl_8034FF48;
    }
    return lbl_8034FF48;
}

#pragma push
#pragma optimize_for_size on
void *fn_800C639C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 temp_r0_2;
    s32 temp_r3;
    s32 var_r4;
    int var_r5;
    s32 var_r5_2;
    u16 temp_r6;
    s8 var_r0;
    u32 temp_r4;
    u32 var_r3;
    void *var_r27;
    s32 temp_ret;

    var_r3 = (M2C_FIELD(arg0, u8 *, 0));
    if ((M2C_FIELD(arg0, u8 *, 0)) == 0) {
        *arg1 = 0;
        return arg0;
    }
    /* draft: did not compile: var_r27 = arg0 + 1; */
    if ((u16) lbl_8034FF48 <= 1U) {

    } else {
        temp_r0_2 = *(s32 *)0x800000CC;
        if (temp_r0_2 != 0) {
            if (temp_r0_2 >= 0) {

            }
            lbl_8034FF48 = 0;
        } else {
            if (*(u16 *)0xCC00206E & 2) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            lbl_8034FF48 = var_r0;
        }
    }
    switch ((u16) lbl_8034FF48) {
    case 1:
            var_r4 = 1;
            var_r5 = 0;
            if ((var_r3 >= 0x81U) && (var_r3 <= 0x9FU)) {
                var_r5 = 1;
            }
            switch (var_r5) {
            case 0:
                    var_r5_2 = 0;
                    if ((var_r3 >= 0xE0U) && (var_r3 <= 0xFCU)) {
                        var_r5_2 = 1;
                    }
                    if (var_r5_2 == 0) {
                        var_r4 = 0;
                    }
                break;
            }
            if (var_r4 != 0) {
                temp_r4 = M2C_FIELD(arg0, u8 *, 1);
                if ((s8) temp_r4 != 0) {
                    var_r3 = ((var_r3 << 8) & 0xFFFF00) | temp_r4;
                    /* draft: did not compile: var_r27 += 1; */
                }
            }
        break;
    }
    temp_ret = fn_800C61A8(var_r3);
    temp_r3 = temp_ret;
    *arg1 = lbl_80350894 + (M2C_FIELD(lbl_80350890, s32 *, 0x14) * (temp_r3 / (s32) lbl_8035089C));
    temp_r6 = M2C_FIELD(lbl_80350890, u16 *, 0x1A);
    *arg2 = ((temp_ret % lbl_8035089C) % temp_r6) * M2C_FIELD(lbl_80350890, u16 *, 0x10);
    *arg3 = ((s32) (temp_ret % lbl_8035089C) / (s32) temp_r6) * M2C_FIELD(lbl_80350890, u16 *, 0x12);
    if (arg4 != NULL) {
        /* draft: did not compile: *arg4 = (s32) *(lbl_80350898 + temp_r3); */
    }
    return var_r27;
}
#pragma pop

void *fn_800C6544(void *arg0, s32 *arg1) {
    s32 var_r5;
    s32 var_r4;
    s32 temp_r0_2;
    s32 var_r5_2;
    s8 var_r0;
    unsigned int temp_r0;
    s16 temp_r4;
    int var_r3;
    u8 *var_r30;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0);
    var_r3 = temp_r0;
    if (temp_r0 == 0) {
        return arg0;
    }
    var_r30 = (unsigned char *)(((s32)arg0) + 1);
    if ((u16) lbl_8034FF48 <= 1U) {

    } else {
        temp_r0_2 = *(s32 *)0x800000CC;
        if (temp_r0_2 != 0) {
            if (temp_r0_2 >= 0) {

            }
            lbl_8034FF48 = 0;
        } else {
            if (*(u16 *)0xCC00206E & 2) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            lbl_8034FF48 = var_r0;
        }
    }
    if ((u16) lbl_8034FF48 == 1) {
        var_r4 = 1;
        var_r5 = 0;
        if ((var_r3 >= 0x81U) && (var_r3 <= 0x9FU)) {
            var_r5 = 1;
        }
        switch (var_r5) {
        case 0:
                var_r5_2 = 0;
                if ((var_r3 >= 0xE0U) && (var_r3 <= 0xFCU)) {
                    var_r5_2 = 1;
                }
                if (var_r5_2 == 0) {
                    var_r4 = 0;
                }
            break;
        }
        if (var_r4 != 0) {
            temp_r4 = M2C_FIELD(arg0, u8 *, 1);
            if ((s8) temp_r4 != 0) {
                var_r3 = ((var_r3 << 8) & 0xFFFF00) | temp_r4;
                var_r30 += 1;
            }
        }
    }
    if (arg1 != NULL) {
        *arg1 = (s32) *(((u8 *)lbl_80350898) + fn_800C61A8(var_r3));
    }
    return var_r30;
}










#pragma push
#pragma peephole off
#pragma pop














#pragma push
#pragma dont_inline on
#pragma pop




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
