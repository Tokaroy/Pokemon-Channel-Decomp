/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void *fn_80016044();
void fn_800160BC();
void fn_80019D1C();
extern f32 lbl_803513B4;
M2C_UNK fn_80019BF0();
extern f32 lbl_80351428;
s32 __nw__FUl();
s32 fn_8007C884();
void fn_8007CB84();
M2C_UNK fn_8007CBE0(s32);
M2C_UNK fn_8007CC38(s32, u8, f32);
f32 fn_8007C9E4();
f32 fn_8009D520(void **, s32);
M2C_UNK HSD_AObjSetRate(f32);
M2C_UNK HSD_CObjAddAnim(void *, void *);
M2C_UNK HSD_CObjReqAnim(void *, f32);
extern f32 lbl_803513F8;
M2C_UNK fn_8007C8AC(s32, M2C_UNK);
M2C_UNK HSD_CObjRemoveAnim(s32);
M2C_UNK fn_80016178(f32 *);
M2C_UNK fn_800161A8();
M2C_UNK fn_80016468();
M2C_UNK fn_800165B0();
f32 fn_8007154C(f32);
u8 fn_800715D4(M2C_UNK, f32, f32, f32);
M2C_UNK PSVECAdd();
M2C_UNK PSVECSubtract();
M2C_UNK PSVECScale();
f32 PSVECMag(s32 *, u8, s32);
extern f32 lbl_803513CC;
extern f32 lbl_803513D0;
extern f32 lbl_803513DC;
extern f32 lbl_803513E0;
void *fn_800A713C(s32);
M2C_UNK PSMTXTranspose(M2C_UNK *);
M2C_UNK PSMTXMultVecSR();
M2C_UNK PSVECNormalize(f32 *, f32 *);
M2C_UNK HSD_CObjGetEyePosition();
M2C_UNK HSD_CObjGetEyePosition_800F2B24();
M2C_UNK HSD_CObjGetViewingMtxPtr(s32);
extern f32 lbl_80351430;
M2C_UNK fn_800794C0(s32, s32);
extern f64 lbl_80351438;
M2C_UNK fn_80016140();
u8 fn_8001615C();
M2C_UNK fn_8001652C(void *, M2C_UNK *, f32);
M2C_UNK fn_80019CA0();
M2C_UNK fn_80070D60();
M2C_UNK fn_8007D660(M2C_UNK *, M2C_UNK *, f32);
M2C_UNK PSMTXTransApply(void *, void *, f32, f32, f32);
M2C_UNK HSD_CObjAnim(s32);
M2C_UNK fn_8001798C();
f32 fn_80019B9C(void *);
M2C_UNK fn_80019F34();
M2C_UNK fn_80019FB0();
M2C_UNK fn_8007D7FC();
extern f32 lbl_80351440;
M2C_UNK fn_80016E78();
M2C_UNK fn_80016FAC();
M2C_UNK fn_80016CB8(void *);
M2C_UNK PSMTXMultVec();
f32 HSD_CObjGetFov();
f32 method_getAspect();
f64 tan(f32, f32);
extern f32 lbl_803513FC;
extern f32 lbl_80351414;
extern f64 lbl_80351448;
extern f32 lbl_80351450;
M2C_UNK PSMTXInverse(M2C_UNK *);
extern f32 lbl_80351454;
M2C_UNK HSD_CObjSetInterest();
M2C_UNK HSD_CObjSetEyePosition();
extern f32 lbl_803513B8;

s32 fn_80017D3C(void *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_80017FD8(void *arg0, s32 arg1, s32 arg2, f32 farg0);
s32 fn_80018060(void *arg0, s32 arg1);
s32 fn_800180A8(void *arg0, s32 arg1);
void method_setMaxSpeed(void *arg0, f32 farg0);
void method_setMaxElevSpeed(void *arg0, f32 farg0);
void method_setMaxDirSpeed(void *arg0, f32 farg0);
void method_setElevLimit(void *arg0, f32 farg0, f32 farg1);
void method_setDirLimit(void *arg0, f32 farg0, f32 farg1);
void fn_80018140(void *arg0, s32 arg1);
void method_beginCreatePath(void *arg0, s32 arg1);
void method_addPathPoint(void *arg0);
void method_endCreatePath(void *arg0, f32 farg2);
f32 method_setPath(void *arg0, s32 arg1);
s32 method_getPath(void *arg0);
void method_resetPath(void *arg0);
s32 fn_800184F0(void *arg0, void *arg1);
void fn_80018834(void *arg0);
void fn_80018994(void *arg0);
s32 fn_80018AE4(void);
s32 fn_80018AEC(void *arg0);
void fn_80018F78(void *arg0);
void fn_80019760();
s32 fn_80019784(void);
void fn_8001978C(void);
s32 fn_80019790(void);
s32 fn_800197B4(void);
s32 fn_800197D8(void *arg0, void *arg1);
void fn_80019808(void *arg0, void *arg1, s32 arg2);
void fn_8001990C(void *arg0, void *arg1, void *arg2);
void fn_80019A08(void *arg0, u8 arg1);
void fn_80019AE8();

s32 fn_80017D3C(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK sp98;
    s32 sp50[18];
    s32 sp18[14];
    u8 *sp14;
    M2C_UNK sp10;
    u8 *spC;
    M2C_UNK sp8;

    switch (arg1) {                                 /* irregular */
    case 0x819E00D:
        fn_80017D3C(arg0, 0x0819E001, 0, 0.0f);
        return fn_80017D3C(arg0, 0x0819E008, 0, 0.0f);
    case 0x819E00E:
        fn_80017D3C(arg0, 0x0819E003, 0, 0.0f);
        fn_80017D3C(arg0, 0x0819E000, 2, 0.0f);
        fn_80017D3C(arg0, 0x0819E001, 0, 0.0f);
        return fn_80017D3C(arg0, 0x0819E008, 0, 0.0f);
    case 0x819E00F:
        fn_80017D3C(arg0, 0x0819E004, 0, 0.0f);
        return fn_80017D3C(arg0, 0x0819E008, 0, 0.0f);
    case 0x819E010:
        fn_80017D3C(arg0, 0x0819E000, 1, 0.0f);
        fn_80017D3C(arg0, 0x0819E002, 0, 0.0f);
        return fn_80017D3C(arg0, 0x0819E008, 0, 0.0f);
    case 0x819E006:
        fn_80016044(sp18);
        M2C_FIELD(sp18, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x10C);
        M2C_FIELD(sp18, s32 *, 0x8) = M2C_FIELD(arg0, s32 *, 0x110);
        M2C_FIELD(sp18, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x114);
        M2C_FIELD(sp18, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x118);
        M2C_FIELD(sp18, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x11C);
        M2C_FIELD(sp18, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x120);
        M2C_FIELD(sp18, u8 *, 0x1C) = M2C_FIELD(arg0, u8 *, 0x124);
        M2C_FIELD(sp18, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x128);
        M2C_FIELD(sp18, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x12C);
        M2C_FIELD(sp18, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x130);
        M2C_FIELD(sp18, f32 *, 0x2C) = M2C_FIELD(arg0, f32 *, 0x134);
        fn_800160BC(&sp98, M2C_FIELD(arg0, s32 *, 0xCC), arg1, arg2, sp18, farg0);
        sp14 = (unsigned char *)(((s32)arg0) + 0xC4);
        fn_80019D1C(&sp10, ((s32)arg0) + 0xC0, &sp14, &sp98);
        M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) + 1);
        do {
loop_15:
    ;
        } while (fn_80018AEC(arg0) != 0);
        return M2C_FIELD(arg0, s32 *, 0xCC);
    default:
        fn_800160BC(sp50, M2C_FIELD(arg0, s32 *, 0xCC), arg1, arg2, ((s32)arg0) + 0xD0, farg0);
        spC = (unsigned char *)(((s32)arg0) + 0xC4);
        fn_80019D1C(&sp8, ((s32)arg0) + 0xC0, &spC, sp50);
        M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) + 1);
        goto loop_15;
    }
}

