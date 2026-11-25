/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK HSD_DObjRemoveAll();
M2C_UNK HSD_AObjRemove();
M2C_UNK HSD_RObjRemoveAll();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, void *);
extern M2C_UNK lbl_802A97A8;
extern M2C_UNK lbl_80350180;
extern M2C_UNK lbl_8035018C;
M2C_UNK HSD_VecFree();
M2C_UNK HSD_MtxFree();
M2C_UNK HSD_IDRemoveByIDFromTable(M2C_UNK, s32);
u32 HSD_IDGetDataFromTable();
extern u32 lbl_80350C70;
extern s32 lbl_80350C74;
extern s32 lbl_80350C84;
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK HSD_JObjMakeMatrix;
extern M2C_UNK fn_800F9F94;
extern M2C_UNK fn_800FB4AC;
extern M2C_UNK JObjInit;
extern M2C_UNK lbl_802AA3D0;
M2C_UNK HSD_ObjAllocInit(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_8031D2D0;
M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
M2C_UNK GXSetVtxAttrFmt(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK HSD_SetupRenderMode(s32);
M2C_UNK HSD_StateInitTev();
M2C_UNK HSD_ClearVtxDesc_800F673C();
M2C_UNK PSMTXCopy(void *, void *);
void PSVECScale();
f32 PSVECMag();
f32 PSVECCrossProduct();
extern M2C_UNK lbl_801DA8D8;
extern f32 lbl_80351FA8;
extern f32 lbl_80351FAC;
extern f32 lbl_80351FB0;
extern f64 lbl_80351FB8;
extern f64 lbl_80351FC0;
extern f32 lbl_80351FC8;
M2C_UNK PSVECNormalize(f32 *, f32 *, f32, f32);
M2C_UNK PSMTXConcat();
M2C_UNK MTXRotRad(M2C_UNK *, M2C_UNK, f32);
M2C_UNK PSMTXScale(M2C_UNK *, f32, f32, f32);
extern M2C_UNK lbl_802A9B80;
extern M2C_UNK lbl_802A9B90;
M2C_UNK PSMTXInverse(s32, s32);
M2C_UNK HSD_MtxInverseConcat();
extern M2C_UNK lbl_803501B0;
extern M2C_UNK lbl_803501B8;
M2C_UNK HSD_DObjSetCurrent(void *);
M2C_UNK HSD_LObjSetupSpecularInit(s32);
M2C_UNK HSD_PObjClearMtxMark(M2C_UNK, M2C_UNK);
M2C_UNK HSD_JObjSetCurrent(M2C_UNK);
s32 HSD_CObjGetCurrent();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
void *HSD_MtxAlloc();
void *fn_80105930(M2C_UNK *);
extern void **lbl_803501A4;
extern void **lbl_803501A8;
extern void **lbl_803501AC;
extern M2C_UNK lbl_803501BC;
extern s32 lbl_80350C8C;
extern s32 lbl_80350C9C;
extern s32 lbl_80350CA4;
extern s32 lbl_80350C90;
extern s32 lbl_80350C98;
extern s32 lbl_80350CA0;
M2C_UNK HSD_ObjFree(M2C_UNK *, void *);
extern void *lbl_80350C94;
extern M2C_UNK lbl_803501A0;
M2C_UNK GXClearVtxDesc();
M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTexGens(M2C_UNK);
M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E1D1C(M2C_UNK);
M2C_UNK fn_800E2CA4(M2C_UNK);
M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXInitTexObj(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48F4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, u8, u8, u8, u8);
M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTevStages(M2C_UNK);
M2C_UNK GXSetBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetColorUpdate(s32);
M2C_UNK GXSetAlphaUpdate(s32);
M2C_UNK GXSetZMode(M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_800E5144(M2C_UNK);
M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
extern M2C_UNK lbl_802A9BC0;
extern M2C_UNK lbl_802A9F68;
extern s32 lbl_80350C88;

void JObjReleaseChild(void *arg0);
void JObjRelease(void *arg0);
void fn_800FE0CC(u32 arg0);
void fn_800FE130(void);
void HSD_ZListInitAllocData(void);
void HSD_StateInitDirect(s32 arg0, s32 arg1);
void mkVBillBoardMtx(void *arg0, void *arg1, void *arg2);
void mkHBillBoardMtx(void *arg0, void *arg1, void *arg2);
void mkBillBoardMtx(void *arg0, void *arg1, void *arg2);
void mkRBillBoardMtx(void *arg0, void *arg1, s32 arg2);
void HSD_JObjMakePositionMtx(void *arg0, s32 arg1, s32 arg2);
s32 _HSD_mkEnvelopeModelNodeMtx(void *arg0, s32 arg1);
void HSD_JObjDispSub(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
void HSD_JObjDispDObj(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void *fn_800FF334(void *arg0, s32 arg1, s32 arg2);
void fn_800FF4A0(void);
void _HSD_ZListDisp(void);
void _HSD_ZListClear(void);
void fn_800FF658(s32 arg0, s32 arg1);
void fn_800FF664(s32 *arg0, s32 *arg1);
void HSD_JObjDisp(void *arg0);
void fn_800FF734(s8 arg0, s8 arg1, s8 arg2, s8 arg3);
void fn_800FF74C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, M2C_UNK arg_sp0);



void fn_800FE0CC(u32 arg0) {
    if (arg0 == (u32) lbl_80350C70) {
        lbl_80350C70 = 0U;
    }
    if (arg0 == (s32)(&lbl_802A97A8)) {
        lbl_80350C74 = 0;
        lbl_80350C84 = 0;
    }
    M2C_FIELD(M2C_FIELD(&lbl_802A97A8, u8 **, 0x14), M2C_UNK (**)(u8 *), 0x38)(M2C_FIELD(&lbl_802A97A8, u8 **, 0x14));
}

void fn_800FE130(void) {
    M2C_FIELD(&lbl_802A97A8, M2C_UNK **, 0x2C) = &JObjInit;
    hsdInitClassInfo(&lbl_802A97A8, &lbl_802AA3D0, &lbl_802A97A8 + 0x39C, &lbl_802A97A8 + 0x3B4, 0x54, 0x88);
    /* draft: did not compile: M2C_FIELD(&lbl_802A97A8, M2C_UNK (**)(), 0x30) = JObjRelease; */
    /* draft: did not compile: M2C_FIELD(&lbl_802A97A8, M2C_UNK (**)(), 0x38) = fn_800FE0CC; */
    M2C_FIELD(&lbl_802A97A8, M2C_UNK **, 0x40) = &HSD_JObjMakeMatrix;
    /* draft: did not compile: M2C_FIELD(&lbl_802A97A8, M2C_UNK (**)(), 0x44) = HSD_JObjMakePositionMtx; */
    /* draft: did not compile: M2C_FIELD(&lbl_802A97A8, M2C_UNK (**)(), 0x48) = HSD_JObjDispSub; */
    M2C_FIELD(&lbl_802A97A8, M2C_UNK **, 0x3C) = &fn_800FB4AC;
    /* draft: did not compile: M2C_FIELD(&lbl_802A97A8, M2C_UNK (**)(), 0x4C) = JObjReleaseChild; */
    M2C_FIELD(&lbl_802A97A8, M2C_UNK **, 0x50) = &fn_800F9F94;
}

void HSD_ZListInitAllocData(void) {
    HSD_ObjAllocInit(&lbl_8031D2D0, 0x48, 4);
}

void HSD_StateInitDirect(s32 arg0, s32 arg1) {
    HSD_ClearVtxDesc_800F673C();
    GXSetVtxAttrFmt(arg0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(arg0, 0xB, 1, 5, 0);
    HSD_StateInitTev();
    HSD_SetupRenderMode(arg1 | 0x28000000);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetCurrentMtx(0);
}

void mkVBillBoardMtx(void *arg0, void *arg1, void *arg2) {
    s32 sp30;
    s32 sp2C;
    s32 sp48;
    s32 sp44;
    f32 sp4C[3];
    f32 sp40[3];
    f32 sp34[3];
    f32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_5;
    f32 temp_f1_9;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f30;
    f32 var_f31;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_4;
    f64 temp_f1_6;
    f64 temp_f1_7;
    f64 temp_f1_8;

    sp4C[0] = M2C_FIELD(arg1, f32 *, 0xC);
    sp4C[1] = M2C_FIELD(arg1, f32 *, 0x1C);
    sp4C[2] = M2C_FIELD(arg1, f32 *, 0x2C);
    sp34[0] = M2C_FIELD(arg1, f32 *, 4);
    sp34[1] = M2C_FIELD(arg1, f32 *, 0x14);
    sp34[2] = M2C_FIELD(arg1, f32 *, 0x24);
    PSVECScale((s32) sp34, (s32) sp1C, lbl_80351FA8 / (lbl_80351FAC + PSVECMag(sp34)));
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x20);
    var_f31 = (temp_f3 * temp_f3) + ((temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    if (var_f31 > lbl_80351FB0) {
        temp_f1_2 = __frsqrte(var_f31);
        temp_f1_3 = lbl_80351FB8 * temp_f1_2 * -(((f64) var_f31 * (temp_f1_2 * temp_f1_2)) - lbl_80351FC0);
        temp_f1_4 = lbl_80351FB8 * temp_f1_3 * -(((f64) var_f31 * (temp_f1_3 * temp_f1_3)) - lbl_80351FC0);
        spC = (f32) ((f64) var_f31 * (lbl_80351FB8 * temp_f1_4 * -(((f64) var_f31 * (temp_f1_4 * temp_f1_4)) - lbl_80351FC0)));
        var_f31 = spC;
    }
    temp_f1_5 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_f0_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 0x28);
    var_f30 = (temp_f3_2 * temp_f3_2) + ((temp_f1_5 * temp_f1_5) + (temp_f0_2 * temp_f0_2));
    if (var_f30 > lbl_80351FB0) {
        temp_f1_6 = __frsqrte(var_f30);
        temp_f1_7 = lbl_80351FB8 * temp_f1_6 * -(((f64) var_f30 * (temp_f1_6 * temp_f1_6)) - lbl_80351FC0);
        temp_f1_8 = lbl_80351FB8 * temp_f1_7 * -(((f64) var_f30 * (temp_f1_7 * temp_f1_7)) - lbl_80351FC0);
        sp8 = (f32) ((f64) var_f30 * (lbl_80351FB8 * temp_f1_8 * -(((f64) var_f30 * (temp_f1_8 * temp_f1_8)) - lbl_80351FC0)));
        var_f30 = sp8;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) & 0x2000) {
        PSVECScale((s32) sp4C, (s32) sp28, lbl_80351FC8 / (lbl_80351FAC + PSVECMag(sp4C)));
        PSVECCrossProduct(sp1C, sp28, (s32) sp40);
    } else {
        sp10[0] = M2C_FIELD(&lbl_801DA8D8, s32 *, 0);
        sp10[1] = M2C_FIELD(&lbl_801DA8D8, s32 *, 4);
        sp10[2] = M2C_FIELD(&lbl_801DA8D8, s32 *, 8);
        PSVECCrossProduct(sp1C, sp10, (s32) sp40);
    }
    temp_f1_9 = PSVECMag(sp40);
    if (!(temp_f1_9 < lbl_80351FAC)) {
        temp_f31 = var_f31 / temp_f1_9;
        PSVECCrossProduct(sp40, sp1C, (s32) sp28);
        temp_f1_10 = lbl_80351FAC + PSVECMag(sp28);
        M2C_FIELD(arg2, f32 *, 0) = (f32) (temp_f31 * sp40[0]);
        temp_f1_11 = var_f30 / temp_f1_10;
        M2C_FIELD(arg2, f32 *, 0x10) = (f32) (temp_f31 * sp44);
        M2C_FIELD(arg2, f32 *, 0x20) = (f32) (temp_f31 * sp48);
        M2C_FIELD(arg2, f32 *, 4) = sp34[0];
        M2C_FIELD(arg2, f32 *, 0x14) = sp34[1];
        M2C_FIELD(arg2, f32 *, 0x24) = sp34[2];
        M2C_FIELD(arg2, f32 *, 8) = (f32) (temp_f1_11 * sp28[0]);
        M2C_FIELD(arg2, f32 *, 0x18) = (f32) (temp_f1_11 * sp2C);
        M2C_FIELD(arg2, f32 *, 0x28) = (f32) (temp_f1_11 * sp30);
        M2C_FIELD(arg2, f32 *, 0xC) = sp4C[0];
        M2C_FIELD(arg2, f32 *, 0x1C) = sp4C[1];
        M2C_FIELD(arg2, f32 *, 0x2C) = sp4C[2];
        return;
    }
    PSMTXCopy(arg1, arg2);
}

void mkHBillBoardMtx(void *arg0, void *arg1, void *arg2) {
    s32 sp28;
    s32 sp24;
    f32 sp38[3];
    f32 sp2C[3];
    f32 sp20[3];
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_15;
    f32 temp_f1_16;
    f32 temp_f1_5;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f30;
    f32 var_f31;
    f32 var_f4;
    f64 temp_f1_10;
    f64 temp_f1_11;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_4;
    f64 temp_f1_6;
    f64 temp_f1_7;
    f64 temp_f1_8;
    f64 temp_f1_9;

    temp_f29 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_f28 = M2C_FIELD(arg1, f32 *, 0x1C);
    temp_f27 = M2C_FIELD(arg1, f32 *, 0x2C);
    sp38[0] = M2C_FIELD(arg1, f32 *, 0);
    sp38[1] = M2C_FIELD(arg1, f32 *, 0x10);
    sp38[2] = M2C_FIELD(arg1, f32 *, 0x20);
    PSVECScale(sp38, sp14, lbl_80351FA8 / (lbl_80351FAC + PSVECMag(sp38)), lbl_80351FAC);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x14);
    temp_f0 = M2C_FIELD(arg1, f32 *, 4);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x24);
    var_f31 = (temp_f3 * temp_f3) + ((temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    if (var_f31 > lbl_80351FB0) {
        temp_f1_2 = __frsqrte(var_f31);
        temp_f1_3 = lbl_80351FB8 * temp_f1_2 * -(((f64) var_f31 * (temp_f1_2 * temp_f1_2)) - lbl_80351FC0);
        temp_f1_4 = lbl_80351FB8 * temp_f1_3 * -(((f64) var_f31 * (temp_f1_3 * temp_f1_3)) - lbl_80351FC0);
        spC = (f32) ((f64) var_f31 * (lbl_80351FB8 * temp_f1_4 * -(((f64) var_f31 * (temp_f1_4 * temp_f1_4)) - lbl_80351FC0)));
        var_f31 = spC;
    }
    temp_f1_5 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_f0_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 0x28);
    var_f30 = (temp_f3_2 * temp_f3_2) + ((temp_f1_5 * temp_f1_5) + (temp_f0_2 * temp_f0_2));
    if (var_f30 > lbl_80351FB0) {
        temp_f1_6 = __frsqrte(var_f30);
        temp_f1_7 = lbl_80351FB8 * temp_f1_6 * -(((f64) var_f30 * (temp_f1_6 * temp_f1_6)) - lbl_80351FC0);
        temp_f1_8 = lbl_80351FB8 * temp_f1_7 * -(((f64) var_f30 * (temp_f1_7 * temp_f1_7)) - lbl_80351FC0);
        sp8 = (f32) ((f64) var_f30 * (lbl_80351FB8 * temp_f1_8 * -(((f64) var_f30 * (temp_f1_8 * temp_f1_8)) - lbl_80351FC0)));
        var_f30 = sp8;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) & 0x2000) {
        var_f4 = (temp_f29 * temp_f29) + (temp_f27 * temp_f27);
        if (var_f4 > lbl_80351FB0) {
            temp_f1_9 = __frsqrte(var_f4);
            temp_f1_10 = lbl_80351FB8 * temp_f1_9 * -(((f64) var_f4 * (temp_f1_9 * temp_f1_9)) - lbl_80351FC0);
            temp_f1_11 = lbl_80351FB8 * temp_f1_10 * -(((f64) var_f4 * (temp_f1_10 * temp_f1_10)) - lbl_80351FC0);
            sp10 = (f32) ((f64) var_f4 * (lbl_80351FB8 * temp_f1_11 * -(((f64) var_f4 * (temp_f1_11 * temp_f1_11)) - lbl_80351FC0)));
            var_f4 = sp10;
        }
        temp_f2 = -temp_f28;
        temp_f1_12 = lbl_80351FAC + var_f4;
        temp_f0_3 = temp_f2 / temp_f1_12;
        sp2C[1] = temp_f1_12;
        temp_f1_13 = temp_f29 * temp_f0_3;
        sp2C[0] = temp_f1_13;
        sp2C[2] = temp_f27 * temp_f0_3;
        PSVECNormalize(sp2C, sp2C, temp_f1_13, temp_f2);
    } else {
        sp2C[0] = lbl_80351FB0;
        sp2C[1] = lbl_80351FA8;
        sp2C[2] = lbl_80351FB0;
    }
    PSVECCrossProduct(sp14, sp2C, sp20);
    temp_f1_14 = PSVECMag(sp20);
    if (!(temp_f1_14 < lbl_80351FAC)) {
        temp_f30 = var_f30 / temp_f1_14;
        PSVECCrossProduct(sp20, sp14, sp2C);
        temp_f1_15 = lbl_80351FAC + PSVECMag(sp2C);
        M2C_FIELD(arg2, f32 *, 0) = sp38[0];
        temp_f1_16 = var_f31 / temp_f1_15;
        M2C_FIELD(arg2, f32 *, 0x10) = sp38[1];
        M2C_FIELD(arg2, f32 *, 0x20) = sp38[2];
        M2C_FIELD(arg2, f32 *, 4) = (f32) (temp_f1_16 * sp2C[0]);
        M2C_FIELD(arg2, f32 *, 0x14) = (f32) (temp_f1_16 * sp2C[1]);
        M2C_FIELD(arg2, f32 *, 0x24) = (f32) (temp_f1_16 * sp2C[2]);
        M2C_FIELD(arg2, f32 *, 8) = (f32) (temp_f30 * sp20[0]);
        M2C_FIELD(arg2, f32 *, 0x18) = (f32) (temp_f30 * sp24);
        M2C_FIELD(arg2, f32 *, 0x28) = (f32) (temp_f30 * sp28);
        M2C_FIELD(arg2, f32 *, 0xC) = temp_f29;
        M2C_FIELD(arg2, f32 *, 0x1C) = temp_f28;
        M2C_FIELD(arg2, f32 *, 0x2C) = temp_f27;
        return;
    }
    PSMTXCopy(arg1, arg2);
}

#pragma push
#pragma optimize_for_size on
void mkBillBoardMtx(void *arg0, void *arg1, void *arg2) {
    s32 sp40;
    s32 sp3C;
    f32 sp38;
    f32 sp2C[3];
    f32 sp20[3];
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_13;
    f32 temp_f1_5;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 var_f29;
    f32 var_f30;
    f32 var_f31;
    f32 var_f31_2;
    f32 var_f4;
    f64 temp_f1_10;
    f64 temp_f1_11;
    f64 temp_f1_12;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_4;
    f64 temp_f1_6;
    f64 temp_f1_7;
    f64 temp_f1_8;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x20);
    var_f31 = (temp_f3 * temp_f3) + ((temp_f2 * temp_f2) + (temp_f1 * temp_f1));
    if (var_f31 > lbl_80351FB0) {
        temp_f1_2 = __frsqrte(var_f31);
        temp_f1_3 = lbl_80351FB8 * temp_f1_2 * -(((f64) var_f31 * (temp_f1_2 * temp_f1_2)) - lbl_80351FC0);
        temp_f1_4 = lbl_80351FB8 * temp_f1_3 * -(((f64) var_f31 * (temp_f1_3 * temp_f1_3)) - lbl_80351FC0);
        spC = (f32) ((f64) var_f31 * (lbl_80351FB8 * temp_f1_4 * -(((f64) var_f31 * (temp_f1_4 * temp_f1_4)) - lbl_80351FC0)));
        var_f31 = spC;
    }
    temp_f1_5 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 0x28);
    var_f30 = (temp_f3_2 * temp_f3_2) + ((temp_f1_5 * temp_f1_5) + (temp_f0 * temp_f0));
    if (var_f30 > lbl_80351FB0) {
        temp_f1_6 = __frsqrte(var_f30);
        temp_f1_7 = lbl_80351FB8 * temp_f1_6 * -(((f64) var_f30 * (temp_f1_6 * temp_f1_6)) - lbl_80351FC0);
        temp_f1_8 = lbl_80351FB8 * temp_f1_7 * -(((f64) var_f30 * (temp_f1_7 * temp_f1_7)) - lbl_80351FC0);
        sp8 = (f32) ((f64) var_f30 * (lbl_80351FB8 * temp_f1_8 * -(((f64) var_f30 * (temp_f1_8 * temp_f1_8)) - lbl_80351FC0)));
        var_f30 = sp8;
    }
    sp2C[0] = M2C_FIELD(arg1, f32 *, 4);
    sp2C[1] = M2C_FIELD(arg1, f32 *, 0x14);
    sp2C[2] = M2C_FIELD(arg1, f32 *, 0x24);
    var_f29 = PSVECMag(sp2C);
    sp14[0] = M2C_FIELD(arg1, f32 *, 0xC);
    sp14[1] = M2C_FIELD(arg1, f32 *, 0x1C);
    sp14[2] = M2C_FIELD(arg1, f32 *, 0x2C);
    if (M2C_FIELD(arg0, s32 *, 0x14) & 0x2000) {
        PSVECScale(sp14, sp20, lbl_80351FC8 / (lbl_80351FAC + PSVECMag(sp14)), lbl_80351FAC);
    } else {
        sp20[0] = lbl_80351FB0;
        sp20[1] = lbl_80351FB0;
        sp20[2] = lbl_80351FA8;
    }
    PSVECScale(sp2C, sp2C, lbl_80351FA8 / (lbl_80351FAC + var_f29));
    PSVECCrossProduct(sp2C, sp20, &sp38);
    temp_f1_9 = PSVECMag(&sp38);
    if (temp_f1_9 >= lbl_80351FAC) {
        var_f31_2 = var_f31 / temp_f1_9;
        PSVECCrossProduct(sp20, &sp38, sp2C);
        var_f29 /= lbl_80351FAC + PSVECMag(sp2C);
    } else {
        var_f4 = (sp20[0] * sp20[0]) + (sp20[2] * sp20[2]);
        if (var_f4 > lbl_80351FB0) {
            temp_f1_10 = __frsqrte(var_f4);
            temp_f1_11 = lbl_80351FB8 * temp_f1_10 * -(((f64) var_f4 * (temp_f1_10 * temp_f1_10)) - lbl_80351FC0);
            temp_f1_12 = lbl_80351FB8 * temp_f1_11 * -(((f64) var_f4 * (temp_f1_11 * temp_f1_11)) - lbl_80351FC0);
            sp10 = (f32) ((f64) var_f4 * (lbl_80351FB8 * temp_f1_12 * -(((f64) var_f4 * (temp_f1_12 * temp_f1_12)) - lbl_80351FC0)));
            var_f4 = sp10;
        }
        temp_f2_2 = lbl_80351FAC + var_f4;
        temp_f3_3 = -sp20[1];
        sp2C[1] = temp_f2_2;
        temp_f2_3 = temp_f3_3 / temp_f2_2;
        temp_f1_13 = sp20[0] * temp_f2_3;
        sp2C[0] = temp_f1_13;
        sp2C[2] = sp20[2] * temp_f2_3;
        PSVECCrossProduct(sp2C, sp20, &sp38, temp_f1_13, temp_f2_3, temp_f3_3);
        var_f31_2 = var_f31 / (lbl_80351FAC + PSVECMag(&sp38));
    }
    M2C_FIELD(arg2, f32 *, 0) = (f32) (var_f31_2 * sp38);
    M2C_FIELD(arg2, f32 *, 0x10) = (f32) (var_f31_2 * sp3C);
    M2C_FIELD(arg2, f32 *, 0x20) = (f32) (var_f31_2 * sp40);
    M2C_FIELD(arg2, f32 *, 4) = (f32) (var_f29 * sp2C[0]);
    M2C_FIELD(arg2, f32 *, 0x14) = (f32) (var_f29 * sp2C[1]);
    M2C_FIELD(arg2, f32 *, 0x24) = (f32) (var_f29 * sp2C[2]);
    M2C_FIELD(arg2, f32 *, 8) = (f32) (var_f30 * sp20[0]);
    M2C_FIELD(arg2, f32 *, 0x18) = (f32) (var_f30 * sp20[1]);
    M2C_FIELD(arg2, f32 *, 0x28) = (f32) (var_f30 * sp20[2]);
    M2C_FIELD(arg2, f32 *, 0xC) = sp14[0];
    M2C_FIELD(arg2, f32 *, 0x1C) = sp14[1];
    M2C_FIELD(arg2, f32 *, 0x2C) = sp14[2];
}
#pragma pop














