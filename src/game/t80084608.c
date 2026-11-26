/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void __dl__FPv();
void *__nw__FUl();
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_802256DC[];
s32 get_up_vector_for_viewing_mtx_inner(s32);
M2C_UNK ReadBmp();
s32 fn_80071138(s32);
M2C_UNK snprintf(M2C_UNK *, ...);
M2C_UNK strcpy(s32, s32);
s32 strlen(s32);
extern M2C_UNK lbl_80229F90[];
void fn_800058E8();
void *fn_80020694();
void Scr_PushInt();
M2C_UNK Scr_PopInt();
M2C_UNK Tweaker();
s32 RegisterCallback(s32, s32, s32, s32);
s32 InsertCallback();
s32 EraseCallback_80081760(s32, s32, s32, s32);
u32 __nwa__FUl(s32);
M2C_UNK __dla__FPv(u8);
extern u32 lbl_803506A4;
extern s32 lbl_803506A8;
void *string_dtor();
M2C_UNK string_ctor_cstr(M2C_UNK *, s32, M2C_UNK *);
M2C_UNK *string_assign();
M2C_UNK fn_8002FA14(s32, s32, u8 *);
void *fn_8002FCC0();
void fn_8002FD20();
M2C_UNK fn_8002FEA4(M2C_UNK *);
M2C_UNK fn_80031578(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
u8 fn_8007F61C(s32);
u8 fn_8007F65C(s32);
s32 Scr_FetchInt();
f32 Scr_PopFloat(s32);
s32 Scr_PopString(s32);
extern M2C_UNK *lbl_803506A0;
M2C_UNK fn_80086D38();
void fn_80086C58();
M2C_UNK fn_80079FDC(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_8007A844();
M2C_UNK Scr_PushFloat();
M2C_UNK Scr_PushString();
extern f32 lbl_80351A08;
M2C_UNK AErase(void *, u32 *);
extern void *lbl_803506AC;

void fn_80084608(void ***arg0, s32 *arg1, void ***arg2);
void fn_80084684(void **arg0, s32 *arg1, void ***arg2, s32 *arg3, M2C_UNK arg_sp0);
void fn_8008474C(void *arg0, s32 arg1);
s32 fn_800847D4(void *arg0);
void fn_80084828(void *arg0);
void *fn_80084914(void *arg0, s16 arg1);
void fn_8008498C(void *arg0);
void fn_8008499C(void *arg0);
s32 scr_Yield(s32 arg0);
s32 scr_Exit(s32 arg0);
void scr_Tweaker(void);
s32 scr_RegisterCallback(s32 arg0);
s32 scr_InsertCallback(s32 arg0);
s32 scr_EraseCallback(s32 arg0);
u32 fn_80084BE4(s32 arg0, s32 arg1);
s32 scr_ASet(s32 arg0);
void *fn_800851CC(void *arg0, u32 arg1);
s32 fn_800852EC(s32 arg0);
void *fn_8008531C();
s32 scr_AGet(s32 arg0, M2C_UNK arg_sp0);
s32 scr_AExist(s32 arg0, M2C_UNK arg_sp0);
s32 scr_ASize(s32 arg0, M2C_UNK arg_sp0);
s32 scr_ACount(s32 arg0, M2C_UNK arg_sp0);
s32 scr_AErase(s32 arg0, M2C_UNK arg_sp0);
s32 scr_ACopy(s32 arg0, M2C_UNK arg_sp0);
s32 scr_APaste(s32 arg0, M2C_UNK arg_sp0);

void fn_80084608(void ***arg0, s32 *arg1, void ***arg2) {
    void **temp_r3;
    void **temp_r4;

    temp_r3 = *arg2;
    *arg2 = M2C_FIELD(temp_r3, void ***, 4);
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r3, void ***, 4);
    temp_r4 = M2C_FIELD(temp_r3, void ***, 4);
    *temp_r4 = M2C_FIELD(temp_r3, void **, 0);
    __dl__FPv(temp_r3);
    *arg1 -= 1;
    *arg0 = *arg2;
}

#pragma push
#pragma optimize_for_size on
void fn_80084684(void **arg0, s32 *arg1, void ***arg2, s32 *arg3, M2C_UNK arg_sp0) {
    u8 *spC;
    s32 sp8;
    u8 **temp_r4;
    u8 *temp_r3;
    u8 *temp_r5;

    temp_r3 = __nw__FUl(0xC);
    if (temp_r3 == NULL) {
        fprintf((u8 *)__files + 0xA0, lbl_802256DC, __files);
        abort();
    }
    sp8 = (long)(arg1 + 4);
    spC = temp_r3;
    if ((((u8 *)temp_r3) + 8) != NULL) {
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) *arg3;
    }
    temp_r4 = (unsigned char **)(*arg2);
    temp_r5 = (u8*) &spC;
    M2C_FIELD(temp_r5, u8 **, 0) = (u8 *) *temp_r4;
    spC = NULL;
    M2C_FIELD(*temp_r4, u8 **, 4) = temp_r5;
    *temp_r4 = temp_r5;
    M2C_FIELD(temp_r5, u8 ***, 4) = temp_r4;
    *arg1 += 1;
    *arg0 = temp_r5;
}
#pragma pop

void fn_8008474C(void *arg0, s32 arg1) {
    M2C_UNK sp8;

    M2C_FIELD(arg0, s32 *, 0x2C) = get_up_vector_for_viewing_mtx_inner(strlen(arg1) + 1);
    strcpy(M2C_FIELD(arg0, s32 *, 0x2C), arg1);
    M2C_FIELD(arg0, s32 *, 4) = fn_80071138(M2C_FIELD(arg0, s32 *, 0x2C));
    snprintf(&sp8, 0x400, lbl_80229F90, M2C_FIELD(arg0, s32 *, 0x2C));
    ReadBmp(((s32)arg0) + 8, &sp8);
}

s32 fn_800847D4(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x24) != 0U) {
        return 1;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 8) == 0U) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    fn_80084828(arg0);
    return 1;
}

void fn_80084828(void *arg0) {
    s32 var_r4;
    s32 var_r6;
    u32 temp_r30;
    u8 *var_r5;
    u8 temp_r0;
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x10);
    if ((s32) M2C_FIELD(temp_r3, u8 *, 0) == 0x50) {
        if ((s32) M2C_FIELD(temp_r3, u8 *, 1) != 0x4B) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_r3, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r3, s32 *, 0x14);
        temp_r30 = M2C_FIELD(temp_r3, u32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r3, s32 *, 0x1C);
        M2C_FIELD(arg0, u8 **, 0x20) = (u8 *) ((M2C_FIELD(temp_r3, s32 *, 4)) + M2C_FIELD(arg0, u8 **, 0x10) + 0x10);
        M2C_FIELD(arg0, s32 *, 0x24) = get_up_vector_for_viewing_mtx_inner(M2C_FIELD(arg0, s32 *, 0x1C) * 4);
        if (temp_r30 != 0U) {
            var_r6 = 0;
            var_r4 = 0;
            var_r5 = (M2C_FIELD(temp_r3, s32 *, 4)) + M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, u8 **, 0x10) + 0x10;
            while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x1C)) {
                *(u8 *)(((u8 *)M2C_FIELD(arg0, s32 *, 0x24)) + var_r4) = (unsigned char)(var_r5);
                do {
                    temp_r0 = *var_r5;
                    var_r5 += 1;
                } while ((s8) temp_r0 != 0);
                var_r4 += 4;
                var_r6 += 1;
            }
        }
    }
}