#pragma push
#pragma dont_inline on
void fn_80017FD8(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    s32 sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r7;

    fn_80019760();
    temp_r7 = ((s32)arg0) + 0xC4;
    sp10 = temp_r7;
    spC = M2C_FIELD(arg0, s32 *, 0xC8);
    fn_80019BF0(&sp8, ((s32)arg0) + 0xC0, &spC, &sp10, temp_r7);
    fn_80017D3C(arg0, arg1, arg2, farg0);
}
#pragma pop

s32 fn_80018060(void *arg0, s32 arg1) {
    u8 *var_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x78) == arg1) {
        return 1;
    }
    var_r3 = M2C_FIELD(arg0, u8 **, 0xC8);
    while (var_r3 != (u8 *) (((s32)arg0) + 0xC4)) {
        if (arg1 == (s32) M2C_FIELD(var_r3, s32 *, 8)) {
            return 0;
        }
        var_r3 = M2C_FIELD(var_r3, u8 **, 4);
    }
    return 1;
}

s32 fn_800180A8(void *arg0, s32 arg1) {
    u8 *var_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x78) == arg1) {
        return 0;
    }
    var_r3 = M2C_FIELD(arg0, u8 **, 0xC8);
    while (var_r3 != (u8 *) (((s32)arg0) + 0xC4)) {
        if (arg1 == (s32) M2C_FIELD(var_r3, s32 *, 8)) {
            return 0;
        }
        var_r3 = M2C_FIELD(var_r3, u8 **, 4);
    }
    return 1;
}

void method_setMaxSpeed(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x138) = (f32) (farg0 / lbl_80351428);
}

void method_setMaxElevSpeed(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x13C) = (f32) (farg0 / lbl_80351428);
}

void method_setMaxDirSpeed(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) (farg0 / lbl_80351428);
}

void method_setElevLimit(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x144) = (f32) -farg1;
    M2C_FIELD(arg0, f32 *, 0x148) = (f32) -farg0;
}

void method_setDirLimit(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x14C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x150) = farg1;
}

void fn_80018140(void *arg0, s32 arg1) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x190);
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
    if (temp_r5 != (s32) M2C_FIELD(arg0, s32 *, 0x190)) {
        M2C_FIELD(arg0, s8 *, 0x1DC) = 1;
    }
}

void method_beginCreatePath(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r0;

    method_resetPath(arg0);
    temp_r3 = __nw__FUl(0x1C);
    var_r0 = temp_r3;
    if (var_r0 != 0) {
        var_r0 = fn_8007C884((u8 *) temp_r3);
    }
    M2C_FIELD(arg0, s32 *, 0x194) = var_r0;
    fn_8007CB84((u8 *) M2C_FIELD(arg0, s32 *, 0x194), arg1);
}

void method_addPathPoint(void *arg0) {
    fn_8007CBE0(M2C_FIELD(arg0, s32 *, 0x194));
}

#pragma push
#pragma peephole off
void method_endCreatePath(void *arg0, f32 farg2) {
    fn_8007CC38(M2C_FIELD(arg0, s32 *, 0x194), (u8) ((((u32) M2C_ERROR(/* unknown instruction: mfcr $r0 */) >> 0x1DU) & 1) ^ 1), M2C_FIELD(arg0, f32 *, 0x138));
}
#pragma pop

f32 method_setPath(void *arg0, s32 arg1) {
    void *sp8;
    f32 var_f1;
    s32 var_r0;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    void *temp_r3;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    s32 *temp_r5;

    /* draft: did not compile: var_f1 = method_resetPath((void *)(0)); */
    if ((void *) M2C_FIELD(arg0, void **, 0x64) != NULL) {
        var_f1 = fn_8009D520(&sp8, arg1);
        if (0 /* draft: did not compile */) {
            if (sp8 != NULL) {
                M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) + 1);
            }
            temp_r4 = M2C_FIELD(arg0, void **, 0x198);
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = M2C_FIELD(arg0, void **, 0x198);
                    if (temp_r3 != NULL) {
                        var_f1 = M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), f32 (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(arg0, void **, 0x198) = sp8;
        }
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            var_f1 = !(((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) ? var_f1 : M2C_FIELD(M2C_FIELD(sp8, void **, 8), f32 (**)(M2C_UNK), 8)(1);
        }
        sp8 = NULL;
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x198);
    if (temp_r4_2 != NULL) {
        temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u32 *, 0x84);
        HSD_CObjAddAnim(M2C_FIELD(arg0, void **, 0x60), M2C_FIELD(temp_r4_2, void **, 0x14));
        if (temp_r3_2 != 0U) {
            M2C_FIELD(arg0, u32 *, 0x19C) = temp_r3_2;
            HSD_AObjSetRate(lbl_803513F8);
        }
        temp_r3_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x24), u32 *, 0x18);
        if (temp_r3_3 != 0U) {
            M2C_FIELD(arg0, u32 *, 0x19C) = temp_r3_3;
            HSD_AObjSetRate(lbl_803513F8);
        }
        temp_r3_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x28), u32 *, 0x18);
        if (temp_r3_4 != 0U) {
            M2C_FIELD(arg0, u32 *, 0x19C) = temp_r3_4;
            HSD_AObjSetRate(lbl_803513F8);
        }
        HSD_CObjReqAnim(M2C_FIELD(arg0, void **, 0x60), lbl_803513B4);
        var_r0 = __nw__FUl(0x1C);
        var_r0 = var_r0 == 0 ? var_r0 : fn_8007C884();
        M2C_FIELD(arg0, s32 *, 0x194) = var_r0;
        temp_r4_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), void **, 0x14);
        temp_r5 = M2C_FIELD(temp_r4_3, s32 **, 4);
        var_f1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), void **, 8), f32 *, 0x14);
        if (temp_r5 != NULL) {
            return fn_8007C9E4(M2C_FIELD(arg0, s32 *, 0x194), *temp_r5);
        }
        if ((u32) M2C_FIELD(temp_r4_3, u32 *, 0) != 0U) {
            var_f1 = fn_8007C9E4((long)(M2C_FIELD(arg0, s32 *, 0x194)));
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_f1;
    }
    return var_f1;
}

