/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
u32 SIGetTypeAsync();

s32 OSDisableInterrupts();
M2C_UNK OSReport(void *);
s32 OSRestoreInterrupts();
M2C_UNK OSPanic(M2C_UNK *, M2C_UNK, void *, s32, u32);
void *getTiming(s32);
M2C_UNK setFbbRegs(void *, void *, void *, void *, void *);
M2C_UNK setVerticalRegs(u16, u16, u8, u16, u16, u16, u16, u16);
extern M2C_UNK lbl_802A7138;
extern M2C_UNK lbl_8031C848;
extern M2C_UNK lbl_8034FFA4;
extern u32 lbl_80350A1C;
extern s16 lbl_80350A20;
extern s16 lbl_80350A22;
extern s32 lbl_80350A24;
extern s32 lbl_80350A28;
extern s32 lbl_80350A2C;
extern u32 lbl_80350A50;
extern u32 lbl_80350A54;
u64 __shl2i(M2C_UNK, M2C_UNK, s32);
u64 __shr2u(s32, s32, M2C_UNK);
extern s32 lbl_80350A08;
extern s32 lbl_80350A30;
extern s32 lbl_80350A38;
extern s32 lbl_80350A3C;
extern s32 lbl_80350A48;
extern s32 lbl_80350A04;
extern void *lbl_80350A40;
extern M2C_UNK lbl_8031C938;
s32 SIGetType();
extern M2C_UNK lbl_8031C9A0;
extern s32 lbl_8034FFB8;
extern s32 lbl_8034FFBC;
M2C_UNK SISetCommand(s32, s32);
M2C_UNK SIEnablePolling(s32);
M2C_UNK SIGetResponse(s32, M2C_UNK *);
extern s32 lbl_8034FFB4;
extern s32 lbl_80350A5C;
extern s32 lbl_80350A60;
M2C_UNK OSSetWirelessID(s32, M2C_UNK, s32, s32, s32, s32);
s32 SIDisablePolling();
extern s32 lbl_80350A68;
extern s32 lbl_80350A6C;
extern s32 lbl_80350A70;
extern M2C_UNK lbl_8031C990;
extern u32 lbl_8034FFC0;
extern M2C_UNK lbl_8034FFC8;
extern M2C_UNK lbl_8034FFCC;
extern s32 lbl_80350A64;
u64 OSGetTime();
void OSRegisterResetFunction();
void OSRegisterVersion();
void SIRefreshSamplingRate();
u64 __shr2i();
extern u32 __PADSpec;
extern M2C_UNK lbl_802A7550;
extern s32 lbl_8034FFB0;
extern u32 lbl_80350920;
extern s32 lbl_80350A58;
s32 SIIsChanBusy(s32);
s32 SIGetStatus(s32);
M2C_UNK SITransferCommands();
M2C_UNK SPEC2_MakeStatus();

void VIConfigure(void *arg0);
void VIFlush(void);
void VISetNextFrameBuffer(s32 arg0);
void VISetBlack(s32 arg0);
s32 GetRetraceCount(void);
s32 getCurrentFieldEvenOdd(void);
s32 VIGetNextField(void);
u32 VIGetCurrentLine(void);
void VIGetTvFormat();
s32 VIGetDTVStatus(void);
void UpdateOrigin(s32 arg0);
void PADOriginCallback(s32 arg1);
void fn_800D2EE4(s32 arg0, s32 arg1);
void PADProbeCallback(s32 arg1);
void PADTypeAndStatusCallback(s32 arg1);
void fn_800D33A8(s32 arg0, s32 arg1);
s32 fn_800D34DC(s32 arg0);
s32 fn_800D35DC(void);
s32 fn_800D37F4(void *arg0);
void PADControlMotor(s32 arg0, u32 arg1);
void PADSetSpec(s32 arg0);
void SPEC0_MakeStatus(void *arg1, void *arg2);
void SPEC1_MakeStatus(void *arg1, void *arg2);









 /* draft: stub */

