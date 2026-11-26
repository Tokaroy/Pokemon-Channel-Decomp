/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u32 GetTextOrDefault();
M2C_UNK fn_8009DC98(M2C_UNK *);
void fn_8009DD00();
void *fn_8009DD10();
void *fn_800A0D48();
void fn_800A0ECC();
void __dl__FPv();
s32 **__nw__FUl(s32);
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_8022A6B4[];
extern M2C_UNK lbl_8022A6D4[];

void fn_8009EE18(void *arg0);
s32 fn_8009EE60(void *arg0);
void fn_8009EE68(void *arg0, u32 arg1);
void fn_8009EF20(void *arg0, u32 arg1);
void fn_8009EFD8(void *arg0, u32 arg1);
void fn_8009F0B4(void *arg0, u32 arg1);
void fn_8009F148(void *arg0);
void *fn_8009F21C(void *arg0, s16 arg1);
void fn_8009F27C(void *arg0);
void *fn_8009F350(void *arg0, s16 arg1);
void fn_8009F3B0(void *arg0);
void *fn_8009F484(void *arg0, s16 arg1);
void fn_8009F4E4(void *arg0);
void *fn_8009F56C(void *arg0, s16 arg1);
s32 **fn_8009F5CC(void *arg0, s32 **arg1, s32 **arg2, M2C_UNK arg_sp0);
void fn_8009F74C(void *arg0, s32 **arg1, u32 arg2, s32 **arg3, M2C_UNK arg_sp0);
s32 **fn_8009FC30(void *arg0, s32 **arg1, s32 **arg2, M2C_UNK arg_sp0);
void fn_8009FDB0(void *arg0, s32 **arg1, u32 arg2, s32 **arg3, M2C_UNK arg_sp0);
void *fn_800A0294(void *arg0, void *arg1, void *arg2, M2C_UNK arg_sp0);
void fn_800A049C(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0);

void fn_8009EE18(void *arg0) {
    u32 temp_r4;
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, u8 **, 8);
    temp_r4 = M2C_FIELD(temp_r5, u32 *, 0x28);
    if (temp_r4 != 0) {
        GetTextOrDefault(M2C_FIELD(temp_r5, s32 *, 0x24), temp_r4);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), M2C_UNK (**)(), 0x30)();
}

s32 fn_8009EE60(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void fn_8009EE68(void *arg0, u32 arg1) {
    u8 *sp8;
    s32 temp_r5_2;
    s32 temp_r7;
    u32 temp_r0;
    u32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        sp8 = NULL;
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        temp_r7 = M2C_FIELD(arg0, s32 *, 8);
        /* draft: did not compile: fn_8009F74C(temp_r7 + (temp_r5 * 4), arg1 - temp_r5, &sp8, temp_r7); */
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp8 = NULL;
        return;
    }
    if (arg1 < temp_r0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
        fn_8009F5CC((void *)(temp_r5_2 + (arg1 * 4)), (long **)(temp_r5_2 + (temp_r0 * 4)), (long **)(0), (long)(0));
    }
}

void fn_8009EF20(void *arg0, u32 arg1) {
    u8 *sp8;
    s32 temp_r5_2;
    s32 temp_r7;
    u32 temp_r0;
    u32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        sp8 = NULL;
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        temp_r7 = M2C_FIELD(arg0, s32 *, 8);
        /* draft: did not compile: fn_8009FDB0(temp_r7 + (temp_r5 * 4), arg1 - temp_r5, &sp8, temp_r7); */
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp8 = NULL;
        return;
    }
    if (arg1 < temp_r0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
        fn_8009FC30((void *)(temp_r5_2 + (arg1 * 4)), (long **)(temp_r5_2 + (temp_r0 * 4)), (long **)(0), (long)(0));
    }
}

void fn_8009EFD8(void *arg0, u32 arg1) {
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r5_2;
    u32 temp_r0;
    u32 temp_r5;
    u8 *temp_r3;
    u8 *temp_r4;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        fn_8009DC98(&sp8);
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        fn_800A049C((void *)(arg0), (void *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r5 << 6)), (unsigned long)(arg1 - temp_r5), (void *)(&sp8), (long)(0));
        if (&spC != NULL) {
            temp_r4 = spC;
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                switch (M2C_FIELD(temp_r4, s32 *, 0)) {
                case 0:
                        temp_r3 = spC;
                        if (temp_r3 != NULL) {
                            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                        }
                    break;
                }
            }
            spC = NULL;
        }
    } else if (arg1 < temp_r0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
        fn_800A0294((void *)(((u8 *)temp_r5_2) + (arg1 << 6)), (void *)(((u8 *)temp_r5_2) + (temp_r0 << 6)), (void *)(0), (long)(0));
    }
}

void fn_8009F0B4(void *arg0, u32 arg1) {
    M2C_UNK sp8;
    s32 temp_r5_2;
    u32 temp_r0;
    u32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        fn_8009DD00(&sp8);
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        fn_800A0ECC(arg0, M2C_FIELD(arg0, s32 *, 8) + (temp_r5 * 8), arg1 - temp_r5, &sp8);
        fn_8009DD10(&sp8, -1);
        return;
    }
    if (arg1 < temp_r0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
        fn_800A0D48(arg0, temp_r5_2 + (arg1 * 8), temp_r5_2 + (temp_r0 * 8));
    }
}