s32 method_getPath(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x198);
    if (temp_r3 != NULL) {
        return *M2C_FIELD(temp_r3, s32 **, 0xC);
    }
    return 0x38000000;
}

void method_resetPath(void *arg0) {
    void *temp_r3;
    void *temp_r4;

    fn_8007C8AC(M2C_FIELD(arg0, s32 *, 0x194), 1);
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    if ((void *) M2C_FIELD(arg0, void **, 0x198) != NULL) {
        HSD_CObjRemoveAnim(M2C_FIELD(arg0, s32 *, 0x60));
        temp_r4 = M2C_FIELD(arg0, void **, 0x198);
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                temp_r3 = M2C_FIELD(arg0, void **, 0x198);
                if (temp_r3 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
        }
        M2C_FIELD(arg0, void **, 0x198) = NULL;
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    }
}

s32 fn_800184F0(void *arg0, void *arg1) {
    u32 sp24;
    s32 sp10;
    s32 spC;
    f32 sp20;
    s32 sp14[3];
    s32 sp8[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f2;
    f32 var_f30;
    f32 var_f31;
    f32 var_f31_2;
    s32 temp_r0;
    s32 var_r3;
    u8 var_r31;
    u8 var_r30;
    u8 *temp_r27;

    M2C_FIELD(arg0, s8 *, 0x108) = 1;
    temp_r27 = (unsigned char *)(((s32)arg0) + 0x118);
    var_r31 = 1;
    var_r30 = 1;
    PSVECSubtract(((s32)arg1) + 0xC, temp_r27, sp8);
    sp14[0] = sp8[0];
    sp14[1] = spC;
    sp14[2] = sp10;
    temp_f1 = PSVECMag(sp14, spC, sp8[0]);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x138);
    if (temp_f1 <= temp_f0) {
        M2C_FIELD(arg0, f32 *, 0x118) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(temp_r27, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(temp_r27, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    } else {
        PSVECScale(sp14, sp14, temp_f0 / temp_f1);
        PSVECAdd(temp_r27, sp14, temp_r27);
        var_r31 = 0;
    }
    if (var_r31 != 0) {
        M2C_FIELD(arg0, f32 *, 0x134) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    }
    var_f30 = M2C_FIELD(arg1, f32 *, 0);
    var_f31 = M2C_FIELD(arg1, f32 *, 4);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x190) == 1) && (lbl_803513B4 <= M2C_FIELD(arg1, f32 *, 0x28))) {
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x144);
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x10C);
        if (temp_f0_2 < temp_f1_2) {
            var_f30 = temp_f0_2;
        } else {
            temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x148);
            if (temp_f1_2 < temp_f0_3) {
                var_f30 = temp_f0_3;
            } else {
                var_f30 = temp_f1_2;
            }
        }
        if (fn_800715D4(0, M2C_FIELD(arg0, f32 *, 0x110), var_f31 - lbl_803513D0, var_f31 + M2C_FIELD(arg0, f32 *, 0x150)) != 0) {
            var_f31_2 = var_f31 + M2C_FIELD(arg0, f32 *, 0x150);
        } else if (fn_800715D4(0, M2C_FIELD(arg0, f32 *, 0x110), var_f31 + M2C_FIELD(arg0, f32 *, 0x14C), lbl_803513D0 + var_f31) != 0) {
            var_f31_2 = var_f31 + M2C_FIELD(arg0, f32 *, 0x14C);
        } else {
            var_f31_2 = M2C_FIELD(arg0, f32 *, 0x110);
        }
        var_f31 = fn_8007154C(var_f31_2);
    } else if ((u8) M2C_FIELD(arg1, u8 *, 0x18) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x18C);
        switch (temp_r0) {                          /* irregular */
        case 0:
            fn_80016178(&sp20);
            fn_80016468(&sp20, temp_r27, ((s32)arg1) + 0x1C, 1, lbl_803513E0);
            var_f30 = sp20;
            var_f31 = sp24;
            break;
        case 1:
            fn_800165B0(((u8 *)arg0) + 0x10C, ((u8 *)arg1) + 0x1C);
            break;
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18C) == 0) {
        temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x10C);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x13C);
        temp_f3 = var_f30 - temp_f1_3;
        if (temp_f2 < temp_f3) {
            var_r30 = 0;
            M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (temp_f1_3 + temp_f2);
        } else if (temp_f3 < -temp_f2) {
            var_r30 = 0;
            M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (temp_f1_3 - temp_f2);
        } else {
            M2C_FIELD(arg0, f32 *, 0x10C) = var_f30;
        }
        var_f2 = var_f31 - M2C_FIELD((s32)arg0, f32 *, 0x110);
        if (lbl_803513D0 < var_f2) {
            var_f2 -= lbl_803513CC;
        } else if (var_f2 < lbl_803513DC) {
            var_f2 += lbl_803513CC;
        }
        temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x140);
        if (temp_f1_4 < var_f2) {
            var_r30 = 0;
            M2C_FIELD(arg0, f32 *, 0x110) = (f32) (M2C_FIELD(arg0, f32 *, 0x110) + temp_f1_4);
        } else if (var_f2 < -temp_f1_4) {
            var_r30 = 0;
            M2C_FIELD(arg0, f32 *, 0x110) = (f32) (M2C_FIELD(arg0, f32 *, 0x110) - temp_f1_4);
        } else {
            M2C_FIELD(arg0, f32 *, 0x110) = var_f31;
        }
        fn_800161A8(((s32)arg0) + 0x10C);
        M2C_FIELD(arg0, s8 *, 0x124) = 0;
    }
    if ((var_r30 != 0) && ((u8) M2C_FIELD(arg1, u8 *, 0x18) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x18C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x18C) = 1;
    }
    fn_80019AE8(arg0);
    var_r3 = 0;
    if ((var_r31 != 0) && (var_r30 != 0)) {
        var_r3 = 1;
    }
    return var_r3;
}

