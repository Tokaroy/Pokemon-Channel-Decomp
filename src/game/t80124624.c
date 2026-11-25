/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK synthForceLowPrecisionUpdate(void *);
extern s32 lbl_80350DD0;
extern s32 lbl_80350DD4;
extern void *lbl_80350DD8;
extern void *lbl_80350DDC;
u16 fn_80119A1C(u8, u8);
s32 dataGetMacro();
M2C_UNK inpResetMidiCtrl(u8, M2C_UNK, M2C_UNK);
M2C_UNK inpResetChannelDefaults(u8, M2C_UNK);
u32 fn_8012E0B4();
void fn_8012E2A4();
extern s32 lbl_80350D60;
extern M2C_UNK lbl_8032CC00;
extern M2C_UNK lbl_80339F00;
extern M2C_UNK *lbl_80350DE8;
extern s32 lbl_80350DEC;
extern s32 lbl_80350DF0;
M2C_UNK fn_8012E0DC(u8, s32);
extern u16 lbl_80350DF4;
extern u8 lbl_80350D68;
extern u8 lbl_80350DF6;
extern u8 lbl_80350DF7;
extern u8 lbl_80350DF8;
extern u8 lbl_80350DF9;
void streamKill();
extern u8 lbl_80350D30;
extern M2C_UNK lbl_8033AE00;
extern M2C_UNK lbl_8033AE40;

void macMakeActive(void *arg0);
void macMakeInactive();
s32 macStart(s16 arg0, u8 arg1, s32 arg2, s16 arg3, u8 arg4, s8 arg5, s8 arg6, u8 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u8 arg_spC, u16 arg_sp10, u16 arg_sp14, u8 arg_sp18, u8 arg_sp1C, u8 arg_sp20, s32 arg_sp24);
void fn_80123514(void);
void fn_8012357C(void);
void vidRemoveVoiceReferences();
s32 fn_801239AC(void *arg0);
u32 fn_801239C0(void *arg0, u32 arg1);
s32 fn_80123AC4(u32 arg0);
void fn_80123B14(void *arg0, u8 arg1, u16 arg5);
s32 fn_80123D60();
void voiceFree(void *arg0);
void synthInitAllocationAids(void);
s32 fn_80124624(s32 arg0);
void fn_80124720(s32 arg0);
void fn_80124938(u32 arg0);
s32 fn_80124B6C(u32 arg0);
void synthKillVoicesByMacroReferences(void *arg0, M2C_UNK arg_sp0);
s32 fn_80124D8C(void *arg0);
void fn_80124E00(void *arg0);
void fn_80124E54();














s32 fn_80124624(s32 arg0) {
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r5_2;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r3 = fn_80123D60(0xFF, 0xFFFF, 1);
    if ((u32) (temp_r3 + 0x10000) != -1U) {
        temp_r31 = temp_r3 * 0x404;
        temp_r5 = (unsigned char *)(lbl_80350D60 + temp_r31);
        M2C_FIELD(temp_r5, s8 *, 0x11C) = 1;
        M2C_FIELD((lbl_80350D60 + temp_r31), s8 *, 0x11D) = 1;
        M2C_FIELD((lbl_80350D60 + temp_r31), s16 *, 0x100) = 0xFFFF;
        vidRemoveVoiceReferences((void *)(lbl_80350D60 + temp_r31), 0xFFFF, temp_r5, 1);
        temp_r5_2 = temp_r3 | 0xFFFF0000 | 0xFF00;
        temp_r4 = (unsigned char *)(lbl_80350D60 + temp_r31);
        M2C_FIELD(temp_r4, s32 *, 0xF4) = temp_r5_2;
        if (fn_8012E0B4(temp_r3, temp_r4, temp_r5_2) != 0U) {
            fn_8012E2A4(temp_r3);
        }
        macMakeInactive(lbl_80350D60 + temp_r31, 2);
        M2C_FIELD((lbl_80350D60 + temp_r31), s32 *, 0x34) = 0;
        fn_80123B14((void *)(lbl_80350D60 + temp_r31), arg0, 0);
    }
    return temp_r3;
}

