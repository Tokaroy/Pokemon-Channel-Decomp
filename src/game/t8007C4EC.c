/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
f32 fn_800711C0();
f64 Floor();
M2C_UNK HSD_AObjInterpretAnim(void *, M2C_UNK *, M2C_UNK (*)());
M2C_UNK splArcLengthPoint(void *, s32, f32);
extern f64 lbl_803519A0;
extern f64 lbl_803519B0;

f32 fn_8007BC24();
extern M2C_UNK lbl_80223DF0[];
f32 fn_8007BCCC();
f32 fn_8007BD44();
s32 SIProbe();
u8 GetGlobalFlag(M2C_UNK);
extern f32 lbl_8034EB5C;
extern f32 lbl_8034EB60;
extern f32 lbl_80351998;
M2C_UNK __dl__FPv();
M2C_UNK fn_8007EB94(u32, M2C_UNK);
M2C_UNK fn_8007EC30(s32, M2C_UNK);
M2C_UNK PSMTXMultVec();
M2C_UNK PSVECScale(M2C_UNK *, M2C_UNK *, f32);
M2C_UNK HSD_AObjReqAnim(void *, f32);
void *HSD_AObjLoadDesc(void *, s32);
M2C_UNK HSD_AObjRemove(void *);
M2C_UNK HSD_AObjSetRate(f32);
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8034EB68;
extern M2C_UNK lbl_8034EB70;
extern f32 lbl_803519A8;
extern f32 lbl_803519BC;
extern f32 lbl_803519C0;
M2C_UNK fn_8007E9D0();
void fn_8007EB58();
M2C_UNK fn_8007EBF4();
M2C_UNK fn_8007E31C();
void PSVECSubtract();
extern f32 lbl_803519B8;
extern f32 lbl_803519C4;
extern f32 lbl_803519C8;
extern f32 lbl_803519CC;
extern f32 lbl_803519D0;
extern f32 lbl_803519D4;
extern f32 lbl_803519D8;
void fn_8007ED40();
f32 PSVECMag();
extern M2C_UNK lbl_801CDAC8[];
void fn_8007EC90();
void fn_8007EE30();
f32 PSVECSquareDistance();
void *__nw__FUl(s32);
M2C_UNK abort();
M2C_UNK fprintf(void *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK __files[];
extern M2C_UNK lbl_80223E48[];
extern M2C_UNK lbl_80223E68[];
extern M2C_UNK lbl_80223E84[];

f32 PadGetStickY(s32 arg0);
f32 PadGetSubStickX(s32 arg0);
f32 PadGetSubStickY(s32 arg0);
s32 fn_8007C618(s32 arg0);
s32 PadGetDevClass(void);
s32 fn_8007C844(void);
void PadSetXlatRatio(f32 farg0);
void PadSetNormalXlatRatio(f32 farg0);
void fn_8007C884(void *arg0);
u32 fn_8007C8AC(u32 arg0, s16 arg1);
void fn_8007C92C(void *arg0, u32 arg1, f32 *arg2);
void fn_8007C9E4(s32 arg0, void *arg1, f32 farg0, f32 farg1);
void fn_8007CB84(void *arg0, s32 arg1);
void fn_8007CBE0(void *arg0, void *arg1);
u8 fn_8007CC38(void *arg0, u8 arg1, f32 farg0, f32 farg1, f32 farg2);
void fn_8007CFA8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);
void fn_8007D1B0(f32 *arg0, f32 *arg1, void *arg2, s32 arg3, f32 farg0);
void fn_8007D3E8(void *arg0, f32 farg0);
void fn_8007D660(void *arg0, void *arg1, void *arg2, f32 farg0);
void fn_8007D7FC(void *arg0, s32 arg1, void *arg2, void *arg3, f32 *arg4);
void fn_8007D9A4(void *arg0, void **arg1, u32 *arg2);
void fn_8007DD80();

f32 PadGetStickY(s32 arg0) {
    f32 var_f31;

    var_f31 = fn_8007BC24();
    if ((s32) *((u8 *)lbl_80223DF0 + (arg0 * 4)) >= 0) {
        var_f31 += fn_8007BC24();
    }
    return var_f31;
}

f32 PadGetSubStickX(s32 arg0) {
    f32 var_f31;

    var_f31 = fn_8007BCCC();
    if ((s32) *((u8 *)lbl_80223DF0 + (arg0 * 4)) >= 0) {
        var_f31 += fn_8007BCCC();
    }
    return var_f31;
}

f32 PadGetSubStickY(s32 arg0) {
    f32 var_f31;

    var_f31 = fn_8007BD44();
    if ((s32) *((u8 *)lbl_80223DF0 + (arg0 * 4)) >= 0) {
        var_f31 += fn_8007BD44();
    }
    return var_f31;
}

s32 fn_8007C618(s32 arg0) {
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r0;
    s32 var_r31;

    temp_f31 = PadGetSubStickX(arg0);
    temp_f1 = PadGetSubStickY(arg0);
    var_r31 = 0;
    if (((temp_f31 * temp_f31) + (temp_f1 * temp_f1)) > 4096.0f) {
        temp_r0 = (s32) (f32) Floor((f64) ((0.3926991f + (3.1415927f + fn_800711C0(temp_f1, temp_f31))) / 0.7853982f));
        if ((u32) temp_r0 <= 8U) {
            switch (temp_r0) {
            case 0:
                var_r31 = 2;
                break;
            case 1:
                var_r31 = 6;
                break;
            case 2:
                var_r31 = 4;
                break;
            case 3:
                var_r31 = 5;
                break;
            case 4:
                var_r31 = 1;
                break;
            case 5:
                var_r31 = 9;
                break;
            case 6:
                var_r31 = 8;
                break;
            case 7:
                var_r31 = 0xA;
                break;
            case 8:
                var_r31 = 2;
                break;
            }
        }
    }
    return var_r31;
}

s32 PadGetDevClass(void) {
    s32 temp_r3;

    temp_r3 = SIProbe();
    switch (temp_r3) {                              /* irregular */
    case 0x9000000:
    case 0x5000000:
    case 0x8B100000:
    case 0x88000000:
        return 1;
    case 0x20000:
    case 0x8200000:
        return 2;
    case 0x2000000:
        return 3;
    case 0x8000000:
        return 4;
    case 0x10000:
        return 5;
    case 0x40000:
        return 6;
    case 0x8:
        return 0;
    case 0x40:
        return 7;
    case 0x80:
        return -1;
    default:
        return 0;
    }
}

