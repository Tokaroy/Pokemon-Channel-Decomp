/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK HSD_DObjAnimAll(s32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_RObjAnimAll(u32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_80350170;
extern M2C_UNK lbl_80350178;
M2C_UNK HSD_JObjCheckDepend(void *);
s32 HSD_JObjMtxIsDirty();
M2C_UNK HSD_AObjInitEndCallBack();
M2C_UNK HSD_AObjInvokeCallBacks();
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXInverse();
u32 HSD_CObjGetCurrent();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK HSD_JObjDisp();
M2C_UNK PSMTXIdentity();
void *HSD_DObjLoadDesc(void *);
void **HSD_JObjAlloc();
s32 HSD_MtxAlloc();
s32 HSD_RObjLoadDesc(s32);
M2C_UNK HSD_IDInsertToTable(M2C_UNK, void *, void *);
void **hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_80350180;
M2C_UNK HSD_DObjResolveRefsAll(s32, s32);
M2C_UNK HSD_RObjResolveRefsAll(s32, s32);
void *HSD_IDGetDataFromTable();
extern M2C_UNK lbl_802A97A8;
extern M2C_UNK lbl_802A9988;
extern M2C_UNK lbl_802A9994;
extern M2C_UNK lbl_802A99BC;
M2C_UNK OSReport(void *);

void fn_800F9F94();
void HSD_JObjAnim(void *arg0);
void JObjAnimAll(void *arg0);
void HSD_JObjAnimAll(s32 arg0);
void fn_800FADC0(void *arg0, void *arg1, s32 arg2);
void HSD_JObjDispAll(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 HSD_CObjGetViewingMtxPtrDirect();
void fn_800FB43C(void *arg0);
s32 fn_800FB4AC(void *arg0, void *arg1);
void **HSD_JObjLoadJoint(u32 *arg0);
void HSD_JObjResolveRefs(void *arg0, void *arg1);
void HSD_JObjResolveRefsAll();
void HSD_JObjRef(void *arg0);
void HSD_IDGetData(s32 arg0, s32 arg1);
void ref_INC_nocheck();
void HSD_JObjUnref(void *arg0);
void HSD_JObjUnrefThis(void *arg0);
void HSD_JObjAddChild(void *arg0, void *arg1);

 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop

void fn_800FADC0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r3;
    u8 *temp_r31;

    temp_cr0_eq = arg1 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq != 0) {
            __assert(&lbl_80350170, 0x25D, &lbl_80350178);
        }
        temp_r4 = M2C_FIELD(arg1, s32 *, 0x14);
        var_r3 = 0;
        if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            HSD_JObjSetupMatrixSub(arg1);
        }
    }
    temp_r31 = M2C_FIELD(arg1, u8 **, 0x10);
    temp_cr0_eq_2 = temp_r31 == NULL;
    if (temp_cr0_eq_2 == 0) {
        if (temp_cr0_eq_2 != 0) {
            __assert(&lbl_80350170, 0x25D, &lbl_80350178);
        }
        temp_r4_2 = M2C_FIELD(temp_r31, s32 *, 0x14);
        var_r3_2 = 0;
        if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
            var_r3_2 = 1;
        }
        if (var_r3_2 != 0) {
            HSD_JObjSetupMatrixSub(temp_r31);
        }
    }
    PSMTXInverse(M2C_FIELD(arg1, u8 **, 0x10) + 0x44, arg2);
    PSMTXConcat(((s32)arg1) + 0x44, arg2, arg2);
    if (arg0 != NULL) {
        PSMTXConcat(arg0, arg2, arg2);
        return;
    }
    temp_r3 = HSD_CObjGetCurrent();
    if (temp_r3 != 0U) {
        PSMTXConcat(temp_r3 + 0x54, arg2, arg2);
    }
}