void fn_80124720(s32 arg0) {
    s32 temp_r29;
    s32 temp_r3_2;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r30;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r6;

    if ((u32) (arg0 + 0x10000) != -1U) {
        if (fn_8012E0B4() != 0U) {
            fn_8012E2A4(arg0);
        }
        temp_r29 = arg0 * 0x404;
        M2C_FIELD((lbl_80350D60 + temp_r29), s32 *, 0xF4) = arg0;
        temp_r30 = (unsigned char *)(lbl_80350D60 + temp_r29);
        macMakeInactive(temp_r30, 2);
        temp_r3 = (u8 *)&lbl_80339F00 + 0x800 + ((M2C_FIELD(temp_r30, s32 *, 0xF4) * 4) & 0x3FC);
        if ((u16) M2C_FIELD(temp_r3, u16 *, 2) == 1) {
            temp_r0 = M2C_FIELD(temp_r3, u8 *, 0);
            if (temp_r0 != 0xFF) {
                M2C_FIELD(((u8 *)&lbl_80339F00 + 0x800 + ((temp_r0 * 4) & 0x3FC)), u8 *, 1) = (u8) M2C_FIELD(temp_r3, u8 *, 1);
            } else {
                *((u8 *)&lbl_80339F00 + 0x900 + M2C_FIELD(temp_r30, u8 *, 0x10C)) = M2C_FIELD(temp_r3, u8 *, 1);
            }
            temp_r0_2 = M2C_FIELD(temp_r3, u8 *, 1);
            if (temp_r0_2 != 0xFF) {
                *((u8 *)&lbl_80339F00 + 0x800 + ((temp_r0_2 * 4) & 0x3FC)) = M2C_FIELD(temp_r3, u8 *, 0);
            } else if ((u8) M2C_FIELD(temp_r3, u8 *, 0) == 0xFF) {
                temp_r6 = (u8 *)&lbl_80339F00 + 0xA00 + (M2C_FIELD(temp_r30, u8 *, 0x10C) * 4);
                temp_r0_3 = M2C_FIELD(temp_r6, u16 *, 2);
                if (temp_r0_3 != -1U) {
                    *((u8 *)&lbl_80339F00 + 0xA00 + ((temp_r0_3 * 4) & 0x3FFFC)) = M2C_FIELD(temp_r6, u16 *, 0);
                } else {
                    lbl_80350DF4 = M2C_FIELD(temp_r6, u16 *, 0);
                }
                temp_r0_4 = M2C_FIELD(temp_r6, u16 *, 0);
                if (temp_r0_4 != -1U) {
                    M2C_FIELD(((u8 *)&lbl_80339F00 + 0xA00 + ((temp_r0_4 * 4) & 0x3FFFC)), u16 *, 2) = (u16) M2C_FIELD(temp_r6, u16 *, 2);
                }
            }
            M2C_FIELD(temp_r3, u16 *, 2) = 0U;
        }
        M2C_FIELD(temp_r30, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r30, u8 *, 0x10C) = 0U;
        temp_r3_2 = M2C_FIELD(temp_r30, s32 *, 0xF4);
        temp_r5 = (u8 *)&lbl_80339F00 + 0xE00 + ((temp_r3_2 * 4) & 0x3FC);
        if ((u16) M2C_FIELD(temp_r5, u16 *, 2) == 0) {
            M2C_FIELD(temp_r5, u16 *, 2) = 1U;
            if ((u8) lbl_80350DF9 != 0xFF) {
                M2C_FIELD(temp_r5, s8 *, 1) = 0xFF;
                M2C_FIELD(temp_r5, u8 *, 0) = (u8) lbl_80350DF8;
                M2C_FIELD(((u8 *)&lbl_80339F00 + 0xE00 + (lbl_80350DF8 * 4)), u8 *, 1) = (u8) temp_r3_2;
            } else {
                lbl_80350DF9 = (u8) temp_r3_2;
                M2C_FIELD(temp_r5, s8 *, 1) = 0xFF;
                M2C_FIELD(temp_r5, u8 *, 0) = 0xFFU;
            }
            lbl_80350DF8 = (u8) temp_r3_2;
            if ((u8) M2C_FIELD(temp_r30, u8 *, 0x11D) != 0) {
                lbl_80350DF7 -= 1;
            } else {
                lbl_80350DF6 -= 1;
            }
        }
        M2C_FIELD(temp_r30, s32 *, 0xF4) = -1;
        M2C_FIELD((lbl_80350D60 + temp_r29), s8 *, 0x11C) = 0;
    }
}