void fn_8009F148(void *arg0) {
    u32 temp_r30;
    u8 **var_r29;
    u8 *temp_r3;
    u8 *temp_r4;

    temp_r30 = M2C_FIELD(arg0, u32 *, 8);
    var_r29 = (unsigned char **)(temp_r30 + (M2C_FIELD(arg0, s32 *, 4) * 4));
    while ((s32)(var_r29) > temp_r30) {
        var_r29 -= 4;
        if (var_r29 != NULL) {
            temp_r4 = *var_r29;
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = *var_r29;
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            *var_r29 = NULL;
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 8) != 0U) {
        __dl__FPv();
    }
    M2C_FIELD(arg0, u32 *, 8) = 0U;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

void *fn_8009F21C(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_8009F148(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

void fn_8009F27C(void *arg0) {
    u32 temp_r30;
    u8 **var_r29;
    u8 *temp_r3;
    u8 *temp_r4;

    temp_r30 = M2C_FIELD(arg0, u32 *, 8);
    var_r29 = (unsigned char **)(temp_r30 + (M2C_FIELD(arg0, s32 *, 4) * 4));
    while ((s32)(var_r29) > temp_r30) {
        var_r29 -= 4;
        if (var_r29 != NULL) {
            temp_r4 = *var_r29;
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = *var_r29;
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            *var_r29 = NULL;
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 8) != 0U) {
        __dl__FPv();
    }
    M2C_FIELD(arg0, u32 *, 8) = 0U;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

void *fn_8009F350(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_8009F27C(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma peephole off
void fn_8009F3B0(void *arg0) {
    u32 temp_r31;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *var_r30;

    temp_r31 = M2C_FIELD(arg0, u32 *, 8);
    var_r30 = (unsigned char *)(temp_r31 + (M2C_FIELD(arg0, s32 *, 4) << 6));
    while ((s32)(var_r30) > temp_r31) {
        var_r30 -= 0x40;
        if ((var_r30 != NULL) && ((var_r30 + 4) != 0)) {
            temp_r4 = M2C_FIELD((s32)var_r30, u8 **, 4);
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = M2C_FIELD(var_r30, u8 **, 4);
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(var_r30, u8 **, 4) = NULL;
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 8) != 0U) {
        __dl__FPv();
    }
    M2C_FIELD(arg0, u32 *, 8) = 0U;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
#pragma pop

void *fn_8009F484(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_8009F3B0(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

void fn_8009F4E4(void *arg0) {
    u32 temp_r31;
    u32 temp_r3;
    u8 *var_r30;

    temp_r31 = M2C_FIELD(arg0, u32 *, 8);
    var_r30 = (unsigned char *)(temp_r31 + (M2C_FIELD(arg0, s32 *, 4) * 8));
    while ((s32)(var_r30) > temp_r31) {
        var_r30 -= 8;
        fn_8009DD10(var_r30, -1);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r3 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r3 != 0U) {
        __dl__FPv((s32) temp_r3);
    }
    M2C_FIELD(arg0, u32 *, 8) = 0U;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

#pragma push
#pragma dont_inline on
void *fn_8009F56C(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_8009F4E4(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}
#pragma pop

s32 **fn_8009F5CC(void *arg0, s32 **arg1, s32 **arg2, M2C_UNK arg_sp0) {
    s32 **var_r27;
    s32 **var_r26;
    s32 *temp_r25;
    s32 *temp_r3;
    s32 *temp_r4;
    s32 temp_r24;
    u32 temp_r31;
    u8 **var_r24;
    u8 *temp_r3_2;
    u8 *temp_r4_2;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r31 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 4);
    temp_r24 = (s32) (temp_r31 - ((s32)arg2)) / 4;
    if (temp_r24 != 0) {
        var_r26 = arg1;
        var_r27 = arg2;
        while ((s32)(var_r27) < temp_r31) {
            if (var_r27 != var_r26) {
                temp_r25 = *var_r27;
                if (temp_r25 != (s32 *) *var_r26) {
                    if (temp_r25 != NULL) {
                        *temp_r25 += 1;
                    }
                    temp_r4 = *var_r26;
                    if (temp_r4 != NULL) {
                        M2C_FIELD(temp_r4, s32 *, 0) -= 1;
                        if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                            temp_r3 = *var_r26;
                            if (temp_r3 != NULL) {
                                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                            }
                        }
                    }
                    *var_r26 = temp_r25;
                }
            }
            var_r27 += 4;
            var_r26 += 4;
        }
    }
    var_r24 = (unsigned char **)(((u8 *)arg1) + (temp_r24 * 4));
    while ((s32)(var_r24) < temp_r31) {
        if (var_r24 != NULL) {
            temp_r4_2 = *var_r24;
            if (temp_r4_2 != NULL) {
                M2C_FIELD(temp_r4_2, s32 *, 0) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4_2, s32 *, 0) == 0) {
                    temp_r3_2 = *var_r24;
                    if (temp_r3_2 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            *var_r24 = NULL;
        }
        var_r24 += 4;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((s32) (arg2 - arg1) / 4));
    return arg1;
}

void fn_8009F74C(void *arg0, s32 **arg1, u32 arg2, s32 **arg3, M2C_UNK arg_sp0) {
    s32 sp8[3];
    s32 **temp_r3_5;
    s32 **temp_r3_7;
    s32 **var_r27;
    s32 **var_r27_2;
    s32 **var_r30;
    s32 **var_r31;
    s32 **var_r3;
    s32 **var_r4;
    s32 **var_r5;
    s32 **var_r6;
    s32 **var_r7;
    s32 **var_r8;
    s32 *temp_r26;
    s32 *temp_r26_2;
    s32 *temp_r3_2;
    s32 *temp_r3_3;
    s32 *temp_r4_2;
    s32 *temp_r4_3;
    s32 *temp_r4_4;
    s32 *temp_r4_5;
    s32 *temp_r4_6;
    s32 *temp_r6_3;
    s32 *temp_r7;
    s32 *temp_r7_2;
    s32 temp_cr0_gt;
    s32 temp_r3;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_ctr;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r3_8;
    u32 temp_r4;
    u32 temp_r5;
    u32 temp_r6_2;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_4;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_r0;
    u32 var_r26;
    u32 var_r29;

    var_r29 = arg2;
    var_r30 = arg3;
    if (var_r29 != 0) {
        if ((var_r29 > 0x3FFFFFFFU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x3FFFFFFF - var_r29))) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A6B4, __files);
            abort();
        }
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r5 + var_r29;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r31 = M2C_FIELD(arg0, s32 ***, 8) + (temp_r5 * 4);
            temp_r6 = (s32) (var_r31 - arg1) / 4;
            temp_cr0_gt = var_r29 > (u32) temp_r6;
            if (temp_cr0_gt != 0) {
                var_r5 = var_r31;
                var_ctr = var_r29 - temp_r6;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r5 != NULL) {
                            *var_r5 = *var_r30;
                            temp_r4_2 = *var_r5;
                            if (temp_r4_2 != NULL) {
                                *temp_r4_2 += 1;
                            }
                        }
                        var_r5 += 4;
                        var_r29 -= 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
                var_r6 = arg1;
                var_ctr_2 = (u32) ((var_r31 + 3) - arg1) >> 2U;
                if (arg1 < var_r31) {
                    do {
                        if (var_r5 != NULL) {
                            *var_r5 = *var_r6;
                            temp_r4_3 = *var_r5;
                            if (temp_r4_3 != NULL) {
                                *temp_r4_3 += 1;
                            }
                        }
                        var_r6 += 4;
                        var_r5 += 4;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r5_2 = var_r29 * 4;
                var_r7 = var_r31 - temp_r5_2;
                var_r8 = var_r31;
                var_ctr_3 = (u32) ((var_r31 + 3) - var_r7) >> 2U;
                if (var_r7 < var_r31) {
                    do {
                        if (var_r8 != NULL) {
                            *var_r8 = *var_r7;
                            temp_r4_4 = *var_r8;
                            if (temp_r4_4 != NULL) {
                                *temp_r4_4 += 1;
                            }
                        }
                        var_r7 += 4;
                        var_r8 += 4;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 -= 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r3 = (temp_r6 - var_r29) * 4;
                if (((u32) (var_r31 - temp_r3) <= (s32)(var_r30)) && (var_r30 < var_r31)) {
                    var_r30 += temp_r5_2;
                }
                var_r27 = arg1 + temp_r3;
                while (var_r27 > arg1) {
                    var_r27 -= 4;
                    var_r31 -= 4;
                    if (var_r27 != var_r31) {
                        temp_r26 = *var_r27;
                        if (temp_r26 != (s32 *) *var_r31) {
                            if (temp_r26 != NULL) {
                                *temp_r26 += 1;
                            }
                            temp_r4_5 = *var_r31;
                            if (temp_r4_5 != NULL) {
                                M2C_FIELD(temp_r4_5, s32 *, 0) -= 1;
                                if ((s32) M2C_FIELD(temp_r4_5, s32 *, 0) == 0) {
                                    temp_r3_2 = *var_r31;
                                    if (temp_r3_2 != NULL) {
                                        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                                    }
                                }
                            }
                            *var_r31 = temp_r26;
                        }
                    }
                }
            }
            var_r27_2 = arg1;
            while (var_r29 != 0) {
                if (var_r30 != var_r27_2) {
                    temp_r26_2 = *var_r30;
                    if (temp_r26_2 != (s32 *) *var_r27_2) {
                        if (temp_r26_2 != NULL) {
                            *temp_r26_2 += 1;
                        }
                        temp_r4_6 = *var_r27_2;
                        if (temp_r4_6 != NULL) {
                            M2C_FIELD(temp_r4_6, s32 *, 0) -= 1;
                            if ((s32) M2C_FIELD(temp_r4_6, s32 *, 0) == 0) {
                                temp_r3_3 = *var_r27_2;
                                if (temp_r3_3 != NULL) {
                                    M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                                }
                            }
                        }
                        *var_r27_2 = temp_r26_2;
                    }
                }
                var_r27_2 += 4;
                var_r29 -= 1;
            }
            return;
        }
        var_r0 = 1;
        M2C_FIELD(sp8, u32 *, 0x0) = 0;
        M2C_FIELD(sp8, u32 *, 0x4) = 0;
        M2C_FIELD(sp8, s32** *, 0x8) = NULL;
        temp_r3_4 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_r3_4 != 0) {
            var_r0 = temp_r3_4;
        }
        var_r26 = var_r0;
        while (temp_r4 > var_r26) {
            if (var_r26 < 0x1FFFFFFFU) {
                var_r26 *= 2;
            } else {
                var_r26 = 0x3FFFFFFF;
            }
        }
        temp_r3_5 = __nw__FUl(var_r26 * 4);
        if (temp_r3_5 == NULL) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A6D4, __files);
            abort();
        }
        M2C_FIELD(sp8, s32** *, 0x8) = temp_r3_5;
        var_r3 = temp_r3_5;
        M2C_FIELD(sp8, u32 *, 0x0) = var_r26;
        var_r4 = M2C_FIELD(arg0, s32 ***, 8);
        temp_r6_2 = (unsigned long)(((u8 *)var_r4) + (M2C_FIELD(arg0, u32 *, 4) * 4));
        var_ctr_4 = (u32) ((arg1 + 3) - var_r4) >> 2U;
        if (var_r4 < arg1) {
            do {
                if (var_r3 != NULL) {
                    *var_r3 = *var_r4;
                    temp_r7 = *var_r3;
                    if (temp_r7 != NULL) {
                        *temp_r7 += 1;
                    }
                }
                var_r4 += 4;
                var_r3 += 4;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_4 -= 1;
            } while (var_ctr_4 != 0);
        }
        var_ctr_5 = var_r29;
        if (var_r29 != 0) {
            do {
                if (var_r3 != NULL) {
                    *var_r3 = *var_r30;
                    temp_r7_2 = *var_r3;
                    if (temp_r7_2 != NULL) {
                        *temp_r7_2 += 1;
                    }
                }
                var_r3 += 4;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_5 -= 1;
            } while (var_ctr_5 != 0);
        }
        var_ctr_6 = (u32) ((temp_r6_2 + 3) - ((s32)var_r4)) >> 2U;
        if ((s32)(var_r4) < temp_r6_2) {
            do {
                if (var_r3 != NULL) {
                    *var_r3 = *var_r4;
                    temp_r6_3 = *var_r3;
                    if (temp_r6_3 != NULL) {
                        *temp_r6_3 += 1;
                    }
                }
                var_r4 += 4;
                var_r3 += 4;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_6 -= 1;
            } while (var_ctr_6 != 0);
        }
        if (sp8 != arg0) {
            temp_r3_6 = M2C_FIELD(sp8, u32 *, 0x0);
            M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
            M2C_FIELD(arg0, u32 *, 0) = temp_r3_6;
            temp_r3_7 = M2C_FIELD(sp8, s32** *, 0x8);
            M2C_FIELD(sp8, s32** *, 0x8) = M2C_FIELD(arg0, s32 ***, 8);
            M2C_FIELD(arg0, s32 ***, 8) = temp_r3_7;
            temp_r3_8 = M2C_FIELD(sp8, u32 *, 0x4);
            M2C_FIELD(sp8, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, u32 *, 4) = temp_r3_8;
        }
        fn_8009F21C(sp8, -1);
    }
}

s32 **fn_8009FC30(void *arg0, s32 **arg1, s32 **arg2, M2C_UNK arg_sp0) {
    s32 **var_r27;
    s32 **var_r26;
    s32 *temp_r25;
    s32 *temp_r3;
    s32 *temp_r4;
    s32 temp_r24;
    u32 temp_r31;
    u8 **var_r24;
    u8 *temp_r3_2;
    u8 *temp_r4_2;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r31 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 4);
    temp_r24 = (s32) (temp_r31 - ((s32)arg2)) / 4;
    if (temp_r24 != 0) {
        var_r26 = arg1;
        var_r27 = arg2;
        while ((s32)(var_r27) < temp_r31) {
            if (var_r27 != var_r26) {
                temp_r25 = *var_r27;
                if (temp_r25 != (s32 *) *var_r26) {
                    if (temp_r25 != NULL) {
                        *temp_r25 += 1;
                    }
                    temp_r4 = *var_r26;
                    if (temp_r4 != NULL) {
                        M2C_FIELD(temp_r4, s32 *, 0) -= 1;
                        if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                            temp_r3 = *var_r26;
                            if (temp_r3 != NULL) {
                                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                            }
                        }
                    }
                    *var_r26 = temp_r25;
                }
            }
            var_r27 += 4;
            var_r26 += 4;
        }
    }
    var_r24 = (unsigned char **)(((u8 *)arg1) + (temp_r24 * 4));
    while ((s32)(var_r24) < temp_r31) {
        if (var_r24 != NULL) {
            temp_r4_2 = *var_r24;
            if (temp_r4_2 != NULL) {
                M2C_FIELD(temp_r4_2, s32 *, 0) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4_2, s32 *, 0) == 0) {
                    temp_r3_2 = *var_r24;
                    if (temp_r3_2 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            *var_r24 = NULL;
        }
        var_r24 += 4;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((s32) (arg2 - arg1) / 4));
    return arg1;
}

void fn_8009FDB0(void *arg0, s32 **arg1, u32 arg2, s32 **arg3, M2C_UNK arg_sp0) {
    s32 sp8[3];
    s32 **temp_r3_5;
    s32 **temp_r3_7;
    s32 **var_r27;
    s32 **var_r27_2;
    s32 **var_r30;
    s32 **var_r31;
    s32 **var_r3;
    s32 **var_r4;
    s32 **var_r5;
    s32 **var_r6;
    s32 **var_r7;
    s32 **var_r8;
    s32 *temp_r26;
    s32 *temp_r26_2;
    s32 *temp_r3_2;
    s32 *temp_r3_3;
    s32 *temp_r4_2;
    s32 *temp_r4_3;
    s32 *temp_r4_4;
    s32 *temp_r4_5;
    s32 *temp_r4_6;
    s32 *temp_r6_3;
    s32 *temp_r7;
    s32 *temp_r7_2;
    s32 temp_cr0_gt;
    s32 temp_r3;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_ctr;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r3_8;
    u32 temp_r4;
    u32 temp_r5;
    u32 temp_r6_2;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_4;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_r0;
    u32 var_r26;
    u32 var_r29;

    var_r29 = arg2;
    var_r30 = arg3;
    if (var_r29 != 0) {
        if ((var_r29 > 0x3FFFFFFFU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x3FFFFFFF - var_r29))) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A6B4, __files);
            abort();
        }
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r5 + var_r29;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r31 = M2C_FIELD(arg0, s32 ***, 8) + (temp_r5 * 4);
            temp_r6 = (s32) (var_r31 - arg1) / 4;
            temp_cr0_gt = var_r29 > (u32) temp_r6;
            if (temp_cr0_gt != 0) {
                var_r5 = var_r31;
                var_ctr = var_r29 - temp_r6;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r5 != NULL) {
                            *var_r5 = *var_r30;
                            temp_r4_2 = *var_r5;
                            if (temp_r4_2 != NULL) {
                                *temp_r4_2 += 1;
                            }
                        }
                        var_r5 += 4;
                        var_r29 -= 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
                var_r6 = arg1;
                var_ctr_2 = (u32) ((var_r31 + 3) - arg1) >> 2U;
                if (arg1 < var_r31) {
                    do {
                        if (var_r5 != NULL) {
                            *var_r5 = *var_r6;
                            temp_r4_3 = *var_r5;
                            if (temp_r4_3 != NULL) {
                                *temp_r4_3 += 1;
                            }
                        }
                        var_r6 += 4;
                        var_r5 += 4;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r5_2 = var_r29 * 4;
                var_r7 = var_r31 - temp_r5_2;
                var_r8 = var_r31;
                var_ctr_3 = (u32) ((var_r31 + 3) - var_r7) >> 2U;
                if (var_r7 < var_r31) {
                    do {
                        if (var_r8 != NULL) {
                            *var_r8 = *var_r7;
                            temp_r4_4 = *var_r8;
                            if (temp_r4_4 != NULL) {
                                *temp_r4_4 += 1;
                            }
                        }
                        var_r7 += 4;
                        var_r8 += 4;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 -= 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r3 = (temp_r6 - var_r29) * 4;
                if (((u32) (var_r31 - temp_r3) <= (s32)(var_r30)) && (var_r30 < var_r31)) {
                    var_r30 += temp_r5_2;
                }
                var_r27 = arg1 + temp_r3;
                while (var_r27 > arg1) {
                    var_r27 -= 4;
                    var_r31 -= 4;
                    if (var_r27 != var_r31) {
                        temp_r26 = *var_r27;
                        if (temp_r26 != (s32 *) *var_r31) {
                            if (temp_r26 != NULL) {
                                *temp_r26 += 1;
                            }
                            temp_r4_5 = *var_r31;
                            if (temp_r4_5 != NULL) {
                                M2C_FIELD(temp_r4_5, s32 *, 0) -= 1;
                                if ((s32) M2C_FIELD(temp_r4_5, s32 *, 0) == 0) {
                                    temp_r3_2 = *var_r31;
                                    if (temp_r3_2 != NULL) {
                                        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                                    }
                                }
                            }
                            *var_r31 = temp_r26;
                        }
                    }
                }
            }
            var_r27_2 = arg1;
            while (var_r29 != 0) {
                if (var_r30 != var_r27_2) {
                    temp_r26_2 = *var_r30;
                    if (temp_r26_2 != (s32 *) *var_r27_2) {
                        if (temp_r26_2 != NULL) {
                            *temp_r26_2 += 1;
                        }
                        temp_r4_6 = *var_r27_2;
                        if (temp_r4_6 != NULL) {
                            M2C_FIELD(temp_r4_6, s32 *, 0) -= 1;
                            if ((s32) M2C_FIELD(temp_r4_6, s32 *, 0) == 0) {
                                temp_r3_3 = *var_r27_2;
                                if (temp_r3_3 != NULL) {
                                    M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                                }
                            }
                        }
                        *var_r27_2 = temp_r26_2;
                    }
                }
                var_r27_2 += 4;
                var_r29 -= 1;
            }
            return;
        }
        var_r0 = 1;
        M2C_FIELD(sp8, u32 *, 0x0) = 0;
        M2C_FIELD(sp8, u32 *, 0x4) = 0;
        M2C_FIELD(sp8, s32** *, 0x8) = NULL;
        temp_r3_4 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_r3_4 != 0) {
            var_r0 = temp_r3_4;
        }
        var_r26 = var_r0;
        while (temp_r4 > var_r26) {
            if (var_r26 < 0x1FFFFFFFU) {
                var_r26 *= 2;
            } else {
                var_r26 = 0x3FFFFFFF;
            }
        }
        temp_r3_5 = __nw__FUl(var_r26 * 4);
        if (temp_r3_5 == NULL) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A6D4, __files);
            abort();
        }
        M2C_FIELD(sp8, s32** *, 0x8) = temp_r3_5;
        var_r3 = temp_r3_5;
        M2C_FIELD(sp8, u32 *, 0x0) = var_r26;
        var_r4 = M2C_FIELD(arg0, s32 ***, 8);
        temp_r6_2 = (unsigned long)(((u8 *)var_r4) + (M2C_FIELD(arg0, u32 *, 4) * 4));
        var_ctr_4 = (u32) ((arg1 + 3) - var_r4) >> 2U;
        if (var_r4 < arg1) {
            do {
                if (var_r3 != NULL) {
                    *var_r3 = *var_r4;
                    temp_r7 = *var_r3;
                    if (temp_r7 != NULL) {
                        *temp_r7 += 1;
                    }
                }
                var_r4 += 4;
                var_r3 += 4;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_4 -= 1;
            } while (var_ctr_4 != 0);
        }
        var_ctr_5 = var_r29;
        if (var_r29 != 0) {
            do {
                if (var_r3 != NULL) {
                    *var_r3 = *var_r30;
                    temp_r7_2 = *var_r3;
                    if (temp_r7_2 != NULL) {
                        *temp_r7_2 += 1;
                    }
                }
                var_r3 += 4;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_5 -= 1;
            } while (var_ctr_5 != 0);
        }
        var_ctr_6 = (u32) ((temp_r6_2 + 3) - ((s32)var_r4)) >> 2U;
        if ((s32)(var_r4) < temp_r6_2) {
            do {
                if (var_r3 != NULL) {
                    *var_r3 = *var_r4;
                    temp_r6_3 = *var_r3;
                    if (temp_r6_3 != NULL) {
                        *temp_r6_3 += 1;
                    }
                }
                var_r4 += 4;
                var_r3 += 4;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_6 -= 1;
            } while (var_ctr_6 != 0);
        }
        if (sp8 != arg0) {
            temp_r3_6 = M2C_FIELD(sp8, u32 *, 0x0);
            M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
            M2C_FIELD(arg0, u32 *, 0) = temp_r3_6;
            temp_r3_7 = M2C_FIELD(sp8, s32** *, 0x8);
            M2C_FIELD(sp8, s32** *, 0x8) = M2C_FIELD(arg0, s32 ***, 8);
            M2C_FIELD(arg0, s32 ***, 8) = temp_r3_7;
            temp_r3_8 = M2C_FIELD(sp8, u32 *, 0x4);
            M2C_FIELD(sp8, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, u32 *, 4) = temp_r3_8;
        }
        fn_8009F350(sp8, -1);
    }
}

void *fn_800A0294(void *arg0, void *arg1, void *arg2, M2C_UNK arg_sp0) {
    s32 *temp_r3;
    u8 *var_r31;
    s32 temp_r0;
    u8 *var_r30;
    s32 temp_r3_2;
    u32 temp_r29;
    u8 *temp_r3_3;
    u8 *temp_r4_2;
    u8 *var_r24;
    s32 temp_r28;
    s32 *temp_r4;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r29 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) << 6);
    temp_r28 = (s32) (temp_r29 - ((s32)arg2)) / 64;
    if (temp_r28 != 0) {
        var_r30 = arg1;
        var_r31 = arg2;
        while ((s32)(var_r31) < temp_r29) {
            M2C_FIELD(var_r30, s32 *, 0) = (s32) M2C_FIELD(var_r31, s32 *, 0);
            if ((u8 *) (var_r31 + 4) != (u8 *) (var_r30 + 4)) {
                if ((M2C_FIELD(var_r31, s32 **, 4)) != (s32 *) M2C_FIELD((s32)var_r30, s32 **, 4)) {
                    if ((M2C_FIELD(var_r31, s32 **, 4)) != NULL) {
                        *(M2C_FIELD(var_r31, s32 **, 4)) += 1;
                    }
                    temp_r4 = M2C_FIELD(var_r30, s32 **, 4);
                    if (temp_r4 != NULL) {
                        M2C_FIELD(temp_r4, s32 *, 0) -= 1;
                        if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                            temp_r3 = M2C_FIELD(var_r30, s32 **, 4);
                            if (temp_r3 != NULL) {
                                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                            }
                        }
                    }
                    M2C_FIELD(var_r30, s32 **, 4) = (M2C_FIELD(var_r31, s32 **, 4));
                }
            }
            M2C_STRUCT_COPY(var_r30, var_r31, 0x30);
            temp_r3_2 = M2C_FIELD(var_r31, s32 *, 0x38);
            temp_r0 = M2C_FIELD(var_r31, s32 *, 0x3C);
            var_r31 += 0x40;
            M2C_FIELD(var_r30, s32 *, 0x38) = temp_r3_2;
            M2C_FIELD(var_r30, s32 *, 0x3C) = temp_r0;
            var_r30 += 0x40;
        }
    }
    var_r24 = (unsigned char *)(((s32)arg1) + (temp_r28 << 6));
    while ((s32)(var_r24) < temp_r29) {
        if ((var_r24 != NULL) && ((var_r24 + 4) != NULL)) {
            temp_r4_2 = M2C_FIELD(var_r24, u8 **, 4);
            if (temp_r4_2 != NULL) {
                M2C_FIELD(temp_r4_2, s32 *, 0) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4_2, s32 *, 0) == 0) {
                    temp_r3_3 = M2C_FIELD(var_r24, u8 **, 4);
                    if (temp_r3_3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(var_r24, u8 **, 4) = NULL;
        }
        var_r24 += 0x40;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((s32) (((s32)arg2) - ((s32)arg1)) / 64));
    return arg1;
}

