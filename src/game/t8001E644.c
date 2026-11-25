/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern f32 lbl_803514B4;
extern f32 lbl_803514B8;
M2C_UNK fn_80017034();
u8 fn_8002BB24(s32);
f32 fn_800711C0(f32, f32);
f32 method_getAspect(s32);
f64 tan(f32);
extern s32 lbl_8031EA64;
extern s32 lbl_803504F0;
extern f32 lbl_803514A8;
extern f64 lbl_803514C0;
extern f64 lbl_803514C8;
extern f32 lbl_803514D0;
extern f32 lbl_803514D4;
extern f64 lbl_803514D8;
extern f64 lbl_803514E0;
extern f32 lbl_803514E8;
f32 *fn_80016CB8(void *);
M2C_UNK fn_80016FAC(void *, f32 *);
f32 fn_8007119C();
M2C_UNK fn_80075574(s32 *, f32 *, f32 *);
s32 *FindObjectByID();
s32 *fn_800A716C(s32, M2C_UNK);
M2C_UNK PSMTXMultVec();
M2C_UNK PSVECSubtract(f32 *, f32 *, M2C_UNK *, f32, f32, f32, f32);
M2C_UNK PSVECNormalize(M2C_UNK *, M2C_UNK *);
f32 fn_800CC960(f32 *);
f32 PSVECDotProduct(f32 *, f32 *);
extern f32 lbl_803514EC;
extern f32 lbl_803514F0;
extern f32 lbl_803514F4;
extern f32 lbl_803514F8;
extern f32 lbl_80351500;
extern f32 lbl_80351504;
extern f32 lbl_80351508;
extern f32 lbl_8035150C;
extern f32 lbl_80351510;
extern f32 lbl_80351514;
extern f32 lbl_80351518;
extern f32 lbl_8035151C;
extern f32 lbl_80351520;
extern f32 lbl_80351524;
extern f32 lbl_80351528;
extern f32 lbl_8035152C;
extern f32 lbl_80351530;
extern f32 lbl_80351534;
extern f32 lbl_80351538;
extern f32 lbl_8035153C;
extern f32 lbl_80351540;
extern f32 lbl_80351544;
extern f32 lbl_80351548;
extern f32 lbl_8035154C;
extern f32 lbl_80351550;
extern f32 lbl_80351554;
extern f32 lbl_80351558;
extern f32 lbl_8035155C;
s32 fn_8001741C(void *);
u8 IsDialogShown(s32);
f32 PadGetNormalStickX(M2C_UNK);
f32 PadGetNormalStickY(M2C_UNK);
f32 PadGetSubStickX(M2C_UNK);
f32 PadGetSubStickY(M2C_UNK);
f32 HSD_CObjGetFov(s32);
extern f32 lbl_80351560;
extern f32 lbl_80351564;
s32 __nw__FUl();
M2C_UNK fn_80020B20(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_80020B40(s32, M2C_UNK *, M2C_UNK *);
M2C_UNK fn_80020D4C(s32, M2C_UNK *, M2C_UNK *);
M2C_UNK fn_80020F58(s32, M2C_UNK *, M2C_UNK *);
extern s32 lbl_803504B8;
extern s32 lbl_803504BC;
extern s32 lbl_803504C0;
extern s8 lbl_803504C4;
M2C_UNK fn_80020700();
M2C_UNK fn_80020A64(M2C_UNK *, s32, s32 *);
M2C_UNK __dl__FPv(void **);
M2C_UNK string_dtor(void **, M2C_UNK);
M2C_UNK string_ctor_cstr(void **, M2C_UNK *, M2C_UNK *);
M2C_UNK fn_8001D708(void **, s32, s32);
M2C_UNK fn_8002082C(void **, s32, void **);
M2C_UNK string_assign(void **, void **);
M2C_UNK fn_80020E54(void **, s32, void **);
s32 *fn_800A13DC(s32);
s32 strlen(s32);
extern M2C_UNK lbl_80221D48;
M2C_UNK fn_80020764(void **, s32, void **);
M2C_UNK fn_80020C48(void **, s32, void **);
s32 *fn_8009A314(s32);
M2C_UNK fn_80020A10(void **);
M2C_UNK fn_80020B60();
M2C_UNK fn_80020D6C();
M2C_UNK fn_800CDD74(s32, M2C_UNK *);
extern M2C_UNK lbl_802C0208;
s32 DVDClose();
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK *get_up_vector_for_viewing_mtx_inner(M2C_UNK);
s32 fn_80025444(s32);
s32 HeapAllocOrPanic(s32);
M2C_UNK OSPanic(M2C_UNK *, M2C_UNK, M2C_UNK *);
s32 strncmp(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK lbl_80221D54;
extern M2C_UNK lbl_8034E778;
extern M2C_UNK lbl_8034E780;
extern s32 arg_sp14;

void fn_8001E644(void *arg0, f32 *arg1, f32 *arg2);
void fn_8001E658(void *arg0, u8 arg1, u8 arg2);
void fn_8001E6D0(void *arg0);
void fn_8001E6DC(f32 *arg1, f32 *arg2);
void fn_8001E6F0(void *arg0, void *arg1, f32 farg0, f32 farg1);
s32 fn_8001EB5C(void *arg0, s32 arg1, void *arg2, f32 farg0, f32 farg1);
void fn_8001F5D8(void *arg0, s32 arg1);
void fn_8001F818(void);
s32 fn_8001F89C(void *arg0);
void **fn_8001FA14(void **arg0, s16 arg1);
void fn_8001FAAC(s32 arg0, s32 arg1);
void fn_8001FAE8(s32 **arg0, s32 arg2, s32 arg3);
void fn_8001FCC0(s32 arg0, s32 arg1);
void fn_8001FCFC(s32 **arg0, s32 arg2, s32 arg3);
void GetMotionEndFrame(s32 arg0, s32 arg1);
void fn_8001FF08(s32 **arg0, s32 arg1, s32 arg2);
void fn_8001FFF4(s32 **arg0, s32 arg1);
void fn_80020054(s32 arg0);
void fn_8002007C(s32 arg0, s32 arg1);
void fn_80020108(void *arg0);
s32 IsModelLoaded(s32 arg0);
void fn_800202C0(void);
void fn_800202E4(void *arg0);
void fn_80020358(s32 arg0, void *arg1);
void ReadBmp(void *arg0, s32 arg1);

void fn_8001E644(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x20);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x24);
}

