/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_80015570();
M2C_UNK fn_8001BADC(void **, void *);
M2C_UNK fn_80028D80(void *);
u32 fn_8002B3F4(s32, M2C_UNK);
s32 fn_8002B410(s32, M2C_UNK);
M2C_UNK fn_8002BE60();
M2C_UNK method_setAnishape(void *, s32);
s32 method_requestMotionUrgently(void *, u32, f32);
M2C_UNK fn_800A1720(s32, M2C_UNK);
extern f32 lbl_80351618;
f64 Floor();
extern f64 lbl_80351680;
extern f64 lbl_80351688;
extern f64 lbl_80351690;
extern f64 lbl_80351698;
extern f64 lbl_803516A0;
extern f64 lbl_803516A8;
extern f64 lbl_803516B0;
extern f64 lbl_803516B8;
extern f64 lbl_803516C0;
void *__nw__FUl(M2C_UNK);
M2C_UNK string_assign_n(void *, M2C_UNK *, s32);
M2C_UNK fn_8001FFF4(void **, s32);
M2C_UNK fn_8002B390(s32, M2C_UNK);
M2C_UNK fn_8002B42C(s32);
M2C_UNK fn_8002F4CC(M2C_UNK *, void *, void **, void **);
M2C_UNK fn_8002F57C(M2C_UNK *, void *, void **, s32 *);
M2C_UNK *GetTextOrDefault();
u8 method_isMotionCompleted();
s32 Scr_GetGlobalInt(M2C_UNK, void *, u8, u8, void *, f32);
u8 GetGlobalFlag();
s32 GetPiktyName();
void *fn_800A163C(M2C_UNK, s32);
M2C_UNK method_setTTColSpacing(void *, M2C_UNK, u8, void *, f32);
M2C_UNK fn_800A17A8(void *);
M2C_UNK sprintf();
M2C_UNK snprintf(M2C_UNK *, M2C_UNK, M2C_UNK *, s32);
s32 fn_80152DAC();
s32 strlen();
extern M2C_UNK lbl_801CB330;
extern s32 lbl_801CB89C;
extern M2C_UNK lbl_80222D28;
extern M2C_UNK lbl_80222D38;
extern M2C_UNK lbl_802C0248;
extern M2C_UNK lbl_802C0270;
extern M2C_UNK lbl_8034E85C;
extern M2C_UNK lbl_8034E860;
extern M2C_UNK lbl_8034E868;
extern M2C_UNK lbl_8034E870;
extern M2C_UNK lbl_8034E874;
extern M2C_UNK lbl_8034E87C;
extern f32 lbl_8035161C;
extern f32 lbl_80351650;
extern f32 lbl_80351660;
extern f32 lbl_80351674;
extern f32 lbl_80351678;
extern f32 lbl_803516C8;
extern f32 lbl_803516CC;
extern f32 lbl_803516D0;
extern f32 lbl_803516D4;
extern f32 lbl_803516D8;
extern f32 lbl_803516DC;
extern f32 lbl_803516E0;
extern f32 lbl_803516E4;
extern f32 lbl_803516E8;
extern f32 lbl_803516EC;
extern f32 lbl_803516F0;
extern f32 lbl_803516F4;
extern f32 lbl_803516F8;
extern f32 lbl_803516FC;
M2C_UNK GetMotionEndFrame(void **, s32);
void fn_8001E6D0();
void fn_800202C0();
void ShowModoru();
u8 fn_8002B934(void *);
void fn_8002F67C();
extern s32 lbl_803504F8;

void CloseSystemMenu(void *arg0);
s32 fn_8002C0D8(void *arg0);
s32 fn_8002C2D8(void *arg0, s32 arg1);
void fn_8002C40C(void *arg0);
void fn_8002D70C(void *arg0, u32 arg1);
s32 fn_8002D7EC();
void fn_8002D8EC(void *arg0);

void CloseSystemMenu(void *arg0) {
    void *sp8;
    s32 temp_r29;
    u32 var_r28;
    void *temp_r31;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r4;

    temp_r31 = M2C_FIELD(arg0, void **, 0xC);
    if ((s32) M2C_FIELD(temp_r31, s32 *, 0xE4) == 2) {
        fn_8002BE60();
        temp_r3 = M2C_FIELD(arg0, void **, 0xD0);
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0xD4);
        if (temp_r3_2 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_2, void **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        temp_r3_3 = M2C_FIELD(arg0, void **, 0xD8);
        if (temp_r3_3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_3, void **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        temp_r3_4 = M2C_FIELD(arg0, void **, 0xDC);
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, void **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        fn_800A1720(M2C_FIELD(arg0, s32 *, 0x84), 1);
        fn_800A1720(M2C_FIELD(arg0, s32 *, 0x88), 1);
        fn_800A1720(M2C_FIELD(arg0, s32 *, 0x8C), 1);
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
        M2C_FIELD(arg0, void **, 0xD4) = NULL;
        M2C_FIELD(arg0, void **, 0xD8) = NULL;
        M2C_FIELD(arg0, void **, 0xDC) = NULL;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        var_r28 = fn_8002B3F4(M2C_FIELD(arg0, s32 *, 0xE4), 6);
        temp_r4 = M2C_FIELD(temp_r31, void **, 0xC8);
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) & 0xFFDFFFFF);
            if (!((var_r28 >> 0x1BU) & 0xF)) {
                fn_8001BADC(&sp8, M2C_FIELD(temp_r31, void **, 0xC8));
                temp_r29 = M2C_FIELD(M2C_FIELD(sp8, void **, 8), s32 *, 4);
                if (sp8 != NULL) {
                    M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
                    if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                        M2C_FIELD(M2C_FIELD(sp8, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
                sp8 = NULL;
                var_r28 = ((temp_r29 << 0xC) & 0x07FFF000) | 0x38000000 | (var_r28 & 0xFFF);
            }
            M2C_FIELD(temp_r31, s32 *, 0xE0) = method_requestMotionUrgently(M2C_FIELD(temp_r31, void **, 0xC8), var_r28, lbl_80351618);
        }
        method_setAnishape(M2C_FIELD(temp_r31, void **, 0xC8), fn_8002B410(M2C_FIELD(arg0, s32 *, 0xE4), 2));
        M2C_FIELD(temp_r31, s32 *, 0xE4) = 3;
        method_requestMotionUrgently(M2C_FIELD(arg0, void **, 0xE0), 0x3A7AB001U, lbl_80351618);
        fn_80028D80(arg0);
        fn_80015570(0x3F0, 0x60, 0x40);
    }
}

s32 fn_8002C0D8(void *arg0) {
    s32 saved_reg_r31;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r31;
    s32 var_r3;

    var_r31 = saved_reg_r31;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xEC);
    switch (temp_r0) {                              /* switch 1; irregular */
    case 10:                                        /* switch 1 */
        var_r31 = M2C_FIELD(arg0, s32 *, 0x90);
        break;
    case 9:                                         /* switch 1 */
        var_r31 = M2C_FIELD(arg0, s32 *, 0xA8);
        break;
    case 7:                                         /* switch 1 */
        var_r31 = M2C_FIELD(arg0, s32 *, 0xB8);
        break;
    case 8:                                         /* switch 1 */
        var_r31 = M2C_FIELD(arg0, s32 *, 0x9C);
        break;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x5C);
    var_r3 = -1;
    if ((temp_f1 > (f32) lbl_80351680) && (temp_f1 < (f32) lbl_80351688)) {
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xD8), s32 *, 8) & 0x200000)) {
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x60);
            if (((f32) lbl_80351690 <= temp_f1_2) && (temp_f1_2 < (f32) lbl_80351698)) {
                return 0xB;
            }
        }
        temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x60);
        if (((f32) lbl_803516A0 <= temp_f1_3) && (temp_f1_3 < (f32) lbl_80351690)) {
            var_r3 = (s32) (f32) Floor((f32) ((lbl_80351690 - (f64) temp_f1_3) / lbl_803516A8));
            if ((var_r3 < 0) || (var_r3 >= 7)) {
                return -1;
            }
            temp_r4 = M2C_FIELD(arg0, s32 *, 0x64);
            switch (temp_r4) {                      /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                if (var_r31 <= (s32) (var_r3 + (M2C_FIELD(arg0, s32 *, 0xE8) * 7))) {
                    return -1;
                }
                if ((temp_r4 == 3) && (var_r3 < 5)) {
                    return -1;
                }
                if (temp_r4 == 4) {
                case 4:                             /* switch 2 */
                    return -1;
                }
                /* Duplicate return node #38. Try simplifying control flow for better match */
                return var_r3;
            }
        } else {
            if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDC), s32 *, 8) & 0x200000) && ((f32) lbl_803516B0 <= temp_f1_3) && (temp_f1_3 < (f32) lbl_803516A0)) {
                return 0xC;
            }
            /* Duplicate return node #38. Try simplifying control flow for better match */
            return var_r3;
        }
    } else {
        if ((f32) lbl_803516B8 < temp_f1) {
            temp_r3 = (s32) (f32) Floor((f32) ((lbl_80351698 - (f64) M2C_FIELD(arg0, f32 *, 0x60)) / lbl_803516C0), lbl_80351698);
            if ((temp_r3 < 0) || (temp_r3 >= 4)) {
                return -1;
            }
            var_r3 = temp_r3 + 7;
            /* Duplicate return node #38. Try simplifying control flow for better match */
            return var_r3;
        }
    /* draft: did not compile: default:                                        /* switch 2 * / */
        return var_r3;
    }
}

