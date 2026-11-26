/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void __dl__FPv();
M2C_UNK string_dtor(void *, M2C_UNK);
void *__nw__FUl();
M2C_UNK string_assign(void *, void *);
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_80222E30[];
void *fn_80073810();
extern M2C_UNK lbl_80222EC0[];
M2C_UNK fn_8009DD68(s32);
extern M2C_UNK lbl_80222F84[];
u8 fn_80070CFC(M2C_UNK **);
M2C_UNK PSMTXTranspose(void *, s32, f32);
M2C_UNK PSVECNormalize(M2C_UNK **, M2C_UNK **);
M2C_UNK PSVECCrossProduct();
extern M2C_UNK lbl_801CC048[];
extern M2C_UNK lbl_801CC054[];
extern f32 lbl_80351750;
M2C_UNK fn_80075FE0();
M2C_UNK method_playSound(void *, M2C_UNK, M2C_UNK, f32);
extern s32 lbl_8034EB30;
extern f32 lbl_80351758;
extern f32 lbl_8035175C;
extern f32 lbl_80351760;
extern f32 lbl_80351764;
extern f32 lbl_80351768;
extern f32 lbl_8035176C;
extern f64 lbl_80351770;
extern f64 lbl_80351778;
extern f32 lbl_80351780;
extern f64 lbl_80351788;
extern f64 lbl_80351790;
extern f32 lbl_80351798;
extern f32 lbl_8035179C;
u32 fn_8001D46C(void *, void *);
u32 fn_8001D474(void *, void *);
f32 fn_80071054();
f32 fn_800710E4();
void *fn_8007AEC4(M2C_UNK, M2C_UNK);
void *fn_8007AF20(void *);
M2C_UNK fn_8007B1B0();
M2C_UNK fn_8007B1C0();
s32 GetFloorRegionId(u32, void *);
f32 fn_800A8984(u32, void *, s32);
M2C_UNK fn_800A89EC(f32 *, u32, s32);
u32 PSMTXInverse();
M2C_UNK PSMTXMultVecSR();
void PSVECAdd();
M2C_UNK PSVECSubtract();
void PSVECScale();
f32 PSVECMag(s32 *, s32, s32);
void HSD_JObjSetupMatrixSub();
void HSD_MtxGetTranslate();
void __assert();
extern M2C_UNK lbl_801CC060[];
extern M2C_UNK lbl_801CC06C[];
extern f32 lbl_801CC078[];
extern M2C_UNK lbl_8034E890;
extern M2C_UNK lbl_8034E898;
extern f32 lbl_803517A0;
extern f32 lbl_803517A4;
extern f32 lbl_803517A8;
extern f32 lbl_803517AC;
extern f32 lbl_803517B0;
extern f32 lbl_803517B4;
extern f32 lbl_803517B8;
extern M2C_UNK lbl_801CC09C[];
extern f32 lbl_80351754;
extern f32 lbl_803517C8;
void *fn_80073D4C();
f32 fn_800A891C(s32, void *);
M2C_UNK fn_8010483C(void *, M2C_UNK *);
extern f32 lbl_803517CC;
s32 HSD_Randi(M2C_UNK);
extern M2C_UNK lbl_801CC0A8[];
void *fn_80073B80();
void *fn_8009DDC8();
M2C_UNK HSD_LObjSetColor(s32, s32 *, s8, u8, f32, f32);
M2C_UNK HSD_LObjGetColor();

void fn_800319F0(void ***arg0, s32 *arg1, void ***arg2);
void fn_80031A90(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0);
void fn_80031B74(void *arg0);
void *fn_80031B8C(void *arg0, s32 arg1);
void fn_80031BE4(s32 **arg0, s32 arg1);
void fn_80031C60(M2C_UNK **arg0, void *arg1, s32 arg2);
void fn_80031D8C(void *arg0);
void fn_800321F4(void *arg0);
u8 fn_800330C0();
s32 fn_800333C4(void *arg0);
void fn_8003345C();
void fn_800335C0(void *arg0, void *arg1);
void fn_800335EC(void *arg0, u8 arg1, u8 arg2);
void *fn_80033684(void *arg0, s16 arg1);
void *fn_800336E4(void *arg0, s16 arg1);
u32 fn_80033744(s32 *arg0);
s32 fn_80033808(void);
void fn_80033810(void);
void fn_80033814(void *arg0);
void fn_80033964(void *arg0, s32 arg1, void *arg2);

void fn_800319F0(void ***arg0, s32 *arg1, void ***arg2) {
    void **temp_r5;

    temp_r5 = *arg2;
    *arg2 = M2C_FIELD(temp_r5, void ***, 4);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r5, void ***, 4);
    *M2C_FIELD(temp_r5, void ***, 4) = M2C_FIELD(temp_r5, void **, 0);
    if ((((u8 *)temp_r5) + 8) != NULL) {
        string_dtor(temp_r5 + 8, -1);
    }
    __dl__FPv(temp_r5);
    *arg1 -= 1;
    *arg0 = *arg2;
}

