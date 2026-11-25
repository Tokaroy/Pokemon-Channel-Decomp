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






void *fn_800FF334(void *arg0, s32 arg1, s32 arg2) {
    u8 *sp8;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_ctr_2;
    s32 var_r6;
    u32 var_ctr;
    u8 **var_r4;
    u8 *var_r30;
    u8 *var_r30_2;
    u8 *var_r3;

    sp8 = arg0;
    if (arg1 <= 1) {
        if (arg0 != NULL) {
            /* draft: did not compile: *(arg0 + arg2) = 0; */
        }
        return sp8;
    }
    var_r6 = 0;
    var_r30 = arg0;
    temp_r5 = (s32) (((u32) arg1 >> 0x1FU) + arg1) >> 1;
    if (temp_r5 > 0) {
        temp_r4 = temp_r5 - 8;
        if (temp_r5 > 8) {
            var_ctr = (u32) (temp_r4 + 7) >> 3U;
            if (temp_r4 > 0) {
                do {
                    var_r6 += 8;
                    /* draft: did not compile: var_r30 = *(*(*(*(*(*(*(*(var_r30 + arg2) + arg2) + arg2) + arg2) + arg2) + arg2) + arg2) + arg2); */
                    var_ctr -= 1;
                } while (var_ctr != 0);
            }
        }
        var_ctr_2 = temp_r5 - var_r6;
        if (var_r6 < temp_r5) {
            do {
                var_r30 = (unsigned char *)(*(var_r30 + arg2));
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    var_r30_2 = (void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_800FF334((void *)(temp_r5), (long)(arg2), (long)(0))))))))));
    var_r3 = (void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_800FF334((void *)((s32) var_r30), arg1 - temp_r5, arg2)))))))));
    var_r4 = &sp8;
    sp8 = NULL;
loop_15:
    if ((var_r30_2 != NULL) && (var_r3 != NULL)) {
        if (M2C_FIELD(var_r30_2, f32 *, 0x2C) <= M2C_FIELD(var_r3, f32 *, 0x2C)) {
            *var_r4 = var_r30_2;
            var_r30_2 = (unsigned char *)(*(var_r30_2 + arg2));
        } else {
            *var_r4 = var_r3;
            var_r3 = (unsigned char *)(*(var_r3 + arg2));
        }
        var_r4 = (unsigned char **)(*var_r4 + arg2);
        goto loop_15;
    }
    if (var_r30_2 != NULL) {
        *var_r4 = var_r30_2;
    } else if (var_r3 != NULL) {
        *var_r4 = var_r3;
    }
    return sp8;
}

void fn_800FF4A0(void) {
    if ((s32) lbl_80350C90 != 0) {
        lbl_80350C98 = (long)((void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_800FF334((void *)(lbl_80350C98), lbl_80350C9C, 0x3C))))))))));
        lbl_80350CA0 = (long)((void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_800FF334((void *)(lbl_80350CA0), lbl_80350CA4, 0x40))))))))));
    }
}

void _HSD_ZListDisp(void) {
    u32 temp_r31;
    u32 var_r4;
    u32 var_r4_2;
    u8 **temp_r3;
    u8 **temp_r3_2;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *var_r30;
    u8 *var_r30_2;

    var_r30 = (unsigned char *)(lbl_80350C98);
    temp_r31 = HSD_CObjGetCurrent() + 0x54;
loop_5:
    if (var_r30 != NULL) {
        var_r4 = M2C_FIELD(var_r30, u32 *, 0x30);
        if (var_r4 != 0U) {

        } else {
            var_r4 = temp_r31;
        }
        temp_r3 = M2C_FIELD(var_r30, u8 ***, 0x34);
        temp_r8 = *temp_r3;
        M2C_FIELD(temp_r8, M2C_UNK (**)(u8 **, u32, u8 *, M2C_UNK, s32, u8 *), 0x48)(temp_r3, var_r4, var_r30, 4, M2C_FIELD(var_r30, s32 *, 0x38), temp_r8);
        var_r30 = M2C_FIELD(var_r30, u8 **, 0x3C);
        goto loop_5;
    }
    var_r30_2 = (unsigned char *)(lbl_80350CA0);
loop_11:
    if (var_r30_2 != NULL) {
        var_r4_2 = M2C_FIELD(var_r30_2, u32 *, 0x30);
        if (var_r4_2 != 0U) {

        } else {
            var_r4_2 = temp_r31;
        }
        temp_r3_2 = M2C_FIELD(var_r30_2, u8 ***, 0x34);
        temp_r8_2 = *temp_r3_2;
        M2C_FIELD(temp_r8_2, M2C_UNK (**)(u8 **, u32, u8 *, M2C_UNK, s32, u8 *), 0x48)(temp_r3_2, var_r4_2, var_r30_2, 2, M2C_FIELD(var_r30_2, s32 *, 0x38), temp_r8_2);
        var_r30_2 = M2C_FIELD(var_r30_2, u8 **, 0x40);
        goto loop_11;
    }
    _HSD_ZListClear();
}

void _HSD_ZListClear(void) {
    u8 *temp_r29;
    u8 *var_r30;

    var_r30 = lbl_80350C94;
loop_4:
    if (var_r30 != NULL) {
        temp_r29 = M2C_FIELD(var_r30, u8 **, 0x44);
        if ((u32) M2C_FIELD(var_r30, u32 *, 0x30) != 0U) {
            HSD_MtxFree();
        }
        HSD_ObjFree(&lbl_8031D2D0, var_r30);
        var_r30 = temp_r29;
        goto loop_4;
    }
    lbl_80350C94 = NULL;
    lbl_803501A4 = &lbl_80350C94;
    lbl_80350C98 = 0;
    lbl_803501A8 = (void **)(&lbl_80350C98);
    lbl_80350C9C = 0;
    lbl_80350CA0 = 0;
    lbl_803501AC = (void **)(&lbl_80350CA0);
    lbl_80350CA4 = 0;
}

void fn_800FF658(s32 arg0, s32 arg1) {
    lbl_80350C8C = arg0;
    lbl_80350C90 = arg1;
}

void fn_800FF664(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = lbl_80350C8C;
    }
    if (arg1 != NULL) {
        *arg1 = lbl_80350C90;
    }
}



