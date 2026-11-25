/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_8031EBA8;
extern M2C_UNK lbl_8031EBD4;
extern M2C_UNK lbl_802A9FC0;
u32 _HSD_MemAlloc(s32, M2C_UNK);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9FD0;
extern M2C_UNK lbl_80350210;
u32 fn_8010959C();
extern void *lbl_80350CE0;
extern M2C_UNK lbl_8031EC00;
extern M2C_UNK lbl_8031EC2C;
extern f64 lbl_803520E0;
M2C_UNK HSD_AObjRemove();
M2C_UNK HSD_AObjReqAnim(f32);
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_JObjSetupMatrixSub(void *);
extern M2C_UNK lbl_801DA8F8;
extern M2C_UNK lbl_802AA018;
extern M2C_UNK lbl_80350218;
extern M2C_UNK lbl_80350220;
extern M2C_UNK lbl_80350228;
extern f32 lbl_803520E8;
M2C_UNK PSVECSubtract(f32 *, f32 *, f32 *);
M2C_UNK PSVECScale(f32 *, f32 *, f32);
f32 PSVECDotProduct(f32 *, f32 *);
M2C_UNK PSVECCrossProduct(f32 *, f32 *, f32 *);
extern f32 lbl_803520F8;
extern f32 lbl_803520FC;
extern f64 lbl_80352100;
extern f64 lbl_80352108;
M2C_UNK PSMTXCopy();
f32 PSVECMag(f32 *, f32, f32);
extern s32 lbl_802AA024;
extern M2C_UNK lbl_80350230;
M2C_UNK HSD_JObjUnrefThis();
M2C_UNK HSD_RvalueResolveRefsAll(s32, s32);
void *HSD_IDGetDataFromTable(M2C_UNK, void *, M2C_UNK);
M2C_UNK expLoadDesc(void *, void *);
M2C_UNK bcexpLoadDesc(void *, void *);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802AA0A8;
extern f32 lbl_80352110;
M2C_UNK HSD_RvalueRemoveAll(s32);
extern M2C_UNK lbl_80350234;

void HSD_VecInitAllocData(void);
void HSD_MtxInitAllocData(void);
void HSD_MulColor(void *arg0, void *arg1, void *arg2);
s32 HSD_GetNbBits(s32 arg0);
void HSD_Index2PosNrmMtx();
void HSD_ObjSetHeap(s32 arg0, s32 arg1);
u32 fn_801056E0(void *arg0, u32 arg1);
M2C_UNK *fn_80105930(void *arg0);
void HSD_ObjFree();
void HSD_ObjAllocInit(void *arg0, s32 arg1, u32 arg2);
void HSD_ListInitAllocData(void);
void *HSD_RObjGetByType(void *arg0, u32 arg1, u32 arg2);
void RObjUpdateFunc(void *arg0, s32 arg1, f32 *arg2);
void HSD_RObjAnimAll(void *arg0);
void HSD_RObjRemoveAnimAllByFlags(void *arg0, s32 arg1);
void HSD_RObjRemoveAnimAll(void *arg0);
void HSD_RObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void HSD_RObjReqAnimAll(void *arg0, f32 farg0);
void HSD_RObjAddAnimAll(void *arg0, void *arg1);
s32 HSD_RObjGetGlobalPosition(void *arg0, u32 arg1, void *arg2, M2C_UNK arg_sp0);
void resolveCnsDirUp(void *arg0, void *arg1, M2C_UNK (*arg2)(void *, M2C_UNK, f32 *, f32, f32, f32), M2C_UNK arg_sp0);
void resolveLimits();
void HSD_RObjUpdateAll(void *arg0, u32 arg1, M2C_UNK (*arg2)(u32, s32, f32 *, f32, f32, f32));
void HSD_RObjResolveRefsAll(void *arg0, void *arg1);
void *HSD_RObjLoadDesc(void *arg0, M2C_UNK arg_sp0);
void HSD_RObjRemoveAll(void *arg0);
s32 HSD_RObjAlloc(void);
void HSD_RObjFree(s32 arg0);



#pragma push
#pragma optimize_for_size on
#pragma pop


 /* draft: stub */


 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop












s32 HSD_RObjGetGlobalPosition(void *arg0, u32 arg1, void *arg2, M2C_UNK arg_sp0) {
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f3;
    s32 temp_cr0_eq;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r29;
    s32 var_r3;
    void *temp_r26;
    void *temp_r3;
    void *var_r30;

    var_r29 = 0;
    sp8 = M2C_FIELD(&lbl_801DA8F8, f32 *, 0);
    spC = M2C_FIELD(&lbl_801DA8F8, f32 *, 4);
    sp10 = M2C_FIELD(&lbl_801DA8F8, f32 *, 8);
    if (arg0 == NULL) {
        return 0;
    }
    var_r30 = arg0;
loop_18:
    if (var_r30 != NULL) {
        temp_r4 = M2C_FIELD(var_r30, s32 *, 4);
        if (((temp_r4 & 0x70000000) == 0x10000000) && (temp_r4 & 0x80000000) && (arg1 == (u32) (temp_r4 & 0x0FFFFFFF & ~-((var_r30 == NULL) & 1)))) {
            if ((void *) M2C_FIELD(var_r30, void **, 8) == NULL) {
                __assert(&lbl_80350218, 0x1F2, &lbl_802AA018);
            }
            temp_r26 = M2C_FIELD(var_r30, void **, 8);
            temp_cr0_eq = temp_r26 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq != 0) {
                    __assert(&lbl_80350220, 0x25D, &lbl_80350228);
                }
                temp_r4_2 = M2C_FIELD(temp_r26, s32 *, 0x14);
                var_r3 = 0;
                if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                    var_r3 = 1;
                }
                if (var_r3 != 0) {
                    HSD_JObjSetupMatrixSub(temp_r26);
                }
            }
            temp_r3 = M2C_FIELD(var_r30, void **, 8);
            var_r29 += 1;
            sp8 += M2C_FIELD(temp_r3, f32 *, 0x50);
            spC += M2C_FIELD(temp_r3, f32 *, 0x60);
            sp10 += M2C_FIELD(temp_r3, f32 *, 0x70);
        }
        var_r30 = M2C_FIELD(var_r30, void **, 0);
        goto loop_18;
    }
    if (var_r29 != 0) {
        temp_f3 = lbl_803520E8 / (f32) var_r29;
        M2C_FIELD(arg2, f32 *, 0) = (f32) (temp_f3 * sp8);
        M2C_FIELD(arg2, f32 *, 4) = (f32) (temp_f3 * spC);
        M2C_FIELD(arg2, f32 *, 8) = (f32) (temp_f3 * sp10);
    }
    return var_r29;
}