s32 fn_8007C844(void) {
    return GetGlobalFlag(0x20C) == 0;
}

void PadSetXlatRatio(f32 farg0) {
    lbl_8034EB5C = farg0;
}

void PadSetNormalXlatRatio(f32 farg0) {
    lbl_8034EB60 = farg0;
}

void fn_8007C884(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = -1.0f;
}

u32 fn_8007C8AC(u32 arg0, s16 arg1) {
    s32 temp_cr0_eq;

    if (arg0 != 0U) {
        if (((arg0 + 0xC) != 0) && ((arg0 + 0xC) != 0)) {
            fn_8007EC30(arg0 + 0xC, 0);
        }
        temp_cr0_eq = arg0 == 0U;
        if (((arg0 == 0U) == 0) && ((arg0 == 0U) == 0)) {
            fn_8007EB94(arg0, 0);
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_8007C92C(void *arg0, u32 arg1, f32 *arg2) {
    switch (arg1) {
    case 4:
        if (*arg2 < lbl_803519A0) {
            *arg2 = lbl_803519A8;
        }
        if (lbl_803519B0 < *arg2) {
            *arg2 = lbl_803519B8;
        }
        splArcLengthPoint(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x10), *arg2);
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
        return;
    case 1:
    case 5:
        M2C_FIELD(arg0, f32 *, 0) = (f32) *arg2;
        return;
    case 2:
    case 6:
        M2C_FIELD(arg0, f32 *, 4) = (f32) *arg2;
        return;
    case 3:
    case 7:
        M2C_FIELD(arg0, f32 *, 8) = (f32) *arg2;
        /* fallthrough */
    default:
        return;
    }
}

void fn_8007C9E4(s32 arg0, void *arg1, f32 farg0, f32 farg1) {
    s32 temp_r4;
    u8 *temp_r27;
    s32 temp_cr0_eq;
    s32 temp_r3;
    u8 var_r3;
    s32 temp_r4_2;
    s32 sp8[5];
    f32 var_f31;
    u8 *temp_r28;

    var_f31 = 5.0f;
    while (1) {
        fn_8007CB84((void *)(arg0), 0);
        temp_r4 = M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(sp8, u8 *, 0x10) = 0;
        temp_r27 = HSD_AObjLoadDesc(arg1, temp_r4);
        HSD_AObjSetRate(var_f31);
        HSD_AObjReqAnim(temp_r27, 0.0f);
        M2C_FIELD(sp8, s32 *, 0xC) = temp_r4;
        while (1) {
            /* draft: did not compile: HSD_AObjInterpretAnim(temp_r27, sp8, fn_8007C92C); */
            temp_r3 = M2C_FIELD(temp_r27, s32 *, 0);
            if (!(temp_r3 & 0x04000000) && !(temp_r3 & 0x40000000)) {
                if (M2C_FIELD(sp8, u8 *, 0x10) != 0) {
                    temp_r28 = M2C_FIELD(temp_r27, u8 **, 0x18);
                    temp_cr0_eq = temp_r28 == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            if (temp_cr0_eq != 0) {
                                __assert(&lbl_8034EB68, 0x25D, &lbl_8034EB70);
                            }
                            temp_r4_2 = M2C_FIELD(temp_r28, s32 *, 0x14);
                            var_r3 = 0;
                            if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                                var_r3 = 1;
                            }
                            if (var_r3 != 0) {
                                HSD_JObjSetupMatrixSub(temp_r28);
                            }
                        }
                        PSMTXMultVec(M2C_FIELD(temp_r27, u8 **, 0x18) + 0x44, sp8, sp8);
                    }
                }
                M2C_FIELD(sp8, u8 *, 0x10) = 0;
                PSVECScale(sp8, sp8, farg0);
                fn_8007CBE0((void *)((s32)arg0), sp8);
                continue;
            }
            break;
        }
        HSD_AObjRemove(temp_r27);
        if (fn_8007CC38((void *)(arg0), 0, 0.0f, 0.0f, farg1) == 0) {
            var_f31 = 0.5f;
            continue;
        }
        break;
    }
}

void fn_8007CB84(void *arg0, s32 arg1) {
    fn_8007EB58();
    fn_8007EBF4(arg0);
    if (arg1 > 0) {
        fn_8007E9D0(((s32)arg0) + 0xC, arg1);
    }
    M2C_FIELD(arg0, f32 *, 0x18) = -1.0f;
}

void fn_8007CBE0(void *arg0, void *arg1) {
    f32 sp8[3];
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    sp8[2] = M2C_FIELD(arg1, f32 *, 8);
    sp8[1] = temp_f1;
    sp8[0] = temp_f2;
    fn_8007E31C(((s32)arg0) + 0xC, M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x10) * 0x18), 1, sp8, arg0, temp_f1, temp_f2);
}

