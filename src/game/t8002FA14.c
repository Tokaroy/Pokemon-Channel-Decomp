/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 __nw__FUl();
M2C_UNK abort();
M2C_UNK fprintf(void *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK __files;
extern M2C_UNK lbl_80222DC4;
extern M2C_UNK lbl_80222DE0;
void __dl__FPv();
void *string_dtor();
void *string_assign();
M2C_UNK GetMotionEndFrame();
M2C_UNK fn_80031B74();
void *fn_800A163C(M2C_UNK, s32);
M2C_UNK method_setTTColSpacing(void *, M2C_UNK);
extern M2C_UNK lbl_802C0270;
extern f32 lbl_80351720;
extern f32 lbl_80351724;
extern f32 lbl_80351728;
extern f32 lbl_8035172C;
extern f32 lbl_80351730;
f64 fn_80151CE4();
extern f32 lbl_80351734;
M2C_UNK string_ctor();
M2C_UNK fn_80031A90();
u8 *strstr(u8 *, M2C_UNK *);
s32 strncmp();
u8 *strchr();
s32 strlen();
extern M2C_UNK lbl_8034E888;
extern M2C_UNK lbl_8034E88C;
extern f32 lbl_80351738;
M2C_UNK string_assign_n();
s32 method_requestMotionUrgently(s32, s32, f32);
M2C_UNK fn_800A17A8(void *);
void *fn_800A7338(s32, M2C_UNK);
extern void *lbl_803504E8;
M2C_UNK fn_800319F0();
u8 method_isMotionCompleted(s32, s32, M2C_UNK);
M2C_UNK fn_800A1950(void *);
extern f32 lbl_80351748;
M2C_UNK fn_800A1984(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
M2C_UNK fn_80012D5C(u32 **, s32, M2C_UNK);
M2C_UNK memmove(u32 *, u32 *, s32);
extern M2C_UNK lbl_80222E30;
M2C_UNK fn_80014440(u32 **, M2C_UNK, u32, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_80222E4C;

void fn_8002FA14(void *arg0, u32 arg1, u32 arg2, M2C_UNK arg_sp0);
void fn_8002FB00(void *arg1, void *arg2);
void *fn_8002FCC0(void *arg0, s16 arg1);
void fn_8002FD20(s32 arg0, void *arg1);
void fn_8002FD8C(void *arg0, s32 arg1);
void *fn_8002FDB4(void *arg0, s16 arg1);
void *fn_8002FEA4(void *arg0, void *arg1);
void fn_8002FF44(void *arg0);
void fn_8002FFB0();
void *fn_80030078();
void fn_80030184();
void *fn_800301B4(void *arg0, void *arg1);
void *fn_80030384(void *arg0);
u8 *fn_80030830(f32 *arg1, f32 *arg2);
void fn_800308C0(s32 arg0, u8 *arg1);
s32 fn_80030A54(s32 *arg0);
void fn_80030A68(void *arg0, s32 arg1);
void fn_80030AD4(void *arg0, f32 farg0, s32 arg1);
void fn_80030B28(void *arg0, s32 arg1, f32 farg0);
void fn_80030C30(void *arg0);
void fn_80030F44();
void fn_80030F98(void *arg0);
void fn_800310A0(void *arg0);
void fn_800312F4(void *arg0, s32 arg1);
void fn_80031384(void *arg0);
void fn_800313CC(void *arg0, s8 arg1);
u32 **fn_800313D4(u32 **arg0, u32 *arg1, s32 arg2, M2C_UNK arg_sp0);
u32 **fn_80031578(u32 **arg0, u32 **arg1, u32 arg2, u32 arg3);
s32 fn_800317DC(u32 **arg0, s32 arg1, M2C_UNK arg_sp0);
void fn_8003192C(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);

void fn_8002FA14(void *arg0, u32 arg1, u32 arg2, M2C_UNK arg_sp0) {
    s32 temp_r27;
    s32 temp_r3;
    s32 var_r27;
    u32 var_r30;

    var_r30 = arg1;
    temp_r27 = (s32) (arg2 - var_r30) / 8;
    if ((u32) M2C_FIELD(arg0, u32 *, 4) > 0x1FFFFFFFU) {
        fprintf((u8 *)&__files + 0xA0, &lbl_80222DE0, &__files);
        abort();
    }
    if ((u32) temp_r27 != 0U) {
        temp_r3 = __nw__FUl(temp_r27 * 8);
        if (temp_r3 == 0) {
            fprintf((u8 *)&__files + 0xA0, &lbl_80222DC4, &__files);
            abort();
        }
        M2C_FIELD(arg0, s32 *, 8) = temp_r3;
        M2C_FIELD(arg0, s32 *, 0) = temp_r27;
        var_r27 = M2C_FIELD(arg0, s32 *, 8);
loop_7:
        if (var_r30 != arg2) {
            fn_8002FB00((void *)(arg0), (void *)(var_r27));
            var_r30 += 8;
            var_r27 += 8;
            M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
            goto loop_7;
        }
    }
}

void fn_8002FB00(void *arg1, void *arg2) {
    s32 spC;
    u8 sp8;
    f32 temp_r5;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r30;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r0;

    if ((arg1 != NULL) && (M2C_FIELD(arg1, u8 *, 4) = 0U, ((arg1 == arg2) == 0))) {
        temp_r0 = M2C_FIELD(arg1, u8 *, 4);
        temp_r30 = M2C_FIELD(arg2, u8 *, 4);
        switch ((s32) temp_r0) {                    /* switch 1; irregular */
        case 3:                                     /* switch 1 */
            string_dtor(M2C_FIELD(arg1, u8 **, 0), 1);
            break;
        case 4:                                     /* switch 1 */
            temp_r29 = M2C_FIELD(arg1, u8 **, 0);
            temp_cr0_eq = temp_r29 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(temp_r29, 0);
                }
                __dl__FPv(temp_r29);
            }
            break;
        case 5:                                     /* switch 1 */
            temp_r29_2 = M2C_FIELD(arg1, u8 **, 0);
            temp_cr0_eq_2 = temp_r29_2 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r29_2, u32 *, 4) != 0U)) {
                    fn_8002FD20((long)(temp_r29_2), (void *)(0));
                }
                __dl__FPv(temp_r29_2);
            }
            break;
        }
        M2C_FIELD(arg1, u8 *, 4) = temp_r30;
        temp_r0_2 = M2C_FIELD(arg1, u8 *, 4);
        switch ((s32) temp_r0_2) {                  /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            /* draft: did not compile: M2C_FIELD(arg1, u8 **, 0) = M2C_BITWISE(u8 *, M2C_FIELD(arg2, f32 *, 0)); */
            return;
        case 2:                                     /* switch 2 */
            M2C_FIELD(arg1, u8 **, 0) = (unsigned char *)(s32)((f32) M2C_FIELD(arg2, f32 *, 0));
            return;
        case 3:                                     /* switch 2 */
            var_r0 = (unsigned char *)(__nw__FUl(4));
            if (var_r0 != NULL) {
                var_r0 = string_assign(M2C_FIELD(arg2, f32 *, 0));
            }
            M2C_FIELD(arg1, u8 **, 0) = var_r0;
            return;
        case 4:                                     /* switch 2 */
            temp_r3 = (unsigned char *)(__nw__FUl(0xC));
            if (temp_r3 != NULL) {
                temp_r5 = M2C_FIELD(arg2, f32 *, 0);
                M2C_FIELD(temp_r3, s32 *, 0) = 0;
                M2C_FIELD(temp_r3, s32 *, 4) = 0;
                M2C_FIELD(temp_r3, s32 *, 8) = 0;
                sp8 = spC;
                /* draft: did not compile: temp_r4 = M2C_FIELD(temp_r5, s32 *, 8); */
                /* draft: did not compile: fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, s32 *, 4) * 8), &sp8); */
            }
            M2C_FIELD(arg1, u8 **, 0) = temp_r3;
            return;
        case 5:                                     /* switch 2 */
            temp_r3_2 = (unsigned char *)(__nw__FUl(0x10));
            if (temp_r3_2 != NULL) {
                fn_8002FEA4((void *)(s32)(M2C_FIELD(arg2, f32 *, 0)), (void *)(0));
            }
            M2C_FIELD(arg1, u8 **, 0) = temp_r3_2;
            break;
        }
    }
}

