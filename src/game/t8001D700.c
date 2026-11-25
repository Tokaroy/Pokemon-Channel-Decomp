/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __construct_new_array(M2C_UNK (*)(), M2C_UNK, M2C_UNK, s32);

M2C_UNK fn_80012D5C(s32, M2C_UNK);
M2C_UNK __dl__FPv();
void *__nw__FUl();
M2C_UNK abort();
M2C_UNK fprintf(void *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK __files;
extern M2C_UNK lbl_80221CF8;
u32 fn_8001A3F0(s32 **);
extern u32 lbl_802C0270;
extern u32 lbl_803504A8;
extern f32 lbl_803514A0;
s32 *__nwa__FUl(s32);
M2C_UNK __dla__FPv();
M2C_UNK vsnprintf(M2C_UNK *, M2C_UNK, s32, s32 *);
extern u32 lbl_803504AC;
extern f32 lbl_803514A4;
extern f32 lbl_803514A8;
extern f32 lbl_803514AC;
extern f32 lbl_803514B0;

s32 fn_8001D700(void *arg0);
void **fn_8001D708(void **arg0, s32 arg1, s32 arg2);
void fn_8001D784(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);
void fn_8001D834(void ***arg0, s32 *arg1, void ***arg2);
void fn_8001D8B0(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0);
void fn_8001D988(void *arg0);
u32 fn_8001D9A0(s32 *arg0);
void fn_8001DA64();
void fn_8001DACC(void *arg0, s32 arg1, s32 arg2, u8 arg3, M2C_UNK arg_sp0);
void fn_8001DE38(s8 *arg0);
void fn_8001DE44(void *arg0, s32 arg1, s32 arg2);
void fn_8001DE50(void *arg0, f32 farg0, f32 farg1);
void fn_8001DE5C(void *arg0, u8 arg1);
void fn_8001DEA8(void *arg0, s32 arg1, s32 arg2);
void fn_8001DF04(void *arg0);
void fn_8001DF90(void *arg0, s32 arg1, s32 arg2);
void fn_8001DFA4(void *arg0, void *arg1);
void fn_8001DFC8(void *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4);
void fn_8001DFDC(void *arg0, void *arg1);
void fn_8001E000(void *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4);
void fn_8001E014(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8);
void fn_8001E0D0(void *arg0, u8 *arg1);
void fn_8001E394();
void fn_8001E4A4(void *arg0, s8 arg1);
void fn_8001E4AC(void *arg0, s8 arg1);
u32 fn_8001E4B4(s32 arg0);
void fn_8001E5B8(void);
void fn_8001E5BC(void *arg0);
void fn_8001E604(s32 *arg0, s32 arg1);
void SetCursorPos(void *arg0, f32 farg0, f32 farg1);
void fn_8001E624(void *arg0, f32 *arg1, f32 *arg2);
void SetCursorBarrier(void *arg0, f32 farg0, f32 farg1);

s32 fn_8001D700(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void **fn_8001D708(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_r31;

    if (arg2 != 0) {
        temp_r31 = M2C_FIELD(*arg0, s32 *, 0);
        fn_80012D5C(temp_r31 + arg2, 1);
        memcpy((void *)(M2C_FIELD(*arg0, s32 *, 0xC) + temp_r31), (const void *)(arg1), arg2);
    }
    return arg0;
}

void fn_8001D784(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
    void **temp_r0;
    void **temp_r3_2;
    void **temp_r5;
    void *temp_r4;
    void **temp_r3;

    temp_r5 = *arg2;
    temp_r3 = *arg3;
    if ((void *) *temp_r5 == temp_r3) {
        *arg0 = temp_r3;
        return;
    }
    temp_r4 = *temp_r3;
    *M2C_FIELD(temp_r4, void ***, 4) = *temp_r5;
    M2C_FIELD(*temp_r5, void ***, 4) = (void **) M2C_FIELD(temp_r4, void ***, 4);
loop_4:
    temp_r0 = *arg3;
    temp_r3_2 = *arg2;
    if (temp_r3_2 != temp_r0) {
        *arg2 = M2C_FIELD(temp_r3_2, void ***, 4);
        __dl__FPv();
        *arg1 -= 1;
        goto loop_4;
    }
    *arg0 = temp_r0;
}

void fn_8001D834(void ***arg0, s32 *arg1, void ***arg2) {
    void **temp_r3;
    void **temp_r4;

    temp_r3 = *arg2;
    *arg2 = M2C_FIELD(temp_r3, void ***, 4);
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r3, void ***, 4);
    temp_r4 = M2C_FIELD(temp_r3, void ***, 4);
    *temp_r4 = M2C_FIELD(temp_r3, void **, 0);
    __dl__FPv(temp_r3, temp_r4);
    *arg1 -= 1;
    *arg0 = *arg2;
}

void fn_8001D8B0(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0) {
    void *spC;
    s32 sp8;
    void **temp_r4;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r5;

    temp_r3 = __nw__FUl(0x14);
    if (temp_r3 == NULL) {
        fprintf(&__files + 0xA0, &lbl_80221CF8, &__files);
        abort();
    }
    /* draft: did not compile: temp_r3_2 = temp_r3 + 8; */
    /* draft: did not compile: sp8 = arg1 + 4; */
    spC = temp_r3;
    if (temp_r3_2 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
    }
    temp_r4 = *arg2;
    temp_r5 = (u8*) &spC;
    M2C_FIELD(temp_r5, void **, 0) = (void *) *temp_r4;
    spC = NULL;
    *temp_r4 = temp_r5;
    M2C_FIELD(temp_r5, void ***, 4) = temp_r4;
    *arg1 += 1;
    *arg0 = temp_r5;
    M2C_FIELD(*temp_r4, void **, 4) = temp_r5;
}

void fn_8001D988(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

u32 fn_8001D9A0(s32 *arg0) {
    s32 *sp8;
    s8 var_r3;
    s8 var_r30;

    var_r30 = 0;
    /* draft: did not compile: var_r3 = __nw__FUl(0x268); */
    if (var_r3 != 0U) {
        sp8 = arg0;
        if (arg0 != NULL) {
            *arg0 += 1;
        }
        var_r30 = 1;
        var_r3 = fn_8001A3F0(&sp8);
    }
    if (var_r30 != 0) {
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) -= 1;
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp8 = NULL;
    }
    return var_r3;
}

void fn_8001DA64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 1;
    if ((u32) lbl_803504A8 == 0U) {
        lbl_803504A8 = lbl_802C0270;
    }
    M2C_FIELD(arg0, s8 *, 7) = 0xFF;
    M2C_FIELD(arg0, s8 *, 6) = 0xFF;
    M2C_FIELD(arg0, s8 *, 5) = 0xFF;
    M2C_FIELD(arg0, s8 *, 4) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
}

