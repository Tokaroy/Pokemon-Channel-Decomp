/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK PSMTXCopy(s32, M2C_UNK *);
u32 PSMTXInvXpose(s32, M2C_UNK *);
M2C_UNK GXLoadPosMtxImm(s32, M2C_UNK);
M2C_UNK GXLoadNrmMtxImm(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK GXLoadTexMtxImm(M2C_UNK *, M2C_UNK, M2C_UNK);
u32 _HSD_TObjGetCurrentByType(M2C_UNK, M2C_UNK);
M2C_UNK SetupSharedVtxModelMtx();
M2C_UNK SetupEnvelopeModelMtx();
void *fn_800FC7FC();
extern M2C_UNK lbl_802AA340;
extern M2C_UNK lbl_8031D2C0;
M2C_UNK GXSetVtxDesc(s32, s32);
M2C_UNK GXClearVtxDesc();
M2C_UNK GXSetVtxAttrFmt(M2C_UNK, s32, s32, s32, u8);
M2C_UNK fn_800E0FA8(s32, s32, u8);
M2C_UNK GXCallDisplayList(s32, s32);
M2C_UNK HSD_StateSetCullMode(M2C_UNK);
M2C_UNK fn_800F75AC(void *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A976C;
extern M2C_UNK lbl_80350148;
extern void *lbl_80350C64;
extern void *lbl_80350C68;
M2C_UNK HSD_AObjRemove();
M2C_UNK HSD_JObjUnrefThis(void *);
void *HSD_SListRemove(void *);
M2C_UNK HSD_Free_801095FC(s32);
M2C_UNK hsdFreeMemPiece(void *, M2C_UNK);
extern M2C_UNK lbl_802A9468;
s32 fn_801095CC(s32);
extern u32 lbl_80350C50;
extern s32 lbl_80350C54;
extern s32 lbl_80350C58;
extern s32 lbl_80350C5C;
extern s32 lbl_80350C60;
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK PObjUpdateFunc;
extern M2C_UNK fn_800F61C4;
extern M2C_UNK lbl_802AA538;
extern M2C_UNK lbl_80350170;
extern M2C_UNK lbl_80350178;
M2C_UNK HSD_JObjSetMtxDirtySub(void *);
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXMultVec();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK HSD_MtxSRT();
M2C_UNK HSD_MtxSRTQuat();
void *HSD_FogAlloc();
M2C_UNK HSD_VecFree();
M2C_UNK HSD_DObjRemoveAnimAllByFlags(s32, s32);
M2C_UNK HSD_RObjRemoveAnimAllByFlags(s32, s32);
M2C_UNK HSD_DObjReqAnimAllByFlags(s32, s32, f32);
M2C_UNK HSD_AObjReqAnim();
M2C_UNK HSD_RObjReqAnimAllByFlags(s32, s32, f32);
M2C_UNK HSD_DObjAddAnimAll(s32, s32, s32);
void *HSD_AObjLoadDesc(s32);
M2C_UNK HSD_JObjSetFlags(void *, M2C_UNK);
M2C_UNK HSD_JObjClearFlags(void *, M2C_UNK);
M2C_UNK HSD_RObjAddAnimAll(s32, s32);

void PObjSetupMtx(void *arg0, s32 arg2);
void HSD_PObjDisp(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void PObjRelease(void *arg0);
void PObjAmnesia(u32 arg0);
void fn_800F8A54(void);
void HSD_JObjCheckDepend(void *arg0);
s32 HSD_JObjMtxIsDirty(void *arg0);
void JObjResetRST(void *arg0, void *arg1);
void HSD_JObjResetRST(void *arg0, void *arg1, M2C_UNK arg_sp0);
void HSD_JObjSetupMatrix(void *arg0);
void HSD_JObjMakeMatrix(void *arg0);
void HSD_JObjRemoveAnimByFlags(void *arg0, s32 arg1);
void HSD_JObjRemoveAnimAllByFlags(void *arg0, s32 arg1, M2C_UNK arg_sp0);
void HSD_JObjReqAnimByFlags(void *arg0, s32 arg1, f32 farg0);
void HSD_FogReqAnimByFlags(void *arg0, s32 arg1, f32 farg0);
void HSD_FogReqAnim(s32 arg0, f32 farg0);
void JObjSortAnim(void *arg0);
void HSD_JObjAddAnim(void *arg0, void *arg1, void *arg2, void *arg3);
void HSD_JObjAddAnimAll(void *arg0, void *arg1, void *arg2, void *arg3, M2C_UNK arg_sp0);





#pragma push
#pragma peephole off
#pragma pop




#pragma push
#pragma dont_inline on
#pragma pop




#pragma push
#pragma dont_inline on
#pragma pop


void HSD_FogReqAnimByFlags(void *arg0, s32 arg1, f32 farg0) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    u32 temp_r29;
    u8 *var_r24;
    u8 *var_r25;
    u8 *var_r26;
    u8 *var_r28;
    u8 *var_r30;
    u8 *var_r31;

    temp_cr0_eq = arg0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq == 0) {
            if (arg1 & 1) {
                HSD_AObjReqAnim(M2C_FIELD(arg0, s32 *, 0x7C));
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x4020)) {
                HSD_DObjReqAnimAllByFlags(M2C_FIELD(arg0, s32 *, 0x18), arg1, farg0);
            }
            HSD_RObjReqAnimAllByFlags(M2C_FIELD(arg0, s32 *, 0x80), arg1, farg0);
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x1000)) {
            var_r28 = M2C_FIELD(arg0, u8 **, 0x10);
            temp_r29 = arg1 & 1;
loop_59:
            if (var_r28 != NULL) {
                temp_cr0_eq_2 = var_r28 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 == 0) {
                        if (temp_r29 != 0) {
                            HSD_AObjReqAnim(M2C_FIELD(var_r28, s32 *, 0x7C), farg0);
                        }
                        if (!(M2C_FIELD(var_r28, s32 *, 0x14) & 0x4020)) {
                            HSD_DObjReqAnimAllByFlags(M2C_FIELD(var_r28, s32 *, 0x18), arg1, farg0);
                        }
                        HSD_RObjReqAnimAllByFlags(M2C_FIELD(var_r28, s32 *, 0x80), arg1, farg0);
                    }
                    if (!(M2C_FIELD(var_r28, s32 *, 0x14) & 0x1000)) {
                        var_r31 = M2C_FIELD(var_r28, u8 **, 0x10);
loop_57:
                        if (var_r31 != NULL) {
                            temp_cr0_eq_3 = var_r31 == NULL;
                            if (temp_cr0_eq_3 == 0) {
                                if (temp_cr0_eq_3 == 0) {
                                    if (temp_r29 != 0) {
                                        HSD_AObjReqAnim(M2C_FIELD(var_r31, s32 *, 0x7C), farg0);
                                    }
                                    if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x4020)) {
                                        HSD_DObjReqAnimAllByFlags(M2C_FIELD(var_r31, s32 *, 0x18), arg1, farg0);
                                    }
                                    HSD_RObjReqAnimAllByFlags(M2C_FIELD(var_r31, s32 *, 0x80), arg1, farg0);
                                }
                                if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x1000)) {
                                    var_r30 = M2C_FIELD(var_r31, u8 **, 0x10);
loop_55:
                                    if (var_r30 != NULL) {
                                        temp_cr0_eq_4 = var_r30 == NULL;
                                        if (temp_cr0_eq_4 == 0) {
                                            if (temp_cr0_eq_4 == 0) {
                                                if (temp_r29 != 0) {
                                                    HSD_AObjReqAnim(M2C_FIELD(var_r30, s32 *, 0x7C), farg0);
                                                }
                                                if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x4020)) {
                                                    HSD_DObjReqAnimAllByFlags(M2C_FIELD(var_r30, s32 *, 0x18), arg1, farg0);
                                                }
                                                HSD_RObjReqAnimAllByFlags(M2C_FIELD(var_r30, s32 *, 0x80), arg1, farg0);
                                            }
                                            if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x1000)) {
                                                var_r26 = M2C_FIELD(var_r30, u8 **, 0x10);
loop_53:
                                                if (var_r26 != NULL) {
                                                    temp_cr0_eq_5 = var_r26 == NULL;
                                                    if (temp_cr0_eq_5 == 0) {
                                                        if (temp_cr0_eq_5 == 0) {
                                                            if (temp_r29 != 0) {
                                                                HSD_AObjReqAnim(M2C_FIELD(var_r26, s32 *, 0x7C), farg0);
                                                            }
                                                            if (!(M2C_FIELD(var_r26, s32 *, 0x14) & 0x4020)) {
                                                                HSD_DObjReqAnimAllByFlags(M2C_FIELD(var_r26, s32 *, 0x18), arg1, farg0);
                                                            }
                                                            HSD_RObjReqAnimAllByFlags(M2C_FIELD(var_r26, s32 *, 0x80), arg1, farg0);
                                                        }
                                                        if (!(M2C_FIELD(var_r26, s32 *, 0x14) & 0x1000)) {
                                                            var_r25 = M2C_FIELD(var_r26, u8 **, 0x10);
loop_51:
                                                            if (var_r25 != NULL) {
                                                                if (var_r25 != NULL) {
                                                                    HSD_JObjReqAnimByFlags(var_r25, arg1, farg0);
                                                                    if (!(M2C_FIELD(var_r25, s32 *, 0x14) & 0x1000)) {
                                                                        var_r24 = M2C_FIELD(var_r25, u8 **, 0x10);
loop_49:
                                                                        if (var_r24 != NULL) {
                                                                            HSD_FogReqAnimByFlags(var_r24, arg1, farg0);
                                                                            var_r24 = M2C_FIELD(var_r24, u8 **, 8);
                                                                            goto loop_49;
                                                                        }
                                                                    }
                                                                }
                                                                var_r25 = M2C_FIELD(var_r25, u8 **, 8);
                                                                goto loop_51;
                                                            }
                                                        }
                                                    }
                                                    var_r26 = M2C_FIELD(var_r26, u8 **, 8);
                                                    goto loop_53;
                                                }
                                            }
                                        }
                                        var_r30 = M2C_FIELD(var_r30, u8 **, 8);
                                        goto loop_55;
                                    }
                                }
                            }
                            var_r31 = M2C_FIELD(var_r31, u8 **, 8);
                            goto loop_57;
                        }
                    }
                }
                var_r28 = M2C_FIELD(var_r28, u8 **, 8);
                goto loop_59;
            }
        }
    }
}

void HSD_FogReqAnim(s32 arg0, f32 farg0) {
    HSD_FogReqAnimByFlags((u8 *) arg0, 0x7FF, farg0);
}