void fn_80018834(void *arg0) {
    M2C_UNK sp44;
    M2C_UNK sp38;
    M2C_UNK sp14;
    f32 sp20;
    M2C_UNK sp2C;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f2;
    void *temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E0) != 0) {
        temp_r3 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24));
        if (temp_r3 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
            return;
        }
        fn_80019AE8(arg0);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1D8) == 0U) {
            HSD_CObjGetEyePosition_800F2B24(M2C_FIELD(arg0, s32 *, 0x60), &sp38);
            HSD_CObjGetEyePosition(M2C_FIELD(arg0, s32 *, 0x60), &sp2C);
            PSVECSubtract(&sp2C, &sp38, &sp20);
            PSVECNormalize(&sp20, &sp20);
            PSVECScale(&sp20, &sp20, lbl_80351430);
            PSVECAdd(&sp38, &sp20, &sp20);
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, f32 *), 0x38)(temp_r3, &sp20);
            return;
        }
        HSD_CObjGetViewingMtxPtr(M2C_FIELD(arg0, s32 *, 0x60));
        PSMTXTranspose(&sp44);
        sp8 = M2C_FIELD(arg0, f32 *, 0x1D0);
        spC = M2C_FIELD(arg0, f32 *, 0x1D4);
        temp_f2 = M2C_BITWISE(f32, M2C_FIELD(arg0, u32 *, 0x1D8));
        sp10 = temp_f2;
        PSVECScale(&sp8, &sp8, lbl_80351430 / -temp_f2, temp_f2);
        PSMTXMultVecSR(&sp44, &sp8, &sp8);
        HSD_CObjGetEyePosition_800F2B24(M2C_FIELD(arg0, s32 *, 0x60), &sp14);
        PSVECAdd(&sp14, &sp8, &sp8);
        M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, f32 *), 0x38)(temp_r3, &sp8);
    }
}

void fn_80018994(void *arg0) {
    s32 sp8[2];
    s32 temp_r4;
    u8 *temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
        temp_r3 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24));
        if ((temp_r3 == NULL) || (temp_r4 = M2C_FIELD(temp_r3, s32 *, 8), (((temp_r4 & 0x80000) == 0) == 0))) {
            M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
            return;
        }
        if (temp_r4 & 0x8000) {
            if ((s32) M2C_FIELD(temp_r3, s32 *, 0x1B8) != 1) {
                M2C_FIELD(temp_r3, s32 *, 8) = (s32) (temp_r4 & 0xFFF7FFFF);
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(), 0x40)();
                M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
                fn_800794C0(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(temp_r3, s32 *, 0));
            }
        } else {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(sp8);
            PSVECAdd(sp8, ((s32)arg0) + 0x1EC, sp8);
            if (M2C_FIELD(sp8, f32 *, 0x4) < 0.0f) {
                M2C_FIELD(sp8, f32 *, 0x4) = 0.0f;
            }
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x38)(temp_r3, sp8);
            M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x1F0) - 0.5);
            if (M2C_FIELD(sp8, f32 *, 0x4) == 0.0f) {
                M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3, s32 *, 8) & 0xFFF7FFFF);
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *), 0x40)(temp_r3);
                M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
                fn_800794C0(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(temp_r3, s32 *, 0));
            }
        }
    }
}

s32 fn_80018AE4(void) {
    return 0;
}

