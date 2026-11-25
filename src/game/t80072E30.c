/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
void HSD_FObjInterpretAnimAll();
M2C_UNK splArcLengthPoint(s32, s32, void *, f32);
extern f32 lbl_80351910;
extern f64 lbl_80351928;
extern f64 lbl_80351930;
M2C_UNK HSD_Panic(void *, M2C_UNK, void *);
f64 *__va_arg(s32 *, M2C_UNK);
M2C_UNK fn_80072624(u32, s32, s32, u32, f32 *);
M2C_UNK fn_8007268C(u32, s32, s32, u32, f32 *);
M2C_UNK fn_8007271C(u32, s32, s32, u32, f32 *);
M2C_UNK fn_800727AC(u32, s32, s32, u32, f32 *);
M2C_UNK fn_80072858(u32, s32, s32, u32, f32 *);
M2C_UNK fn_8007292C(u32, s32, s32, u32, f32 *);
M2C_UNK fn_80072A10(u32, s32, s32, u32, f32 *);
M2C_UNK fn_80072B30(u32, s32, s32, u32, f32 *);
M2C_UNK fn_80072C04(u32, s32, s32, u32, f32 *);
M2C_UNK fn_80072C9C(u32, s32, s32, u32, f32 *);
M2C_UNK fn_80072D34(u32, s32, s32, u32, f32 *);
extern M2C_UNK lbl_80223AA0;

