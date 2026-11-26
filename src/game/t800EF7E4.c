/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK PSMTXMultVec();
M2C_UNK PSMTXMultVecSR(s32, f32 *, f32 *);
M2C_UNK PSVECSubtract();
M2C_UNK PSVECNormalize(f32 *, f32 *);
M2C_UNK GXInitLightAttn();
M2C_UNK GXInitLightSpot();
M2C_UNK GXInitLightDistAttn();
M2C_UNK fn_800E2A08();
M2C_UNK fn_800E2A18(void *, f32, f32, f32);
M2C_UNK GXInitLightColor(void *, s32 *);
M2C_UNK GXLoadLightObjImm(void *, s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_801DA898[];
extern M2C_UNK lbl_801DA8A4[];
extern void *lbl_8031D268[];
extern M2C_UNK lbl_803500F0;
extern M2C_UNK lbl_803500F8;
extern void *lbl_80350C2C;
extern s32 lbl_80350C30;
extern s32 lbl_80350C34;
extern s32 lbl_80350C38;
extern s32 lbl_80350C3C;
extern s32 lbl_80350C40;
extern f32 lbl_80351E70;
extern f32 lbl_80351E74;
extern f64 lbl_80351E80;
extern f32 lbl_80351E88;
extern f32 lbl_80351E90;
extern f32 lbl_80351E94;
M2C_UNK *HSD_SListAllocAndAppend();
extern M2C_UNK lbl_802A91E4[];
extern M2C_UNK lbl_802A91F0[];
extern M2C_UNK lbl_803500FC;
extern M2C_UNK lbl_80350104;
M2C_UNK *HSD_SListRemove(M2C_UNK *);
M2C_UNK HSD_WObjSetPosition(u32, s32);
u32 HSD_WObjAlloc();
extern M2C_UNK lbl_802A923C;
M2C_UNK HSD_WObjGetPosition();
extern M2C_UNK lbl_802A924C;
M2C_UNK OSReport(M2C_UNK *);
void *HSD_WObjLoadDesc(s32);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9280;
extern M2C_UNK lbl_80350110;
M2C_UNK *hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_802A9168;
extern M2C_UNK lbl_8035010C;
extern M2C_UNK lbl_80350114;
extern M2C_UNK *lbl_80350C28;

void fn_800EF7E4(s32 arg0);
void HSD_LObjAddCurrent(void *arg0);
void fn_800F0480(void *arg0);
void HSD_LObjDeleteCurrent(void *arg0);
void HSD_LObjDeleteCurrentAll(void *arg0);
void fn_800F0984(void *arg0);
void *HSD_LObjGetCurrentByType(s32 arg0);
s32 HSD_LightID2Index(s32 arg0);
s32 HSD_Index2LightID(u32 arg0);
void HSD_LObjRemoveAll(void *arg0);
void HSD_LObjSetColor(void *arg0, s32 *arg1);
void HSD_LObjGetColor(void *arg0, s32 *arg1);
void HSD_LObjSetSpot(void *arg0, s32 arg1, f32 farg0);
void HSD_LObjSetDistAttn(void *arg0, s32 arg1, f32 farg0, f32 farg1);
void HSD_LObjSetPosition(void *arg0, s32 arg1);
s32 HSD_LObjGetPosition();
void fn_800F116C(void *arg0, s32 arg1);
s32 HSD_LObjGetInterest();
s32 HSD_LObjGetPositionWObj(void *arg0);
s32 HSD_LObjGetInterestWObj(void *arg0);
s32 LObjLoad(void *arg0, void *arg1);
M2C_UNK *HSD_LObjLoadDesc(void *arg0);

void fn_800EF7E4(s32 arg0) {
    s32 unksp1F;
    s32 unksp1E;
    s32 sp70;
    s32 sp88;
    s32 unksp1D;
    s32 sp6C;
    s32 sp84;
    f32 sp8C[3];
    f32 sp80[3];
    f32 sp74[3];
    f32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 *temp_r3_10;
    f32 *temp_r3_2;
    f32 *temp_r3_3;
    f32 *temp_r3_9;
    f32 *temp_r4;
    f32 *temp_r4_2;
    f32 *temp_r4_4;
    f32 *temp_r4_5;
    f32 temp_f1;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_r30_2;
    f32 temp_r30_3;
    f32 temp_r31_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r3_4;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_4;
    s32 var_r24;
    s32 var_r25_2;
    s32 var_r27_2;
    s32 var_r3;
    s32 var_r3_2;
    u16 temp_r3;
    u16 temp_r3_5;
    u16 temp_r3_6;
    u16 temp_r4_6;
    u32 temp_r30;
    u32 temp_r4_3;
    u8 **var_r26;
    u8 **var_r27;
    u8 *temp_r27;
    u8 *temp_r27_2;
    u8 *var_r0_3;
    u8 *var_r25;
    u8 *var_r30;
    u8 *var_r30_2;

    var_r26 = (unsigned char **)(lbl_8031D268);
    lbl_80350C34 = 0;
    var_r25 = lbl_80350C2C;
    temp_r29 = arg0 + 0x54;
    M2C_FIELD(lbl_8031D268, u8 **, 0) = NULL;
    var_r24 = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 4) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 8) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0xC) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x10) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x14) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x18) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x1C) = 0;
    M2C_FIELD(lbl_8031D268, u32 *, 0x20) = 0U;
    lbl_80350C38 = 0;
    lbl_80350C3C = 0;
    lbl_80350C40 = 0;
    lbl_80350C30 = 0;
    while ((var_r24 < 8) && (var_r25 != NULL)) {
        temp_r27 = M2C_FIELD(var_r25, u8 **, 4);
        if (temp_r27 != NULL) {
            temp_r3 = M2C_FIELD(temp_r27, u16 *, 8);
            if (!(temp_r3 & 0x20)) {
                temp_r28 = temp_r3 & 0x1C;
                temp_r30 = temp_r3 & 3;
                if (temp_r28 != 0) {
                    if (temp_r30 == 0) {
                        var_r3 = 8;
                        if ((u32) M2C_FIELD(lbl_8031D268, u32 *, 0x20) != 0U) {

                        } else {
                            goto block_8;
                        }
                    } else {
                        var_r3 = lbl_80350C30;
                        lbl_80350C30 = var_r3 + 1;
block_8:
                        (lbl_8031D268)[var_r3] = temp_r27;
                        /* draft: did not compile: M2C_FIELD(temp_r27, s32 *, 0x4C) = (long)(HSD_Index2LightID(lbl_8031D268)); */
                    }
                    var_r24 = lbl_80350C30;
                    M2C_FIELD(temp_r27, s32 *, 0x90) = 0;
                    switch ((s32) temp_r30) {       /* irregular */
                    case 0:
                        break;
                    case 1:
                        HSD_LObjGetPosition(temp_r27, sp8C);
                        temp_f2 = sp8C[0] * 1048576.0f;
                        temp_f1 = sp8C[1] * 1048576.0f;
                        sp8C[0] = temp_f2;
                        sp8C[1] = temp_f1;
                        sp8C[2] *= 1048576.0f;
                        PSMTXMultVec(temp_r29, sp8C, sp8C, temp_f1, temp_f2, 1048576.0f);
                        if (M2C_FIELD(temp_r27, u16 *, 8) & 4) {
                            fn_800E2A08(temp_r27 + 0x50, sp8C[0], sp8C[1], sp8C[2]);
                            GXInitLightAttn(temp_r27 + 0x50, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f);
                        }
                        if (M2C_FIELD(temp_r27, u16 *, 8) & 8) {
                            fn_800E2A08(temp_r27 + 0x94, sp8C[0], sp8C[1], sp8C[2]);
                        }
                    default:
block_34:
                        if (temp_r28 & 0x14) {
                            sp14 = M2C_FIELD(temp_r27, s32 *, 0x10);
                            GXInitLightColor(temp_r27 + 0x50, &sp14);
                            M2C_FIELD(temp_r27, s32 *, 0x14) = (s32) M2C_FIELD(temp_r27, s32 *, 0x10);
                            M2C_FIELD(temp_r27, u16 *, 8) = (u16) (M2C_FIELD(temp_r27, u16 *, 8) | 0x80);
                            temp_r0 = M2C_FIELD(temp_r27, u16 *, 8) & 3;
                            if (temp_r0 != 1) {
                                if ((temp_r0 >= 1) && (temp_r0 < 4)) {
                                    lbl_80350C3C |= M2C_FIELD(temp_r27, s32 *, 0x4C);
                                } else {
                                    __assert(&lbl_803500F0, 0x298, &lbl_803500F8);
                                }
                            }
                            if (M2C_FIELD(temp_r27, u16 *, 8) & 4) {
                                lbl_80350C34 |= M2C_FIELD(temp_r27, s32 *, 0x4C);
                            }
                            if (M2C_FIELD(temp_r27, u16 *, 8) & 0x10) {
                                lbl_80350C40 |= M2C_FIELD(temp_r27, s32 *, 0x4C);
                            }
                        } else if (temp_r28 & 8) {
                            temp_r31 = M2C_FIELD(temp_r27, s32 *, 0x4C);
                            M2C_FIELD(temp_r27, s32 *, 0x90) = temp_r31;
                            if (temp_r31 != 0) {
                                temp_f4 = M2C_FIELD(temp_r27, f32 *, 0x38) * 0.5f;
                                sp10 = M2C_FIELD(temp_r27, s32 *, 0x10);
                                GXInitLightColor(temp_r27 + 0x94, &sp10);
                                M2C_FIELD(temp_r27, f32 *, 0x38) = 50.0f;
                                GXInitLightAttn(temp_r27 + 0x94, 0.0f, 0.0f, 1.0f, temp_f4, 0.0f, 1.0f - temp_f4);
                                temp_r0_2 = M2C_FIELD(temp_r27, u16 *, 8) & 3;
                                if (temp_r0_2 != 1) {
                                    if ((temp_r0_2 >= 1) && (temp_r0_2 < 4)) {
                                        HSD_LObjGetPosition(temp_r27, temp_r27 + 0x3C);
                                        temp_r4 = (float *)(s32)(temp_r27 + 0x3C);
                                        PSMTXMultVec(temp_r29, temp_r4, temp_r4);
                                    } else {
                                        __assert(&lbl_803500F0, 0x2C0, &lbl_803500F8);
                                    }
                                } else {
                                    M2C_FIELD(sp38, f32 *, 0x0) = M2C_FIELD(lbl_801DA898, f32 *, 0);
                                    M2C_FIELD(sp38, s32 *, 0x4) = M2C_FIELD(lbl_801DA898, s32 *, 4);
                                    M2C_FIELD(sp38, s32 *, 0x8) = M2C_FIELD(lbl_801DA898, s32 *, 8);
                                    sp44[0] = M2C_FIELD(lbl_801DA8A4, s32 *, 0);
                                    sp44[1] = M2C_FIELD(lbl_801DA8A4, s32 *, 4);
                                    sp44[2] = M2C_FIELD(lbl_801DA8A4, s32 *, 8);
                                    if (temp_r27 != NULL) {
                                        HSD_LObjGetPosition(temp_r27, sp38);
                                        HSD_LObjGetInterest(temp_r27, sp44);
                                        /* draft: did not compile: PSVECSubtract(sp44, sp38, temp_r27 + 0x3C); */
                                        if (((temp_r27 + 0x3C) == NULL) || ((temp_r27 + 0x3C) == NULL)) {
                                            var_r0 = -1;
                                        } else if ((fabs(M2C_FIELD(temp_r27, f32 *, 0x3C)) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(M2C_FIELD(temp_r27, f32 *, 0x40)) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(M2C_FIELD(temp_r27, f32 *, 0x44)) <= M2C_BITWISE(f32, 1.1754943508222875e-38))) {
                                            var_r0 = -1;
                                        } else {
                                            temp_r3_2 = (float *)(s32)(temp_r27 + 0x3C);
                                            PSVECNormalize(temp_r3_2, temp_r3_2);
                                            var_r0 = 0;
                                        }
                                        if (var_r0 != 0) {
                                            M2C_FIELD(temp_r27, f32 *, 0x3C) = 0.0f;
                                            M2C_FIELD(temp_r27, f32 *, 0x40) = 0.0f;
                                            M2C_FIELD(temp_r27, f32 *, 0x44) = 1.0f;
                                        }
                                    }
                                    temp_r4_2 = (float *)(s32)(temp_r27 + 0x3C);
                                    PSMTXMultVecSR(temp_r29, temp_r4_2, temp_r4_2);
                                    temp_r3_3 = (float *)(s32)(temp_r27 + 0x3C);
                                    PSVECNormalize(temp_r3_3, temp_r3_3);
                                }
                                M2C_FIELD(temp_r27, u16 *, 8) = (u16) (M2C_FIELD(temp_r27, u16 *, 8) | 0x100);
                                lbl_80350C38 |= temp_r31;
                            }
                        }
                        break;
                    case 2:
                        sp18[0] = M2C_FIELD(temp_r27, s32 *, 0x10);
                        PSMTXMultVec(temp_r29, sp80, sp80);
                        GXInitLightColor(temp_r27 + 0x50, sp18);
                        M2C_FIELD(temp_r27, s32 *, 0x14) = (s32) M2C_FIELD(temp_r27, s32 *, 0x10);
                        HSD_LObjGetPosition(temp_r27, sp80);
                        fn_800E2A08(temp_r27 + 0x50, sp80[0], sp84, sp88);
                        fn_800E2A08(temp_r27 + 0x94, sp80[0], sp84, sp88);
                        if (M2C_FIELD(temp_r27, u16 *, 8) & 0x40) {
                            GXInitLightAttn(temp_r27 + 0x50, 1.0f, 0.0f, 0.0f, M2C_FIELD(temp_r27, f32 *, 0x2C), M2C_FIELD(temp_r27, f32 *, 0x30), M2C_FIELD(temp_r27, f32 *, 0x34));
                        } else {
                            temp_f30 = M2C_FIELD(temp_r27, f32 *, 0x28);
                            temp_f31 = M2C_FIELD(temp_r27, f32 *, 0x2C);
                            temp_r30_2 = M2C_FIELD(temp_r27, f32 *, 0x30);
                            GXInitLightDistAttn(temp_r27 + 0x50, temp_r30_2, temp_f31, temp_f30);
                            GXInitLightSpot(temp_r27 + 0x50, 0.0f, 0.0f);
                            GXInitLightDistAttn(temp_r27 + 0x94, temp_r30_2, temp_f31, temp_f30);
                        }
                        goto block_34;
                    case 3:
                        HSD_LObjGetPosition(temp_r27, sp68);
                        PSMTXMultVec(temp_r29, sp68, sp68);
                        M2C_FIELD(sp50, f32 *, 0x0) = M2C_FIELD(lbl_801DA898, f32 *, 0);
                        M2C_FIELD(sp50, s32 *, 0x4) = M2C_FIELD(lbl_801DA898, s32 *, 4);
                        M2C_FIELD(sp50, s32 *, 0x8) = M2C_FIELD(lbl_801DA898, s32 *, 8);
                        sp5C[0] = M2C_FIELD(lbl_801DA8A4, s32 *, 0);
                        sp5C[1] = M2C_FIELD(lbl_801DA8A4, s32 *, 4);
                        sp5C[2] = M2C_FIELD(lbl_801DA8A4, s32 *, 8);
                        if (temp_r27 != NULL) {
                            HSD_LObjGetPosition(temp_r27, sp50);
                            HSD_LObjGetInterest(temp_r27, sp5C);
                            PSVECSubtract(sp5C, (float *)(s32)(sp50), sp74);
                            if ((fabs(sp74[0]) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(sp74[1]) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(sp74[2]) <= M2C_BITWISE(f32, 1.1754943508222875e-38))) {
                                var_r0_2 = -1;
                            } else {
                                PSVECNormalize(sp74, sp74);
                                var_r0_2 = 0;
                            }
                            if (var_r0_2 != 0) {
                                sp74[0] = 0.0f;
                                sp74[1] = 0.0f;
                                sp74[2] = 1.0f;
                            }
                        }
                        PSMTXMultVecSR(temp_r29, sp74, sp74);
                        PSVECNormalize(sp74, sp74);
                        fn_800E2A08(temp_r27 + 0x50, sp68[0], sp6C, sp70);
                        fn_800E2A08(temp_r27 + 0x94, sp68[0], sp6C, sp70);
                        fn_800E2A18(temp_r27 + 0x50, sp74[0], sp74[1], sp74[2]);
                        if (M2C_FIELD(temp_r27, u16 *, 8) & 0x40) {
                            GXInitLightAttn(temp_r27 + 0x50, M2C_FIELD(temp_r27, f32 *, 0x20), M2C_FIELD(temp_r27, f32 *, 0x24), M2C_FIELD(temp_r27, f32 *, 0x28), M2C_FIELD(temp_r27, f32 *, 0x2C), M2C_FIELD(temp_r27, f32 *, 0x30), M2C_FIELD(temp_r27, f32 *, 0x34));
                        } else {
                            temp_f29 = M2C_FIELD(temp_r27, f32 *, 0x28);
                            temp_f31_2 = M2C_FIELD(temp_r27, f32 *, 0x2C);
                            temp_r30_3 = M2C_FIELD(temp_r27, f32 *, 0x30);
                            temp_f30_2 = M2C_FIELD(temp_r27, f32 *, 0x20);
                            temp_r31_2 = M2C_FIELD(temp_r27, f32 *, 0x24);
                            GXInitLightDistAttn(temp_r27 + 0x50, temp_r30_3, temp_f31_2, temp_f29);
                            GXInitLightDistAttn(temp_r27 + 0x94, temp_r30_3, temp_f31_2);
                            GXInitLightSpot(temp_r27 + 0x50, temp_r31_2);
                        }
                        goto block_34;
                    }
                }
            }
        }
        var_r25 = M2C_FIELD(var_r25, u8 **, 0);
    }
    temp_r3_4 = HSD_LightID2Index(0x100);
    if ((temp_r3_4 >= 0) && (temp_r3_4 < 9)) {
        var_r0_3 = (lbl_8031D268)[temp_r3_4];
    } else {
        var_r0_3 = NULL;
    }
    if (var_r0_3 == NULL) {
        while (1) {
            if (var_r25 != NULL) {
                temp_r27_2 = M2C_FIELD(var_r25, u8 **, 4);
                if ((temp_r27_2 != NULL) && (temp_r3_5 = M2C_FIELD(temp_r27_2, u16 *, 8), (((temp_r3_5 & 0x20) == 0) != 0)) && (temp_r4_3 = temp_r3_5 & 3, ((temp_r4_3 == 0) != 0)) && (temp_r3_5 & 0x14)) {
                    if (temp_r4_3 == 0) {
                        var_r3_2 = 8;
                        if ((u32) M2C_FIELD(lbl_8031D268, u32 *, 0x20) != 0U) {

                        } else {
                            goto block_81;
                        }
                    } else {
                        var_r3_2 = lbl_80350C30;
                        lbl_80350C30 = var_r3_2 + 1;
block_81:
                        (lbl_8031D268)[var_r3_2] = temp_r27_2;
                        /* draft: did not compile: M2C_FIELD(temp_r27_2, s32 *, 0x4C) = (long)(HSD_Index2LightID(lbl_8031D268)); */
                    }
                } else {
                    var_r25 = M2C_FIELD(var_r25, u8 **, 0);
                    continue;
                }
            }
            break;
        }
    }
    temp_r28_2 = lbl_80350C30;
    var_r27 = (unsigned char **)(lbl_8031D268);
    var_r25_2 = 0;
    while ((var_r24 < 8) && (var_r25_2 < temp_r28_2)) {
        if ((var_r25_2 >= 0) && (var_r25_2 < 8)) {
            var_r30 = *var_r27;
        } else {
            var_r30 = NULL;
        }
        if (var_r30 != NULL) {
            temp_r3_6 = M2C_FIELD(var_r30, u16 *, 8);
            if ((temp_r3_6 & 8) && (temp_r3_6 & 0x14)) {
                temp_r3_7 = var_r24;
                var_r24 += 1;
                temp_r3_8 = (long)(HSD_Index2LightID((unsigned long)((u8 **) temp_r3_7)));
                M2C_FIELD(var_r30, s32 *, 0x90) = temp_r3_8;
                if (temp_r3_8 != 0) {
                    spC = M2C_FIELD(var_r30, s32 *, 0x10);
                    GXInitLightColor(var_r30 + 0x94, &spC);
                    M2C_FIELD(var_r30, f32 *, 0x38) = 50.0f;
                    temp_f4_2 = M2C_FIELD(var_r30, f32 *, 0x38) * 0.5f;
                    GXInitLightAttn(var_r30 + 0x94, 0.0f, 0.0f, 1.0f, temp_f4_2, 0.0f);
                    temp_r0_3 = M2C_FIELD(var_r30, u16 *, 8) & 3;
                    if (temp_r0_3 != 1) {
                        if ((temp_r0_3 >= 1) && (temp_r0_3 < 4)) {
                            HSD_LObjGetPosition(var_r30, var_r30 + 0x3C);
                            temp_r4_4 = (float *)(s32)(var_r30 + 0x3C);
                            PSMTXMultVec(temp_r29, temp_r4_4, temp_r4_4);
                        } else {
                            __assert(&lbl_803500F0, 0x2C0, &lbl_803500F8);
                        }
                    } else {
                        M2C_FIELD(sp20, f32 *, 0x0) = M2C_FIELD(lbl_801DA898, f32 *, 0);
                        M2C_FIELD(sp20, s32 *, 0x4) = M2C_FIELD(lbl_801DA898, s32 *, 4);
                        M2C_FIELD(sp20, s32 *, 0x8) = M2C_FIELD(lbl_801DA898, s32 *, 8);
                        sp2C[0] = M2C_FIELD(lbl_801DA8A4, s32 *, 0);
                        sp2C[1] = M2C_FIELD(lbl_801DA8A4, s32 *, 4);
                        sp2C[2] = M2C_FIELD(lbl_801DA8A4, s32 *, 8);
                        if (var_r30 != NULL) {
                            HSD_LObjGetPosition(var_r30, sp20);
                            HSD_LObjGetInterest(var_r30, sp2C);
                            PSVECSubtract(sp2C);
                            if (((var_r30 + 0x3C) == NULL) || ((var_r30 + 0x3C) == NULL)) {
                                var_r0_4 = -1;
                            } else if ((fabs(M2C_FIELD(var_r30, f32 *, 0x3C)) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(M2C_FIELD(var_r30, f32 *, 0x40)) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(M2C_FIELD(var_r30, f32 *, 0x44)) <= M2C_BITWISE(f32, 1.1754943508222875e-38))) {
                                var_r0_4 = -1;
                            } else {
                                temp_r3_9 = (float *)(s32)(var_r30 + 0x3C);
                                PSVECNormalize(temp_r3_9, temp_r3_9);
                                var_r0_4 = 0;
                            }
                            if (var_r0_4 != 0) {
                                M2C_FIELD(var_r30, f32 *, 0x3C) = 0.0f;
                                M2C_FIELD(var_r30, f32 *, 0x40) = 0.0f;
                                M2C_FIELD(var_r30, f32 *, 0x44) = 1.0f;
                            }
                        }
                        temp_r4_5 = (float *)(s32)(var_r30 + 0x3C);
                        PSMTXMultVecSR(temp_r29, temp_r4_5, temp_r4_5);
                        temp_r3_10 = (float *)(s32)(var_r30 + 0x3C);
                        PSVECNormalize(temp_r3_10, temp_r3_10);
                    }
                    M2C_FIELD(var_r30, u16 *, 8) = (u16) (M2C_FIELD(var_r30, u16 *, 8) | 0x100);
                    lbl_80350C38 |= temp_r3_8;
                }
            }
        }
        var_r27 += 4;
        var_r25_2 += 1;
    }
    var_r27_2 = 0;
    while (1) {
        if (var_r27_2 < temp_r28_2) {
            if ((var_r27_2 >= 0) && (var_r27_2 < 8)) {
                var_r30_2 = *var_r26;
            } else {
                var_r30_2 = NULL;
            }
            if (var_r30_2 != NULL) {
                temp_r4_6 = M2C_FIELD(var_r30_2, u16 *, 8);
                temp_f29_2 = M2C_FIELD(var_r30_2, f32 *, 0x38);
                sp18[1] = M2C_FIELD(var_r30_2, s32 *, 0x10);
                if (!(temp_r4_6 & 0x20) && (temp_r4_6 & 3)) {
                    if (temp_r4_6 & 0x14) {
                        if (((u8) M2C_FIELD(var_r30_2, u8 *, 0x14) != (u8) sp18[1]) || ((u8) M2C_FIELD(var_r30_2, u8 *, 0x15) != unksp1D) || ((u8) M2C_FIELD(var_r30_2, u8 *, 0x16) != unksp1E) || ((u8) M2C_FIELD(var_r30_2, u8 *, 0x17) != unksp1F)) {
                            sp8 = sp18[1];
                            GXInitLightColor(var_r30_2 + 0x50, &sp8);
                            M2C_FIELD(var_r30_2, u8 *, 0x14) = sp18[1];
                            M2C_FIELD(var_r30_2, u16 *, 8) = (u16) (M2C_FIELD(var_r30_2, u16 *, 8) | 0x80);
                        }
                        if (M2C_FIELD(var_r30_2, u16 *, 8) & 0x80) {
                            GXLoadLightObjImm(var_r30_2 + 0x50, M2C_FIELD(var_r30_2, s32 *, 0x4C));
                            M2C_FIELD(var_r30_2, u16 *, 8) = (u16) (M2C_FIELD(var_r30_2, u16 *, 8) & 0xFFFFFF7F);
                        }
                    }
                    if ((s32) M2C_FIELD(var_r30_2, s32 *, 0x90) != 0) {
                        if (M2C_FIELD(var_r30_2, f32 *, 0x38) != temp_f29_2) {
                            temp_f4_3 = temp_f29_2 * 0.5f;
                            M2C_FIELD(var_r30_2, f32 *, 0x38) = temp_f29_2;
                            GXInitLightAttn(var_r30_2 + 0x94, 0.0f, 0.0f, 1.0f, temp_f4_3, 0.0f, 1.0f - temp_f4_3);
                            M2C_FIELD(var_r30_2, u16 *, 8) = (u16) (M2C_FIELD(var_r30_2, u16 *, 8) | 0x100);
                        }
                        if (M2C_FIELD(var_r30_2, u16 *, 8) & 0x100) {
                            GXLoadLightObjImm(var_r30_2 + 0x94, M2C_FIELD(var_r30_2, s32 *, 0x90));
                            M2C_FIELD(var_r30_2, u16 *, 8) = (u16) (M2C_FIELD(var_r30_2, u16 *, 8) & 0xFFFFFEFF);
                        }
                    }
                }
            }
            var_r26 += 4;
            var_r27_2 += 1;
            continue;
        }
        break;
    }
}

