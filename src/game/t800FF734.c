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
M2C_UNK PSVECScale();
f32 PSVECMag(f32 *);
M2C_UNK PSVECCrossProduct();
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









#pragma push
#pragma optimize_for_size on
#pragma pop













void fn_800FF734(s8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(&lbl_803501A0, s8 *, 1) = arg1;
    M2C_FIELD(&lbl_803501A0, s8 *, 0) = arg0;
    M2C_FIELD(&lbl_803501A0, s8 *, 2) = arg2;
    M2C_FIELD(&lbl_803501A0, s8 *, 3) = arg3;
}

void fn_800FF74C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, M2C_UNK arg_sp0) {
    s32 unkspB;
    s32 unkspA;
    s32 unksp9;
    M2C_UNK spC;
    s32 sp8;

    if ((arg0 != 0) || (arg1 != 0) || (arg2 != 0)) {
        if (arg2 != 0) {
            GXInitTexObj(&spC, &lbl_802A9BC0, 4, 4, 0x11, 1, 1, 0);
            GXLoadTexObj(&spC, 0);
            GXSetNumTexGens(1);
            GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
            GXSetNumTevStages(1);
            GXSetTevOrder(0, 0, 0, 4);
            GXSetTevOp(0, 4);
            fn_800E48F4((long)(2), (long)(0x11), (long)(0), (long)(0), (unsigned char)(0), (unsigned char)(0), (unsigned char)(0), (unsigned char)(0));
        } else {
            GXSetNumTexGens(0);
            GXSetNumTevStages(1);
            GXSetTevOrder(0, 0xFF, 0xFF, 4);
            GXSetTevOp(0, 4);
        }
        fn_800E1D1C(0);
        fn_800E48A0(7, 0, 1, 7, 0);
        fn_800E5144(1);
        GXSetZMode(1, 7, arg2 != 0);
        GXSetBlendMode(2, 1, 0, 3);
        GXSetColorUpdate(arg0 != 0);
        GXSetAlphaUpdate(arg1 != 0);
        fn_800E2CA4(1);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, 0, 0);
        GXLoadPosMtxImm(&lbl_802A9F68, 0);
        GXSetCurrentMtx(0);
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(0xB, 1);
        GXSetVtxDesc(0xD, 1);
        sp8 = lbl_803501A0;
        GXBegin(0x80, 0, 4);
        *(f32 *)0xCC008000 = farg2;
        *(f32 *)0xCC008000 = farg0;
        *(f32 *)0xCC008000 = (u8) sp8;
        *(f32 *)0xCC008000 = farg4;
        *(f32 *)0xCC008000 = unksp9;
        *(f32 *)0xCC008000 = unkspA;
        *(f32 *)0xCC008000 = unkspB;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = farg3;
        *(f32 *)0xCC008000 = farg0;
        *(f32 *)0xCC008000 = farg4;
        *(f32 *)0xCC008000 = (u8) sp8;
        *(f32 *)0xCC008000 = unksp9;
        *(f32 *)0xCC008000 = unkspA;
        *(f32 *)0xCC008000 = unkspB;
        *(f32 *)0xCC008000 = 1;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = farg3;
        *(f32 *)0xCC008000 = farg1;
        *(f32 *)0xCC008000 = farg4;
        *(f32 *)0xCC008000 = (u8) sp8;
        *(f32 *)0xCC008000 = unksp9;
        *(f32 *)0xCC008000 = unkspA;
        *(f32 *)0xCC008000 = unkspB;
        *(f32 *)0xCC008000 = 1;
        *(f32 *)0xCC008000 = 1;
        *(f32 *)0xCC008000 = farg2;
        *(f32 *)0xCC008000 = farg1;
        *(f32 *)0xCC008000 = farg4;
        *(f32 *)0xCC008000 = (u8) sp8;
        *(f32 *)0xCC008000 = unksp9;
        *(f32 *)0xCC008000 = unkspA;
        *(f32 *)0xCC008000 = unkspB;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = 1;
        fn_800E48F4(0, 0x11, 0, 0, unkspB, unkspA, unksp9, (u8) sp8);
        HSD_StateInvalidate(-1);
    }
}