void fn_80031A90(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0) {
    void *spC;
    s32 sp8;
    void **temp_r4;
    void *temp_r28;
    void *temp_r3;
    void *temp_r5;

    temp_r3 = __nw__FUl(0x18);
    if (temp_r3 == NULL) {
        fprintf(((u8 *)__files) + 0xA0, lbl_80222E30, __files);
        abort();
    }
    temp_r28 = ((u8 *)temp_r3) + 8;
    /* draft: did not compile: sp8 = arg1 + 4; */
    spC = temp_r3;
    if (temp_r28 != NULL) {
        string_assign(temp_r28, arg3);
        M2C_FIELD(temp_r28, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
        M2C_FIELD(temp_r28, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
        M2C_FIELD(temp_r28, s32 *, 0xC) = (s32) M2C_FIELD(arg3, s32 *, 0xC);
    }
    temp_r4 = *arg2;
    temp_r5 = (u8*) &spC;
    M2C_FIELD(temp_r5, void **, 0) = (void *) *temp_r4;
    spC = NULL;
    M2C_FIELD(*temp_r4, void **, 4) = temp_r5;
    *temp_r4 = temp_r5;
    M2C_FIELD(temp_r5, void ***, 4) = temp_r4;
    *arg1 += 1;
    *arg0 = temp_r5;
}

void fn_80031B74(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

void *fn_80031B8C(void *arg0, s32 arg1) {
    fn_80073810(arg0, (u8 *) arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_80222EC0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0x60000;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x8000);
    return arg0;
}

void fn_80031BE4(s32 **arg0, s32 arg1) {
    s32 *temp_r3;
    s32 *temp_r4;

    temp_r3 = __nw__FUl(0x3C);
    if (temp_r3 != NULL) {
        fn_8009DD68(arg1);
        M2C_FIELD(temp_r3, M2C_UNK **, 4) = lbl_80222F84;
    }
    *arg0 = temp_r3;
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
}

void fn_80031C60(M2C_UNK **arg0, void *arg1, s32 arg2) {
    u32 sp1C;
    u32 sp18;
    s32 sp20[3];
    M2C_UNK *sp14;
    s32 sp8[3];

    M2C_FIELD(sp20, M2C_UNK* *, 0x0) = M2C_FIELD(lbl_801CC048, M2C_UNK **, 0);
    M2C_FIELD(sp20, M2C_UNK** *, 0x4) = M2C_FIELD(lbl_801CC048, M2C_UNK ***, 4);
    M2C_FIELD(sp20, f32 *, 0x8) = M2C_FIELD(lbl_801CC048, f32 *, 8);
    PSVECCrossProduct(sp20, &sp14, M2C_FIELD(lbl_801CC048, M2C_UNK ***, 4), M2C_FIELD(lbl_801CC048, M2C_UNK **, 0), lbl_801CC048);
    if (fn_80070CFC(&sp14) != 0) {
        M2C_FIELD(sp8, M2C_UNK* *, 0x0) = M2C_FIELD(lbl_801CC054, M2C_UNK **, 0);
        M2C_FIELD(sp8, M2C_UNK* *, 0x4) = M2C_FIELD(lbl_801CC054, M2C_UNK **, 4);
        M2C_FIELD(sp8, s32 *, 0x8) = M2C_FIELD(lbl_801CC054, s32 *, 8);
        PSVECCrossProduct(arg0, sp8, &sp14, M2C_FIELD(lbl_801CC054, M2C_UNK **, 4), M2C_FIELD(lbl_801CC054, M2C_UNK **, 0), lbl_801CC054);
    }
    PSVECNormalize(&sp14, &sp14);
    PSVECCrossProduct(&sp14, arg0, sp20);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(arg0, M2C_UNK **, 0)); */
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 4);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 4) = M2C_BITWISE(f32, M2C_FIELD(sp20, M2C_UNK* *, 0x0)); */
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 0x14) = M2C_BITWISE(f32, M2C_FIELD(sp20, M2C_UNK** *, 0x4)); */
    M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(sp20, f32 *, 0x8);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 8) = M2C_BITWISE(f32, sp14); */
    M2C_FIELD(arg1, f32 *, 0x18) = sp18;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) lbl_80351750;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) lbl_80351750;
    M2C_FIELD(arg1, f32 *, 0x28) = sp1C;
    M2C_FIELD(arg1, f32 *, 0x2C) = (f32) lbl_80351750;
    PSMTXTranspose(arg1, arg2, sp1C);
}

void fn_80031D8C(void *arg0) {
    f32 var_f4;
    s32 sp30[3];
    f32 sp24[3];
    f32 sp18[3];
    s32 spC[3];
    f32 sp8;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 var_f30;
    u8 *sp3C;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_4;
    s32 temp_r0;
    s32 temp_r3;

    fn_80075FE0();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1B8);
    switch (temp_r0) {                              /* irregular */
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x34)(arg0, sp30);
        M2C_FIELD(sp30, f32 *, 0x4) += 0.016666668f * (M2C_FIELD(arg0, f32 *, 0x1C8));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *, f32, f32), 0x30)(arg0, sp30, (M2C_FIELD(arg0, f32 *, 0x1C8)), 0.016666668f);
        return;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0xC) & lbl_8034EB30 & 0x400000) {
            sp3C = arg0;
            fn_800321F4(&sp3C);
            return;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x34)(arg0, spC);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x3C)(arg0, sp24);
        M2C_FIELD(spC, f32 *, 0x4) += 0.016666668f * M2C_FIELD(arg0, f32 *, 0x1C8);
        sp18[0] = sp24[0] + (M2C_FIELD(arg0, f32 *, 0x1BC) / 60.0f);
        temp_f2 = sp24[1] + (M2C_FIELD(arg0, f32 *, 0x1C0) / 60.0f);
        sp18[1] = temp_f2;
        temp_f30 = temp_f2 - 0.16666667f;
        sp18[2] = sp24[2] + (M2C_FIELD(arg0, f32 *, 0x1C4) / 60.0f);
        sp18[1] = temp_f30;
        temp_f31 = sp18[1];
        fn_8003345C(arg0, sp18, sp24[2], temp_f2, sp24[1], 60.0f, sp24[0]);
        sp18[1] = temp_f30;
        if ((sp24[1] < temp_f31) && (M2C_FIELD(arg0, f32 *, 0x1C0) <= 100.0f)) {
            sp24[1] = temp_f31;
        }
        if ((temp_f31 >= temp_f30) && (temp_f31 <= sp24[1])) {
            if (0 /* draft: did not compile */) {
                method_playSound(arg0, 0x39F, 0x7F, 2000.0f);
                M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x200000);
            } else {
                temp_f5 = -M2C_FIELD(arg0, f32 *, 0x1C0);
                if (temp_f31 < sp24[1]) {
                    var_f4 = (temp_f5 * temp_f5);
                    var_f4 += (1200.0f * (temp_f31 - temp_f30));
                    if (var_f4 > 0.0f) {
                        temp_f1_2 = __frsqrte(var_f4);
                        temp_f1_3 = 0.5 * temp_f1_2 * -(((f64) var_f4 * (temp_f1_2 * temp_f1_2)) - 3.0);
                        temp_f1_4 = 0.5 * temp_f1_3 * -(((f64) var_f4 * (temp_f1_3 * temp_f1_3)) - 3.0);
                        sp8 = (f32) ((f64) var_f4 * (0.5 * temp_f1_4 * -(((f64) var_f4 * (temp_f1_4 * temp_f1_4)) - 3.0)));
                        var_f4 = sp8;
                    }
                    var_f30 = (var_f4 - temp_f5) / 600.0f;
                    if (var_f30 < 0.0f) {
                        var_f30 = 0.0f;
                    }
                } else {
                    var_f30 = 0.0f;
                }
                temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x1BC);
                sp24[0] += temp_f1_5 * var_f30;
                temp_f6 = M2C_FIELD(arg0, f32 *, 0x1C4);
                temp_f5_2 = (temp_f6 * var_f30) + sp24[2];
                sp24[1] = temp_f31;
                sp24[2] = temp_f5_2;
                M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) ((f64) temp_f1_5 * 0.8);
                M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x1C4) * 0.8);
                M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) -((600.0f * var_f30) - M2C_FIELD(arg0, f32 *, 0x1C0));
                temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x1C0);
                M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) ((f64) temp_f2_2 * -0.5);
                temp_f1_6 = M2C_FIELD(arg0, f32 *, 0x1C8);
                M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) (temp_f1_6 * 0.88f);
                temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s32 (**)(u8 *, f32, f32, f32, f64, f32, f32), 0xC)(arg0, temp_f1_6, temp_f2_2, 600.0f, 0.8, temp_f5_2, temp_f6);
                temp_f5_3 = M2C_FIELD(arg0, f32 *, 0x1C0);
                if ((f32) fabs() < 10.0f) {
                    if ((temp_r3 >= 0x155A) && (temp_r3 <= 0x158E)) {
                        M2C_FIELD(arg0, s32 *, 0x1B8) = 2;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
                    }
                } else {
                    temp_f7 = 0.016666668f - var_f30;
                    temp_f7_2 = (temp_f7 >= 0.0f) ? temp_f7 : 0.0f;
                    temp_f6_2 = 600.0f * temp_f7_2;
                    sp24[0] += M2C_FIELD(arg0, f32 *, 0x1BC) * temp_f7_2;
                    sp24[2] += M2C_FIELD(arg0, f32 *, 0x1C4) * temp_f7_2;
                    sp24[1] += (temp_f5_3 * temp_f7_2) - (temp_f7_2 * temp_f6_2);
                    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) (temp_f5_3 - temp_f6_2);
                    if (temp_r3 != 0x6D2) {
                        method_playSound(arg0, 0x3DE, 0x40, 2000.0f);
                    } else {
                        method_playSound(arg0, 0x3DE, 0x30, 2000.0f);
                    }
                }
            }
        } else {
            sp24[0] = sp18[0];
            sp24[1] = sp18[1];
            sp24[2] = sp18[2];
            M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C0) - 10.0f);
        }
        /* draft: did not compile: M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *, f32, f32), 0x30)(arg0, spC); */
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x38)(arg0, sp24);
        return;
    }
}