#pragma push
#pragma peephole off
#pragma pop


void PADOriginCallback(s32 arg1) {
    M2C_UNK sp1C;
    s32 temp_r31;

    if (!(arg1 & 0xF)) {
        UpdateOrigin(lbl_8034FFB4);
        temp_r31 = lbl_8034FFB4;
        lbl_80350A5C |= 0x80000000U >> temp_r31;
        SIGetResponse(temp_r31, &sp1C);
        SISetCommand(temp_r31, lbl_8034FFBC | 0x400000);
        SIEnablePolling(lbl_80350A5C);
    }
    lbl_8034FFB4 = CLZ(lbl_80350A60);
    if ((s32) lbl_8034FFB4 != 0x20) {
        lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
        memset(&lbl_8031C9A0 + (lbl_8034FFB4 * 0xC), 0, 0xC);
        SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
    }
}

void fn_800D2EE4(s32 arg0, s32 arg1) {
    u8 temp_r31;
    u16 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    u32 temp_r30;

    if (lbl_80350A5C & (temp_r30 = 0x80000000U >> arg0)) {
        if (!(arg1 & 0xF)) {
            UpdateOrigin(arg0);
        }
        if (arg1 & 8) {
            temp_r31 = OSDisableInterrupts((long *)(0), (long *)(0));
            SIDisablePolling(temp_r30);
            temp_r8 = ~(temp_r30 | temp_r30);
            temp_r7 = lbl_80350A5C & temp_r8;
            temp_r6 = lbl_80350A68 & temp_r8;
            lbl_80350A5C = temp_r7;
            temp_r5 = lbl_80350A6C & temp_r8;
            lbl_80350A68 = temp_r6;
            lbl_80350A6C = temp_r5;
            lbl_80350A70 &= temp_r8;
            OSSetWirelessID(arg0, 0, temp_r5, temp_r6, temp_r7, temp_r8);
            OSRestoreInterrupts(temp_r31);
        }
    }
}

void PADProbeCallback(s32 arg1) {
    M2C_UNK sp1C;
    s32 temp_r30;

    if (!(arg1 & 0xF)) {
        temp_r30 = lbl_8034FFB4;
        lbl_80350A5C |= 0x80000000U >> temp_r30;
        SIGetResponse(temp_r30, &sp1C);
        SISetCommand(temp_r30, lbl_8034FFBC | 0x400000);
        SIEnablePolling(lbl_80350A5C);
        lbl_80350A68 |= 0x80000000U >> lbl_8034FFB4;
    }
    lbl_8034FFB4 = CLZ(lbl_80350A60);
    if ((s32) lbl_8034FFB4 != 0x20) {
        lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
        memset(&lbl_8031C9A0 + (lbl_8034FFB4 * 0xC), 0, 0xC);
        SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
    }
}

