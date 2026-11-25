/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_80350170;
extern M2C_UNK lbl_80350178;
s32 HSD_JObjMtxIsDirty(void *);
M2C_UNK HSD_JObjSetupMatrix(void *);
s32 hsdNew(M2C_UNK *);
extern M2C_UNK lbl_802A97A8;
extern M2C_UNK lbl_80350180;
extern M2C_UNK *lbl_80350C70;
extern void *lbl_80350C84;
M2C_UNK PSMTXRotAxisRad();
M2C_UNK PSMTXMultVec(M2C_UNK *, f32 *, f32 *);
M2C_UNK PSVECAdd(f32 *, f32 *, f32 *);
M2C_UNK PSVECSubtract();
M2C_UNK PSVECScale();
f32 PSVECDotProduct();
M2C_UNK PSVECCrossProduct();
M2C_UNK HSD_MtxGetTranslate(s32, f32 *);
void *HSD_RObjGetByType(u32, M2C_UNK, M2C_UNK);
s32 HSD_RObjGetGlobalPosition();
M2C_UNK HSD_RObjUpdateAll(void *, s32);
extern M2C_UNK lbl_801DA8B0;
extern M2C_UNK lbl_801DA8BC;
extern M2C_UNK lbl_80350194;
extern M2C_UNK lbl_80350198;
extern f32 lbl_80351F60;
extern f32 lbl_80351F70;
extern f64 lbl_80351F78;
extern f32 lbl_80351F88;
extern f32 lbl_80351F8C;
extern f64 lbl_80351F90;
extern f32 lbl_80351F98;
extern f32 lbl_80351F9C;
M2C_UNK PSVECNormalize(f32 *, f32 *, void *);
f64 acos();
extern M2C_UNK lbl_801DA8C8;
extern f32 lbl_80351FA0;
extern f32 lbl_80351FA4;

void HSD_JObjSetFlags(void *arg0, s32 arg1);
void fn_800FBFC0(void *arg0, s32 arg1, M2C_UNK arg_sp0);
void HSD_JObjClearFlags(void *arg0, s32 arg1);
void fn_800FC334(void *arg0, s32 arg1, M2C_UNK arg_sp0);
s32 HSD_JObjAlloc(void);
void HSD_JObjSetCurrent(void *arg0);
s32 fn_800FC7FC(void);
void resolveIKJoint1(void *arg0);
void resolveIKJoint2(void *arg0);
void HSD_JObjSetupMatrixSub(void *arg0);
void HSD_JObjSetMtxDirtySub();
s32 JObjInit(void *arg0);


#pragma push
#pragma dont_inline on
#pragma pop


#pragma push
#pragma dont_inline on
#pragma pop







