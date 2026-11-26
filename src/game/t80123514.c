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
M2C_UNK fn_8012E2A4(u8);
extern s32 lbl_80350D60;
extern M2C_UNK lbl_8032CC00[];
extern M2C_UNK lbl_80339F00[];
extern M2C_UNK *lbl_80350DE8;
extern s32 lbl_80350DEC;
extern s32 lbl_80350DF0;
void fn_8012E0DC();
extern u16 lbl_80350DF4;
extern u8 lbl_80350D68;
extern u8 lbl_80350DF6;
extern u8 lbl_80350DF7;
extern u8 lbl_80350DF8;
extern u8 lbl_80350DF9;
M2C_UNK streamKill(s32);
extern u8 lbl_80350D30;
extern M2C_UNK lbl_8033AE00;
extern M2C_UNK lbl_8033AE40;

void macMakeActive(void *arg0);
void macMakeInactive();
s32 macStart(s16 arg0, u8 arg1, s32 arg2, s16 arg3, u8 arg4, s8 arg5, s8 arg6, u8 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u8 arg_spC, u16 arg_sp10, u16 arg_sp14, u8 arg_sp18, u8 arg_sp1C, u8 arg_sp20, s32 arg_sp24);
void fn_80123514(void);
void fn_8012357C(void);
void vidRemoveVoiceReferences(void *arg0);
s32 fn_801239AC(void *arg0);
u32 fn_801239C0(void *arg0, u32 arg1);
s32 fn_80123AC4(u32 arg0);
void fn_80123B14(void *arg0, u8 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80123D60(u8 arg0, u8 arg1, u16 arg2, u8 arg3, M2C_UNK arg_sp0);
void voiceFree(void *arg0);
void synthInitAllocationAids(void);
s32 fn_80124624(s32 arg0);
void fn_80124720(s32 arg0);
void fn_80124938(s32 arg0);
s32 fn_80124B6C(u32 arg0);
void synthKillVoicesByMacroReferences(void *arg0, M2C_UNK arg_sp0);
s32 fn_80124D8C(void *arg0);
void fn_80124E00(void *arg0);
void fn_80124E54();




void fn_80123514(void) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r9;
    int var_r10;

    lbl_80350DDC = 0;
    var_r9 = 0;
    var_r10 = 0U;
    lbl_80350DD8 = 0;
    lbl_80350DD4 = 0;
    lbl_80350DD0 = 0;
    while (1) {
        if (var_r10 < (u8) M2C_FIELD((u16)lbl_8032CC00, u8 *, 0x210)) {
            temp_r3 = var_r9 + 0x4C;
            temp_r0 = var_r9 + 0xAA;
            /* draft: did not compile: *(lbl_80350D60 + (var_r9 + 0x34)) = 0; */
            var_r9 += 0x404;
            var_r10 += 1;
            /* draft: did not compile: *(lbl_80350D60 + temp_r3) = 2; */
            /* draft: did not compile: *(lbl_80350D60 + temp_r0) = 0; */
            continue;
        }
        break;
    }
}