void fn_8001DACC(void *arg0, s32 arg1, s32 arg2, u8 arg3, M2C_UNK arg_sp0) {
    s32 spC;
    s32 sp8;
    s32 *temp_r3;
    s32 *var_r17;
    s32 *var_r3;
    s32 *var_r3_2;
    s32 *var_r6;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r21;
    s32 temp_r29;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr_2;
    s32 var_r19;
    s32 var_r20;
    s32 var_r20_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;
    u32 var_ctr;
    u8 *temp_r10_2;
    u8 *temp_r11_2;
    u8 *temp_r12_2;
    u8 *temp_r17;
    u8 *temp_r22;
    u8 *temp_r23;
    u8 *temp_r24;
    u8 *temp_r25;
    u8 *temp_r26;
    u8 *temp_r27;
    u8 *temp_r28;
    u8 *temp_r29_2;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r7_3;
    u8 *temp_r8_2;
    u8 *temp_r8_3;
    u8 *temp_r9_2;

    sp8 = arg1;
    spC = arg2;
    temp_r3 = __nwa__FUl(arg2 * 4);
    var_r20 = 0;
    var_r17 = temp_r3;
loop_2:
    if (var_r20 < spC) {
        __nwa__FUl((sp8 * 0xA) + 0x10);
        /* draft: did not compile: *var_r17 = (long ((long (*)(...))(*))(...))(__construct_new_array(fn_8001DE38, 0, 0xA, sp8)); */
        var_r17 += 4;
        var_r20 += 1;
        goto loop_2;
    }
    if ((arg3 != 0) && ((s32 *) M2C_FIELD(arg0, s32 **, 0) != NULL)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x18) < sp8) {
            var_r3 = (long *)(((s32)arg0) + 0x18);
        } else {
            var_r3 = &sp8;
        }
        temp_r21 = *var_r3;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < spC) {
            var_r3_2 = (long *)(((s32)arg0) + 0x1C);
        } else {
            var_r3_2 = &spC;
        }
        var_r6 = temp_r3;
        var_r20_2 = 0;
        var_r5 = 0;