void fn_80124938(u32 arg0) {
    s32 temp_r3_2;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r30;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_r30 = (unsigned char *)(lbl_80350D60 + (arg0 * 0x404));
    if ((u32) M2C_FIELD(temp_r30, u32 *, 0x34) != 0U) {
        vidRemoveVoiceReferences(temp_r30);
        M2C_FIELD(temp_r30, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r30, s32 *, 0x118) & ~3);
        M2C_FIELD(temp_r30, s32 *, 0x114) = (s32) (M2C_FIELD(temp_r30, s32 *, 0x114) & ~0);
        M2C_FIELD(temp_r30, s32 *, 0x110) = 0;
        macMakeInactive(temp_r30, 2);
        temp_r3 = (u8 *)&lbl_80339F00 + 0x800 + ((M2C_FIELD(temp_r30, s32 *, 0xF4) * 4) & 0x3FC);
        if ((u16) M2C_FIELD(temp_r3, u16 *, 2) == 1) {
            temp_r0 = M2C_FIELD(temp_r3, u8 *, 0);
            if (temp_r0 != 0xFF) {
                M2C_FIELD(((u8 *)&lbl_80339F00 + 0x800 + ((temp_r0 * 4) & 0x3FC)), u8 *, 1) = (u8) M2C_FIELD(temp_r3, u8 *, 1);
            } else {
                *((u8 *)&lbl_80339F00 + 0x900 + M2C_FIELD(temp_r30, u8 *, 0x10C)) = M2C_FIELD(temp_r3, u8 *, 1);
            }
            temp_r0_2 = M2C_FIELD(temp_r3, u8 *, 1);
            if (temp_r0_2 != 0xFF) {
                *((u8 *)&lbl_80339F00 + 0x800 + ((temp_r0_2 * 4) & 0x3FC)) = M2C_FIELD(temp_r3, u8 *, 0);
            } else if ((u8) M2C_FIELD(temp_r3, u8 *, 0) == 0xFF) {
                temp_r6 = (u8 *)&lbl_80339F00 + 0xA00 + (M2C_FIELD(temp_r30, u8 *, 0x10C) * 4);
                temp_r0_3 = M2C_FIELD(temp_r6, u16 *, 2);
                if (temp_r0_3 != -1U) {
                    *((u8 *)&lbl_80339F00 + 0xA00 + ((temp_r0_3 * 4) & 0x3FFFC)) = M2C_FIELD(temp_r6, u16 *, 0);
                } else {
                    lbl_80350DF4 = M2C_FIELD(temp_r6, u16 *, 0);
                }
                temp_r0_4 = M2C_FIELD(temp_r6, u16 *, 0);
                if (temp_r0_4 != -1U) {
                    M2C_FIELD(((u8 *)&lbl_80339F00 + 0xA00 + ((temp_r0_4 * 4) & 0x3FFFC)), u16 *, 2) = (u16) M2C_FIELD(temp_r6, u16 *, 2);
                }
            }
            M2C_FIELD(temp_r3, u16 *, 2) = 0U;
        }
        M2C_FIELD(temp_r30, u32 *, 0x34) = 0U;
        M2C_FIELD(temp_r30, u8 *, 0x10C) = 0U;
        temp_r3_2 = M2C_FIELD(temp_r30, s32 *, 0xF4);
        temp_r5 = (u8 *)&lbl_80339F00 + 0xE00 + ((temp_r3_2 * 4) & 0x3FC);
        if ((u16) M2C_FIELD(temp_r5, u16 *, 2) == 0) {
            M2C_FIELD(temp_r5, u16 *, 2) = 1U;
            if ((u8) lbl_80350DF9 != 0xFF) {
                M2C_FIELD(temp_r5, s8 *, 1) = 0xFF;
                M2C_FIELD(temp_r5, u8 *, 0) = (u8) lbl_80350DF8;
                M2C_FIELD(((u8 *)&lbl_80339F00 + 0xE00 + (lbl_80350DF8 * 4)), u8 *, 1) = (u8) temp_r3_2;
            } else {
                lbl_80350DF9 = (u8) temp_r3_2;
                M2C_FIELD(temp_r5, s8 *, 1) = 0xFF;
                M2C_FIELD(temp_r5, u8 *, 0) = 0xFFU;
            }
            lbl_80350DF8 = (u8) temp_r3_2;
            if ((u8) M2C_FIELD(temp_r30, u8 *, 0x11D) != 0) {
                lbl_80350DF7 -= 1;
            } else {
                lbl_80350DF6 -= 1;
            }
        }
        M2C_FIELD(temp_r30, s32 *, 0xF4) = -1;
    }
    if ((u8) M2C_FIELD(temp_r30, u8 *, 0x11C) != 0) {
        streamKill((s32) arg0);
    }
    fn_8012E2A4((s32) arg0);
}