void fn_8012357C(void) {
    M2C_UNK **temp_r3_7;
    u8 *temp_r3_6;
    M2C_UNK *var_r3;
    u8 var_ctr;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    M2C_UNK **var_r6;
    u8 *temp_r3;

    var_r3 = lbl_80339F00;
    lbl_80350DF0 = 0;
    var_r6 = NULL;
    lbl_80350DEC = 0;
    lbl_80350DE8 = lbl_80339F00;
    var_ctr = 0x10;
    do {
        M2C_FIELD(var_r3, M2C_UNK ***, 4) = var_r6;
        if (var_r6 != NULL) {
            *var_r6 = var_r3;
        }
        M2C_FIELD(var_r3, M2C_UNK **, 0x14) = var_r3;
        temp_r3 = (unsigned char *)(var_r3 + 0x10);
        if (var_r3 != NULL) {
            M2C_FIELD(var_r3, u8 **, 0) = temp_r3;
        }
        M2C_FIELD(temp_r3, u8 **, 0x14) = temp_r3;
        temp_r3_2 = temp_r3 + 0x10;
        if (temp_r3 != NULL) {
            M2C_FIELD(var_r3, u8 **, 0x10) = temp_r3_2;
        }
        M2C_FIELD(temp_r3_2, u8 **, 0x14) = temp_r3_2;
        temp_r3_3 = temp_r3_2 + 0x10;
        if (temp_r3_2 != NULL) {
            M2C_FIELD(temp_r3, u8 **, 0x10) = temp_r3_3;
        }
        M2C_FIELD(temp_r3_3, u8 **, 0x14) = temp_r3_3;
        temp_r3_4 = temp_r3_3 + 0x10;
        if (temp_r3_3 != NULL) {
            M2C_FIELD(temp_r3_2, u8 **, 0x10) = temp_r3_4;
        }
        M2C_FIELD(temp_r3_4, u8 **, 0x14) = temp_r3_4;
        temp_r3_5 = temp_r3_4 + 0x10;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(temp_r3_3, u8 **, 0x10) = temp_r3_5;
        }
        M2C_FIELD(temp_r3_5, u8 **, 0x14) = temp_r3_5;
        temp_r3_6 = temp_r3_5 + 0x10;
        if (temp_r3_5 != NULL) {
            M2C_FIELD(temp_r3_4, u8 **, 0x10) = temp_r3_6;
        }
        M2C_FIELD(temp_r3_6, u8 **, 0x14) = temp_r3_6;
        temp_r3_7 = (long **)(temp_r3_6 + 0x10);
        if (temp_r3_6 != NULL) {
            M2C_FIELD(temp_r3_5, M2C_UNK ***, 0x10) = temp_r3_7;
        }
        var_r6 = temp_r3_7;
        var_r3 = (long *)(temp_r3_7 + 0x10);
        var_ctr -= 1;
    } while (var_ctr != 0);
    M2C_FIELD(temp_r3_6, s32 *, 0x10) = 0;
}