s32 fn_8002C2D8(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_r0 != 9) {
        if (temp_r0 < 9) {
            if (temp_r0 != 7) {
                if (temp_r0 < 7) {
                    return 0;
                }
                if (arg1 < 0x156F) {
                    if (arg1 != 0x1560) {
                        if (arg1 < 0x1560) {
                            if (arg1 < 0x13A8) {
                                if (arg1 < 0x139F) {
                                    if (arg1 < 0x138C) {
                                        /* Duplicate return node #45. Try simplifying control flow for better match */
                                        return 4;
                                    }
                                    /* Duplicate return node #44. Try simplifying control flow for better match */
                                    return 3;
                                }
                                if (arg1 < 0x13A2) {
                                    /* Duplicate return node #45. Try simplifying control flow for better match */
                                    return 4;
                                }
                                /* Duplicate return node #44. Try simplifying control flow for better match */
                                return 3;
                            }
                            if (arg1 != 0x155C) {
                                /* Duplicate return node #45. Try simplifying control flow for better match */
                                return 4;
                            }
                            /* Duplicate return node #44. Try simplifying control flow for better match */
                            return 3;
                        }
                        if (arg1 != 0x1566) {
                            if (arg1 < 0x1566) {
                                if (arg1 != 0x1563) {
                                    /* Duplicate return node #45. Try simplifying control flow for better match */
                                    return 4;
                                }
                                /* Duplicate return node #44. Try simplifying control flow for better match */
                                return 3;
                            }
                            if (arg1 < 0x156C) {
                                if (arg1 < 0x156A) {
                                    /* Duplicate return node #45. Try simplifying control flow for better match */
                                    return 4;
                                }
                                /* Duplicate return node #44. Try simplifying control flow for better match */
                                return 3;
                            }
                            /* Duplicate return node #45. Try simplifying control flow for better match */
                            return 4;
                        }
                        /* Duplicate return node #44. Try simplifying control flow for better match */
                        return 3;
                    }
                    /* Duplicate return node #44. Try simplifying control flow for better match */
                    return 3;
                }
                if (arg1 != 0x157D) {
                    if (arg1 < 0x157D) {
                        if (arg1 != 0x1574) {
                            if (arg1 < 0x1574) {
                                if (arg1 < 0x1571) {
                                    /* Duplicate return node #44. Try simplifying control flow for better match */
                                    return 3;
                                }
                                /* Duplicate return node #45. Try simplifying control flow for better match */
                                return 4;
                            }
                            if (arg1 != 0x1578) {
                                /* Duplicate return node #45. Try simplifying control flow for better match */
                                return 4;
                            }
                            /* Duplicate return node #44. Try simplifying control flow for better match */
                            return 3;
                        }
                        /* Duplicate return node #44. Try simplifying control flow for better match */
                        return 3;
                    }
                    if (arg1 < 0x158D) {
                        if (arg1 < 0x1587) {
                            if (arg1 < 0x1582) {
                                /* Duplicate return node #45. Try simplifying control flow for better match */
                                return 4;
                            }
                            /* Duplicate return node #44. Try simplifying control flow for better match */
                            return 3;
                        }
                        if (arg1 < 0x158A) {
                            /* Duplicate return node #45. Try simplifying control flow for better match */
                            return 4;
                        }
                        /* Duplicate return node #44. Try simplifying control flow for better match */
                        return 3;
                    }
                    if (arg1 < 0x1594) {
                        if (arg1 < 0x158F) {
                            /* Duplicate return node #45. Try simplifying control flow for better match */
                            return 4;
                        }
                        /* Duplicate return node #44. Try simplifying control flow for better match */
                        return 3;
                    }
                    return 4;
                }
                return 3;
            }
            return 0;
        }
        if (temp_r0 < 0xB) {
            return 2;
        }
        return 0;
    }
    return 1;
}