void HSD_LObjAddCurrent(void *arg0) {
    u8 *temp_r31;
    M2C_UNK *var_r3;
    u8 temp_r30;
    M2C_UNK *var_r29;

    if (arg0 != NULL) {
        var_r3 = lbl_80350C2C;
        while (1) {
            if (var_r3 != NULL) {
                if ((u32) M2C_FIELD(var_r3, u32 *, 4) == (s32)(arg0)) {
                    HSD_LObjDeleteCurrent(arg0);
                } else {
                    var_r3 = M2C_FIELD(var_r3, M2C_UNK **, 0);
                    continue;
                }
            }
            break;
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
            if ((u16) M2C_FIELD(arg0, u16 *, 4) == 0xFFFFU) {
                __assert(lbl_802A91E4, 0x5D, lbl_802A91F0);
            }
        }
        var_r29 = (long *)(&lbl_80350C2C);
        while (1) {
            if ((M2C_UNK *) *var_r29 != NULL) {
                if (arg0 == NULL) {
                    __assert(&lbl_803500FC, 0x163, &lbl_80350104);
                }
                temp_r31 = M2C_FIELD(*var_r29, u8 **, 4);
                temp_r30 = (u8) M2C_FIELD(arg0, u16 *, 0xA);
                if (temp_r31 == NULL) {
                    __assert(&lbl_803500FC, 0x163, &lbl_80350104);
                }
                if ((u8) M2C_FIELD(temp_r31, u16 *, 0xA) <= temp_r30) {
                    var_r29 = (long *)(*var_r29);
                    continue;
                }
            }
            break;
        }
        *var_r29 = (long)(HSD_SListAllocAndAppend(*var_r29, arg0));
    }
}