s32 fn_80124B6C(u32 arg0) {
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r31;
    u32 var_r0;
    u32 var_r6;
    u8 *temp_r4;
    u8 *var_r4;

    var_r5 = -1;
    if ((u8) lbl_80350D30 != 0) {
        if ((u32) (arg0 + 0x10000) != -1U) {
            var_r4 = (unsigned char *)(lbl_80350DEC);
loop_7:
            if (var_r4 == NULL) {
                goto block_8;
            }
            temp_r0 = M2C_FIELD(var_r4, u32 *, 8);
            if (temp_r0 == arg0) {

            } else {
                if (temp_r0 <= arg0) {
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                    goto loop_7;
                }
block_8:
                var_r4 = NULL;
            }
            if (var_r4 != NULL) {
                var_r0 = M2C_FIELD(var_r4, u32 *, 0xC);
            } else {
                goto block_11;
            }
        } else {
block_11:
            var_r0 = -1U;
        }
        var_r6 = var_r0;
loop_16:
        if ((u32) (var_r6 + 0x10000) != -1U) {
            temp_r4 = (unsigned char *)(lbl_80350D60 + ((u8) var_r6 * 0x404));
            temp_r31 = M2C_FIELD(temp_r4, u32 *, 0xEC);
            if (var_r6 == (u32) M2C_FIELD(temp_r4, u32 *, 0xF4)) {
                fn_80124938((u32) (u8) var_r6);
                var_r5 = 0;
            }
            var_r6 = temp_r31;
            goto loop_16;
        }
    }
    return var_r5;
}