void PADTypeAndStatusCallback(s32 arg1) {
    M2C_UNK sp1C;
    s32 temp_r29;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r3;
    u32 temp_r28;

    temp_r29 = lbl_8034FFB4;
    temp_r5 = lbl_80350A64;
    temp_r28 = 0x80000000U >> temp_r29;
    lbl_80350A64 = temp_r5 & ~temp_r28;
    var_r3 = 1;
    if (arg1 & 0xF) {
        lbl_8034FFB4 = CLZ(lbl_80350A60);
        if ((s32) lbl_8034FFB4 != 0x20) {
            lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
            memset(&lbl_8031C990 + (lbl_8034FFB4 * 0xC) + 0x10, 0, 0xC);
            SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
        }
    } else {
        *(&lbl_8031C990 + temp_r4) = (arg1 & 0xFFFFFF00);
        temp_r4 = temp_r29;
        if (((u32) ((arg1 & 0x18000000) + 0xF8000000) != 0U) || !((arg1 & 0xFFFFFF00) & 0x01000000)) {
            if ((s32) (lbl_8034FFB4 = CLZ(lbl_80350A60)) != 0x20) {
                lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
                memset(&lbl_8031C990 + (lbl_8034FFB4 * 0xC) + 0x10, 0, 0xC);
                SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
            }
        } else if ((u32) lbl_8034FFC0 < 2U) {
            lbl_80350A5C |= temp_r28;
            SIGetResponse(temp_r29, &sp1C);
            SISetCommand(temp_r29, lbl_8034FFBC | 0x400000);
            SIEnablePolling(lbl_80350A5C);
            lbl_8034FFB4 = CLZ(lbl_80350A60);
            if ((s32) lbl_8034FFB4 != 0x20) {
                lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
                memset(&lbl_8031C990 + (lbl_8034FFB4 * 0xC) + 0x10, 0, 0xC);
                SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
            }
        } else {
            if (!((arg1 & 0xFFFFFF00) & 0x80000000) || ((arg1 & 0xFFFFFF00) & 0x04000000)) {
                if ((u32) (temp_r5 & temp_r28) != 0) {
                    var_r3 = SITransfer(temp_r29, &lbl_8034FFCC, 3, &lbl_8031C990 + (temp_r29 * 0xC) + 0x10, 0xA, PADOriginCallback, 0, 0);
                } else {
                    var_r3 = SITransfer(temp_r29, &lbl_8034FFC8, 1, &lbl_8031C990 + (temp_r29 * 0xC) + 0x10, 0xA, PADOriginCallback, 0, 0);
                }
            } else if (((arg1 & 0xFFFFFF00) & 0x100000) && !((arg1 & 0xFFFFFF00) & 0x80000) && !((arg1 & 0xFFFFFF00) & 0x40000)) {
                if ((arg1 & 0xFFFFFF00) & 0x40000000) {
                    var_r3 = SITransfer(temp_r29, &lbl_8034FFC8, 1, &lbl_8031C990 + (temp_r29 * 0xC) + 0x10, 0xA, PADOriginCallback, 0, 0);
                } else {
                    var_r3 = SITransfer(temp_r29, &lbl_8031C990 + (temp_r4 * 4) + 0x40, 3, &lbl_8031C990 + (temp_r29 * 0xC) + 0x10, 8, (u16)PADProbeCallback, 0, 0);
                }
            }
            if (var_r3 == 0) {
                lbl_80350A70 |= temp_r28;
                lbl_8034FFB4 = CLZ(lbl_80350A60);
                if (lbl_8034FFB4 != 0x20) {
                    lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
                    memset(&lbl_8031C990 + (lbl_8034FFB4 * 0xC) + 0x10, 0, 0xC);
                    SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
                }
            }
        }
    }
}

void fn_800D33A8(s32 arg0, s32 arg1) {
    u8 temp_r30;
    u16 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    u32 temp_r29;
    u8 temp_r8;

    if (lbl_80350A5C & (temp_r29 = 0x80000000U >> arg0)) {
        temp_r6 = ~(temp_r29 | temp_r29);
        lbl_80350A68 &= temp_r6;
        lbl_80350A6C &= temp_r6;
        if (!(arg1 & 0xF) && ((arg1 & 0xFFFFFF00) & 0x80000000) && ((arg1 & 0xFFFFFF00) & 0x100000) && ((arg1 & 0xFFFFFF00) & 0x40000000) && !((arg1 & 0xFFFFFF00) & 0x04000000) && !((arg1 & 0xFFFFFF00) & 0x80000) && !((arg1 & 0xFFFFFF00) & 0x40000)) {
            SITransfer(arg0, &lbl_8034FFC8, 1, &lbl_8031C9A0 + (arg0 * 0xC), 0xA, (u16)fn_800D2EE4, 0, 0);
            return;
        }
        temp_r8 = ~(temp_r29 | temp_r29);
        temp_r30 = OSDisableInterrupts((long *)(0), (long *)(0));
        SIDisablePolling(temp_r29);
        temp_r5 = lbl_80350A6C & temp_r8;
        temp_r6_2 = lbl_80350A68 & temp_r8;
        temp_r7 = lbl_80350A5C & temp_r8;
        lbl_80350A5C = temp_r7;
        lbl_80350A68 = temp_r6_2;
        lbl_80350A6C = temp_r5;
        lbl_80350A70 &= temp_r8;
        OSSetWirelessID(arg0, 0, temp_r5, temp_r6_2, temp_r7, temp_r8);
        OSRestoreInterrupts(temp_r30);
    }
}