void *fn_80084914(void *arg0, s16 arg1) {
    u32 temp_r3;
    u32 temp_r3_2;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x2C);
        if (temp_r3 != 0U) {
            fn_800058E8((s32) temp_r3);
        }
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x24);
        if (temp_r3_2 != 0U) {
            fn_800058E8((s32) temp_r3_2);
        }
        fn_80020694(((s32)arg0) + 8, -1);
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

void fn_8008498C(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (M2C_FIELD(arg0, s16 *, 0x28) + 1);
}

void fn_8008499C(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (M2C_FIELD(arg0, s16 *, 0x28) - 1);
}

s32 scr_Yield(s32 arg0) {
    Scr_PushInt((u8 *) arg0, 0);
    return 1;
}

s32 scr_Exit(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, 0);
    return 3;
}

void scr_Tweaker(void) {
    Tweaker();
}

s32 scr_RegisterCallback(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    Scr_PushInt(arg0, RegisterCallback(arg0, Scr_PopInt(arg0), temp_r30, temp_r31));
    return 0;
}

s32 scr_InsertCallback(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r29;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    temp_r29 = Scr_PopInt(arg0);
    Scr_PushInt(arg0, InsertCallback(arg0, Scr_PopInt(arg0), temp_r29, temp_r30, temp_r31));
    return 0;
}

s32 scr_EraseCallback(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    Scr_PushInt(arg0, EraseCallback_80081760(arg0, Scr_PopInt(arg0), temp_r30, temp_r31));
    return 0;
}

u32 fn_80084BE4(s32 arg0, s32 arg1) {
    s32 temp_r4;
    u8 var_r31;

    if (((u32) lbl_803506A4 == 0U) || ((s32) lbl_803506A8 < arg1)) {
        __dla__FPv(lbl_803506A4);
        lbl_803506A8 = arg1;
        lbl_803506A4 = __nwa__FUl(arg1 * 4);
    }
    var_r31 = 0;
    while (var_r31 < arg1) {
        temp_r4 = (arg1 - var_r31) * 4;
        var_r31 += 1;
        *(s32 *)(((u8 *)lbl_803506A4) + (temp_r4 - 4)) = Scr_PopInt();
    }
    return lbl_803506A4;
}