void fn_8001E658(void *arg0, u8 arg1, u8 arg2) {
    if ((((u8) M2C_FIELD(arg0, u8 *, 0x3C) == 0) && (arg1 != 0)) || (((u8) M2C_FIELD(arg0, u8 *, 0x3D) == 0) && (arg2 != 0))) {
        fn_8001E6D0(arg0);
    }
    M2C_FIELD(arg0, u8 *, 0x3C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x3D) = arg2;
}

void fn_8001E6D0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x40) = 1;
}

void fn_8001E6DC(f32 *arg1, f32 *arg2) {
    *arg1 = 4.0f;
    *arg2 = 3.0f;
}

void fn_8001E6F0(void *arg0, void *arg1, f32 farg0, f32 farg1) {
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23;
    f32 temp_f26_2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f1;
    f32 temp_f26;
    f32 var_f25;
    f32 var_f24;
    f32 var_f23;
    f32 var_f22;

    temp_f31 = lbl_803514B8 * method_getAspect(M2C_FIELD(arg1, s32 *, 0x60));
    temp_f30 = (f32) -(((f64) M2C_FIELD(arg0, f32 *, 0x20) * lbl_803514C0 * (f64) temp_f31) - (f64) temp_f31);
    temp_f29 = (f32) -((((f64) M2C_FIELD(arg0, f32 *, 0x24) / lbl_803514C8) * (f64) lbl_803514B8) - (f64) lbl_803514B8);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x40) != 0) {
        temp_f0 = -temp_f30;
        M2C_FIELD(arg0, u8 *, 0x40) = 0U;
        temp_f1 = M2C_FIELD(arg0, f32 *, 8);
        if (temp_f1 < temp_f0) {
            M2C_FIELD(arg0, f32 *, 8) = temp_f0;
        } else if (temp_f30 < temp_f1) {
            M2C_FIELD(arg0, f32 *, 8) = temp_f30;
        }
        temp_f0_2 = -temp_f29;
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0xC);
        if (temp_f1_2 < temp_f0_2) {
            M2C_FIELD(arg0, f32 *, 0xC) = temp_f0_2;
        } else if (temp_f29 < temp_f1_2) {
            M2C_FIELD(arg0, f32 *, 0xC) = temp_f29;
        }
    }
    temp_f27 = M2C_FIELD(arg0, f32 *, 8);
    temp_f26 = M2C_FIELD(arg0, f32 *, 0xC);
    var_f25 = temp_f27;
    var_f24 = temp_f26;
    temp_f28 = M2C_FIELD(arg0, f32 *, 0x1C);
    if ((f32) fabs(farg0) > lbl_803514D4) {
        var_f25 = temp_f27;
        var_f25 += (farg0 * lbl_803514D0);
    }
    if ((f32) fabs(farg1) > lbl_803514D4) {
        var_f24 += farg1 * lbl_803514D0;
    }
    if (lbl_8031EA64 & 8) {
        var_f24 = (f32) ((f64) var_f24 + lbl_803514D8);
    }
    if (lbl_8031EA64 & 4) {
        var_f24 = (f32) ((f64) var_f24 - lbl_803514D8);
    }
    if (lbl_8031EA64 & 2) {
        var_f25 = (f32) ((f64) var_f25 + lbl_803514E0);
    }
    if (lbl_8031EA64 & 1) {
        var_f25 = (f32) ((f64) var_f25 - lbl_803514E0);
    }
    var_f22 = lbl_803514A8;
    var_f23 = var_f22;
    if (fn_8002BB24(lbl_803504F0) == 0) {
        M2C_ERROR(/* unknown instruction: cror eq, lt, eq */);
        if (((f32) fabs(temp_f27) == temp_f30) && ((f32) fabs(var_f25) > temp_f30)) {
            if (var_f25 > temp_f27) {
                var_f23 = var_f25 - temp_f30;
                var_f25 = temp_f30;
            } else {
                var_f23 = var_f25 + temp_f30;
                var_f25 = -temp_f30;
            }
        }
        M2C_ERROR(/* unknown instruction: cror eq, lt, eq */);
        if (((f32) fabs(temp_f26) == temp_f29) && ((f32) fabs(var_f24) > temp_f29)) {
            if (var_f24 > temp_f26) {
                var_f22 = var_f24 - temp_f29;
                var_f24 = temp_f29;
            } else {
                var_f22 = var_f24 + temp_f29;
                var_f24 = -temp_f29;
            }
        }
    }
    if (lbl_803514A8 == var_f23) {
        sp8 = lbl_803514A8;
    } else {
        temp_f26_2 = fn_800711C0(temp_f30, temp_f28);
        temp_f1_3 = fn_800711C0(var_f23 + var_f25, temp_f28);
        sp8 = temp_f1_3;
        if (var_f23 > lbl_803514A8) {
            var_f1 = (f32) temp_f1_3 - temp_f26_2;
        } else {
            var_f1 = (f32) temp_f1_3 + temp_f26_2;
        }
        sp8 = var_f1;
        sp8 = -(f32) var_f1;
    }
    if (lbl_803514A8 == var_f22) {
        spC = lbl_803514A8;
    } else {
        temp_f23 = fn_800711C0(temp_f29, temp_f28);
        temp_f1_4 = fn_800711C0(var_f22 + var_f24, temp_f28);
        spC = temp_f1_4;
        if (var_f22 > lbl_803514A8) {
            spC = (f32) temp_f1_4;
            spC -= temp_f23;
        } else {
            spC = (f32) temp_f1_4;
            spC += temp_f23;
        }
    }
    if ((lbl_803514A8 != spC) || (lbl_803514A8 != sp8)) {
        if ((u8) M2C_FIELD(arg0, u8 *, 0x3D) == 0) {
            fn_80017034(arg1, &spC, &sp8);
        }
        temp_f22 = (f32) fabs(sp8);
        if (temp_f22 > lbl_803514E8) {
            temp_f2 = (f32) (((f64) temp_f28 * tan(temp_f22 + fn_800711C0(temp_f30, temp_f28))) - (f64) temp_f30);
            var_f25 += (-sp8 >= 0.0f) ? temp_f2 : -temp_f2;
        }
        temp_f22_2 = (f32) fabs(spC);
        if (temp_f22_2 > lbl_803514E8) {
            temp_f2_2 = (f32) (((f64) temp_f28 * tan(temp_f22_2 + fn_800711C0(temp_f29, temp_f28))) - (f64) temp_f29);
            var_f24 += (-spC >= 0.0f) ? -temp_f2_2 : temp_f2_2;
        }
    }
    temp_f2_3 = ((var_f25 - temp_f31) >= 0.0f) ? temp_f31 : var_f25;
    temp_f4 = -temp_f31;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (((temp_f4 - temp_f2_3) >= 0.0f) ? temp_f4 : temp_f2_3);
    temp_f5 = -lbl_803514B8;
    temp_f3 = ((var_f24 - lbl_803514B8) >= 0.0f) ? lbl_803514B8 : var_f24;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (((temp_f5 - temp_f3) >= 0.0f) ? temp_f5 : temp_f3);
}