void fn_800F0480(void *arg0) {
    M2C_UNK *var_r31;
    M2C_UNK *var_r3;
    u8 *temp_r30;
    u8 temp_r29;
    u8 *var_r28;

    var_r28 = arg0;
    while (var_r28 != NULL) {
        if (var_r28 != NULL) {
            var_r3 = lbl_80350C2C;
            while (1) {
                if (var_r3 != NULL) {
                    if ((u32) M2C_FIELD(var_r3, u32 *, 4) == (s32)(var_r28)) {
                        HSD_LObjDeleteCurrent(var_r28);
                    } else {
                        var_r3 = M2C_FIELD(var_r3, M2C_UNK **, 0);
                        continue;
                    }
                }
                break;
            }
            if (var_r28 != NULL) {
                M2C_FIELD(var_r28, u16 *, 4) = (u16) (M2C_FIELD(var_r28, u16 *, 4) + 1);
                if ((u16) M2C_FIELD(var_r28, u16 *, 4) == 0xFFFFU) {
                    __assert(lbl_802A91E4, 0x5D, lbl_802A91F0);
                }
            }
            var_r31 = (long *)(&lbl_80350C2C);
            while (1) {
                if ((M2C_UNK *) *var_r31 != NULL) {
                    if (var_r28 == NULL) {
                        __assert(&lbl_803500FC, 0x163, &lbl_80350104);
                    }
                    temp_r30 = M2C_FIELD(*var_r31, u8 **, 4);
                    temp_r29 = (u8) M2C_FIELD(var_r28, u16 *, 0xA);
                    if (temp_r30 == NULL) {
                        __assert(&lbl_803500FC, 0x163, &lbl_80350104);
                    }
                    if ((u8) M2C_FIELD(temp_r30, u16 *, 0xA) <= temp_r29) {
                        var_r31 = (long *)(*var_r31);
                        continue;
                    }
                }
                break;
            }
            *var_r31 = (long)(HSD_SListAllocAndAppend(*var_r31, var_r28));
        }
        var_r28 = M2C_FIELD(var_r28, u8 **, 0xC);
    }
}



