u8 fn_8007CC38(void *arg0, u8 arg1, f32 farg0, f32 farg1, f32 farg2) {
    s32 sp10;
    s32 spC;
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp80;
    f32 sp74[3];
    f32 sp68[3];
    f32 sp5C[3];
    f32 sp50[3];
    f32 sp14[15];
    f32 sp8[3];
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    s32 temp_r30;
    s32 temp_r31;
    u8 *temp_r3;
    u8 *var_r28;
    u8 *var_r29;
    u8 *var_r5;
    u8 *var_r5_2;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x10) < 2U) {
        return 0U;
    }
    fn_8007EB58(arg0);
    temp_f3 = 1.0f - farg0;
    temp_r3 = M2C_FIELD(arg0, u8 **, 0x14);
    temp_r30 = (long)(temp_r3 + (M2C_FIELD(arg0, u32 *, 0x10) * 0x18));
    var_r29 = temp_r3;
    temp_r31 = temp_r30 - 0x18;
    temp_f31 = temp_f3 * (1.0f + farg1) * 0.5f;
    temp_f30 = temp_f3 * (1.0f - farg1) * 0.5f;
    while (1) {
        var_r28 = var_r29 + 0x18;
        if ((s32)(var_r28) == (u32) ((M2C_FIELD(arg0, u8 **, 0x14)) + (M2C_FIELD(arg0, u32 *, 0x10) * 0x18))) {
            var_r28 = (M2C_FIELD(arg0, u8 **, 0x14));
        }
        sp74[0] = M2C_FIELD(var_r29, f32 *, 0);
        sp74[1] = M2C_FIELD(var_r29, f32 *, 4);
        sp74[2] = M2C_FIELD(var_r29, f32 *, 8);
        sp50[0] = M2C_FIELD(var_r28, f32 *, 0);
        sp50[1] = M2C_FIELD(var_r28, f32 *, 4);
        sp50[2] = M2C_FIELD(var_r28, f32 *, 8);
        if (((u8) (var_r29 == (M2C_FIELD(arg0, u8 **, 0x14))) != 0) && (arg1 == 0)) {
            PSVECSubtract((s32) sp50, (s32) sp74, (s32) sp14);
            sp14[6] = sp14[0];
            sp14[7] = sp18;
            sp14[8] = sp1C;
            sp68[0] = sp14[6];
            sp68[1] = sp14[7];
            sp68[2] = sp14[8];
        } else {
            if ((u8) (var_r29 == (M2C_FIELD(arg0, u8 **, 0x14))) != 0) {
                var_r5 = (M2C_FIELD(arg0, u8 **, 0x14)) + (M2C_FIELD(arg0, u32 *, 0x10) * 0x18);
            } else {
                var_r5 = var_r29;
            }
            sp14[12] = M2C_FIELD(var_r5, f32 *, -0x18);
            sp14[13] = M2C_FIELD(var_r5, f32 *, -0x14);
            sp14[14] = M2C_FIELD(var_r5, f32 *, -0x10);
            sp68[0] = (temp_f31 * (sp74[0] - sp14[12])) + (temp_f30 * (sp50[0] - sp74[0]));
            sp68[1] = (temp_f31 * (sp74[1] - sp14[13])) + (temp_f30 * (sp50[1] - sp74[1]));
            sp68[2] = (temp_f31 * (sp74[2] - sp14[14])) + (temp_f30 * (sp50[2] - sp74[2]));
        }
        if (((u8) ((s32)(var_r28) == temp_r31) != 0) && (arg1 == 0)) {
            PSVECSubtract((s32) sp50, (s32) sp74, (s32) sp8);
            sp14[3] = sp8[0];
            sp14[4] = spC;
            sp14[5] = sp10;
            sp5C[0] = sp14[3];
            sp5C[1] = sp14[4];
            sp5C[2] = sp14[5];
        } else {
            var_r5_2 = var_r28 + 0x18;
            if ((u8) ((s32)(var_r28) == temp_r31) != 0) {
                var_r5_2 = M2C_FIELD(arg0, u8 **, 0x14);
            }
            sp14[9] = M2C_FIELD(var_r5_2, f32 *, 0);
            sp14[10] = M2C_FIELD(var_r5_2, f32 *, 4);
            sp14[11] = M2C_FIELD(var_r5_2, f32 *, 8);
            sp5C[0] = (temp_f31 * (sp50[0] - sp74[0])) + (temp_f30 * (sp14[9] - sp50[0]));
            sp5C[1] = (temp_f31 * (sp50[1] - sp74[1])) + (temp_f30 * (sp14[10] - sp50[1]));
            sp5C[2] = (temp_f31 * (sp50[2] - sp74[2])) + (temp_f30 * (sp14[11] - sp50[2]));
        }
        fn_8007CFA8(&sp80, sp74, sp68, sp5C, sp50);
        fn_8007DD80(arg0, M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 0x5C), 1U, (u32) &sp80);
        if (0 /* draft: did not compile */) {
            var_r29 = var_r28;
            continue;
        }
        break;
    }
    fn_8007D3E8(arg0, farg2);
    return 1U;
}

void fn_8007CFA8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) -((2.0f * M2C_FIELD(arg4, f32 *, 0)) - (M2C_FIELD(arg3, f32 *, 0) + ((2.0f * M2C_FIELD(arg1, f32 *, 0)) + M2C_FIELD(arg2, f32 *, 0))));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) -((2.0f * M2C_FIELD(arg4, f32 *, 4)) - (M2C_FIELD(arg3, f32 *, 4) + ((2.0f * M2C_FIELD(arg1, f32 *, 4)) + M2C_FIELD(arg2, f32 *, 4))));
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) -((2.0f * M2C_FIELD(arg4, f32 *, 8)) - (M2C_FIELD(arg3, f32 *, 8) + ((2.0f * M2C_FIELD(arg1, f32 *, 8)) + M2C_FIELD(arg2, f32 *, 8))));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((3.0f * M2C_FIELD(arg4, f32 *, 0)) + (((-3.0f * M2C_FIELD(arg1, f32 *, 0)) - (2.0f * M2C_FIELD(arg2, f32 *, 0))) - M2C_FIELD(arg3, f32 *, 0)));
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) ((3.0f * M2C_FIELD(arg4, f32 *, 4)) + (((-3.0f * M2C_FIELD(arg1, f32 *, 4)) - (2.0f * M2C_FIELD(arg2, f32 *, 4))) - M2C_FIELD(arg3, f32 *, 4)));
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((3.0f * M2C_FIELD(arg4, f32 *, 8)) + (((-3.0f * M2C_FIELD(arg1, f32 *, 8)) - (2.0f * M2C_FIELD(arg2, f32 *, 8))) - M2C_FIELD(arg3, f32 *, 8)));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) -((6.0f * M2C_FIELD(arg4, f32 *, 0)) - ((3.0f * M2C_FIELD(arg3, f32 *, 0)) + ((6.0f * M2C_FIELD(arg1, f32 *, 0)) + (3.0f * M2C_FIELD(arg2, f32 *, 0)))));
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) -((6.0f * M2C_FIELD(arg4, f32 *, 4)) - ((3.0f * M2C_FIELD(arg3, f32 *, 4)) + ((6.0f * M2C_FIELD(arg1, f32 *, 4)) + (3.0f * M2C_FIELD(arg2, f32 *, 4)))));
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) -((6.0f * M2C_FIELD(arg4, f32 *, 8)) - ((3.0f * M2C_FIELD(arg3, f32 *, 8)) + ((6.0f * M2C_FIELD(arg1, f32 *, 8)) + (3.0f * M2C_FIELD(arg2, f32 *, 8)))));
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) ((6.0f * M2C_FIELD(arg4, f32 *, 0)) + -((2.0f * M2C_FIELD(arg3, f32 *, 0)) - ((-6.0f * M2C_FIELD(arg1, f32 *, 0)) - (4.0f * M2C_FIELD(arg2, f32 *, 0)))));
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) ((6.0f * M2C_FIELD(arg4, f32 *, 4)) + -((2.0f * M2C_FIELD(arg3, f32 *, 4)) - ((-6.0f * M2C_FIELD(arg1, f32 *, 4)) - (4.0f * M2C_FIELD(arg2, f32 *, 4)))));
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) ((6.0f * M2C_FIELD(arg4, f32 *, 8)) + -((2.0f * M2C_FIELD(arg3, f32 *, 8)) - ((-6.0f * M2C_FIELD(arg1, f32 *, 8)) - (4.0f * M2C_FIELD(arg2, f32 *, 8)))));
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg2, f32 *, 8);
}