s32 fn_80018AEC(void *arg0) {
    s32 sp18;
    s32 sp14;
    s32 sp54;
    f32 sp50;
    f32 sp4C;
    M2C_UNK sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    M2C_UNK sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp10;
    u8 *spC;
    M2C_UNK sp8;
    M2C_UNK var_r30;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_r6_2;
    f32 var_f31;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    u8 *temp_r3;
    u8 *temp_r6;

    if ((fn_8001615C() != 0) || ((u32) M2C_FIELD(arg0, u32 *, 0xC0) == 0U)) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, u8 **, 0xC8);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(temp_r6, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r6, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(temp_r6, s32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(temp_r6, f32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(temp_r6, s32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) M2C_FIELD(temp_r6, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(temp_r6, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(temp_r6, f32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(temp_r6, s32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(temp_r6, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(temp_r6, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(temp_r6, f32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(temp_r6, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(temp_r6, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(temp_r6, s32 *, 0x3C);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(temp_r6, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) M2C_FIELD(temp_r6, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_r6, s32 *, 0x4C);
    if (temp_r4 != 0x0819E00C) {
        if (temp_r4 < 0x0819E00C) {
            if (temp_r4 != 0x0819E009) {
                if (temp_r4 < 0x0819E009) {
                    goto block_7;
                }
                goto block_22;
            }
            temp_r6_2 = M2C_FIELD(arg0, f32 *, 0x110);
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x114);
            sp4C = M2C_FIELD(arg0, f32 *, 0x10C);
            M2C_FIELD(arg0, f32 *, 0x10C) = (f32) M2C_FIELD(arg0, f32 *, 0x160);
            M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(arg0, f32 *, 0x164);
            sp50 = temp_r6_2;
            M2C_FIELD(arg0, s32 *, 0x114) = (s32) M2C_FIELD(arg0, s32 *, 0x168);
            sp54 = temp_r5;
            M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(arg0, s32 *, 0x16C);
            M2C_FIELD(arg0, s32 *, 0x120) = (s32) M2C_FIELD(arg0, s32 *, 0x174);
            M2C_FIELD(arg0, u8 *, 0x124) = (u8) M2C_FIELD(arg0, u8 *, 0x178);
            M2C_FIELD(arg0, s32 *, 0x11C) = (s32) M2C_FIELD(arg0, s32 *, 0x170);
            M2C_FIELD(arg0, s32 *, 0x128) = (s32) M2C_FIELD(arg0, s32 *, 0x17C);
            M2C_FIELD(arg0, s32 *, 0x12C) = (s32) M2C_FIELD(arg0, s32 *, 0x180);
            M2C_FIELD(arg0, s32 *, 0x130) = (s32) M2C_FIELD(arg0, s32 *, 0x184);
            M2C_FIELD(arg0, f32 *, 0x134) = (f32) M2C_FIELD(arg0, f32 *, 0x188);
            M2C_FIELD(arg0, s8 *, 0x108) = 1;
            if (((s32) M2C_FIELD(arg0, s32 *, 0x190) == 1) && (lbl_803513B4 <= M2C_FIELD(arg0, f32 *, 0x134))) {
                temp_f1 = M2C_FIELD(arg0, f32 *, 0x144);
                if (temp_f1 < sp4C) {
                    M2C_FIELD(arg0, f32 *, 0x10C) = temp_f1;
                } else {
                    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x148);
                    if (sp4C < temp_f1_2) {
                        M2C_FIELD(arg0, f32 *, 0x10C) = temp_f1_2;
                    } else {
                        M2C_FIELD(arg0, f32 *, 0x10C) = sp4C;
                    }
                }
                temp_f3 = M2C_FIELD(arg0, f32 *, 0x110);
                if (fn_800715D4(0, sp50, temp_f3 - lbl_803513D0, temp_f3 + M2C_FIELD(arg0, f32 *, 0x150)) != 0) {
                    M2C_FIELD(arg0, f32 *, 0x110) = (f32) (M2C_FIELD(arg0, f32 *, 0x110) + M2C_FIELD(arg0, f32 *, 0x150));
                } else {
                    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x110);
                    if (fn_800715D4(0, sp50, temp_f3_2 + M2C_FIELD(arg0, f32 *, 0x14C), lbl_803513D0 + temp_f3_2) != 0) {
                        M2C_FIELD(arg0, f32 *, 0x110) = (f32) (M2C_FIELD(arg0, f32 *, 0x110) + M2C_FIELD(arg0, f32 *, 0x14C));
                    } else {
                        M2C_FIELD(arg0, f32 *, 0x110) = sp50;
                    }
                }
                M2C_FIELD(arg0, f32 *, 0x110) = fn_8007154C(M2C_FIELD(arg0, f32 *, 0x110));
            }
            goto block_35;
        }
block_7:
        fn_80016140();
        return 0;
    }
    fn_80070D60(((s32)arg0) + 0x1A0, M2C_FIELD(arg0, f32 *, 0x8C), lbl_803513D0 + M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, f32 *, 0x94));
    temp_r3 = (unsigned char *)(((s32)arg0) + 0x1A0);
    PSMTXTransApply(temp_r3, temp_r3, M2C_FIELD(arg0, f32 *, 0x98), M2C_FIELD(arg0, f32 *, 0x9C), M2C_FIELD(arg0, f32 *, 0xA0));
block_22:
    var_r30 = 0;
    var_f31 = lbl_803513E0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x198) != 0U) {
        HSD_CObjReqAnim((void *)(M2C_FIELD(arg0, s32 *, 0x60)), lbl_803513B4);
        HSD_CObjAnim(M2C_FIELD(arg0, s32 *, 0x60));
        fn_80019A08(arg0, M2C_FIELD(arg0, s32 *, 0x7C) == 0x0819E00C);
        HSD_CObjGetEyePosition_800F2B24(M2C_FIELD(arg0, s32 *, 0x60), &sp40);
        HSD_CObjGetEyePosition(M2C_FIELD(arg0, s32 *, 0x60), &sp34);
        var_r30 = 1;
    } else if ((u32) M2C_FIELD(arg0, u32 *, 0x194) != 0U) {
        var_f31 = lbl_803513B4;
        fn_8007D660(&sp40, &sp28, var_f31);
        PSVECAdd(&sp40, &sp28, &sp10);
        sp1C = sp10;
        sp20 = sp14;
        sp24 = sp18;
        sp34 = sp1C;
        sp38 = sp20;
        sp3C = sp24;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x7C);
    switch (temp_r4_2) {                            /* irregular */
    case 0x819E00C:
        fn_80016468(((s32)arg0) + 0x10C, &sp40, &sp34, var_r30, var_f31);
        break;
    case 0x819E00A:
        fn_80016468(((s32)arg0) + 0x10C, &sp40, &sp34, var_r30, var_f31);
        break;
    case 0x819E00B:
        fn_8001652C((void *)(((s32)arg0) + 0x10C), &sp40, var_f31);
        break;
    }
    M2C_FIELD(arg0, s8 *, 0x108) = 1;
    fn_80019AE8(arg0);
    M2C_FIELD(arg0, f32 *, 0x160) = (f32) M2C_FIELD(arg0, f32 *, 0x10C);
    M2C_FIELD(arg0, f32 *, 0x164) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
    M2C_FIELD(arg0, s32 *, 0x168) = (s32) M2C_FIELD(arg0, s32 *, 0x114);
    M2C_FIELD(arg0, s32 *, 0x16C) = (s32) M2C_FIELD(arg0, s32 *, 0x118);
    M2C_FIELD(arg0, s32 *, 0x170) = (s32) M2C_FIELD(arg0, s32 *, 0x11C);
    M2C_FIELD(arg0, s32 *, 0x174) = (s32) M2C_FIELD(arg0, s32 *, 0x120);
    M2C_FIELD(arg0, u8 *, 0x178) = (u8) M2C_FIELD(arg0, u8 *, 0x124);
    M2C_FIELD(arg0, s32 *, 0x17C) = (s32) M2C_FIELD(arg0, s32 *, 0x128);
    M2C_FIELD(arg0, s32 *, 0x180) = (s32) M2C_FIELD(arg0, s32 *, 0x12C);
    M2C_FIELD(arg0, s32 *, 0x184) = (s32) M2C_FIELD(arg0, s32 *, 0x130);
    M2C_FIELD(arg0, f32 *, 0x188) = (f32) M2C_FIELD(arg0, f32 *, 0x134);
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
block_35:
    spC = M2C_FIELD(arg0, u8 **, 0xC8);
    fn_80019CA0(&sp8, ((s32)arg0) + 0xC0, &spC);
    return 1;
}

void fn_80018F78(void *arg0) {
    s32 sp2C;
    s32 sp28;
    s32 sp38;
    s32 sp34;
    f32 spC0;
    f32 spBC;
    s32 spB8;
    s32 spB4;
    s32 spB0;
    u8 spAC;
    s32 spA8;
    s32 spA4;
    s32 spA0;
    f32 sp9C;
    f32 sp98;
    f32 sp94;
    s32 sp90;
    M2C_UNK sp84;
    M2C_UNK sp78;
    M2C_UNK sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    M2C_UNK sp54;
    s32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp30;
    f32 sp24;
    f32 sp20;
    u8 *sp1C;
    M2C_UNK sp18;
    u8 *sp14;
    M2C_UNK sp10;
    u8 *spC;
    M2C_UNK sp8;
    M2C_UNK var_r28;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 var_f1;
    f32 var_f31;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7_2;
    u8 var_r30;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r7;
    u8 *temp_r7_3;

    fn_80019AE8();
    fn_80018834(arg0);
    fn_80018994(arg0);
    while (1) {
        fn_80016178(&spC0);
        if (fn_8001615C(((s32)arg0) + 0x78) == 0) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0xC0) == 0U) {
                fn_800184F0(arg0, (void *)(((s32)arg0) + 0x160));
                return;
            }
            if (fn_80018AEC(arg0) == 0) {
                temp_r7 = M2C_FIELD(arg0, u8 **, 0xC8);
                M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(temp_r7, s32 *, 8);
                M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r7, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(temp_r7, s32 *, 0x10);
                M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(temp_r7, f32 *, 0x14);
                M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(temp_r7, s32 *, 0x18);
                M2C_FIELD(arg0, f32 *, 0x8C) = (f32) M2C_FIELD(temp_r7, f32 *, 0x1C);
                M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(temp_r7, f32 *, 0x20);
                M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(temp_r7, f32 *, 0x24);
                M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(temp_r7, f32 *, 0x28);
                M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(temp_r7, f32 *, 0x2C);
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(temp_r7, f32 *, 0x30);
                M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(temp_r7, s32 *, 0x34);
                M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(temp_r7, s32 *, 0x38);
                M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(temp_r7, s32 *, 0x3C);
                M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(temp_r7, s32 *, 0x40);
                M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(temp_r7, s32 *, 0x44);
                temp_r6 = M2C_FIELD(temp_r7, s32 *, 0x48);
                M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_r7, s32 *, 0x4C);
                sp1C = M2C_FIELD(arg0, u8 **, 0xC8);
                fn_80019CA0(&sp18, ((s32)arg0) + 0xC0, &sp1C, temp_r6, temp_r7);
                temp_r4 = M2C_FIELD(arg0, s32 *, 0x7C);
                M2C_FIELD(arg0, s32 *, 0xB8) = temp_r6;
                switch (temp_r4) {                      /* irregular */
                case 0x819E000:
                    fn_80018140(arg0, M2C_FIELD(arg0, s32 *, 0x80));
                    goto block_79;
                case 0x819E001:
                    /* draft: did not compile: fn_8001798C(arg0, arg0 + 0x88, arg0 + 0x160, arg0 + 0x1E4); */
                    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
                    goto block_79;
                case 0x819E002:
                    if ((u8 *) M2C_FIELD(arg0, u8 **, 0x194) != NULL) {
                        fn_8007D7FC(((s32)arg0) + 0x118, &sp84, &sp78, &sp20);
                        PSVECAdd(&sp84, &sp78, &sp30);
                        sp48 = sp30;
                        sp4C = sp34;
                        sp50 = sp38;
                        fn_80016468(((s32)arg0) + 0x160, &sp84, &sp48, 0, sp34, sp20);
                        M2C_FIELD(arg0, f32 *, 0x164) = (f32) (M2C_FIELD(arg0, f32 *, 0x164) + fn_80019B9C(arg0));
                        fn_800161A8(((s32)arg0) + 0x160);
                        M2C_FIELD(arg0, s32 *, 0x18C) = 0;
                    }
                    goto block_79;
                case 0x819E003:
                    fn_80016178(&sp94);
                    sp90 = M2C_FIELD(arg0, s32 *, 0x190);
                    sp94 = M2C_FIELD(arg0, f32 *, 0x160);
                    sp98 = M2C_FIELD(arg0, f32 *, 0x164);
                    sp9C = M2C_FIELD(arg0, f32 *, 0x168);
                    spA0 = M2C_FIELD(arg0, s32 *, 0x16C);
                    spA4 = M2C_FIELD(arg0, s32 *, 0x170);
                    spA8 = M2C_FIELD(arg0, s32 *, 0x174);
                    spAC = M2C_FIELD(arg0, u8 *, 0x178);
                    temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x17C);
                    spB0 = temp_r7_2;
                    spB4 = M2C_FIELD(arg0, s32 *, 0x180);
                    spB8 = M2C_FIELD(arg0, s32 *, 0x184);
                    spBC = M2C_FIELD(arg0, f32 *, 0x188);
                    sp14 = M2C_FIELD(arg0, u8 **, 0x15C);
                    fn_80019FB0(&sp10, ((s32)arg0) + 0x154, &sp14, &sp90);
                    goto block_79;
                case 0x819E004:
                    if ((u32) M2C_FIELD(arg0, u32 *, 0x154) != 0U) {
                        fn_80018140(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x15C), s32 *, 8));
                        temp_r7_3 = M2C_FIELD(arg0, u8 **, 0x15C);
                        M2C_FIELD(arg0, f32 *, 0x160) = (f32) M2C_FIELD(temp_r7_3, f32 *, 0xC);
                        M2C_FIELD(arg0, f32 *, 0x164) = (f32) M2C_FIELD(temp_r7_3, f32 *, 0x10);
                        M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(temp_r7_3, f32 *, 0x14);
                        M2C_FIELD(arg0, s32 *, 0x16C) = (s32) M2C_FIELD(temp_r7_3, s32 *, 0x18);
                        M2C_FIELD(arg0, s32 *, 0x170) = (s32) M2C_FIELD(temp_r7_3, s32 *, 0x1C);
                        M2C_FIELD(arg0, s32 *, 0x174) = (s32) M2C_FIELD(temp_r7_3, s32 *, 0x20);
                        M2C_FIELD(arg0, u8 *, 0x178) = (u8) M2C_FIELD(temp_r7_3, u8 *, 0x24);
                        temp_r6_2 = M2C_FIELD(temp_r7_3, s32 *, 0x28);
                        M2C_FIELD(arg0, s32 *, 0x17C) = temp_r6_2;
                        M2C_FIELD(arg0, s32 *, 0x180) = (s32) M2C_FIELD(temp_r7_3, s32 *, 0x2C);
                        M2C_FIELD(arg0, s32 *, 0x184) = (s32) M2C_FIELD(temp_r7_3, s32 *, 0x30);
                        M2C_FIELD(arg0, f32 *, 0x188) = (f32) M2C_FIELD(temp_r7_3, f32 *, 0x34);
                        spC = M2C_FIELD(arg0, u8 **, 0x15C);
                        fn_80019F34(&sp8, ((s32)arg0) + 0x154, &spC, temp_r6_2, temp_r7_3);
                        if ((s32) M2C_FIELD(arg0, s32 *, 0x190) == 0) {
                            if ((u8) M2C_FIELD(arg0, u8 *, 0x124) != 0) {
                                /* draft: did not compile: fn_800165B0(arg0 + 0x160, arg0 + 0x128); */
                            } else {
                                M2C_FIELD(arg0, f32 *, 0x160) = (f32) M2C_FIELD(arg0, f32 *, 0x10C);
                                M2C_FIELD(arg0, f32 *, 0x164) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
                                M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg0, f32 *, 0x114);
                                M2C_FIELD(arg0, u8 *, 0x178) = 0U;
                            }
                        }
                        M2C_FIELD(arg0, s32 *, 0x18C) = 0;
                    }
                    goto block_79;
                case 0x819E006:
                    fn_80070D60(((s32)arg0) + 0x1A0, M2C_FIELD(arg0, f32 *, 0x8C), 3.1415927f + M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, f32 *, 0x94));
                    temp_r3 = (unsigned char *)(((s32)arg0) + 0x1A0);
                    PSMTXTransApply(temp_r3, temp_r3, M2C_FIELD(arg0, f32 *, 0x98), M2C_FIELD(arg0, f32 *, 0x9C), M2C_FIELD(arg0, f32 *, 0xA0));
                    /* fallthrough */
                case 0x819E005:
                case 0x819E007:
                    if ((u32) M2C_FIELD(arg0, u32 *, 0x198) != 0U) {
                        HSD_CObjReqAnim((void *)(M2C_FIELD(arg0, s32 *, 0x60)), 0.0f);
                        goto block_42;
                    }
                    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x194);
                    if (temp_r3_2 != NULL) {
                        temp_f2 = M2C_FIELD(arg0, f32 *, 0x84);
                        if (temp_f2 == 0.0f) {
                            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(temp_r3_2, f32 *, 0x18);
                        } else {
                            M2C_FIELD(arg0, f32 *, 0x84) = (f32) (temp_f2 * (60.0f * M2C_FIELD(arg0, f32 *, 0x138)));
                        }
                        goto block_42;
                    }
                    goto block_79;
                }
            } else {
                goto block_79;
            }
        } else {
        /* draft: did not compile: case 0x819E00B: */
        /* draft: did not compile: case 0x819E008: */
block_42:
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x7C);
            if (temp_r4_2 != 0x0819E008) {
                if (temp_r4_2 < 0x0819E008) {
                    if (temp_r4_2 < 0x0819E005) {
                        goto block_79;
                    }
                    var_r28 = 0;
                    var_f31 = -1.0f;
                    var_r30 = 0;
                    if ((u32) M2C_FIELD(arg0, u32 *, 0x198) != 0U) {
                        temp_f4 = M2C_FIELD(arg0, f32 *, 0x84);
                        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x19C), f32 *, 4);
                        if (temp_f4 == 0.0f) {
                            var_f1 = temp_f1 + 0.5f;
                        } else if (temp_f4 > 0.0f) {
                            var_f1 = temp_f1 + 0.5f;
                            M2C_FIELD(arg0, f32 *, 0x84) = (f32) (temp_f4 - 0.016666668f);
                            if (M2C_FIELD(arg0, f32 *, 0x84) <= 0.0f) {
                                var_r30 = 1;
                            }
                        } else {
                            var_f1 = temp_f1 - 0.5f;
                            M2C_FIELD(arg0, f32 *, 0x84) = (f32) (temp_f4 + 0.016666668f);
                            if (M2C_FIELD(arg0, f32 *, 0x84) >= 0.0f) {
                                var_r30 = 1;
                            }
                        }
                        if (var_f1 < 0.0f) {
                            var_f1 = 0.0f;
                            var_r30 = 1;
                        } else {
                            temp_f3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x19C), f32 *, 0xC);
                            if (temp_f3 <= (0.5f + var_f1)) {
                                var_f1 = temp_f3 - 0.5f;
                                var_r30 = 1;
                            }
                        }
                        HSD_CObjReqAnim((void *)(M2C_FIELD(arg0, s32 *, 0x60)), var_f1);
                        HSD_CObjAnim(M2C_FIELD(arg0, s32 *, 0x60));
                        fn_80019A08(arg0, M2C_FIELD(arg0, s32 *, 0x7C) == 0x0819E006);
                        HSD_CObjGetEyePosition_800F2B24(M2C_FIELD(arg0, s32 *, 0x60), &sp6C);
                        HSD_CObjGetEyePosition(M2C_FIELD(arg0, s32 *, 0x60), &sp60);
                        var_r28 = 1;
                    } else {
                        temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x194);
                        if (temp_r3_3 != NULL) {
                            temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x134);
                            temp_f3_2 = (temp_f2_2 >= 0.0f) ? temp_f2_2 : 0.0f;
                            temp_f2_3 = M2C_FIELD(temp_r3_3, f32 *, 0x18);
                            if (M2C_FIELD(arg0, f32 *, 0x84) > 0.0f) {
                                temp_f4_2 = M2C_FIELD(arg0, f32 *, 0x138);
                                var_f31 = temp_f3_2 + temp_f4_2;
                                if (temp_f2_3 <= var_f31) {
                                    var_f31 = temp_f2_3;
                                    var_r30 = 1;
                                }
                                M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) - temp_f4_2);
                                if (M2C_FIELD(arg0, f32 *, 0x84) <= 0.0f) {
                                    var_r30 = 1;
                                }
                            } else {
                                temp_f2_4 = M2C_FIELD(arg0, f32 *, 0x138);
                                var_f31 = temp_f3_2 - temp_f2_4;
                                if (var_f31 <= 0.0f) {
                                    var_f31 = 0.0f;
                                    var_r30 = 1;
                                }
                                M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + temp_f2_4);
                                if (M2C_FIELD(arg0, f32 *, 0x84) >= 0.0f) {
                                    var_r30 = 1;
                                }
                            }
                            /* draft: did not compile: fn_8007D660(M2C_FIELD(arg0, u8 **, 0x194), &sp6C, &sp54, var_f31); */
                            PSVECAdd(&sp6C, &sp54, &sp24);
                            sp3C = sp24;
                            sp40 = sp28;
                            sp44 = sp2C;
                            sp60 = sp3C;
                            sp64 = sp40;
                            sp68 = sp44;
                        }
                    }
                    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x7C);
                    if (temp_r4_3 != 0x0819E007) {
                        if (temp_r4_3 < 0x0819E007) {
                            if (temp_r4_3 < 0x0819E005) {

                            } else {
                                fn_80016468(((s32)arg0) + 0x10C, &sp6C, &sp60, var_r28, var_f31);
                            }
                        }
                    } else {
                        fn_8001652C((void *)(((s32)arg0) + 0x10C), &sp6C, var_f31);
                    }
                    M2C_FIELD(arg0, s8 *, 0x108) = 1;
                    fn_80019AE8(arg0);
                    M2C_FIELD(arg0, f32 *, 0x160) = (f32) M2C_FIELD(arg0, f32 *, 0x10C);
                    M2C_FIELD(arg0, f32 *, 0x164) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
                    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg0, f32 *, 0x114);
                    M2C_FIELD(arg0, s32 *, 0x16C) = (s32) M2C_FIELD(arg0, s32 *, 0x118);
                    M2C_FIELD(arg0, s32 *, 0x170) = (s32) M2C_FIELD(arg0, s32 *, 0x11C);
                    M2C_FIELD(arg0, s32 *, 0x174) = (s32) M2C_FIELD(arg0, s32 *, 0x120);
                    M2C_FIELD(arg0, u8 *, 0x178) = (u8) M2C_FIELD(arg0, u8 *, 0x124);
                    M2C_FIELD(arg0, s32 *, 0x17C) = (s32) M2C_FIELD(arg0, s32 *, 0x128);
                    M2C_FIELD(arg0, s32 *, 0x180) = (s32) M2C_FIELD(arg0, s32 *, 0x12C);
                    M2C_FIELD(arg0, s32 *, 0x184) = (s32) M2C_FIELD(arg0, s32 *, 0x130);
                    M2C_FIELD(arg0, f32 *, 0x188) = (f32) M2C_FIELD(arg0, f32 *, 0x134);
                    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
                    if (var_r30 != 0) {
                        goto block_79;
                    }
                } else {
                    goto block_79;
                }
            } else if (fn_800184F0(arg0, (void *)(((s32)arg0) + 0x160)) != 0) {
                M2C_FIELD(arg0, s8 *, 0x1DC) = 1;
            /* draft: did not compile: case 0x819E00C: */
            /* draft: did not compile: case 0x8000000: */
block_79:
                fn_80019760(arg0);
                continue;
            }
        }
        break;
    }
}