void fn_800321F4(void *arg0) {
    s32 sp58;
    s32 sp54;
    s32 sp64;
    s32 sp60;
    s32 spE4;
    s32 spE8;
    s32 sp7C;
    s32 sp78;
    s32 spA0;
    s32 sp9C;
    s32 sp24;
    s32 sp28;
    s32 sp30;
    s32 sp34;
    s32 sp40;
    s32 sp3C;
    s32 sp1C;
    s32 sp18;
    s32 sp4C;
    s32 sp48;
    s32 sp1AC[17];
    s32 sp17C[12];
    s32 sp14C[12];
    f32 sp140[3];
    f32 sp134[3];
    f32 sp128[3];
    f32 sp11C[3];
    f32 sp110[3];
    s32 sp104[3];
    s32 spF8[3];
    f32 spEC[3];
    f32 spE0[3];
    s32 spD4[3];
    s32 spC8[3];
    s32 spB0[6];
    s32 spA4[3];
    f32 sp98[3];
    f32 sp8C[3];
    s32 sp80[3];
    f32 sp74[3];
    f32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    f32 sp38[3];
    f32 sp2C[3];
    f32 sp20[3];
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    M2C_UNK *temp_r27_4;
    M2C_UNK *temp_r27_5;
    f32 *temp_r30;
    f32 *temp_r31;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_18;
    f32 temp_f1_19;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f27;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f28;
    f32 var_f31;
    f32 var_f31_2;
    f32 var_f4;
    f64 temp_f1_10;
    f64 temp_f1_11;
    f64 temp_f1_15;
    f64 temp_f1_16;
    f64 temp_f1_17;
    f64 temp_f1_4;
    f64 temp_f1_5;
    f64 temp_f1_6;
    f64 temp_f1_9;
    s32 *temp_r3;
    s32 *temp_r3_3;
    int temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r3_4;
    s32 temp_r3_6;
    s32 temp_r4_3;
    s32 temp_r4_4;
    u32 temp_r27;
    u32 temp_r27_2;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r3;
    u8 var_r3_2;
    u8 *temp_r27_3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_2;
    u8 *temp_r3_5;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *var_r29;

    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 8) & 0x200000)) {
        if (fn_800330C0() == 0) {
            return;
        }
        fn_8007B1B0();
        var_r29 = fn_8007AEC4(0x50000, 0);
        temp_f30 = -0.5f;
        temp_r31 = (float *)(s32)((u8 *)lbl_801CC078 + 0xC);
        temp_r30 = (float *)(s32)((u8 *)lbl_801CC078 + 0x18);
        while (1) {
            if (var_r29 != NULL) {
                if (M2C_FIELD(var_r29, s32 *, 8) & 0x800) {
                    temp_r4 = M2C_FIELD(arg0, u8 **, 0);
                    temp_r27 = M2C_FIELD(temp_r4, u32 *, 0);
                    if (temp_r27 == fn_8001D474(var_r29, temp_r4)) {
                        var_r3 = 0;
                    } else {
                        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0);
                        temp_r27_2 = M2C_FIELD(temp_r4_2, u32 *, 0);
                        if (temp_r27_2 == fn_8001D46C(var_r29, temp_r4_2)) {
                            var_r3 = 0;
                            M2C_FIELD(arg0, u8 *, 0x4C) = 1U;
                        } else {
                            goto block_9;
                        }
                    }
                } else {
block_9:
                    temp_r4_3 = M2C_FIELD(var_r29, s32 *, 8);
                    if (!(temp_r4_3 & 0x400)) {
                        var_r3 = 0;
                    } else if ((M2C_FIELD(var_r29, s32 *, 0xC) & lbl_8034EB30 & 0x800000) && (temp_r5 = M2C_FIELD(arg0, u8 **, 0), (((u32) M2C_FIELD(var_r29, u32 *, 0x24) == (u32) M2C_FIELD(temp_r5, u32 *, 0x24)) != 0)) && (var_r29 != temp_r5) && !(temp_r4_3 & 0x200000)) {
                        var_r3 = 1;
                    } else {
                        var_r3 = 0;
                    }
                }
                if (var_r3 != 0) {
                    M2C_FIELD(arg0, u8 **, 0x9C) = var_r29;
                    M2C_FIELD(arg0, u8 **, 0xA0) = (u8 *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x9C), u8 **, 0x68);
                    temp_r27_3 = M2C_FIELD(arg0, u8 **, 0xA0);
                    temp_cr0_eq = temp_r27_3 == NULL;
                    if (temp_cr0_eq != 0) {
                        var_r0 = 0;
                    } else {
                        if (temp_cr0_eq != 0) {
                            __assert(&lbl_8034E890, 0x47C, &lbl_8034E898);
                        }
                        temp_cr0_eq_2 = temp_r27_3 == NULL;
                        if (temp_cr0_eq_2 == 0) {
                            if (temp_cr0_eq_2 != 0) {
                                __assert(&lbl_8034E890, 0x25D, &lbl_8034E898);
                            }
                            temp_r4_4 = M2C_FIELD(temp_r27_3, s32 *, 0x14);
                            var_r3_2 = 0;
                            if (!(temp_r4_4 & 0x800000) && (temp_r4_4 & 0x40)) {
                                var_r3_2 = 1;
                            }
                            if (var_r3_2 != 0) {
                                HSD_JObjSetupMatrixSub(temp_r27_3);
                            }
                        }
                        M2C_FIELD(arg0, M2C_UNK **, 0xA4) = (M2C_UNK *) (temp_r27_3 + 0x44);
                        HSD_MtxGetTranslate(M2C_FIELD(arg0, M2C_UNK **, 0xA4), ((s32)arg0) + 0xA8);
                        M2C_FIELD(arg0, f32 *, 0xC0) = fn_80071054(M2C_FIELD(arg0, M2C_UNK **, 0xA4));
                        var_r0 = 1;
                    }
                    if (var_r0 != 0) {
                        PSVECSubtract(((u8 *)arg0) + 0x68, ((u8 *)arg0) + 0xA8, sp44);
                        M2C_FIELD(spB0, s32 *, 0x0) = sp44[0];
                        M2C_FIELD(spB0, s32 *, 0x4) = sp48;
                        M2C_FIELD(spB0, s32 *, 0x8) = sp4C;
                        M2C_FIELD(arg0, f32 *, 0xD8) = PSVECMag(spB0, sp48, sp44[0]);
                        temp_f1 = M2C_FIELD(arg0, f32 *, 0xD8);
                        if (temp_f1 < 0.01f) {
                            M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
                            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
                            M2C_FIELD(arg0, f32 *, 0xD4) = 1.0f;
                        } else {
                            PSVECScale(spB0, sp14, 1.0f / temp_f1);
                            M2C_FIELD(spB0, f32 *, 0xC) = sp14[0];
                            M2C_FIELD(spB0, f32 *, 0x10) = sp18;
                            M2C_FIELD(spB0, f32 *, 0x14) = sp1C;
                            M2C_FIELD(arg0, f32 *, 0xCC) = M2C_FIELD(spB0, f32 *, 0xC);
                            M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(spB0, f32 *, 0x10);
                            M2C_FIELD(arg0, f32 *, 0xD4) = M2C_FIELD(spB0, f32 *, 0x14);
                        }
                        if (!((M2C_FIELD(arg0, f32 *, 0x8C) + M2C_FIELD(arg0, f32 *, 0xC0)) < M2C_FIELD(arg0, f32 *, 0xD8))) {
                            if ((u8) M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
                                if (PSMTXInverse(M2C_FIELD(arg0, M2C_UNK **, 8), ((s32)arg0) + 0xC) == 0U) {
                                    var_r0_2 = 0;
                                } else {
                                    M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
                                    goto block_40;
                                }
                            } else {
block_40:
                                var_r0_2 = 1;
                            }
                            if (var_r0_2 == 0) {
                                var_r0_3 = 0;
                            } else {
                                M2C_FIELD(arg0, f32 *, 0x90) = fn_800710E4(((u8 *)arg0) + 0xCC, ((u8 *)arg0) + 0xC);
                                if (PSMTXInverse(M2C_FIELD(arg0, M2C_UNK **, 0xA4), sp14C) == 0U) {
                                    var_r0_3 = 0;
                                } else {
                                    M2C_FIELD(arg0, f32 *, 0xC4) = fn_800710E4(((s32)arg0) + 0xCC, sp14C);
                                    var_r0_3 = 1;
                                }
                            }
                            if (var_r0_3 != 0) {
                                temp_f2 = M2C_FIELD(arg0, f32 *, 0xD8);
                                temp_f0 = M2C_FIELD(arg0, f32 *, 0x90) + M2C_FIELD(arg0, f32 *, 0xC4);
                                if (!(temp_f0 <= temp_f2)) {
                                    PSVECScale(((s32)arg0) + 0xCC, sp38, temp_f0 - temp_f2);
                                    temp_r3 = (long *)(((s32)arg0) + 0x80);
                                    M2C_FIELD(spF8, f32 *, 0x0) = sp38[0];
                                    M2C_FIELD(spF8, s32 *, 0x4) = sp3C;
                                    M2C_FIELD(spF8, s32 *, 0x8) = sp40;
                                    PSVECAdd(temp_r3, spF8, temp_r3, sp3C, sp38[0]);
                                    if ((M2C_FIELD(var_r29, s32 *, 8) & 0x8000) && (M2C_FIELD(var_r29, s32 *, 0xC) & lbl_8034EB30 & 0x400000)) {
                                        if ((u8) M2C_FIELD(arg0, u8 *, 0x98) == 0) {
                                            temp_r27_4 = M2C_FIELD(arg0, M2C_UNK **, 8);
                                            PSMTXMultVecSR(temp_r27_4, lbl_801CC078, sp2C);
                                            temp_f1_2 = sp2C[0] * sp2C[0];
                                            temp_f2_2 = sp34 * sp34;
                                            PSMTXMultVecSR(temp_r27_4, temp_r31, sp2C, temp_f1_2, temp_f2_2);
                                            temp_f1_3 = sp2C[0] * sp2C[0];
                                            temp_f2_3 = sp34 * sp34;
                                            PSMTXMultVecSR(temp_r27_4, temp_r30, sp2C, temp_f1_3, temp_f2_3);
                                            var_f31 = (temp_f2_2 + (temp_f1_2 + (sp30 * sp30))) * (temp_f2_3 + (temp_f1_3 + (sp30 * sp30))) * ((sp34 * sp34) + ((sp2C[0] * sp2C[0]) + (sp30 * sp30)));
                                            if (var_f31 < 1e-10f) {
                                                var_f31 = 1.0f;
                                            } else if (var_f31 > 0.0f) {
                                                temp_f1_4 = __frsqrte(var_f31);
                                                temp_f1_5 = 0.5 * temp_f1_4 * -(((f64) var_f31 * (temp_f1_4 * temp_f1_4)) - 3.0);
                                                temp_f1_6 = 0.5 * temp_f1_5 * -(((f64) var_f31 * (temp_f1_5 * temp_f1_5)) - 3.0);
                                                spC = (f32) ((f64) var_f31 * (0.5 * temp_f1_6 * -(((f64) var_f31 * (temp_f1_6 * temp_f1_6)) - 3.0)));
                                                var_f31 = spC;
                                            }
                                            M2C_FIELD(arg0, f32 *, 0x94) = var_f31;
                                            M2C_FIELD(arg0, u8 *, 0x98) = 1U;
                                        }
                                        temp_r27_5 = M2C_FIELD(arg0, M2C_UNK **, 0xA4);
                                        PSMTXMultVecSR(temp_r27_5, lbl_801CC078, sp20);
                                        temp_f1_7 = sp20[0] * sp20[0];
                                        temp_f2_4 = sp28 * sp28;
                                        PSMTXMultVecSR(temp_r27_5, temp_r31, sp20, temp_f1_7, temp_f2_4);
                                        temp_f1_8 = sp20[0] * sp20[0];
                                        temp_f2_5 = sp28 * sp28;
                                        PSMTXMultVecSR(temp_r27_5, temp_r30, sp20, temp_f1_8, temp_f2_5);
                                        var_f31_2 = (temp_f2_4 + (temp_f1_7 + (sp24 * sp24))) * (temp_f2_5 + (temp_f1_8 + (sp24 * sp24))) * ((sp28 * sp28) + ((sp20[0] * sp20[0]) + (sp24 * sp24)));
                                        if (var_f31_2 < 1e-10f) {
                                            var_f31_2 = 1.0f;
                                        } else if (var_f31_2 > 0.0f) {
                                            temp_f1_9 = __frsqrte(var_f31_2);
                                            temp_f1_10 = 0.5 * temp_f1_9 * -(((f64) var_f31_2 * (temp_f1_9 * temp_f1_9)) - 3.0);
                                            temp_f1_11 = 0.5 * temp_f1_10 * -(((f64) var_f31_2 * (temp_f1_10 * temp_f1_10)) - 3.0);
                                            sp8 = (f32) ((f64) var_f31_2 * (0.5 * temp_f1_11 * -(((f64) var_f31_2 * (temp_f1_11 * temp_f1_11)) - 3.0)));
                                            var_f31_2 = sp8;
                                        }
                                        M2C_FIELD(arg0, f32 *, 0xC8) = var_f31_2;
                                        sp8C[0] = M2C_FIELD(lbl_801CC060, f32 *, 0);
                                        sp8C[1] = M2C_FIELD(lbl_801CC060, f32 *, 4);
                                        sp8C[2] = M2C_FIELD(lbl_801CC060, f32 *, 8);
                                        PSVECCrossProduct(((s32)arg0) + 0xCC, sp8C, sp98, M2C_FIELD(lbl_801CC060, f32 *, 4), M2C_FIELD(lbl_801CC060, f32 *, 0), lbl_801CC060);
                                        if (fn_80070CFC((long **)(s32)(sp98)) != 0) {
                                            M2C_FIELD(spA4, f32 *, 0x0) = M2C_FIELD(lbl_801CC06C, f32 *, 0);
                                            M2C_FIELD(spA4, f32 *, 0x4) = M2C_FIELD(lbl_801CC06C, f32 *, 4);
                                            M2C_FIELD(spA4, s32 *, 0x8) = M2C_FIELD(lbl_801CC06C, s32 *, 8);
                                            PSVECCrossProduct(((s32)arg0) + 0xCC, spA4, sp98, M2C_FIELD(lbl_801CC06C, f32 *, 4), M2C_FIELD(lbl_801CC06C, f32 *, 0), lbl_801CC06C);
                                        }
                                        /* draft: did not compile: PSVECNormalize(sp98, sp98); */
                                        PSVECCrossProduct(sp98, ((s32)arg0) + 0xCC, sp8C);
                                        M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xCC);
                                        M2C_FIELD(arg0, f32 *, 0xEC) = (f32) M2C_FIELD(arg0, f32 *, 0xD0);
                                        M2C_FIELD(arg0, f32 *, 0xFC) = (f32) M2C_FIELD(arg0, f32 *, 0xD4);
                                        M2C_FIELD(arg0, f32 *, 0xE0) = sp8C[0];
                                        M2C_FIELD(arg0, f32 *, 0xF0) = sp8C[1];
                                        M2C_FIELD(arg0, f32 *, 0x100) = sp8C[2];
                                        M2C_FIELD(arg0, f32 *, 0xE4) = sp98[0];
                                        M2C_FIELD(arg0, f32 *, 0xF4) = sp9C;
                                        M2C_FIELD(arg0, f32 *, 0x104) = spA0;
                                        M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
                                        M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
                                        M2C_FIELD(arg0, f32 *, 0x108) = 0.0f;
                                        /* draft: did not compile: PSMTXTranspose(arg0 + 0xDC, arg0 + 0x10C, spA0); */
                                        if ((s32) M2C_FIELD(var_r29, s32 *, 0x1B8) == 1) {
                                            M2C_FIELD(arg0, f32 *, 0xB4) = (f32) M2C_FIELD(var_r29, f32 *, 0x1BC);
                                            M2C_FIELD(arg0, f32 *, 0xB8) = (f32) M2C_FIELD(var_r29, f32 *, 0x1C0);
                                            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) M2C_FIELD(var_r29, f32 *, 0x1C4);
                                        } else {
                                            M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
                                            M2C_FIELD(arg0, f32 *, 0xB8) = 0.0f;
                                            M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
                                        }
                                        /* draft: did not compile: PSMTXMultVecSR(arg0 + 0x10C, arg0 + 0xB4, sp140); */
                                        PSMTXMultVecSR(((u8 *)arg0) + 0x10C, ((u8 *)arg0) + 0x74, sp134);
                                        if ((!(sp140[0] <= 0.0f) || !(sp134[0] >= 0.0f)) && (!(sp140[0] >= 0.0f) || !(sp140[0] <= sp134[0])) && (!(sp140[0] <= sp134[0]) || !(sp134[0] <= 0.0f))) {
                                            temp_f5 = M2C_FIELD(arg0, f32 *, 0x94);
                                            temp_f6 = M2C_FIELD(arg0, f32 *, 0xC8);
                                            temp_f7 = temp_f6 + temp_f5;
                                            temp_f9 = -((temp_f5 * 0.0f) - temp_f6);
                                            temp_f8 = (sp140[0] * temp_f9) + (sp134[0] * (temp_f5 * 1.0f));
                                            temp_f6_2 = temp_f8 / temp_f7;
                                            temp_f5_2 = ((sp134[0] * -((temp_f6 * 0.0f) - temp_f5)) + (sp140[0] * (temp_f6 * 1.0f))) / temp_f7;
                                            sp140[0] = temp_f6_2;
                                            temp_f3 = sp134[1] * 0.8f;
                                            sp134[0] = temp_f5_2;
                                            temp_f2_6 = sp134[2] * 0.8f;
                                            temp_f1_12 = sp140[1] * 0.8f;
                                            sp134[1] = temp_f3;
                                            sp134[2] = temp_f2_6;
                                            sp140[1] = temp_f1_12;
                                            sp140[2] *= 0.8f;
                                            PSMTXMultVecSR(((s32)arg0) + 0xDC, sp140, var_r29 + 0x1BC, temp_f1_12, temp_f2_6, temp_f3, 0.8f, temp_f5_2, temp_f6_2, temp_f7, temp_f8, temp_f9);
                                            PSMTXMultVecSR(((u8 *)arg0) + 0xDC, sp134, ((u8 *)arg0) + 0x74);
                                            if ((s32) M2C_FIELD(var_r29, s32 *, 0x1B8) != 1) {
                                                M2C_FIELD(var_r29, s32 *, 0x1B8) = 1;
                                                M2C_FIELD(var_r29, f32 *, 0x1C8) = 0.0f;
                                            }
                                            goto block_77;
                                        }
                                    } else {
                                        sp68[0] = M2C_FIELD(lbl_801CC060, f32 *, 0);
                                        sp68[1] = M2C_FIELD(lbl_801CC060, f32 *, 4);
                                        sp68[2] = M2C_FIELD(lbl_801CC060, f32 *, 8);
                                        PSVECCrossProduct(((s32)arg0) + 0xCC, sp68, sp74, M2C_FIELD(lbl_801CC060, f32 *, 4), M2C_FIELD(lbl_801CC060, f32 *, 0), lbl_801CC060);
                                        if (fn_80070CFC((long **)(s32)(sp74)) != 0) {
                                            M2C_FIELD(sp80, f32 *, 0x0) = M2C_FIELD(lbl_801CC06C, f32 *, 0);
                                            M2C_FIELD(sp80, f32 *, 0x4) = M2C_FIELD(lbl_801CC06C, f32 *, 4);
                                            M2C_FIELD(sp80, s32 *, 0x8) = M2C_FIELD(lbl_801CC06C, s32 *, 8);
                                            PSVECCrossProduct(((s32)arg0) + 0xCC, sp80, sp74, M2C_FIELD(lbl_801CC06C, f32 *, 4), M2C_FIELD(lbl_801CC06C, f32 *, 0));
                                        }
                                        /* draft: did not compile: PSVECNormalize(sp74, sp74); */
                                        PSVECCrossProduct(sp74, ((s32)arg0) + 0xCC, sp68);
                                        M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xCC);
                                        M2C_FIELD(arg0, f32 *, 0xEC) = (f32) M2C_FIELD(arg0, f32 *, 0xD0);
                                        M2C_FIELD(arg0, f32 *, 0xFC) = (f32) M2C_FIELD(arg0, f32 *, 0xD4);
                                        M2C_FIELD(arg0, f32 *, 0xE0) = sp68[0];
                                        M2C_FIELD(arg0, f32 *, 0xF0) = sp68[1];
                                        M2C_FIELD(arg0, f32 *, 0x100) = sp68[2];
                                        M2C_FIELD(arg0, f32 *, 0xE4) = sp74[0];
                                        M2C_FIELD(arg0, f32 *, 0xF4) = sp78;
                                        M2C_FIELD(arg0, f32 *, 0x104) = sp7C;
                                        M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
                                        M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
                                        M2C_FIELD(arg0, f32 *, 0x108) = 0.0f;
                                        /* draft: did not compile: PSMTXTranspose(arg0 + 0xDC, arg0 + 0x10C, sp7C); */
                                        /* draft: did not compile: PSMTXMultVecSR(arg0 + 0x10C, arg0 + 0x74, sp128); */
                                        if (!(sp128[0] >= 0.0f)) {
                                            temp_f3_2 = temp_f30 * sp128[0];
                                            temp_f1_13 = sp128[1] * 0.8f;
                                            sp128[0] = temp_f3_2;
                                            sp128[1] = temp_f1_13;
                                            sp128[2] *= 0.8f;
                                            /* draft: did not compile: PSMTXMultVecSR(arg0 + 0xDC, sp128, arg0 + 0x74, temp_f1_13, 0.8f, temp_f3_2); */
block_77:
                                            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
                                            M2C_FIELD(temp_r3_2, f32 *, 0x1C8) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0x1C8) * 0.88f);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                var_r29 = fn_8007AF20(var_r29);
                continue;
            }
            break;
        }
        fn_8007B1C0();
        temp_r3_3 = (long *)(((s32)arg0) + 0x68);
        PSVECAdd(temp_r3_3, ((s32)arg0) + 0x80, temp_r3_3);
        temp_f27 = (f32) GetFloorRegionId(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 *, 0x24), (void *)(((s32)arg0) + 0x50));
        temp_r3_4 = GetFloorRegionId(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 *, 0x24), (void *)(((s32)arg0) + 0x68));
        M2C_FIELD(sp1AC, s32 *, 0x40) = temp_r3_4 ^ 0x80000000;
        M2C_FIELD(sp1AC, s32 *, 0x3C) = 0x43300000;
        temp_f29 = (f32) temp_r3_4;
        temp_f31 = fn_800A8984(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 *, 0x24), (void *)(((s32)arg0) + 0x68), (s32) temp_f27);
        var_f28 = 0.0f;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
            if (PSMTXInverse(M2C_FIELD(arg0, M2C_UNK **, 8), ((s32)arg0) + 0xC) == 0U) {
                var_r0_4 = 0;
            } else {
                M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
                goto block_84;
            }
        } else {
block_84:
            var_r0_4 = 1;
        }
        if (var_r0_4 != 0) {
            spEC[0] = 0.0f;
            spEC[1] = -1.0f;
            spEC[2] = 0.0f;
            var_f28 = fn_800710E4(spEC, ((s32)arg0) + 0xC, 0.0f);
        }
        if ((temp_f27 >= 0.0f) && (temp_f29 < 0.0f)) {
            M2C_FIELD(arg0, f32 *, 0x74) = (f32) (-M2C_FIELD(arg0, f32 *, 0x74) * 0.5f);
            M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (-M2C_FIELD(arg0, f32 *, 0x7C) * 0.5f);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x58);
        }
        if (((M2C_FIELD(arg0, f32 *, 0x6C) - var_f28) < temp_f31) && (M2C_FIELD(arg0, f32 *, 0x78) <= 0.0f)) {
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (var_f28 + temp_f31);
            temp_r3_5 = M2C_FIELD(arg0, u8 **, 0);
            temp_r3_6 = M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x20), s32 (**)(u8 *), 0xC)(temp_r3_5);
            switch (temp_r3_6) {                    /* irregular */
            case 0x1638:
                method_playSound(M2C_FIELD(arg0, u8 **, 0), 0x39F, 0x7F, 2000.0f);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x1B8) = 0;
                temp_r3_7 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(temp_r3_7, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_7, s32 *, 8) | 0x200000);
                break;
            case 0x6D2:
                method_playSound(M2C_FIELD(arg0, u8 **, 0), 0x3DE, 0x30, 2000.0f);
