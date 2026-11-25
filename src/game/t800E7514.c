/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_802A85CC;
u32 HSD_Index2TexMap_800E9594(u32);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A8340;

M2C_UNK PSMTXConcat(M2C_UNK *, void *, void *);
M2C_UNK PSMTXTrans();
M2C_UNK PSMTXScale(M2C_UNK *, f32, f32, f32);
M2C_UNK HSD_MkRotationMtx(M2C_UNK *, f32 *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A8378;
extern M2C_UNK lbl_80350078;
extern f32 lbl_80351E10;
extern f32 lbl_80351E14;
extern f32 lbl_80351E1C;
M2C_UNK PSMTXMultVecSR(s32, M2C_UNK *, M2C_UNK *);
M2C_UNK PSVECNormalize(M2C_UNK *, f32 *, f32);
M2C_UNK GXLoadTexMtxImm();
M2C_UNK HSD_LObjGetLightVector(s32, M2C_UNK *);
s32 HSD_LObjGetCurrentByType(M2C_UNK);
s32 HSD_CObjGetInvViewingMtxPtrDirect();
s32 HSD_CObjGetCurrent();
extern f32 lbl_802A839C;
extern M2C_UNK lbl_80350088;
extern f32 lbl_80351E28;
extern f32 lbl_80351E2C;
extern f32 lbl_80351E30;
extern f64 lbl_80351E38;
void GXSetTexCoordGen2();
s32 HSD_LObjGetLightMaskDiffuse();
extern M2C_UNK lbl_802A83CC;
s32 HSD_StateAssignTev();
M2C_UNK HSD_SetupTevStage(M2C_UNK *, s32);
extern M2C_UNK lbl_802A83EC;
extern M2C_UNK lbl_802A8460;
s32 HSD_TExpTev(s32, s32);
s32 HSD_TExpCnst();
M2C_UNK HSD_TExpColorOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpColorIn(s32, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK);
M2C_UNK HSD_TExpAlphaIn(s32, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK);
M2C_UNK HSD_TExpOrder(s32, void *, M2C_UNK);
extern M2C_UNK lbl_80350090;
M2C_UNK GXInitTexObj(M2C_UNK *, u32, u16, u16, s32, s32, s32, s32);
M2C_UNK GXInitTexObjCI(M2C_UNK *, u32, u16, u16, s32, s32, s32, s32);
M2C_UNK GXInitTexObjLOD(M2C_UNK *, s32, s32, u8, u8, s32, f32, f32, f32);
M2C_UNK GXLoadTexObj(M2C_UNK *, s32);
M2C_UNK GXInitTlutObj(M2C_UNK *, s32, s32, u16);
M2C_UNK GXLoadTlut(M2C_UNK *, s32);
M2C_UNK HSD_StateRegisterTexGen();
extern M2C_UNK lbl_802A8280;
extern M2C_UNK lbl_80350094;
extern void *lbl_80350B9C;

void MakeTextureMtx(void *arg0);
void TObjSetupMtx(void *arg0);
void HSD_TObjSetupTextureCoordGen(void *arg0);
void HSD_TObjSetupVolatileTev(void *arg0);
void MakeColorGenTExp();
void TObjMakeTExp(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5, M2C_UNK arg_sp0);
s32 HSD_TObjAssignResources(void *arg0, M2C_UNK arg_sp0);
void HSD_TObjSetup(void *arg0, M2C_UNK arg_sp0);
s32 HSD_TGTex2Index(s32 arg0);
s32 HSD_TexCoordID2TexGenSrc(u32 arg0);
s32 HSD_Index2TexMap(u32 arg0);
s32 HSD_Index2TexCoord(u32 arg0);
s32 HSD_TexMtx2Index(s32 arg0);

void MakeTextureMtx(void *arg0) {
    M2C_UNK sp18;
    f32 sp8[4];
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f30;
    f32 var_f31;
    s32 var_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;

    var_r3 = 0;
    if (((u8) M2C_FIELD(arg0, u8 *, 0x48) != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x49) != 0)) {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        __assert(&lbl_80350078, 0x267, &lbl_802A8378);
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x28);
    if ((f32) fabs(temp_f2) < 1e-10f) {
        var_f31 = 0.0f;
    } else {
        var_f31 = (f32) M2C_FIELD(arg0, u8 *, 0x48) / temp_f2;
    }
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x2C);
    if ((f32) fabs(temp_f2_2) < 1e-10f) {
        var_f30 = 0.0f;
    } else {
        var_f30 = (f32) M2C_FIELD(arg0, u8 *, 0x49) / temp_f2_2;
    }
    temp_f29 = M2C_FIELD(arg0, f32 *, 0x30);
    sp8[0] = M2C_FIELD(arg0, f32 *, 0x18);
    sp8[1] = M2C_FIELD(arg0, f32 *, 0x1C);
    sp8[2] = -M2C_FIELD(arg0, f32 *, 0x20);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) == 2) {
        var_f0 = 1.0f / ((f32) M2C_FIELD(arg0, u8 *, 0x49) / M2C_FIELD(arg0, f32 *, 0x2C));
    } else {
        var_f0 = 0.0f;
    }
    PSMTXTrans(((s32)arg0) + 0x74, -M2C_FIELD(arg0, f32 *, 0x34), -(M2C_FIELD(arg0, f32 *, 0x38) + var_f0), M2C_FIELD(arg0, f32 *, 0x3C));
    HSD_MkRotationMtx(&sp18, sp8);
    temp_r4 = (unsigned char *)(((s32)arg0) + 0x74);
    PSMTXConcat(&sp18, temp_r4, temp_r4);
    PSMTXScale(&sp18, var_f31, var_f30, temp_f29);
    temp_r4_2 = (unsigned char *)(((s32)arg0) + 0x74);
    PSMTXConcat(&sp18, temp_r4_2, temp_r4_2);
}