loop_19:
        if (var_r20_2 < (s32) *var_r3_2) {
            var_r19 = 0;
            if (temp_r21 > 0) {
                temp_r7 = temp_r21 - 8;
                if (temp_r21 > 8) {
                    var_r4 = 0;
                    var_ctr = (u32) (temp_r7 + 7) >> 3U;
                    if (temp_r7 > 0) {
                        do {
                            temp_r29 = var_r4 + 0xA;
                            temp_r12 = var_r4 + 0x14;
                            temp_r11 = var_r4 + 0x1E;
                            temp_r10 = var_r4 + 0x28;
                            temp_r9 = var_r4 + 0x32;
                            temp_r17 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + var_r4);
                            temp_r8 = var_r4 + 0x3C;
                            temp_r3_2 = (unsigned char *)(*var_r6 + var_r4);
                            M2C_FIELD(temp_r3_2, u16 *, 0) = (u16) M2C_FIELD(temp_r17, u16 *, 0);
                            temp_r7_2 = var_r4 + 0x46;
                            M2C_FIELD(temp_r3_2, s32 *, 2) = (s32) M2C_FIELD(temp_r17, s32 *, 2);
                            M2C_FIELD(temp_r3_2, s32 *, 6) = (s32) M2C_FIELD(temp_r17, s32 *, 6);
                            temp_r22 = (unsigned char *)(*var_r6 + temp_r29);
                            temp_r29_2 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + temp_r29);
                            M2C_FIELD(temp_r22, u16 *, 0) = (u16) M2C_FIELD(temp_r29_2, u16 *, 0);
                            M2C_FIELD(temp_r22, s32 *, 2) = (s32) M2C_FIELD(temp_r29_2, s32 *, 2);
                            M2C_FIELD(temp_r22, s32 *, 6) = (s32) M2C_FIELD(temp_r29_2, s32 *, 6);
                            temp_r23 = (unsigned char *)(*var_r6 + temp_r12);
                            temp_r12_2 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + temp_r12);
                            M2C_FIELD(temp_r23, u16 *, 0) = (u16) M2C_FIELD(temp_r12_2, u16 *, 0);
                            M2C_FIELD(temp_r23, s32 *, 2) = (s32) M2C_FIELD(temp_r12_2, s32 *, 2);
                            M2C_FIELD(temp_r23, s32 *, 6) = (s32) M2C_FIELD(temp_r12_2, s32 *, 6);
                            temp_r24 = (unsigned char *)(*var_r6 + temp_r11);
                            temp_r11_2 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + temp_r11);
                            M2C_FIELD(temp_r24, u16 *, 0) = (u16) M2C_FIELD(temp_r11_2, u16 *, 0);
                            M2C_FIELD(temp_r24, s32 *, 2) = (s32) M2C_FIELD(temp_r11_2, s32 *, 2);
                            M2C_FIELD(temp_r24, s32 *, 6) = (s32) M2C_FIELD(temp_r11_2, s32 *, 6);
                            temp_r25 = (unsigned char *)(*var_r6 + temp_r10);
                            temp_r10_2 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + temp_r10);
                            M2C_FIELD(temp_r25, u16 *, 0) = (u16) M2C_FIELD(temp_r10_2, u16 *, 0);
                            M2C_FIELD(temp_r25, s32 *, 2) = (s32) M2C_FIELD(temp_r10_2, s32 *, 2);
                            M2C_FIELD(temp_r25, s32 *, 6) = (s32) M2C_FIELD(temp_r10_2, s32 *, 6);
                            temp_r26 = (unsigned char *)(*var_r6 + temp_r9);
                            temp_r9_2 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + temp_r9);
                            M2C_FIELD(temp_r26, u16 *, 0) = (u16) M2C_FIELD(temp_r9_2, u16 *, 0);
                            M2C_FIELD(temp_r26, s32 *, 2) = (s32) M2C_FIELD(temp_r9_2, s32 *, 2);
                            M2C_FIELD(temp_r26, s32 *, 6) = (s32) M2C_FIELD(temp_r9_2, s32 *, 6);
                            temp_r27 = (unsigned char *)(*var_r6 + temp_r8);
                            temp_r8_2 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + temp_r8);
                            M2C_FIELD(temp_r27, u16 *, 0) = (u16) M2C_FIELD(temp_r8_2, u16 *, 0);
                            M2C_FIELD(temp_r27, s32 *, 2) = (s32) M2C_FIELD(temp_r8_2, s32 *, 2);
                            M2C_FIELD(temp_r27, s32 *, 6) = (s32) M2C_FIELD(temp_r8_2, s32 *, 6);
                            temp_r28 = (unsigned char *)(*var_r6 + temp_r7_2);
                            temp_r7_3 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + temp_r7_2);
                            M2C_FIELD(temp_r28, u16 *, 0) = (u16) M2C_FIELD(temp_r7_3, u16 *, 0);
                            M2C_FIELD(temp_r28, s32 *, 2) = (s32) M2C_FIELD(temp_r7_3, s32 *, 2);
                            M2C_FIELD(temp_r28, s32 *, 6) = (s32) M2C_FIELD(temp_r7_3, s32 *, 6);
                            var_r4 += 0x50;
                            var_r19 += 8;
                            var_ctr -= 1;
                        } while (var_ctr != 0);
                    }
                }
                var_r7 = var_r19 * 0xA;
                var_ctr_2 = temp_r21 - var_r19;
                if (var_r19 < temp_r21) {
                    do {
                        temp_r8_3 = (unsigned char *)(*var_r6 + var_r7);
                        temp_r4 = (unsigned char *)(*(var_r5 + M2C_FIELD(arg0, s32 **, 0)) + var_r7);
                        var_r7 += 0xA;
                        M2C_FIELD(temp_r8_3, u16 *, 0) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
                        M2C_FIELD(temp_r8_3, s32 *, 2) = (s32) M2C_FIELD(temp_r4, s32 *, 2);
                        M2C_FIELD(temp_r8_3, s32 *, 6) = (s32) M2C_FIELD(temp_r4, s32 *, 6);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            }
            var_r5 += 4;
            var_r6 += 4;
            var_r20_2 += 1;
            goto loop_19;
        }
    }
    if ((s32 *) M2C_FIELD(arg0, s32 **, 0) == NULL) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = spC;
    }
    fn_8001DF04(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = sp8;
    M2C_FIELD(arg0, s32 *, 0x1C) = spC;
    M2C_FIELD(arg0, s32 **, 0) = temp_r3;
}