s32 fn_8001EB5C(void *arg0, s32 arg1, void *arg2, f32 farg0, f32 farg1) {
    s32 sp5C;
    s32 sp38;
    s32 sp3C;
    s32 sp20;
    s32 sp54;
    s32 sp50;
    f32 sp64[3];
    f32 sp58[3];
    f32 sp4C[3];
    f32 sp40[3];
    f32 sp34[3];
    f32 sp28[3];
    s32 sp1C[3];
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 *temp_r30;
    f32 *temp_r30_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f28_3;
    f32 temp_f28_4;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_14;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f4_9;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 var_f28;
    f32 var_f28_2;
    f32 var_f28_3;
    f32 var_f29;
    f32 var_f29_2;
    f32 var_f31;
    f32 var_f3;
    f32 var_f4;
    s32 *var_r29;
    s32 temp_cr0_gt;
    u8 var_r0;

    temp_f31 = lbl_803514B8 * method_getAspect(M2C_FIELD(arg2, s32 *, 0x60));
    temp_f30 = -((lbl_803514EC * temp_f31) - temp_f31);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r29 = fn_800A716C(arg1, 0x19);
    } else {
        var_r29 = FindObjectByID();
        if (var_r29 == NULL) {
            var_r29 = fn_800A716C(arg1, 0x19);
        }
    }
    if (var_r29 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) *var_r29;
        sp64[0] = M2C_FIELD(arg0, f32 *, 8);
        sp64[1] = M2C_FIELD(arg0, f32 *, 0xC);
        sp64[2] = -M2C_FIELD(arg0, f32 *, 0x1C);
        temp_r30 = fn_80016CB8(arg2);
        fn_80075574(var_r29, sp4C, &sp18);
        sp40[1] = sp50;
        sp40[0] = sp4C[0];
        sp40[2] = sp54;
        sp40[1] = -((lbl_803514F0 * sp18) - sp50);
        sp28[0] = sp4C[0];
        sp28[1] = sp50;
        sp28[2] = sp54;
        PSMTXMultVec(temp_r30, ((s32)arg0) + 0x30, sp34, lbl_803514F0, sp4C[0], sp50, sp54);
        M2C_FIELD(arg0, f32 *, 0x30) = sp40[0];
        M2C_FIELD(arg0, f32 *, 0x34) = sp40[1];
        M2C_FIELD(arg0, f32 *, 0x38) = sp40[2];
        PSMTXMultVec(temp_r30, sp40, sp40);
        PSMTXMultVec(temp_r30, sp28, sp28);
        temp_f28 = fn_800CC960(sp40);
        temp_f29 = fn_800CC960(sp64) * temp_f28;
        temp_f28_2 = PSVECDotProduct(sp64, sp40);
        temp_f29_2 = fn_8007119C(temp_f29) * temp_f28_2;
        if ((temp_f29_2 < lbl_803514A8) || (temp_f4 = temp_f29_2 * temp_f29_2, temp_f1 = M2C_FIELD(arg0, f32 *, 0x1C), temp_f1_2 = (lbl_803514F4 - temp_f4) * (temp_f1 * temp_f1), ((temp_f1_2 > (lbl_803514F8 * temp_f4)) != 0))) {
            M2C_FIELD(arg0, u8 *, 0x3F) = 0U;
        } else if ((temp_f29_2 > lbl_803514A8) && (temp_f1_2 < (lbl_803514B4 * temp_f4))) {
            M2C_FIELD(arg0, u8 *, 0x3F) = 1U;
        }
        temp_f28_3 = ((sp64[2] * sp64[2]) + (sp64[0] * sp64[0])) * ((sp40[2] * sp40[2]) + (sp40[0] * sp40[0]));
        fn_8007119C(temp_f28_3, sp64[2], sp40[2]);
        fn_8007119C(temp_f28_3);
        fn_80016FAC(arg2, sp58);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
            var_f29 = lbl_803514A8;
            var_f28 = var_f29;
            if (sp40[2] < var_f29) {
                temp_f4_2 = M2C_FIELD(arg0, f32 *, 0x1C) / -sp40[2];
                var_f29 = (sp40[0] * temp_f4_2) - M2C_FIELD(arg0, f32 *, 8);
                var_f28 = (sp40[1] * temp_f4_2) - M2C_FIELD(arg0, f32 *, 0xC);
            } else {
                fn_80016FAC(arg2, sp58);
                if ((u32) ((u32) M2C_ERROR(/* unknown instruction: mfcr $r3 */) >> 0x1FU) == 0) {
                    temp_f4_3 = -M2C_FIELD(temp_r30, f32 *, 0x28);
                    temp_f2 = (temp_f4_3 * sp4C[0]) - (-M2C_FIELD(temp_r30, f32 *, 0x20) * sp54);
                    var_f29 = (temp_f2 >= 0.0f) ? lbl_80351500 : lbl_803514F4;
                    PSVECSubtract(sp4C, sp58, sp1C, lbl_80351500, temp_f2, sp4C[0], temp_f4_3);
                    PSVECNormalize(sp1C, sp1C);
                    if ((f32) fabs(sp20 - sp5C) > lbl_80351504) {
                        if (sp20 < sp5C) {
                            var_f28 = lbl_80351508;
                        } else {
                            var_f28 = lbl_8035150C;
                        }
                    }
                }
            }
            if (((var_f29 * var_f29) + (var_f28 * var_f28)) > lbl_80351510) {
                temp_f0 = lbl_803514F0 * fn_8007119C();
                var_f29 *= temp_f0;
                var_f28 *= temp_f0;
            }
            sp14 = lbl_803514A8;
            sp10 = lbl_803514A8;
            temp_f1_3 = M2C_FIELD(arg0, f32 *, 8);
            if (!((temp_f1_3 * var_f29) < lbl_803514A8)) {
                var_f3 = M2C_FIELD(arg0, f32 *, 0x28);
                if (((f32) fabs(temp_f1_3) >= (temp_f30 - ((lbl_80351514 * temp_f31) / lbl_80351518))) && ((f32) fabs(var_f3) < (f32) fabs(var_f29))) {
                    temp_f4_4 = ((var_f29 >= 0.0f) ? lbl_803514F4 : -lbl_803514F4) * lbl_8035151C;
                    temp_f0_2 = var_f3 + temp_f4_4;
                    var_f3 += temp_f4_4 * lbl_8035150C;
                    M2C_FIELD(arg0, f32 *, 0x28) = temp_f0_2;
                }
                temp_f0_3 = M2C_FIELD(arg0, f32 *, 8);
                temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x1C);
                var_f29 -= var_f3;
                sp14 = (-var_f3 * temp_f2_2) / ((temp_f2_2 * temp_f2_2) + (temp_f0_3 * temp_f0_3));
            }
            temp_f2_3 = M2C_FIELD(arg0, f32 *, 0xC);
            if (((f32) fabs(temp_f2_3) >= lbl_80351520) && ((temp_f2_3 * var_f28) > lbl_803514A8)) {
                temp_f2_4 = M2C_FIELD(arg0, f32 *, 0x1C);
                sp10 = (var_f28 * temp_f2_4) / ((temp_f2_4 * temp_f2_4) + (temp_f2_3 * temp_f2_3));
            }
            fn_80017034(arg2, &sp10, &sp14);
            temp_f3 = -temp_f30;
            temp_f2_5 = M2C_FIELD(arg0, f32 *, 8) + var_f29;
            temp_f4_5 = -lbl_80351520;
            temp_f2_6 = ((temp_f2_5 - temp_f30) >= 0.0f) ? temp_f30 : temp_f2_5;
            M2C_FIELD(arg0, f32 *, 8) = (f32) (((temp_f3 - temp_f2_6) >= 0.0f) ? temp_f3 : temp_f2_6);
            temp_f2_7 = M2C_FIELD(arg0, f32 *, 0xC) + var_f28;
            temp_f1_4 = ((temp_f2_7 - lbl_80351520) >= 0.0f) ? lbl_80351520 : temp_f2_7;
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (((temp_f4_5 - temp_f1_4) >= 0.0f) ? temp_f4_5 : temp_f1_4);
        } else {
            var_f28_2 = lbl_803514A8;
            var_f31 = var_f28_2;
            if ((sp40[2] < var_f28_2) && (sp3C < var_f28_2)) {
                temp_f5 = M2C_FIELD(arg0, f32 *, 0x1C);
                temp_f4_6 = M2C_FIELD(arg0, f32 *, 0x28);
                temp_f6 = temp_f5 * (sp40[0] / -sp40[2]);
                temp_f5_2 = temp_f6 - (temp_f5 * (sp34[0] / -sp3C));
                if ((temp_f6 * (temp_f5_2 - temp_f4_6)) > var_f28_2) {
                    if ((f32) fabs(temp_f6) < lbl_80351524) {
                        if ((f32) fabs(temp_f4_6) > lbl_80351528) {
                            var_f28_2 = lbl_8035152C * (lbl_80351530 * -(temp_f4_6 - temp_f5_2)) * lbl_803514D4;
                        } else {
                            var_f28_2 = lbl_8035152C * (lbl_80351530 * -temp_f4_6) * lbl_803514D4;
                        }
                    } else {
                        var_f28_2 = lbl_80351534;
                        if (temp_f5_2 < temp_f4_6) {
                            var_f28_2 = -var_f28_2;
                        }
                    }
                } else {
                    temp_f2_8 = temp_f4_6 - temp_f5_2;
                    if (((f32) fabs(temp_f6) > lbl_80351524) && ((temp_f6 / temp_f2_8) < lbl_80351538)) {
                        temp_cr0_gt = temp_f2_8 > var_f28_2;
                        var_f28_2 = lbl_8035153C;
                        if (temp_cr0_gt != 0) {
                            var_f28_2 = -var_f28_2;
                        }
                    }
                    if ((f32) fabs(temp_f6) < lbl_80351524) {
                        temp_f2_9 = M2C_FIELD(arg0, f32 *, 0x28);
                        if ((f32) fabs(temp_f2_9) > lbl_80351528) {
                            var_f28_2 = lbl_8035152C * (lbl_80351530 * -(temp_f2_9 - temp_f5_2)) * lbl_803514D4;
                        } else {
                            var_f28_2 = lbl_8035152C * (lbl_80351530 * -temp_f2_9) * lbl_803514D4;
                        }
                    }
                }
                temp_f5_3 = M2C_FIELD(arg0, f32 *, 0x1C);
                temp_f6_2 = M2C_FIELD(arg0, f32 *, 0x2C);
                temp_f7 = temp_f5_3 * (sp40[1] / -sp40[2]);
                temp_f5_4 = temp_f7 - (temp_f5_3 * (sp38 / -sp3C));
                temp_f7_2 = temp_f7 + lbl_8035150C;
                if ((temp_f7_2 * (temp_f5_4 - temp_f6_2)) > lbl_803514A8) {
                    temp_f2_10 = (f32) fabs(temp_f7_2);
                    if (temp_f2_10 < lbl_8035153C) {
                        if ((f32) fabs(temp_f6_2) > lbl_80351528) {
                            var_f31 = (lbl_80351540 * (lbl_80351504 * -(temp_f6_2 - temp_f5_4))) / lbl_80351544;
                        } else {
                            var_f31 = (lbl_80351540 * (lbl_80351504 * -temp_f6_2)) / lbl_80351544;
                        }
                    } else {
                        var_f31 = ((temp_f2_10 - lbl_80351548) >= 0.0f) ? lbl_8035150C : lbl_80351524;
                        if (temp_f5_4 < temp_f6_2) {
                            var_f31 = -var_f31;
                        }
                    }
                } else {
                    temp_f2_11 = temp_f6_2 - temp_f5_4;
                    temp_f5_5 = temp_f7_2 / temp_f2_11;
                    temp_f1_5 = (f32) fabs(temp_f7_2);
                    if (temp_f1_5 < lbl_8035153C) {
                        if ((f32) fabs(temp_f6_2) > lbl_80351528) {
                            var_f31 = (lbl_80351540 * (lbl_80351504 * -temp_f2_11)) / lbl_80351544;
                        } else {
                            var_f31 = (lbl_80351540 * (lbl_80351504 * -temp_f6_2)) / lbl_80351544;
                        }
                    } else if (temp_f5_5 < lbl_80351538) {
                        var_f31 = lbl_8035150C;
                        if (temp_f2_11 > lbl_803514A8) {
                            var_f31 = -lbl_8035150C;
                        }
                    } else if (temp_f5_5 > lbl_8035154C) {
                        var_f31 = lbl_803514F0;
                        if (temp_f2_11 < lbl_803514A8) {
                            var_f31 = -var_f31;
                        }
                    } else if (temp_f1_5 < lbl_80351548) {
                        var_f31 = (lbl_80351540 * (lbl_80351550 * -temp_f2_11)) / lbl_80351544;
                    }
                }
            }
            temp_f0_4 = M2C_FIELD(arg0, f32 *, 8);
            temp_f28_4 = var_f28_2 * lbl_8035151C;
            temp_f4_7 = M2C_FIELD(arg0, f32 *, 0x1C);
            temp_f31_2 = var_f31 * lbl_8035151C;
            spC = (-((temp_f28_4 * lbl_8035150C) + M2C_FIELD(arg0, f32 *, 0x28)) * temp_f4_7) / ((temp_f4_7 * temp_f4_7) + (temp_f0_4 * temp_f0_4));
            temp_f0_5 = M2C_FIELD(arg0, f32 *, 0xC);
            temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x1C);
            temp_f1_6 = ((temp_f31_2 * lbl_8035150C) + M2C_FIELD(arg0, f32 *, 0x2C)) * temp_f3_2;
            sp8 = temp_f1_6 / ((temp_f3_2 * temp_f3_2) + (temp_f0_5 * temp_f0_5));
            fn_80017034(arg2, &sp8, &spC, temp_f1_6, lbl_8035150C, temp_f3_2, temp_f4_7);
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) + temp_f28_4);
            M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C) + temp_f31_2);
            temp_r30_2 = fn_80016CB8(arg2);
            sp40[1] = sp50;
            sp40[0] = sp4C[0];
            sp40[2] = sp54;
            sp40[1] = -((lbl_803514F0 * sp18) - sp50);
            sp28[0] = sp4C[0];
            sp28[1] = sp50;
            sp28[2] = sp54;
            /* draft: did not compile: PSMTXMultVec(sp40, sp40, M2C_BITWISE(f32 *, lbl_803514F0), sp4C[0], sp50, sp54); */
            PSMTXMultVec(temp_r30_2, sp28, sp28);
            var_r0 = 0;
            if (temp_f29_2 > lbl_803514A8) {
                temp_f3_3 = temp_f29_2 * temp_f29_2;
                temp_f1_7 = M2C_FIELD(arg0, f32 *, 0x1C);
                if (((lbl_803514F4 - temp_f3_3) * (temp_f1_7 * temp_f1_7)) < (lbl_80351554 * temp_f3_3)) {
                    var_r0 = 1;
                }
            }
            if (var_r0 == 0) {
                var_f29_2 = lbl_803514A8;
                var_f28_3 = var_f29_2;
                if (sp40[2] < var_f29_2) {
                    temp_f5_6 = M2C_FIELD(arg0, f32 *, 0x1C) / -sp40[2];
                    var_f28_3 = (sp40[1] * temp_f5_6) - M2C_FIELD(arg0, f32 *, 0xC);
                    var_f29_2 = (sp40[0] * temp_f5_6) - M2C_FIELD(arg0, f32 *, 8);
                    if (((var_f29_2 * var_f29_2) + (var_f28_3 * var_f28_3)) > lbl_80351510) {
                        temp_f0_6 = lbl_803514F0 * fn_8007119C();
                        var_f29_2 *= temp_f0_6;
                        var_f28_3 *= temp_f0_6;
                    }
                }
                temp_f3_4 = -temp_f30;
                temp_f2_12 = M2C_FIELD(arg0, f32 *, 8) + var_f29_2;
                temp_f4_8 = -lbl_80351520;
                temp_f2_13 = ((temp_f2_12 - temp_f30) >= 0.0f) ? temp_f30 : temp_f2_12;
                M2C_FIELD(arg0, f32 *, 8) = (f32) (((temp_f3_4 - temp_f2_13) >= 0.0f) ? temp_f3_4 : temp_f2_13);
                temp_f2_14 = M2C_FIELD(arg0, f32 *, 0xC) + var_f28_3;
                temp_f1_8 = ((temp_f2_14 - lbl_80351520) >= 0.0f) ? lbl_80351520 : temp_f2_14;
                M2C_FIELD(arg0, f32 *, 0xC) = (f32) (((temp_f4_8 - temp_f1_8) >= 0.0f) ? temp_f4_8 : temp_f1_8);
            }
        }
        var_f4 = lbl_803514A8;
        if ((var_r29 != NULL) && (sp40[2] < lbl_80351558)) {
            var_f4 = (M2C_FIELD(arg0, f32 *, 0x1C) * (sp18 / -sp40[2])) / lbl_803514B8;
        }
        temp_f4_9 = ((var_f4 - lbl_80351524) >= 0.0f) ? var_f4 : lbl_80351524;
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((farg0 / lbl_8035155C) * temp_f4_9);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((farg1 / lbl_8035155C) * temp_f4_9);
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return 0;
}