void fn_8007D1B0(f32 *arg0, f32 *arg1, void *arg2, s32 arg3, f32 farg0) {
    s32 sp18;
    s32 sp14;
    s32 sp24;
    s32 sp20;
    f32 sp60;
    s32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp1C;
    f32 sp10;
    s32 spC;
    M2C_UNK sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;

    temp_f8 = (M2C_FIELD(arg0, f32 *, 0x14) + M2C_FIELD(arg1, f32 *, 0x14)) * 0.5f;
    temp_f7 = temp_f8 * temp_f8;
    temp_f6 = temp_f8 * temp_f7;
    temp_f5 = M2C_FIELD(arg2, f32 *, 0);
    temp_f3 = M2C_FIELD(arg2, f32 *, 4);
    temp_f1 = M2C_FIELD(arg2, f32 *, 8);
    temp_f4 = temp_f5 + ((temp_f8 * M2C_FIELD(arg2, f32 *, 0xC)) + ((temp_f6 * M2C_FIELD(arg2, f32 *, 0x24)) + (temp_f7 * M2C_FIELD(arg2, f32 *, 0x18))));
    sp60 = M2C_FIELD(lbl_801CDAC8, f32 *, 0x14);
    temp_f2 = temp_f3 + ((temp_f8 * M2C_FIELD(arg2, f32 *, 0x10)) + ((temp_f6 * M2C_FIELD(arg2, f32 *, 0x28)) + (temp_f7 * M2C_FIELD(arg2, f32 *, 0x1C))));
    sp4C = M2C_FIELD(lbl_801CDAC8, f32 *, 0);
    sp40 = temp_f4;
    sp44 = temp_f2;
    sp48 = temp_f1 + ((temp_f8 * M2C_FIELD(arg2, f32 *, 0x14)) + ((temp_f6 * M2C_FIELD(arg2, f32 *, 0x2C)) + (temp_f7 * M2C_FIELD(arg2, f32 *, 0x20))));
    sp50 = M2C_FIELD(lbl_801CDAC8, f32 *, 4);
    sp54 = M2C_FIELD(lbl_801CDAC8, f32 *, 8);
    sp5C = M2C_FIELD(lbl_801CDAC8, s32 *, 0x10);
    sp58 = M2C_FIELD(lbl_801CDAC8, f32 *, 0xC);
    sp4C = sp40;
    sp50 = sp44;
    sp54 = sp48;
    sp5C = M2C_FIELD(arg0, s32 *, 0x10);
    sp60 = temp_f8;
    PSVECSubtract(&sp40, arg0, &sp1C, sp48, sp44, sp40, M2C_FIELD(lbl_801CDAC8, s32 *, 0x10), M2C_FIELD(lbl_801CDAC8, f32 *, 0xC), temp_f1, temp_f2, temp_f3, temp_f4, temp_f5, temp_f6, temp_f7, temp_f8);
    sp34 = sp1C;
    sp38 = sp20;
    sp3C = sp24;
    temp_f1_2 = PSVECMag(&sp34, sp20, sp1C);
    if (farg0 < temp_f1_2) {
        fn_8007D1B0(arg0, &sp4C, arg2, arg3, farg0);
    } else {
        sp58 = M2C_FIELD(arg0, f32 *, 0xC) + temp_f1_2;
    }
    spC = arg3 + 4;
    fn_8007ED40(&sp8, arg3, &spC, &sp4C);
    PSVECSubtract(arg1, &sp40, &sp10);
    sp28 = sp10;
    sp2C = sp14;
    sp30 = sp18;
    sp34 = sp28;
    sp38 = sp2C;
    sp3C = sp30;
    temp_f1_3 = PSVECMag(&sp34, sp14, sp10, sp2C);
    if (farg0 < temp_f1_3) {
        fn_8007D1B0(&sp4C, arg1, arg2, arg3, farg0);
        return;
    }
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (sp58 + temp_f1_3);
}