void fn_8001DE38(s8 *arg0) {
    *arg0 = 0;
}

void fn_8001DE44(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
}

void fn_8001DE50(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0xC) = farg0;
    M2C_FIELD(arg0, f32 *, 0x10) = farg1;
}

void fn_8001DE5C(void *arg0, u8 arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        if (arg1 != 0) {
            fn_8001DEA8((void *)(0), (long)(M2C_FIELD(arg0, s32 *, 0x1C)), (long)(0));
            return;
        }
        /* draft: did not compile: fn_8001DEA8(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24)); */
    }
}

void fn_8001DEA8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_ctr;
    s32 var_r5;
    s32 var_r7;
    s32 var_r8;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        var_r7 = arg1 * 4;
        var_ctr = arg2 - arg1;
        if (arg1 < arg2) {
            do {
                var_r8 = 0;
                var_r5 = 0;
loop_4:
                if (var_r8 < (s32) M2C_FIELD(arg0, s32 *, 0x18)) {
                    var_r8 += 1;
                    /* draft: did not compile: *(*(var_r7 + M2C_FIELD(arg0, u32 *, 0)) + var_r5) = 0; */
                    var_r5 += 0xA;
                    goto loop_4;
                }
                var_r7 += 4;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
    }
}

void fn_8001DF04(void *arg0) {
    u32 var_r30;
    s32 var_r31;
    u32 temp_r3;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        var_r30 = 0;
        var_r31 = 0;
loop_5:
        if (var_r30 < (s32) M2C_FIELD(arg0, s32 *, 0x1C)) {
            /* draft: did not compile: temp_r3 = *(M2C_FIELD(arg0, u32 *, 0) + var_r31); */
            if (temp_r3 != 0U) {
                __dla__FPv(temp_r3 - 0x10);
            }
            var_r31 += 4;
            var_r30 += 1;
            goto loop_5;
        }
        __dla__FPv(M2C_FIELD(arg0, u32 *, 0));
        M2C_FIELD(arg0, u32 *, 0) = 0U;
    }
}