#pragma push
#pragma dont_inline on
void fn_8001F5D8(void *arg0, s32 arg1) {
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f1_2;
    f32 temp_f1;
    s32 temp_cr0_eq;
    void *temp_r3;

    if (((s32) M2C_FIELD(arg0, s32 *, 0) != 0) && (temp_r3 = FindObjectByID(), ((temp_r3 == NULL) == 0))) {
        temp_cr0_eq = (u8) M2C_FIELD(temp_r3, u8 *, 0x1DC) == 0;
        M2C_FIELD(temp_r3, u8 *, 0x1DC) = 0U;
        if (temp_cr0_eq == 0) {
            fn_8001E6D0(arg0);
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
            M2C_FIELD(temp_r3, f32 *, 0x1D8) = 0.0f;
            return;
        }
        temp_f1 = HSD_CObjGetFov(M2C_FIELD(temp_r3, s32 *, 0x60));
        if (temp_f1 != M2C_FIELD(arg0, f32 *, 0x18)) {
            M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (lbl_803514B8 / (f32) tan(lbl_80351560 * temp_f1 * lbl_8035150C));
            M2C_FIELD(arg0, f32 *, 0x18) = temp_f1;
        }
        temp_f31 = PadGetNormalStickX(0);
        temp_f30 = PadGetNormalStickY(0);
        temp_f29 = PadGetSubStickX(0);
        temp_f1_2 = PadGetSubStickY(0);
        if ((((temp_f29 * temp_f29) + (temp_f1_2 * temp_f1_2)) > lbl_80351564) && ((u8) M2C_FIELD(arg0, u8 *, 0x3E) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x41) != 0)) {
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) lbl_803514A8;
            M2C_FIELD(arg0, f32 *, 0x2C) = (f32) lbl_803514A8;
            M2C_FIELD(arg0, u8 *, 0x3E) = 1U;
            M2C_FIELD(arg0, s8 *, 0x3F) = 0;
        }
        if (((temp_f31 * temp_f31) + (temp_f30 * temp_f30)) > lbl_80351510) {
            M2C_FIELD(arg0, u8 *, 0x3E) = 0U;
        }
        if (IsDialogShown(lbl_803504F0) != 0) {
            M2C_FIELD(arg0, u8 *, 0x3E) = 0U;
        }
        if (fn_8001741C(temp_r3) != 0) {
            M2C_FIELD(arg0, u8 *, 0x3E) = 0U;
        }
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) lbl_803514A8;
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) lbl_803514A8;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x3E) != 0) {
            if ((u8)fn_8001EB5C(arg0, arg1, temp_r3, temp_f29, temp_f1_2) == 0) {
                M2C_FIELD(arg0, u8 *, 0x3E) = 0U;
            }
        } else {
            fn_8001E6F0(arg0, temp_r3, temp_f31, temp_f30);
        }
        M2C_FIELD(temp_r3, f32 *, 0x1D4) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
        M2C_FIELD(temp_r3, f32 *, 0x1D8) = (f32) -M2C_FIELD(arg0, f32 *, 0x1C);
        M2C_FIELD(temp_r3, f32 *, 0x1D0) = (f32) M2C_FIELD(arg0, f32 *, 8);
    }
}
#pragma pop