void fn_8007D3E8(void *arg0, f32 farg0) {
    s32 sp34;
    s32 spC;
    s32 sp50[6];
    s32 sp38[6];
    s32 sp30[2];
    M2C_UNK sp2C;
    M2C_UNK *sp28;
    M2C_UNK sp24;
    M2C_UNK *sp20;
    s32 sp1C;
    M2C_UNK *sp18;
    s32 sp14;
    M2C_UNK sp10;
    u8 sp8;
    f32 temp_f28;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r3_2;
    s32 var_r31;
    u32 var_r30;
    u8 *temp_r3;
    u8 *temp_r5;

    fn_8007EE30(&sp2C);
    temp_r3 = M2C_FIELD(arg0, u8 **, 8);
    temp_f30 = lbl_803519A8;
    var_r30 = 0U;
    var_r31 = 0;
    temp_f31 = lbl_803519B8;
    temp_f28 = lbl_80351998;
    M2C_FIELD(sp50, f32 *, 0x0) = M2C_FIELD(temp_r3, f32 *, 0) + ((temp_f30 * M2C_FIELD(temp_r3, f32 *, 0xC)) + ((temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x24)) + (temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x18))));
    M2C_FIELD(sp50, f32 *, 0x4) = M2C_FIELD(temp_r3, f32 *, 4) + ((temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x10)) + ((temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x28)) + (temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x1C))));
    M2C_FIELD(sp50, f32 *, 0xC) = temp_f30;
    M2C_FIELD(sp50, f32 *, 0x8) = M2C_FIELD(temp_r3, f32 *, 8) + ((temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x14)) + ((temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x2C)) + (temp_f30 * M2C_FIELD(temp_r3, f32 *, 0x20))));
    while (var_r30 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
        M2C_FIELD(sp38, f32 *, 0x0) = M2C_FIELD(sp50, f32 *, 0x0);
        M2C_FIELD(sp38, f32 *, 0x4) = M2C_FIELD(sp50, f32 *, 0x4);
        M2C_FIELD(sp38, f32 *, 0x8) = M2C_FIELD(sp50, f32 *, 0x8);
        M2C_FIELD(sp38, f32 *, 0xC) = M2C_FIELD(sp50, f32 *, 0xC);
        M2C_FIELD(sp38, u32 *, 0x10) = var_r30;
        M2C_FIELD(sp38, f32 *, 0x14) = temp_f30;
        temp_r5 = M2C_FIELD(arg0, u8 **, 8) + var_r31;
        M2C_FIELD(sp50, f32 *, 0x0) = M2C_FIELD(temp_r5, f32 *, 0) + ((temp_f31 * M2C_FIELD(temp_r5, f32 *, 0xC)) + ((temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x24)) + (temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x18))));
        M2C_FIELD(sp50, f32 *, 0x4) = M2C_FIELD(temp_r5, f32 *, 4) + ((temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x10)) + ((temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x28)) + (temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x1C))));
        M2C_FIELD(sp50, f32 *, 0xC) = temp_f28;
        M2C_FIELD(sp50, u32 *, 0x10) = var_r30;
        M2C_FIELD(sp50, f32 *, 0x14) = temp_f31;
        M2C_FIELD(sp50, f32 *, 0x8) = M2C_FIELD(temp_r5, f32 *, 8) + ((temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x14)) + ((temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x2C)) + (temp_f31 * M2C_FIELD(temp_r5, f32 *, 0x20))));
        fn_8007D1B0((float *)(s32)(sp38), (float *)(s32)(sp50), temp_r5, (long)(&sp2C), farg0);
        temp_r3_2 = var_r31 + 0x54;
        temp_r0 = var_r31 + 0x58;
        var_r30 += 1;
        var_r31 += 0x5C;
        *(M2C_FIELD(arg0, u8 **, 8) + temp_r3_2) = M2C_FIELD(sp38, f32 *, 0xC);
        *(M2C_FIELD(arg0, u8 **, 8) + temp_r0) = M2C_FIELD(sp50, f32 *, 0xC);
    }
    sp28 = sp30;
    fn_8007ED40(&sp24, &sp2C, &sp28, (s32) sp50);
    sp20 = sp30;
    sp8 = spC;
    sp1C = sp34;
    fn_8007D9A4((void *)(((s32)arg0) + 0xC), (void **)(&sp1C), (unsigned long *)(&sp20));
    M2C_FIELD(arg0, f32 *, 0x18) = M2C_FIELD(sp50, f32 *, 0xC);
    sp18 = sp30;
    sp14 = sp34;
    fn_8007EC90(&sp10, &sp2C, &sp14, &sp18);
}

void fn_8007D660(void *arg0, void *arg1, void *arg2, f32 farg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f6;
    f32 var_f1;
    s32 temp_r10;
    s32 var_r8;
    s32 var_r9;
    u32 temp_r6;
    u8 *temp_r3;
    u8 *temp_r6_2;

    var_f1 = farg0;
    var_r8 = 0;
    var_r9 = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_ERROR(/* unknown instruction: cror 0x2, 0x0, 0x2 */);
    if (var_f1 == 0.0f) {
        var_f1 = 0.0f;
    } else {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x18);
        if (temp_f0 <= var_f1) {
            var_f1 = temp_f0;
            var_r8 = var_r9;
        } else {
            while ((s32) (var_r9 - var_r8) > 1) {
                temp_r6 = var_r8 + var_r9;
                temp_r10 = (s32) ((temp_r6 >> 0x1FU) + temp_r6) >> 1;
                if (var_f1 < *(f32 *)(((u8 *)M2C_FIELD(arg0, s32 *, 0x14)) + ((temp_r10 * 0x18) + 0xC))) {
                    var_r9 = temp_r10;
                } else {
                    var_r8 = temp_r10;
                }
            }
        }
    }
    temp_r6_2 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0x14) + (var_r8 * 0x18));
    temp_r3 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(temp_r6_2, s32 *, 0x10) * 0x5C));
    temp_f1 = M2C_FIELD(temp_r6_2, f32 *, 0x14) + ((var_f1 - M2C_FIELD(temp_r6_2, f32 *, 0xC)) / (M2C_FIELD(temp_r3, f32 *, 0x58) - M2C_FIELD(temp_r3, f32 *, 0x54)));
    temp_f0_2 = temp_f1 * temp_f1;
    temp_f6 = temp_f1 * temp_f0_2;
    if (arg1 != NULL) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(temp_r3, f32 *, 0) + ((temp_f1 * M2C_FIELD(temp_r3, f32 *, 0xC)) + ((temp_f6 * M2C_FIELD(temp_r3, f32 *, 0x24)) + (temp_f0_2 * M2C_FIELD(temp_r3, f32 *, 0x18)))));
        M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(temp_r3, f32 *, 4) + ((temp_f1 * M2C_FIELD(temp_r3, f32 *, 0x10)) + ((temp_f6 * M2C_FIELD(temp_r3, f32 *, 0x28)) + (temp_f0_2 * M2C_FIELD(temp_r3, f32 *, 0x1C)))));
        M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(temp_r3, f32 *, 8) + ((temp_f1 * M2C_FIELD(temp_r3, f32 *, 0x14)) + ((temp_f6 * M2C_FIELD(temp_r3, f32 *, 0x2C)) + (temp_f0_2 * M2C_FIELD(temp_r3, f32 *, 0x20)))));
    }
    if (arg2 != NULL) {
        M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(temp_r3, f32 *, 0x30) + ((temp_f0_2 * M2C_FIELD(temp_r3, f32 *, 0x48)) + (temp_f1 * M2C_FIELD(temp_r3, f32 *, 0x3C))));
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(temp_r3, f32 *, 0x34) + ((temp_f0_2 * M2C_FIELD(temp_r3, f32 *, 0x4C)) + (temp_f1 * M2C_FIELD(temp_r3, f32 *, 0x40))));
        M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(temp_r3, f32 *, 0x38) + ((temp_f0_2 * M2C_FIELD(temp_r3, f32 *, 0x50)) + (temp_f1 * M2C_FIELD(temp_r3, f32 *, 0x44))));
    }
}