void fn_8007170C();
void HSD_FObjRemoveAll();
void HSD_FObjReqAnimAll();
void *HSD_FObjLoadDesc();
extern f32 lbl_80351914;
M2C_UNK string_ctor();
M2C_UNK fn_800716AC();
void fn_80071748();
M2C_UNK fn_80076914(void *, s32, s32, void *);
M2C_UNK fn_800769BC(void *, s32, s32, void *);
M2C_UNK fn_80076D34();
M2C_UNK fn_80076DC8();
M2C_UNK PSMTXIdentity();
M2C_UNK PSVECScale(f32 *, f32 *, void *, f32);
void *HSD_JObjLoadJoint(s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_80221B10;
extern M2C_UNK lbl_80223C1C;
extern M2C_UNK lbl_80223D70;
extern M2C_UNK lbl_8034EAA8;
extern M2C_UNK lbl_8034EAB0;
extern f32 lbl_80351938;
extern f32 lbl_8035193C;
s32 *__nw__FUl(M2C_UNK);
s32 *fn_8009DD68(s32);
M2C_UNK __dl__FPv(void *);
M2C_UNK string_dtor();
void fn_80076A64();
M2C_UNK fn_80076D4C();
M2C_UNK fn_80076E24();
M2C_UNK fn_80076EC0();
M2C_UNK fn_80079FFC(void *, M2C_UNK);
void *fn_8009E1D0();
u32 HSD_TlutAlloc();
M2C_UNK HSD_TlutRemove();
s32 fn_8001331C();
void *fn_8009E228(void *);
u32 fn_8009E28C(s32);
void fn_8009DFA0();
void HSD_JObjRemoveAnimAllByFlags();
void fn_800749C8();
void fn_80074B04();
void method_seekMotion();
void fn_80076C4C();
void fn_8007518C();
void HSD_JObjResetRST();

void fn_80072E30(u32 arg0, u32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp0, M2C_UNK arg_sp8);
void fn_800730BC(void *arg0, u32 arg1, f32 *arg2);
void fn_80073220(void *arg0, void *arg1, f32 farg0);
u32 fn_800732D4(void *arg0);
u32 fn_8007333C(void *arg0);
u32 fn_800733BC(void *arg0);
u32 fn_8007341C(void *arg0);
u32 fn_80073490(void *arg0);
u32 fn_80073500(void *arg0);
u32 fn_8007354C(void *arg0);
void fn_800735A0();
u32 fn_80073760(void *arg0);
u32 fn_8007378C(void *arg0);
u32 fn_800737B8(void *arg0);
u32 fn_800737E4(void *arg0);
void *fn_80073810(void *arg0, void **arg1);
void fn_80073B14(s32 **arg0, s32 arg1);
void *fn_80073B80(void *arg0, s16 arg1);
s32 fn_80073D4C(void *arg0);
s32 method_setTexture(void *arg0);
void method_setAnitex(void *arg0);
void method_resetAnitex(void *arg0);
void method_setAnishape(void *arg0);
void method_resetAnishape(void *arg0);
s32 fn_80074024(void *arg0, void *arg2);
s32 fn_80074084();
void method_setShapeMotion(void *arg0, s32 arg1, f32 farg0);
void fn_800742B4(void *arg0, f32 farg0);
s32 method_requestMotionUrgently(void *arg0, s32 arg1, f32 farg0);
s32 method_requestMotion(void *arg0, s32 arg1);
s32 method_requestNextMotion(void *arg0, s32 arg1);
void method_resetMotion(void *arg0);

void fn_80072E30(u32 arg0, u32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp0, M2C_UNK arg_sp8) {
    s32 sp6C[3];
    f32 sp68;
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
    M2C_FIELD(sp8, u32 *, 0x0) = arg0;
    M2C_FIELD(sp8, u32 *, 0x4) = arg1;
    M2C_FIELD(sp8, s32 *, 0x8) = arg2;
    M2C_FIELD(sp8, s32 *, 0xC) = arg3;
    M2C_FIELD(sp8, u32 *, 0x10) = arg4;
    M2C_FIELD(sp8, s32 *, 0x14) = arg5;
    M2C_FIELD(sp8, s32 *, 0x18) = arg6;
    M2C_FIELD(sp8, s32 *, 0x1C) = arg7;
    if (arg0 != 0U) {
        M2C_FIELD(sp6C, s32 *, 0x0) = 0x05000000;
        M2C_FIELD(sp6C, M2C_UNK* *, 0x4) = &arg_sp8;
        M2C_FIELD(sp6C, u32* *, 0x8) = (unsigned long *)(sp8);
        switch (arg4) {                             /* switch 1 */
        case 1:                                     /* switch 1 */
        case 5:                                     /* switch 1 */
        case 9:                                     /* switch 1 */
            sp68 = (f32) *__va_arg(sp6C, 3);
            break;
        case 2:                                     /* switch 1 */
        case 6:                                     /* switch 1 */
        case 10:                                    /* switch 1 */
            sp68 = *__va_arg(sp6C, 1);
            break;
        case 3:                                     /* switch 1 */
        case 7:                                     /* switch 1 */
        case 11:                                    /* switch 1 */
            sp68 = *__va_arg(sp6C, 1);
            break;
        default:                                    /* switch 1 */
            HSD_Panic((u8 *)&lbl_80223AA0 + 0x3C, 0x2B6, (u8 *)&lbl_80223AA0 + 0x4C);
            break;
        }
        switch (arg1) {                             /* switch 2 */
        case 6:                                     /* switch 2 */
            fn_80072D34(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 8:                                     /* switch 2 */
            fn_80072B30(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 9:                                     /* switch 2 */
            fn_80072A10(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 11:                                    /* switch 2 */
            fn_8007268C(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 7:                                     /* switch 2 */
            fn_8007292C(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 2:                                     /* switch 2 */
            fn_80072858(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 10:                                    /* switch 2 */
            fn_8007271C(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 12:                                    /* switch 2 */
            fn_800727AC(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 5:                                     /* switch 2 */
            fn_80072624(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 18:                                    /* switch 2 */
            fn_80072C9C(arg0, arg2, arg3, arg4, &sp68);
            return;
        case 19:                                    /* switch 2 */
            fn_80072C04(arg0, arg2, arg3, arg4, &sp68);
            return;
        default:                                    /* switch 2 */
            HSD_Panic((u8 *)&lbl_80223AA0 + 0x3C, 0x2EA, (u8 *)&lbl_80223AA0 + 0x6C);
            break;
        }
    }
}

void fn_800730BC(void *arg0, u32 arg1, f32 *arg2) {
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r6;

    switch (arg1) {
    case 4:
        if (*arg2 < (f32) lbl_80351928) {
            *arg2 = lbl_80351914;
        }
        if ((f32) lbl_80351930 < *arg2) {
            *arg2 = lbl_80351910;
        }
        temp_r6 = M2C_FIELD(arg0, u8 **, 0);
        splArcLengthPoint((long)(temp_r6 + 0x1C), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0xC), s32 *, 0x10), temp_r6, *arg2);
        temp_r3 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x28) & 0xFFFFFE3F);
        return;
    case 5:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), f32 *, 0x1C) = (f32) *arg2;
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_2, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0x28) & 0xFFFFFFBF);
        return;
    case 6:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), f32 *, 0x20) = (f32) *arg2;
        temp_r3_3 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_3, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 0x28) & 0xFFFFFF7F);
        return;
    case 7:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), f32 *, 0x24) = (f32) *arg2;
        temp_r3_4 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_4, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 0x28) & 0xFFFFFEFF);
        return;
    case 1:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), f32 *, 0xC) = (f32) *arg2;
        temp_r3_5 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_5, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r3_5, s32 *, 0x28) & 0xFFFFFFF7);
        return;
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), f32 *, 0x10) = (f32) *arg2;
        temp_r3_6 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_6, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r3_6, s32 *, 0x28) & 0xFFFFFFEF);
        return;
    case 3:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), f32 *, 0x14) = (f32) *arg2;
        temp_r3_7 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_7, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r3_7, s32 *, 0x28) & 0xFFFFFFDF);
        /* fallthrough */
    default:
        return;
    }
}