s32 fn_800D34DC(s32 arg0) {
    s32 temp_r30;
    u8 temp_r31;
    s32 temp_r5;
    u8 temp_r6;

    temp_r31 = OSDisableInterrupts((long *)(0), (long *)(0));
    temp_r30 = (arg0 | lbl_80350A70) & ~(lbl_80350A68 | lbl_80350A6C);
    temp_r6 = lbl_80350A60 | temp_r30;
    temp_r5 = lbl_80350A5C;
    lbl_80350A5C = temp_r5 & ~temp_r30;
    lbl_80350A60 = temp_r6;
    lbl_80350A70 = 0;
    if ((u32) lbl_8034FFC0 == 4U) {
        lbl_80350A64 |= temp_r30;
    }
    SIDisablePolling(lbl_80350A60 & temp_r5);
    if ((s32) lbl_8034FFB4 == 0x20) {
        lbl_8034FFB4 = CLZ(lbl_80350A60);
        if ((s32) lbl_8034FFB4 != 0x20) {
            lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
            memset(&lbl_8031C9A0 + (lbl_8034FFB4 * 0xC), 0, 0xC);
            SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
        }
    }
    OSRestoreInterrupts(temp_r31);
    return 1;
}

#pragma push
#pragma optimize_for_size on
s32 fn_800D35DC(void) {
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4;

    if ((s32) lbl_80350A58 != 0) {
        return 1;
    }
    OSRegisterVersion(lbl_8034FFB0);
    if ((u32) __PADSpec != 0U) {
        PADSetSpec((s32) __PADSpec);
    }
    lbl_80350A58 = 1;
    if ((u32) lbl_80350920 != 0U) {
        temp_ret = OSGetTime();
        temp_r3 = temp_ret;
        temp_r4 = (u32) (u64) temp_ret;
        temp_ret_2 = __shr2i(temp_r3, temp_r4, 0x10);
        temp_r29 = (temp_r4 & 0xFFFF) + ((u32) (u64) temp_ret_2 & 0xFFFF);
        temp_r30 = (temp_r3 & 0) + (temp_ret_2 & 0) + M2C_CARRY;
        temp_r29_2 = ((u32) (u64) __shr2i(temp_r3, temp_r4, 0x20) & 0xFFFF) + temp_r29;
        temp_r5 = ((u32) (u64) __shr2i(temp_r3, temp_r4, 0x30) & 0xFFFF) + temp_r29_2;
        lbl_80350A64 = 0xF0000000;
        *(u16 *)0x800030E0 = temp_r5 & 0x3FFF;
    }
    M2C_FIELD(&lbl_8031C990, s32 *, 0x40) = (s32) (((*(u8 *)0x800030E0 << 8) & 0x3FFF00) | 0x4D000000);
    M2C_FIELD(&lbl_8031C990, s32 *, 0x44) = (s32) (((*(u8 *)0x800030E0 << 8) & 0x3FFF00) | 0x4D400000);
    M2C_FIELD(&lbl_8031C990, s32 *, 0x48) = (s32) (((*(u8 *)0x800030E0 << 8) & 0x3FFF00) | 0x4D800000);
    M2C_FIELD(&lbl_8031C990, s32 *, 0x4C) = (s32) (((*(u8 *)0x800030E0 << 8) & 0x3FFF00) | 0x4DC00000);
    SIRefreshSamplingRate();
    OSRegisterResetFunction(&lbl_802A7550);
    temp_r27 = OSDisableInterrupts();
    temp_r28 = (0xF0000000 | lbl_80350A70) & ~(lbl_80350A68 | lbl_80350A6C);
    temp_r5_2 = lbl_80350A5C;
    temp_r6 = lbl_80350A60 | temp_r28;
    lbl_80350A70 = 0;
    lbl_80350A60 = temp_r6;
    lbl_80350A5C = temp_r5_2 & ~temp_r28;
    if ((u32) lbl_8034FFC0 == 4U) {
        lbl_80350A64 |= temp_r28;
    }
    SIDisablePolling(lbl_80350A60 & temp_r5_2);
    if ((s32) lbl_8034FFB4 == 0x20) {
        lbl_8034FFB4 = CLZ(lbl_80350A60);
        if ((s32) lbl_8034FFB4 != 0x20) {
            lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
            memset((u8 *)&lbl_8031C990 + (lbl_8034FFB4 * 0xC) + 0x10, 0, 0xC);
            SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
        }
    }
    OSRestoreInterrupts(temp_r27);
    return 1;
}
#pragma pop