void vidRemoveVoiceReferences(void *arg0) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5;
    u8 *temp_r3_9;
    u8 *temp_r3_7;
    u8 **temp_r4_5;
    u8 **temp_r4_7;
    u8 **temp_r4_9;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 **temp_r4_3;
    u8 *temp_r3_8;
    u8 **temp_r4;
    u8 *temp_r4_10;
    u8 *temp_r4_2;
    u8 *temp_r4_4;
    u8 *temp_r4_6;
    u8 *temp_r4_8;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0xF4) + 0x10000) != 0xFFFFU) {
        fn_80124E54(arg0);
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xF0);
        if ((u32) (temp_r3 + 0x10000) != 0xFFFFU) {
            M2C_FIELD((lbl_80350D60 + ((u8) temp_r3 * 0x404)), s32 *, 0xEC) = (s32) M2C_FIELD(arg0, s32 *, 0xEC);
            temp_r3_2 = M2C_FIELD(arg0, s32 *, 0xEC);
            if ((u32) (temp_r3_2 + 0x10000) != 0xFFFFU) {
                M2C_FIELD((lbl_80350D60 + ((u8) temp_r3_2 * 0x404)), s32 *, 0xF0) = (s32) M2C_FIELD(arg0, s32 *, 0xF0);
            }
            temp_r3_3 = M2C_FIELD(arg0, u8 **, 0xF8);
            temp_r4 = M2C_FIELD(temp_r3_3, u8 ***, 4);
            if (temp_r4 != NULL) {
                *temp_r4 = M2C_FIELD(temp_r3_3, u8 **, 0);
            } else {
                lbl_80350DEC = (long)(M2C_FIELD(temp_r3_3, u8 **, 0));
            }
            temp_r3_4 = M2C_FIELD(arg0, u8 **, 0xF8);
            temp_r4_2 = M2C_FIELD(temp_r3_4, u8 **, 0);
            if (temp_r4_2 != NULL) {
                M2C_FIELD(temp_r4_2, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r3_4, u8 ***, 4);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 **, 0) = (u8 *) lbl_80350DE8;
            if ((u8 *) lbl_80350DE8 != NULL) {
                M2C_FIELD(lbl_80350DE8, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0xF8);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 ***, 4) = NULL;
            lbl_80350DE8 = (long *)(M2C_FIELD(arg0, u8 **, 0xF8));
            M2C_FIELD(arg0, u8 **, 0xF8) = NULL;
            return;
        }
        temp_r5 = M2C_FIELD(arg0, s32 *, 0xEC);
        if ((u32) (temp_r5 + 0x10000) != 0xFFFFU) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), s32 *, 0xC) = temp_r5;
            M2C_FIELD((lbl_80350D60 + ((u8) M2C_FIELD(arg0, s32 *, 0xEC) * 0x404)), s32 *, 0xF0) = -1;
            M2C_FIELD((lbl_80350D60 + ((u8) M2C_FIELD(arg0, s32 *, 0xEC) * 0x404)), u8 **, 0xFC) = (u8 *) M2C_FIELD(arg0, u8 **, 0xFC);
            temp_r3_5 = M2C_FIELD(arg0, u8 **, 0xF8);
            if (temp_r3_5 != (u8 *) M2C_FIELD(arg0, u8 **, 0xFC)) {
                temp_r4_3 = M2C_FIELD(temp_r3_5, u8 ***, 4);
                if (temp_r4_3 != NULL) {
                    *temp_r4_3 = M2C_FIELD(temp_r3_5, u8 **, 0);
                } else {
                    lbl_80350DEC = (long)(M2C_FIELD(temp_r3_5, u8 **, 0));
                }
                temp_r3_6 = M2C_FIELD(arg0, u8 **, 0xF8);
                temp_r4_4 = M2C_FIELD(temp_r3_6, u8 **, 0);
                if (temp_r4_4 != NULL) {
                    M2C_FIELD(temp_r4_4, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r3_6, u8 ***, 4);
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 **, 0) = (u8 *) lbl_80350DE8;
                if ((u8 *) lbl_80350DE8 != NULL) {
                    M2C_FIELD(lbl_80350DE8, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0xF8);
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 ***, 4) = NULL;
                lbl_80350DE8 = (long *)(M2C_FIELD(arg0, u8 **, 0xF8));
                M2C_FIELD(arg0, u8 **, 0xF8) = NULL;
            }
            M2C_FIELD(arg0, u8 **, 0xF8) = NULL;
            M2C_FIELD(arg0, u8 **, 0xFC) = NULL;
            return;
        }
        temp_r3_7 = M2C_FIELD(arg0, u8 **, 0xF8);
        if (temp_r3_7 != (u8 *) M2C_FIELD(arg0, u8 **, 0xFC)) {
            temp_r4_5 = M2C_FIELD(temp_r3_7, u8 ***, 4);
            if (temp_r4_5 != NULL) {
                *temp_r4_5 = M2C_FIELD(temp_r3_7, u8 **, 0);
            } else {
                lbl_80350DEC = (long)(M2C_FIELD(temp_r3_7, u8 **, 0));
            }
            temp_r3_8 = M2C_FIELD(arg0, u8 **, 0xF8);
            temp_r4_6 = M2C_FIELD(temp_r3_8, u8 **, 0);
            if (temp_r4_6 != NULL) {
                M2C_FIELD(temp_r4_6, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r3_8, u8 ***, 4);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 **, 0) = (u8 *) lbl_80350DE8;
            if ((u8 *) lbl_80350DE8 != NULL) {
                M2C_FIELD(lbl_80350DE8, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0xF8);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 ***, 4) = NULL;
            lbl_80350DE8 = (long *)(M2C_FIELD(arg0, u8 **, 0xF8));
            M2C_FIELD(arg0, u8 **, 0xF8) = NULL;
            temp_r3_9 = M2C_FIELD(arg0, u8 **, 0xFC);
            temp_r4_7 = M2C_FIELD(temp_r3_9, u8 ***, 4);
            if (temp_r4_7 != NULL) {
                *temp_r4_7 = M2C_FIELD(temp_r3_9, u8 **, 0);
            } else {
                lbl_80350DEC = (long)(M2C_FIELD(temp_r3_9, u8 **, 0));
            }
            temp_r3_10 = M2C_FIELD(arg0, u8 **, 0xFC);
            temp_r4_8 = M2C_FIELD(temp_r3_10, u8 **, 0);
            if (temp_r4_8 != NULL) {
                M2C_FIELD(temp_r4_8, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r3_10, u8 ***, 4);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC), u8 **, 0) = (u8 *) lbl_80350DE8;
            if ((u8 *) lbl_80350DE8 != NULL) {
                M2C_FIELD(lbl_80350DE8, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0xFC);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC), u8 ***, 4) = NULL;
            lbl_80350DE8 = (long *)(M2C_FIELD(arg0, u8 **, 0xFC));
            M2C_FIELD(arg0, u8 **, 0xFC) = NULL;
            return;
        }
        temp_r4_9 = M2C_FIELD(temp_r3_7, u8 ***, 4);
        if (temp_r4_9 != NULL) {
            *temp_r4_9 = M2C_FIELD(temp_r3_7, u8 **, 0);
        } else {
            lbl_80350DEC = (long)(M2C_FIELD(temp_r3_7, u8 **, 0));
        }
        temp_r3_11 = M2C_FIELD(arg0, u8 **, 0xF8);
        temp_r4_10 = M2C_FIELD(temp_r3_11, u8 **, 0);
        if (temp_r4_10 != NULL) {
            M2C_FIELD(temp_r4_10, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r3_11, u8 ***, 4);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 **, 0) = (u8 *) lbl_80350DE8;
        if ((u8 *) lbl_80350DE8 != NULL) {
            M2C_FIELD(lbl_80350DE8, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0xF8);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF8), u8 ***, 4) = NULL;
        lbl_80350DE8 = (long *)(M2C_FIELD(arg0, u8 **, 0xF8));
        M2C_FIELD(arg0, u8 **, 0xF8) = NULL;
        M2C_FIELD(arg0, u8 **, 0xFC) = NULL;
    }
}