void fn_80073220(void *arg0, void *arg1, f32 farg0) {
    s32 sp8[2];
    f32 var_f31;
    u8 *temp_r3;

    var_f31 = farg0;
    fn_8007170C(arg1);
    M2C_FIELD(arg1, s32 *, 0x28) = 0x1FF;
    if (arg0 != NULL) {
        M2C_FIELD(sp8, u8* *, 0x4) = arg0;
        temp_r3 = HSD_FObjLoadDesc(M2C_FIELD(arg0, u8 **, 8));
        HSD_FObjReqAnimAll(temp_r3, lbl_80351914);
        if (var_f31 < lbl_80351914) {
            var_f31 = M2C_FIELD(arg0, f32 *, 4);
        }
        M2C_FIELD(sp8, u8* *, 0x0) = arg1;
        HSD_FObjInterpretAnimAll(temp_r3, (s32) sp8, (s32) fn_800730BC, var_f31);
        HSD_FObjRemoveAll(temp_r3);
    }
}

u32 fn_800732D4(void *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;
    void *var_r31;

    var_r31 = arg0;
    temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x7C);
    if (temp_r3_2 != 0U) {
        return temp_r3_2;
    }
loop_7:
    if (var_r31 == NULL) {
        return 0U;
    }
    if ((u32) M2C_FIELD(var_r31, u32 *, 0x10) != 0U) {
        temp_r3 = fn_800732D4((void *)(0));
        if (temp_r3 != 0U) {
            return temp_r3;
        }
    }
    var_r31 = M2C_FIELD(var_r31, void **, 8);
    goto loop_7;
}

u32 fn_8007333C(void *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u8 *var_r31;

    var_r31 = arg0;
    if (var_r31 == NULL) {
        return 0U;
    }
    temp_r3_3 = M2C_FIELD(var_r31, u32 *, 8);
    if (temp_r3_3 != 0U) {
        return temp_r3_3;
    }
    temp_r3_2 = (unsigned long)((void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_800737E4((void *)(M2C_FIELD(var_r31, s32 *, 0xC))))))))))));
    if (temp_r3_2 != 0U) {
        return temp_r3_2;
    }
loop_10:
    if (var_r31 == NULL) {
        return 0U;
    }
    temp_r3 = fn_8007333C(M2C_FIELD(var_r31, u8 **, 0));
    if (temp_r3 != 0U) {
        return temp_r3;
    }
    var_r31 = M2C_FIELD(var_r31, u8 **, 4);
    goto loop_10;
}

u32 fn_800733BC(void *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;

    if (arg0 == NULL) {
        return 0U;
    }
    temp_r3_2 = (unsigned long)((void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_800737B8((void *)(M2C_FIELD(arg0, s32 *, 0))))))))))));
    if (temp_r3_2 != 0U) {
        return temp_r3_2;
    }
    temp_r3 = (unsigned long)((void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_8007378C((void *)(M2C_FIELD(arg0, s32 *, 4))))))))))));
    if (temp_r3 != 0U) {
        return temp_r3;
    }
    return 0U;
}

u32 fn_8007341C(void *arg0) {
    u8 temp_r3;
    u8 temp_r3_2;
    u32 temp_r3_3;
    void *var_r31;

    var_r31 = (u8*) &arg0;
loop_8:
    if (var_r31 == NULL) {
        return 0U;
    }
    temp_r3_3 = M2C_FIELD(var_r31, u32 *, 4);
    if (temp_r3_3 != 0U) {
        return temp_r3_3;
    }
    /* draft: did not compile: temp_r3_2 = fn_80073760(M2C_FIELD(var_r31, s32 *, 8)); */
    if (temp_r3_2 != 0U) {
        return temp_r3_2;
    }
    /* draft: did not compile: temp_r3 = fn_800733BC(M2C_FIELD(var_r31, s32 *, 0xC)); */
    if (temp_r3 != 0U) {
        return temp_r3;
    }
    var_r31 = M2C_FIELD(var_r31, void **, 0);
    goto loop_8;
}

