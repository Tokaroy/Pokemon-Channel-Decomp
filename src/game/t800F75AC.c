/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK GXBegin(s32, s32, u16);
M2C_UNK OSReport(M2C_UNK *);
extern M2C_UNK lbl_802A9618;

void **hsdNew();
u32 hsdSearchClassInfo();
M2C_UNK __assert();
extern M2C_UNK lbl_80350148;
extern M2C_UNK lbl_80350150;
extern M2C_UNK lbl_802A9468;
extern M2C_UNK *lbl_80350C50;
M2C_UNK HSD_JObjUnrefThis(void *);
void *HSD_IDGetDataFromTable(M2C_UNK, u32, M2C_UNK);
M2C_UNK GXClearVtxDesc();
extern s32 lbl_80350C64;
extern s32 lbl_80350C68;
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9558;
extern M2C_UNK lbl_802A9588;
extern M2C_UNK lbl_802A95A4;
extern M2C_UNK lbl_802A95D4;
s32 HSD_Alloc(M2C_UNK);
extern s32 lbl_80350C54;
extern s32 lbl_80350C58;
extern u32 lbl_80350C5C;
extern u32 lbl_80350C60;
extern f64 lbl_80351F40;
extern f64 lbl_80351F48;
extern M2C_UNK lbl_8031D2C0[];
M2C_UNK PSMTXCopy();
M2C_UNK PSMTXConcat();
u32 PSMTXInvXpose();
M2C_UNK GXLoadPosMtxImm();
M2C_UNK GXLoadNrmMtxImm();
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK GXLoadTexMtxImm();
u32 _HSD_TObjGetCurrentByType(M2C_UNK, M2C_UNK);
void *fn_800FC7FC();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
extern M2C_UNK lbl_802AA340;
extern M2C_UNK lbl_80350158;
extern M2C_UNK lbl_80350160;
s32 HSD_Index2TexMtx(s32);
f32 *_HSD_mkEnvelopeModelNodeMtx(void *, M2C_UNK *);
M2C_UNK HSD_MtxScaledAdd(f32 *, f32 *, f32 *, f32);
s32 HSD_Index2PosNrmMtx(s32);
M2C_UNK HSD_PerfCountEnvelopeBlending(s32);
extern M2C_UNK lbl_80350168;
extern f32 lbl_80351F28;
extern f32 lbl_80351F50;

void **HSD_PObjLoadDesc(u32 *arg0);
void HSD_PObjRemoveAll(void *arg0);
s32 HSD_PObjAlloc(void);
void HSD_PObjResolveRefsAll(void *arg0, void *arg1, M2C_UNK arg_sp0);
void HSD_ClearVtxDesc_800F673C(void);
void get_shape_vertex_xyz();
void get_shape_normal_xyz(void *arg0, s32 arg1, s32 arg2, void *arg3);
void get_shape_nbt_xyz();
void interpretShapeAnimDisplayList();
void fn_800F75AC(void *arg0);
void HSD_PObjClearMtxMark(s32 arg0, s32 arg1);
void SetupSharedVtxModelMtx(void *arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK arg_sp0);
void SetupEnvelopeModelMtx(void *arg0, f32 *arg1);