void TObjSetupMtx(void *arg0) {
    f32 sp80[12];
    f32 sp50[12];
    f32 sp20[12];
    s32 sp14[3];
    f32 sp8[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    u8 *temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if ((u32) (temp_r4 & 0xF) != 4) {
        if (temp_r4 & 0x80000000) {
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(temp_r4_2, M2C_UNK (**)(u8 *), 0x3C)(temp_r4_2);
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & 0x7FFFFFFF);
        }
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x4C);
        temp_r0 = temp_r3 & 0xF;
        switch (temp_r0) {                          /* irregular */
        case 1:
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x74);
            sp80[0] = lbl_80351E28 * temp_f2;
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x78);
            sp80[2] = lbl_80351E10;
            sp80[1] = lbl_80351E2C * temp_f0;
            sp80[3] = M2C_FIELD(arg0, f32 *, 0x80) + (M2C_FIELD(arg0, f32 *, 0x7C) + ((lbl_80351E28 * temp_f2) + (lbl_80351E28 * temp_f0)));
            temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x84);
            sp80[4] = lbl_80351E28 * temp_f2_2;
            temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x88);
            sp80[6] = lbl_80351E10;
            sp80[5] = lbl_80351E2C * temp_f0_2;
            sp80[7] = M2C_FIELD(arg0, f32 *, 0x90) + (M2C_FIELD(arg0, f32 *, 0x8C) + ((lbl_80351E28 * temp_f2_2) + (lbl_80351E28 * temp_f0_2)));
            temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x94);
            sp80[8] = lbl_80351E28 * temp_f2_3;
            temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x98);
            sp80[10] = lbl_80351E10;
            sp80[9] = lbl_80351E2C * temp_f0_3;
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x9C);
            temp_f2_4 = M2C_FIELD(arg0, f32 *, 0xA0);
            sp80[11] = temp_f2_4 + (temp_f1 + ((lbl_80351E28 * temp_f2_3) + (lbl_80351E28 * temp_f0_3)));
            GXLoadTexMtxImm(sp80, M2C_FIELD(arg0, s32 *, 0x14), 0, temp_f1, temp_f2_4, lbl_80351E10, lbl_80351E2C, lbl_80351E28);
            return;
        case 2:
            temp_r3_2 = HSD_LObjGetCurrentByType(1);
            if (temp_r3_2 != 0) {
                temp_r3_3 = HSD_CObjGetCurrent();
                if (temp_r3_3 == 0) {
                    __assert(&lbl_80350078, 0x2C2, &lbl_80350088);
                }
                HSD_LObjGetLightVector(temp_r3_2, sp14);
                PSMTXMultVecSR(temp_r3_3 + 0x54, sp14, sp14);
                temp_f1_2 = M2C_FIELD(sp14, f32 *, 0x8);
                M2C_FIELD(sp14, f32 *, 0x8) = temp_f1_2 + lbl_80351E30;
                PSVECNormalize(sp14, sp8, temp_f1_2);
                temp_f9 = (f32) ((f64) sp8[0] * lbl_80351E38);
                temp_f8 = (f32) ((f64) sp8[1] * lbl_80351E38);
                temp_f7 = (f32) ((f64) sp8[2] * lbl_80351E38);
                sp8[0] = temp_f9;
                sp8[1] = temp_f8;
                sp8[2] = temp_f7;
                temp_f5 = M2C_FIELD(arg0, f32 *, 0x74);
                sp50[0] = temp_f5 * temp_f9;
                sp50[1] = temp_f5 * temp_f8;
                sp50[2] = temp_f5 * temp_f7;
                sp50[3] = (lbl_80351E28 * temp_f5) + M2C_FIELD(arg0, f32 *, 0x80);
                temp_f5_2 = M2C_FIELD(arg0, f32 *, 0x84);
                temp_f4 = temp_f5_2 * temp_f9;
                temp_f3 = temp_f5_2 * temp_f8;
                sp50[4] = temp_f4;
                sp50[5] = temp_f3;
                sp50[6] = temp_f5_2 * temp_f7;
                temp_f2_5 = (lbl_80351E28 * temp_f5_2) + M2C_FIELD(arg0, f32 *, 0x90);
                sp50[10] = lbl_80351E10;
                sp50[9] = lbl_80351E10;
                sp50[7] = temp_f2_5;
                sp50[8] = lbl_80351E10;
                sp50[11] = lbl_80351E14;
                GXLoadTexMtxImm(sp50, M2C_FIELD(arg0, s32 *, 0x14), 0, lbl_80351E10, temp_f2_5, temp_f3, temp_f4, temp_f5_2, lbl_80351E28, temp_f7, temp_f8, temp_f9);
                return;
            }
            GXLoadTexMtxImm(&lbl_802A839C, M2C_FIELD(arg0, s32 *, 0x14), 0);
            return;
        case 3:
            HSD_CObjGetCurrent();
            PSMTXConcat((long *)(((s32)arg0) + 0x74), (void *)(HSD_CObjGetInvViewingMtxPtrDirect()), sp20);
            GXLoadTexMtxImm(sp20, M2C_FIELD(arg0, s32 *, 0x14), 0);
            return;
        default:
            if (temp_r3 & 0x01000000) {
                GXLoadTexMtxImm(((s32)arg0) + 0x74, M2C_FIELD(arg0, s32 *, 0x14), 1);
                return;
            }
            GXLoadTexMtxImm(((s32)arg0) + 0x74, M2C_FIELD(arg0, s32 *, 0x14), 0);
            break;
        }
    }
}