block_100:
                fn_800A89EC(spE0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 *, 0x24), (s32) temp_f29);
                sp11C[0] = spE0[0];
                sp11C[2] = spE8;
                sp11C[1] = spE4;
                temp_f2_7 = sp11C[2] + (sp11C[2] + (sp11C[0] * sp11C[0]));
                temp_f1_14 = temp_f2_7 + (sp11C[1] * sp11C[1]);
                if (temp_f1_14 > 1e-10f) {
                    var_f4 = temp_f2_7 / temp_f1_14;
                    if (var_f4 > 0.0f) {
                        temp_f1_15 = __frsqrte(var_f4);
                        temp_f1_16 = 0.5 * temp_f1_15 * -(((f64) var_f4 * (temp_f1_15 * temp_f1_15)) - 3.0);
                        temp_f1_17 = 0.5 * temp_f1_16 * -(((f64) var_f4 * (temp_f1_16 * temp_f1_16)) - 3.0);
                        sp10 = (f32) ((f64) var_f4 * (0.5 * temp_f1_17 * -(((f64) var_f4 * (temp_f1_17 * temp_f1_17)) - 3.0)));
                        var_f4 = sp10;
                    }
                    if (var_f4 > 0.5f) {
                        PSVECNormalize((long **)(s32)(sp11C), (long **)(s32)(sp11C));
                        fn_80031C60((long **)(s32)(sp11C), sp1AC, (long)(sp17C));
                        PSMTXMultVecSR(sp17C, ((s32)arg0) + 0x74, sp110);
                        if (sp110[0] < 0.0f) {
                            sp110[0] *= temp_f30;
                        }
                        temp_f1_18 = sp110[1] * 0.5f;
                        sp110[1] = temp_f1_18;
                        sp110[2] *= 0.5f;
                        PSMTXMultVecSR(sp1AC, sp110, ((s32)arg0) + 0x74, temp_f1_18, 0.5f);
                    } else {
                        goto block_107;
                    }
                } else {
block_107:
                    temp_f4 = M2C_FIELD(arg0, f32 *, 0x74);
                    if (((f32) fabs() + ((f32) fabs(temp_f4) + (f32) fabs(M2C_FIELD(arg0, f32 *, 0x78)))) < 100.0f) {
                        if ((temp_r3_6 >= 0x155A) && (temp_r3_6 <= 0x158E)) {
                            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x1B8) = 2;
                        } else {
                            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x1B8) = 0;
                        }
                    } else {
                        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f4 * 0.5f);
                        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (temp_f30 * M2C_FIELD(arg0, f32 *, 0x78));
                        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (M2C_FIELD(arg0, f32 *, 0x7C) * 0.5f);
                        temp_r3_8 = M2C_FIELD(arg0, u8 **, 0);
                        M2C_FIELD(temp_r3_8, f32 *, 0x1C8) = (f32) (M2C_FIELD(temp_r3_8, f32 *, 0x1C8) * 0.88f);
                    }
                }
                break;
            default:
                if (M2C_FIELD(arg0, f32 *, 0x78) < -100.0f) {
                    method_playSound(M2C_FIELD(arg0, u8 **, 0), 0x3DE, 0x40, 2000.0f);
                }
                goto block_100;
            }
        }
        temp_r3_9 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_9, f32 *, 0x1BC) = (f32) M2C_FIELD(arg0, f32 *, 0x74);
        M2C_FIELD(temp_r3_9, f32 *, 0x1C0) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
        M2C_FIELD(temp_r3_9, f32 *, 0x1C4) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x4C) != 0) {
            temp_r3_10 = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(M2C_FIELD(temp_r3_10, u8 **, 0x20), M2C_UNK (**)(u8 *, u8 *), 0x38)(temp_r3_10, (unsigned char *)(((s32)arg0) + 0x40));
            return;
        }
        /* draft: did not compile: PSVECAdd(arg0 + 0x40, arg0 + 0x68, sp5C); */
        spC8[0] = sp5C[0];
        spC8[1] = sp60;
        spC8[2] = sp64;
        PSVECSubtract(spC8, ((s32)arg0) + 0x50, sp50, sp60, sp5C[0]);
        spD4[0] = sp50[0];
        spD4[1] = sp54;
        spD4[2] = sp58;
        temp_r3_11 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 0x20), M2C_UNK (**)(u8 *, s32 *, s32), 0x38)(temp_r3_11, spD4, sp50[0]);
        temp_r3_12 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(M2C_FIELD(temp_r3_12, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x34)(temp_r3_12, sp104);
        temp_r3_13 = M2C_FIELD(arg0, u8 **, 0);
        temp_f1_19 = M2C_FIELD(temp_r3_13, f32 *, 0x1C8);
        M2C_FIELD(sp104, f32 *, 0x4) += 0.016666668f * temp_f1_19;
        M2C_FIELD(M2C_FIELD(temp_r3_13, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *, f32, f32), 0x30)(temp_r3_13, sp104, temp_f1_19, 0.016666668f);
    }
}