void fn_8001F818(void) {
    M2C_UNK sp24;
    M2C_UNK sp20;
    M2C_UNK sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_r3;

    lbl_803504BC = 0;
    lbl_803504C0 = 0;
    lbl_803504C4 = 0;
    temp_r3 = __nw__FUl(0x40);
    if (temp_r3 != 0) {
        fn_80020B20(&sp20, &sp24);
        fn_80020B40(temp_r3 + 0x10, &sp18, &sp1C);
        fn_80020D4C(temp_r3 + 0x20, &sp10, &sp14);
        fn_80020F58(temp_r3 + 0x30, &sp8, &spC);
    }
    lbl_803504B8 = temp_r3;
}

s32 fn_8001F89C(void *arg0) {
    u8 *sp1C;
    s32 sp18;
    M2C_UNK sp10;
    u8 *spC;
    u32 sp8;
    s32 temp_r31;

    temp_r31 = lbl_803504B8;
    if ((arg0 == NULL) || (((M2C_UNK (*)(u8 **, u8 *)) M2C_FIELD(arg0, M2C_UNK (**)(u8 **, u8 *), 0)) == NULL) || ((s32) M2C_FIELD(arg0, s32 *, 4) == 0)) {
        return 1;
    }
    fn_80020700(&sp8, temp_r31, ((s32)arg0) + 4);
    if (sp8 == (u32) (temp_r31 + 4)) {
        M2C_FIELD(arg0, M2C_UNK (**)(u8 **, u8 *), 0)(&spC, arg0);
        sp1C = spC;
        sp18 = M2C_FIELD(arg0, s32 *, 4);
        if (spC != NULL) {
            M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) + 1);
        }
        fn_80020A64(&sp10, temp_r31, &sp18);
        if (&sp1C != NULL) {
            if (sp1C != NULL) {
                M2C_FIELD(sp1C, s32 *, 0) = (s32) (M2C_FIELD(sp1C, s32 *, 0) - 1);
                if (((s32) M2C_FIELD(sp1C, s32 *, 0) == 0) && (sp1C != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp1C, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp1C = NULL;
        }
        if (spC != NULL) {
            M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(spC, s32 *, 0) == 0) && (spC != NULL)) {
                M2C_FIELD(M2C_FIELD(spC, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        spC = NULL;
        return 1;
    }
    return 0;
}

void **fn_8001FA14(void **arg0, s16 arg1) {
    void *temp_r3;
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = *arg0;
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                temp_r3 = *arg0;
                if (temp_r3 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
        }
        *arg0 = NULL;
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_8001FAAC(s32 arg0, s32 arg1) {
    fn_8001FAE8((long **)(lbl_803504B8), arg1, lbl_803504B8 + 0x30);
}

void fn_8001FAE8(s32 **arg0, s32 arg2, s32 arg3) {
    u8 *sp20;
    s32 *sp1C;
    u8 *sp18;
    u8 *sp14;
    s32 spC[2];
    M2C_UNK sp8;
    s32 *temp_r4;
    s32 *var_r4;
    u8 *var_r29;

    string_ctor_cstr((void **)(&sp14), &lbl_80221D48, &sp8);
    fn_8001D708((void **)(&sp14), arg2, strlen(arg2));
    fn_8002082C((void **)(spC), arg3, (void **)(&sp14));
    var_r29 = M2C_FIELD(spC, u8* *, 0x0);
    if ((s32)(var_r29) == (u32) (arg3 + 4)) {
        var_r4 = (long *)(__nw__FUl(0x18));
        if (var_r4 != NULL) {
            var_r4 = fn_800A13DC(M2C_FIELD(sp14, s32 *, 0xC));
        }
        M2C_FIELD(spC, s32* *, 0x4) = var_r4;
        if (var_r4 != NULL) {
            *var_r4 += 1;
        }
        /* draft: did not compile: string_assign(&sp18, &sp14); */
        sp1C = M2C_FIELD(spC, s32* *, 0x4);
        if (M2C_FIELD(spC, s32* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), s32 *, 0) += 1;
        }
        /* draft: did not compile: fn_80020E54(&sp20, arg3, &sp18); */
        var_r29 = sp20;
        if (&sp1C != NULL) {
            if (sp1C != NULL) {
                M2C_FIELD(sp1C, s32 *, 0) -= 1;
                if (((s32) M2C_FIELD(sp1C, s32 *, 0) == 0) && (sp1C != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp1C, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp1C = NULL;
        }
        string_dtor((void **)(&sp18), -1);
        if (M2C_FIELD(spC, s32* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), s32 *, 0) -= 1;
            if (((s32) M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, s32* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(spC, s32* *, 0x4) = NULL;
    }
    *arg0 = M2C_FIELD(var_r29, s32 **, 0x10);
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
    string_dtor((void **)(&sp14), -1);
}

void fn_8001FCC0(s32 arg0, s32 arg1) {
    fn_8001FCFC((long **)(lbl_803504B8), arg1, lbl_803504B8 + 0x20);
}

void fn_8001FCFC(s32 **arg0, s32 arg2, s32 arg3) {
    u8 *sp20;
    s32 *sp1C;
    u8 *sp18;
    u8 *sp14;
    s32 spC[2];
    M2C_UNK sp8;
    s32 *temp_r4;
    s32 *var_r4;
    u8 *var_r29;

    string_ctor_cstr((void **)(&sp14), &lbl_80221D48, &sp8);
    fn_8001D708((void **)(&sp14), arg2, strlen(arg2));
    fn_80020764((void **)(spC), arg3, (void **)(&sp14));
    var_r29 = M2C_FIELD(spC, u8* *, 0x0);
    if ((s32)(var_r29) == (u32) (arg3 + 4)) {
        var_r4 = (long *)(__nw__FUl(0x34));
        if (var_r4 != NULL) {
            var_r4 = fn_8009A314(M2C_FIELD(sp14, s32 *, 0xC));
        }
        M2C_FIELD(spC, s32* *, 0x4) = var_r4;
        if (var_r4 != NULL) {
            *var_r4 += 1;
        }
        /* draft: did not compile: string_assign(&sp18, &sp14); */
        sp1C = M2C_FIELD(spC, s32* *, 0x4);
        if (M2C_FIELD(spC, s32* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), s32 *, 0) += 1;
        }
        /* draft: did not compile: fn_80020C48(&sp20, arg3, &sp18); */
        var_r29 = sp20;
        if (&sp1C != NULL) {
            if (sp1C != NULL) {
                M2C_FIELD(sp1C, s32 *, 0) -= 1;
                if (((s32) M2C_FIELD(sp1C, s32 *, 0) == 0) && (sp1C != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp1C, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp1C = NULL;
        }
        string_dtor((void **)(&sp18), -1);
        if (M2C_FIELD(spC, s32* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), s32 *, 0) -= 1;
            if (((s32) M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, s32* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, s32* *, 0x4), u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(spC, s32* *, 0x4) = NULL;
    }
    *arg0 = M2C_FIELD(var_r29, s32 **, 0x10);
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
    string_dtor((void **)(&sp14), -1);
}

void GetMotionEndFrame(s32 arg0, s32 arg1) {
    fn_8001FF08((long **)((u8 *) arg0), lbl_803504B8, (long)((u8 *) arg1));
}

void fn_8001FF08(s32 **arg0, s32 arg1, s32 arg2) {
    u8 *spC;
    s32 sp8;
    s32 *temp_r3;
    s32 *temp_r3_2;
    s32 *temp_r3_3;
    s32 *temp_r4;
    s32 *temp_r4_2;

    sp8 = arg2;
    fn_80020700(&spC, &sp8);
    if ((s32)(spC) == (u32) (arg1 + 4)) {
        *arg0 = NULL;
        temp_r4 = *arg0;
        if (temp_r4 != NULL) {
            *temp_r4 += 1;
        }
    } else {
        temp_r3 = M2C_FIELD(spC, s32 **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), s32 (**)(s32 *), 0x28)(temp_r3) != 2) {
            temp_r3_2 = M2C_FIELD(spC, s32 **, 0x10);
            M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 4), M2C_UNK (**)(s32 *), 0x20)(temp_r3_2);
            do {
                temp_r3_3 = M2C_FIELD(spC, s32 **, 0x10);
            } while (M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 4), u8 (**)(s32 *), 0x24)(temp_r3_3) == 0);
        }
        *arg0 = M2C_FIELD(spC, s32 **, 0x10);
        temp_r4_2 = *arg0;
        if (temp_r4_2 != NULL) {
            *temp_r4_2 += 1;
        }
    }
}

void fn_8001FFF4(s32 **arg0, s32 arg1) {
    void *spC;
    s32 sp8;
    s32 *temp_r4;

    sp8 = arg1;
    fn_80020700(&spC, lbl_803504B8, &sp8);
    *arg0 = M2C_FIELD(spC, s32 **, 0x10);
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
}

void fn_80020054(s32 arg0) {
    fn_8002007C(lbl_803504B8, arg0);
}

void fn_8002007C(s32 arg0, s32 arg1) {
    u8 *spC;
    s32 sp8;
    u8 *temp_r3;
    u8 *temp_r3_2;

    sp8 = arg1;
    fn_80020700(&spC, arg0, &sp8);
    if ((s32)(spC) != (u32) (arg0 + 4)) {
        temp_r3 = M2C_FIELD(spC, u8 **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), s32 (**)(u8 *), 0x28)(temp_r3) == 0) {
            fn_80020108((void *)(arg0));
        }
        temp_r3_2 = M2C_FIELD(spC, u8 **, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 4), M2C_UNK (**)(u8 *), 0x20)(temp_r3_2);
    }
}

void fn_80020108(void *arg0) {
    u8 *sp20;
    u8 *sp1C;
    s32 sp14[2];
    s32 spC[2];
    u8 *sp8;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;

    sp20 = M2C_FIELD(arg0, u8 **, 0xC);
loop_2:
    if ((s32)(sp20) != (u32) (((s32)arg0) + 4)) {
        temp_r3 = M2C_FIELD(sp20, u8 **, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(u8 *), 0x14)(temp_r3);
        fn_80020A10((void **)(&sp20));
        goto loop_2;
    }
    M2C_FIELD(sp14, u8* *, 0x4) = M2C_FIELD(arg0, u8 **, 0x2C);
loop_8:
    if (M2C_FIELD(sp14, u8* *, 0x4) != (u8 *) (((s32)arg0) + 0x24)) {
        sp1C = M2C_FIELD(sp14, u8* *, 0x4);
        fn_80020A10((void **)(&sp1C));
        temp_r3_2 = M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), u8 **, 0x10);
        if (((s32) M2C_FIELD(temp_r3_2, s32 *, 0) == 1) && (M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 8), u8 (**)(), 0xC)() != 0)) {
            M2C_FIELD(spC, u8* *, 0x0) = M2C_FIELD(sp14, u8* *, 0x4);
            fn_80020B60(((s32)arg0) + 0x20, spC);
        }
        M2C_FIELD(sp14, u8* *, 0x4) = sp1C;
        goto loop_8;
    }
    M2C_FIELD(spC, u8* *, 0x4) = M2C_FIELD(arg0, u8 **, 0x3C);