s32 scr_ASet(s32 arg0) {
    s32 spC;
    M2C_UNK *sp18;                                  /* compiler-managed */
    s32 sp14[3];
    M2C_UNK sp10;
    s32 sp8[2];
    M2C_UNK *temp_r28;
    M2C_UNK *temp_r28_2;
    M2C_UNK *temp_r29;
    M2C_UNK *temp_r3;
    M2C_UNK *temp_r3_3;
    M2C_UNK *temp_r3_4;
    M2C_UNK *var_r0;
    M2C_UNK *var_r0_2;
    M2C_UNK *var_r29;
    f32 temp_f31;
    s32 *temp_r27;
    s32 *var_r28;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_10;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_cr0_eq_9;
    s32 temp_r27_2;
    s32 temp_r30;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r26;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r30 = Scr_FetchInt();
    M2C_FIELD(sp14, u8 *, 0x8) = 0;
    if (fn_8007F61C(arg0) != 0) {
        temp_r29 = (long *)(Scr_PopInt(arg0));
        switch ((s32) M2C_FIELD(sp14, u8 *, 0x8)) {                       /* switch 1; irregular */
        case 3:                                     /* switch 1 */
            string_dtor(sp18, 1);
            break;
        case 4:                                     /* switch 1 */
            temp_cr0_eq = sp18 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(sp18, 0);
                }
                __dl__FPv(sp18);
            }
            break;
        case 5:                                     /* switch 1 */
            temp_cr0_eq_2 = sp18 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(sp18, u32 *, 4) != 0)) {
                    fn_8002FD20(sp18);
                }
                __dl__FPv(sp18);
            }
            break;
        }
        sp18 = temp_r29;
        M2C_FIELD(sp14, u8 *, 0x8) = 1;
    } else if (fn_8007F65C(arg0) != 0) {
        temp_f31 = Scr_PopFloat(arg0);
        switch ((s32) M2C_FIELD(sp14, u8 *, 0x8)) {                       /* switch 2; irregular */
        case 3:                                     /* switch 2 */
            string_dtor(sp18, 1);
            break;
        case 4:                                     /* switch 2 */
            temp_cr0_eq_3 = sp18 == NULL;
            if (temp_cr0_eq_3 == 0) {
                if (temp_cr0_eq_3 == 0) {
                    fn_8002FCC0(sp18, 0);
                }
                __dl__FPv(sp18);
            }
            break;
        case 5:                                     /* switch 2 */
            temp_cr0_eq_4 = sp18 == NULL;
            if (temp_cr0_eq_4 == 0) {
                if ((temp_cr0_eq_4 == 0) && ((u32) M2C_FIELD(sp18, u32 *, 4) != 0)) {
                    fn_8002FD20(sp18);
                }
                __dl__FPv(sp18);
            }
            break;
        }
        sp18 = (long *)(s32)(temp_f31);
        M2C_FIELD(sp14, u8 *, 0x8) = 2;
    } else {
        string_ctor_cstr(sp14, Scr_PopString(arg0), &sp10);
        if (M2C_FIELD(sp14, u8 *, 0x8) != 3) {
            switch ((s32) M2C_FIELD(sp14, u8 *, 0x8)) {                   /* switch 3; irregular */
            case 3:                                 /* switch 3 */
                string_dtor(M2C_BITWISE(M2C_UNK *, sp18), 1);
                break;
            case 4:                                 /* switch 3 */
                temp_cr0_eq_5 = M2C_BITWISE(u32, sp18) == 0U;
                if (temp_cr0_eq_5 == 0) {
                    if (temp_cr0_eq_5 == 0) {
                        fn_8002FCC0(M2C_BITWISE(M2C_UNK *, sp18), 0);
                    }
                    __dl__FPv(M2C_BITWISE(M2C_UNK *, sp18));
                }
                break;
            case 5:                                 /* switch 3 */
                temp_cr0_eq_6 = M2C_BITWISE(u32, sp18) == 0U;
                if (temp_cr0_eq_6 == 0) {
                    if ((temp_cr0_eq_6 == 0) && ((u32) M2C_FIELD(sp18, u32 *, 4) != 0)) {
                        fn_8002FD20(M2C_BITWISE(M2C_UNK *, sp18));
                    }
                    __dl__FPv(M2C_BITWISE(M2C_UNK *, sp18));
                }
                break;
            }
            M2C_FIELD(sp14, u8 *, 0x8) = 3;
            var_r0 = __nw__FUl(4);
            if (var_r0 != NULL) {
                var_r0 = string_assign(sp14);
            }
            sp18 = var_r0;
        } else {
            fn_80031578(sp18, sp14, 0, -1);
        }
        string_dtor(sp14, -1);
    }
    temp_r27 = (long *)(fn_80084BE4(arg0, temp_r30 - 1));
    if ((M2C_UNK *) lbl_803506A0 == NULL) {
        temp_r3 = __nw__FUl(8);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s8 *, 4) = 0;
        }
        lbl_803506A0 = temp_r3;
    }
    var_r29 = lbl_803506A0;
    var_r28 = temp_r27;
    var_r26 = 0;
    while (var_r26 < (s32) (temp_r30 - 1)) {
        temp_r27_2 = *var_r28;
        temp_r3_2 = M2C_FIELD(fn_800851CC(var_r29, temp_r27_2 + 1), s32 *, 8);
        var_r28 += 4;
        var_r26 += 1;
        var_r29 = (long *)(temp_r3_2 + (temp_r27_2 * 8));
    }
    if ((s32)(var_r29) != (s32)(&sp18)) {
        temp_r0 = M2C_FIELD(var_r29, u8 *, 4);
        switch ((s32) temp_r0) {                    /* switch 4; irregular */
        case 3:                                     /* switch 4 */
            string_dtor(M2C_FIELD(var_r29, M2C_UNK **, 0), 1);
            break;
        case 4:                                     /* switch 4 */
            temp_r28 = M2C_FIELD(var_r29, M2C_UNK **, 0);
            temp_cr0_eq_7 = temp_r28 == NULL;
            if (temp_cr0_eq_7 == 0) {
                if (temp_cr0_eq_7 == 0) {
                    fn_8002FCC0(temp_r28, 0);
                }
                __dl__FPv(temp_r28);
            }
            break;
        case 5:                                     /* switch 4 */
            temp_r28_2 = M2C_FIELD(var_r29, M2C_UNK **, 0);
            temp_cr0_eq_8 = temp_r28_2 == NULL;
            if (temp_cr0_eq_8 == 0) {
                if ((temp_cr0_eq_8 == 0) && ((u32) M2C_FIELD(temp_r28_2, u32 *, 4) != 0U)) {
                    fn_8002FD20(temp_r28_2);
                }
                __dl__FPv(temp_r28_2);
            }
            break;
        }
        M2C_FIELD(var_r29, u8 *, 4) = M2C_FIELD(sp14, u8 *, 0x8);
        temp_r0_2 = M2C_FIELD(var_r29, u8 *, 4);
        switch ((s32) temp_r0_2) {                  /* switch 5; irregular */
        case 1:                                     /* switch 5 */
            M2C_FIELD(var_r29, M2C_UNK **, 0) = sp18;
            break;
        case 2:                                     /* switch 5 */
            /* draft: did not compile: M2C_FIELD(var_r29, M2C_UNK **, 0) = M2C_BITWISE(f32, sp18); */
            break;
        case 3:                                     /* switch 5 */
            var_r0_2 = __nw__FUl(4);
            if (var_r0_2 != NULL) {
                var_r0_2 = string_assign(sp18);
            }
            M2C_FIELD(var_r29, M2C_UNK **, 0) = var_r0_2;
            break;
        case 4:                                     /* switch 5 */
            temp_r3_3 = __nw__FUl(0xC);
            if (temp_r3_3 != NULL) {
                M2C_FIELD(temp_r3_3, s32 *, 0) = 0;
                M2C_FIELD(temp_r3_3, s32 *, 4) = 0;
                M2C_FIELD(temp_r3_3, s32 *, 8) = 0;
                M2C_FIELD(sp8, u8 *, 0x0) = spC;
                temp_r4 = M2C_FIELD(sp18, s32 *, 8);
                fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(sp18, u32 *, 4) * 8), (unsigned char *)(sp8));
            }
            M2C_FIELD(var_r29, M2C_UNK **, 0) = temp_r3_3;
            break;
        case 5:                                     /* switch 5 */
            temp_r3_4 = __nw__FUl(0x10);
            if (temp_r3_4 != NULL) {
                fn_8002FEA4(sp18);
            }
            M2C_FIELD(var_r29, M2C_UNK **, 0) = temp_r3_4;
            break;
        }
    }
    Scr_PushInt(arg0, 0);
    switch ((s32) M2C_FIELD(sp14, u8 *, 0x8)) {                           /* switch 6; irregular */
    case 3:                                         /* switch 6 */
        string_dtor(sp18, 1);
        break;
    case 4:                                         /* switch 6 */
        temp_cr0_eq_9 = sp18 == NULL;
        if (temp_cr0_eq_9 == 0) {
            if (temp_cr0_eq_9 == 0) {
                fn_8002FCC0(sp18, 0);
            }
            __dl__FPv(sp18);
        }
        break;
    case 5:                                         /* switch 6 */
        temp_cr0_eq_10 = sp18 == NULL;
        if (temp_cr0_eq_10 == 0) {
            if ((temp_cr0_eq_10 == 0) && ((u32) M2C_FIELD(sp18, u32 *, 4) != 0)) {
                fn_8002FD20(sp18);
            }
            __dl__FPv(sp18);
        }
        break;
    }
    M2C_FIELD(sp14, u8 *, 0x8) = 0;
    return 0;
}

void *fn_800851CC(void *arg0, u32 arg1) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u8 temp_r0;
    u8 *temp_r31;
    u8 *temp_r31_2;
    u8 *var_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r0 != 4) {
        switch ((s32) temp_r0) {                    /* irregular */
        case 3:
            string_dtor((long *)(M2C_FIELD(arg0, u8 **, 0)), 1);
            break;
        case 4:
            temp_r31 = M2C_FIELD(arg0, u8 **, 0);
            temp_cr0_eq = temp_r31 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0((long *)(temp_r31), 0);
                }
                __dl__FPv(temp_r31);
            }
            break;
        case 5:
            temp_r31_2 = M2C_FIELD(arg0, u8 **, 0);
            temp_cr0_eq_2 = temp_r31_2 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r31_2, u32 *, 4) != 0U)) {
                    fn_8002FD20((long *)(temp_r31_2));
                }
                __dl__FPv(temp_r31_2);
            }
            break;
        }
        M2C_FIELD(arg0, u8 *, 4) = 4U;
        var_r0 = __nw__FUl(0xC);
        if (var_r0 != NULL) {
            var_r0 = (unsigned char *)(fn_800852EC(arg1));
        }
        M2C_FIELD(arg0, u8 **, 0) = var_r0;
        fn_80086D38(M2C_FIELD(arg0, u8 **, 0), arg1);
    } else if ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 *, 4) < arg1) {
        fn_80086D38();
    }
    return M2C_FIELD(arg0, u8 **, 0);
}

s32 fn_800852EC(s32 arg0) {
    fn_8008531C((void *)arg0);
    return arg0;
}