u32 fn_80073490(void *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;
    void *var_r31;

    var_r31 = arg0;
    if (var_r31 == NULL) {
        return 0U;
    }
    /* draft: did not compile: temp_r3_2 = fn_8007341C(M2C_FIELD(var_r31, s32 *, 8)); */
    if (temp_r3_2 != 0U) {
        return temp_r3_2;
    }
loop_8:
    if (var_r31 == NULL) {
        return 0U;
    }
    temp_r3 = fn_80073490(M2C_FIELD(var_r31, void **, 0));
    if (temp_r3 != 0U) {
        return temp_r3;
    }
    var_r31 = M2C_FIELD(var_r31, void **, 4);
    goto loop_8;
}

u32 fn_80073500(void *arg0) {
    u32 var_r0;

    if (arg0 == NULL) {
        return 0U;
    }
    var_r0 = M2C_FIELD(arg0, u32 *, 0);
    if (var_r0 != 0U) {

    } else {
        var_r0 = (unsigned long)((void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_800737E4((void *)(M2C_FIELD(arg0, s32 *, 4))))))))))));
    }
    return var_r0;
}

#pragma push
#pragma peephole off
u32 fn_8007354C(void *arg0) {
    u8 temp_r3;
    u8 temp_r3_2;

    /* draft: did not compile: temp_r3_2 = fn_80073500(M2C_FIELD(arg0, s32 *, 4)); */
    if (temp_r3_2 != 0U) {
        return temp_r3_2;
    }
    /* draft: did not compile: temp_r3 = fn_80073500(M2C_FIELD(arg0, s32 *, 8)); */
    if (temp_r3 != 0U) {
        return temp_r3;
    }
    temp_r3 = M2C_FIELD(arg0, u32 *, 0);
    return temp_r3;}
#pragma pop

void fn_800735A0() { } /* draft: stub */

u32 fn_80073760(void *arg0) {
    u32 temp_r0;
    void *var_r3;

    var_r3 = arg0;
loop_4:
    if (var_r3 == NULL) {
        return 0U;
    }
    temp_r0 = M2C_FIELD(var_r3, u32 *, 8);
    if (temp_r0 != 0U) {
        return temp_r0;
    }
    var_r3 = M2C_FIELD(var_r3, void **, 0);
    goto loop_4;
}

u32 fn_8007378C(void *arg0) {
    u32 temp_r0;
    void *var_r3;

    var_r3 = arg0;
loop_4:
    if (var_r3 == NULL) {
        return 0U;
    }
    temp_r0 = M2C_FIELD(var_r3, u32 *, 4);
    if (temp_r0 != 0U) {
        return temp_r0;
    }
    var_r3 = M2C_FIELD(var_r3, void **, 0);
    goto loop_4;
}

u32 fn_800737B8(void *arg0) {
    u32 temp_r0;
    void *var_r3;

    var_r3 = arg0;
loop_4:
    if (var_r3 == NULL) {
        return 0U;
    }
    temp_r0 = M2C_FIELD(var_r3, u32 *, 4);
    if (temp_r0 != 0U) {
        return temp_r0;
    }
    var_r3 = M2C_FIELD(var_r3, void **, 0);
    goto loop_4;
}

u32 fn_800737E4(void *arg0) {
    u32 temp_r0;
    void *var_r3;

    var_r3 = arg0;
loop_4:
    if (var_r3 == NULL) {
        return 0U;
    }
    temp_r0 = M2C_FIELD(var_r3, u32 *, 4);
    if (temp_r0 != 0U) {
        return temp_r0;
    }
    var_r3 = M2C_FIELD(var_r3, void **, 0);
    goto loop_4;
}