void *fn_8002FCC0(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        fn_8002FF44(arg0);
        if ((u32) M2C_FIELD(arg0, u32 *, 8) != 0U) {
            __dl__FPv((void *)M2C_FIELD(arg0, u32 *, 8));
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_8002FD20(s32 arg0, void *arg1) {
    if ((u32) M2C_FIELD(arg1, u32 *, 0) != 0U) {
        fn_8002FD20((long)(0), (void *)(0));
    }
    if ((u32) M2C_FIELD(arg1, u32 *, 4) != 0U) {
        fn_8002FD20((long)(arg0), (void *)(0));
    }
    /* draft: did not compile: fn_8002FD8C(arg0, arg1 + 0xC); */
    __dl__FPv(arg1);
}

void fn_8002FD8C(void *arg0, s32 arg1) {
    fn_8002FDB4((u8 *) arg1, -1);
}

void *fn_8002FDB4(void *arg0, s16 arg1) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u8 temp_r0;
    u8 *temp_r31;
    u8 *temp_r31_2;

    if (arg0 != NULL) {
        if ((((s32)arg0) + 4) != 0) {
            temp_r0 = M2C_FIELD(arg0, u8 *, 8);
            switch ((s32) temp_r0) {                /* irregular */
            case 3:
                string_dtor(M2C_FIELD(arg0, u8 **, 4), 1);
                break;
            case 4:
                temp_r31 = M2C_FIELD(arg0, u8 **, 4);
                temp_cr0_eq = temp_r31 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq == 0) {
                        fn_8002FCC0(temp_r31, 0);
                    }
                    __dl__FPv(temp_r31);
                }
                break;
            case 5:
                temp_r31_2 = M2C_FIELD(arg0, u8 **, 4);
                temp_cr0_eq_2 = temp_r31_2 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r31_2, u32 *, 4) != 0U)) {
                        fn_8002FD20((long)(temp_r31_2), (void *)(0));
                    }
                    __dl__FPv(temp_r31_2);
                }
                break;
            }
            M2C_FIELD(arg0, u8 *, 8) = 0U;
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void *fn_8002FEA4(void *arg0, void *arg1) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r4;
    M2C_UNK *var_r3;

    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg1, M2C_UNK **, 4);
    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = (M2C_UNK *) M2C_FIELD(arg1, M2C_UNK **, 0xC);
    if ((M2C_UNK *) M2C_FIELD(arg1, M2C_UNK **, 4) != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 4) = fn_80030078();
        temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
        M2C_FIELD(temp_r4, s32 *, 8) = (s32) ((s32) (((s32)arg0) + 4) | (M2C_FIELD(temp_r4, s32 *, 8) & 1));
        var_r3 = M2C_FIELD(arg0, M2C_UNK **, 4);
loop_3:
        temp_r0 = (long *)(*var_r3);
        if (temp_r0 != NULL) {
            var_r3 = temp_r0;
            goto loop_3;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = var_r3;
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = (M2C_UNK *) (((s32)arg0) + 4);
    }
    return arg0;
}