s32 fn_801239AC(void *arg0) {
    M2C_FIELD(arg0, void **, 0xFC) = (void *) M2C_FIELD(arg0, void **, 0xF8);
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), s32 *, 8);
}

u32 fn_801239C0(void *arg0, u32 arg1) {
    M2C_UNK *temp_r5_3;
    u32 var_r6;
    M2C_UNK *var_r0;
    M2C_UNK *var_r7;
    M2C_UNK *var_r8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u32 temp_r0;
    u32 temp_r5;
    u32 temp_r5_2;
    M2C_UNK *temp_r9;
    u32 var_r6_2;
    u32 var_r6_3;

    var_r6_2 = lbl_80350DF0;
    do {
        temp_r5 = var_r6_2;
        temp_cr0_eq = (u32) (var_r6_2 + 0x10000) == -1U;
        var_r6_2 += 1;
    } while (temp_cr0_eq != 0);
    lbl_80350DF0 = var_r6_2;
    var_r6 = temp_r5;
    var_r7 = (long *)(lbl_80350DEC);
    var_r8 = NULL;
    while (1) {
        if (var_r7 != NULL) {
            temp_r0 = M2C_FIELD(var_r7, u32 *, 8);
            if (temp_r0 <= var_r6) {
                if (temp_r0 == var_r6) {
                    var_r6_3 = lbl_80350DF0;
                    do {
                        temp_r5_2 = var_r6_3;
                        temp_cr0_eq_2 = (u32) (var_r6_3 + 0x10000) == -1U;
                        var_r6_3 += 1;
                    } while (temp_cr0_eq_2 != 0);
                    lbl_80350DF0 = var_r6_3;
                    var_r6 = temp_r5_2;
                }
                var_r8 = var_r7;
                var_r7 = M2C_FIELD(var_r7, M2C_UNK **, 0);
                continue;
            }
        }
        break;
    }
    temp_r9 = lbl_80350DE8;
    if ((M2C_UNK *) lbl_80350DE8 == NULL) {
        return -1U;
    }
    temp_r5_3 = M2C_FIELD(lbl_80350DE8, M2C_UNK **, 0);
    lbl_80350DE8 = temp_r5_3;
    if (temp_r5_3 != NULL) {
        M2C_FIELD(temp_r5_3, s32 *, 4) = 0;
    }
    if (var_r8 == NULL) {
        lbl_80350DEC = (long)(temp_r9);
    } else {
        *var_r8 = (long)(temp_r9);
    }
    M2C_FIELD(temp_r9, M2C_UNK **, 4) = var_r8;
    M2C_FIELD(temp_r9, M2C_UNK **, 0) = var_r7;
    if (var_r7 != NULL) {
        M2C_FIELD(var_r7, M2C_UNK **, 4) = temp_r9;
    }
    M2C_FIELD(temp_r9, u32 *, 8) = var_r6;
    M2C_FIELD(temp_r9, u32 *, 0xC) = (u32) M2C_FIELD(arg0, u32 *, 0xF4);
    if (arg1 != 0U) {
        var_r0 = temp_r9;
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = var_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0xF8) = temp_r9;
    if (arg1 != 0U) {
        return var_r6;
    }
    return M2C_FIELD(arg0, u32 *, 0xF4);
}

