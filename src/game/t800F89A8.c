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
void HSD_FogReqAnim(void);
void JObjSortAnim(void *arg0);
void HSD_JObjAddAnim(void *arg0, void *arg1, void *arg2, void *arg3);
void HSD_JObjAddAnimAll(void *arg0, void *arg1, void *arg2, void *arg3, M2C_UNK arg_sp0);




void PObjAmnesia(u32 arg0) {
    if (arg0 == (u32) lbl_80350C50) {
        lbl_80350C50 = 0U;
    }
    if (arg0 == (s32)(&lbl_802A9468)) {
        if (fn_801095CC(lbl_80350C54) != 0) {
            lbl_80350C54 = 0;
            lbl_80350C5C = 0;
        }
        if (fn_801095CC(lbl_80350C58) != 0) {
            lbl_80350C58 = 0;
            lbl_80350C60 = 0;
        }
        lbl_80350C64 = 0;
        lbl_80350C68 = 0;
    }
    M2C_FIELD(M2C_FIELD(&lbl_802A9468, u8 **, 0x14), M2C_UNK (**)(u32, u8 *), 0x38)(arg0, M2C_FIELD(&lbl_802A9468, u8 **, 0x14));
}

#pragma push
#pragma peephole off
void fn_800F8A54(void) {
    hsdInitClassInfo(&lbl_802A9468, &lbl_802AA538, (u8 *)&lbl_802A9468 + 0x318, (u8 *)&lbl_802A9468 + 0x330, 0x4C, 0x1C);
    M2C_FIELD(&lbl_802A9468, M2C_UNK **, 0x30) = (long *)(&PObjRelease);
    /* draft: did not compile: M2C_FIELD(&lbl_802A9468, M2C_UNK ((long (*)(...))(**))(), 0x38) = (long (*)(...))(PObjAmnesia); */
    M2C_FIELD(&lbl_802A9468, M2C_UNK **, 0x3C) = (long *)(&HSD_PObjDisp);
    M2C_FIELD(&lbl_802A9468, M2C_UNK **, 0x40) = (long *)(&PObjSetupMtx);
    M2C_FIELD(&lbl_802A9468, M2C_UNK **, 0x44) = &fn_800F61C4;
    M2C_FIELD(&lbl_802A9468, M2C_UNK **, 0x48) = &PObjUpdateFunc;
}
#pragma pop

void HSD_JObjCheckDepend(void *arg0) {
    s32 var_r3;
    s32 var_r3_2;
    s32 temp_cr0_eq_2;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_cr0_eq;
    u32 temp_r5;
    void *temp_r30;
    void *temp_r3;

    temp_cr0_eq = arg0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq != 0) {
            __assert(&lbl_80350170, 0x25D, &lbl_80350178);
        }
        temp_r4 = M2C_FIELD((s32)arg0, s32 *, 0x14);
        var_r3 = 0;
        temp_r5 = temp_r4 & 0x800000;
        if ((temp_r5 == 0) && (temp_r4 & 0x40)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            return;
        }
        if (temp_r5 != 0) {
            if (!(temp_r4 & 0x01000000) && (temp_r30 = M2C_FIELD(arg0, void **, 0xC), temp_cr0_eq_2 = temp_r30 == NULL, (temp_cr0_eq_2 == 0))) {
                if (temp_cr0_eq_2 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_2 = M2C_FIELD(temp_r30, s32 *, 0x14);
                var_r3_2 = 0;
                if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                    var_r3_2 = 1;
                }
                if (var_r3_2 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
                }
            }
        } else {
            temp_r3 = M2C_FIELD(arg0, void **, 0xC);
            if (((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 0x14) & 0x40)) || (temp_r3_2 = temp_r4 & 0x600000, (((u32) (temp_r3_2 + 0xFFE00000) == 0U) != 0)) || ((u32) (temp_r3_2 + 0xFFC00000) == 0U) || ((u32) (temp_r3_2 + 0xFFA00000) == 0U) || ((u32) M2C_FIELD(arg0, u32 *, 0x80) != 0U)) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
            }
        }
    }
}

