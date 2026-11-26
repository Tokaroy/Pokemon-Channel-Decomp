/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern s32 lbl_80350D64;

M2C_UNK inpSetGlobalMIDIDirtyFlag(u8, u8, s32);
M2C_UNK inpAddCtrl(void *, u8, s32, u8, s32, u8);
extern M2C_UNK lbl_802AADA0[];
extern M2C_UNK lbl_802AADC0[];
extern M2C_UNK lbl_8032DB24[];
extern M2C_UNK lbl_802AADD0[];
extern M2C_UNK lbl_802AADF0[];
extern M2C_UNK lbl_8032D6A4[];
void synthInitPortamento();
void inpSetMidiCtrl();
u16 inpGetMidiCtrl();
void sndConvertMs();
void sndConvertTicks();
u8 inpGetExCtrl();
extern M2C_UNK lbl_8032D664[];
M2C_UNK inpSetExCtrl(s32, s16);
M2C_UNK macMakeActive();
u8 fn_80123AC4(s32);
extern M2C_UNK lbl_8032CC00;
extern s32 lbl_80350D60;
M2C_UNK fn_80124938(u32);
u32 fn_8012E0B4(u8);
extern s32 lbl_80350DD0;
extern s32 lbl_80350DD4;
extern void *lbl_80350DD8;
extern void *lbl_80350DDC;

void fn_80120F18(void *arg0, void *arg1);
void fn_80121094(void *arg0, void *arg1);
void mcmdPortamento(void *arg0, void *arg1);
s16 varGet(s32 arg0, u32 arg1, s32 arg2);
void mcmdVarCalculation(s32 arg0, void *arg1, u8 arg2, M2C_UNK arg_sp0);
void mcmdIfVarCompare(s32 arg0, void *arg1, u8 arg2, M2C_UNK arg_sp0);
void mcmdSendMessage(void *arg0, void *arg1);
void mcmdGetVID(void *arg0, u32 *arg1);
void mcmdSetKeyGroup(void *arg0, u32 *arg1, M2C_UNK arg_sp0);
void macHandleActive();
void macHandle(s32 arg0, M2C_UNK arg_sp0);
void macSampleEndNotify(void *arg0);
void macSetExternalKeyoff();
void macSetPedalState(void *arg0, u32 arg1);
void TimeQueueAdd(void *arg0);