void fn_800A049C(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0) {
    s32 sp8[3];
    s32 *temp_r26;
    s32 *temp_r26_2;
    s32 *temp_r3_3;
    s32 *temp_r3_4;
    s32 *temp_r4_4;
    s32 *temp_r4_5;
    s32 *temp_r5_2;
    s32 *temp_r6;
    s32 *temp_r6_2;
    s32 *temp_r7;
    s32 *temp_r7_2;
    s32 *temp_r7_3;
    s32 temp_cr0_eq;
    s32 temp_cr0_gt;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_ctr;
    u32 temp_r3_10;
    u32 temp_r3_5;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r4;
    u32 temp_r5;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_4;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_r0;
    u32 var_r26;
    u32 var_r31;
    u8 *temp_r3_2;
    u8 *temp_r3_6;
    u8 *temp_r3_9;
    u8 *var_r27;
    u8 *var_r28;
    u8 *var_r29;
    u8 *var_r30;
    u8 *var_r3;
    u8 *var_r4;
    u8 *var_r4_2;
    u8 *var_r4_3;
    u8 *var_r5;
    u8 *var_r5_2;

    var_r31 = arg2;
    var_r30 = arg1;
    var_r27 = arg3;
    if (var_r31 != 0) {
        if ((var_r31 > 0x03FFFFFFU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x03FFFFFF - var_r31))) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A6B4, __files);
            abort();
        }
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r5 + var_r31;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r28 = M2C_FIELD(arg0, u8 **, 8) + (temp_r5 << 6);
            temp_r3 = (s32) (var_r28 - var_r30) / 64;
            temp_cr0_gt = var_r31 > (u32) temp_r3;
            if (temp_cr0_gt != 0) {
                var_r3 = var_r28;
                var_ctr = var_r31 - temp_r3;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r3 != NULL) {
                            M2C_FIELD(var_r3, s32 *, 0) = (s32) M2C_FIELD(var_r27, s32 *, 0);
                            M2C_FIELD(var_r3, s32 **, 4) = (s32 *) M2C_FIELD(var_r27, s32 **, 4);
                            temp_r5_2 = M2C_FIELD(var_r3, s32 **, 4);
                            if (temp_r5_2 != NULL) {
                                *temp_r5_2 += 1;
                            }
                            M2C_STRUCT_COPY(var_r3, var_r27, 0x38);
                        }
                        var_r3 += 0x40;
                        var_r31 -= 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
                var_r4 = var_r30;
                var_ctr_2 = (u32) ((var_r28 + 0x3F) - var_r30) >> 6U;
                if (var_r30 < var_r28) {
                    do {
                        if (var_r3 != NULL) {
                            M2C_FIELD(var_r3, s32 *, 0) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                            M2C_FIELD(var_r3, s32 **, 4) = (s32 *) M2C_FIELD(var_r4, s32 **, 4);
                            temp_r6 = M2C_FIELD(var_r3, s32 **, 4);
                            if (temp_r6 != NULL) {
                                *temp_r6 += 1;
                            }
                            M2C_STRUCT_COPY(var_r3, var_r4, 0x38);
                        }
                        var_r4 += 0x40;
                        var_r3 += 0x40;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r0 = var_r31 << 6;
                var_r4_2 = var_r28 - temp_r0;
                var_r5 = var_r28;
                var_ctr_3 = (u32) ((var_r28 + 0x3F) - var_r4_2) >> 6U;
                if (var_r4_2 < var_r28) {
                    do {
                        if (var_r5 != NULL) {
                            M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r4_2, s32 *, 0);
                            M2C_FIELD(var_r5, s32 **, 4) = (s32 *) M2C_FIELD(var_r4_2, s32 **, 4);
                            temp_r7 = M2C_FIELD(var_r5, s32 **, 4);
                            if (temp_r7 != NULL) {
                                *temp_r7 += 1;
                            }
                            M2C_STRUCT_COPY(var_r5, var_r4_2, 0x38);
                        }
                        var_r4_2 += 0x40;
                        var_r5 += 0x40;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 -= 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r4_2 = (temp_r3 - var_r31) << 6;
                if (((u32) (var_r28 - temp_r4_2) <= (s32)(var_r27)) && (var_r27 < var_r28)) {
                    var_r27 += temp_r0;
                }
                var_r29 = var_r30 + temp_r4_2;
                while (1) {
                    if (var_r29 > var_r30) {
                        temp_r4_3 = M2C_FIELD(var_r29, s32 *, -0x40);
                        temp_r3_2 = var_r29 - 0x3C;
                        var_r29 -= 0x40;
                        temp_cr0_eq = temp_r3_2 == (u8 *) (var_r28 - 0x3C);
                        var_r28 -= 0x40;
                        M2C_FIELD(var_r28, s32 *, -0x40) = temp_r4_3;
                        if (temp_cr0_eq == 0) {
                            temp_r26 = M2C_FIELD(var_r29, s32 **, 4);
                            if (temp_r26 != (s32 *) M2C_FIELD(var_r28, s32 **, 4)) {
                                if (temp_r26 != NULL) {
                                    *temp_r26 += 1;
                                }
                                temp_r4_4 = M2C_FIELD(var_r28, s32 **, 4);
                                if (temp_r4_4 != NULL) {
                                    M2C_FIELD(temp_r4_4, s32 *, 0) -= 1;
                                    if ((s32) M2C_FIELD(temp_r4_4, s32 *, 0) == 0) {
                                        temp_r3_3 = M2C_FIELD(var_r28, s32 **, 4);
                                        if (temp_r3_3 != NULL) {
                                            M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                                        }
                                    }
                                }
                                M2C_FIELD(var_r28, s32 **, 4) = temp_r26;
                            }
                        }
                        M2C_STRUCT_COPY(var_r28, var_r29, 0x38);
                        continue;
                    }
                    break;
                }
            }
            while (1) {
                if (var_r31 != 0) {
                    M2C_FIELD(var_r30, s32 *, 0) = (s32) M2C_FIELD(var_r27, s32 *, 0);
                    if ((u8 *) (var_r27 + 4) != (u8 *) (var_r30 + 4)) {
                        temp_r26_2 = M2C_FIELD(var_r27, s32 **, 4);
                        if (temp_r26_2 != (s32 *) M2C_FIELD(var_r30, s32 **, 4)) {
                            if (temp_r26_2 != NULL) {
                                *temp_r26_2 += 1;
                            }
                            temp_r4_5 = M2C_FIELD(var_r30, s32 **, 4);
                            if (temp_r4_5 != NULL) {
                                M2C_FIELD(temp_r4_5, s32 *, 0) -= 1;
                                if ((s32) M2C_FIELD(temp_r4_5, s32 *, 0) == 0) {
                                    temp_r3_4 = M2C_FIELD(var_r30, s32 **, 4);
                                    if (temp_r3_4 != NULL) {
                                        M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                                    }
                                }
                            }
                            M2C_FIELD(var_r30, s32 **, 4) = temp_r26_2;
                        }
                    }
                    var_r31 -= 1;
                    M2C_FIELD(var_r30, s32 *, 8) = (s32) M2C_FIELD(var_r27, s32 *, 8);
                    M2C_FIELD(var_r30, s32 *, 0xC) = (s32) M2C_FIELD(var_r27, s32 *, 0xC);
                    M2C_STRUCT_COPY(var_r30, var_r27, 0x30);
                    var_r30 += 0x40;
                    continue;
                }
                break;
            }
            return;
        }
        var_r0 = 1;
        M2C_FIELD(sp8, u32 *, 0x0) = 0;
        M2C_FIELD(sp8, u32 *, 0x4) = 0;
        M2C_FIELD(sp8, u8* *, 0x8) = NULL;
        temp_r3_5 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_r3_5 != 0) {
            var_r0 = temp_r3_5;
        }
        var_r26 = var_r0;
        while (temp_r4 > var_r26) {
            if (var_r26 < 0x01FFFFFFU) {
                var_r26 *= 2;
            } else {
                var_r26 = 0x03FFFFFF;
            }
        }
        temp_r3_6 = (unsigned char *)(__nw__FUl(var_r26 << 6));
        if (temp_r3_6 == NULL) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A6D4, __files);
            abort();
        }
        M2C_FIELD(sp8, u8* *, 0x8) = temp_r3_6;
        var_r4_3 = temp_r3_6;
        M2C_FIELD(sp8, u32 *, 0x0) = var_r26;
        var_r5_2 = M2C_FIELD(arg0, u8 **, 8);
        temp_r3_7 = (unsigned long)(var_r5_2 + (M2C_FIELD(arg0, u32 *, 4) << 6));
        var_ctr_4 = (u32) ((var_r30 + 0x3F) - var_r5_2) >> 6U;
        if (var_r5_2 < var_r30) {
            do {
                if (var_r4_3 != NULL) {
                    M2C_FIELD(var_r4_3, s32 *, 0) = (s32) M2C_FIELD(var_r5_2, s32 *, 0);
                    M2C_FIELD(var_r4_3, s32 **, 4) = (s32 *) M2C_FIELD(var_r5_2, s32 **, 4);
                    temp_r7_2 = M2C_FIELD(var_r4_3, s32 **, 4);
                    if (temp_r7_2 != NULL) {
                        *temp_r7_2 += 1;
                    }
                    M2C_STRUCT_COPY(var_r4_3, var_r5_2, 0x38);
                }
                var_r5_2 += 0x40;
                var_r4_3 += 0x40;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_4 -= 1;
            } while (var_ctr_4 != 0);
        }
        var_ctr_5 = var_r31;
        if (var_r31 != 0) {
            do {
                if (var_r4_3 != NULL) {
                    M2C_FIELD(var_r4_3, s32 *, 0) = (s32) M2C_FIELD(var_r27, s32 *, 0);
                    M2C_FIELD(var_r4_3, s32 **, 4) = (s32 *) M2C_FIELD(var_r27, s32 **, 4);
                    temp_r7_3 = M2C_FIELD(var_r4_3, s32 **, 4);
                    if (temp_r7_3 != NULL) {
                        *temp_r7_3 += 1;
                    }
                    M2C_STRUCT_COPY(var_r4_3, var_r27, 0x38);
                }
                var_r4_3 += 0x40;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_5 -= 1;
            } while (var_ctr_5 != 0);
        }
        var_ctr_6 = (u32) ((temp_r3_7 + 0x3F) - ((s32)var_r5_2)) >> 6U;
        if ((s32)(var_r5_2) < temp_r3_7) {
            do {
                if (var_r4_3 != NULL) {
                    M2C_FIELD(var_r4_3, s32 *, 0) = (s32) M2C_FIELD(var_r5_2, s32 *, 0);
                    M2C_FIELD(var_r4_3, s32 **, 4) = (s32 *) M2C_FIELD(var_r5_2, s32 **, 4);
                    temp_r6_2 = M2C_FIELD(var_r4_3, s32 **, 4);
                    if (temp_r6_2 != NULL) {
                        *temp_r6_2 += 1;
                    }
                    M2C_STRUCT_COPY(var_r4_3, var_r5_2, 0x38);
                }
                var_r5_2 += 0x40;
                var_r4_3 += 0x40;
                M2C_FIELD(sp8, u32 *, 0x4) += 1;
                var_ctr_6 -= 1;
            } while (var_ctr_6 != 0);
        }
        if (sp8 != arg0) {
            temp_r3_8 = M2C_FIELD(sp8, u32 *, 0x0);
            M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
            M2C_FIELD(arg0, u32 *, 0) = temp_r3_8;
            temp_r3_9 = M2C_FIELD(sp8, u8* *, 0x8);
            M2C_FIELD(sp8, u8* *, 0x8) = M2C_FIELD(arg0, u8 **, 8);
            M2C_FIELD(arg0, u8 **, 8) = temp_r3_9;
            temp_r3_10 = M2C_FIELD(sp8, u32 *, 0x4);
            M2C_FIELD(sp8, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, u32 *, 4) = temp_r3_10;
        }
        fn_8009F484(sp8, -1);
    }
}