void HSD_TObjSetupTextureCoordGen(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3_2;
    s32 var_r31;
    u32 temp_r0_3;
    u32 temp_r3;
    u8 *var_r30;

    var_r30 = arg0;
loop_36:
    if (var_r30 != NULL) {
        if ((s32) M2C_FIELD(var_r30, s32 *, 0xC) != 0xFF) {
            temp_r0 = M2C_FIELD(var_r30, s32 *, 0x4C);
            temp_r3 = temp_r0 & 0x01000000;
            if (temp_r3 != 0) {
                temp_r0_2 = temp_r0 & 0xF;
                if (temp_r0_2 != 3) {
                    if (temp_r0_2 < 3) {
                        if (temp_r0_2 < 1) {
                            goto block_9;
                        }
                        GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 0, 1U, 0x1E, 1, M2C_FIELD(var_r30, s32 *, 0x14));
                    } else {
block_9:
                        if (temp_r3 != 0) {
                            GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 1, M2C_FIELD(var_r30, u32 *, 0x10), M2C_FIELD(var_r30, s32 *, 0x14), 0, 0x7D);
                        } else {
                            GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 1, M2C_FIELD(var_r30, u32 *, 0x10), 0x3C, 0, M2C_FIELD(var_r30, s32 *, 0x14));
                        }
                    }
                } else {
                    GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 0, 0U, 0, 0, M2C_FIELD(var_r30, s32 *, 0x14));
                }
                temp_r3_2 = HSD_LObjGetLightMaskDiffuse();
                var_r31 = 0;
                if (!(temp_r3_2 & (1 << 0))) {
                    var_r31 = 1;
                    if (!(temp_r3_2 & (1 * 2))) {
                        var_r31 = 2;
                        if (!(temp_r3_2 & (1 * 4))) {
                            var_r31 = 3;
                            if (!(temp_r3_2 & (1 * 8))) {
                                var_r31 = 4;
                                if (!(temp_r3_2 & (1 * 0x10))) {
                                    var_r31 = 5;
                                    if (!(temp_r3_2 & (1 << 5))) {
                                        var_r31 = 6;
                                        if (!(temp_r3_2 & (1 << 6))) {
                                            var_r31 = 7;
                                            if (!(temp_r3_2 & (1 << 7))) {
                                                var_r31 = 8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (var_r31 >= 8) {
                    var_r31 = 0;
                }
                GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4) + 1, *((u8 *)&lbl_802A83CC + (var_r31 * 4)), HSD_TexCoordID2TexGenSrc(M2C_FIELD(var_r30, u32 *, 0xA4)), 0x3C, 0, 0x7D);
            } else {
                temp_r0_3 = temp_r0 & 0xF;
                if (temp_r0_3 == 4) {
                    GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 0xA, M2C_FIELD(var_r30, u32 *, 0x10), 0x3C, 0, 0x7D);
                } else if ((s32) temp_r0_3 != 3) {
                    if ((s32) temp_r0_3 < 3) {
                        if ((s32) temp_r0_3 < 1) {
                            goto block_32;
                        }
                        GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 0, 1U, 0x1E, 1, M2C_FIELD(var_r30, s32 *, 0x14));
                    } else {
block_32:
                        if (temp_r3 != 0) {
                            GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 1, M2C_FIELD(var_r30, u32 *, 0x10), M2C_FIELD(var_r30, s32 *, 0x14), 0, 0x7D);
                        } else {
                            GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 1, M2C_FIELD(var_r30, u32 *, 0x10), 0x3C, 0, M2C_FIELD(var_r30, s32 *, 0x14));
                        }
                    }
                } else {
                    GXSetTexCoordGen2(M2C_FIELD(var_r30, u32 *, 0xA4), 0, 0U, 0, 0, M2C_FIELD(var_r30, s32 *, 0x14));
                }
            }
        }
        var_r30 = M2C_FIELD(var_r30, u8 **, 8);
        goto loop_36;
    }
}