void fn_8002C40C(void *arg0) {
    s32 saved_reg_r31;
    s32 saved_reg_r27;
    s32 saved_reg_r21;
    s32 saved_reg_r20;
    s32 saved_reg_r19;
    s32 saved_reg_r18;
    s32 saved_reg_r17;
    s32 saved_reg_r16;
    M2C_UNK sp130;
    s32 spE0[20];
    s32 sp90[20];
    f32 sp84[3];
    f32 sp78[3];
    f32 sp6C[3];
    f32 sp60[3];
    f32 sp54[3];
    f32 sp48[3];
    f32 sp3C[3];
    f32 sp30[3];
    f32 sp24[3];
    s32 sp1C[2];
    u8 *sp18;
    u8 *sp14;
    M2C_UNK sp10;
    u8 *spC;
    M2C_UNK sp8;
    M2C_UNK *temp_r21;
    M2C_UNK *temp_r23_3;
    M2C_UNK *var_r21_4;
    M2C_UNK var_r16;
    M2C_UNK var_r21;
    f32 temp_f1;
    s32 *var_r21_3;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r16;
    s32 temp_r18;
    s32 temp_r20_2;
    s32 temp_r3_16;
    s32 temp_r3_17;
    s32 temp_r3_22;
    s32 temp_r3_24;
    s32 temp_r3_25;
    s32 temp_r3_32;
    s32 temp_r4_6;
    s32 var_ctr_2;
    s32 var_r17;
    s32 var_r18;
    s32 var_r20;
    s32 var_r20_2;
    s32 var_r20_3;
    s32 var_r21_6;
    s32 var_r23;
    s32 var_r28;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r5;
    u32 temp_r0_6;
    u32 var_ctr;
    u8 temp_r20_6;
    u8 temp_r21_2;
    u8 temp_r22;
    u8 temp_r22_2;
    u8 temp_r23;
    u8 temp_r23_2;
    u8 temp_r24;
    u8 temp_r25;
    u8 var_r3;
    u8 *temp_r18_2;
    u8 *temp_r20;
    u8 *temp_r20_3;
    u8 *temp_r20_4;
    u8 *temp_r20_5;
    u8 *temp_r22_3;
    u8 *temp_r22_4;
    u8 *temp_r24_2;
    u8 *temp_r26;
    u8 *temp_r3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_14;
    u8 *temp_r3_15;
    u8 *temp_r3_18;
    u8 *temp_r3_19;
    u8 *temp_r3_20;
    u8 *temp_r3_21;
    u8 *temp_r3_23;
    u8 *temp_r3_26;
    u8 *temp_r3_27;
    u8 *temp_r3_28;
    u8 *temp_r3_29;
    u8 *temp_r3_2;
    u8 *temp_r3_30;
    u8 *temp_r3_31;
    u8 *temp_r3_33;
    u8 *temp_r3_34;
    u8 *temp_r3_35;
    u8 *temp_r3_36;
    u8 *temp_r3_37;
    u8 *temp_r3_38;
    u8 *temp_r3_39;
    u8 *temp_r3_3;
    u8 *temp_r3_40;
    u8 *temp_r3_41;
    u8 *temp_r3_42;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r8;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r16_2;
    u8 *var_r19;
    u8 *var_r20_4;
    u8 *var_r20_5;
    u8 *var_r21_2;
    u8 *var_r21_5;
    u8 *var_r25;
    u8 *var_r27;
    u8 *var_r31;

    var_r16 = saved_reg_r16;
    var_r17 = saved_reg_r17;
    var_r18 = saved_reg_r18;
    var_r19 = (unsigned char *)(saved_reg_r19);
    var_r20 = saved_reg_r20;
    var_r21 = saved_reg_r21;
    var_r27 = (unsigned char *)(saved_reg_r27);
    var_r31 = (unsigned char *)(saved_reg_r31);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x64);
    temp_r3 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r26 = temp_r3 + 0xC8;
    switch (temp_r0) {                              /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        break;
    case 0:                                         /* switch 1 */
        if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) < 7) {
            M2C_FIELD(arg0, s32 *, 0xEC) = 7;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xEC);
        switch (temp_r0_2) {                        /* switch 2; irregular */
        case 10:                                    /* switch 2 */
            M2C_FIELD(arg0, u8 **, 0xD0) = (unsigned char *)(fn_8002D7EC(0x205));
            method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD0), 0x38205000, 0.0f);
            break;
        case 7:                                     /* switch 2 */
            M2C_FIELD(arg0, u8 **, 0xD0) = (unsigned char *)(fn_8002D7EC(0x207));
            method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD0), 0x38207000, 0.0f);
            break;
        case 8:                                     /* switch 2 */
            M2C_FIELD(arg0, u8 **, 0xD0) = (unsigned char *)(fn_8002D7EC(0x208));
            method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD0), 0x38208000, 0.0f);
            break;
        case 9:                                     /* switch 2 */
            M2C_FIELD(arg0, u8 **, 0xD0) = (unsigned char *)(fn_8002D7EC(0x206));
            method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD0), 0x38206000, 0.0f);
            break;
        }
        temp_r4 = M2C_FIELD(arg0, u8 **, 0xD0);
        M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) & 0xFFDFFFFF);
        M2C_FIELD(arg0, u8 **, 0xD8) = (unsigned char *)(fn_8002D7EC(0x209, temp_r4));
        M2C_FIELD(arg0, u8 **, 0xDC) = (unsigned char *)(fn_8002D7EC(0x20A));
        method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD8), 0x38209000, 0.0f);
        method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xDC), 0x3820A000, 0.0f);
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        temp_r5 = M2C_FIELD(arg0, u8 **, 0xD8);
        var_r21_2 = arg0;
        temp_r22 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9C);
        var_r20_2 = 0;
        temp_r23 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9D);
        temp_r24 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9E);
        M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x200000);
        temp_r25 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9F);
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 0xDC);
        M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 8) | 0x200000);
        M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
        do {
            var_r0 = __nw__FUl(0x88);
            if (var_r0 != NULL) {
                var_r0 = fn_800A163C(0, M2C_FIELD(&lbl_802C0270, s32 *, 8));
            }
            M2C_FIELD(var_r21_2, u8 **, 0x68) = var_r0;
            temp_r5_2 = M2C_FIELD(var_r21_2, u8 **, 0x68);
            M2C_FIELD(temp_r5_2, u8 *, 4) = temp_r22;
            M2C_FIELD(temp_r5_2, u8 *, 5) = temp_r23;
            M2C_FIELD(temp_r5_2, u8 *, 6) = temp_r24;
            M2C_FIELD(temp_r5_2, u8 *, 7) = temp_r25;
            temp_r3_3 = M2C_FIELD(var_r21_2, u8 **, 0x68);
            M2C_FIELD(temp_r3_3, f32 *, 0x40) = 38.399998f;
            M2C_FIELD(temp_r3_3, f32 *, 0x44) = (f32) (-74.666664f * -((0.5f * (f32) var_r20_2) - 1.7f));
            temp_r3_4 = M2C_FIELD(var_r21_2, u8 **, 0x68);
            M2C_FIELD(temp_r3_4, f32 *, 0x48) = 0.63750005f;
            M2C_FIELD(temp_r3_4, f32 *, 0x4C) = 0.75f;
            M2C_FIELD(M2C_FIELD(var_r21_2, u8 **, 0x68), s32 *, 0x78) = 6;
            temp_r3_5 = M2C_FIELD(var_r21_2, u8 **, 0x68);
            M2C_FIELD(temp_r3_5, u8 *, 0x10) = 1U;
            if ((u8) M2C_FIELD(temp_r3_5, u8 *, 0x10) == 0) {
                M2C_FIELD(temp_r3_5, s32 *, 0x58) = -1;
            }
            var_r20_2 += 1;
            var_r21_2 += 4;
        } while (var_r20_2 < 7);
        M2C_FIELD(arg0, u8 *, 0xFC) = 1U;
        var_r0_2 = __nw__FUl(0x88);
        if (var_r0_2 != NULL) {
            var_r0_2 = fn_800A163C(0, M2C_FIELD(&lbl_802C0270, s32 *, 8));
        }
        M2C_FIELD(arg0, u8 **, 0x84) = var_r0_2;
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x84);
        M2C_FIELD(temp_r5_3, f32 *, 0x48) = 0.63750005f;
        M2C_FIELD(temp_r5_3, f32 *, 0x4C) = 0.75f;
        temp_r7 = M2C_FIELD(arg0, u8 **, 0x84);
        M2C_FIELD(temp_r7, u8 *, 4) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x20);
        M2C_FIELD(temp_r7, u8 *, 5) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x21);
        M2C_FIELD(temp_r7, u8 *, 6) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x22);
        M2C_FIELD(temp_r7, u8 *, 7) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x23);
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x84);
        M2C_FIELD(temp_r5_4, f32 *, 0x40) = -237.36f;
        M2C_FIELD(temp_r5_4, f32 *, 0x44) = 97.06666f;
        temp_r20 = M2C_FIELD(arg0, u8 **, 0x84);
        temp_r21 = GetTextOrDefault(0x1951, &lbl_8034E860, temp_r5_4, M2C_FIELD(&lbl_801CB330, u8 *, 0x21), temp_r7, -237.36f);
        string_assign_n(temp_r20 + 0x50, temp_r21, strlen());
        fn_800A17A8(temp_r20);
        temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x84);
        M2C_FIELD(temp_r3_6, u8 *, 0x10) = 1U;
        if ((u8) M2C_FIELD(temp_r3_6, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r3_6, s32 *, 0x58) = -1;
        }
        var_r0_3 = __nw__FUl(0x88);
        if (var_r0_3 != NULL) {
            var_r0_3 = fn_800A163C(0, M2C_FIELD(&lbl_802C0270, s32 *, 8));
        }
        M2C_FIELD(arg0, u8 **, 0x88) = var_r0_3;
        temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x88);
        M2C_FIELD(temp_r5_5, f32 *, 0x48) = 0.63750005f;
        M2C_FIELD(temp_r5_5, f32 *, 0x4C) = 0.75f;
        temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x88);
        M2C_FIELD(temp_r7_2, u8 *, 4) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x20);
        M2C_FIELD(temp_r7_2, u8 *, 5) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x21);
        M2C_FIELD(temp_r7_2, u8 *, 6) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x22);
        M2C_FIELD(temp_r7_2, u8 *, 7) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x23);
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x88);
        M2C_FIELD(temp_r4_2, f32 *, 0x40) = -38.399998f;
        M2C_FIELD(temp_r4_2, f32 *, 0x44) = 97.06666f;
        temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x88);
        M2C_FIELD(temp_r4_3, s32 *, 0x74) = 0x20;
        temp_r20_2 = Scr_GetGlobalInt(0xFB, temp_r4_3, M2C_FIELD(&lbl_801CB330, u8 *, 0x22), M2C_FIELD(&lbl_801CB330, u8 *, 0x21), temp_r7_2, -38.399998f);
        snprintf(spE0, 0x50, GetTextOrDefault(0x1952, &lbl_8034E868), temp_r20_2);
        temp_r20_3 = M2C_FIELD(arg0, u8 **, 0x88);
        string_assign_n(temp_r20_3 + 0x50, spE0, strlen(spE0));
        fn_800A17A8(temp_r20_3);
        temp_r3_7 = M2C_FIELD(arg0, u8 **, 0x88);
        M2C_FIELD(temp_r3_7, u8 *, 0x10) = 1U;
        if ((u8) M2C_FIELD(temp_r3_7, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r3_7, s32 *, 0x58) = -1;
        }
        var_r0_4 = __nw__FUl(0x88);
        if (var_r0_4 != NULL) {
            var_r0_4 = fn_800A163C(0, M2C_FIELD(&lbl_802C0270, s32 *, 8));
        }
        M2C_FIELD(arg0, u8 **, 0x8C) = var_r0_4;
        temp_r3_8 = M2C_FIELD(arg0, u8 **, 0x8C);
        M2C_FIELD(temp_r3_8, f32 *, 0x48) = 0.63750005f;
        M2C_FIELD(temp_r3_8, f32 *, 0x4C) = 0.75f;
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x8C);
        M2C_FIELD(temp_r6, u8 *, 4) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x20);
        M2C_FIELD(temp_r6, u8 *, 5) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x21);
        M2C_FIELD(temp_r6, u8 *, 6) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x22);
        M2C_FIELD(temp_r6, u8 *, 7) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x23);
        temp_r3_9 = M2C_FIELD(arg0, u8 **, 0x8C);
        M2C_FIELD(temp_r3_9, f32 *, 0x40) = -237.36f;
        M2C_FIELD(temp_r3_9, f32 *, 0x44) = 59.733326f;
        method_setTTColSpacing(M2C_FIELD(arg0, u8 **, 0x8C), 0, M2C_FIELD(&lbl_801CB330, u8 *, 0x21), temp_r6, -237.36f);
        temp_r3_10 = M2C_FIELD(arg0, u8 **, 0x8C);
        M2C_FIELD(temp_r3_10, u8 *, 0x10) = 1U;
        if ((u8) M2C_FIELD(temp_r3_10, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r3_10, s32 *, 0x58) = -1;
        }
        temp_r20_4 = (unsigned char *)(((s32)arg0) + 0xBC);
        sp18 = temp_r20_4;
        sp14 = M2C_FIELD(arg0, u8 **, 0xC0);
        /* draft: did not compile: fn_8002F4CC(&sp10, arg0 + 0xB8, &sp14, &sp18); */
        var_r21_3 = &lbl_801CB89C;