s32 HSD_JObjMtxIsDirty(void *arg0) {
    s32 temp_r4;
    s32 var_r3;

    if (arg0 == NULL) {
        __assert(&lbl_80350170, 0x25D, &lbl_80350178);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    var_r3 = 0;
    if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
        var_r3 = 1;
    }
    return var_r3;
}

void JObjResetRST(void *arg0, void *arg1) {
    s32 temp_cr0_eq;
    s32 var_r3;
    s32 temp_r4;

    if (arg0 != NULL) {
        if (arg1 == NULL) {
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
        if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000)) {
            temp_cr0_eq = arg0 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3 = 0;
                if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                    var_r3 = 1;
                }
                if (var_r3 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                }
            }
        }
    }
}

#pragma push
#pragma dont_inline on
void HSD_JObjResetRST(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    s32 temp_cr0_eq;
    s32 temp_r4;
    s32 var_r3;
    void *var_r31;
    void *var_r25;
    void *var_r26;
    void *var_r27;
    void *var_r28;
    void *var_r29;
    void *var_r30;
    void *var_r24;

    if (arg0 != NULL) {
        if (arg1 == NULL) {
            return;
        }
        if ((arg0 != NULL) && (arg1 != NULL)) {
            M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000)) {
                temp_cr0_eq = arg0 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq != 0) {
                        __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                    }
                    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
                    var_r3 = 0;
                    if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                        var_r3 = 1;
                    }
                    if (var_r3 == 0) {
                        HSD_JObjSetMtxDirtySub(arg0);
                    }
                }
            }
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x1000)) {
            var_r31 = M2C_FIELD(arg0, void **, 0x10);
            var_r30 = M2C_FIELD(arg1, void **, 8);
loop_53:
            if (var_r31 != NULL) {
                if ((var_r31 != NULL) && (var_r30 != NULL)) {
                    if ((var_r31 != NULL) && (var_r30 != NULL)) {
                        M2C_FIELD(var_r31, f32 *, 0x1C) = (f32) M2C_FIELD(var_r30, f32 *, 0x14);
                        M2C_FIELD(var_r31, f32 *, 0x20) = (f32) M2C_FIELD(var_r30, f32 *, 0x18);
                        M2C_FIELD(var_r31, f32 *, 0x24) = (f32) M2C_FIELD(var_r30, f32 *, 0x1C);
                        M2C_FIELD(var_r31, s32 *, 0x2C) = (s32) M2C_FIELD(var_r30, s32 *, 0x20);
                        M2C_FIELD(var_r31, s32 *, 0x30) = (s32) M2C_FIELD(var_r30, s32 *, 0x24);
                        M2C_FIELD(var_r31, s32 *, 0x34) = (s32) M2C_FIELD(var_r30, s32 *, 0x28);
                        M2C_FIELD(var_r31, s32 *, 0x38) = (s32) M2C_FIELD(var_r30, s32 *, 0x2C);
                        M2C_FIELD(var_r31, s32 *, 0x3C) = (s32) M2C_FIELD(var_r30, s32 *, 0x30);
                        M2C_FIELD(var_r31, s32 *, 0x40) = (s32) M2C_FIELD(var_r30, s32 *, 0x34);
                        if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x02000000) && (var_r31 != NULL) && (HSD_JObjMtxIsDirty(var_r31) == 0)) {
                            HSD_JObjSetMtxDirtySub(var_r31);
                        }
                    }
                    if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x1000)) {
                        var_r28 = M2C_FIELD(var_r31, void **, 0x10);
                        var_r29 = M2C_FIELD(var_r30, void **, 8);
loop_49:
                        if (var_r28 != NULL) {
                            if ((var_r28 != NULL) && (var_r29 != NULL)) {
                                if ((var_r28 != NULL) && (var_r29 != NULL)) {
                                    M2C_FIELD(var_r28, f32 *, 0x1C) = (f32) M2C_FIELD(var_r29, f32 *, 0x14);
                                    M2C_FIELD(var_r28, f32 *, 0x20) = (f32) M2C_FIELD(var_r29, f32 *, 0x18);
                                    M2C_FIELD(var_r28, f32 *, 0x24) = (f32) M2C_FIELD(var_r29, f32 *, 0x1C);
                                    M2C_FIELD(var_r28, s32 *, 0x2C) = (s32) M2C_FIELD(var_r29, s32 *, 0x20);
                                    M2C_FIELD(var_r28, s32 *, 0x30) = (s32) M2C_FIELD(var_r29, s32 *, 0x24);
                                    M2C_FIELD(var_r28, s32 *, 0x34) = (s32) M2C_FIELD(var_r29, s32 *, 0x28);
                                    M2C_FIELD(var_r28, s32 *, 0x38) = (s32) M2C_FIELD(var_r29, s32 *, 0x2C);
                                    M2C_FIELD(var_r28, s32 *, 0x3C) = (s32) M2C_FIELD(var_r29, s32 *, 0x30);
                                    M2C_FIELD(var_r28, s32 *, 0x40) = (s32) M2C_FIELD(var_r29, s32 *, 0x34);
                                    if (!(M2C_FIELD(var_r28, s32 *, 0x14) & 0x02000000)) {
                                        HSD_JObjSetupMatrix(var_r28);
                                    }
                                }
                                if (!(M2C_FIELD(var_r28, s32 *, 0x14) & 0x1000)) {
                                    var_r26 = M2C_FIELD(var_r28, void **, 0x10);
                                    var_r27 = M2C_FIELD(var_r29, void **, 8);
loop_45:
                                    if (var_r26 != NULL) {
                                        if ((var_r26 != NULL) && (var_r27 != NULL)) {
                                            JObjResetRST(var_r26, var_r27);
                                            if (!(M2C_FIELD(var_r26, s32 *, 0x14) & 0x1000)) {
                                                var_r24 = M2C_FIELD(var_r26, void **, 0x10);
                                                var_r25 = M2C_FIELD(var_r27, void **, 8);
loop_41:
                                                if (var_r24 != NULL) {
                                                    HSD_JObjResetRST((void *)(var_r24), (void *)(var_r25), (long)(0));
                                                    var_r24 = M2C_FIELD(var_r24, void **, 8);
                                                    if (var_r25 != NULL) {
                                                        var_r25 = M2C_FIELD(var_r25, void **, 0xC);
                                                    } else {
                                                        var_r25 = NULL;
                                                    }
                                                    goto loop_41;
                                                }
                                            }
                                        }
                                        var_r26 = M2C_FIELD(var_r26, void **, 8);
                                        if (var_r27 != NULL) {
                                            var_r27 = M2C_FIELD(var_r27, void **, 0xC);
                                        } else {
                                            var_r27 = NULL;
                                        }
                                        goto loop_45;
                                    }
                                }
                            }
                            var_r28 = M2C_FIELD(var_r28, void **, 8);
                            if (var_r29 != NULL) {
                                var_r29 = M2C_FIELD(var_r29, void **, 0xC);
                            } else {
                                var_r29 = NULL;
                            }
                            goto loop_49;
                        }
                    }
                }
                var_r31 = M2C_FIELD(var_r31, void **, 8);
                if (var_r30 != NULL) {
                    var_r30 = M2C_FIELD(var_r30, void **, 0xC);
                } else {
                    var_r30 = NULL;
                }
                goto loop_53;
            }
        }
    }
}
#pragma pop

void HSD_JObjSetupMatrix(void *arg0) {
    s32 temp_cr0_eq;
    s32 var_r3;
    s32 temp_r4;

    temp_cr0_eq = arg0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq != 0) {
            __assert(&lbl_80350170, 0x25D, &lbl_80350178);
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
        var_r3 = 0;
        if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            return;
        }
        HSD_JObjSetMtxDirtySub(arg0);
    }
}



#pragma push
#pragma dont_inline on
#pragma pop