loop_14:
    if (M2C_FIELD(spC, u8* *, 0x4) != (u8 *) (((s32)arg0) + 0x34)) {
        M2C_FIELD(sp14, u8* *, 0x0) = M2C_FIELD(spC, u8* *, 0x4);
        fn_80020A10((void **)(sp14));
        temp_r3_3 = M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 0x10);
        if (((s32) M2C_FIELD(temp_r3_3, s32 *, 0) == 1) && (M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 8), u8 (**)(), 0xC)() != 0)) {
            sp8 = M2C_FIELD(spC, u8* *, 0x4);
            fn_80020D6C(((s32)arg0) + 0x30, &sp8);
        }
        M2C_FIELD(spC, u8* *, 0x4) = M2C_FIELD(sp14, u8* *, 0x0);
        goto loop_14;
    }
}

s32 IsModelLoaded(s32 arg0) {
    u8 *spC;
    s32 sp8;
    s32 temp_r31;
    u8 *temp_r3;

    temp_r31 = lbl_803504B8;
    sp8 = arg0;
    fn_80020700(&spC, temp_r31, &sp8);
    if ((s32)(spC) == (u32) (temp_r31 + 4)) {
        return 1;
    }
    temp_r3 = M2C_FIELD(spC, u8 **, 0x10);
    return M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), s32 (**)(u8 *), 0x24)(temp_r3);
}