void HSD_TObjSetupVolatileTev(void *arg0) {
    s32 temp_r4;
    u8 temp_r4_2;
    void *var_r30;
    void *var_r31;

    var_r31 = (u8*) &arg0;
loop_11:
    if (var_r31 == NULL) {

    } else {
        if ((s32) M2C_FIELD(var_r31, s32 *, 0xC) != 0xFF) {
            if (M2C_FIELD(var_r31, s32 *, 0x4C) & 0x01000000) {
                M2C_FIELD(&lbl_802A8460, s32 *, 8) = HSD_StateAssignTev();
                M2C_FIELD(&lbl_802A8460, s32 *, 0xC) = (s32) M2C_FIELD(var_r31, s32 *, 0xA4);
                temp_r4 = M2C_FIELD(var_r31, s32 *, 0xC);
                M2C_FIELD(&lbl_802A8460, s32 *, 0x10) = temp_r4;
                M2C_FIELD(&lbl_802A8460, s32 *, 0x18) = 0;
                M2C_FIELD(&lbl_802A8460, s32 *, 0x3C) = 0;
                M2C_FIELD(&lbl_802A8460, s8 *, 0x34) = 0;
                HSD_SetupTevStage(&lbl_802A8460, temp_r4);
                M2C_FIELD(&lbl_802A8460, s32 *, 8) = HSD_StateAssignTev();
                temp_r4_2 = M2C_FIELD(var_r31, s32 *, 0xA4) + 1;
                M2C_FIELD(&lbl_802A8460, s32 *, 0x18) = 1;
                M2C_FIELD(&lbl_802A8460, s32 *, 0xC) = temp_r4_2;
                M2C_FIELD(&lbl_802A8460, s32 *, 0x3C) = 1;
                M2C_FIELD(&lbl_802A8460, s8 *, 0x34) = 1;
                HSD_SetupTevStage(&lbl_802A8460, temp_r4_2);
            }
            if (M2C_FIELD(var_r31, s32 *, 0x4C) & 0x100) {
                var_r30 = var_r31;
loop_7:
                if (var_r30 != NULL) {
                    if ((u32) (M2C_FIELD(var_r30, s32 *, 0x4C) & 0xF) != 3) {
                        return;
                    }
                    M2C_FIELD(&lbl_802A83EC, s32 *, 8) = HSD_StateAssignTev();
                    M2C_FIELD(&lbl_802A83EC, s32 *, 0xC) = (s32) M2C_FIELD(var_r30, s32 *, 0xA4);
                    M2C_FIELD(&lbl_802A83EC, s32 *, 0x10) = (s32) M2C_FIELD(var_r30, s32 *, 0xC);
                    HSD_SetupTevStage((long *)(&lbl_802A83EC), (long)(0));
                    var_r30 = M2C_FIELD(var_r30, void **, 8);
                    goto loop_7;
                }
                return;
            }
            goto block_10;
        }
block_10:
        var_r31 = M2C_FIELD(var_r31, void **, 8);
        goto loop_11;
    }
}