u8 fn_800330C0(void *arg0) {
    s32 sp34;
    s32 sp30;
    s32 sp1C;
    s32 sp18;
    s32 sp10;
    s32 spC;
    s32 sp28;
    s32 sp24;
    s32 sp40;
    s32 sp3C;
    s32 sp58;
    s32 sp54;
    s32 sp4C;
    s32 sp48;
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp68[9];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    f32 sp20[3];
    f32 sp14[3];
    s32 sp8[3];
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r3;
    s32 var_r3_2;
    u8 *temp_r30;
    u8 *temp_r30_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r5;

    M2C_FIELD(arg0, u8 **, 4) = (u8 *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x68);
    temp_r30 = M2C_FIELD(arg0, u8 **, 4);
    temp_cr0_eq = temp_r30 == NULL;
    if (temp_cr0_eq != 0) {
        return 0U;
    }
    if (temp_cr0_eq != 0) {
        __assert(&lbl_8034E890, 0x47C, (s32) &lbl_8034E898);
    }
    temp_cr0_eq_2 = temp_r30 == NULL;
    if (temp_cr0_eq_2 == 0) {
        if (temp_cr0_eq_2 != 0) {
            __assert(&lbl_8034E890, 0x25D, (s32) &lbl_8034E898);
        }
        temp_r4 = M2C_FIELD(temp_r30, s32 *, 0x14);
        var_r3 = 0;
        if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            HSD_JObjSetupMatrixSub(temp_r30);
        }
    }
    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (temp_r30 + 0x44);
    HSD_MtxGetTranslate(M2C_FIELD(arg0, u8 **, 8), ((s32)arg0) + 0x50);
    M2C_FIELD(arg0, f32 *, 0x8C) = fn_80071054(M2C_FIELD(arg0, u8 **, 8));
    temp_r5 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(temp_r5, f32 *, 0x1BC);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(temp_r5, f32 *, 0x1C0);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(temp_r5, f32 *, 0x1C4);
    PSVECScale(lbl_801CC09C, (s32) sp44, 0.5f * 0.016666668f * 0.016666668f);
    sp8C[0] = sp44[0];
    sp8C[1] = sp48;
    sp8C[2] = sp4C;
    PSVECScale((s32) (((s32)arg0) + 0x5C), (s32) sp50, 0.016666668f);
    sp98[0] = sp50[0];
    sp98[1] = sp54;
    sp98[2] = sp58;
    PSVECAdd((s32) sp98, (s32) sp8C, (s32) sp38);
    spA4[0] = sp38[0];
    spA4[1] = sp3C;
    spA4[2] = sp40;
    PSVECAdd((s32) (((s32)arg0) + 0x50), (s32) spA4, (s32) sp20);
    M2C_FIELD(sp68, f32 *, 0x18) = sp20[0];
    M2C_FIELD(sp68, f32 *, 0x1C) = sp24;
    M2C_FIELD(sp68, f32 *, 0x20) = sp28;
    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(sp68, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(sp68, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(sp68, f32 *, 0x20);
    PSVECScale((s32) lbl_801CC09C, (s32) sp8, 0.016666668f);
    M2C_FIELD(sp68, s32 *, 0x0) = sp8[0];
    M2C_FIELD(sp68, s32 *, 0x4) = spC;
    M2C_FIELD(sp68, s32 *, 0x8) = sp10;
    PSVECAdd((s32) (((s32)arg0) + 0x5C), (s32) sp68, (s32) sp14);
    M2C_FIELD(sp68, f32 *, 0xC) = sp14[0];
    M2C_FIELD(sp68, f32 *, 0x10) = sp18;
    M2C_FIELD(sp68, f32 *, 0x14) = sp1C;
    M2C_FIELD(arg0, f32 *, 0x74) = M2C_FIELD(sp68, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x78) = M2C_FIELD(sp68, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x7C) = M2C_FIELD(sp68, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 0.0f;
    temp_r3 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, u8 *, f32), 0x3C)(temp_r3, (unsigned char *)(((s32)arg0) + 0x40), M2C_FIELD(sp68, f32 *, 0x14));
    PSVECAdd((s32) (((s32)arg0) + 0x40), (s32) spA4, (s32) sp2C);
    sp5C[0] = sp2C[0];
    sp5C[1] = sp30;
    sp5C[2] = sp34;
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(u8 *, s32 *, s32), 0x38)(temp_r3_2, sp5C, sp2C[0]);
    temp_r30_2 = M2C_FIELD(arg0, u8 **, 4);
    if (temp_r30_2 == NULL) {
        __assert(&lbl_8034E890, 0x47C, (s32) &lbl_8034E898);
    }
    temp_cr0_eq_3 = temp_r30_2 == NULL;
    if (temp_cr0_eq_3 == 0) {
        if (temp_cr0_eq_3 != 0) {
            __assert(&lbl_8034E890, 0x25D, (s32) &lbl_8034E898);
        }
        temp_r4_2 = M2C_FIELD(temp_r30_2, s32 *, 0x14);
        var_r3_2 = 0;
        if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
            var_r3_2 = 1;
        }
        if (var_r3_2 != 0) {
            HSD_JObjSetupMatrixSub(temp_r30_2);
        }
    }
    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (temp_r30_2 + 0x44);
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    return 1U;
}