void *fn_80073810(void *arg0, void **arg1) {
    f32 sp24[3];
    f32 sp18[3];
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    u8 *temp_r30;
    u8 *temp_r30_2;
    u8 *temp_r4;
    u8 *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &lbl_80221B10;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x200000;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &lbl_80223D70;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 5;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &lbl_80223C1C;
    M2C_FIELD(arg0, u8 **, 0x5C) = (u8 *) *arg1;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x5C);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) + 1);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 3;
    M2C_FIELD(arg0, u8 **, 0x64) = HSD_JObjLoadJoint(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    fn_800716AC(((s32)arg0) + 0xAC);
    fn_800716AC(((s32)arg0) + 0xDC);
    fn_800716AC(((s32)arg0) + 0x108);
    fn_80076D34(((s32)arg0) + 0x138);
    M2C_FIELD(arg0, s32 *, 0x144) = 1;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    string_ctor(((s32)arg0) + 0x17C, &sp14);
    string_ctor(((s32)arg0) + 0x180, &sp10);
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    fn_80076DC8(((s32)arg0) + 0x1A0, &sp8, &spC);
    M2C_FIELD(arg0, f32 *, 0x1B0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1B4) = -1;
    PSMTXIdentity(((s32)arg0) + 0x70);
    fn_80071748(((s32)arg0) + 0xAC, M2C_FIELD(arg0, u8 **, 0x64));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), M2C_UNK (**)(u8 *, f32), 0x44)(arg0, 1.0f);
    temp_r30 = M2C_FIELD(arg0, u8 **, 0x64);
    if (temp_r30 == NULL) {
        __assert(&lbl_8034EAA8, 0x3E4, &lbl_8034EAB0);
    }
    sp24[0] = M2C_FIELD(temp_r30, f32 *, 0x38);
    sp24[1] = M2C_FIELD(temp_r30, f32 *, 0x3C);
    sp24[2] = M2C_FIELD(temp_r30, f32 *, 0x40);
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8);
    PSVECScale(sp24, sp24, temp_r5, M2C_FIELD(temp_r5, f32 *, 0x14));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x38)(arg0, sp24);
    sp18[0] = 1.0f;
    sp18[1] = 1.0f;
    sp18[2] = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x28)(arg0, sp18);
    temp_r30_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8);
    fn_80076914(arg0, M2C_FIELD(temp_r30_2, s32 *, 0x54), M2C_FIELD(temp_r30_2, s32 *, 0x58), (void *)(((s32)arg0) + 0x164));
    fn_800769BC(arg0, M2C_FIELD(temp_r30_2, s32 *, 0x64), M2C_FIELD(temp_r30_2, s32 *, 0x68), (void *)(((s32)arg0) + 0x170));
    if ((u32) M2C_FIELD(temp_r30_2, u32 *, 0x40) != 0U) {
        /* draft: did not compile: M2C_FIELD(arg0, s32 *, 0x68) = (long)(fn_800735A0(M2C_FIELD(arg0, u8 **, 0x64), 0x4A)); */
    } else {
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 5;
    M2C_FIELD(arg0, s32 *, 0x38) = 3;
    M2C_FIELD(arg0, s32 *, 4) = 0x50000;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x400);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), s32 *, 0x14) & 0x10000000) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 4);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), s32 *, 0x14) & 0x60000000) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 8);
    }
    M2C_FIELD(arg0, s8 *, 0x187) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8), s32 *, 0x20));
    return arg0;
}

void fn_80073B14(s32 **arg0, s32 arg1) {
    s32 *temp_r4;
    s32 *var_r0;

    var_r0 = __nw__FUl(0x3C);
    if (var_r0 != NULL) {
        var_r0 = fn_8009DD68(arg1);
    }
    *arg0 = var_r0;
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
}

void *fn_80073B80(void *arg0, s16 arg1) {
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &lbl_80223C1C;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x24)(&lbl_80223C1C);
        if (0 /* draft: did not compile */) {
            fn_80076D4C(((s32)arg0) + 0x1A0);
        }
        string_dtor(((s32)arg0) + 0x180, -1);
        string_dtor(((s32)arg0) + 0x17C, -1);
        if (0 /* draft: did not compile */) {
            fn_80076EC0(((s32)arg0) + 0x170, 0);
        }
        if (0 /* draft: did not compile */) {
            fn_80076E24(((s32)arg0) + 0x164, 0);
        }
        if ((((s32)arg0) + 0x148) != NULL) {
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x148);
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = M2C_FIELD(arg0, u8 **, 0x148);
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(arg0, u8 **, 0x148) = NULL;
        }
        if (0 /* draft: did not compile */) {
            temp_r7 = (unsigned char *)(((s32)arg0) + 0x13C);
            sp10 = temp_r7;
            spC = M2C_FIELD(arg0, s32 *, 0x140);
            fn_80076A64(&sp8, ((s32)arg0) + 0x138, &spC, &sp10, temp_r7);
        }
        if ((((s32)arg0) + 0x5C) != NULL) {
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x5C);
            if (temp_r4_2 != NULL) {
                M2C_FIELD(temp_r4_2, s32 *, 0) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4_2, s32 *, 0) == 0) {
                    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x5C);
                    if (temp_r3_2 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(arg0, u8 **, 0x5C) = NULL;
        }
        fn_80079FFC(arg0, 0);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