void synthKillVoicesByMacroReferences(void *arg0, M2C_UNK arg_sp0) {
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r29;
    u16 temp_r3_2;
    u16 var_r26;
    u32 var_r27;
    u32 var_r27_2;
    u32 var_r29_2;
    u8 *temp_r3;
    u8 *temp_r3_3;
    u8 *temp_r4;
    u8 *var_r30;

    var_r30 = arg0;
    var_r27 = 0U;
    var_r29 = 0;
loop_5:
    if (var_r27 < (u8) M2C_FIELD(&lbl_8032CC00, u8 *, 0x210)) {
        temp_r3 = (unsigned char *)(lbl_80350D60 + var_r29);
        if (((u32) M2C_FIELD(temp_r3, u32 *, 0x34) == 0U) && ((u8) M2C_FIELD(temp_r3, u8 *, 0x11C) == 0)) {
            fn_80124938(var_r27);
        }
        var_r29 += 0x404;
        var_r27 += 1;
        goto loop_5;
    }
loop_25:
    temp_r3_2 = M2C_FIELD(var_r30, u16 *, 0);
    if (temp_r3_2 != -1U) {
        if (temp_r3_2 & 0x8000) {
            var_r26 = temp_r3_2 & 0x3FFF;
loop_16:
            if (var_r26 <= (u16) M2C_FIELD(var_r30, u16 *, 2)) {
                var_r27_2 = 0U;
                var_r28 = 0;
loop_14:
                if (var_r27_2 < (u8) M2C_FIELD(&lbl_8032CC00, u8 *, 0x210)) {
                    temp_r3_3 = (unsigned char *)(lbl_80350D60 + var_r28);
                    if (((u32) M2C_FIELD(temp_r3_3, u32 *, 0x34) != 0U) && (var_r26 == (u16) M2C_FIELD(temp_r3_3, u16 *, 0x102))) {
                        fn_80124938(var_r27_2);
                    }
                    var_r28 += 0x404;
                    var_r27_2 += 1;
                    goto loop_14;
                }
                var_r26 += 1;
                goto loop_16;
            }
            var_r30 += 4;
        } else {
            var_r29_2 = 0U;
            var_r28_2 = 0;
loop_23:
            if (var_r29_2 < (u8) M2C_FIELD(&lbl_8032CC00, u8 *, 0x210)) {
                temp_r4 = (unsigned char *)(lbl_80350D60 + var_r28_2);
                if (((u32) M2C_FIELD(temp_r4, u32 *, 0x34) != 0U) && ((u16) M2C_FIELD(var_r30, u16 *, 0) == (u16) M2C_FIELD(temp_r4, u16 *, 0x102))) {
                    fn_80124938(var_r29_2);
                }
                var_r28_2 += 0x404;
                var_r29_2 += 1;
                goto loop_23;
            }
            var_r30 += 2;
        }
        goto loop_25;
    }
}

#pragma push
#pragma peephole off
s32 fn_80124D8C(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xF4);
    if ((u32) (temp_r4 + 0x10000) != -1U) {
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x121);
        if (temp_r5 != 0xFF) {
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x122);
            if (temp_r0 == 0xFF) {
                if ((u8) *((u8 *)&lbl_8033AE00 + (u8) temp_r4) == (u8) temp_r4) {
                    return 1;
                }
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 0;
            }
            if ((u8) temp_r4 == (u8) *((u8 *)&lbl_8033AE40 + ((temp_r0 * 0x10) & 0xFF0) + temp_r5)) {
                return 1;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}
#pragma pop

void fn_80124E00(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xF4);
    if ((u32) (temp_r4 + 0x10000) != -1U) {
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x121);
        if (temp_r5 != 0xFF) {
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x122);
            if (temp_r0 == 0xFF) {
                *((u8 *)&lbl_8033AE00 + (u8) temp_r4) = (u8) temp_r4;
                return;
            }
            *((u8 *)&lbl_8033AE40 + ((temp_r0 * 0x10) & 0xFF0) + temp_r5) = (u8) temp_r4;
        }
    }
}

void fn_80124E54(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r5;
    u8 *temp_r3;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (((u32) (temp_r4 + 0x10000) != -1U) && (temp_r5 = M2C_FIELD(arg0, u8 *, 0x121), ((temp_r5 == 0xFF) == 0))) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x122);
        if (temp_r0 == 0xFF) {
            if ((u8) *((u8 *)&lbl_8033AE00 + (u8) temp_r4) == (u8) temp_r4) {
                *((u8 *)&lbl_8033AE00 + (u8) temp_r4) = 0xFF;
            }
        } else {
            temp_r3 = (u8 *)&lbl_8033AE40 + ((temp_r0 * 0x10) & 0xFF0);
            if ((u8) temp_r4 == (u8) *(temp_r3 + temp_r5)) {
                *(temp_r3 + temp_r5) = 0xFF;
            }
        }
    }
}