void fn_8002FF44(void *arg0) {
    u32 temp_r31;
    u32 var_r30;

    temp_r31 = M2C_FIELD(arg0, u32 *, 8);
    var_r30 = temp_r31 + (M2C_FIELD(arg0, s32 *, 4) * 8);
loop_2:
    if (var_r30 > temp_r31) {
        var_r30 -= 8;
        fn_8002FFB0((void *)(arg0));
        goto loop_2;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma push
#pragma dont_inline on
void fn_8002FFB0(void *arg0, s32 arg1) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u8 temp_r0;
    u8 *temp_r31;
    u8 *temp_r31_2;
    u8 *temp_r4;

    if (arg1 != 0) {
        temp_r0 = M2C_FIELD(arg1, u8 *, 4);
        switch ((s32) temp_r0) {                    /* irregular */
        case 3:
            string_dtor(M2C_FIELD(arg1, u8 **, 0), 1);
            break;
        case 4:
            temp_r31 = M2C_FIELD(arg1, u8 **, 0);
            temp_cr0_eq = temp_r31 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(temp_r31, 0);
                }
                __dl__FPv((s32) temp_r31);
            }
            break;
        case 5:
            temp_r31_2 = M2C_FIELD(arg1, u8 **, 0);
            temp_cr0_eq_2 = temp_r31_2 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if (temp_cr0_eq_2 == 0) {
                    temp_r4 = M2C_FIELD(temp_r31_2, u8 **, 4);
                    if (temp_r4 != NULL) {
                        fn_8002FD20((long)(temp_r31_2), temp_r4);
                    }
                }
                __dl__FPv((s32) temp_r31_2);
            }
            break;
        }
        M2C_FIELD(arg1, u8 *, 4) = 0U;
    }
}
#pragma pop

void *fn_80030078(s32 arg0, void *arg1) {
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;

    temp_r3 = (unsigned char *)(__nw__FUl(0x18));
    if (temp_r3 == NULL) {
        fprintf((u8 *)&__files + 0xA0, &lbl_80222DC4, &__files);
        abort();
    }
    M2C_FIELD(temp_r3, u8 **, 4) = NULL;
    M2C_FIELD(temp_r3, u8 **, 0) = NULL;
    if ((u32) M2C_FIELD(arg1, u32 *, 0) != 0U) {
        M2C_FIELD(temp_r3, u8 **, 0) = fn_80030078((long)(arg0), (void *)(0));
        temp_r3_2 = M2C_FIELD(temp_r3, u8 **, 0);
        M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) ((s32) temp_r3 | (M2C_FIELD(temp_r3_2, s32 *, 8) & 1));
    }
    if ((u32) M2C_FIELD(arg1, u32 *, 4) != 0U) {
        M2C_FIELD(temp_r3, u8 **, 4) = fn_80030078((long)(arg0), (void *)(0));
        temp_r3_3 = M2C_FIELD(temp_r3, u8 **, 4);
        M2C_FIELD(temp_r3_3, s32 *, 8) = (s32) ((s32) temp_r3 | (M2C_FIELD(temp_r3_3, s32 *, 8) & 1));
    }
    fn_80030184((unsigned long)(arg0), (long)(temp_r3 + 0xC));
    if (M2C_FIELD(arg1, s32 *, 8) & 1) {
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3, s32 *, 8) | 1);
    } else {
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3, s32 *, 8) & 0xFFFFFFFE);
    }
    return temp_r3;
}

void fn_80030184(void *arg0, void *arg1, s32 arg2) {
    if (arg1 != NULL) {
        fn_800301B4(arg1, (u8 *) arg2);
    }
}

void *fn_800301B4(void *arg0, void *arg1) {
    s32 spC;
    u8 sp8;
    f32 temp_r5;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r30;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r0;

    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u8 *, 8) = 0U;
    if (0 /* draft: did not compile */) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 8);
        temp_r30 = M2C_FIELD(arg1, u8 *, 8);
        switch ((s32) temp_r0) {                    /* switch 1; irregular */
        case 3:                                     /* switch 1 */
            string_dtor(M2C_FIELD(arg0, u8 **, 4), 1);
            break;
        case 4:                                     /* switch 1 */
            temp_r29 = M2C_FIELD(arg0, u8 **, 4);
            temp_cr0_eq = temp_r29 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(temp_r29, 0);
                }
                __dl__FPv(temp_r29);
            }
            break;
        case 5:                                     /* switch 1 */
            temp_r29_2 = M2C_FIELD(arg0, u8 **, 4);
            temp_cr0_eq_2 = temp_r29_2 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r29_2, u32 *, 4) != 0U)) {
                    fn_8002FD20((long)(temp_r29_2), (void *)(0));
                }
                __dl__FPv(temp_r29_2);
            }
            break;
        }
        M2C_FIELD(arg0, u8 *, 8) = temp_r30;
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 8);
        switch ((s32) temp_r0_2) {                  /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            /* draft: did not compile: M2C_FIELD(arg0, u8 **, 4) = M2C_BITWISE(u8 *, M2C_FIELD(arg1, f32 *, 4)); */
            break;
        case 2:                                     /* switch 2 */
            M2C_FIELD(arg0, u8 **, 4) = (unsigned char *)(s32)((f32) M2C_FIELD(arg1, f32 *, 4));
            break;
        case 3:                                     /* switch 2 */
            var_r0 = (unsigned char *)(__nw__FUl(4));
            if (var_r0 != NULL) {
                var_r0 = string_assign(M2C_FIELD(arg1, f32 *, 4));
            }
            M2C_FIELD(arg0, u8 **, 4) = var_r0;
            break;
        case 4:                                     /* switch 2 */
            temp_r3 = (unsigned char *)(__nw__FUl(0xC));
            if (temp_r3 != NULL) {
                temp_r5 = M2C_FIELD(arg1, f32 *, 4);
                M2C_FIELD(temp_r3, s32 *, 0) = 0;
                M2C_FIELD(temp_r3, s32 *, 4) = 0;
                M2C_FIELD(temp_r3, s32 *, 8) = 0;
                sp8 = spC;
                /* draft: did not compile: temp_r4 = M2C_FIELD(temp_r5, s32 *, 8); */
                /* draft: did not compile: fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, s32 *, 4) * 8), &sp8); */
            }
            M2C_FIELD(arg0, u8 **, 4) = temp_r3;
            break;
        case 5:                                     /* switch 2 */
            temp_r3_2 = (unsigned char *)(__nw__FUl(0x10));
            if (temp_r3_2 != NULL) {
                fn_8002FEA4((void *)(s32)(M2C_FIELD(arg1, f32 *, 4)), (void *)(0));
            }
            M2C_FIELD(arg0, u8 **, 4) = temp_r3_2;
            break;
        }
    }
    return arg0;
}