s32 fn_800333C4(void *arg0) {
    M2C_UNK sp8;
    s32 temp_r3;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(&sp8);
    fn_8003345C(arg0, &sp8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(void *, M2C_UNK *), 0x38)(arg0, &sp8);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 (**)(void *), 0xC)(arg0);
    if ((temp_r3 >= 0x155A) && (temp_r3 <= 0x158E)) {
        M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) lbl_803517C8;
        M2C_FIELD(arg0, s32 *, 0x1B8) = 2;
    }
    return 1;
}

void fn_8003345C(void *arg0, void *arg1) {
    u32 spC;
    M2C_UNK sp8;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 temp_r4;
    u8 var_r3;
    void *temp_r30_2;
    void *temp_r31;

    temp_r31 = fn_80073D4C();
    temp_f31 = fn_800A891C(M2C_FIELD(arg0, s32 *, 0x24), arg1);
    if ((M2C_FIELD(arg0, void **, 0x68)) != NULL) {
        if ((M2C_FIELD(arg0, void **, 0x68)) == temp_r31) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(void *, M2C_UNK *), 0x2C)(arg0, &sp8);
            M2C_FIELD(arg1, f32 *, 4) = (f32) (temp_f31 + spC);
            return;
        }
        if ((M2C_FIELD(arg0, void **, 0x68)) == NULL) {
            __assert(&lbl_8034E890, 0x47C, &lbl_8034E898);
        }
        temp_cr0_eq = (M2C_FIELD(arg0, void **, 0x68)) == NULL;
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq != 0) {
                __assert(&lbl_8034E890, 0x25D, &lbl_8034E898);
            }
            temp_r4 = M2C_FIELD((M2C_FIELD((s32)arg0, void **, 0x68)), s32 *, 0x14);
            var_r3 = 0;
            var_r3 = !(!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) ? var_r3 : 1;
            if (var_r3 != 0) {
                HSD_JObjSetupMatrixSub((M2C_FIELD(arg0, void **, 0x68)));
            }
        }
        /* draft: did not compile: temp_r30_2 = (M2C_FIELD(arg0, void **, 0x68)) + 0x44; */
        if (temp_r31 == NULL) {
            __assert(&lbl_8034E890, 0x3E4, &lbl_8034E898);
        }
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x3C);
        fn_8010483C(temp_r30_2, &sp8);
        M2C_FIELD(arg1, f32 *, 4) = (f32) ((spC + temp_f31) - (M2C_FIELD(temp_r30_2, f32 *, 0x1C) - temp_f30));
        return;
    }
    M2C_FIELD(arg1, f32 *, 4) = temp_f31;
}