s32 fn_800D37F4(void *arg0) {
    s32 sp14;
    s32 temp_r22;
    u16 temp_r25;
    u8 temp_r25_2;
    s32 temp_r5;
    u32 temp_r6;
    int temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 var_r20;
    s32 var_r21;
    u32 temp_r23;
    u32 temp_r3;
    void *var_r24;
    void *var_r31;

    var_r31 = arg0;
    var_r21 = 0;
    var_r24 = &lbl_8031C9A0 + (0 * 0xC);
    temp_r22 = OSDisableInterrupts((long *)(0), (long *)(0));
    var_r20 = 0;
    do {
        temp_r23 = 0x80000000U >> var_r21;
        if (lbl_80350A70 & temp_r23) {
            temp_r25 = OSDisableInterrupts((long *)(0), (long *)(0));
            temp_r7 = lbl_80350A70 & ~(lbl_80350A68 | lbl_80350A6C);
            lbl_80350A70 = 0;
            lbl_80350A60 |= temp_r7;
            temp_r3 = lbl_80350A5C & lbl_80350A60;
            lbl_80350A5C &= ~temp_r7;
            if ((u32) lbl_8034FFC0 == 4U) {
                lbl_80350A64 |= temp_r7;
            }
            SIDisablePolling(temp_r3);
            if ((s32) lbl_8034FFB4 == 0x20) {
                lbl_8034FFB4 = CLZ(lbl_80350A60);
                if ((s32) lbl_8034FFB4 != 0x20) {
                    lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
                    memset(&lbl_8031C9A0 + (lbl_8034FFB4 * 0xC), 0, 0xC);
                    SIGetTypeAsync(lbl_8034FFB4, (s32)PADTypeAndStatusCallback);
                }
            }
            OSRestoreInterrupts(temp_r25);
            M2C_FIELD(var_r31, s8 *, 0xA) = -2;
            memset(var_r31, 0, 0xA);
        } else if ((lbl_80350A60 & temp_r23) || ((s32) lbl_8034FFB4 == var_r21)) {
            M2C_FIELD(var_r31, s8 *, 0xA) = -2;
            memset(var_r31, 0, 0xA);
        } else if (!(lbl_80350A5C & temp_r23)) {
            M2C_FIELD(var_r31, s8 *, 0xA) = -1;
            memset(var_r31, 0, 0xA);
        } else if (SIIsChanBusy(var_r21) != 0) {
            M2C_FIELD(var_r31, s8 *, 0xA) = -3;
            memset(var_r31, 0, 0xA);
        } else if (SIGetStatus(var_r21) & 8) {
            SIGetResponse(var_r21, &sp14);
            if (lbl_80350A68 & temp_r23) {
                M2C_FIELD(var_r31, s8 *, 0xA) = 0;
                memset(var_r31, 0, 0xA);
                if (!(lbl_80350A6C & temp_r23)) {
                    lbl_80350A6C |= temp_r23;
                    SIGetTypeAsync(var_r21, (s32)fn_800D33A8);
                }
            } else {
                SIDisablePolling(temp_r23);
                temp_r25_2 = OSDisableInterrupts((long *)(0), (long *)(0));
                temp_r8 = ~(temp_r23 | temp_r23);
                temp_r7_2 = lbl_80350A5C & temp_r8;
                temp_r6 = lbl_80350A68 & temp_r8;
                lbl_80350A5C = temp_r7_2;
                temp_r5 = lbl_80350A6C & temp_r8;
                lbl_80350A68 = temp_r6;
                lbl_80350A6C = temp_r5;
                lbl_80350A70 &= temp_r8;
                OSSetWirelessID(var_r21, 0, temp_r5, temp_r6, temp_r7_2, temp_r8);
                OSRestoreInterrupts(temp_r25_2);
                M2C_FIELD(var_r31, s8 *, 0xA) = -1;
                memset(var_r31, 0, 0xA);
            }
        } else {
            if (!(SIGetType(var_r21) & 0x20000000)) {
                var_r20 |= temp_r23;
            }
            if (SIGetResponse(var_r21, &sp14) == 0) {
                M2C_FIELD(var_r31, s8 *, 0xA) = -3;
                memset(var_r31, 0, 0xA);
            } else if (sp14 & 0x80000000) {
                M2C_FIELD(var_r31, s8 *, 0xA) = -3;
                memset(var_r31, 0, 0xA);
            } else {
                lbl_8034FFC4(var_r21, var_r31, &sp14);
                if (M2C_FIELD(var_r31, u16 *, 0) & 0x2000) {
                    M2C_FIELD(var_r31, s8 *, 0xA) = -3;
                    memset(var_r31, 0, 0xA);
                    SITransfer(var_r21, &lbl_8034FFC8, 1, var_r24, 0xA, fn_800D2EE4, 0, 0);
                } else {
                    M2C_FIELD(var_r31, s8 *, 0xA) = 0;
                    M2C_FIELD(var_r31, u16 *, 0) = (u16) (M2C_FIELD(var_r31, u16 *, 0) & 0xFFFFFF7F);
                }
            }
        }
        var_r21 += 1;
        /* draft: did not compile: var_r24 += 0xC; */
        /* draft: did not compile: var_r31 += 0xC; */
    } while (var_r21 < 4);
    OSRestoreInterrupts(temp_r22);
    return var_r20;
}

void PADControlMotor(s32 arg0, u32 arg1) {
    s32 temp_r31;
    u32 var_r30;

    var_r30 = arg1;
    temp_r31 = OSDisableInterrupts();
    if ((lbl_80350A5C & (0x80000000U >> arg0)) && !(SIGetType(arg0) & 0x20000000)) {
        if (((u32) lbl_8034FFC0 < 2U) && (var_r30 == 2)) {
            var_r30 = 0;
        }
        SISetCommand(arg0, lbl_8034FFBC | 0x400000 | (var_r30 & 3));
        SITransferCommands();
    }
    OSRestoreInterrupts(temp_r31);
}

void PADSetSpec(s32 arg0) {
    __PADSpec = 0;
    switch (arg0) {                                 /* irregular */
    case 0:
        /* draft: did not compile: lbl_8034FFC4 = SPEC0_MakeStatus; */
        break;
    case 1:
        /* draft: did not compile: lbl_8034FFC4 = SPEC1_MakeStatus; */
        break;
    default:
        /* draft: did not compile: lbl_8034FFC4 = SPEC2_MakeStatus; */
        break;
    }
    lbl_8034FFC0 = arg0;
}