void *fn_80030384(void *arg0) {
    s32 sp2C;
    M2C_UNK sp28;
    u8 *sp24;
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    u8 *sp8;
    u8 *temp_r30;
    u8 *temp_r30_2;
    u8 *temp_r30_3;
    u8 *temp_r30_4;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *var_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    fn_80031B74(((s32)arg0) + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    GetMotionEndFrame((void **)(&sp24), 0x1AA);
    M2C_FIELD(sp1C, u8* *, 0x4) = sp24;
    if (sp24 != NULL) {
        M2C_FIELD(sp24, s32 *, 0) = (s32) (M2C_FIELD(sp24, s32 *, 0) + 1);
    }
    if (sp24 != NULL) {
        M2C_FIELD(sp24, s32 *, 0) = (s32) (M2C_FIELD(sp24, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp24, s32 *, 0) == 0) && (sp24 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp24, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp24 = NULL;
    temp_r30 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), u8 **, 4), u8 *(**)(u8 *), 0xC)(M2C_FIELD(sp1C, u8* *, 0x4));
    if (M2C_FIELD(sp1C, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp1C, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp1C, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, u8 **, 4) = temp_r30;
    temp_r3 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(sp1C, u8* *, 0x4) = NULL;
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x3C)(temp_r3, &sp28);
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x200000);
    GetMotionEndFrame(sp1C, 0x1AB, temp_r5);
    M2C_FIELD(sp14, u8* *, 0x4) = M2C_FIELD(sp1C, u8* *, 0x0);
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
    temp_r30_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), u8 **, 4), u8 *(**)(u8 *), 0xC)(M2C_FIELD(sp14, u8* *, 0x4));
    if (M2C_FIELD(sp14, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp14, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp14, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, u8 **, 8) = temp_r30_2;
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(sp14, u8* *, 0x4) = NULL;
    M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x3C)(temp_r3_2, &sp28);
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 8) | 0x200000);
    GetMotionEndFrame(sp14, 0x1BC, temp_r5_2);
    M2C_FIELD(spC, u8* *, 0x4) = M2C_FIELD(sp14, u8* *, 0x0);
    if (M2C_FIELD(sp14, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp14, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp14, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp14, u8* *, 0x0) = NULL;
    temp_r30_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), u8 *(**)(u8 *), 0xC)(M2C_FIELD(spC, u8* *, 0x4));
    if (M2C_FIELD(spC, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(spC, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, u8 **, 0xC) = temp_r30_3;
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xC);
    M2C_FIELD(spC, u8* *, 0x4) = NULL;
    M2C_FIELD(temp_r5_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_3, s32 *, 8) | 0x200000);
    GetMotionEndFrame(spC, 0x1BD, temp_r5_3);
    sp8 = M2C_FIELD(spC, u8* *, 0x0);
    if (M2C_FIELD(spC, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(spC, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(spC, u8* *, 0x0) = NULL;
    temp_r30_4 = M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), u8 *(**)(u8 *), 0xC)(sp8);
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(sp8, 1);
        }
    }
    M2C_FIELD(arg0, u8 **, 0x10) = temp_r30_4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x10);
    sp8 = NULL;
    M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) | 0x200000);
    var_r0 = (unsigned char *)(__nw__FUl(0x88, temp_r4));
    if (var_r0 != NULL) {
        var_r0 = fn_800A163C(0, M2C_FIELD(&lbl_802C0270, s32 *, 8));
    }
    M2C_FIELD(arg0, u8 **, 0x24) = var_r0;
    method_setTTColSpacing(M2C_FIELD(arg0, u8 **, 0x24), -2);
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r4_2, f32 *, 0x40) = -255.0f;
    M2C_FIELD(temp_r4_2, f32 *, 0x44) = (f32) (((224.0f * -sp2C) / 3.0f) - 19.0f);
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r4_3, f32 *, 0x48) = 0.75f;
    M2C_FIELD(temp_r4_3, f32 *, 0x4C) = 0.75f;
    return arg0;
}

u8 *fn_80030830(f32 *arg1, f32 *arg2) {
    u8 *sp8;

    *arg1 = (f32) fn_80151CE4(&sp8);
    if ((s32) *sp8 == 0x3B) {
        *arg2 = (f32) fn_80151CE4((u8 **) (sp8 + 1), &sp8);
    } else {
        *arg2 = -1.0f;
    }
    if ((s32) *sp8 == 0x6D) {
        sp8 += 1;
    }
    return sp8;
}

#pragma push
#pragma optimize_for_size on
void fn_800308C0(s32 arg0, u8 *arg1) {
    s32 spC;
    s32 sp28;
    f32 sp24;
    f32 sp20;
    u32 *sp1C;
    s32 sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    u8 sp8;
    u8 *var_r24;
    u8 *var_r25;
    u8 *var_r26;
    u8 *var_r5;

    var_r24 = arg1;
loop_17:
    if (var_r24 == NULL) {
        return;
    }
    string_ctor(&sp1C, &sp10);
    sp20 = -1.0f;
    sp24 = -1.0f;
    sp28 = 0;
    if (strncmp(var_r24, &lbl_8034E888, 3) == 0) {
        var_r24 += 3;
        sp28 = 1;
    }
    var_r26 = strchr(var_r24, 0xC);
    var_r25 = strstr(var_r24, &lbl_8034E88C);
    if (var_r26 == NULL) {
        var_r26 = var_r24 + strlen(var_r24);
    } else if (var_r26 < var_r25) {
        var_r25 = NULL;
    }
    if (var_r25 != NULL) {
        fn_80030830((float *)(s32)(var_r25 + 2), (float *)(&sp20));
    }
    sp8 = spC;
    if (var_r25 != NULL) {
        var_r5 = var_r25;
    } else {
        var_r5 = var_r26;
    }
    /* draft: did not compile: fn_800313D4(&sp1C, var_r24, var_r5, &sp8); */
    if ((u32) *sp1C == 0U) {
        string_dtor(&sp1C, -1);
        return;
    }
    sp18 = arg0 + 0x30;
    fn_80031A90(&sp14, arg0 + 0x2C, &sp18, &sp1C);
    if ((s8) *var_r26 == 0) {
        string_dtor(&sp1C, -1);
        return;
    }
    var_r24 = var_r26 + 1;
    string_dtor(&sp1C, -1);
    goto loop_17;
}
#pragma pop