void *fn_8008531C(void *arg0, s32 arg1) {
    s32 sp8[2];
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u8 *temp_r4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(sp8, u8 *, 0x4) = 0;
    fn_80086C58(arg0, (u32) arg1, sp8);
    switch ((s32) M2C_FIELD(sp8, u8 *, 0x4)) {                            /* irregular */
    case 3:
        string_dtor(M2C_FIELD(sp8, u8* *, 0x0), 1);
        break;
    case 4:
        temp_cr0_eq = M2C_FIELD(sp8, u8* *, 0x0) == NULL;
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq == 0) {
                fn_8002FCC0(M2C_FIELD(sp8, u8* *, 0x0), 0);
            }
            __dl__FPv((s32) M2C_FIELD(sp8, u8* *, 0x0));
        }
        break;
    case 5:
        temp_cr0_eq_2 = M2C_FIELD(sp8, u8* *, 0x0) == NULL;
        if (temp_cr0_eq_2 == 0) {
            if (temp_cr0_eq_2 == 0) {
                temp_r4 = M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), u8 **, 4);
                if (temp_r4 != NULL) {
                    fn_8002FD20(M2C_FIELD(sp8, u8* *, 0x0), temp_r4);
                }
            }
            __dl__FPv((s32) M2C_FIELD(sp8, u8* *, 0x0));
        }
        break;
    }
    M2C_FIELD(sp8, u8 *, 0x4) = 0;
    return arg0;
}

s32 scr_AGet(s32 arg0, M2C_UNK arg_sp0) {
    u32 sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    f32 var_f1;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r3;
    s32 var_r30;
    s32 var_r4_2;
    u32 *temp_r3_2;
    u32 *var_r27;
    u32 temp_r28;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r28_2;
    u8 *temp_r28_3;
    u8 *temp_r28_4;
    u8 *temp_r3_3;
    u8 *var_r26;
    u8 *var_r4;

    temp_r3 = Scr_FetchInt();
    temp_r3_2 = (unsigned long *)(fn_80084BE4(arg0, temp_r3));
    var_r26 = (unsigned char *)(lbl_803506A0);
    if ((u8 *) lbl_803506A0 == NULL) {
        Scr_PushInt(arg0, NULL);
        return 0;
    }
    var_r27 = temp_r3_2;
    var_r30 = 0;
    while (1) {
        if (var_r30 >= temp_r3) {
            temp_r0 = M2C_FIELD(var_r26, u8 *, 4);
            switch ((s32) temp_r0) {                    /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                if (temp_r0 == 1) {
                    var_r4 = M2C_FIELD(var_r26, u8 **, 0);
                } else {
                    var_r4 = NULL;
                }
                Scr_PushInt(arg0);
                break;
            case 2:                                     /* switch 2 */
                if (temp_r0 == 2) {
                    /* draft: did not compile: var_f1 = M2C_BITWISE(f32, M2C_FIELD(var_r26, u8 **, 0)); */
                } else {
                    var_f1 = 0.0f;
                }
                Scr_PushFloat(arg0);
                break;
            case 3:                                     /* switch 2 */
                if (temp_r0 == 3) {
                    var_r4_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r26, u8 **, 0), u8 **, 0), s32 *, 0xC);
                } else {
                    var_r4_2 = 0;
                }
                Scr_PushString(arg0);
                break;
            default:                                    /* switch 2 */
                Scr_PushInt(arg0, NULL);
                break;
            }
            return 0;
        }
        if ((s32) M2C_FIELD(var_r26, u8 *, 4) == 4) {
            temp_r28 = *var_r27;
            if (temp_r28 < (u32) M2C_FIELD(fn_800851CC(var_r26, 0), u32 *, 4)) {
                var_r26 = (unsigned char *)(M2C_FIELD(fn_800851CC(var_r26, 0), s32 *, 8) + (temp_r28 * 8));
                goto block_30;
            }
        }
        temp_r0_2 = M2C_FIELD(var_r26, u8 *, 4);
        if ((s32) temp_r0_2 == 5) {
            if (temp_r0_2 != 5) {
                switch ((s32) temp_r0_2) {              /* switch 1; irregular */
                case 3:                                 /* switch 1 */
                    string_dtor((long *)(M2C_FIELD(var_r26, u8 **, 0)), 1);
                    break;
                case 4:                                 /* switch 1 */
                    temp_r28_2 = M2C_FIELD(var_r26, u8 **, 0);
                    temp_cr0_eq = temp_r28_2 == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            fn_8002FCC0(temp_r28_2, 0);
                        }
                        __dl__FPv(temp_r28_2);
                    }
                    break;
                case 5:                                 /* switch 1 */
                    temp_r28_3 = M2C_FIELD(var_r26, u8 **, 0);
                    temp_cr0_eq_2 = temp_r28_3 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r28_3, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r28_3);
                        }
                        __dl__FPv(temp_r28_3);
                    }
                    break;
                }
                M2C_FIELD(var_r26, u8 *, 4) = 5U;
                temp_r3_3 = __nw__FUl(0x10);
                if (temp_r3_3 != NULL) {
                    fn_80079FDC(&sp8, &spC);
                }
                M2C_FIELD(var_r26, u8 **, 0) = temp_r3_3;
            }
            temp_r28_4 = M2C_FIELD(var_r26, u8 **, 0);
            fn_8007A844(&sp10, temp_r28_4, var_r27);
            if (0 /* draft: did not compile */) {
                var_r26 = (unsigned char *)(sp10 + 0x10);
block_30:
                var_r27 += 4;
                var_r30 += 1;
                continue;
            }
            goto block_29;
        }
        break;
    }
block_29:
    Scr_PushInt(arg0, NULL);
    return 0;
}