void fn_8007D7FC(void *arg0, s32 arg1, void *arg2, void *arg3, f32 *arg4) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f6;
    f32 var_f31;
    s32 var_r31;
    u32 var_r30;
    u32 var_r29;
    u8 *temp_r3;
    u8 *temp_r4;

    var_r30 = 0;
    var_f31 = PSVECSquareDistance(M2C_FIELD(arg0, s32 *, 0x14));
    var_r29 = 0;
    var_r31 = 0;
    while (var_r29 < (u32) M2C_FIELD(arg0, u32 *, 0x10)) {
        temp_f1 = PSVECSquareDistance(M2C_FIELD(arg0, s32 *, 0x14) + var_r31, arg1);
        if (temp_f1 < var_f31) {
            var_r30 = var_r29;
            var_f31 = temp_f1;
        }
        var_r29 += 1;
        var_r31 += 0x18;
    }
    temp_r4 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0x14) + (var_r30 * 0x18));
    temp_f1_2 = M2C_FIELD(temp_r4, f32 *, 0x14);
    temp_f0 = temp_f1_2 * temp_f1_2;
    temp_f6 = temp_f1_2 * temp_f0;
    temp_r3 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(temp_r4, s32 *, 0x10) * 0x5C));
    if (arg2 != NULL) {
        M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(temp_r3, f32 *, 0) + ((temp_f1_2 * M2C_FIELD(temp_r3, f32 *, 0xC)) + ((temp_f6 * M2C_FIELD(temp_r3, f32 *, 0x24)) + (temp_f0 * M2C_FIELD(temp_r3, f32 *, 0x18)))));
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(temp_r3, f32 *, 4) + ((temp_f1_2 * M2C_FIELD(temp_r3, f32 *, 0x10)) + ((temp_f6 * M2C_FIELD(temp_r3, f32 *, 0x28)) + (temp_f0 * M2C_FIELD(temp_r3, f32 *, 0x1C)))));
        M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(temp_r3, f32 *, 8) + ((temp_f1_2 * M2C_FIELD(temp_r3, f32 *, 0x14)) + ((temp_f6 * M2C_FIELD(temp_r3, f32 *, 0x2C)) + (temp_f0 * M2C_FIELD(temp_r3, f32 *, 0x20)))));
    }
    if (arg3 != NULL) {
        M2C_FIELD(arg3, f32 *, 0) = (f32) (M2C_FIELD(temp_r3, f32 *, 0x30) + ((temp_f0 * M2C_FIELD(temp_r3, f32 *, 0x48)) + (temp_f1_2 * M2C_FIELD(temp_r3, f32 *, 0x3C))));
        M2C_FIELD(arg3, f32 *, 4) = (f32) (M2C_FIELD(temp_r3, f32 *, 0x34) + ((temp_f0 * M2C_FIELD(temp_r3, f32 *, 0x4C)) + (temp_f1_2 * M2C_FIELD(temp_r3, f32 *, 0x40))));
        M2C_FIELD(arg3, f32 *, 8) = (f32) (M2C_FIELD(temp_r3, f32 *, 0x38) + ((temp_f0 * M2C_FIELD(temp_r3, f32 *, 0x50)) + (temp_f1_2 * M2C_FIELD(temp_r3, f32 *, 0x44))));
    }
    if (arg4 != NULL) {
        *arg4 = M2C_FIELD(temp_r4, f32 *, 0xC);
    }
}