s32 fn_80123AC4(u32 arg0) {
    u32 temp_r0;
    u8 *var_r4;

    if ((u32) (arg0 + 0x10000) != 0xFFFFU) {
        var_r4 = (unsigned char *)(lbl_80350DEC);
        while (1) {
            if (var_r4 == NULL) {
                goto block_7;
            }
            temp_r0 = M2C_FIELD(var_r4, u32 *, 8);
            if (temp_r0 == arg0) {

            } else {
                if (arg0 >= temp_r0) {
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                    continue;
                }
block_7:
                var_r4 = NULL;
            }
            break;
        }
        if (var_r4 != NULL) {
            return M2C_FIELD(var_r4, s32 *, 0xC);
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}

void fn_80123B14(void *arg0, u8 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u16 temp_r0;
    s32 temp_r10_2;
    s32 temp_r7;
    s32 temp_r9_3;
    s32 var_r8;
    u16 temp_r7_4;
    u16 temp_r7_5;
    u8 *temp_r9_2;
    u32 temp_r10;
    u32 temp_r11;
    u8 temp_r7_2;
    u8 temp_r7_3;
    u8 *temp_r12;
    u8 *temp_r12_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_r9;
    u16 var_r31;
    s32 temp_r10_3;

    var_r8 = arg5;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF4);
    temp_r7 = (temp_r0 * 4) & 0x3FC;
    if ((u16) M2C_FIELD((temp_r9 = (u8 *)lbl_80339F00 + 0x800 + temp_r7), u16 *, 2) == 1) {
        temp_r11 = M2C_FIELD(arg0, u8 *, 0x10C);
        if (temp_r11 != arg1) {
            temp_r6 = (u8 *)lbl_80339F00 + 0x800 + temp_r7;
            if ((u16) M2C_FIELD(temp_r6, u16 *, 2) == 1) {
                temp_r7_2 = M2C_FIELD(temp_r6, u8 *, 0);
                if (temp_r7_2 != 0xFF) {
                    M2C_FIELD(((u8 *)lbl_80339F00 + 0x800 + ((temp_r7_2 * 4) & 0x3FC)), u8 *, 1) = (u8) M2C_FIELD(temp_r6, u8 *, 1);
                } else {
                    *((u8 *)lbl_80339F00 + 0x900 + temp_r11) = M2C_FIELD(temp_r6, u8 *, 1);
                }
                temp_r7_3 = M2C_FIELD(temp_r6, u8 *, 1);
                if (temp_r7_3 != 0xFF) {
                    *((u8 *)lbl_80339F00 + 0x800 + ((temp_r7_3 * 4) & 0x3FC)) = M2C_FIELD(temp_r6, u8 *, 0);
                } else if ((u8) M2C_FIELD(temp_r6, u8 *, 0) == 0xFF) {
                    temp_r12 = (u8 *)lbl_80339F00 + 0xA00 + (M2C_FIELD(arg0, u8 *, 0x10C) * 4);
                    temp_r7_4 = M2C_FIELD((s32)temp_r12, u16 *, 2);
                    if (temp_r7_4 != 0xFFFFU) {
                        *((u8 *)lbl_80339F00 + 0xA00 + ((temp_r7_4 * 4) & 0x3FFFC)) = M2C_FIELD(temp_r12, u16 *, 0);
                    } else {
                        lbl_80350DF4 = M2C_FIELD(temp_r12, u16 *, 0);
                    }
                    temp_r7_5 = M2C_FIELD(temp_r12, u16 *, 0);
                    if (temp_r7_5 != 0xFFFFU) {
                        M2C_FIELD(((u8 *)lbl_80339F00 + 0xA00 + ((temp_r7_5 * 4) & 0x3FFFC)), u16 *, 2) = (u16) M2C_FIELD(temp_r12, u16 *, 2);
                    }
                }
                M2C_FIELD(temp_r6, u16 *, 2) = 0U;
            }
            goto block_15;
        }
    } else {
block_15:
        M2C_FIELD(temp_r9, u16 *, 2) = 1U;
        temp_r6_2 = (u8 *)lbl_80339F00 + 0x900;
        temp_r10 = *(temp_r6_2 + arg1);
        M2C_FIELD(temp_r9, u8 *, 1) = temp_r10;
        M2C_FIELD(temp_r9, s8 *, 0) = 0xFF;
        if (temp_r10 != 0xFF) {
            *((u8 *)lbl_80339F00 + 0x800 + (temp_r10 * 4)) = (u8) temp_r0;
        } else if ((u16) lbl_80350DF4 != -1U) {
            if (arg1 >= (s32) lbl_80350DF4) {
                var_r31 = lbl_80350DF4;
                while (1) {
                    if (var_r31 != -1U) {
                        if ((s32) var_r31 <= (s32) arg1) {
                            var_r8 = (s32) var_r31;
                            var_r31 = *((u8 *)lbl_80339F00 + 0xA00 + ((var_r31 * 4) & 0x3FFFC));
                            continue;
                        }
                    }
                    break;
                }
                temp_r9_2 = (u8 *)lbl_80339F00 + 0xA00;
                *(temp_r9_2 + ((var_r8 * 4) & 0x3FFFC)) = (s16) arg1;
                temp_r10_2 = arg1 * 4;
                temp_r12_2 = temp_r9_2 + 2;
                *(temp_r12_2 + temp_r10_2) = (s16) var_r8;
                *(temp_r9_2 + temp_r10_2) = var_r31;
                if (var_r31 != -1U) {
                    *(temp_r12_2 + ((var_r31 * 4) & 0x3FFFC)) = (s16) arg1;
                }
            } else {
                temp_r8 = (u8 *)lbl_80339F00 + 0xA00;
                temp_r10_3 = arg1 * 4;
                *(temp_r8 + temp_r10_3) = lbl_80350DF4;
                temp_r8_2 = temp_r8 + 2;
                *(temp_r8_2 + temp_r10_3) = 0xFFFF;
                *(temp_r8_2 + ((lbl_80350DF4 * 4) & 0x3FFFC)) = (s16) arg1;
                lbl_80350DF4 = (u16) arg1;
            }
        } else {
            temp_r9_3 = arg1 * 4;
            lbl_80350DF4 = (u16) arg1;
            *(temp_r5 + temp_r9_3) = 0xFFFF;
            temp_r5 = (u8 *)lbl_80339F00 + 0xA00;
            M2C_FIELD((temp_r5 + temp_r9_3), s16 *, 2) = 0xFFFF;
        }
        *(s32 *)((u8 *)temp_r6_2 + arg1) = (u8) temp_r0;
        M2C_FIELD(arg0, u8 *, 0x10C) = arg1;
        fn_8012E0DC((s32) M2C_FIELD(arg0, s32 *, 0xF4));
    }
}

s32 fn_80123D60(u8 arg0, u8 arg1, u16 arg2, u8 arg3, M2C_UNK arg_sp0) {
    s32 var_r29;
    s32 var_r30;
    u16 var_r10;
    u16 var_r22;
    u32 var_r28;
    u32 var_r9;
    u32 var_r9_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r23;
    u8 var_r23_2;
    u8 var_r31;
    u8 *temp_r10;
    u8 *temp_r22;
    u8 *temp_r3;
    u8 *temp_r5;

    if ((u8) lbl_80350D68 == 0) {
        if (arg3 != 0) {
            var_r9 = 0U;
            if (((u8) lbl_80350DF7 >= M2C_FIELD(lbl_8032CC00, u8 *, 0x212)) && ((u8) M2C_FIELD(lbl_8032CC00, u8 *, 0x210) > (u8) M2C_FIELD(lbl_8032CC00, u8 *, 0x212))) {
                var_r9 = 1U;
            }
            var_r28 = var_r9;
            if ((u8) M2C_FIELD(lbl_8032CC00, u8 *, 0x212) > arg1) {
                goto block_11;
            }
            goto block_39;
        }
        var_r9_2 = 0U;
        if (((u8) lbl_80350DF6 >= (u8) M2C_FIELD(lbl_8032CC00, u8 *, 0x211)) && ((u8) M2C_FIELD(lbl_8032CC00, u8 *, 0x210) > M2C_FIELD(lbl_8032CC00, u8 *, 0x211))) {
            var_r9_2 = 1U;
        }
        var_r28 = var_r9_2;
        if ((u8) M2C_FIELD(lbl_8032CC00, u8 *, 0x211) > arg1) {
block_11:
            var_r22 = lbl_80350DF4;
            var_r30 = 0;
            var_r29 = -1;
            while ((var_r22 != -1U) && ((s32) arg0 >= (s32) var_r22) && (var_r29 == -1)) {
                var_r31 = *((u8 *)lbl_80339F00 + 0x900 + var_r22);
                while (1) {
                    if ((s32) var_r31 != 0xFF) {
                        temp_r10 = (unsigned char *)(lbl_80350D60 + (var_r31 * 0x404));
                        if (arg2 == (u16) M2C_FIELD(temp_r10, u16 *, 0x100)) {
                            var_r30 += 1;
                            if (((u8) M2C_FIELD(temp_r10, u8 *, 0x11C) == 0) && ((var_r28 == 0U) || (arg3 == (u8) M2C_FIELD(temp_r10, u8 *, 0x11D))) && ((((M2C_FIELD(temp_r10, s32 *, 0x118) & 2) ^ 0) | ((M2C_FIELD(temp_r10, s32 *, 0x114) & 0) ^ 0)) == 0)) {
                                if (var_r29 != -1) {
                                    if (0 /* draft: did not compile */) {
                                        var_r29 = (s32) var_r31;
                                    }
                                } else {
                                    var_r29 = (s32) var_r31;
                                }
                            }
                        }
                        var_r31 = *((u8 *)lbl_80339F00 + 0x800 + ((var_r31 * 4) + 1));
                        continue;
                    }
                    break;
                }
                var_r22 = *((u8 *)lbl_80339F00 + 0xA00 + (var_r22 * 4));
            }
            if (var_r30 < (s32) arg1) {
                while (1) {
                    if ((var_r22 != -1U) && (var_r30 < (s32) arg1)) {
                        var_r23 = *((u8 *)lbl_80339F00 + 0x900 + var_r22);
                        while ((s32) var_r23 != 0xFF) {
                            if (0 /* draft: did not compile */) {
                                var_r30 += 1;
                            }
                            var_r23 = *((u8 *)lbl_80339F00 + 0x800 + ((var_r23 * 4) + 1));
                        }
                        var_r22 = *((u8 *)lbl_80339F00 + 0xA00 + (var_r22 * 4));
                        continue;
                    }
                    break;
                }
                if (var_r30 < (s32) arg1) {
                    goto block_39;
                }
                goto block_63;
            }
            goto block_63;
        }
block_39:
        if (((u8) lbl_80350DF9 != 0xFF) && (var_r28 == 0U)) {
            var_r29 = (s32) lbl_80350DF9;
            goto block_63;
        }
        var_r10 = lbl_80350DF4;
        if ((s32) arg0 < (s32) var_r10) {
            return -1;
        }
        var_r29 = -1;
        while ((var_r10 != -1U) && ((s32) arg0 >= (s32) var_r10) && (var_r29 == -1)) {
            var_r23_2 = *((u8 *)lbl_80339F00 + 0x900 + var_r10);
            while ((s32) var_r23_2 != 0xFF) {
                temp_r22 = (unsigned char *)(lbl_80350D60 + (var_r23_2 * 0x404));
                if (((u8) M2C_FIELD(temp_r22, u8 *, 0x11C) == 0) && ((var_r28 == 0U) || (arg3 == (u8) M2C_FIELD(temp_r22, u8 *, 0x11D))) && ((((M2C_FIELD(temp_r22, s32 *, 0x118) & 2) ^ 0) | ((M2C_FIELD(temp_r22, s32 *, 0x114) & 0) ^ 0)) == 0)) {
                    if (var_r29 != -1) {
                        if (0 /* draft: did not compile */) {
                            var_r29 = (s32) var_r23_2;
                        }
                    } else {
                        var_r29 = (s32) var_r23_2;
                    }
                }
                var_r23_2 = *((u8 *)lbl_80339F00 + 0x800 + ((var_r23_2 * 4) + 1));
            }
            var_r10 = *((u8 *)lbl_80339F00 + 0xA00 + (var_r10 * 4));
        }
        if (var_r29 == -1) {
            return -1;
        }
        if ((u8) M2C_FIELD((lbl_80350D60 + (var_r29 * 0x404)), u8 *, 0x10C) <= arg0) {
block_63:
            if (var_r29 != -1) {
                temp_r3 = (u8 *)lbl_80339F00 + 0xE00;
                temp_r5 = temp_r3 + (var_r29 * 4);
                if ((u16) M2C_FIELD(temp_r5, u16 *, 2) == 1) {
                    temp_r0 = M2C_FIELD(temp_r5, u8 *, 0);
                    if ((s32) temp_r0 != 0xFF) {
                        M2C_FIELD((temp_r3 + (temp_r0 * 4)), u8 *, 1) = (u8) M2C_FIELD(temp_r5, u8 *, 1);
                    } else {
                        lbl_80350DF9 = M2C_FIELD(temp_r5, u8 *, 1);
                    }
                    temp_r0_2 = M2C_FIELD(temp_r5, u8 *, 1);
                    if ((s32) temp_r0_2 != 0xFF) {
                        *((u8 *)lbl_80339F00 + 0xE00 + (temp_r0_2 * 4)) = M2C_FIELD(temp_r5, u8 *, 0);
                    }
                    if (var_r29 == (s32) lbl_80350DF8) {
                        lbl_80350DF8 = M2C_FIELD(temp_r5, u8 *, 0);
                    }
                    M2C_FIELD(temp_r5, u16 *, 2) = 0U;
                } else if ((u8) M2C_FIELD((lbl_80350D60 + (var_r29 * 0x404)), u8 *, 0x11D) != 0) {
                    lbl_80350DF7 -= 1;
                } else {
                    lbl_80350DF6 -= 1;
                }
                if (arg3 != 0) {
                    lbl_80350DF7 += 1;
                }
                if (arg3 == 0) {
                    lbl_80350DF6 += 1;
                }
                return var_r29;
            }
            goto block_81;
        }
        goto block_81;
    }
block_81:
    return -1;
}








#pragma push
#pragma peephole off
#pragma pop