loop_40:
        if ((s32) *var_r21_3 != 0) {
            if (GetGlobalFlag() != 0) {
                spC = temp_r20_4;
                fn_8002F57C(&sp8, (void *)(((s32)arg0) + 0xB8), (void **)(&spC), var_r21_3);
            }
            var_r21_3 += 0x14;
            goto loop_40;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        M2C_FIELD(arg0, s32 *, 0xF4) = -1;
        break;
    case 2:                                         /* switch 1 */
        if ((u32) M2C_FIELD(temp_r3, u32 *, 0xC8) != 0U) {
            var_r3 = method_isMotionCompleted(M2C_FIELD(temp_r26, u8 **, 0x18), 0);
        } else {
            var_r3 = 1;
        }
        if ((var_r3 != 0) && (method_isMotionCompleted(M2C_FIELD(arg0, u8 **, 0xD0), M2C_FIELD(arg0, s32 *, 0xF0), 0) != 0)) {
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xEC);
            switch (temp_r0_3) {                    /* switch 3; irregular */
            case 10:                                /* switch 3 */
                var_r20 = 0x205;
                var_r21 = 0x38205000;
                break;
            case 9:                                 /* switch 3 */
                var_r20 = 0x206;
                var_r21 = 0x38206000;
                break;
            case 7:                                 /* switch 3 */
                var_r20 = 0x207;
                var_r21 = 0x38207000;
                break;
            case 8:                                 /* switch 3 */
                var_r20 = 0x208;
                var_r21 = 0x38208000;
                break;
            }
            temp_r3_11 = M2C_FIELD(arg0, u8 **, 0xD0);
            if (temp_r3_11 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
            M2C_FIELD(arg0, u8 **, 0xD0) = (unsigned char *)(fn_8002D7EC(var_r20));
            method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD0), var_r21, 0.0f);
            temp_r3_12 = M2C_FIELD(arg0, u8 **, 0x8C);
            M2C_FIELD(temp_r3_12, u8 *, 0x10) = 1U;
            if ((u8) M2C_FIELD(temp_r3_12, u8 *, 0x10) == 0) {
                M2C_FIELD(temp_r3_12, s32 *, 0x58) = -1;
            }
            temp_r3_13 = M2C_FIELD(arg0, u8 **, 0x84);
            M2C_FIELD(temp_r3_13, u8 *, 0x10) = 1U;
            if ((u8) M2C_FIELD(temp_r3_13, u8 *, 0x10) == 0) {
                M2C_FIELD(temp_r3_13, s32 *, 0x58) = -1;
            }
            temp_r3_14 = M2C_FIELD(arg0, u8 **, 0x88);
            M2C_FIELD(temp_r3_14, u8 *, 0x10) = 1U;
            if ((u8) M2C_FIELD(temp_r3_14, u8 *, 0x10) == 0) {
                M2C_FIELD(temp_r3_14, s32 *, 0x58) = -1;
            }
            M2C_FIELD(arg0, s32 *, 0x64) = 1;
            M2C_FIELD(arg0, s32 *, 0xF4) = -1;
            M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
        }
        break;
    }
    temp_r3_15 = M2C_FIELD(arg0, u8 **, 0xD0);
    if (temp_r3_15 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_15, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 0x18)(0);
    }
    GetTextOrDefault(0x1001C, &lbl_8034E870);
    temp_r3_16 = fn_80152DAC();
    switch (temp_r3_16) {                           /* switch 4; irregular */
    case 24:                                        /* switch 4 */
        sprintf(sp90, GetTextOrDefault(0x1001A, &lbl_80222D28, (u8 *)0x10000), M2C_FIELD(&lbl_802C0248, s32 *, 0x10) + 1, M2C_FIELD(&lbl_802C0248, s32 *, 0xC), M2C_FIELD(&lbl_802C0248, s32 *, 8), M2C_FIELD(&lbl_802C0248, s32 *, 4));
        break;
    case 12:                                        /* switch 4 */
        var_r20_3 = M2C_FIELD(&lbl_802C0248, s32 *, 8);
        if (var_r20_3 >= 0xC) {
            var_r20_3 -= 0xC;
            var_r21_4 = GetTextOrDefault(0x10017, &lbl_8034E874);
        } else {
            var_r21_4 = GetTextOrDefault(0x10016, &lbl_8034E87C);
        }
        if (var_r20_3 == 0) {
            var_r20_3 = 0xC;
        }
        sprintf(sp90, GetTextOrDefault(0x1001B, &lbl_80222D38, (u8 *)0x10000), M2C_FIELD(&lbl_802C0248, s32 *, 0x10) + 1, M2C_FIELD(&lbl_802C0248, s32 *, 0xC), var_r20_3, M2C_FIELD(&lbl_802C0248, s32 *, 4), var_r21_4);
        break;
    }
    temp_r20_5 = M2C_FIELD(arg0, u8 **, 0x8C);
    string_assign_n(temp_r20_5 + 0x50, sp90, strlen(sp90));
    fn_800A17A8(temp_r20_5);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x104) < 0) {
        M2C_FIELD(arg0, s32 *, 0x104) = fn_80015570(0x3C5, 0x50, 0x40);
    }
    temp_r3_17 = M2C_FIELD(arg0, s32 *, 0x64);
    if ((temp_r3_17 == 1) || (temp_r3_17 == 3) || (temp_r3_17 == 4)) {
        if ((u8) M2C_FIELD(arg0, u8 *, 0xFC) != 0) {
            switch (temp_r3_17) {                   /* switch 5; irregular */
            case 2:                                 /* switch 5 */
                break;
            case 1:                                 /* switch 5 */
                var_r25 = arg0;
                var_r28 = 0;
                temp_r23_2 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9C);
                temp_r22_2 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9D);
                temp_r21_2 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9E);
                temp_r20_6 = M2C_FIELD(&lbl_801CB330, u8 *, 0x9F);
                do {
                    temp_r24_2 = M2C_FIELD(var_r25, u8 **, 0x68);
                    string_assign_n(temp_r24_2 + 0x50, &lbl_8034E85C, strlen(&lbl_8034E85C));
                    fn_800A17A8(temp_r24_2);
                    temp_r3_18 = M2C_FIELD(var_r25, u8 **, 0x68);
                    M2C_FIELD(temp_r3_18, u8 *, 4) = temp_r23_2;
                    M2C_FIELD(temp_r3_18, u8 *, 5) = temp_r22_2;
                    M2C_FIELD(temp_r3_18, u8 *, 6) = temp_r21_2;
                    M2C_FIELD(temp_r3_18, u8 *, 7) = temp_r20_6;
                    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xEC);
                    if ((temp_r0_4 == 8) || (temp_r0_4 == 0xA) || (temp_r0_4 == 7)) {
                        temp_r3_19 = M2C_FIELD(var_r25, u8 **, 0x68);
                        M2C_FIELD(temp_r3_19, f32 *, 0x48) = 0.51000005f;
                        M2C_FIELD(temp_r3_19, f32 *, 0x4C) = 0.75f;
                    } else {
                        temp_r3_20 = M2C_FIELD(var_r25, u8 **, 0x68);
                        M2C_FIELD(temp_r3_20, f32 *, 0x48) = 0.63750005f;
                        M2C_FIELD(temp_r3_20, f32 *, 0x4C) = 0.75f;
                    }
                    var_r28 += 1;
                    var_r25 += 4;
                } while (var_r28 < 7);
                temp_r0_5 = M2C_FIELD(arg0, s32 *, 0xEC);
                switch (temp_r0_5) {                /* switch 6; irregular */
                case 7:                             /* switch 6 */
                    temp_r22_3 = (unsigned char *)(((s32)arg0) + 0xBC);
                    var_r20_4 = M2C_FIELD(arg0, u8 **, 0xC0);
                    var_r3_2 = 0;
loop_100:
                    if ((var_r3_2 < (s32) (M2C_FIELD(arg0, s32 *, 0xE8) * 7)) && (var_r20_4 != temp_r22_3)) {
                        var_r20_4 = M2C_FIELD(var_r20_4, u8 **, 4);
                        var_r3_2 += 1;
                        goto loop_100;
                    }
                    var_r21_5 = arg0;
                    var_r23 = 0;
loop_104:
                    if ((var_r23 < 7) && (var_r20_4 != temp_r22_3)) {
                        temp_r18 = GetPiktyName();
                        sprintf(&sp130, GetTextOrDefault(M2C_FIELD(var_r20_4, s32 *, 0xC), M2C_FIELD(var_r20_4, M2C_UNK **, 0x10)), temp_r18);
                        temp_r18_2 = M2C_FIELD(var_r21_5, u8 **, 0x68);
                        string_assign_n(temp_r18_2 + 0x50, &sp130, strlen(&sp130));
                        fn_800A17A8(temp_r18_2);
                        var_r20_4 = M2C_FIELD(var_r20_4, u8 **, 4);
                        var_r21_5 += 4;
                        var_r23 += 1;
                        goto loop_104;
                    }
                    temp_r3_21 = M2C_FIELD(arg0, u8 **, 0xD8);
                    if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) == 0) {
                        M2C_FIELD(temp_r3_21, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_21, s32 *, 8) | 0x200000);
                    } else {
                        M2C_FIELD(temp_r3_21, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_21, s32 *, 8) & 0xFFDFFFFF);
                    }
                    temp_r3_22 = M2C_FIELD(arg0, s32 *, 0xB8);
                    temp_r4_4 = M2C_FIELD(arg0, u8 **, 0xDC);
                    if (((u32) (temp_r3_22 << CLZ(temp_r3_22 ^ ((M2C_FIELD(arg0, s32 *, 0xE8) + 1) * 7))) >> 0x1FU) == 0) {
                        M2C_FIELD(temp_r4_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_4, s32 *, 8) | 0x200000);
                    } else {
                        M2C_FIELD(temp_r4_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_4, s32 *, 8) & 0xFFDFFFFF);
                    }
                    break;
                case 10:                            /* switch 6 */
                    var_r18 = M2C_FIELD(arg0, s32 *, 0x90);
                    var_r27 = (unsigned char *)(((s32)arg0) + 0x94);
                    var_r31 = M2C_FIELD(arg0, u8 **, 0x98);
                default:                            /* switch 6 */