void fn_80019760(s32 arg0) {
    fn_80016140(arg0 + 0x78);
}

s32 fn_80019784(void) {
    return 1;
}

void fn_8001978C(void) {

}

s32 fn_80019790(void) {
    fn_80016E78();
    return 1;
}

s32 fn_800197B4(void) {
    fn_80016FAC();
    return 1;
}

s32 fn_800197D8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x10C);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x114);
    M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) + 3.1415927f);
    return 1;
}

#pragma push
#pragma optimize_for_size on
void fn_80019808(void *arg0, void *arg1, s32 arg2) {
    s32 sp10;
    f32 sp8[2];
    f32 temp_f31;

    fn_80016CB8(arg1);
    PSMTXMultVec(arg2, sp8);
    temp_f31 = -sp10 * (f32) tan((3.1415927f * (HSD_CObjGetFov(M2C_FIELD(arg1, s32 *, 0x60)) * 0.5f)) / 180.0f, 3.1415927f);
    if (fabs() < M2C_BITWISE(f32, 1.000000013351432e-10)) {
        sp8[0] = 0.0f;
        sp8[1] = 0.0f;
    } else {
        sp8[0] = 4.0f * (sp8[0] / (temp_f31 * method_getAspect(M2C_FIELD(arg1, s32 *, 0x60))));
        sp8[1] = 3.0f * (sp8[1] / temp_f31);
    }
    M2C_FIELD(arg0, f32 *, 0) = sp8[0];
    M2C_FIELD(arg0, f32 *, 4) = sp8[1];
    M2C_FIELD(arg0, f32 *, 8) = sp10;
}
#pragma pop