void HSD_JObjSetMtxDirtySub(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;
    void *var_r25;
    void *var_r26;
    void *var_r27;
    void *var_r28;
    void *var_r29;
    void *var_r30;
    void *var_r31;

    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x1000)) {
        var_r27 = M2C_FIELD(arg0, void **, 0x10);
loop_72:
        if (var_r27 != NULL) {
            if (!(M2C_FIELD(var_r27, s32 *, 0x14) & 0x01000000)) {
                if (var_r27 == NULL) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4 = M2C_FIELD(var_r27, s32 *, 0x14);
                var_r3 = 0;
                if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                    var_r3 = 1;
                }
                if (var_r3 == 0) {
                    M2C_FIELD(var_r27, s32 *, 0x14) = (s32) (M2C_FIELD(var_r27, s32 *, 0x14) | 0x40);
                    if (!(M2C_FIELD(var_r27, s32 *, 0x14) & 0x1000)) {
                        var_r31 = M2C_FIELD(var_r27, void **, 0x10);
loop_70:
                        if (var_r31 != NULL) {
                            if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x01000000)) {
                                if (var_r31 == NULL) {
                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                }
                                temp_r4_2 = M2C_FIELD(var_r31, s32 *, 0x14);
                                var_r3_2 = 0;
                                if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                                    var_r3_2 = 1;
                                }
                                if (var_r3_2 == 0) {
                                    M2C_FIELD(var_r31, s32 *, 0x14) = (s32) (M2C_FIELD(var_r31, s32 *, 0x14) | 0x40);
                                    if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x1000)) {
                                        var_r30 = M2C_FIELD(var_r31, void **, 0x10);
loop_68:
                                        if (var_r30 != NULL) {
                                            if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x01000000)) {
                                                if (var_r30 == NULL) {
                                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                                }
                                                temp_r4_3 = M2C_FIELD(var_r30, s32 *, 0x14);
                                                var_r3_3 = 0;
                                                if (!(temp_r4_3 & 0x800000) && (temp_r4_3 & 0x40)) {
                                                    var_r3_3 = 1;
                                                }
                                                if (var_r3_3 == 0) {
                                                    M2C_FIELD(var_r30, s32 *, 0x14) = (s32) (M2C_FIELD(var_r30, s32 *, 0x14) | 0x40);
                                                    if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x1000)) {
                                                        var_r29 = M2C_FIELD(var_r30, void **, 0x10);
loop_66:
                                                        if (var_r29 != NULL) {
                                                            if (!(M2C_FIELD(var_r29, s32 *, 0x14) & 0x01000000)) {
                                                                if (var_r29 == NULL) {
                                                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                                                }
                                                                temp_r4_4 = M2C_FIELD(var_r29, s32 *, 0x14);
                                                                var_r3_4 = 0;
                                                                if (!(temp_r4_4 & 0x800000) && (temp_r4_4 & 0x40)) {
                                                                    var_r3_4 = 1;
                                                                }
                                                                if (var_r3_4 == 0) {
                                                                    M2C_FIELD(var_r29, s32 *, 0x14) = (s32) (M2C_FIELD(var_r29, s32 *, 0x14) | 0x40);
                                                                    if (!(M2C_FIELD(var_r29, s32 *, 0x14) & 0x1000)) {
                                                                        var_r28 = M2C_FIELD(var_r29, void **, 0x10);
loop_64:
                                                                        if (var_r28 != NULL) {
                                                                            if (!(M2C_FIELD(var_r28, s32 *, 0x14) & 0x01000000)) {
                                                                                if (var_r28 == NULL) {
                                                                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                                                                }
                                                                                temp_r4_5 = M2C_FIELD(var_r28, s32 *, 0x14);
                                                                                var_r3_5 = 0;
                                                                                if (!(temp_r4_5 & 0x800000) && (temp_r4_5 & 0x40)) {
                                                                                    var_r3_5 = 1;
                                                                                }
                                                                                if (var_r3_5 == 0) {
                                                                                    M2C_FIELD(var_r28, s32 *, 0x14) = (s32) (M2C_FIELD(var_r28, s32 *, 0x14) | 0x40);
                                                                                    if (!(M2C_FIELD(var_r28, s32 *, 0x14) & 0x1000)) {
                                                                                        var_r26 = M2C_FIELD(var_r28, void **, 0x10);
loop_62:
                                                                                        if (var_r26 != NULL) {
                                                                                            if (!(M2C_FIELD(var_r26, s32 *, 0x14) & 0x01000000)) {
                                                                                                if (var_r26 == NULL) {
                                                                                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                                                                                }
                                                                                                temp_r4_6 = M2C_FIELD(var_r26, s32 *, 0x14);
                                                                                                var_r3_6 = 0;
                                                                                                if (!(temp_r4_6 & 0x800000) && (temp_r4_6 & 0x40)) {
                                                                                                    var_r3_6 = 1;
                                                                                                }
                                                                                                if (var_r3_6 == 0) {
                                                                                                    M2C_FIELD(var_r26, s32 *, 0x14) = (s32) (M2C_FIELD(var_r26, s32 *, 0x14) | 0x40);
                                                                                                    if (!(M2C_FIELD(var_r26, s32 *, 0x14) & 0x1000)) {
                                                                                                        var_r25 = M2C_FIELD(var_r26, void **, 0x10);
loop_60:
                                                                                                        if (var_r25 != NULL) {
                                                                                                            if (!(M2C_FIELD(var_r25, s32 *, 0x14) & 0x01000000) && (HSD_JObjMtxIsDirty(var_r25) == 0)) {
                                                                                                                HSD_JObjSetMtxDirtySub((void *)(var_r25), (long)(0));
                                                                                                            }
                                                                                                            var_r25 = M2C_FIELD(var_r25, void **, 8);
                                                                                                            goto loop_60;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            var_r26 = M2C_FIELD(var_r26, void **, 8);
                                                                                            goto loop_62;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            var_r28 = M2C_FIELD(var_r28, void **, 8);
                                                                            goto loop_64;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            var_r29 = M2C_FIELD(var_r29, void **, 8);
                                                            goto loop_66;
                                                        }
                                                    }
                                                }
                                            }
                                            var_r30 = M2C_FIELD(var_r30, void **, 8);
                                            goto loop_68;
                                        }
                                    }
                                }
                            }
                            var_r31 = M2C_FIELD(var_r31, void **, 8);
                            goto loop_70;
                        }
                    }
                }
            }
            var_r27 = M2C_FIELD(var_r27, void **, 8);
            goto loop_72;
        }
    }
}

#pragma push
#pragma peephole off
#pragma pop