void fn_800335C0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C8) = 4.712389f;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 1;
}

void fn_800335EC(void *arg0, u8 arg1, u8 arg2) {
    u8 *temp_r3;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x1B8) != 1) || (arg2 != 0)) {
        if (arg1 != 0) {
            temp_r3 = (u8 *)lbl_801CC0A8 + (HSD_Randi(4) * 0xC);
            M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) M2C_FIELD(temp_r3, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(temp_r3, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) M2C_FIELD(temp_r3, f32 *, 8);
        } else {
            M2C_FIELD(arg0, f32 *, 0x1BC) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x1C0) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x1C4) = 0.0f;
        }
        M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x1B8) = 1;
    }
}

void *fn_80033684(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_80222EC0;
        fn_80073B80(arg0, 0);
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

void *fn_800336E4(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 4) = lbl_80222F84;
        fn_8009DDC8(arg0, 0);
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma peephole off
u32 fn_80033744(s32 *arg0) {
    s32 *sp8;
    s32 var_r30;
    u8 var_r3;

    var_r30 = 0;
    /* draft: did not compile: var_r3 = __nw__FUl(0x1CC); */
    if (var_r3 != 0U) {
        sp8 = arg0;
        if (arg0 != NULL) {
            *arg0 += 1;
        }
        var_r3 = (unsigned char)(fn_80031B8C((void *)(&sp8), (long)(0)));
        var_r30 = 1;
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
#pragma pop

s32 fn_80033808(void) {
    return 0;
}

void fn_80033810(void) {

}

void fn_80033814(void *arg0) {
    s8 spE;
    s8 spD;
    u16 spC;
    s32 sp8;
    f32 temp_f1;
    u8 temp_f5;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r0 < temp_r3) {
        temp_r7 = M2C_FIELD(arg0, u8 *, 0x64);
        temp_f5 = (f32) temp_r0 / (f32) temp_r3;
        temp_f1 = (f32) M2C_FIELD(arg0, s32 *, 0x70);
        temp_r5 = (s8) (((f32) M2C_FIELD(arg0, s32 *, 0x68) * temp_f5) + (f32) temp_r7);
        spC = temp_r5;
        spD = (s8) (((f32) M2C_FIELD(arg0, s32 *, 0x6C) * temp_f5) + (f32) M2C_FIELD(arg0, u8 *, 0x65));
        spE = (s8) ((temp_f1 * temp_f5) + (f32) M2C_FIELD(arg0, u8 *, 0x66));
        sp8 = (s32) spC;
        HSD_LObjSetColor(M2C_FIELD(arg0, s32 *, 0x7C), &sp8, temp_r5, temp_r7, temp_f1, (s32)temp_f5);
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    }
}

void fn_80033964(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    HSD_LObjGetColor(M2C_FIELD(arg0, s32 *, 0x7C), ((s32)arg0) + 0x64);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg2, u8 *, 0) - M2C_FIELD(arg0, u8 *, 0x64));
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg2, u8 *, 1) - M2C_FIELD(arg0, u8 *, 0x65));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg2, u8 *, 2) - M2C_FIELD(arg0, u8 *, 0x66));
}