s32 scr_AExist(s32 arg0, M2C_UNK arg_sp0) {
    u32 sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r3;
    s32 var_r30;
    u32 *temp_r3_2;
    u32 *var_r27;
    u32 temp_r28;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r28_2;
    u8 *temp_r28_3;
    u8 *temp_r28_4;
    u8 *temp_r3_3;
    u8 *var_r26;

    temp_r3 = Scr_FetchInt();
    temp_r3_2 = (unsigned long *)(fn_80084BE4(arg0, temp_r3));
    var_r26 = (unsigned char *)(lbl_803506A0);
    if ((u8 *) lbl_803506A0 == NULL) {
        Scr_PushInt(arg0, 0);
        return 0;
    }
    var_r27 = temp_r3_2;
    var_r30 = 0;
    while (1) {
        if (var_r30 >= temp_r3) {
            temp_r0 = M2C_FIELD(var_r26, u8 *, 4);
            if (((s32) temp_r0 != 0) && ((s32) temp_r0 >= 0) && ((s32) temp_r0 < 6)) {
                Scr_PushInt(arg0);
            } else {
                Scr_PushInt(arg0, 0);
            }
            return 0;
        }
        if ((s32) M2C_FIELD(var_r26, u8 *, 4) == 4) {
            temp_r28 = *var_r27;
            if (temp_r28 < (u32) M2C_FIELD(fn_800851CC(var_r26, 0), u32 *, 4)) {
                var_r26 = (unsigned char *)(M2C_FIELD(fn_800851CC(var_r26, 0), s32 *, 8) + (temp_r28 * 8));
                goto block_30;
            }
        }
        temp_r0_2 = M2C_FIELD(var_r26, u8 *, 4);
        if ((s32) temp_r0_2 == 5) {
            if (temp_r0_2 != 5) {
                switch ((s32) temp_r0_2) {              /* irregular */
                case 3:
                    string_dtor((long *)(M2C_FIELD(var_r26, u8 **, 0)), 1);
                    break;
                case 4:
                    temp_r28_2 = M2C_FIELD(var_r26, u8 **, 0);
                    temp_cr0_eq = temp_r28_2 == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            fn_8002FCC0(temp_r28_2, 0);
                        }
                        __dl__FPv(temp_r28_2);
                    }
                    break;
                case 5:
                    temp_r28_3 = M2C_FIELD(var_r26, u8 **, 0);
                    temp_cr0_eq_2 = temp_r28_3 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r28_3, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r28_3);
                        }
                        __dl__FPv(temp_r28_3);
                    }
                    break;
                }
                M2C_FIELD(var_r26, u8 *, 4) = 5U;
                temp_r3_3 = __nw__FUl(0x10);
                if (temp_r3_3 != NULL) {
                    fn_80079FDC(&sp8, &spC);
                }
                M2C_FIELD(var_r26, u8 **, 0) = temp_r3_3;
            }
            temp_r28_4 = M2C_FIELD(var_r26, u8 **, 0);
            fn_8007A844(&sp10, temp_r28_4, var_r27);
            if (0 /* draft: did not compile */) {
                var_r26 = (unsigned char *)(sp10 + 0x10);
block_30:
                var_r27 += 4;
                var_r30 += 1;
                continue;
            }
            goto block_29;
        }
        break;
    }
block_29:
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ASize(s32 arg0, M2C_UNK arg_sp0) {
    u32 sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r3;
    s32 var_r30;
    u32 *temp_r3_2;
    u32 *var_r27;
    u32 temp_r28;
    u8 temp_r0;
    u8 *temp_r28_2;
    u8 *temp_r28_3;
    u8 *temp_r28_4;
    u8 *temp_r3_3;
    u8 *var_r26;

    temp_r3 = Scr_FetchInt();
    temp_r3_2 = (unsigned long *)(fn_80084BE4(arg0, temp_r3));
    var_r26 = (unsigned char *)(lbl_803506A0);
    if ((u8 *) lbl_803506A0 == NULL) {
        Scr_PushInt(arg0, 0);
        return 0;
    }
    var_r27 = temp_r3_2;
    var_r30 = 0;
    while (1) {
        if (var_r30 >= temp_r3) {
            if ((s32) M2C_FIELD(var_r26, u8 *, 4) == 4) {
                Scr_PushInt();
            } else {
                Scr_PushInt(arg0, 0);
            }
            return 0;
        }
        if ((s32) M2C_FIELD(var_r26, u8 *, 4) == 4) {
            temp_r28 = *var_r27;
            if (temp_r28 < (u32) M2C_FIELD(fn_800851CC(var_r26, 0), u32 *, 4)) {
                var_r26 = (unsigned char *)(M2C_FIELD(fn_800851CC(var_r26, 0), s32 *, 8) + (temp_r28 * 8));
                goto block_30;
            }
        }
        temp_r0 = M2C_FIELD(var_r26, u8 *, 4);
        if ((s32) temp_r0 == 5) {
            if (temp_r0 != 5) {
                switch ((s32) temp_r0) {                /* irregular */
                case 3:
                    string_dtor((long *)(M2C_FIELD(var_r26, u8 **, 0)), 1);
                    break;
                case 4:
                    temp_r28_2 = M2C_FIELD(var_r26, u8 **, 0);
                    temp_cr0_eq = temp_r28_2 == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            fn_8002FCC0(temp_r28_2, 0);
                        }
                        __dl__FPv(temp_r28_2);
                    }
                    break;
                case 5:
                    temp_r28_3 = M2C_FIELD(var_r26, u8 **, 0);
                    temp_cr0_eq_2 = temp_r28_3 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r28_3, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r28_3);
                        }
                        __dl__FPv(temp_r28_3);
                    }
                    break;
                }
                M2C_FIELD(var_r26, u8 *, 4) = 5U;
                temp_r3_3 = __nw__FUl(0x10);
                if (temp_r3_3 != NULL) {
                    fn_80079FDC(&sp8, &spC);
                }
                M2C_FIELD(var_r26, u8 **, 0) = temp_r3_3;
            }
            temp_r28_4 = M2C_FIELD(var_r26, u8 **, 0);
            fn_8007A844(&sp10, temp_r28_4, var_r27);
            if (0 /* draft: did not compile */) {
                var_r26 = (unsigned char *)(sp10 + 0x10);
block_30:
                var_r27 += 4;
                var_r30 += 1;
                continue;
            }
            goto block_29;
        }
        break;
    }