void fn_8001DF90(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg2 + M2C_FIELD(arg0, s32 *, 0x20));
}

void fn_8001DFA4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 6) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 7) = (u8) M2C_FIELD(arg1, u8 *, 3);
}

void fn_8001DFC8(void *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4) {
    M2C_FIELD(arg0, s8 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 5) = arg2;
    M2C_FIELD(arg0, s8 *, 6) = arg3;
    M2C_FIELD(arg0, s8 *, 7) = arg4;
}

void fn_8001DFDC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 9) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0xA) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0xB) = (u8) M2C_FIELD(arg1, u8 *, 3);
}

void fn_8001E000(void *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4) {
    M2C_FIELD(arg0, s8 *, 8) = arg1;
    M2C_FIELD(arg0, s8 *, 9) = arg2;
    M2C_FIELD(arg0, s8 *, 0xA) = arg3;
    M2C_FIELD(arg0, s8 *, 0xB) = arg4;
}

#pragma push
#pragma peephole off
void fn_8001E014(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8) {
    M2C_UNK sp74;
    s32 sp68[3];
    s32 sp8[24];

    if (M2C_ERROR(/* Read from unset register $cr0_eq */)) {
        M2C_FIELD(sp8, f64 *, 0x20) = farg0;
        M2C_FIELD(sp8, f64 *, 0x28) = farg1;
        M2C_FIELD(sp8, f64 *, 0x30) = farg2;
        M2C_FIELD(sp8, f64 *, 0x38) = farg3;
        M2C_FIELD(sp8, f64 *, 0x40) = farg4;
        M2C_FIELD(sp8, f64 *, 0x48) = farg5;
        M2C_FIELD(sp8, f64 *, 0x50) = farg6;
        M2C_FIELD(sp8, f64 *, 0x58) = farg7;
    }
    M2C_FIELD(sp8, s32 *, 0x0) = arg0;
    M2C_FIELD(sp8, s32 *, 0x4) = arg1;
    M2C_FIELD(sp8, s32 *, 0x8) = arg2;
    M2C_FIELD(sp8, s32 *, 0xC) = arg3;
    M2C_FIELD(sp8, s32 *, 0x10) = arg4;
    M2C_FIELD(sp8, s32 *, 0x14) = arg5;
    M2C_FIELD(sp8, s32 *, 0x18) = arg6;
    M2C_FIELD(sp8, s32 *, 0x1C) = arg7;
    M2C_FIELD(sp68, s32 *, 0x0) = 0x02000000;
    M2C_FIELD(sp68, M2C_UNK* *, 0x4) = &arg_sp8;
    M2C_FIELD(sp68, s32* *, 0x8) = sp8;
    vsnprintf(&sp74, 0x400, arg1, sp68);
    fn_8001E0D0((void *)(arg0), (unsigned char *)(&sp74));
}
#pragma pop