s32 fn_80030A54(s32 *arg0) {
    return *arg0 != 0;
}

void fn_80030A68(void *arg0, s32 arg1) {
    s32 sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r7;

    /* draft: did not compile: temp_r7 = arg0 + 0x30; */
    sp10 = temp_r7;
    spC = M2C_FIELD(arg0, s32 *, 0x34);
    /* draft: did not compile: fn_8003192C(&sp8, arg0 + 0x2C, &spC, &sp10, temp_r7); */
    /* draft: did not compile: fn_800308C0(arg0, arg1); */
    fn_80030C30(arg0);
}

void fn_80030AD4(void *arg0, f32 farg0, s32 arg1) {
    u8 *temp_r5;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x2C) == 0U) {
        fn_80030A68(arg0, (long)((u8 *) arg1));
        return;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x30);
    if (M2C_FIELD(temp_r5, f32 *, 0xC) < 0.0f) {
        M2C_FIELD(temp_r5, f32 *, 0xC) = 0.0f;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x30), f32 *, 0x10) = farg0;
    fn_800308C0((long)(arg0), (u8 *) arg1);
}

#pragma push
#pragma peephole off
void fn_80030B28(void *arg0, s32 arg1, f32 farg0) {
    s32 sp20[4];
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp14;
    s32 sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_r31;
    s32 var_r30;

    var_r30 = arg1;
    if (var_r30 == 0) {
        fn_80030F44();
        return;
    }
    temp_r31 = ((s32)arg0) + 0x30;
    sp1C = temp_r31;
    sp18 = M2C_FIELD(arg0, s32 *, 0x34);
    /* draft: did not compile: fn_8003192C(&sp14, arg0 + 0x2C, &sp18, &sp1C); */
    string_ctor(sp20, &sp8);
    M2C_FIELD(sp20, f32 *, 0x4) = farg0;
    M2C_FIELD(sp20, f32 *, 0x8) = -1.0f;
    M2C_FIELD(sp20, s32 *, 0xC) = 0;
    if (strncmp(var_r30, &lbl_8034E888, 3) == 0) {
        var_r30 += 3;
        M2C_FIELD(sp20, s32 *, 0xC) = 1;
    }
    string_assign_n(sp20, var_r30, strlen(var_r30));
    sp10 = temp_r31;
    fn_80031A90(&spC, ((s32)arg0) + 0x2C, &sp10, sp20);
    fn_80030C30(arg0);
    string_dtor(sp20, -1);
}
#pragma pop

void fn_80030C30(void *arg0) {
    u8 *sp8;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r5;
    u32 var_r28;
    u32 var_r28_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r6;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x2C) == 0U) {
        fn_80030F44();
        return;
    }
    temp_r3 = fn_800A7338(M2C_FIELD(lbl_803504E8, s32 *, 0x278), 0);
    if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x23C) == 3) && (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), s32 *, 0x14) & 1)) {
        fn_80030F44(arg0);
        return;
    }
    temp_r31 = M2C_FIELD(arg0, u8 **, 0x24);
    string_assign(&sp8, M2C_FIELD(arg0, u8 **, 0x34) + 8);
    var_r28 = 0U;
loop_11:
    if (var_r28 < (u32) M2C_FIELD(sp8, u32 *, 0)) {
        if (0 /* draft: did not compile */) {
            /* draft: did not compile: *fn_800317DC((unsigned long **)(&sp8), var_r28) = (unsigned long **)(0x20); */
        }
        var_r28 += 1;
        goto loop_11;
    }
    temp_r29 = M2C_FIELD(sp8, s32 *, 0xC);
    string_assign_n(temp_r31 + 0x50, temp_r29, strlen(temp_r29));
    fn_800A17A8(temp_r31);
    if ((s32) ((f32) M2C_FIELD(temp_r31, s32 *, 0x2C) * M2C_FIELD(temp_r31, f32 *, 0x48)) > 0x1F4) {
        fn_80031578((unsigned long **)(&sp8), (unsigned long **)(M2C_FIELD(arg0, u8 **, 0x34) + 8), 0, -1);
        var_r28_2 = 0U;
loop_17:
        if (var_r28_2 < (u32) M2C_FIELD(sp8, u32 *, 0)) {
            if (0 /* draft: did not compile */) {
                /* draft: did not compile: *fn_800317DC((unsigned long **)(&sp8), var_r28_2) = (unsigned long **)(0xA); */
            }
            var_r28_2 += 1;
            goto loop_17;
        }
        temp_r29_2 = M2C_FIELD(sp8, s32 *, 0xC);
        string_assign_n(temp_r31 + 0x50, temp_r29_2, strlen(temp_r29_2));
        fn_800A17A8(temp_r31);
    }
    M2C_FIELD(temp_r31, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r31, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r31, s32 *, 0x58) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), s32 *, 0x14) & 1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 2;
    } else {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    if (strchr(M2C_FIELD(sp8, s32 *, 0xC), 0xA) != 0U) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
    }
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 8) | 0x200000);
    temp_r3_3 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(temp_r3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 8) | 0x200000);
    temp_r3_4 = M2C_FIELD(arg0, u8 **, 0xC);
    M2C_FIELD(temp_r3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 8) | 0x200000);
    temp_r3_5 = M2C_FIELD(arg0, u8 **, 0x10);
    M2C_FIELD(temp_r3_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_5, s32 *, 8) | 0x200000);
    temp_r3_6 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x3C) * 4)), u8 **, 4);
    /* draft: did not compile: M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x3C) * 4)), s32 *, 0x14) = method_requestMotionUrgently(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x3C) * 4)), s32 *, 4), ((M2C_FIELD(M2C_FIELD(temp_r3_6, u8 */
    temp_r6 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x3C) * 4)), u8 **, 4);
    temp_r5 = M2C_FIELD(temp_r6, s32 *, 8) & 0xFFDFFFFF;
    M2C_FIELD(temp_r6, s32 *, 8) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    string_dtor(&sp8, -1, temp_r5, temp_r6);
}