void MakeColorGenTExp() { } /* draft: stub */

#pragma push
#pragma dont_inline on
void TObjMakeTExp(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5, M2C_UNK arg_sp0) {
    s32 sp14;
    s32 sp10;
    s32 sp8;
    s32 temp_r25;
    s32 temp_r26;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    u8 *temp_r4_2;

    sp14 = -1;
    temp_r4 = arg2 & (M2C_FIELD(arg0, s32 *, 0x4C) & 0x1F0);
    sp10 = -1;
    temp_r30 = temp_r4 != 0;
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0xA8);
    temp_r31 = HSD_TExpTev(arg5, temp_r4);
    if ((temp_r4_2 != NULL) && (M2C_FIELD(temp_r4_2, s32 *, 0x1C) & 0xC0000000)) {
        MakeColorGenTExp(arg1, arg0, &sp14, &sp10, arg5, temp_r30);
    }
    HSD_TExpOrder(temp_r31, arg0, 0xFF);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x4C) & 0xF0000;
    switch (temp_r3) {                              /* switch 1; irregular */
    case 0x10000:                                   /* switch 1 */
        HSD_TExpColorOp(temp_r31, 0, 0, 0, 1);
        sp8 = 0;
        HSD_TExpColorIn(temp_r31, 1, *arg3, 1, sp14, 5, sp10, 7);
        break;
    case 0x20000:                                   /* switch 1 */
        HSD_TExpColorOp(temp_r31, 0, 0, 0, 1);
        sp8 = 0;
        HSD_TExpColorIn(temp_r31, 1, *arg3, 1, sp14, 1, sp14, 7);
        break;
    case 0x30000:                                   /* switch 1 */
        temp_r25 = HSD_TExpCnst(((s32)arg0) + 0x50, 6, 3, arg5);
        HSD_TExpColorOp(temp_r31, 0, 0, 0, 1);
        sp8 = 0;
        HSD_TExpColorIn(temp_r31, 1, *arg3, 1, sp14, 6, temp_r25, 7);
        break;
    case 0x40000:                                   /* switch 1 */
        HSD_TExpColorOp(temp_r31, 0, 0, 0, 1);
        sp8 = 0;
        HSD_TExpColorIn(temp_r31, 7, 0, 1, *arg3, 1, sp14, 7);
        break;
    case 0x50000:                                   /* switch 1 */
        HSD_TExpColorOp(temp_r31, 0, 0, 0, 1);
        sp8 = sp14;
        HSD_TExpColorIn(temp_r31, 7, 0, 7, 0, 7, 0, 1);
        break;
    case 0x60000:                                   /* switch 1 */
    case 0x0:                                       /* switch 1 */
        HSD_TExpColorOp(temp_r31, 0, 0, 0, 1);
        sp8 = *arg3;
        HSD_TExpColorIn(temp_r31, 7, 0, 7, 0, 7, 0, 1);
        break;
    case 0x70000:                                   /* switch 1 */
        HSD_TExpColorOp(temp_r31, 0, 0, 0, 1);
        sp8 = *arg3;
        HSD_TExpColorIn(temp_r31, 1, sp14, 7, 0, 7, 0, 1);
        break;
    case 0x80000:                                   /* switch 1 */
        HSD_TExpColorOp(temp_r31, 1, 0, 0, 1);
        sp8 = *arg3;
        HSD_TExpColorIn(temp_r31, 1, sp14, 7, 0, 7, 0, 1);
        break;
    default:                                        /* switch 1 */
        __assert(&lbl_80350078, 0x576, &lbl_80350090);
        break;
    }
    *arg3 = temp_r31;
    if (temp_r30 == 0) {
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x4C) & 0xF00000;
        switch (temp_r3_2) {                        /* switch 2; irregular */
        case 0x100000:                              /* switch 2 */
            HSD_TExpAlphaOp(temp_r31, 0, 0, 0, 1);
            sp8 = 0;
            HSD_TExpAlphaIn(temp_r31, 5, *arg4, 5, sp10, 5, sp10, 7);
            break;
        case 0x200000:                              /* switch 2 */
            temp_r26 = HSD_TExpCnst(((s32)arg0) + 0x50, 6, 3, arg5);
            HSD_TExpAlphaOp(temp_r31, 0, 0, 0, 1);
            sp8 = 0;
            HSD_TExpAlphaIn(temp_r31, 5, *arg4, 5, sp10, 6, temp_r26, 7);
            break;
        case 0x300000:                              /* switch 2 */
            HSD_TExpAlphaOp(temp_r31, 0, 0, 0, 1);
            sp8 = 0;
            HSD_TExpAlphaIn(temp_r31, 7, 0, 5, *arg4, 5, sp10, 7);
            break;
        case 0x400000:                              /* switch 2 */
            HSD_TExpAlphaOp(temp_r31, 0, 0, 0, 1);
            sp8 = sp10;
            HSD_TExpAlphaIn(temp_r31, 7, 0, 7, 0, 7, 0, 5);
            break;
        case 0x500000:                              /* switch 2 */
        case 0x0:                                   /* switch 2 */
            HSD_TExpAlphaOp(temp_r31, 0, 0, 0, 1);
            sp8 = *arg4;
            HSD_TExpAlphaIn(temp_r31, 7, 0, 7, 0, 7, 0, 5);
            break;
        case 0x600000:                              /* switch 2 */
            HSD_TExpAlphaOp(temp_r31, 0, 0, 0, 1);
            sp8 = *arg4;
            HSD_TExpAlphaIn(temp_r31, 5, sp10, 7, 0, 7, 0, 5);
            break;
        case 0x700000:                              /* switch 2 */
            HSD_TExpAlphaOp(temp_r31, 1, 0, 0, 1);
            sp8 = *arg4;
            HSD_TExpAlphaIn(temp_r31, 5, sp10, 7, 0, 7, 0, 5);
            break;
        default:                                    /* switch 2 */
            __assert(&lbl_80350078, 0x5B0, &lbl_80350090);
            break;
        }
        *arg4 = temp_r31;
    }
}
#pragma pop