block_120:
                    var_r3_3 = M2C_FIELD(arg0, s32 *, 0xE8) * 7;
                    if (var_r3_3 > 0) {
                        temp_r0_6 = (u32) var_r3_3 >> 3U;
                        var_ctr = temp_r0_6;
                        if (temp_r0_6 != 0) {
                            do {
                                var_r31 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r31, u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4);
                                var_ctr -= 1;
                            } while (var_ctr != 0);
                            var_r3_3 &= 7;
                            if (var_r3_3 != 0) {
                                goto block_124;
                            }
                        } else {
block_124:
                            var_ctr_2 = var_r3_3;
                            do {
                                var_r31 = M2C_FIELD(var_r31, u8 **, 4);
                                var_ctr_2 -= 1;
                            } while (var_ctr_2 != 0);
                        }
                    }
                    var_r21_6 = 0;
                    var_r20_5 = arg0;
loop_127:
                    if (var_r31 != var_r27) {
                        fn_8001FFF4((void **)(sp1C), M2C_FIELD(var_r31, s32 *, 8));
                        M2C_FIELD(sp1C, u8* *, 0x4) = M2C_FIELD(sp1C, u8* *, 0x0);
                        if (M2C_FIELD(sp1C, u8* *, 0x0) != NULL) {
                            M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) + 1);
                        }
                        if (M2C_FIELD(sp1C, u8* *, 0x0) != NULL) {
                            M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) - 1);
                            if (((s32) M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp1C, u8* *, 0x0) != NULL)) {
                                M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                            }
                        }
                        M2C_FIELD(sp1C, u8* *, 0x0) = NULL;
                        temp_r22_4 = M2C_FIELD(var_r20_5, u8 **, 0x68);
                        temp_r23_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), u8 **, 4), M2C_UNK *(**)(u8 *), 0x34)(M2C_FIELD(sp1C, u8* *, 0x4));
                        string_assign_n(temp_r22_4 + 0x50, temp_r23_3, strlen());
                        fn_800A17A8(temp_r22_4);
                        var_r31 = M2C_FIELD(var_r31, u8 **, 4);
                        if (M2C_FIELD(sp1C, u8* *, 0x4) != NULL) {
                            M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) - 1);
                            if (((s32) M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp1C, u8* *, 0x4) != NULL)) {
                                M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                            }
                        }
                        var_r21_6 += 1;
                        M2C_FIELD(sp1C, u8* *, 0x4) = NULL;
                        var_r20_5 += 4;
                        if (var_r21_6 < 7) {
                            goto loop_127;
                        }
                    }
                    temp_r3_23 = M2C_FIELD(arg0, u8 **, 0xD8);
                    if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) == 0) {
                        M2C_FIELD(temp_r3_23, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_23, s32 *, 8) | 0x200000);
                    } else {
                        M2C_FIELD(temp_r3_23, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_23, s32 *, 8) & 0xFFDFFFFF);
                    }
                    temp_r4_5 = M2C_FIELD(arg0, u8 **, 0xDC);
                    temp_r0_7 = var_r18 ^ ((M2C_FIELD(arg0, s32 *, 0xE8) + 1) * 7);
                    if (((u32) ((temp_r0_7 >> 1) - (temp_r0_7 & var_r18)) >> 0x1FU) == 0) {
                        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x200000);
                    } else {
                        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) & 0xFFDFFFFF);
                    }
                    break;
                case 9:                             /* switch 6 */
                    var_r18 = M2C_FIELD(arg0, s32 *, 0xA8);
                    var_r27 = (unsigned char *)(((s32)arg0) + 0xAC);
                    var_r31 = M2C_FIELD(arg0, u8 **, 0xB0);
                    goto block_120;
                case 8:                             /* switch 6 */
                    var_r18 = M2C_FIELD(arg0, s32 *, 0x9C);
                    var_r27 = (unsigned char *)(((s32)arg0) + 0xA0);
                    var_r31 = M2C_FIELD(arg0, u8 **, 0xA4);
                    goto block_120;
                }
                break;
            }
            M2C_FIELD(arg0, u8 *, 0xFC) = 0U;
        }
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x64);
        switch (temp_r0_8) {                        /* switch 7; irregular */
        case 3:                                     /* switch 7 */
            var_r17 = 5;
            break;
        case 1:                                     /* switch 7 */
            var_r17 = 0;
            break;
        case 4:                                     /* switch 7 */
            var_r17 = 7;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0xF8) = fn_8002C0D8(arg0);
        temp_r3_24 = M2C_FIELD(arg0, s32 *, 0xF4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xF8) != temp_r3_24) {
            if ((var_r17 <= temp_r3_24) && (temp_r3_24 <= 6)) {
                temp_r5_6 = M2C_FIELD((((s32)arg0) + (temp_r3_24 * 4)), u8 **, 0x68);
                M2C_FIELD(temp_r5_6, u8 *, 4) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x9C);
                M2C_FIELD(temp_r5_6, u8 *, 5) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x9D);
                M2C_FIELD(temp_r5_6, u8 *, 6) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x9E);
                M2C_FIELD(temp_r5_6, u8 *, 7) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x9F);
            }
            temp_r0_9 = M2C_FIELD(arg0, s32 *, 0xF8);
            if ((var_r17 <= temp_r0_9) && (temp_r0_9 <= 6)) {
                temp_r8 = M2C_FIELD((((s32)arg0) + (temp_r0_9 * 4)), u8 **, 0x68);
                M2C_FIELD(temp_r8, u8 *, 4) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x20);
                M2C_FIELD(temp_r8, u8 *, 5) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x21);
                M2C_FIELD(temp_r8, u8 *, 6) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x22);
                M2C_FIELD(temp_r8, u8 *, 7) = (u8) M2C_FIELD(&lbl_801CB330, u8 *, 0x23);
                fn_80015570(0x38D, 0x60, 0x40, M2C_FIELD(&lbl_801CB330, u8 *, 0x22), &lbl_801CB330, temp_r8);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x64) == 1) {
                temp_r0_10 = M2C_FIELD(arg0, s32 *, 0xF4);
                if ((temp_r0_10 >= 7) && (temp_r0_10 <= 0xA)) {
                    fn_8002D70C(temp_r26, fn_8002B3F4(M2C_FIELD(arg0, s32 *, 0xE4), 5));
                    fn_8002D70C(temp_r26, 0x38000000);
                }
                temp_r3_25 = M2C_FIELD(arg0, s32 *, 0xF8);
                if ((temp_r3_25 >= 7) && (temp_r3_25 <= 0xA) && (temp_r3_25 != (s32) M2C_FIELD(arg0, s32 *, 0xEC))) {
                    switch (temp_r3_25) {           /* switch 8; irregular */
                    case 10:                        /* switch 8 */
                        var_r16 = 3;
                        break;
                    case 9:                         /* switch 8 */
                        var_r16 = 5;
                        break;
                    case 7:                         /* switch 8 */
                        var_r16 = 1;
                        break;
                    case 8:                         /* switch 8 */
                        var_r16 = 4;
                        break;
                    }
                    fn_8002D70C(temp_r26, fn_8002B3F4(M2C_FIELD(arg0, s32 *, 0xE4), var_r16));
                    fn_80015570(0x38D, 0x60, 0x40);
                }
                temp_r0_11 = M2C_FIELD(arg0, s32 *, 0xF4);
                if (temp_r0_11 == 0xB) {
                    method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD8), 0x38209000, 0.0f);
                } else if (temp_r0_11 == 0xC) {
                    method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xDC), 0x3820A000, 0.0f);
                }
                temp_r0_12 = M2C_FIELD(arg0, s32 *, 0xF8);
                if (temp_r0_12 == 0xB) {
                    method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD8), 0x38209001, 0.0f);
                    fn_80015570(0x38D, 0x60, 0x40);
                } else if (temp_r0_12 == 0xC) {
                    method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xDC), 0x3820A001, 0.0f);
                    fn_80015570(0x38D, 0x60, 0x40);
                }
                temp_r0_13 = M2C_FIELD(arg0, s32 *, 0xF4);
                if ((temp_r0_13 >= 0) && (temp_r0_13 <= 6)) {
                    temp_r3_26 = M2C_FIELD(arg0, u8 **, 0xD4);
                    if (temp_r3_26 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3_26, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                    M2C_FIELD(arg0, u8 **, 0xD4) = NULL;
                }
                temp_r4_6 = M2C_FIELD(arg0, s32 *, 0xF8);
                if ((temp_r4_6 >= 0) && (temp_r4_6 <= 6)) {
                    temp_r0_14 = M2C_FIELD(arg0, s32 *, 0xEC);
                    switch (temp_r0_14) {           /* switch 9; irregular */
                    case 7:                         /* switch 9 */
                        if ((u8 *) M2C_FIELD(arg0, u8 **, 0xD4) == NULL) {
                            M2C_FIELD(arg0, u8 **, 0xD4) = (unsigned char *)(fn_8002D7EC(0x20B));
                            sp84[0] = 0.5f;
                            sp84[1] = 0.5f;
                            sp84[2] = 0.5f;
                            temp_r3_27 = M2C_FIELD(arg0, u8 **, 0xD4);
                            M2C_FIELD(M2C_FIELD(temp_r3_27, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x28)(temp_r3_27, sp84);
                            sp78[0] = -1.5f;
                            sp78[1] = 0.0f;
                            sp78[2] = 1.0f;
                            temp_r3_28 = M2C_FIELD(arg0, u8 **, 0xD4);
                            M2C_FIELD(M2C_FIELD(temp_r3_28, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32, f32), 0x38)(temp_r3_28, sp78, 0.0f, -1.5f);
                            temp_r3_29 = M2C_FIELD(arg0, u8 **, 0xD4);
                            M2C_FIELD(temp_r3_29, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_29, s32 *, 8) & 0xFFDFFFFF);
                        }
                        break;
                    case 10:                        /* switch 9 */
                        var_r19 = (unsigned char *)(((s32)arg0) + 0x90);
                    default:                        /* switch 9 */
block_206:
                        var_r16_2 = M2C_FIELD(var_r19, u8 **, 8);
                        var_r5 = 0;
loop_208:
                        if ((var_r5 < (s32) (temp_r4_6 + (M2C_FIELD(arg0, s32 *, 0xE8) * 7))) && (var_r16_2 != (u8 *) (var_r19 + 4))) {
                            var_r16_2 = M2C_FIELD(var_r16_2, u8 **, 4);
                            var_r5 += 1;
                            goto loop_208;
                        }
                        if ((var_r16_2 != (u8 *) (var_r19 + 4)) && ((temp_r3_30 = M2C_FIELD(arg0, u8 **, 0xD4), ((temp_r3_30 == NULL) != 0)) || (M2C_FIELD(M2C_FIELD(temp_r3_30, u8 **, 0x20), s32 (**)(), 0xC)() != (s32) M2C_FIELD(var_r16_2, s32 *, 8)))) {
                            temp_r3_31 = M2C_FIELD(arg0, u8 **, 0xD4);
                            if (temp_r3_31 != NULL) {
                                M2C_FIELD(M2C_FIELD(temp_r3_31, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
                            }
                            temp_r16 = M2C_FIELD(var_r16_2, s32 *, 8);
                            temp_r3_32 = fn_8002C2D8(arg0, temp_r16);
                            switch (temp_r3_32) {   /* switch 10; irregular */
                            case 2:                 /* switch 10 */
                            case 5:                 /* switch 10 */
                                M2C_FIELD(arg0, u8 **, 0xD4) = (unsigned char *)(fn_8002D7EC(temp_r16));
                                sp6C[0] = 0.05f;
                                sp6C[1] = 0.05f;
                                sp6C[2] = 0.05f;
                                temp_r3_33 = M2C_FIELD(arg0, u8 **, 0xD4);
                                M2C_FIELD(M2C_FIELD(temp_r3_33, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x28)(temp_r3_33, sp6C);
                                sp60[1] = 0.0f;
                                sp60[0] = -1.717f;
                                sp60[2] = 0.0f;
                                temp_r3_34 = M2C_FIELD(arg0, u8 **, 0xD4);
                                M2C_FIELD(M2C_FIELD(temp_r3_34, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32), 0x38)(temp_r3_34, sp60, -1.717f);
                                break;
                            case 1:                 /* switch 10 */
                                fn_8002B390(temp_r16, 4);
                                M2C_FIELD(arg0, u8 **, 0xD4) = (unsigned char *)(fn_8002D7EC());
                                sp54[0] = 0.01f;
                                sp54[1] = 0.01f;
                                sp54[2] = 0.01f;
                                temp_r3_35 = M2C_FIELD(arg0, u8 **, 0xD4);
                                M2C_FIELD(M2C_FIELD(temp_r3_35, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x28)(temp_r3_35, sp54);
                                sp48[1] = 0.0f;
                                sp48[0] = -1.717f;
                                sp48[2] = 0.0f;
                                temp_r3_36 = M2C_FIELD(arg0, u8 **, 0xD4);
                                M2C_FIELD(M2C_FIELD(temp_r3_36, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32), 0x38)(temp_r3_36, sp48, -1.717f);
                                break;
                            default:                /* switch 10 */
                                fn_8002B42C(temp_r16);
                                M2C_FIELD(arg0, u8 **, 0xD4) = (unsigned char *)(fn_8002D7EC());
                                sp3C[0] = 0.1f;
                                sp3C[1] = 0.1f;
                                sp3C[2] = 0.1f;
                                temp_r3_37 = M2C_FIELD(arg0, u8 **, 0xD4);
                                M2C_FIELD(M2C_FIELD(temp_r3_37, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x28)(temp_r3_37, sp3C);
                                sp30[0] = -1.717f;
                                sp30[1] = 0.531f;
                                sp30[2] = 0.0f;
                                temp_r3_38 = M2C_FIELD(arg0, u8 **, 0xD4);
                                M2C_FIELD(M2C_FIELD(temp_r3_38, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32, f32), 0x38)(temp_r3_38, sp30, 0.531f, -1.717f);
                                break;
                            }
                        }
                        break;
                    case 9:                         /* switch 9 */
                        var_r19 = (unsigned char *)(((s32)arg0) + 0xA8);
                        goto block_206;
                    case 8:                         /* switch 9 */
                        var_r19 = (unsigned char *)(((s32)arg0) + 0x9C);
                        goto block_206;
                    }
                }
            }
            M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg0, s32 *, 0xF8);
        }
        temp_r3_39 = M2C_FIELD(arg0, u8 **, 0xD8);
        if (temp_r3_39 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_39, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 0x18)(0);
        }
        temp_r3_40 = M2C_FIELD(arg0, u8 **, 0xDC);
        if (temp_r3_40 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_40, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 0x18)(0);
        }
        temp_r3_41 = M2C_FIELD(arg0, u8 **, 0xD4);
        if (temp_r3_41 != NULL) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) != 8) {
                temp_f1 = M2C_FIELD(arg0, f32 *, 0x100);
                sp24[1] = temp_f1;
                sp24[0] = 0.0f;
                sp24[2] = 0.0f;
                M2C_FIELD(M2C_FIELD(temp_r3_41, u8 **, 0x20), M2C_UNK (**)(f32 *, f32), 0x30)(sp24, temp_f1);
                M2C_FIELD(arg0, f32 *, 0x100) = (f32) (M2C_FIELD(arg0, f32 *, 0x100) + 0.017453294f);
            }
            temp_r3_42 = M2C_FIELD(arg0, u8 **, 0xD4);
            M2C_FIELD(M2C_FIELD(temp_r3_42, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK), 0x18)(temp_r3_42, 0);
        }
    }
}