s32 fn_80073D4C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64);
}

s32 method_setTexture(void *arg0) {
    s32 temp_r0;
    s32 temp_r29;
    u8 *temp_r30;
    u8 *temp_r3;

    temp_r3 = fn_8009E1D0(M2C_FIELD(arg0, s32 *, 0x5C));
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r29 = (M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0), s32 *, 0x10) & 0xFFF) * 0x1C;
    temp_r30 = (unsigned char *)(*(((u8 *)M2C_FIELD(arg0, s32 *, 0x16C)) + temp_r29));
    if (temp_r30 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r30, u8 **, 0x58) = (u8 *) (temp_r3 + 8);
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x10);
    if (temp_r0 < 0xB) {
        if (temp_r0 < 8) {
            goto block_10;
        }
        if ((u32) M2C_FIELD(temp_r30, u32 *, 0x5C) == 0U) {
            M2C_FIELD(temp_r30, u32 *, 0x5C) = HSD_TlutAlloc();
        }
        memcpy((void *)(M2C_FIELD(temp_r30, u32 *, 0x5C)), temp_r3 + 0x20, 0x10);
    } else {
block_10:
        if ((u32) M2C_FIELD(temp_r30, u32 *, 0x5C) != 0U) {
            HSD_TlutRemove();
            M2C_FIELD(temp_r30, u32 *, 0x5C) = 0U;
        }
    }
    M2C_FIELD(temp_r30, u8 **, 0x60) = (u8 *) (temp_r3 + 0x30);
    return M2C_FIELD(arg0, s32 *, 0x16C) + temp_r29;
}

void method_setAnitex(void *arg0) {
    s32 saved_reg_r29;
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r7;
    s32 var_r29;
    u8 **temp_r3_2;
    u8 *temp_r3;

    var_r29 = saved_reg_r29;
    temp_r3 = fn_8009E228(M2C_FIELD(arg0, u8 **, 0x5C));
    if (temp_r3 != NULL) {
        temp_r0 = M2C_FIELD(temp_r3, s32 *, 4);
        if (temp_r0 != 3) {
            if (temp_r0 < 3) {
                if (temp_r0 < 0) {

                } else {
                    var_r29 = ((s32) M2C_FIELD(temp_r3, f32 *, 0xC) & 0xFFF) | (((M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8), s32 *, 4) << 0xC) & 0x07FFF000) | 0x48000000);
                }
            }
            temp_r3_2 = fn_8009E1D0(M2C_FIELD(arg0, u8 **, 0x5C), var_r29);
            if (temp_r3_2 != NULL) {
                temp_r7 = M2C_FIELD(arg0, s32 *, 0x16C);
                temp_r30 = temp_r7 + ((M2C_FIELD(*temp_r3_2, s32 *, 0x10) & 0xFFF) * 0x1C);
                fn_80074024((void *)(arg0), (void *)(temp_r30 + 4));
            }
        }
    }
}

void method_resetAnitex(void *arg0) {
    u8 *var_r6;

    var_r6 = M2C_FIELD(arg0, u8 **, 0x16C);
loop_2:
    if ((s32)(var_r6) != (u32) (M2C_FIELD(arg0, u8 **, 0x16C) + (M2C_FIELD(arg0, s32 *, 0x168) * 0x1C))) {
        M2C_FIELD(var_r6, s32 *, 8) = 0;
        var_r6 += 0x1C;
        goto loop_2;
    }
}

void method_setAnishape(void *arg0) {
    s32 temp_r31;
    u32 temp_r3;

    temp_r3 = fn_8009E28C(M2C_FIELD(arg0, s32 *, 0x5C));
    if ((temp_r3 != 0U) && ((u32) M2C_FIELD(arg0, u32 *, 0x174) != 0U)) {
        temp_r31 = M2C_FIELD(arg0, s32 *, 0x178);
        fn_80074084((void *)(arg0), (void *)(temp_r31 + 4));
    }
}