void fn_8001990C(void *arg0, void *arg1, void *arg2) {
    f32 temp_f31;
    M2C_UNK sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 temp_r4;
    f32 temp_r6;

    temp_r6 = M2C_FIELD(arg2, f32 *, 0);
    temp_r4 = M2C_FIELD(arg2, f32 *, 4);
    spC = temp_r4;
    sp10 = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 8) = sp10;
    temp_f1 = (f32) tan((lbl_803513D0 * (HSD_CObjGetFov(M2C_FIELD(arg1, s32 *, 0x60), temp_r4, temp_r6) * lbl_803513F8)) / lbl_803513FC, lbl_803513D0);
    sp8 = temp_r6;
    temp_f31 = -sp10 * temp_f1;
    temp_f3 = sp8;
    temp_f1_2 = (temp_f3 * lbl_80351454) * (temp_f31 * method_getAspect(M2C_FIELD(arg1, s32 *, 0x60), temp_f1));
    spC = (spC / lbl_80351450);
    M2C_FIELD(arg0, f32 *, 4) = (spC * temp_f31);
    sp8 = temp_f1_2;
    fn_80016CB8((void *)(arg1));
    PSMTXInverse(&sp14);
    PSMTXMultVec(&sp14, &sp8, &sp8);
    M2C_FIELD(arg0, f32 *, 0) = sp8;
}