s32 HSD_TObjAssignResources(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_8;
    s32 var_r0;
    s32 var_r29;
    u32 temp_r0;
    u32 temp_r3_3;
    u32 temp_r3_7;
    u32 var_r28;
    u32 var_r30;
    u8 *var_r25;
    u8 *var_r26;
    u8 *var_r27;
    u8 *var_r31;
    u8 *var_r4;

    var_r25 = arg0;
    var_r30 = 0U;
    var_r29 = 0;
    var_r28 = 8U;
    var_r27 = NULL;
    var_r26 = NULL;
    if (var_r25 == NULL) {
        return 0;
    }
    var_r4 = var_r25;
loop_8:
    if (var_r4 != NULL) {
        temp_r3 = M2C_FIELD(var_r4, s32 *, 0x4C);
        if ((u32) (temp_r3 & 0xF) == 4) {
            var_r26 = var_r4;
        } else if (temp_r3 & 0x01000000) {
            var_r27 = var_r4;
        }
        var_r4 = M2C_FIELD(var_r4, u8 **, 8);
        goto loop_8;
    }
    if (var_r26 != NULL) {
        var_r28 = 7U;
    }
    if (var_r27 != NULL) {
        var_r28 -= 2;
    }
    var_r31 = var_r25;
loop_38:
    if (var_r31 != NULL) {
        temp_r3_2 = M2C_FIELD(var_r31, s32 *, 0x4C);
        if ((u32) (temp_r3_2 & 0xF) == 4) {
            if (var_r31 != var_r26) {
                M2C_FIELD(var_r31, u32 *, 0xC) = 0xFFU;
            }
        } else if (temp_r3_2 & 0x01000000) {
            if (var_r31 != var_r27) {
                M2C_FIELD(var_r31, u32 *, 0xC) = 0xFFU;
            }
        } else if (var_r30 < var_r28) {
            temp_r3_3 = var_r30;
            var_r30 += 1;
            M2C_FIELD(var_r31, u32 *, 0xC) = HSD_Index2TexMap_800E9594(temp_r3_3);
            temp_r0 = M2C_FIELD(var_r31, u32 *, 0xC);
            switch (temp_r0) {
            case 0:
                var_r0 = 0x40;
                break;
            case 1:
                var_r0 = 0x43;
                break;
            case 2:
                var_r0 = 0x46;
                break;
            case 3:
                var_r0 = 0x49;
                break;
            case 4:
                var_r0 = 0x4C;
                break;
            case 5:
                var_r0 = 0x4F;
                break;
            case 6:
                var_r0 = 0x52;
                break;
            case 7:
                var_r0 = 0x55;
                break;
            default:
                HSD_Panic(&lbl_80350078, 0x258, &lbl_802A8340);
                var_r0 = 0;
                break;
            }
            M2C_FIELD(var_r31, s32 *, 0x14) = var_r0;
            temp_r0_2 = M2C_FIELD(var_r31, s32 *, 0x4C) & 0xF;
            if (temp_r0_2 < 4) {
                if (temp_r0_2 < 1) {

                } else {
                    temp_r3_4 = var_r29;
                    var_r29 += 1;
                    M2C_FIELD(var_r31, s32 *, 0xA4) = HSD_Index2TexCoord(temp_r3_4);
                }
            }
        } else {
            M2C_FIELD(var_r31, u32 *, 0xC) = 0xFFU;
        }
        var_r31 = M2C_FIELD(var_r31, u8 **, 8);
        goto loop_38;
    }
loop_46:
    if (var_r25 != NULL) {
        if ((s32) M2C_FIELD(var_r25, s32 *, 0xC) != 0xFF) {
            temp_r3_5 = M2C_FIELD(var_r25, s32 *, 0x4C);
            if (!(temp_r3_5 & 0x01000000)) {
                if (temp_r3_5 & 0xF) {

                } else {
                    temp_r3_6 = var_r29;
                    var_r29 += 1;
                    M2C_FIELD(var_r25, s32 *, 0xA4) = HSD_Index2TexCoord(temp_r3_6);
                }
            }
        }
        var_r25 = M2C_FIELD(var_r25, u8 **, 8);
        goto loop_46;
    }
    if (var_r27 != NULL) {
        temp_r3_7 = var_r30;
        var_r30 += 1;
        M2C_FIELD(var_r27, u32 *, 0xC) = HSD_Index2TexMap_800E9594(temp_r3_7);
        M2C_FIELD(var_r27, s32 *, 0x14) = 0x39;
        M2C_FIELD(var_r27, s32 *, 0xA4) = HSD_Index2TexCoord(var_r29);
        var_r29 += 2;
    }
    if (var_r26 != NULL) {
        M2C_FIELD(var_r26, u32 *, 0xC) = HSD_Index2TexMap_800E9594(var_r30);
        temp_r3_8 = var_r29;
        var_r29 += 1;
        M2C_FIELD(var_r26, s32 *, 0xA4) = HSD_Index2TexCoord(temp_r3_8);
    }
    return var_r29;
}