void fn_8007D9A4(void *arg0, void **arg1, u32 *arg2) {
    u32 sp8;
    s32 temp_r0;
    s32 var_ctr;
    u32 *var_r3;
    u32 temp_r0_2;
    u32 temp_r4;
    u32 temp_r6;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r3;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *var_r3_2;
    u8 *var_r5;
    u8 *var_r5_2;

    var_r5 = *arg1;
    var_r4 = 0;
    while ((s32)(var_r5) != (u32) *arg2) {
        var_r5 = M2C_FIELD(var_r5, u8 **, 4);
        var_r4 += 1;
    }
    sp8 = var_r4;
    if (var_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
        if ((u32) M2C_FIELD(arg0, u32 *, 4) < var_r4) {
            var_r3 = (unsigned long *)(((s32)arg0) + 4);
        } else {
            var_r3 = &sp8;
        }
        temp_r5 = M2C_FIELD(arg0, u8 **, 8);
        var_r3_2 = temp_r5;
        temp_r6 = (unsigned long)(temp_r5 + (*var_r3 * 0x18));
        temp_r4 = (temp_r6 + 0x17) - ((s32)temp_r5);
        var_r4_2 = temp_r4 / 24U;
        if ((s32)(temp_r5) < temp_r6) {
            temp_r0 = temp_r4 / 96;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    temp_r6_2 = *arg1;
                    M2C_FIELD(var_r3_2, s32 *, 0) = (s32) M2C_FIELD(temp_r6_2, s32 *, 8);
                    M2C_FIELD(var_r3_2, s32 *, 8) = (s32) M2C_FIELD(temp_r6_2, s32 *, 0x10);
                    M2C_FIELD(var_r3_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_r6_2, f32 *, 0x14);
                    M2C_FIELD(var_r3_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r6_2, s32 *, 0x18);
                    M2C_FIELD(var_r3_2, f32 *, 0x14) = (f32) M2C_FIELD(temp_r6_2, f32 *, 0x1C);
                    temp_r6_3 = *arg1;
                    M2C_FIELD(var_r3_2, s32 *, 4) = (s32) M2C_FIELD(temp_r6_2, s32 *, 0xC);
                    *arg1 = M2C_FIELD(*arg1, u8 **, 4);
                    M2C_FIELD(var_r3_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_r6_3, s32 *, 8);
                    M2C_FIELD(var_r3_2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r6_3, s32 *, 0xC);
                    M2C_FIELD(var_r3_2, s32 *, 0x20) = (s32) M2C_FIELD(temp_r6_3, s32 *, 0x10);
                    M2C_FIELD(var_r3_2, f32 *, 0x24) = (f32) M2C_FIELD(temp_r6_3, f32 *, 0x14);
                    M2C_FIELD(var_r3_2, s32 *, 0x28) = (s32) M2C_FIELD(temp_r6_3, s32 *, 0x18);
                    M2C_FIELD(var_r3_2, f32 *, 0x2C) = (f32) M2C_FIELD(temp_r6_3, f32 *, 0x1C);
                    *arg1 = M2C_FIELD(*arg1, u8 **, 4);
                    temp_r6_4 = *arg1;
                    M2C_FIELD(var_r3_2, s32 *, 0x30) = (s32) M2C_FIELD(temp_r6_4, s32 *, 8);
                    M2C_FIELD(var_r3_2, s32 *, 0x34) = (s32) M2C_FIELD(temp_r6_4, s32 *, 0xC);
                    M2C_FIELD(var_r3_2, s32 *, 0x38) = (s32) M2C_FIELD(temp_r6_4, s32 *, 0x10);
                    M2C_FIELD(var_r3_2, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r6_4, f32 *, 0x14);
                    M2C_FIELD(var_r3_2, s32 *, 0x40) = (s32) M2C_FIELD(temp_r6_4, s32 *, 0x18);
                    M2C_FIELD(var_r3_2, f32 *, 0x44) = (f32) M2C_FIELD(temp_r6_4, f32 *, 0x1C);
                    *arg1 = M2C_FIELD(*arg1, u8 **, 4);
                    temp_r6_5 = *arg1;
                    M2C_FIELD(var_r3_2, s32 *, 0x48) = (s32) M2C_FIELD(temp_r6_5, s32 *, 8);
                    M2C_FIELD(var_r3_2, s32 *, 0x4C) = (s32) M2C_FIELD(temp_r6_5, s32 *, 0xC);
                    M2C_FIELD(var_r3_2, s32 *, 0x50) = (s32) M2C_FIELD(temp_r6_5, s32 *, 0x10);
                    M2C_FIELD(var_r3_2, f32 *, 0x54) = (f32) M2C_FIELD(temp_r6_5, f32 *, 0x14);
                    M2C_FIELD(var_r3_2, s32 *, 0x58) = (s32) M2C_FIELD(temp_r6_5, s32 *, 0x18);
                    M2C_FIELD(var_r3_2, f32 *, 0x5C) = (f32) M2C_FIELD(temp_r6_5, f32 *, 0x1C);
                    var_r3_2 += 0x60;
                    *arg1 = M2C_FIELD(*arg1, u8 **, 4);
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r4_2 &= 3;
                if (var_r4_2 != 0) {
                    goto block_11;
                }
            } else {
block_11:
                var_ctr_2 = var_r4_2;
                do {
                    temp_r6_6 = *arg1;
                    M2C_FIELD(var_r3_2, s32 *, 0) = (s32) M2C_FIELD(temp_r6_6, s32 *, 8);
                    M2C_FIELD(var_r3_2, s32 *, 4) = (s32) M2C_FIELD(temp_r6_6, s32 *, 0xC);
                    M2C_FIELD(var_r3_2, s32 *, 8) = (s32) M2C_FIELD(temp_r6_6, s32 *, 0x10);
                    M2C_FIELD(var_r3_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_r6_6, f32 *, 0x14);
                    M2C_FIELD(var_r3_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r6_6, s32 *, 0x18);
                    M2C_FIELD(var_r3_2, f32 *, 0x14) = (f32) M2C_FIELD(temp_r6_6, f32 *, 0x1C);
                    var_r3_2 += 0x18;
                    *arg1 = M2C_FIELD(*arg1, u8 **, 4);
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        if (sp8 < (temp_r0_2 = M2C_FIELD((s32)arg0, u32 *, 4))) {
            temp_r5_2 = M2C_FIELD(arg0, u8 **, 8) + (temp_r0_2 * 0x18);
            var_ctr_3 = (u32) ((temp_r5_2 + 0x17) - var_r3_2) / 24U;
            if (var_r3_2 < temp_r5_2) {
                do {
                    var_ctr_3 -= 1;
                } while (var_ctr_3 != 0);
            }
            M2C_FIELD((s32)arg0, u32 *, 4) = sp8;
            return;
        }
        if (temp_r0_2 < sp8) {
            while ((s32)((temp_r5_3 = *arg1)) != (u32) *arg2) {
                if (var_r3_2 != NULL) {
                    M2C_FIELD(var_r3_2, s32 *, 0) = (s32) M2C_FIELD(temp_r5_3, s32 *, 8);
                    M2C_FIELD(var_r3_2, s32 *, 4) = (s32) M2C_FIELD(temp_r5_3, s32 *, 0xC);
                    M2C_FIELD(var_r3_2, s32 *, 8) = (s32) M2C_FIELD(temp_r5_3, s32 *, 0x10);
                    M2C_FIELD(var_r3_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_r5_3, f32 *, 0x14);
                    M2C_FIELD(var_r3_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r5_3, s32 *, 0x18);
                    M2C_FIELD(var_r3_2, f32 *, 0x14) = (f32) M2C_FIELD(temp_r5_3, f32 *, 0x1C);
                }
                var_r3_2 += 0x18;
                *arg1 = M2C_FIELD(*arg1, u8 **, 4);
                M2C_FIELD((s32)arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
            }
        }
    } else {
        if (var_r4 > 0x0AAAAAAAU) {
            fprintf((u8 *)__files + 0xA0, lbl_80223E48, __files);
            abort();
        }
        fn_8007EBF4(arg0);
        if ((u8 *) M2C_FIELD(arg0, u8 **, 8) != NULL) {
            __dl__FPv();
            M2C_FIELD(arg0, u8 **, 8) = NULL;
            M2C_FIELD(arg0, u32 *, 0) = 0U;
        }
        temp_r3 = __nw__FUl(sp8 * 0x18);
        if (temp_r3 == NULL) {
            fprintf((u8 *)__files + 0xA0, lbl_80223E68, __files);
            abort();
        }
        M2C_FIELD(arg0, u8 **, 8) = temp_r3;
        M2C_FIELD(arg0, u32 *, 0) = sp8;
        var_r5_2 = M2C_FIELD(arg0, u8 **, 8);
        while ((s32)((temp_r4_2 = *arg1)) != (u32) *arg2) {
            if (var_r5_2 != NULL) {
                M2C_FIELD(var_r5_2, s32 *, 0) = (s32) M2C_FIELD(temp_r4_2, s32 *, 8);
                M2C_FIELD(var_r5_2, s32 *, 4) = (s32) M2C_FIELD(temp_r4_2, s32 *, 0xC);
                M2C_FIELD(var_r5_2, f32 *, 0x14) = (f32) M2C_FIELD(temp_r4_2, f32 *, 0x1C);
                M2C_FIELD(var_r5_2, s32 *, 8) = (s32) M2C_FIELD(temp_r4_2, s32 *, 0x10);
                M2C_FIELD(var_r5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_r4_2, f32 *, 0x14);
                M2C_FIELD(var_r5_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4_2, s32 *, 0x18);
            }
            var_r5_2 += 0x18;
            *arg1 = M2C_FIELD(*arg1, u8 **, 4);
            M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
        }
    }
}

void fn_8007DD80(void *arg0, u32 arg1, u32 arg2, u32 arg3, M2C_UNK arg_sp0) {
    u32 sp8[3];
    f32 temp_f0;
    s32 temp_r3_2;
    u8 temp_r9;
    u32 temp_r0;
    s8 temp_r10;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r4;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r0;
    u32 var_r10;
    u32 var_r11;
    s32 var_r12;
    s32 var_r26;
    u32 var_r30;
    u32 var_r3_2;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r5;
    u32 var_r9;
    u8 *var_r3;

    var_r30 = arg2;
    if (var_r30 != 0) {
        if ((var_r30 > 0x02C8590BU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x02C8590B - var_r30))) {
            fprintf((u8 *)__files + 0xA0, lbl_80223E84, __files);
            abort();
        }
        temp_r3 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r3 + var_r30;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r5 = arg3;
            var_r4 = M2C_FIELD(arg0, u32 *, 8) + (temp_r3 * 0x5C);
            temp_r10 = (var_r4 - arg1) / 92;
            if (var_r30 > temp_r10) {
                var_r9 = var_r4;
                while (1) {
                    if (var_r30 > temp_r10) {
                        if (var_r9 != 0) {
                            M2C_STRUCT_COPY((void *)(var_r9), (const void *)(arg3), 0x5C);
                        }
                        var_r9 += 0x5C;
                        var_r30 -= 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        continue;
                    }
                    break;
                }
                var_r10 = arg1;
                while (1) {
                    if (var_r10 < var_r4) {
                        if (var_r9 != 0) {
                            M2C_STRUCT_COPY((void *)(var_r9), (const void *)(var_r10), 0x5C);
                        }
                        var_r10 += 0x5C;
                        var_r9 += 0x5C;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        continue;
                    }
                    break;
                }
            } else {
                temp_r9 = var_r30 * 0x5C;
                var_r12 = var_r4;
                var_r11 = var_r4 - temp_r9;
                while (var_r11 < var_r4) {
                    if (var_r12 != 0) {
                        M2C_STRUCT_COPY((void *)(var_r12), (const void *)(var_r11), 0x5C);
                    }
                    var_r11 += 0x5C;
                    var_r12 += 0x5C;
                    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                }
                temp_r3_2 = (temp_r10 - var_r30) * 0x5C;
                if (((u32) (var_r4 - temp_r3_2) <= arg3) && (arg3 < var_r4)) {
                    var_r5 += temp_r9;
                }
                var_r3 = (unsigned char *)(arg1 + temp_r3_2);
                var_ctr = (u32) ((var_r3 + 0x5B) - arg1) / 92U;
                if ((s32)(var_r3) > arg1) {
                    do {
                        M2C_STRUCT_COPY((void *)(var_r4), var_r3, 0x54);
                        M2C_FIELD(var_r4, f32 *, -8) = (f32) M2C_FIELD(var_r3, f32 *, -8);
                        temp_f0 = M2C_FIELD(var_r3, f32 *, -4);
                        var_r3 -= 0x5C;
                        M2C_FIELD(var_r4, f32 *, -4) = temp_f0;
                        var_r4 -= 0x5C;
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
            }
            var_r4_2 = arg1;
            var_ctr_2 = var_r30;
            if (var_r30 != 0) {
                do {
                    M2C_STRUCT_COPY((void *)(var_r4_2), (const void *)(var_r5), 0x54);
                    M2C_FIELD(var_r4_2, f32 *, 0x54) = (f32) M2C_FIELD(var_r5, f32 *, 0x54);
                    M2C_FIELD(var_r4_2, f32 *, 0x58) = (f32) M2C_FIELD(var_r5, f32 *, 0x58);
                    var_r4_2 += 0x5C;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        } else {
            var_r0 = 1;
            sp8[0] = 0;
            sp8[1] = 0;
            sp8[2] = 0;
            temp_r3_3 = M2C_FIELD(arg0, u32 *, 0);
            if (temp_r3_3 != 0) {
                var_r0 = temp_r3_3;
            }
            var_r26 = var_r0;
            while (temp_r4 > var_r26) {
                if (var_r26 < 0x01642C85U) {
                    var_r26 *= 2;
                } else {
                    var_r26 = 0x02C8590B;
                }
            }
            temp_r3_4 = (unsigned long)(__nw__FUl(var_r26 * 0x5C));
            if (temp_r3_4 == 0) {
                fprintf((u8 *)__files + 0xA0, lbl_80223E68, __files);
                abort();
            }
            sp8[2] = temp_r3_4;
            var_r3_2 = temp_r3_4;
            sp8[0] = var_r26;
            var_r4_3 = M2C_FIELD(arg0, u32 *, 8);
            temp_r0 = var_r4_3 + (M2C_FIELD(arg0, u32 *, 4) * 0x5C);
            while (var_r4_3 < arg1) {
                if (var_r3_2 != 0) {
                    M2C_STRUCT_COPY((void *)(var_r3_2), (const void *)(var_r4_3), 0x5C);
                }
                var_r4_3 += 0x5C;
                var_r3_2 += 0x5C;
                sp8[1] += 1;
            }
            while (var_r30 != 0) {
                if (var_r3_2 != 0) {
                    M2C_STRUCT_COPY((void *)(var_r3_2), (const void *)(arg3), 0x5C);
                }
                var_r3_2 += 0x5C;
                var_r30 -= 1;
                sp8[1] += 1;
            }
            while (var_r4_3 < temp_r0) {
                if (var_r3_2 != 0) {
                    M2C_STRUCT_COPY((void *)(var_r3_2), (const void *)(var_r4_3), 0x5C);
                }
                var_r4_3 += 0x5C;
                var_r3_2 += 0x5C;
                sp8[1] += 1;
            }
            if (sp8 != arg0) {
                temp_r3_5 = sp8[0];
                sp8[0] = M2C_FIELD(arg0, u32 *, 0);
                M2C_FIELD(arg0, u32 *, 0) = temp_r3_5;
                temp_r3_6 = sp8[2];
                sp8[2] = M2C_FIELD(arg0, u32 *, 8);
                M2C_FIELD(arg0, u32 *, 8) = temp_r3_6;
                temp_r3_7 = sp8[1];
                sp8[1] = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = temp_r3_7;
            }
            fn_8007EB94((unsigned long)(sp8), -1);
        }
    }
}