void fn_8001E0D0(void *arg0, u8 *arg1) {
    u8 sp8;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    u8 *var_r30;
    u8 *var_r6;
    u8 temp_r31;
    u8 temp_r3_3;

    var_r30 = arg1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        if (((u8) M2C_FIELD(arg0, u8 *, 0x14) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < 0)) {
            fn_8001E394();
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
loop_40:
        temp_r31 = *var_r30;
        if ((s8) temp_r31 != 0) {
            var_r30 += 1;
            switch ((s32) temp_r31) {               /* irregular */
            case 13:
                M2C_FIELD(arg0, s32 *, 0x28) = 0;
                break;
            case 10:
                M2C_FIELD(arg0, s32 *, 0x28) = 0;
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
                break;
            default:
                if (((u8) M2C_FIELD(arg0, u8 *, 0x15) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x18) <= (s32) M2C_FIELD(arg0, s32 *, 0x28))) {
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
                    M2C_FIELD(arg0, s32 *, 0x28) = 0;
                }
                if ((u8) M2C_FIELD(arg0, u8 *, 0x14) != 0) {
                    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
                    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2C);
                    if (temp_r0 <= temp_r3) {
                        fn_8001E394(arg0, (temp_r3 - temp_r0) + 1);
                        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
                    }
                    temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
                    temp_r5 = M2C_FIELD(arg0, s32 *, 0x2C);
                    if (temp_r4 <= temp_r5) {
                        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r5 + 1);
                        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - (temp_r4 - M2C_FIELD(arg0, s32 *, 0x20)));
                    }
                }
                if ((s32) temp_r31 == 9) {
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((M2C_FIELD(arg0, s32 *, 0x28) + 8) & 0xFFFFFFF8);
                } else {
                    sp8 = 0;
                    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x28);
                    if ((temp_r5_2 >= 0) && (temp_r5_2 < (s32) M2C_FIELD(arg0, s32 *, 0x18)) && (temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x2C), ((temp_r3_2 < 0) == 0)) && (temp_r3_2 < (s32) M2C_FIELD(arg0, s32 *, 0x1C))) {
                        var_r6 = (unsigned char *)(*(((u8 *)M2C_FIELD(arg0, u32 *, 0)) + (temp_r3_2 * 4)) + (temp_r5_2 * 0xA));
                    } else {
                        var_r6 = &sp8;
                    }
                    if ((((s32) temp_r31 >= 0x20) && ((s32) temp_r31 <= 0x7E)) || (((s32) temp_r31 >= 0xA1) && ((s32) temp_r31 <= 0xDF))) {
                        M2C_FIELD(var_r6, u8 *, 0) = temp_r31;
                        M2C_FIELD(var_r6, u8 *, 1) = 0U;
                    } else {
                        temp_r3_3 = *var_r30;
                        if (((s32) temp_r31 >= 0x81) && ((s32) temp_r31 <= 0x98) && ((s32) temp_r3_3 >= 0x40) && ((s32) temp_r3_3 <= 0xFC)) {
                            M2C_FIELD(var_r6, u8 *, 0) = temp_r31;
                            var_r30 += 1;
                            M2C_FIELD(var_r6, u8 *, 1) = temp_r3_3;
                            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
                            if (var_r6 != &sp8) {
                                temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x28);
                                if (temp_r4_2 < (s32) M2C_FIELD(arg0, s32 *, 0x18)) {
                                    /* draft: did not compile: *(*(M2C_FIELD(arg0, u32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x2C) * 4)) + (temp_r4_2 * 0xA)) = 0; */
                                }
                            }
                        } else {
                            M2C_FIELD(var_r6, u8 *, 0) = 0x20;
                            M2C_FIELD(var_r6, u8 *, 1) = 0U;
                        }
                    }
                    M2C_FIELD(var_r6, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 4);
                    M2C_FIELD(var_r6, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 5);
                    M2C_FIELD(var_r6, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 6);
                    M2C_FIELD(var_r6, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 7);
                    M2C_FIELD(var_r6, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 8);
                    M2C_FIELD(var_r6, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 9);
                    M2C_FIELD(var_r6, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0xA);
                    M2C_FIELD(var_r6, u8 *, 9) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
                }
                break;
            }
            goto loop_40;
        }
    }
}