void fn_80030F44(void *arg0) {
    s32 sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r7;

    /* draft: did not compile: temp_r7 = arg0 + 0x30; */
    sp10 = temp_r7;
    spC = M2C_FIELD(arg0, s32 *, 0x34);
    /* draft: did not compile: fn_8003192C(&sp8, arg0 + 0x2C, &spC, &sp10, temp_r7); */
    fn_80030F98(arg0);
}

void fn_80030F98(void *arg0) {
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r0;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r6;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        if (temp_r0 == 3) {
            return;
        }
        temp_r3 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x3C) * 4)), u8 **, 4);
        /* draft: did not compile: M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x3C) * 4)), s32 *, 0x14) = method_requestMotionUrgently(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x3C) * 4)), s32 *, 4), ((M2C_FIELD(M2C_FIELD(temp_r3, u8 * */
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x24);
        M2C_FIELD(temp_r3_2, u8 *, 0x10) = 0U;
        if ((u8) M2C_FIELD(temp_r3_2, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r3_2, s32 *, 0x58) = -1;
        }
        M2C_FIELD(arg0, s32 *, 0) = 3;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x2C) != 0U) {
            temp_r6 = (unsigned char *)(((s32)arg0) + 0x30);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), f32 *, 0x10) < 0.0f) {
                sp10 = temp_r6;
                spC = M2C_FIELD(temp_r6, s32 *, 4);
                /* draft: did not compile: fn_8003192C(&sp8, arg0 + 0x2C, &spC, &sp10); */
            }
        }
    }
}

#pragma push
#pragma dont_inline on
void fn_800310A0(void *arg0) {
    u8 *spC;
    M2C_UNK sp8;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_r0;
    s32 var_r29;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *var_r30;

    var_r30 = arg0;
    var_r29 = 0;
    do {
        temp_r3 = M2C_FIELD(var_r30, u8 **, 4);
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 0x18)(0);
        }
        var_r29 += 1;
        var_r30 += 4;
    } while (var_r29 < 4);
    fn_800A1950(M2C_FIELD(arg0, u8 **, 0x24));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
    case 0:
        if ((u32) M2C_FIELD(arg0, u32 *, 0x2C) != 0U) {
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1);
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x34);
            temp_f2 = M2C_FIELD(temp_r4, f32 *, 0x10);
            if ((temp_f2 >= 0.0f) && ((60.0f * temp_f2) <= (f32) M2C_FIELD(arg0, s32 *, 0x38))) {
                spC = temp_r4;
                fn_800319F0(&sp8, ((s32)arg0) + 0x2C, &spC);
                fn_80030C30(arg0);
                return;
            }
        }
        return;
    case 1:
        temp_r4_2 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x3C) * 4));
        if (method_isMotionCompleted(M2C_FIELD(temp_r4_2, s32 *, 4), M2C_FIELD(temp_r4_2, s32 *, 0x14), 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0) = 2;
            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x24);
            M2C_FIELD(temp_r3_2, u8 *, 0x10) = 1U;
            if ((u8) M2C_FIELD(temp_r3_2, u8 *, 0x10) == 0) {
                M2C_FIELD(temp_r3_2, s32 *, 0x58) = -1;
                return;
            }
        }
        break;
    case 2:
        if ((u32) M2C_FIELD(arg0, u32 *, 0x2C) != 0U) {
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1);
            temp_f2_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), f32 *, 0xC);
            if ((temp_f2_2 >= 0.0f) && ((60.0f * temp_f2_2) <= (f32) M2C_FIELD(arg0, s32 *, 0x38))) {
                fn_80030F98(arg0);
                return;
            }
        }
        break;
    case 3:
        temp_r4_3 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x3C) * 4));
        if (method_isMotionCompleted(M2C_FIELD(temp_r4_3, s32 *, 4), M2C_FIELD(temp_r4_3, s32 *, 0x14), 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0) = 0;
            temp_r3_3 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(temp_r3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 8) | 0x200000);
            temp_r3_4 = M2C_FIELD(arg0, u8 **, 8);
            M2C_FIELD(temp_r3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 8) | 0x200000);
            temp_r3_5 = M2C_FIELD(arg0, u8 **, 0xC);
            M2C_FIELD(temp_r3_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_5, s32 *, 8) | 0x200000);
            temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x10);
            M2C_FIELD(temp_r3_6, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_6, s32 *, 8) | 0x200000);
        }
        break;
    }
}
#pragma pop

void fn_800312F4(void *arg0, s32 arg1) {
    s32 var_r30;
    u8 *temp_r3;
    u8 *var_r31;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        var_r30 = 0;
        var_r31 = arg0;
        do {
            temp_r3 = M2C_FIELD(var_r31, u8 **, 4);
            if ((temp_r3 != NULL) && !(M2C_FIELD(temp_r3, s32 *, 8) & 0x200000)) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK, M2C_UNK, s32), 0x20)(0, 0, arg1);
            }
            var_r30 += 1;
            var_r31 += 4;
        } while (var_r30 < 4);
    }
}