void method_resetAnishape(void *arg0) {
    u8 *var_r6;

    var_r6 = M2C_FIELD(arg0, u8 **, 0x178);
loop_2:
    if ((s32)(var_r6) != (u32) (M2C_FIELD(arg0, u8 **, 0x178) + (M2C_FIELD(arg0, s32 *, 0x174) * 0x1C))) {
        M2C_FIELD(var_r6, s32 *, 8) = 0;
        var_r6 += 0x1C;
        goto loop_2;
    }
    method_setShapeMotion(arg0, 0x38000000, 0.0f);
}

s32 fn_80074024(void *arg0, void *arg2) {
    if (arg2 != NULL) {
        method_setTexture((void *)(((s32) M2C_FIELD(arg2, f32 *, 4) & 0xFFF) | (((M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8), s32 *, 4) << 0xC) & 0x07FFF000) | 0x48000000)));
        return 1;
    }
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_80074084(void *arg0, void *arg1, s32 arg2) {
    if ((u32) arg2 != 0U) {
        if ((s32) M2C_FIELD(arg1, s32 *, 0x10) != (s32) M2C_FIELD(arg1, s32 *, 8)) {
            method_setShapeMotion(arg0, M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg2, f32 *, 4));
        } else {
            fn_800742B4(arg0, M2C_FIELD(arg2, f32 *, 4));
        }
        return 1;
    }
    method_setShapeMotion(arg0, 0x38000000, 0.0f);
    return 0;
}
#pragma pop