void fn_8002D70C(void *arg0, u32 arg1) {
    void *sp8;
    unsigned int var_r30;
    s32 temp_r31;
    void *temp_r4;

    var_r30 = arg1;
    temp_r4 = M2C_FIELD(arg0, void **, 0);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) & 0xFFDFFFFF);
        if (!((var_r30 >> 0x1BU) & 0xF)) {
            fn_8001BADC(&sp8, M2C_FIELD(arg0, void **, 0));
            temp_r31 = M2C_FIELD(M2C_FIELD(sp8, void **, 8), s32 *, 4);
            if (sp8 != NULL) {
                M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
                if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp8, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp8 = NULL;
            var_r30 = ((temp_r31 << 0xC) & 0x07FFF000) | 0x38000000 | (var_r30 & 0xFFF);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = method_requestMotionUrgently(M2C_FIELD(arg0, void **, 0), var_r30, lbl_80351618);
    }
}

s32 fn_8002D7EC(s32 arg0) {
    s32 sp8[2];
    s32 temp_r31;

    GetMotionEndFrame((void **)(sp8), arg0);
    M2C_FIELD(sp8, u8* *, 0x4) = M2C_FIELD(sp8, u8* *, 0x0);
    if (M2C_FIELD(sp8, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp8, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp8, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp8, u8* *, 0x0) = NULL;
    temp_r31 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp8, u8* *, 0x4));
    if (M2C_FIELD(sp8, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp8, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp8, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(sp8, u8* *, 0x4) = NULL;
    return temp_r31;
}

void fn_8002D8EC(void *arg0) {
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r0;
    s32 var_r3;
    s32 var_r3_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;

    temp_r31 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0xE4);
    switch (temp_r0) {                              /* irregular */
    case 1:
        temp_r3 = M2C_FIELD(temp_r31, u8 **, 0xC8);
        if (temp_r3 != NULL) {
            var_r3 = method_isMotionCompleted(temp_r3, M2C_FIELD(temp_r31, s32 *, 0xE0), 0U);
        } else {
            var_r3 = 1;
        }
        if (((u8) var_r3 != 0) && (fn_8002B934(arg0) != 0)) {
            M2C_FIELD(temp_r31, s32 *, 0xE4) = 2;
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
            ShowModoru(arg0);
            return;
        }
    case 0:
        return;
    case 2:
        fn_8002C40C(arg0);
        return;
    case 3:
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0xC8);
        if (temp_r3_2 != NULL) {
            var_r3_2 = method_isMotionCompleted(temp_r3_2, M2C_FIELD(temp_r31, s32 *, 0xE0), 0U);
        } else {
            var_r3_2 = 1;
        }
        if ((u8) var_r3_2 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0xE4) = 0;
            if ((u8) M2C_FIELD(arg0, u8 *, 0x109) != 0) {
                ShowModoru(arg0);
            }
            sp10 = (unsigned char *)(((s32)arg0) + 0xC8);
            spC = M2C_FIELD(arg0, s32 *, 0xCC);
            fn_8002F67C(&sp8, ((s32)arg0) + 0xC4, &spC, &sp10);
            fn_800202C0();
            fn_8001E6D0(lbl_803504F8);
        }
        break;
    }
}