void fn_80031384(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        fn_800A1984(M2C_FIELD(arg0, s32 *, 0x24), 1, 0xA, 1, lbl_80351738, lbl_80351738, lbl_80351738);
    }
}

void fn_800313CC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x28) = arg1;
}

#pragma push
#pragma optimize_for_size on
u32 **fn_800313D4(u32 **arg0, u32 *arg1, s32 arg2, M2C_UNK arg_sp0) {
    u32 sp8;
    s32 temp_r29;
    s32 temp_r4_2;
    u32 *temp_r3;
    u32 *temp_r3_2;
    u32 *temp_r3_3;
    u32 *var_r31;
    u32 *var_r3;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r4;

    temp_r3 = *arg0;
    temp_r29 = arg2 - ((s32)arg1);
    temp_r0 = M2C_FIELD(temp_r3, u32 *, 0xC);
    if ((temp_r0 <= (s32)(arg1)) && (temp_r4 = M2C_FIELD(temp_r3, u32 *, 0), (((s32)(arg1) < (u32) (temp_r0 + temp_r4)) != 0))) {
        if ((u32) M2C_FIELD(temp_r3, u32 *, 8) > 1U) {
            sp8 = temp_r4;
            var_r31 = *arg0;
            if ((u32) M2C_FIELD(var_r31, u32 *, 8) <= 1U) {

            } else {
                temp_r3_2 = (unsigned long *)(__nw__FUl(0x10));
                if (temp_r3_2 == NULL) {
                    fprintf((u8 *)&__files + 0xA0, &lbl_80222E30, &__files);
                    abort();
                }
                if (temp_r3_2 != NULL) {
                    temp_r4_2 = sp8 & 3;
                    M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) ((sp8 + 3) - temp_r4_2);
                    M2C_FIELD(temp_r3_2, s32 *, 8) = 1;
                    temp_r3_3 = (unsigned long *)(__nw__FUl(M2C_FIELD(temp_r3_2, s32 *, 4) + 1, temp_r4_2));
                    if (temp_r3_3 == NULL) {
                        fprintf((u8 *)&__files + 0xA0, &lbl_80222E30, &__files);
                        abort();
                    }
                    M2C_FIELD(temp_r3_2, u32 **, 0xC) = temp_r3_3;
                }
                M2C_FIELD(var_r31, u32 *, 8) = (u32) (M2C_FIELD(var_r31, u32 *, 8) - 1);
                if ((u32) M2C_FIELD(var_r31, u32 *, 0) < sp8) {
                    var_r3 = var_r31;
                } else {
                    var_r3 = &sp8;
                }
                memcpy(M2C_FIELD(temp_r3_2, u32 **, 0xC), M2C_FIELD(var_r31, u32 **, 0xC), *var_r3 + 1);
                temp_r0_2 = M2C_FIELD(var_r31, u32 *, 0);
                var_r31 = temp_r3_2;
                M2C_FIELD(temp_r3_2, u32 *, 0) = temp_r0_2;
            }
            *arg0 = var_r31;
        }
        memmove(M2C_FIELD(*arg0, u32 **, 0xC), arg1, temp_r29);
        fn_80012D5C(arg0, temp_r29, 1);
    } else {
        fn_80012D5C(arg0, temp_r29, 0);
        memcpy(M2C_FIELD(*arg0, u32 **, 0xC), arg1, temp_r29);
    }
    return arg0;
}
#pragma pop

u32 **fn_80031578(u32 **arg0, u32 **arg1, u32 arg2, u32 arg3) {
    u32 spC;
    u32 sp8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4_3;
    u32 *temp_r3_2;
    u32 *temp_r3_3;
    u32 *temp_r3_5;
    u32 *temp_r4_2;
    u32 *var_r31;
    u32 *var_r3;
    u32 *var_r5;
    u32 temp_r0;
    u32 temp_r28;
    u32 temp_r3;
    u32 temp_r3_4;
    u32 temp_r4;
    u32 var_r0;

    sp8 = arg3;
    if (arg2 > (u32) **arg1) {
        fprintf((u8 *)&__files + 0xA0, &lbl_80222E4C, &__files);
        abort();
    }
    var_r3 = &sp8;
    temp_r4 = M2C_FIELD(*arg1, u32 *, 0) - arg2;
    spC = temp_r4;
    if (temp_r4 < sp8) {
        var_r3 = &spC;
    }
    temp_r4_2 = *arg1;
    temp_r28 = *var_r3;
    if ((temp_r28 == (u32) M2C_FIELD(temp_r4_2, u32 *, 0)) && ((u32) M2C_FIELD(temp_r4_2, u32 *, 8) != 0U)) {
        var_r5 = *arg0;
        if (var_r5 == temp_r4_2) {
            return arg0;
        }
        temp_r3 = M2C_FIELD(var_r5, u32 *, 8);
        temp_cr0_eq = temp_r3 == 0U;
        if (temp_cr0_eq != 0) {
            var_r0 = 1U;
            if (temp_cr0_eq == 0) {
                var_r0 = temp_r3;
            }
            M2C_FIELD(var_r5, u32 *, 8) = var_r0;
        }
        temp_r0 = M2C_FIELD(var_r5, u32 *, 8) - 1;
        M2C_FIELD(var_r5, u32 *, 8) = temp_r0;
        if (temp_r0 == 0U) {

        } else {
            var_r5 = NULL;
        }
        *arg0 = var_r5;
        temp_r3_2 = *arg0;
        temp_cr0_eq_2 = temp_r3_2 == NULL;
        if (temp_cr0_eq_2 == 0) {
            if (temp_cr0_eq_2 == 0) {
                __dl__FPv(M2C_FIELD(temp_r3_2, u32 **, 0xC));
            }
            __dl__FPv(*arg0);
        }
        var_r31 = *arg1;
        if ((u32) M2C_FIELD(var_r31, u32 *, 8) != 0U) {
            M2C_FIELD(var_r31, u32 *, 8) = (u32) (M2C_FIELD(var_r31, u32 *, 8) + 1);
        } else {
            temp_r3_3 = (unsigned long *)(__nw__FUl(0x10));
            if (temp_r3_3 == NULL) {
                fprintf((u8 *)&__files + 0xA0, &lbl_80222E30, &__files);
                abort();
            }
            if (temp_r3_3 != NULL) {
                M2C_FIELD(temp_r3_3, u32 *, 0) = M2C_FIELD(var_r31, u32 *, 0);
                temp_r3_4 = M2C_FIELD(var_r31, u32 *, 0);
                temp_r4_3 = temp_r3_4 & 3;
                M2C_FIELD(temp_r3_3, s32 *, 4) = (s32) ((temp_r3_4 + 3) - temp_r4_3);
                M2C_FIELD(temp_r3_3, s32 *, 8) = 1;
                temp_r3_5 = (unsigned long *)(__nw__FUl(M2C_FIELD(temp_r3_3, s32 *, 4) + 1, temp_r4_3));
                if (temp_r3_5 == NULL) {
                    fprintf((u8 *)&__files + 0xA0, &lbl_80222E30, &__files);
                    abort();
                }
                M2C_FIELD(temp_r3_3, u32 **, 0xC) = temp_r3_5;
                memcpy(M2C_FIELD(temp_r3_3, u32 **, 0xC), (const void *)(M2C_FIELD(var_r31, s32 *, 0xC)), M2C_FIELD(temp_r3_3, u32 *, 0) + 1);
            }
            var_r31 = temp_r3_3;
        }
        *arg0 = var_r31;
        goto block_32;
    }
    if (arg0 == arg1) {
        fn_80014440(arg0, 0, arg2, 0, 0);
        fn_80012D5C(arg0, temp_r28, 1);
    } else {
        fn_80012D5C(arg0, temp_r28, 0);
        memcpy(M2C_FIELD(*arg0, u32 **, 0xC), (const void *)(M2C_FIELD(*arg1, s32 *, 0xC) + arg2), temp_r28);
    }
block_32:
    return arg0;
}