void HSD_TObjSetup(void *arg0, M2C_UNK arg_sp0) { } /* draft: stub */

s32 HSD_TGTex2Index(s32 arg0) {
    switch (arg0) {
    case 4:
        return 0;
    case 5:
        return 1;
    case 6:
        return 2;
    case 7:
        return 3;
    case 8:
        return 4;
    case 9:
        return 5;
    case 10:
        return 6;
    case 11:
        return 7;
    default:
        __assert(&lbl_80350078, 0x6BF, &lbl_80350090);
        return 4;
    }
}

s32 HSD_TexCoordID2TexGenSrc(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0xC;
    case 1:
        return 0xD;
    case 2:
        return 0xE;
    case 3:
        return 0xF;
    case 4:
        return 0x10;
    case 5:
        return 0x11;
    case 6:
        return 0x12;
    default:
        __assert(&lbl_80350078, 0x6E4, &lbl_80350090);
        return 0xC;
    }
}

s32 HSD_Index2TexMap(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    default:
        __assert(&lbl_80350078, 0x70A, &lbl_80350090);
        return 0;
    }
}

s32 HSD_Index2TexCoord(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    default:
        __assert(&lbl_80350078, 0x722, &lbl_80350090);
        return 0;
    }
}

s32 HSD_TexMtx2Index(s32 arg0) {
    switch (arg0) {
    case 0x1E:
        return 0;
    case 0x21:
        return 1;
    case 0x24:
        return 2;
    case 0x27:
        return 3;
    case 0x2A:
        return 4;
    case 0x2D:
        return 5;
    case 0x30:
        return 6;
    case 0x33:
        return 7;
    case 0x36:
        return 8;
    case 0x39:
        return 9;
    case 0x3C:
        return 0xA;
    default:
        HSD_Panic(&lbl_80350078, 0x74F, &lbl_802A85CC);
        return -1;
    }
}