void resolveCnsDirUp(void *arg0, void *arg1, M2C_UNK (*arg2)(void *, M2C_UNK, f32 *, f32, f32, f32), M2C_UNK arg_sp0) {
    s32 sp18;
    s32 sp14;
    f32 sp58[6];
    f32 sp4C[3];
    f32 sp40[3];
    f32 sp1C[9];
    f32 sp10[3];
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f1;
    f32 var_f1_2;
    f64 temp_f2;
    f64 temp_f2_2;
    f64 temp_f2_3;
    f64 temp_f2_4;
    f64 temp_f2_5;
    f64 temp_f2_6;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r28_2;
    s32 var_r29;
    s32 var_r3;
    s32 var_r3_2;
    u8 *temp_r24;
    u8 *temp_r24_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r5;
    u8 *var_r28;
    u8 *var_r29_2;

    var_r29 = 0;
    sp58[3] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0xC);
    sp58[4] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0x10);
    sp58[5] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0x14);
    sp58[0] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0x18);
    sp58[1] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0x1C);
    sp58[2] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0x20);
    sp1C[6] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0);
    sp1C[7] = M2C_FIELD(&lbl_801DA8F8, f32 *, 4);
    sp1C[8] = M2C_FIELD(&lbl_801DA8F8, f32 *, 8);
    if (arg0 == NULL) {

    } else {
        var_r28 = arg0;
loop_18:
        if (var_r28 != NULL) {
            temp_r4 = M2C_FIELD(var_r28, s32 *, 4);
            if (((temp_r4 & 0x70000000) == 0x10000000) && (temp_r4 & 0x80000000) && ((u32) (temp_r4 & 0x0FFFFFFF & ~-((var_r28 == NULL) & 1)) == 2)) {
                if ((u8 *) M2C_FIELD(var_r28, u8 **, 8) == NULL) {
                    __assert(&lbl_80350218, 0x1F2, &lbl_802AA018);
                }
                temp_r24 = M2C_FIELD(var_r28, u8 **, 8);
                temp_cr0_eq = temp_r24 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq != 0) {
                        __assert(&lbl_80350220, 0x25D, &lbl_80350228);
                    }
                    temp_r4_2 = M2C_FIELD(temp_r24, s32 *, 0x14);
                    var_r3 = 0;
                    if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                        var_r3 = 1;
                    }
                    if (var_r3 != 0) {
                        HSD_JObjSetupMatrixSub(temp_r24);
                    }
                }
                temp_r3 = M2C_FIELD(var_r28, u8 **, 8);
                var_r29 += 1;
                sp1C[6] += M2C_FIELD(temp_r3, f32 *, 0x50);
                sp1C[7] += M2C_FIELD(temp_r3, f32 *, 0x60);
                sp1C[8] += M2C_FIELD(temp_r3, f32 *, 0x70);
            }
            var_r28 = M2C_FIELD(var_r28, u8 **, 0);
            goto loop_18;
        }
        if (var_r29 != 0) {
            temp_f3 = 1.0f / (f32) var_r29;
            sp4C[0] = temp_f3 * sp1C[6];
            sp4C[1] = temp_f3 * sp1C[7];
            sp4C[2] = temp_f3 * sp1C[8];
        }
    }
    if (var_r29 != 0) {
        sp40[0] = M2C_FIELD(arg1, f32 *, 0x50);
        sp40[1] = M2C_FIELD(arg1, f32 *, 0x60);
        sp40[2] = M2C_FIELD(arg1, f32 *, 0x70);
        PSVECSubtract(sp4C, sp40, sp4C);
        var_r28_2 = 0;
        sp1C[3] = M2C_FIELD(&lbl_801DA8F8, f32 *, 0);
        sp1C[4] = M2C_FIELD(&lbl_801DA8F8, f32 *, 4);
        sp1C[5] = M2C_FIELD(&lbl_801DA8F8, f32 *, 8);
        if (arg0 == NULL) {

        } else {
            var_r29_2 = arg0;
loop_40:
            if (var_r29_2 != NULL) {
                temp_r4_3 = M2C_FIELD(var_r29_2, s32 *, 4);
                if (((temp_r4_3 & 0x70000000) == 0x10000000) && (temp_r4_3 & 0x80000000) && ((u32) (temp_r4_3 & 0x0FFFFFFF & ~-((var_r29_2 == NULL) & 1)) == 3)) {
                    if ((u8 *) M2C_FIELD(var_r29_2, u8 **, 8) == NULL) {
                        __assert(&lbl_80350218, 0x1F2, &lbl_802AA018);
                    }
                    temp_r24_2 = M2C_FIELD(var_r29_2, u8 **, 8);
                    temp_cr0_eq_2 = temp_r24_2 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if (temp_cr0_eq_2 != 0) {
                            __assert(&lbl_80350220, 0x25D, &lbl_80350228);
                        }
                        temp_r4_4 = M2C_FIELD(temp_r24_2, s32 *, 0x14);
                        var_r3_2 = 0;
                        if (!(temp_r4_4 & 0x800000) && (temp_r4_4 & 0x40)) {
                            var_r3_2 = 1;
                        }
                        if (var_r3_2 != 0) {
                            HSD_JObjSetupMatrixSub(temp_r24_2);
                        }
                    }
                    temp_r3_2 = M2C_FIELD(var_r29_2, u8 **, 8);
                    var_r28_2 += 1;
                    sp1C[3] += M2C_FIELD(temp_r3_2, f32 *, 0x50);
                    sp1C[4] += M2C_FIELD(temp_r3_2, f32 *, 0x60);
                    sp1C[5] += M2C_FIELD(temp_r3_2, f32 *, 0x70);
                }
                var_r29_2 = M2C_FIELD(var_r29_2, u8 **, 0);
                goto loop_40;
            }
            if (var_r28_2 != 0) {
                temp_f3_2 = 1.0f / (f32) var_r28_2;
                sp58[0] = temp_f3_2 * sp1C[3];
                sp58[1] = temp_f3_2 * sp1C[4];
                sp58[2] = temp_f3_2 * sp1C[5];
            }
        }
        if (var_r28_2 != 0) {
            PSVECSubtract(sp58, sp40, sp58);
        } else if (fabs(1.0f - PSVECDotProduct(sp4C, sp58)) < M2C_BITWISE(f32, 1.000000013351432e-10)) {
            sp58[2] = 1.0f;
            sp58[0] = 0.0f;
            sp58[1] = 0.0f;
        }
        temp_r5 = M2C_FIELD(arg1, u8 **, 0x74);
        if (temp_r5 != NULL) {
            sp58[3] = M2C_FIELD(temp_r5, f32 *, 0);
            sp58[4] = M2C_FIELD(temp_r5, f32 *, 4);
            sp58[5] = M2C_FIELD(temp_r5, f32 *, 8);
        }
        PSVECCrossProduct(sp4C, sp58, sp10);
        var_f1 = 1.0f / (1e-10f + PSVECDotProduct(sp4C, sp4C));
        if (var_f1 > 0.0f) {
            temp_f2 = __frsqrte(var_f1);
            temp_f2_2 = 0.5 * temp_f2 * -(((f64) var_f1 * (temp_f2 * temp_f2)) - 3.0);
            temp_f2_3 = 0.5 * temp_f2_2 * -(((f64) var_f1 * (temp_f2_2 * temp_f2_2)) - 3.0);
            spC = (f32) ((f64) var_f1 * (0.5 * temp_f2_3 * -(((f64) var_f1 * (temp_f2_3 * temp_f2_3)) - 3.0)));
            var_f1 = spC;
        }
        PSVECScale(sp4C, sp4C, var_f1);
        var_f1_2 = 1.0f / (1e-10f + PSVECDotProduct(sp10, sp10));
        if (var_f1_2 > 0.0f) {
            temp_f2_4 = __frsqrte(var_f1_2);
            temp_f2_5 = 0.5 * temp_f2_4 * -(((f64) var_f1_2 * (temp_f2_4 * temp_f2_4)) - 3.0);
            temp_f2_6 = 0.5 * temp_f2_5 * -(((f64) var_f1_2 * (temp_f2_5 * temp_f2_5)) - 3.0);
            sp8 = (f32) ((f64) var_f1_2 * (0.5 * temp_f2_6 * -(((f64) var_f1_2 * (temp_f2_6 * temp_f2_6)) - 3.0)));
            var_f1_2 = sp8;
        }
        PSVECScale(sp10, sp10, var_f1_2);
        PSVECCrossProduct(sp10, sp4C, sp58);
        temp_f2_7 = sp4C[0] * sp58[3];
        temp_f1 = sp4C[1] * sp58[3];
        sp1C[0] = temp_f2_7;
        sp1C[1] = temp_f1;
        sp1C[2] = sp4C[2] * sp58[3];
        arg2(arg1, 0x32, sp1C, temp_f1, temp_f2_7, sp58[3]);
        temp_f2_8 = sp58[0] * sp58[4];
        temp_f1_2 = sp58[1] * sp58[4];
        sp1C[0] = temp_f2_8;
        sp1C[1] = temp_f1_2;
        sp1C[2] = sp58[2] * sp58[4];
        arg2(arg1, 0x33, sp1C, temp_f1_2, temp_f2_8, sp58[4]);
        temp_f2_9 = sp10[0] * sp58[5];
        temp_f1_3 = sp14 * sp58[5];
        sp1C[0] = temp_f2_9;
        sp1C[1] = temp_f1_3;
        sp1C[2] = sp18 * sp58[5];
        arg2(arg1, 0x34, sp1C, temp_f1_3, temp_f2_9, sp58[5]);
        /* draft: did not compile: arg2(arg1, 0x37, NULL); */
    }
}

 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop


 /* draft: stub */