void fn_800F75AC(void *arg0) { s32 spC;
    s32 saved_reg_r29;
    f32 sp98;
    f32 sp74;
    f32 sp50;
    f32 sp44;
    f32 sp38;
    f32 sp2C;
    f32 sp20;
    f32 sp14;
    f32 sp8;
    f32 *var_r4_3;
    f32 *var_r5;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_r30;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_r26_2;
    f32 var_r26_3;
    f32 var_r26_4;
    f64 temp_f31_2;
    f64 temp_f31_3;
    f64 temp_f31_4;
    f64 var_f2;
    f64 var_f31;
    s32 *temp_r3;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r31;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r6;
    s32 var_ctr;
    s32 var_r24;
    s32 var_r25;
    s32 var_r25_2;
    s32 var_r25_3;
    s32 var_r25_4;
    s32 var_r25_5;
    s32 var_r26;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r29_3;
    s32 var_r29_4;
    s32 var_r29_5;
    s32 var_r30;
    s32 var_r31;
    s32 var_r31_2;
    s32 var_r31_3;
    s32 var_r31_4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_4;
    s32 var_r6;
    u32 temp_r3_2;
    u8 *temp_r28;

    var_r29 = saved_reg_r29;
    temp_r28 = M2C_FIELD(arg0, u8 **, 0x14);
    if ((u32) lbl_80350C5C == 0U) {
        lbl_80350C5C = 0x7D0U;
        lbl_80350C54 = HSD_Alloc(0x5DC0);
    }
    if ((u32) lbl_80350C5C < (u32) M2C_FIELD(temp_r28, u32 *, 4)) {
        __assert(&lbl_80350148, 0x56B);
    }
    if (((s32 *) M2C_FIELD(temp_r28, s32 **, 0x14) != NULL) && ((u32) lbl_80350C60 == 0U)) {
        lbl_80350C60 = 0x7D0U;
        lbl_80350C58 = HSD_Alloc(0x5DC0);
    }
    temp_r3 = M2C_FIELD(temp_r28, s32 **, 0x14);
    if (temp_r3 != NULL) {
        if ((s32) *temp_r3 == 0xA) {
            if ((u32) lbl_80350C60 < (u32) M2C_FIELD(temp_r28, u32 *, 0x10)) {
                __assert(&lbl_80350148, 0x574);
            }
            var_r29 = 0;
        } else {
            if ((u32) lbl_80350C60 < (u32) (M2C_FIELD(temp_r28, u32 *, 0x10) * 3)) {
                __assert(&lbl_80350148, 0x577, (long *)((u8 *)&lbl_802A9468 + 0x2AC));
            }
            var_r29 = 1;
        }
    }
    if (M2C_FIELD(temp_r28, u16 *, 0) & 1) {
        temp_f3 = M2C_FIELD(temp_r28, f32 *, 0x1C);
        var_r30 = M2C_FIELD(temp_r28, u16 *, 2) - 1;
        temp_r6 = (s32) temp_f3;
        temp_r3_2 = (u32) temp_r6 >> 0x1FU;
        if ((s32) (temp_r6 & ~((0 - temp_r3_2) - !M2C_CARRY)) < var_r30) {
            var_r30 = temp_r6 & ~((0 - temp_r3_2) - !M2C_CARRY);
        }
        var_f2 = lbl_80351F40;
        temp_f0 = temp_f3 - (f32) var_r30;
        if ((f32) var_f2 > temp_f0) {

        } else {
            var_f2 = (f64) temp_f0;
        }
        var_f31 = lbl_80351F48;
        if ((f32) var_f2 < (f32) var_f31) {
            var_f31 = lbl_80351F40;
            if ((f32) var_f31 > temp_f0) {

            } else {
                var_f31 = (f64) temp_f0;
            }
        }
        temp_f31 = (f32) var_f31;
        temp_r26 = var_r30 + 1;
        var_r25 = 0;
        var_r31 = 0;
        while (var_r25 < (s32) M2C_FIELD(temp_r28, u32 *, 4)) {
            get_shape_vertex_xyz(temp_r28, var_r30, var_r25, &sp44);
            var_r4 = M2C_FIELD(temp_r28, u16 *, 2) - 1;
            if (temp_r26 < var_r4) {
                var_r4 = temp_r26;
            }
            get_shape_vertex_xyz(temp_r28, var_r4, var_r25, &sp38);
            temp_r3_3 = var_r31 + 4;
            temp_r0 = var_r31 + 8;
            var_r25 += 1;
            *(((u8 *)lbl_80350C54) + var_r31) = (temp_f31 * (sp38 - sp44)) + sp44;
            var_r31 += 0xC;
            /* draft: did not compile: *(lbl_80350C54 + temp_r3_3) = (temp_f31 * (sp3C - sp48)) + sp48; */
            /* draft: did not compile: *(lbl_80350C54 + temp_r0) = (temp_f31 * (sp40 - sp4C)) + sp4C; */
        }
        if ((s32) M2C_FIELD(temp_r28, u32 *, 0x10) != 0) {
            if (var_r29 != 0) {
                var_r29_2 = 0;
                temp_r31 = var_r30;
                temp_r31 += 1;
                var_r26 = 0;
                while (1) {
                    if (var_r29_2 < (s32) M2C_FIELD(temp_r28, u32 *, 0x10)) {
                        get_shape_nbt_xyz(temp_r28, var_r30, var_r29_2, &sp98);
                        var_r4_2 = M2C_FIELD(temp_r28, u16 *, 2) - 1;
                        if (temp_r31 < var_r4_2) {
                            var_r4_2 = temp_r31;
                        }
                        get_shape_nbt_xyz(temp_r28, var_r4_2, var_r29_2, &sp74);
                        var_r4_3 = &sp98;
                        var_r5 = &sp74;
                        var_r6 = 0;
                        var_ctr = 3;
                        do {
                            temp_f1 = M2C_FIELD(var_r4_3, f32 *, 0);
                            *(((u8 *)var_r26) + (lbl_80350C58 + var_r6)) = (temp_f31 * (M2C_FIELD(var_r5, f32 *, 0) - temp_f1)) + temp_f1;
                            temp_f1_2 = M2C_FIELD(var_r4_3, f32 *, 4);
                            *(((u8 *)var_r26) + (lbl_80350C58 + var_r6 + 4)) = (temp_f31 * (M2C_FIELD(var_r5, f32 *, 4) - temp_f1_2)) + temp_f1_2;
                            temp_f1_3 = M2C_FIELD(var_r4_3, f32 *, 8);
                            var_r4_3 += 0xC;
                            temp_f0_2 = M2C_FIELD(var_r5, f32 *, 8);
                            var_r5 += 0xC;
                            temp_r3_4 = lbl_80350C58 + var_r6;
                            var_r6 += 0xC;
                            *(f32 *)(((u8 *)var_r26) + (temp_r3_4 + 8)) = (temp_f31 * (temp_f0_2 - temp_f1_3)) + temp_f1_3;
                            var_ctr -= 1;
                        } while (var_ctr != 0);
                        var_r26 += 0x24;
                        var_r29_2 += 1;
                        continue;
                    }
                    break;
                }
            } else {
                var_r25_2 = 0;
                temp_r26_2 = var_r30 + 1;
                var_r29_3 = 0;
                while (1) {
                    if (var_r25_2 < (s32) M2C_FIELD(temp_r28, u32 *, 0x10)) {
                        get_shape_normal_xyz(temp_r28, var_r30, var_r25_2, &sp2C);
                        var_r4_4 = M2C_FIELD(temp_r28, u16 *, 2) - 1;
                        if (temp_r26_2 < var_r4_4) {
                            var_r4_4 = temp_r26_2;
                        }
                        get_shape_normal_xyz(temp_r28, var_r4_4, var_r25_2, &sp20);
                        temp_r3_5 = var_r29_3 + 4;
                        temp_r0_2 = var_r29_3 + 8;
                        var_r25_2 += 1;
                        *(f32 *)(((u8 *)lbl_80350C58) + var_r29_3) = (temp_f31 * (sp20 - sp2C)) + sp2C;
                        var_r29_3 += 0xC;
                        /* draft: did not compile: *(lbl_80350C58 + temp_r3_5) = (temp_f31 * (sp24 - sp30)) + sp30; */
                        /* draft: did not compile: *(lbl_80350C58 + temp_r0_2) = (temp_f31 * (sp28 - sp34)) + sp34; */
                        continue;
                    }
                    break;
                }
            }
        }
    } else {
        var_r25_3 = 0;
        temp_r30 = M2C_FIELD(temp_r28, f32 *, 0x1C);
        temp_f31_2 = lbl_80351F40;
        var_r31_2 = 0;
        while (1) {
            if (var_r25_3 < (s32) M2C_FIELD(temp_r28, u32 *, 4)) {
                get_shape_vertex_xyz(temp_r28, 0, var_r25_3, (void *)(lbl_80350C54 + var_r31_2));
                var_r26_2 = temp_r30;
                var_r24 = 0;
                while (var_r24 < (s32) M2C_FIELD(temp_r28, u16 *, 2)) {
                    var_f0 = *(s32 *)(s32) var_r26_2;
                    if ((f32) temp_f31_2 > var_f0) {
                        var_f0 = (f32) temp_f31_2;
                    }
                    temp_f30 = (f32) var_f0;
                    get_shape_vertex_xyz(temp_r28, var_r24 + 1, var_r25_3);
                    var_r26_2 = M2C_BITWISE(f32, (M2C_BITWISE(s32, var_r26_2) + 4));
                    var_r24 += 1;
                    /* draft: did not compile: *(var_r31_2 + lbl_80350C54) = (sp14 * temp_f30) + *(var_r31_2 + lbl_80350C54); */
                    temp_r0_3 = lbl_80350C54 + 4;
                    /* draft: did not compile: *(var_r31_2 + temp_r0_3) = (sp18 * temp_f30) + *(var_r31_2 + temp_r0_3); */
                    temp_r0_4 = lbl_80350C54 + 8;
                    /* draft: did not compile: *(var_r31_2 + temp_r0_4) = (sp1C * temp_f30) + *(var_r31_2 + temp_r0_4); */
                }
                var_r31_2 += 0xC;
                var_r25_3 += 1;
                continue;
            }
            break;
        }
        if ((s32) M2C_FIELD(temp_r28, u32 *, 0x10) != 0) {
            if (var_r29 != 0) {
                temp_f31_3 = lbl_80351F40;
                var_r31_3 = 0;
                var_r29_4 = 0;
                while (1) {
                    if (var_r31_3 < (s32) M2C_FIELD(temp_r28, u32 *, 0x10)) {
                        get_shape_nbt_xyz(temp_r28, 0, var_r31_3, lbl_80350C58 + var_r29_4);
                        var_r26_3 = temp_r30;
                        var_r25_4 = 0;
                        while (1) {
                            if (var_r25_4 < (s32) M2C_FIELD(temp_r28, u16 *, 2)) {
                                var_f0_2 = *(s32 *)(s32) var_r26_3;
                                if ((f32) temp_f31_3 > var_f0_2) {
                                    var_f0_2 = (f32) temp_f31_3;
                                }
                                temp_f30_2 = (f32) var_f0_2;
                                get_shape_nbt_xyz(temp_r28, var_r25_4 + 1, var_r31_3, &sp50);
                                var_r26_3 = M2C_BITWISE(f32, (M2C_BITWISE(s32, var_r26_3) + 4));
                                var_r25_4 += 1;
                                /* draft: did not compile: *(var_r29_4 + lbl_80350C58) = (temp_f30_2 * sp50) + *(var_r29_4 + lbl_80350C58); */
                                temp_r0_5 = lbl_80350C58 + 4;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_5) = (temp_f30_2 * sp54) + *(var_r29_4 + temp_r0_5); */
                                temp_r0_6 = lbl_80350C58 + 8;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_6) = (temp_f30_2 * sp58) + *(var_r29_4 + temp_r0_6); */
                                temp_r0_7 = lbl_80350C58 + 0xC;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_7) = (temp_f30_2 * sp5C) + *(var_r29_4 + temp_r0_7); */
                                temp_r0_8 = lbl_80350C58 + 0x10;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_8) = (temp_f30_2 * sp60) + *(var_r29_4 + temp_r0_8); */
                                temp_r0_9 = lbl_80350C58 + 0x14;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_9) = (temp_f30_2 * sp64) + *(var_r29_4 + temp_r0_9); */
                                temp_r0_10 = lbl_80350C58 + 0x18;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_10) = (temp_f30_2 * sp68) + *(var_r29_4 + temp_r0_10); */
                                temp_r0_11 = lbl_80350C58 + 0x1C;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_11) = (temp_f30_2 * sp6C) + *(var_r29_4 + temp_r0_11); */
                                temp_r0_12 = lbl_80350C58 + 0x20;
                                /* draft: did not compile: *(var_r29_4 + temp_r0_12) = (temp_f30_2 * sp70) + *(var_r29_4 + temp_r0_12); */
                                continue;
                            }
                            break;
                        }
                        var_r29_4 += 0x24;
                        var_r31_3 += 1;
                        continue;
                    }
                    break;
                }
            } else {
                var_r31_4 = 0;
                temp_f31_4 = lbl_80351F40;
                var_r29_5 = 0;
                while (1) {
                    if (var_r31_4 < (s32) M2C_FIELD(temp_r28, u32 *, 0x10)) {
                        get_shape_normal_xyz(temp_r28, 0, var_r31_4, (void *)(lbl_80350C58 + var_r29_5));
                        var_r26_4 = temp_r30;
                        var_r25_5 = 0;
                        while (1) {
                            if (var_r25_5 < (s32) M2C_FIELD(temp_r28, u16 *, 2)) {
                                /* draft: did not compile: var_f0_3 = *var_r26_4; */
                                if ((f32) temp_f31_4 > var_f0_3) {
                                    var_f0_3 = (f32) temp_f31_4;
                                }
                                temp_f30_3 = (f32) var_f0_3;
                                get_shape_normal_xyz(temp_r28, var_r25_5 + 1, var_r31_4, &sp8);
                                var_r26_4 = M2C_BITWISE(f32, (M2C_BITWISE(s32, var_r26_4) + 4));
                                var_r25_5 += 1;
                                /* draft: did not compile: *(var_r29_5 + lbl_80350C58) = (sp8 * temp_f30_3) + *(var_r29_5 + lbl_80350C58); */
                                temp_r0_13 = lbl_80350C58 + 4;
                                *(f32 *)(((u8 *)var_r29_5) + temp_r0_13) = (spC * temp_f30_3) + *(s8 *)(((u8 *)var_r29_5) + temp_r0_13);
                                temp_r0_14 = lbl_80350C58 + 8;
                                /* draft: did not compile: *(var_r29_5 + temp_r0_14) = (sp10 * temp_f30_3) + *(var_r29_5 + temp_r0_14); */
                                continue;
                            }
                            break;
                        }
                        var_r29_5 += 0xC;
                        var_r31_4 += 1;
                        continue;
                    }
                    break;
                }
            }
        }
    }
    interpretShapeAnimDisplayList(arg0, lbl_80350C54, lbl_80350C58);
}

void HSD_PObjClearMtxMark(s32 arg0, s32 arg1) {
    M2C_FIELD(lbl_8031D2C0, s32 *, 0) = arg0;
    M2C_FIELD(lbl_8031D2C0, s32 *, 4) = arg1;
    M2C_FIELD(lbl_8031D2C0, s32 *, 8) = arg0;
    M2C_FIELD(lbl_8031D2C0, s32 *, 0xC) = arg1;
}