void HSD_JObjDispAll(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    M2C_UNK sp128;
    M2C_UNK spF8;
    M2C_UNK spC8;
    M2C_UNK sp98;
    M2C_UNK sp68;
    M2C_UNK sp38;
    M2C_UNK sp8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r24;
    s32 temp_r27;
    s32 temp_r30_2;
    s32 temp_r31;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r7;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r3;
    u8 *temp_r25;
    u8 *temp_r25_2;
    u8 *temp_r26;
    u8 *temp_r30;
    u8 *var_r24;
    u8 *var_r24_2;
    u8 *var_r24_3;
    u8 *var_r25;
    u8 *var_r25_2;
    u8 *var_r26;
    u8 *var_r26_2;

    if (arg0 != NULL) {
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_r7 & 0x1000) {
            if (!(temp_r7 & 0x10)) {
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
                        HSD_JObjSetupMatrixSub(arg0);
                    }
                }
                temp_r30 = M2C_FIELD(arg0, u8 **, 0x10);
                temp_cr0_eq_2 = temp_r30 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 != 0) {
                        __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                    }
                    temp_r4_2 = M2C_FIELD(temp_r30, s32 *, 0x14);
                    var_r3_2 = 0;
                    if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                        var_r3_2 = 1;
                    }
                    if (var_r3_2 != 0) {
                        HSD_JObjSetupMatrixSub(temp_r30);
                    }
                }
                PSMTXInverse(M2C_FIELD(arg0, u8 **, 0x10) + 0x44, &sp128);
                PSMTXConcat(((s32)arg0) + 0x44, &sp128, &sp128);
                if (arg1 != NULL) {
                    PSMTXConcat(arg1, &sp128, &sp128);
                } else {
                    temp_r3 = HSD_CObjGetCurrent();
                    if (temp_r3 != 0U) {
                        PSMTXConcat(temp_r3 + 0x54, &sp128, &sp128);
                    }
                }
                temp_r26 = M2C_FIELD(arg0, u8 **, 0x10);
                if (temp_r26 != NULL) {
                    temp_r3_2 = M2C_FIELD(temp_r26, s32 *, 0x14);
                    if (temp_r3_2 & 0x1000) {
                        if (!(temp_r3_2 & 0x10) && (fn_800FB43C(temp_r26), fn_800FB43C(M2C_FIELD(temp_r26, u8 **, 0x10)), PSMTXInverse(M2C_FIELD(temp_r26, u8 **, 0x10) + 0x44, &spF8), PSMTXConcat(temp_r26 + 0x44, &spF8, &spF8), PSMTXConcat(&sp128, &spF8, &spF8), temp_r25 = M2C_FIELD(temp_r26, u8 **, 0x10), ((temp_r25 == NULL) == 0))) {
                            temp_r3_3 = M2C_FIELD(temp_r25, s32 *, 0x14);
                            if (temp_r3_3 & 0x1000) {
                                if (!(temp_r3_3 & 0x10)) {
                                    fn_800FADC0(&spF8, temp_r25, (long)(&sp98));
                                    HSD_JObjDispAll((void *)(M2C_FIELD(temp_r25, u8 **, 0x10)), (long *)(&sp98), (long)(arg2), (long)(arg3), (long)(0));
                                }
                            } else {
                                if (temp_r3_3 & (arg2 << 0x12)) {
                                    HSD_JObjDisp(temp_r25, &spF8, arg2, arg3);
                                }
                                if (M2C_FIELD(temp_r25, s32 *, 0x14) & (arg2 << 0x1C)) {
                                    var_r24 = M2C_FIELD(temp_r25, u8 **, 0x10);
loop_35:
                                    if (var_r24 != NULL) {
                                        HSD_JObjDispAll((void *)(var_r24), (long *)(&spF8), (long)(arg2), (long)(arg3), (long)(0));
                                        var_r24 = M2C_FIELD(var_r24, u8 **, 8);
                                        goto loop_35;
                                    }
                                }
                            }
                        }
                    } else {
                        temp_r24 = arg2 << 0x12;
                        if (temp_r3_2 & temp_r24) {
                            HSD_JObjDisp(temp_r26, &sp128, arg2, arg3);
                        }
                        temp_r27 = arg2 << 0x1C;
                        if (M2C_FIELD(temp_r26, s32 *, 0x14) & temp_r27) {
                            var_r26 = M2C_FIELD(temp_r26, u8 **, 0x10);
loop_52:
                            if (var_r26 != NULL) {
                                if (var_r26 != NULL) {
                                    temp_r3_4 = M2C_FIELD(var_r26, s32 *, 0x14);
                                    if (temp_r3_4 & 0x1000) {
                                        if (!(temp_r3_4 & 0x10)) {
                                            fn_800FADC0(&sp128, var_r26, (long)(&sp68));
                                            HSD_JObjDispAll((void *)(M2C_FIELD(var_r26, u8 **, 0x10)), (long *)(&sp68), (long)(arg2), (long)(arg3), (long)(0));
                                        }
                                    } else {
                                        if (temp_r3_4 & temp_r24) {
                                            HSD_JObjDisp(var_r26, &sp128, arg2, arg3);
                                        }
                                        if (M2C_FIELD(var_r26, s32 *, 0x14) & temp_r27) {
                                            var_r25 = M2C_FIELD(var_r26, u8 **, 0x10);
loop_50:
                                            if (var_r25 != NULL) {
                                                HSD_JObjDispAll((void *)(var_r25), (long *)(&sp128), (long)(arg2), (long)(arg3), (long)(0));
                                                var_r25 = M2C_FIELD(var_r25, u8 **, 8);
                                                goto loop_50;
                                            }
                                        }
                                    }
                                }
                                var_r26 = M2C_FIELD(var_r26, u8 **, 8);
                                goto loop_52;
                            }
                        }
                    }
                }
            }
        } else {
            temp_r31 = arg2 << 0x12;
            if (temp_r7 & temp_r31) {
                HSD_JObjDisp();
            }
            temp_r30_2 = arg2 << 0x1C;
            if (M2C_FIELD(arg0, s32 *, 0x14) & temp_r30_2) {
                var_r26_2 = M2C_FIELD(arg0, u8 **, 0x10);
loop_93:
                if (var_r26_2 != NULL) {
                    if (var_r26_2 != NULL) {
                        temp_r3_5 = M2C_FIELD(var_r26_2, s32 *, 0x14);
                        if (temp_r3_5 & 0x1000) {
                            if (!(temp_r3_5 & 0x10)) {
                                fn_800FB43C(var_r26_2);
                                fn_800FB43C(M2C_FIELD(var_r26_2, u8 **, 0x10));
                                PSMTXInverse(M2C_FIELD(var_r26_2, u8 **, 0x10) + 0x44, &spC8);
                                PSMTXConcat(var_r26_2 + 0x44, &spC8, &spC8);
                                if (arg1 != NULL) {
                                    PSMTXConcat(arg1, &spC8, &spC8);
                                } else if (HSD_CObjGetCurrent() != 0U) {
                                    HSD_CObjGetViewingMtxPtrDirect();
                                    PSMTXConcat(&spC8, &spC8);
                                }
                                temp_r25_2 = M2C_FIELD(var_r26_2, u8 **, 0x10);
                                if (temp_r25_2 != NULL) {
                                    temp_r3_6 = M2C_FIELD(temp_r25_2, s32 *, 0x14);
                                    if (temp_r3_6 & 0x1000) {
                                        if (!(temp_r3_6 & 0x10)) {
                                            fn_800FADC0(&spC8, temp_r25_2, (long)(&sp38));
                                            HSD_JObjDispAll((void *)(M2C_FIELD(temp_r25_2, u8 **, 0x10)), (long *)(&sp38), (long)(arg2), (long)(arg3), (long)(0));
                                        }
                                    } else {
                                        if (temp_r3_6 & temp_r31) {
                                            HSD_JObjDisp(temp_r25_2, &spC8, arg2, arg3);
                                        }
                                        if (M2C_FIELD(temp_r25_2, s32 *, 0x14) & temp_r30_2) {
                                            var_r24_2 = M2C_FIELD(temp_r25_2, u8 **, 0x10);
loop_74:
                                            if (var_r24_2 != NULL) {
                                                HSD_JObjDispAll((void *)(var_r24_2), (long *)(&spC8), (long)(arg2), (long)(arg3), (long)(0));
                                                var_r24_2 = M2C_FIELD(var_r24_2, u8 **, 8);
                                                goto loop_74;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (temp_r3_5 & temp_r31) {
                                HSD_JObjDisp(var_r26_2, arg1, arg2, arg3);
                            }
                            if (M2C_FIELD(var_r26_2, s32 *, 0x14) & temp_r30_2) {
                                var_r25_2 = M2C_FIELD(var_r26_2, u8 **, 0x10);
loop_91:
                                if (var_r25_2 != NULL) {
                                    if (var_r25_2 != NULL) {
                                        temp_r3_7 = M2C_FIELD(var_r25_2, s32 *, 0x14);
                                        if (temp_r3_7 & 0x1000) {
                                            if (!(temp_r3_7 & 0x10)) {
                                                fn_800FADC0(arg1, var_r25_2, (long)(&sp8));
                                                HSD_JObjDispAll((void *)(M2C_FIELD(var_r25_2, u8 **, 0x10)), (long *)(&sp8), (long)(arg2), (long)(arg3), (long)(0));
                                            }
                                        } else {
                                            if (temp_r3_7 & temp_r31) {
                                                HSD_JObjDisp(var_r25_2, arg1, arg2, arg3);
                                            }
                                            if (M2C_FIELD(var_r25_2, s32 *, 0x14) & temp_r30_2) {
                                                var_r24_3 = M2C_FIELD(var_r25_2, u8 **, 0x10);
loop_89:
                                                if (var_r24_3 != NULL) {
                                                    HSD_JObjDispAll((void *)(var_r24_3), (long *)(arg1), (long)(arg2), (long)(arg3), (long)(0));
                                                    var_r24_3 = M2C_FIELD(var_r24_3, u8 **, 8);
                                                    goto loop_89;
                                                }
                                            }
                                        }
                                    }
                                    var_r25_2 = M2C_FIELD(var_r25_2, u8 **, 8);
                                    goto loop_91;
                                }
                            }
                        }
                    }
                    var_r26_2 = M2C_FIELD(var_r26_2, u8 **, 8);
                    goto loop_93;
                }
            }
        }
    }
}

s32 HSD_CObjGetViewingMtxPtrDirect(s32 arg0) {
    return arg0 + 0x54;
}

void fn_800FB43C(void *arg0) {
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
        if (var_r3 == 0) {
            return;
        }
        HSD_JObjSetupMatrixSub(arg0);
    }
}

s32 fn_800FB4AC(void *arg0, void *arg1) {
    s32 temp_r4;
    u32 temp_r3;
    u8 **var_r31;
    u8 *temp_r6;
    u8 *var_r29;
    u8 *var_r3;

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u32 *, 0x14) = (u32) (M2C_FIELD(arg0, u32 *, 0x14) | M2C_FIELD(arg1, s32 *, 4));
    temp_r3 = M2C_FIELD(arg0, u32 *, 0x14);
    if ((temp_r3 >> 0xEU) & 1) {
        M2C_FIELD(arg0, u8 **, 0x18) = (u8 *) M2C_FIELD(arg1, u8 **, 0x10);
    } else if (temp_r3 & 0x20) {
        M2C_FIELD(arg0, u8 **, 0x18) = (u8 *) M2C_FIELD(arg1, u8 **, 0x10);
        var_r3 = M2C_FIELD(arg1, u8 **, 0x10);
loop_5:
        if (var_r3 != NULL) {
            M2C_FIELD(var_r3, s32 *, 4) = (s32) (M2C_FIELD(var_r3, s32 *, 4) | 0x80000000);
            var_r3 = M2C_FIELD(var_r3, u8 **, 0);
            goto loop_5;
        }
    } else {
        M2C_FIELD(arg0, u8 **, 0x18) = HSD_DObjLoadDesc(M2C_FIELD(arg1, u8 **, 0x10));
    }
    M2C_FIELD(arg0, s32 *, 0x80) = HSD_RObjLoadDesc(M2C_FIELD(arg1, s32 *, 0x3C));
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    temp_r4 = M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    PSMTXIdentity(((s32)arg0) + 0x44, temp_r4);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if ((u32) M2C_FIELD(arg1, u32 *, 0x38) != 0U) {
        M2C_FIELD(arg0, s32 *, 0x78) = HSD_MtxAlloc();
        memcpy((void *)(M2C_FIELD(arg0, s32 *, 0x78)), (const void *)(M2C_FIELD(arg1, u32 *, 0x38)), 0x30);
    }
    HSD_IDInsertToTable(0, arg1, arg0);
    M2C_FIELD(arg0, u8 **, 0x84) = arg1;
    if (!(M2C_FIELD(arg1, s32 *, 4) & 0x1000)) {
        var_r29 = M2C_FIELD(arg1, u8 **, 8);
loop_23:
        if (var_r29 == NULL) {
            goto block_24;
        }
        if (var_r29 == NULL) {
            var_r31 = NULL;
        } else {
            if (((u32) M2C_FIELD(var_r29, u32 *, 0) == 0U) || (hsdSearchClassInfo() == 0U)) {
                var_r31 = (unsigned char **)(HSD_JObjAlloc());
            } else {
                var_r31 = (unsigned char **)(hsdNew());
                if (var_r31 == NULL) {
                    __assert(&lbl_80350180, 0x3D5, &lbl_80350178);
                }
            }
            temp_r6 = *var_r31;
            M2C_FIELD(temp_r6, M2C_UNK (**)(u8 **, u8 *, u8 *, u8 *), 0x3C)(var_r31, var_r29, arg0, temp_r6);
        }
        if (var_r31 == NULL) {
            return -1;
        }
        HSD_JObjAddChild(arg0, var_r31);
        var_r29 = M2C_FIELD(var_r29, u8 **, 0xC);
        goto loop_23;
    }
block_24:
    return 0;
}