void fn_800202C0(void) {
    fn_80020108((void *)(lbl_803504B8));
}

void fn_800202E4(void *arg0) {
    fn_800CDD74(M2C_FIELD(arg0, s32 *, 8), &lbl_802C0208);
    M2C_FIELD(&lbl_802C0208, void **, 0x2C) = arg0;
    lbl_803504C4 = 1;
    DVDReadAsyncPrio(&lbl_802C0208, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4), (M2C_FIELD(&lbl_802C0208, s32 *, 0x34) + 0x1F) & 0xFFFFFFE0, 0, fn_80020358, 2);
}

#pragma push
#pragma dont_inline on
void fn_80020358(s32 arg0, void *arg1) {
    u8 *sp8;
    M2C_UNK *temp_r3;
    u8 *temp_r31;

    temp_r31 = M2C_FIELD(arg1, u8 **, 0x2C);
    sp8 = arg1;
    if (temp_r31 == NULL) {
        lbl_803504C4 = 0;
        return;
    }
    if (arg0 < 0) {
        if (arg0 == -3) {
            lbl_803504C4 = 0;
        }
    } else {
        *M2C_FIELD(temp_r31, s32 **, 4) = M2C_FIELD(arg1, s32 *, 0x34);
        DVDClose((s32) arg1);
        M2C_FIELD(temp_r31, s32 **, 4) = NULL;
        M2C_FIELD(temp_r31, u8 **, 0) = (u8 *) lbl_803504C0;
        lbl_803504C0 = (long)(temp_r31);
        if ((M2C_UNK *) lbl_803504BC != NULL) {
            temp_r3 = (long *)(lbl_803504BC);
            lbl_803504BC = *temp_r3;
            fn_800202E4(temp_r3);
            return;
        }
        arg_sp14 = 0;
        lbl_803504C4 = 0;
    }
}
#pragma pop