void method_setShapeMotion(void *arg0, s32 arg1, f32 farg0) {
    u8 *spC;
    u8 *sp8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_2;

    fn_8009DFA0((void **)(&sp8), M2C_FIELD(arg0, s32 *, 0x5C), arg1);
    spC = sp8;
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) + 1);
    }
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp8 = NULL;
    temp_cr0_eq = spC == NULL;
    if (temp_cr0_eq != 0) {
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x148);
        temp_cr0_eq_2 = temp_r4 == NULL;
        if (temp_cr0_eq_2 == 0) {
            if (temp_cr0_eq_2 == 0) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = M2C_FIELD(arg0, u8 **, 0x148);
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(arg0, u8 **, 0x148) = NULL;
            HSD_JObjRemoveAnimAllByFlags(M2C_FIELD(arg0, s32 *, 0x64), 8);
        }
    } else {
        if (temp_cr0_eq == 0) {
            M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) + 1);
        }
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x148);
        if (temp_r4_2 != NULL) {
            M2C_FIELD(temp_r4_2, s32 *, 0) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0) - 1);
            if ((s32) M2C_FIELD(temp_r4_2, s32 *, 0) == 0) {
                temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x148);
                if (temp_r3_2 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
        }
        M2C_FIELD(arg0, u8 **, 0x148) = spC;
        fn_800742B4(arg0, farg0);
    }
    if (spC != NULL) {
        M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(spC, s32 *, 0) == 0) && (spC != NULL)) {
            M2C_FIELD(M2C_FIELD(spC, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    spC = NULL;
}

void fn_800742B4(void *arg0, f32 farg0) {
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 **, 0x148);
    if (temp_r4 != NULL) {
        fn_800749C8(arg0, 0, 0, M2C_FIELD(temp_r4, s32 *, 0x1C), 8, farg0);
    }
}

s32 method_requestMotionUrgently(void *arg0, s32 arg1, f32 farg0) {
    u8 *sp24;
    s32 sp20;
    u8 *sp1C;
    u8 *sp18;
    s32 sp14;
    M2C_UNK sp10;
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r30;
    u32 temp_r28;
    u8 *temp_r30_2;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x14C) != 0U) {
        fn_80074B04(arg0, 0x10000000, 0x10000000, lbl_80351938);
    }
    temp_r28 = M2C_FIELD(arg0, s32 *, 0x138) != 0;
    fn_8009DFA0(&sp1C, M2C_FIELD(arg0, u8 **, 0x5C), arg1);
    sp20 = M2C_FIELD(arg0, s32 *, 0x144);
    sp24 = sp1C;
    if (sp1C != NULL) {
        M2C_FIELD(sp1C, s32 *, 0) = (s32) (M2C_FIELD(sp1C, s32 *, 0) + 1);
    }
    if (sp1C != NULL) {
        M2C_FIELD(sp1C, s32 *, 0) = (s32) (M2C_FIELD(sp1C, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp1C, s32 *, 0) == 0) && (sp1C != NULL)) {
            M2C_FIELD(M2C_FIELD(sp1C, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    temp_r30_2 = (unsigned char *)(((s32)arg0) + 0x13C);
    sp1C = NULL;
    sp18 = temp_r30_2;
    sp14 = M2C_FIELD(arg0, s32 *, 0x140);
    fn_80076A64(&sp10, ((s32)arg0) + 0x138, &sp14, &sp18);
    if (sp24 != NULL) {
        spC = temp_r30_2;
        fn_80076C4C(&sp8, ((s32)arg0) + 0x138, &spC, &sp20);
        method_seekMotion(arg0, farg0);
        temp_r30 = M2C_FIELD(arg0, s32 *, 0x144);
        M2C_FIELD(arg0, s32 *, 0x144) = (s32) (temp_r30 + 1);
        if (&sp24 != NULL) {
            if (sp24 != NULL) {
                M2C_FIELD(sp24, s32 *, 0) = (s32) (M2C_FIELD(sp24, s32 *, 0) - 1);
                if (((s32) M2C_FIELD(sp24, s32 *, 0) == 0) && (sp24 != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp24, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp24 = NULL;
        }
        return temp_r30;
    }
    if (temp_r28 != 0) {
        HSD_JObjRemoveAnimAllByFlags(M2C_FIELD(arg0, u8 **, 0x64), 0x7F7);
    }
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    if (&sp24 != NULL) {
        if (sp24 != NULL) {
            M2C_FIELD(sp24, s32 *, 0) = (s32) (M2C_FIELD(sp24, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp24, s32 *, 0) == 0) && (sp24 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp24, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp24 = NULL;
    }
    return -1;
}

s32 method_requestMotion(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 spC;
    u8 *sp8;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x138) != 0U) {
        sp8 = (unsigned char *)(((s32)arg0) + 0x13C);
        spC = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x140), s32 *, 4);
        fn_80076A64(&sp10, ((s32)arg0) + 0x138, &spC, &sp8);
    }
    return method_requestNextMotion(arg0, arg1);
}

s32 method_requestNextMotion(void *arg0, s32 arg1) {
    u8 *sp18;
    s32 sp14;
    u8 *sp10;
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r30;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x138) == 0U) {
        return method_requestMotionUrgently(arg0, arg1, 0.0f);
    }
    fn_8009DFA0(&sp10, M2C_FIELD(arg0, u8 **, 0x5C), arg1);
    sp14 = M2C_FIELD(arg0, s32 *, 0x144);
    sp18 = sp10;
    if (sp10 != NULL) {
        M2C_FIELD(sp10, s32 *, 0) = (s32) (M2C_FIELD(sp10, s32 *, 0) + 1);
    }
    if (sp10 != NULL) {
        M2C_FIELD(sp10, s32 *, 0) = (s32) (M2C_FIELD(sp10, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp10, s32 *, 0) == 0) && (sp10 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp10, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp10 = NULL;
    if (sp18 == NULL) {
        if (&sp18 != NULL) {
            if (sp18 != NULL) {
                M2C_FIELD(sp18, s32 *, 0) = (s32) (M2C_FIELD(sp18, s32 *, 0) - 1);
                if (((s32) M2C_FIELD(sp18, s32 *, 0) == 0) && (sp18 != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp18, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp18 = NULL;
        }
        return -1;
    }
    spC = (unsigned char *)(((s32)arg0) + 0x13C);
    fn_80076C4C(&sp8, ((s32)arg0) + 0x138, &spC, &sp14);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0x144);
    M2C_FIELD(arg0, s32 *, 0x144) = (s32) (temp_r30 + 1);
    if (&sp18 != NULL) {
        if (sp18 != NULL) {
            M2C_FIELD(sp18, s32 *, 0) = (s32) (M2C_FIELD(sp18, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp18, s32 *, 0) == 0) && (sp18 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp18, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp18 = NULL;
    }
    return temp_r30;
}

void method_resetMotion(void *arg0) {
    method_requestMotionUrgently(arg0, 0x38000000, 0.0f);
    HSD_JObjResetRST(M2C_FIELD(arg0, u8 **, 0x64), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 0x10));
    fn_80071748(((s32)arg0) + 0xAC, M2C_FIELD(arg0, u8 **, 0x64));
    fn_8007518C(arg0, ((s32)arg0) + 0xAC);
}