block_29:
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ACount(s32 arg0, M2C_UNK arg_sp0) {
    u32 sp18;
    s32 temp_cr0_eq;
    u32 temp_r27_3;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp14;
    void *temp_r27_5;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    u32 temp_r3;
    s32 var_r26_2;
    void *temp_r27_4;
    s32 var_r4;
    u32 *temp_r3_2;
    void *temp_r27_2;
    u8 temp_r0_2;
    M2C_UNK sp10;
    u32 var_ctr;
    u8 temp_r0;
    u8 temp_r0_3;
    void *temp_r27;
    u32 *var_r26;
    s32 var_r29;
    s32 temp_cr0_eq_2;
    void *temp_r27_6;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *var_r30;

    temp_r3 = Scr_FetchInt();
    temp_r3_2 = (unsigned long *)(fn_80084BE4(arg0, temp_r3));
    var_r30 = lbl_803506A0;
    if ((void *) lbl_803506A0 == NULL) {
        Scr_PushInt((long)(arg0));
        return 0;
    }
    var_r26 = temp_r3_2;
    var_r29 = 0;
    while (1) {
        if (var_r29 >= temp_r3) {
            temp_r0 = M2C_FIELD(var_r30, u8 *, 4);
            switch ((s32) temp_r0) {                    /* switch 2; irregular */
            default:                                    /* switch 2 */
                Scr_PushInt((long)(arg0));
                break;
            case 4:                                     /* switch 2 */
                var_r26_2 = 0;
                temp_r3_3 = fn_800851CC(var_r30, 0);
                temp_r0_2 = M2C_FIELD(temp_r3_3, u32 *, 4);
                var_r4 = 0;
                var_ctr = temp_r0_2;
                if (temp_r0_2 > 0U) {
                    do {
                        if (0 /* draft: did not compile */) {
                            var_r26_2 += 1;
                        }
                        var_r4 += 8;
                        var_ctr -= 1;
                    } while (var_ctr != 0U);
                }
                Scr_PushInt();
                break;
            case 5:                                     /* switch 2 */
                if (temp_r0 != 5) {
                    switch ((s32) temp_r0) {            /* switch 3; irregular */
                    case 3:                             /* switch 3 */
                        string_dtor(M2C_FIELD(var_r30, void **, 0), 1);
                        break;
                    case 4:                             /* switch 3 */
                        temp_r27 = M2C_FIELD(var_r30, void **, 0);
                        temp_cr0_eq = temp_r27 == NULL;
                        if (temp_cr0_eq == 0) {
                            if (temp_cr0_eq == 0) {
                                fn_8002FCC0(temp_r27, 0);
                            }
                            __dl__FPv(temp_r27);
                        }
                        break;
                    case 5:                             /* switch 3 */
                        temp_r27_2 = M2C_FIELD(var_r30, void **, 0);
                        temp_cr0_eq_2 = temp_r27_2 == NULL;
                        if (temp_cr0_eq_2 == 0) {
                            if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r27_2, u32 *, 4) != 0U)) {
                                fn_8002FD20(temp_r27_2);
                            }
                            __dl__FPv(temp_r27_2);
                        }
                        break;
                    }
                    M2C_FIELD(var_r30, u8 *, 4) = 5U;
                    temp_r3_4 = __nw__FUl(0x10);
                    if (temp_r3_4 != NULL) {
                        fn_80079FDC(&sp8, &spC);
                    }
                    M2C_FIELD(var_r30, void **, 0) = temp_r3_4;
                }
                Scr_PushInt((long)(arg0));
                break;
            }
            return 0;
        }
        if ((s32) M2C_FIELD(var_r30, u8 *, 4) == 4) {
            temp_r27_3 = *var_r26;
            if (temp_r27_3 < (u32) M2C_FIELD(fn_800851CC(var_r30, 0), u32 *, 4)) {
                /* draft: did not compile: var_r30 = M2C_FIELD(fn_800851CC(var_r30, 0), s32 *, 8) + (temp_r27_3 * 8); */
                goto block_30;
            }
        }
        temp_r0_3 = M2C_FIELD(var_r30, u8 *, 4);
        if ((s32) temp_r0_3 == 5) {
            if (temp_r0_3 != 5) {
                switch ((s32) temp_r0_3) {              /* switch 1; irregular */
                case 3:                                 /* switch 1 */
                    string_dtor(M2C_FIELD(var_r30, void **, 0), 1);
                    break;
                case 4:                                 /* switch 1 */
                    temp_r27_4 = M2C_FIELD(var_r30, void **, 0);
                    temp_cr0_eq_3 = temp_r27_4 == NULL;
                    if (temp_cr0_eq_3 == 0) {
                        if (temp_cr0_eq_3 == 0) {
                            fn_8002FCC0(temp_r27_4, 0);
                        }
                        __dl__FPv(temp_r27_4);
                    }
                    break;
                case 5:                                 /* switch 1 */
                    temp_r27_5 = M2C_FIELD(var_r30, void **, 0);
                    temp_cr0_eq_4 = temp_r27_5 == NULL;
                    if (temp_cr0_eq_4 == 0) {
                        if ((temp_cr0_eq_4 == 0) && ((u32) M2C_FIELD(temp_r27_5, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r27_5);
                        }
                        __dl__FPv(temp_r27_5);
                    }
                    break;
                }
                M2C_FIELD(var_r30, u8 *, 4) = 5U;
                temp_r3_5 = __nw__FUl(0x10);
                if (temp_r3_5 != NULL) {
                    fn_80079FDC(&sp10, &sp14);
                }
                M2C_FIELD(var_r30, void **, 0) = temp_r3_5;
            }
            temp_r27_6 = M2C_FIELD(var_r30, void **, 0);
            fn_8007A844(&sp18, temp_r27_6);
            if (0 /* draft: did not compile */) {
                /* draft: did not compile: var_r30 = sp18 + 0x10; */
block_30:
                var_r26 += 4;
                var_r29 += 1;
                continue;
            }
            goto block_29;
        }
        break;
    }
block_29:
    Scr_PushInt((long)(arg0));
    return 0;
}

s32 scr_AErase(s32 arg0, M2C_UNK arg_sp0) {
    void *temp_r27_6;
    u32 sp14;
    u32 sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    void *var_r30;
    s8 var_r29;
    u32 *temp_r3_2;
    u32 sp18;
    u32 temp_r27_3;
    s8 temp_r0;
    u8 temp_r0_2;
    void *temp_r27;
    void *temp_r27_2;
    void *temp_r27_4;
    void *temp_r27_5;
    u32 *var_r26;
    void *temp_r3_3;
    s32 temp_r3;

    temp_r3 = Scr_FetchInt();
    temp_r3_2 = (unsigned long *)(fn_80084BE4(arg0, temp_r3));
    var_r30 = lbl_803506A0;
    if ((void *) lbl_803506A0 == NULL) {
        Scr_PushInt((long)(arg0));
        return 0;
    }
    var_r26 = temp_r3_2;
    var_r29 = 0;
    while (1) {
        if (var_r29 >= temp_r3) {
            if (var_r30 != NULL) {
                temp_r0 = M2C_FIELD(var_r30, u8 *, 4);
                switch ((s32) temp_r0) {                /* switch 2; irregular */
                case 3:                                 /* switch 2 */
                    string_dtor(M2C_FIELD(var_r30, void **, 0), 1);
                    break;
                case 4:                                 /* switch 2 */
                    temp_r27 = M2C_FIELD(var_r30, void **, 0);
                    temp_cr0_eq = temp_r27 == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            fn_8002FCC0(temp_r27, 0);
                        }
                        __dl__FPv(temp_r27);
                    }
                    break;
                case 5:                                 /* switch 2 */
                    temp_r27_2 = M2C_FIELD(var_r30, void **, 0);
                    temp_cr0_eq_2 = temp_r27_2 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r27_2, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r27_2);
                        }
                        __dl__FPv(temp_r27_2);
                    }
                    break;
                }
                M2C_FIELD(var_r30, u8 *, 4) = 0U;
            }
            Scr_PushInt((long)(arg0));
            return 0;
        }
        if ((s32) M2C_FIELD(var_r30, u8 *, 4) == 4) {
            if ((temp_r27_3 = *var_r26) < (u32) M2C_FIELD(fn_800851CC(var_r30, 0), u32 *, 4)) {
                /* draft: did not compile: var_r30 = M2C_FIELD(fn_800851CC(var_r30, 0), s32 *, 8) + (temp_r27_3 * 8); */
                goto block_32;
            }
        }
        temp_r0_2 = M2C_FIELD(var_r30, u8 *, 4);
        if ((s32) temp_r0_2 == 5) {
            if (temp_r0_2 != 5) {
                switch ((s32) temp_r0_2) {              /* switch 1; irregular */
                case 3:                                 /* switch 1 */
                    string_dtor(M2C_FIELD(var_r30, void **, 0), 1);
                    break;
                case 4:                                 /* switch 1 */
                    temp_r27_4 = M2C_FIELD(var_r30, void **, 0);
                    temp_cr0_eq_3 = temp_r27_4 == NULL;
                    if (temp_cr0_eq_3 == 0) {
                        if (temp_cr0_eq_3 == 0) {
                            fn_8002FCC0(temp_r27_4, 0);
                        }
                        __dl__FPv(temp_r27_4);
                    }
                    break;
                case 5:                                 /* switch 1 */
                    temp_r27_5 = M2C_FIELD(var_r30, void **, 0);
                    temp_cr0_eq_4 = temp_r27_5 == NULL;
                    if (temp_cr0_eq_4 == 0) {
                        if ((temp_cr0_eq_4 == 0) && ((u32) M2C_FIELD(temp_r27_5, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r27_5);
                        }
                        __dl__FPv(temp_r27_5);
                    }
                    break;
                }
                M2C_FIELD(var_r30, u8 *, 4) = 5U;
                temp_r3_3 = __nw__FUl(0x10);
                if (temp_r3_3 != NULL) {
                    fn_80079FDC(&sp8, &spC);
                }
                M2C_FIELD(var_r30, void **, 0) = temp_r3_3;
            }
            temp_r27_6 = M2C_FIELD(var_r30, void **, 0);
            fn_8007A844(&sp14, temp_r27_6, var_r26);
            sp18 = sp14;
            if (0 /* draft: did not compile */) {
                if (var_r29 == (s32) (temp_r3 - 1)) {
                    sp10 = sp14;
                    AErase(temp_r27_6, &sp10);
                    Scr_PushInt((long)(arg0));
                    return 0;
                }
                /* draft: did not compile: var_r30 = sp14 + 0x10; */
block_32:
                var_r26 += 4;
                var_r29 += 1;
                continue;
            }
            goto block_31;
        }
        break;
    }