void fn_8001E394(void *arg0, s32 arg1) {
    s32 *temp_r3;
    s32 *var_r5;
    s32 temp_r0;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r6;
    u32 var_r31;
    s32 var_r7;

    var_r31 = arg1;
    if ((s32 *) M2C_FIELD(arg0, s32 **, 0) != NULL) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
        if ((var_r31 <= (s32) -temp_r5) || (temp_r5 <= var_r31)) {
            fn_8001DE5C(arg0, 1);
            return;
        }
        if (var_r31 > 0) {
            var_r31 = arg1 % temp_r5;
            fn_8001DEA8((void *)(0), (long)(var_r31), (long)(0));
        } else if (var_r31 < 0) {
            var_r31 = temp_r5 - (-var_r31 % temp_r5);
            /* draft: did not compile: fn_8001DEA8(var_r31); */
        }
        temp_r3 = __nwa__FUl(M2C_FIELD(arg0, s32 *, 0x1C) * 4);
        var_r7 = 0;
        var_r5 = temp_r3;
loop_10:
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (var_r7 < temp_r6) {
            temp_r3_2 = var_r7 + var_r31;
            temp_r0 = temp_r3_2 / temp_r6;
            var_r7 += 1;
            *var_r5 = *(M2C_FIELD(arg0, s32 **, 0) + ((temp_r3_2 - (temp_r0 * temp_r6)) * 4));
            var_r5 += 4;
            goto loop_10;
        }
        __dla__FPv(M2C_FIELD(arg0, s32 **, 0));
        M2C_FIELD(arg0, s32 **, 0) = temp_r3;
    }
}

void fn_8001E4A4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
}

void fn_8001E4AC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x15) = arg1;
}

u32 fn_8001E4B4(s32 arg0) {
    s32 var_r30;
    u32 *var_r31;
    u32 var_r0;

    if ((u32) M2C_FIELD(&lbl_803504AC, u32 *, 0) == 0U) {
        var_r30 = 0;
        var_r31 = &lbl_803504AC;
        do {
            var_r0 = (unsigned long)(__nw__FUl(0x30));
            if (var_r0 != 0U) {
                /* draft: did not compile: var_r0 = (unsigned long)(fn_8001DA64()); */
            }
            *var_r31 = var_r0;
            fn_8001DACC((void *)(*var_r31), (long)(0x48), (long)(0x1C), (unsigned char)(1), (long)(0));
            fn_8001DE44((void *)(*var_r31), 0, 0x1C);
            fn_8001DE50((void *)(*var_r31), lbl_803514A4, lbl_803514A4);
            fn_8001DFC8((void *)(*var_r31), 0xFF, 0xFF, 0xFF, 0xFF);
            fn_8001E000((void *)(*var_r31), 0, 0, 0, 0x80);
            var_r30 += 1;
            var_r31 += 4;
        } while (var_r30 < 2);
        fn_8001E4AC((void *)(M2C_FIELD(&lbl_803504AC, s32 *, 4)), 1);
        fn_8001E4A4((void *)(M2C_FIELD(&lbl_803504AC, s32 *, 4)), 0);
    }
    return (&lbl_803504AC)[arg0];
}

void fn_8001E5B8(void) {

}

void fn_8001E5BC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 1.25f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.625f;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x41) = 1;
}

void fn_8001E604(s32 *arg0, s32 arg1) {
    if ((s32) *arg0 != arg1) {
        *arg0 = arg1;
    }
}

void SetCursorPos(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 8) = farg0;
    M2C_FIELD(arg0, f32 *, 0xC) = farg1;
}

void fn_8001E624(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 8);
    *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
}

void SetCursorBarrier(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x20) = farg0;
    M2C_FIELD(arg0, f32 *, 0x24) = farg1;
}