void fn_80019A08(void *arg0, u8 arg1) {
    s32 arg0_c = (s32)arg0;
    f32 sp14[3];
    f32 sp8[3];
    f32 temp_f6;

    HSD_CObjGetEyePosition_800F2B24(M2C_FIELD(arg0, s32 *, 0x60), sp14);
    HSD_CObjGetEyePosition(M2C_FIELD(arg0, s32 *, 0x60), sp8);
    temp_f6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), u8 **, 8), f32 *, 0x14);
    sp14[0] *= temp_f6;
    sp14[1] *= temp_f6;
    sp14[2] *= temp_f6;
    sp8[0] *= temp_f6;
    sp8[1] *= temp_f6;
    sp8[2] *= temp_f6;
    if (arg1 != 0) {
        PSMTXMultVec((arg0_c) + 0x1A0, sp14, sp14);
        PSMTXMultVec((arg0_c) + 0x1A0, sp8, sp8);
    }
    HSD_CObjSetInterest(M2C_FIELD(arg0, s32 *, 0x60), sp8);
    HSD_CObjSetEyePosition(M2C_FIELD(arg0, s32 *, 0x60), sp14);
}

void fn_80019AE8(void *arg0) {
    s32 sp10;
    s32 spC;
    M2C_UNK sp2C;
    f32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    if ((u8) M2C_FIELD(arg0, u8 *, 0x108) != 0) {
        HSD_CObjSetEyePosition(M2C_FIELD(arg0, s32 *, 0x60));
        fn_80070D60(&sp2C, M2C_FIELD(arg0, f32 *, 0x10C), M2C_FIELD(arg0, f32 *, 0x110), M2C_FIELD(arg0, f32 *, 0x114));
        sp20[0] = lbl_803513B4;
        sp20[1] = lbl_803513B4;
        sp20[2] = lbl_803513B8;
        PSMTXMultVecSR(&sp2C, sp20, sp20, lbl_803513B4);
        PSVECAdd(sp20, ((s32)arg0) + 0x118, sp8);
        sp14[0] = sp8[0];
        sp14[1] = spC;
        sp14[2] = sp10;
        HSD_CObjSetInterest(M2C_FIELD(arg0, s32 *, 0x60), sp14, sp8[0]);
        M2C_FIELD(arg0, u8 *, 0x108) = 0U;
    }
}