void ReadBmp(void *arg0, s32 arg1) {
    s32 var_r30;
    s32 sp3C;
    M2C_UNK sp8;
    M2C_UNK *var_r31;
    M2C_UNK *var_r4;
    M2C_UNK *var_r7;
    s32 sp38;
    u32 temp_r5;
    s16 temp_r30;
    u8 var_r6;

    var_r31 = NULL;
    var_r30 = arg1;
    OSDisableInterrupts();
    if ((M2C_UNK *) lbl_803504C0 != NULL) {
        /* draft: did not compile: var_r31 = lbl_803504C0; */
        lbl_803504C0 = *var_r31;
    }
    OSRestoreInterrupts();
    if (var_r31 == NULL) {
        var_r31 = get_up_vector_for_viewing_mtx_inner(0x10);
    }
    if (strncmp(var_r30, &lbl_8034E778, 4) == 0) {
        var_r30 += 4;
    }
    M2C_FIELD(var_r31, void **, 4) = arg0;
    M2C_FIELD(var_r31, s32 *, 8) = fn_80025444(var_r30);
    if ((s32) M2C_FIELD(var_r31, s32 *, 8) < 0) {
        OSPanic(&lbl_80221D54, 0x1C0, &lbl_8034E780);
    }
    fn_800CDD74(M2C_FIELD(var_r31, s32 *, 8), &sp8);
    M2C_FIELD(arg0, s32 *, 4) = HeapAllocOrPanic(sp3C);
    M2C_FIELD(var_r31, u32 *, 0xC) = sp38;
    DVDClose((void *)(&sp8), (long *)(0));
    OSDisableInterrupts();
    temp_r30 = lbl_803504C4;
    if (temp_r30 != 0) {
        var_r6 = 1;
        if ((M2C_UNK *) lbl_803504BC != NULL) {
            temp_r5 = M2C_FIELD(var_r31, u32 *, 0xC);
            if (temp_r5 >= (u32) M2C_FIELD(lbl_803504BC, u32 *, 0xC)) {
                /* draft: did not compile: var_r4 = lbl_803504BC; */
                var_r6 = 0;
                var_r7 = M2C_FIELD(var_r4, M2C_UNK **, 0);
loop_13:
                if ((var_r7 != NULL) && (temp_r5 >= (u32) M2C_FIELD(var_r7, u32 *, 0xC))) {
                    var_r4 = var_r7;
                    var_r7 = M2C_FIELD(var_r7, M2C_UNK **, 0);
                    goto loop_13;
                }
                M2C_FIELD(var_r31, M2C_UNK **, 0) = var_r7;
                /* draft: did not compile: *var_r4 = var_r31; */
            }
        }
        if (var_r6 != 0) {
            /* draft: did not compile: M2C_FIELD(var_r31, M2C_UNK **, 0) = lbl_803504BC; */
            /* draft: did not compile: lbl_803504BC = var_r31; */
        }
    }
    OSRestoreInterrupts();
    if (temp_r30 == 0) {
        fn_800202E4(var_r31);
    }
}