block_31:
    Scr_PushInt((long)(arg0));
    return 0;
}

s32 scr_ACopy(s32 arg0, M2C_UNK arg_sp0) {
    s32 spC;
    u32 sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    s32 sp8[2];
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    u32 temp_r3;
    s32 temp_r4;
    s32 var_r29;
    u32 *temp_r3_2;
    u32 *var_r26;
    u32 temp_r27_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r27;
    u8 *temp_r27_3;
    u8 *temp_r27_4;
    u8 *temp_r27_5;
    u8 *temp_r29_2;
    u8 *temp_r31;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r5;
    u8 *var_r0;
    u8 *var_r30;

    temp_r3 = Scr_FetchInt();
    temp_r3_2 = (unsigned long *)(fn_80084BE4(arg0, temp_r3));
    var_r30 = (unsigned char *)(lbl_803506A0);
    if ((u8 *) lbl_803506A0 == NULL) {
        Scr_PushInt(arg0, 0);
        return 0;
    }
    var_r26 = temp_r3_2;
    var_r29 = 0;
    while (1) {
        if (var_r29 >= temp_r3) {
            if ((u8 *) lbl_803506AC == NULL) {
                temp_r3_3 = __nw__FUl();
                if (temp_r3_3 != NULL) {
                    M2C_FIELD(temp_r3_3, s8 *, 4) = 0;
                }
                lbl_803506AC = temp_r3_3;
            }
            temp_r31 = lbl_803506AC;
            if (temp_r31 != var_r30) {
                temp_r0 = M2C_FIELD(temp_r31, u8 *, 4);
                temp_r27 = M2C_FIELD(var_r30, u8 *, 4);
                switch ((s32) temp_r0) {                /* switch 2; irregular */
                case 3:                                 /* switch 2 */
                    string_dtor((long *)(M2C_FIELD(temp_r31, u8 **, 0)), 1);
                    break;
                case 4:                                 /* switch 2 */
                    temp_cr0_eq = (M2C_FIELD(temp_r31, u8 **, 0)) == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            fn_8002FCC0((M2C_FIELD(temp_r31, u8 **, 0)), 0);
                        }
                        __dl__FPv((M2C_FIELD(temp_r31, u8 **, 0)));
                    }
                    break;
                case 5:                                 /* switch 2 */
                    temp_r29_2 = M2C_FIELD(temp_r31, u8 **, 0);
                    temp_cr0_eq_2 = temp_r29_2 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r29_2, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r29_2);
                        }
                        __dl__FPv(temp_r29_2);
                    }
                    break;
                }
                M2C_FIELD(temp_r31, u8 *, 4) = temp_r27;
                temp_r0_2 = M2C_FIELD(temp_r31, u8 *, 4);
                switch ((s32) temp_r0_2) {              /* switch 3; irregular */
                case 1:                                 /* switch 3 */
                    /* draft: did not compile: M2C_FIELD(temp_r31, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_r30, u8 **, 0)); */
                    break;
                case 2:                                 /* switch 3 */
                    /* draft: did not compile: M2C_FIELD(temp_r31, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_r30, u8 **, 0)); */
                    break;
                case 3:                                 /* switch 3 */
                    var_r0 = __nw__FUl();
                    if (var_r0 != NULL) {
                        var_r0 = (unsigned char *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(string_assign())))))))));
                    }
                    /* draft: did not compile: M2C_FIELD(temp_r31, f32 *, 0) = M2C_BITWISE(f32, var_r0); */
                    break;
                case 4:                                 /* switch 3 */
                    temp_r3_4 = __nw__FUl(0xC);
                    if (temp_r3_4 != NULL) {
                        temp_r5 = M2C_FIELD(var_r30, u8 **, 0);
                        M2C_FIELD(temp_r3_4, s32 *, 0) = 0;
                        M2C_FIELD(temp_r3_4, s32 *, 4) = 0;
                        M2C_FIELD(temp_r3_4, s32 *, 8) = 0;
                        M2C_FIELD(sp8, u8 *, 0x0) = spC;
                        temp_r4 = M2C_FIELD(temp_r5, s32 *, 8);
                        fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, u32 *, 4) * 8), (unsigned char *)(sp8));
                    }
                    /* draft: did not compile: M2C_FIELD(temp_r31, f32 *, 0) = M2C_BITWISE(f32, temp_r3_4); */
                    break;
                case 5:                                 /* switch 3 */
                    temp_r3_5 = __nw__FUl(0x10);
                    if (temp_r3_5 != NULL) {
                        fn_8002FEA4((long *)(M2C_FIELD(var_r30, u8 **, 0)));
                    }
                    /* draft: did not compile: M2C_FIELD(temp_r31, f32 *, 0) = M2C_BITWISE(f32, temp_r3_5); */
                    break;
                }
            }
            Scr_PushInt(arg0, 0);
            return 0;
        }
        if ((s32) M2C_FIELD(var_r30, u8 *, 4) == 4) {
            temp_r27_2 = *var_r26;
            if (temp_r27_2 < (u32) M2C_FIELD(fn_800851CC(var_r30, 0), u32 *, 4)) {
                var_r30 = (unsigned char *)(M2C_FIELD(fn_800851CC(var_r30, 0), s32 *, 8) + (temp_r27_2 * 8));
                goto block_30;
            }
        }
        temp_r0_3 = M2C_FIELD(var_r30, u8 *, 4);
        if ((s32) temp_r0_3 == 5) {
            if (temp_r0_3 != 5) {
                switch ((s32) temp_r0_3) {              /* switch 1; irregular */
                case 3:                                 /* switch 1 */
                    string_dtor((long *)(M2C_FIELD(var_r30, u8 **, 0)), 1);
                    break;
                case 4:                                 /* switch 1 */
                    temp_r27_3 = M2C_FIELD(var_r30, u8 **, 0);
                    temp_cr0_eq_3 = temp_r27_3 == NULL;
                    if (temp_cr0_eq_3 == 0) {
                        if (temp_cr0_eq_3 == 0) {
                            fn_8002FCC0(temp_r27_3, 0);
                        }
                        __dl__FPv(temp_r27_3);
                    }
                    break;
                case 5:                                 /* switch 1 */
                    temp_r27_4 = M2C_FIELD(var_r30, u8 **, 0);
                    temp_cr0_eq_4 = temp_r27_4 == NULL;
                    if (temp_cr0_eq_4 == 0) {
                        if ((temp_cr0_eq_4 == 0) && ((u32) (u16)M2C_FIELD(temp_r27_4, u32 *, 4) != 0)) {
                            fn_8002FD20(temp_r27_4);
                        }
                        __dl__FPv(temp_r27_4);
                    }
                    break;
                }
                M2C_FIELD(var_r30, u8 *, 4) = 5U;
                temp_r3_6 = __nw__FUl(0x10);
                if (temp_r3_6 != NULL) {
                    fn_80079FDC(&sp10, &sp14);
                }
                M2C_FIELD(var_r30, u8 **, 0) = temp_r3_6;
            }
            temp_r27_5 = M2C_FIELD(var_r30, u8 **, 0);
            fn_8007A844(&sp18, temp_r27_5, var_r26);
            if (0 /* draft: did not compile */) {
                var_r30 = (unsigned char *)(sp18 + 0x10);
block_30:
                var_r26 += 4;
                var_r29 += 1;
                continue;
            }
            goto block_29;
        }
        break;
    }