void fn_80120F18(void *arg0, void *arg1) {
    u8 temp_r28;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r7;
    u8 temp_r8_2;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    s8 temp_r5;
    u8 temp_r8_3;
    u8 var_r6;
    void *temp_r8;

    temp_r0 = M2C_FIELD(arg1, u32 *, 4);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = lbl_802AADA0 + ((temp_r0 >> 0x15U) & 0x7F8);
    temp_r29 = M2C_FIELD(temp_r8, s32 *, 0);
    temp_r28 = M2C_FIELD(temp_r8, s32 *, 4);
    temp_r8_2 = M2C_FIELD(arg0, s32 *, 0x118);
    var_r6 = 0;
    temp_r31 = *(lbl_802AADC0 + ((temp_r0 >> 0x16U) & 0x3FC));
    if ((((temp_r8_2 & temp_r28) ^ 0) | ((temp_r7 & temp_r29) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8_2 | temp_r28);
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) (temp_r7 | temp_r29);
    } else {
        var_r6 = (u8) temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0_2 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_3 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(lbl_8032DB24 + (M2C_FIELD(arg0, u8 *, 0x11F) * 0x90) + ((temp_r0 >> 0x18U) * 0x24), (u8) (temp_r0_2 >> 8U), var_r5, var_r6, temp_r8_3 != 0, temp_r8_3);
    if (temp_r31 & 0x80000000) {
        inpSetGlobalMIDIDirtyFlag(M2C_FIELD(arg0, u8 *, 0x121), M2C_FIELD(arg0, u8 *, 0x122), temp_r31);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | temp_r31);
}

void fn_80121094(void *arg0, void *arg1) {
    u8 temp_r28;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r7;
    u8 temp_r8_2;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    s8 temp_r5;
    u8 temp_r8_3;
    u8 var_r6;
    void *temp_r8;

    temp_r0 = M2C_FIELD(arg1, u32 *, 4);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = lbl_802AADD0 + ((temp_r0 >> 0x15U) & 0x7F8);
    temp_r29 = M2C_FIELD(temp_r8, s32 *, 0);
    temp_r28 = M2C_FIELD(temp_r8, s32 *, 4);
    temp_r8_2 = M2C_FIELD(arg0, s32 *, 0x118);
    var_r6 = 0;
    temp_r31 = *(lbl_802AADF0 + ((temp_r0 >> 0x16U) & 0x3FC));
    if ((((temp_r8_2 & temp_r28) ^ 0) | ((temp_r7 & temp_r29) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8_2 | temp_r28);
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) (temp_r7 | temp_r29);
    } else {
        var_r6 = (u8) temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0_2 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_3 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(lbl_8032D6A4 + (M2C_FIELD(arg0, u8 *, 0x11F) * 0x90) + ((temp_r0 >> 0x18U) * 0x24), (u8) (temp_r0_2 >> 8U), var_r5, var_r6, temp_r8_3 != 0, temp_r8_3);
    if (temp_r31 & 0x80000000) {
        inpSetGlobalMIDIDirtyFlag(M2C_FIELD(arg0, u8 *, 0x121), M2C_FIELD(arg0, u8 *, 0x122), temp_r31);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | temp_r31);
}

void mcmdPortamento(void *arg0, void *arg1) {
    u32 sp8;
    u8 temp_r0;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r4_3;

    M2C_FIELD(arg0, u8 *, 0x131) = (u8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x10U);
    sp8 = (u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U;
    if (((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U) & 1) {
        sndConvertMs(&sp8);
    } else {
        sndConvertTicks(&sp8, (s32) arg0);
    }
    M2C_FIELD(arg0, u32 *, 0x134) = sp8;
    temp_r0 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 8U);
    switch ((s32) temp_r0) {                        /* irregular */
    case 0:
        temp_r4 = M2C_FIELD(arg0, u8 *, 0x121);
        if (temp_r4 != 0xFF) {
            inpSetMidiCtrl(0x41U, temp_r4, M2C_FIELD(arg0, u8 *, 0x122), 0U);
        }
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & ~0x400);
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) (M2C_FIELD(arg0, s32 *, 0x114) & ~0);
        return;
    case 1:
        temp_r4_2 = M2C_FIELD(arg0, u8 *, 0x121);
        if (temp_r4_2 != 0xFF) {
            inpSetMidiCtrl(0x41U, temp_r4_2, M2C_FIELD(arg0, u8 *, 0x122), 0x7FU);
        }
    while (1) {
            if ((((M2C_FIELD(arg0, s32 *, 0x118) & 0x400) ^ 0) | ((M2C_FIELD(arg0, s32 *, 0x114) & 0) ^ 0)) == 0) {
                synthInitPortamento(arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 0x400);
            return;
        case 2:
            temp_r4_3 = M2C_FIELD(arg0, u8 *, 0x121);
            if ((temp_r4_3 == 0xFF) || (inpGetMidiCtrl(0x41U, temp_r4_3, M2C_FIELD(arg0, u8 *, 0x122)) <= 0x1F80U)) {
                return;
            }
            continue;
        break;
    }
    }
}

s16 varGet(s32 arg0, u32 arg1, s32 arg2) {
    u32 var_r0;
    u32 temp_r0;

    if (arg1 != 0U) {
        var_r0 = inpGetExCtrl(arg2);
    } else {
        temp_r0 = arg2 & 0x1F;
        if (temp_r0 < 0x10U) {
            var_r0 = M2C_FIELD((arg0 + ((temp_r0 * 4) & 0x3FC)), s32 *, 0xAC);
        } else {
            var_r0 = M2C_FIELD((lbl_8032D664 + ((temp_r0 * 4) & 0x3FC)), s32 *, -0x40);
        }
    }
    return (s16) var_r0;
}

void mcmdVarCalculation(s32 arg0, void *arg1, u8 arg2, M2C_UNK arg_sp0) {
    s32 saved_reg_r30;
    s32 var_r3_2;
    s32 var_r0_2;
    u32 temp_r0_3;
    s32 var_r3_3;
    s32 var_r4;
    s32 var_r0;
    u16 var_r3;
    u32 temp_r0;
    u32 temp_r0_2;
    s32 var_r30;
    u32 temp_r3_2;

    var_r30 = saved_reg_r30;
    if (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x18U) != 0) {
        var_r3 = inpGetExCtrl();
    } else {
        temp_r0 = (u8) M2C_FIELD(arg1, u32 *, 4) & 0x1F;
        if (temp_r0 < 0x10U) {
            var_r3 = (u16) M2C_FIELD((arg0 + ((temp_r0 * 4) & 0x3FC)), s32 *, 0xAC);
        } else {
            var_r3 = (u16) M2C_FIELD((lbl_8032D664 + ((temp_r0 * 4) & 0x3FC)), s32 *, -0x40);
        }
    }
    if (arg2 == 4) {
        var_r3_2 = (s16) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    } else {
        if ((u8) ((M2C_FIELD(arg1, u32 *, 4)) >> 8U) != 0) {
            var_r0 = inpGetExCtrl(arg0);
        } else {
            temp_r0_2 = (u8) ((M2C_FIELD(arg1, u32 *, 4)) >> 0x10U) & 0x1F;
            if (temp_r0_2 < 0x10U) {
                var_r0 = M2C_FIELD((arg0 + ((temp_r0_2 * 4) & 0x3FC)), s32 *, 0xAC);
            } else {
                var_r0 = M2C_FIELD((lbl_8032D664 + ((temp_r0_2 * 4) & 0x3FC)), s32 *, -0x40);
            }
        }
        var_r3_2 = var_r0;
    }
    switch ((s32) arg2) {                           /* irregular */
    case 4:
    case 0:
        var_r30 = var_r3_2;
        var_r30 += (s16) var_r3;
        break;
    case 1:
        var_r30 = (s16) var_r3 - var_r3_2;
        break;
    case 2:
        var_r30 = (s16) var_r3 * var_r3_2;
        break;
    case 3:
        if (var_r3_2 != 0) {
            var_r30 = (s16) var_r3 / var_r3_2;
        } else {
            var_r30 = 0;
        }
        break;
    }
    temp_r3_2 = M2C_FIELD(arg1, u32 *, 0);
    if ((u8) (temp_r3_2 >> 8U) != 0) {
        if (var_r30 < -0x8000) {
            var_r0_2 = -0x8000;
        } else {
            var_r0_2 = 0x7FFF;
            var_r0_2 = var_r30 > 0x7FFF ? var_r0_2 : var_r30;
        }
        inpSetExCtrl(arg0, (s16) var_r0_2);
        return;
    }
    temp_r0_3 = (u8) (temp_r3_2 >> 0x10U) & 0x1F;
    if (temp_r0_3 < 0x10U) {
        if (var_r30 < -0x8000) {
            var_r3_3 = -0x8000;
        } else {
            var_r3_3 = 0x7FFF;
            if (var_r30 <= 0x7FFF) {
                var_r3_3 = var_r30;
            }
        }
        M2C_FIELD((arg0 + ((temp_r0_3 * 4) & 0x3FC)), s32 *, 0xAC) = (s32) (s16) var_r3_3;
        return;
    }
    if (var_r30 < -0x8000) {
        var_r4 = -0x8000;
    } else {
        var_r4 = 0x7FFF;
        if (var_r30 <= 0x7FFF) {
            var_r4 = var_r30;
        }
    }
    M2C_FIELD((lbl_8032D664 + ((temp_r0_3 * 4) & 0x3FC)), s32 *, -0x40) = (s32) (s16) var_r4;
}

void mcmdIfVarCompare(s32 arg0, void *arg1, u8 arg2, M2C_UNK arg_sp0) {
    u8 saved_reg_r31;
    s16 var_r27;
    s16 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 temp_r3;
    u32 temp_r4;
    u32 temp_r4_3;
    u8 temp_r4_2;
    u8 var_r31;

    var_r31 = saved_reg_r31;
    temp_r4 = M2C_FIELD(arg1, u32 *, 0);
    temp_r4_2 = (u8) (temp_r4 >> 0x10U);
    if ((u8) (temp_r4 >> 8U) != 0) {
        var_r27 = inpGetExCtrl((u8 *) arg0, temp_r4_2);
    } else {
        temp_r0 = temp_r4_2 & 0x1F;
        if (temp_r0 < 0x10U) {
            var_r27 = (s16) M2C_FIELD((arg0 + ((temp_r0 * 4) & 0x3FC)), s32 *, 0xAC);
        } else {
            var_r27 = (s16) M2C_FIELD(((u8 *)lbl_8032D664 + ((temp_r0 * 4) & 0x3FC)), s32 *, -0x40);
        }
    }
    temp_r3 = M2C_FIELD(arg1, u32 *, 4);
    if (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x18U) != 0) {
        var_r4 = inpGetExCtrl((u8 *) arg0);
    } else {
        temp_r0_2 = (u8) temp_r3 & 0x1F;
        if (temp_r0_2 < 0x10U) {
            var_r4 = (s16) M2C_FIELD((arg0 + ((temp_r0_2 * 4) & 0x3FC)), s32 *, 0xAC);
        } else {
            var_r4 = (s16) M2C_FIELD(((u8 *)lbl_8032D664 + ((temp_r0_2 * 4) & 0x3FC)), s32 *, -0x40);
        }
    }
    switch ((s32) arg2) {                           /* irregular */
    case 0:
        var_r31 = var_r27 == var_r4;
        break;
    case 1:
        var_r31 = (s32) var_r27 < (s32) var_r4;
        break;
    }
    temp_r4_3 = M2C_FIELD(arg1, u32 *, 4);
    if ((u8) (temp_r4_3 >> 8U) != 0) {
        var_r31 = var_r31 == 0;
    }
    if (var_r31 != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + ((temp_r4_3 >> 0xDU) & 0x7FFF8));
    }
}




 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop


