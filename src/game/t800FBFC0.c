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
void fn_800FBFC0(void *arg0, s32 arg1, M2C_UNK arg_sp0) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    u8 *var_r25;
    u8 *var_r26;
    u8 *var_r27;
    u8 *var_r29;
    u8 *var_r30;
    u8 *var_r31;

    temp_cr0_eq = arg0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq == 0) {
            if ((M2C_FIELD(arg0, s32 *, 0x14) ^ arg1) & 8) {
                temp_cr0_eq_2 = arg0 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 != 0) {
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
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | arg1);
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x1000)) {
            var_r29 = M2C_FIELD(arg0, u8 **, 0x10);
loop_72:
            if (var_r29 != NULL) {
                temp_cr0_eq_3 = var_r29 == NULL;
                if (temp_cr0_eq_3 == 0) {
                    if (temp_cr0_eq_3 == 0) {
                        if ((M2C_FIELD(var_r29, s32 *, 0x14) ^ arg1) & 8) {
                            temp_cr0_eq_4 = var_r29 == NULL;
                            if (temp_cr0_eq_4 == 0) {
                                if (temp_cr0_eq_4 != 0) {
                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                }
                                temp_r4_2 = M2C_FIELD(var_r29, s32 *, 0x14);
                                var_r3_2 = 0;
                                if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                                    var_r3_2 = 1;
                                }
                                if (var_r3_2 == 0) {
                                    HSD_JObjSetMtxDirtySub(var_r29);
                                }
                            }
                        }
                        M2C_FIELD(var_r29, s32 *, 0x14) = (s32) (M2C_FIELD(var_r29, s32 *, 0x14) | arg1);
                    }
                    if (!(M2C_FIELD(var_r29, s32 *, 0x14) & 0x1000)) {
                        var_r31 = M2C_FIELD(var_r29, u8 **, 0x10);
loop_70:
                        if (var_r31 != NULL) {
                            temp_cr0_eq_5 = var_r31 == NULL;
                            if (temp_cr0_eq_5 == 0) {
                                if (temp_cr0_eq_5 == 0) {
                                    if ((M2C_FIELD(var_r31, s32 *, 0x14) ^ arg1) & 8) {
                                        temp_cr0_eq_6 = var_r31 == NULL;
                                        if (temp_cr0_eq_6 == 0) {
                                            if (temp_cr0_eq_6 != 0) {
                                                __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                            }
                                            temp_r4_3 = M2C_FIELD(var_r31, s32 *, 0x14);
                                            var_r3_3 = 0;
                                            if (!(temp_r4_3 & 0x800000) && (temp_r4_3 & 0x40)) {
                                                var_r3_3 = 1;
                                            }
                                            if (var_r3_3 == 0) {
                                                HSD_JObjSetMtxDirtySub(var_r31);
                                            }
                                        }
                                    }
                                    M2C_FIELD(var_r31, s32 *, 0x14) = (s32) (M2C_FIELD(var_r31, s32 *, 0x14) | arg1);
                                }
                                if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x1000)) {
                                    var_r30 = M2C_FIELD(var_r31, u8 **, 0x10);
loop_68:
                                    if (var_r30 != NULL) {
                                        temp_cr0_eq_7 = var_r30 == NULL;
                                        if (temp_cr0_eq_7 == 0) {
                                            if (temp_cr0_eq_7 == 0) {
                                                if (((M2C_FIELD(var_r30, s32 *, 0x14) ^ arg1) & 8) && (var_r30 != NULL) && (HSD_JObjMtxIsDirty(var_r30) == 0)) {
                                                    HSD_JObjSetMtxDirtySub(var_r30);
                                                }
                                                M2C_FIELD(var_r30, s32 *, 0x14) = (s32) (M2C_FIELD(var_r30, s32 *, 0x14) | arg1);
                                            }
                                            if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x1000)) {
                                                var_r27 = M2C_FIELD(var_r30, u8 **, 0x10);
loop_66:
                                                if (var_r27 != NULL) {
                                                    temp_cr0_eq_8 = var_r27 == NULL;
                                                    if (temp_cr0_eq_8 == 0) {
                                                        if (temp_cr0_eq_8 == 0) {
                                                            if ((M2C_FIELD(var_r27, s32 *, 0x14) ^ arg1) & 8) {
                                                                HSD_JObjSetupMatrix(var_r27);
                                                            }
                                                            M2C_FIELD(var_r27, s32 *, 0x14) = (s32) (M2C_FIELD(var_r27, s32 *, 0x14) | arg1);
                                                        }
                                                        if (!(M2C_FIELD(var_r27, s32 *, 0x14) & 0x1000)) {
                                                            var_r26 = M2C_FIELD(var_r27, u8 **, 0x10);
loop_64:
                                                            if (var_r26 != NULL) {
                                                                if (var_r26 != NULL) {
                                                                    HSD_JObjSetFlags(var_r26, arg1);
                                                                    if (!(M2C_FIELD(var_r26, s32 *, 0x14) & 0x1000)) {
                                                                        var_r25 = M2C_FIELD(var_r26, u8 **, 0x10);
loop_62:
                                                                        if (var_r25 != NULL) {
                                                                            fn_800FBFC0((void *)(var_r25), (long)(arg1), (long)(0));
                                                                            var_r25 = M2C_FIELD(var_r25, u8 **, 8);
                                                                            goto loop_62;
                                                                        }
                                                                    }
                                                                }
                                                                var_r26 = M2C_FIELD(var_r26, u8 **, 8);
                                                                goto loop_64;
                                                            }
                                                        }
                                                    }
                                                    var_r27 = M2C_FIELD(var_r27, u8 **, 8);
                                                    goto loop_66;
                                                }
                                            }
                                        }
                                        var_r30 = M2C_FIELD(var_r30, u8 **, 8);
                                        goto loop_68;
                                    }
                                }
                            }
                            var_r31 = M2C_FIELD(var_r31, u8 **, 8);
                            goto loop_70;
                        }
                    }
                }
                var_r29 = M2C_FIELD(var_r29, u8 **, 8);
                goto loop_72;
            }
        }
    }
}
#pragma pop

void HSD_JObjClearFlags(void *arg0, s32 arg1) {
    s32 temp_cr0_eq;
    s32 temp_r4;
    s32 var_r3;

    if (arg0 != NULL) {
        if ((M2C_FIELD(arg0, s32 *, 0x14) ^ arg1) & 8) {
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
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~arg1);
    }
}

#pragma push
#pragma dont_inline on
void fn_800FC334(void *arg0, s32 arg1, M2C_UNK arg_sp0) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_r29;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    u8 *var_r24;
    u8 *var_r25;
    u8 *var_r26;
    u8 *var_r28;
    u8 *var_r30;
    u8 *var_r31;

    temp_cr0_eq = arg0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq == 0) {
            if ((M2C_FIELD(arg0, s32 *, 0x14) ^ arg1) & 8) {
                temp_cr0_eq_2 = arg0 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 != 0) {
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
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~arg1);
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x1000)) {
            var_r28 = M2C_FIELD(arg0, u8 **, 0x10);
            temp_r29 = ~(arg1 | arg1);
loop_72:
            if (var_r28 != NULL) {
                temp_cr0_eq_3 = var_r28 == NULL;
                if (temp_cr0_eq_3 == 0) {
                    if (temp_cr0_eq_3 == 0) {
                        if ((M2C_FIELD(var_r28, s32 *, 0x14) ^ arg1) & 8) {
                            temp_cr0_eq_4 = var_r28 == NULL;
                            if (temp_cr0_eq_4 == 0) {
                                if (temp_cr0_eq_4 != 0) {
                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                }
                                temp_r4_2 = M2C_FIELD(var_r28, s32 *, 0x14);
                                var_r3_2 = 0;
                                if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                                    var_r3_2 = 1;
                                }
                                if (var_r3_2 == 0) {
                                    HSD_JObjSetMtxDirtySub(var_r28);
                                }
                            }
                        }
                        M2C_FIELD(var_r28, s32 *, 0x14) = (s32) (M2C_FIELD(var_r28, s32 *, 0x14) & temp_r29);
                    }
                    if (!(M2C_FIELD(var_r28, s32 *, 0x14) & 0x1000)) {
                        var_r31 = M2C_FIELD(var_r28, u8 **, 0x10);
loop_70:
                        if (var_r31 != NULL) {
                            temp_cr0_eq_5 = var_r31 == NULL;
                            if (temp_cr0_eq_5 == 0) {
                                if (temp_cr0_eq_5 == 0) {
                                    if ((M2C_FIELD(var_r31, s32 *, 0x14) ^ arg1) & 8) {
                                        temp_cr0_eq_6 = var_r31 == NULL;
                                        if (temp_cr0_eq_6 == 0) {
                                            if (temp_cr0_eq_6 != 0) {
                                                __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                            }
                                            temp_r4_3 = M2C_FIELD(var_r31, s32 *, 0x14);
                                            var_r3_3 = 0;
                                            if (!(temp_r4_3 & 0x800000) && (temp_r4_3 & 0x40)) {
                                                var_r3_3 = 1;
                                            }
                                            if (var_r3_3 == 0) {
                                                HSD_JObjSetMtxDirtySub(var_r31);
                                            }
                                        }
                                    }
                                    M2C_FIELD(var_r31, s32 *, 0x14) = (s32) (M2C_FIELD(var_r31, s32 *, 0x14) & temp_r29);
                                }
                                if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x1000)) {
                                    var_r30 = M2C_FIELD(var_r31, u8 **, 0x10);
loop_68:
                                    if (var_r30 != NULL) {
                                        temp_cr0_eq_7 = var_r30 == NULL;
                                        if (temp_cr0_eq_7 == 0) {
                                            if (temp_cr0_eq_7 == 0) {
                                                if (((M2C_FIELD(var_r30, s32 *, 0x14) ^ arg1) & 8) && (var_r30 != NULL) && (HSD_JObjMtxIsDirty(var_r30) == 0)) {
                                                    HSD_JObjSetMtxDirtySub(var_r30);
                                                }
                                                M2C_FIELD(var_r30, s32 *, 0x14) = (s32) (M2C_FIELD(var_r30, s32 *, 0x14) & temp_r29);
                                            }
                                            if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x1000)) {
                                                var_r26 = M2C_FIELD(var_r30, u8 **, 0x10);
loop_66:
                                                if (var_r26 != NULL) {
                                                    temp_cr0_eq_8 = var_r26 == NULL;
                                                    if (temp_cr0_eq_8 == 0) {
                                                        if (temp_cr0_eq_8 == 0) {
                                                            if ((M2C_FIELD(var_r26, s32 *, 0x14) ^ arg1) & 8) {
                                                                HSD_JObjSetupMatrix(var_r26);
                                                            }
                                                            M2C_FIELD(var_r26, s32 *, 0x14) = (s32) (M2C_FIELD(var_r26, s32 *, 0x14) & temp_r29);
                                                        }
                                                        if (!(M2C_FIELD(var_r26, s32 *, 0x14) & 0x1000)) {
                                                            var_r25 = M2C_FIELD(var_r26, u8 **, 0x10);
loop_64:
                                                            if (var_r25 != NULL) {
                                                                if (var_r25 != NULL) {
                                                                    HSD_JObjClearFlags(var_r25, arg1);
                                                                    if (!(M2C_FIELD(var_r25, s32 *, 0x14) & 0x1000)) {
                                                                        var_r24 = M2C_FIELD(var_r25, u8 **, 0x10);
loop_62:
                                                                        if (var_r24 != NULL) {
                                                                            fn_800FC334((void *)(var_r24), (long)(arg1), (long)(0));
                                                                            var_r24 = M2C_FIELD(var_r24, u8 **, 8);
                                                                            goto loop_62;
                                                                        }
                                                                    }
                                                                }
                                                                var_r25 = M2C_FIELD(var_r25, u8 **, 8);
                                                                goto loop_64;
                                                            }
                                                        }
                                                    }
                                                    var_r26 = M2C_FIELD(var_r26, u8 **, 8);
                                                    goto loop_66;
                                                }
                                            }
                                        }
                                        var_r30 = M2C_FIELD(var_r30, u8 **, 8);
                                        goto loop_68;
                                    }
                                }
                            }
                            var_r31 = M2C_FIELD(var_r31, u8 **, 8);
                            goto loop_70;
                        }
                    }
                }
                var_r28 = M2C_FIELD(var_r28, u8 **, 8);
                goto loop_72;
            }
        }
    }
}
#pragma pop

s32 HSD_JObjAlloc(void) {
    M2C_UNK *var_r3;
    s32 temp_r3;

    var_r3 = lbl_80350C70;
    var_r3 = var_r3 != NULL ? var_r3 : &lbl_802A97A8;
    temp_r3 = hsdNew(var_r3);
    if (temp_r3 == 0) {
        __assert(&lbl_80350180, 0x7D6, &lbl_80350178);
    }
    return temp_r3;
}

void HSD_JObjSetCurrent(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r3;
    u16 temp_r3_2;
    u16 temp_r4;
    void *temp_r30;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r4_5;
    void *temp_r4_6;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
        if ((u16) M2C_FIELD(arg0, u16 *, 4) == -1U) {
            __assert(&lbl_802A97A8 + 0x1E0, 0x5D, &lbl_802A97A8 + 0x1EC);
        }
    }
    if ((temp_r30 = lbl_80350C84) != NULL) {
        temp_r4 = M2C_FIELD(temp_r30, u16 *, 4);
        var_r0 = temp_r4 == 0xFFFF;
        if (var_r0 != 0) {

        } else {
            M2C_FIELD(temp_r30, u16 *, 4) = (u16) (temp_r4 - 1);
            var_r0 = temp_r4 == 0;
        }
        if (var_r0 != 0) {
            temp_r3 = M2C_FIELD(temp_r30, u16 *, 6);
            if ((temp_r3 - 1) < 0) {
                if (temp_r30 != NULL) {
                    temp_r4_2 = M2C_FIELD(temp_r30, void **, 0);
                    M2C_FIELD(temp_r4_2, M2C_UNK (**)(void *, void *), 0x30)(temp_r30, temp_r4_2);
                    temp_r4_3 = M2C_FIELD(temp_r30, void **, 0);
                    M2C_FIELD(temp_r4_3, M2C_UNK (**)(void *, void *), 0x34)(temp_r30, temp_r4_3);
                }
            } else {
                M2C_FIELD(temp_r30, u16 *, 6) = (u16) (temp_r3 + 1);
                if ((u16) M2C_FIELD(temp_r30, u16 *, 6) == 0) {
                    __assert(&lbl_802A97A8 + 0x1E0, 0x9E, &lbl_802A97A8 + 0x214);
                }
                temp_r4_4 = M2C_FIELD(temp_r30, void **, 0);
                M2C_FIELD(temp_r4_4, M2C_UNK (**)(void *, void *), 0x4C)(temp_r30, temp_r4_4);
                temp_r3_2 = M2C_FIELD(temp_r30, u16 *, 6);
                var_r0_2 = temp_r3_2 == 0;
                if (var_r0_2 != 0) {

                } else {
                    M2C_FIELD(temp_r30, u16 *, 6) = (u16) (temp_r3_2 - 1);
                    var_r0_2 = M2C_FIELD(temp_r30, u16 *, 6) == 0;
                }
                if ((var_r0_2 != 0) && (temp_r30 != NULL)) {
                    temp_r4_5 = M2C_FIELD(temp_r30, void **, 0);
                    M2C_FIELD(temp_r4_5, M2C_UNK (**)(void *, void *), 0x30)(temp_r30, temp_r4_5);
                    temp_r4_6 = M2C_FIELD(temp_r30, void **, 0);
                    M2C_FIELD(temp_r4_6, M2C_UNK (**)(void *, void *), 0x34)(temp_r30, temp_r4_6);
                }
            }
        }
    }
    lbl_80350C84 = arg0;
}

s32 fn_800FC7FC(void) {
    return (long)(lbl_80350C84);
}





#pragma push
#pragma peephole off
#pragma pop