block_29:
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_APaste(s32 arg0, M2C_UNK arg_sp0) {
    s32 spC;
    u8 sp8;
    f32 *temp_r27;
    f32 temp_r5;
    s32 *var_r28;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r26;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r29_2;
    u8 *temp_r28;
    u8 *temp_r28_2;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *var_r0;
    u8 *var_r31;

    temp_r3 = Scr_FetchInt();
    var_r28 = (long *)(fn_80084BE4(arg0, temp_r3));
    if ((f32 *) lbl_803506AC != NULL) {
        if ((u8 *) lbl_803506A0 == NULL) {
            temp_r3_2 = __nw__FUl(8);
            if (temp_r3_2 != NULL) {
                M2C_FIELD(temp_r3_2, s8 *, 4) = 0;
            }
            lbl_803506A0 = (long *)(temp_r3_2);
        }
        var_r31 = (unsigned char *)(lbl_803506A0);
        var_r26 = 0;
        while (var_r26 < temp_r3) {
            temp_r29 = *var_r28;
            temp_r3_3 = M2C_FIELD(fn_800851CC(var_r31, temp_r29 + 1), s32 *, 8);
            var_r28 += 4;
            var_r26 += 1;
            var_r31 = (unsigned char *)(temp_r3_3 + (temp_r29 * 8));
        }
        temp_r27 = lbl_803506AC;
        if ((s32)(var_r31) != (s32)(temp_r27)) {
            temp_r0 = M2C_FIELD(var_r31, u8 *, 4);
            temp_r29_2 = M2C_FIELD(temp_r27, u8 *, 4);
            switch ((s32) temp_r0) {                /* switch 1; irregular */
            case 3:                                 /* switch 1 */
                string_dtor((long *)(M2C_FIELD(var_r31, u8 **, 0)), 1);
                break;
            case 4:                                 /* switch 1 */
                temp_r28 = M2C_FIELD(var_r31, u8 **, 0);
                temp_cr0_eq = temp_r28 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq == 0) {
                        fn_8002FCC0(temp_r28, 0);
                    }
                    __dl__FPv(temp_r28);
                }
                break;
            case 5:                                 /* switch 1 */
                temp_r28_2 = M2C_FIELD(var_r31, u8 **, 0);
                temp_cr0_eq_2 = temp_r28_2 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r28_2, u32 *, 4) != 0U)) {
                        fn_8002FD20(temp_r28_2);
                    }
                    __dl__FPv(temp_r28_2);
                }
                break;
            }
            M2C_FIELD(var_r31, u8 *, 4) = temp_r29_2;
            temp_r0_2 = M2C_FIELD(var_r31, u8 *, 4);
            switch ((s32) temp_r0_2) {              /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                /* draft: did not compile: M2C_FIELD(var_r31, u8 **, 0) = M2C_BITWISE(u8 *, M2C_FIELD(temp_r27, f32 *, 0)); */
                break;
            case 2:                                 /* switch 2 */
                M2C_FIELD(var_r31, u8 **, 0) = (unsigned char *)(s32)((f32) M2C_FIELD(temp_r27, f32 *, 0));
                break;
            case 3:                                 /* switch 2 */
                var_r0 = __nw__FUl(4);
                if (var_r0 != NULL) {
                    /* draft: did not compile: var_r0 = (long *)((long *)(s32)(s32))(string_assign(M2C_FIELD(temp_r27, f32 *, 0))); */
                }
                M2C_FIELD(var_r31, u8 **, 0) = var_r0;
                break;
            case 4:                                 /* switch 2 */
                temp_r3_4 = __nw__FUl(0xC);
                if (temp_r3_4 != NULL) {
                    temp_r5 = M2C_FIELD(temp_r27, f32 *, 0);
                    M2C_FIELD(temp_r3_4, s32 *, 0) = 0;
                    M2C_FIELD(temp_r3_4, s32 *, 4) = 0;
                    M2C_FIELD(temp_r3_4, s32 *, 8) = 0;
                    sp8 = spC;
                    /* draft: did not compile: temp_r4 = M2C_FIELD(temp_r5, s32 *, 8); */
                    /* draft: did not compile: fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, s32 *, 4) * 8), &sp8); */
                }
                M2C_FIELD(var_r31, u8 **, 0) = temp_r3_4;
                break;
            case 5:                                 /* switch 2 */
                temp_r3_5 = __nw__FUl(0x10);
                if (temp_r3_5 != NULL) {
                    fn_8002FEA4((long *)(s32)(M2C_FIELD(temp_r27, f32 *, 0)));
                }
                M2C_FIELD(var_r31, u8 **, 0) = temp_r3_5;
                break;
            }
        }
    }
    Scr_PushInt(arg0, 0);
    return 0;
}