s32 fn_800317DC(u32 **arg0, s32 arg1, M2C_UNK arg_sp0) {
    u32 sp8;
    s32 temp_r4;
    u32 *temp_r3;
    u32 *temp_r3_2;
    u32 *temp_r3_3;
    u32 *var_r31;
    u32 *var_r3;
    u32 temp_r0;

    temp_r3 = *arg0;
    if ((u32) M2C_FIELD(temp_r3, u32 *, 8) > 1U) {
        sp8 = M2C_FIELD(temp_r3, u32 *, 0);
        var_r31 = *arg0;
        if ((u32) M2C_FIELD(var_r31, u32 *, 8) <= 1U) {

        } else {
            temp_r3_2 = (unsigned long *)(__nw__FUl(0x10));
            if (temp_r3_2 == NULL) {
                fprintf((u8 *)&__files + 0xA0, &lbl_80222E30, &__files);
                abort();
            }
            if (temp_r3_2 != NULL) {
                temp_r4 = sp8 & 3;
                M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) ((sp8 + 3) - temp_r4);
                M2C_FIELD(temp_r3_2, s32 *, 8) = 1;
                temp_r3_3 = (unsigned long *)(__nw__FUl(M2C_FIELD(temp_r3_2, s32 *, 4) + 1, temp_r4));
                if (temp_r3_3 == NULL) {
                    fprintf((u8 *)&__files + 0xA0, &lbl_80222E30, &__files);
                    abort();
                }
                M2C_FIELD(temp_r3_2, u32 **, 0xC) = temp_r3_3;
            }
            M2C_FIELD(var_r31, u32 *, 8) = (u32) (M2C_FIELD(var_r31, u32 *, 8) - 1);
            if ((u32) M2C_FIELD(var_r31, u32 *, 0) < sp8) {
                var_r3 = var_r31;
            } else {
                var_r3 = &sp8;
            }
            memcpy(M2C_FIELD(temp_r3_2, u32 **, 0xC), (const void *)(M2C_FIELD(var_r31, s32 *, 0xC)), *var_r3 + 1);
            temp_r0 = M2C_FIELD(var_r31, u32 *, 0);
            var_r31 = temp_r3_2;
            M2C_FIELD(temp_r3_2, u32 *, 0) = temp_r0;
        }
        *arg0 = var_r31;
    }
    M2C_FIELD(*arg0, u32 *, 8) = 0U;
    return M2C_FIELD(*arg0, s32 *, 0xC) + arg1;
}

void fn_8003192C(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
    void **temp_r0;
    void **temp_r3;
    void **temp_r3_2;
    void **temp_r3_4;
    void **temp_r5;
    void *temp_r3_3;
    void *temp_r4;

    temp_r5 = *arg2;
    temp_r3 = *arg3;
    if (temp_r5 == temp_r3) {
        *arg0 = temp_r3;
        return;
    }
    temp_r4 = *temp_r3;
    M2C_FIELD(*temp_r5, void ***, 4) = (void **) M2C_FIELD(temp_r4, void ***, 4);
    *M2C_FIELD(temp_r4, void ***, 4) = *temp_r5;
loop_6:
    temp_r3_2 = *arg2;
    temp_r0 = *arg3;
    if (temp_r3_2 != temp_r0) {
        temp_r3_3 = temp_r3_2 + 8;
        if (temp_r3_3 != NULL) {
            string_dtor(temp_r3_3, -1);
        }
        temp_r3_4 = *arg2;
        *arg2 = M2C_FIELD(temp_r3_4, void ***, 4);
        __dl__FPv(temp_r3_4);
        *arg1 -= 1;
        goto loop_6;
    }
    *arg0 = temp_r0;
}
