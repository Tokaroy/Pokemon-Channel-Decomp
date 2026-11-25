/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK HSD_JObjClearFlags(M2C_UNK);
M2C_UNK HSD_JObjSetFlags(M2C_UNK);
M2C_UNK HSD_MtxGetTranslate(M2C_UNK *, void *);
M2C_UNK HSD_MtxInverseConcat(s32, void *, M2C_UNK *);
void *HSD_RObjGetByType(s32, M2C_UNK, M2C_UNK);
M2C_UNK PSMTXCopy(void *, M2C_UNK *);
M2C_UNK fn_800FBFC0(M2C_UNK);
M2C_UNK fn_800FC334(M2C_UNK);
M2C_UNK HSD_JObjSetMtxDirtySub(void *);
M2C_UNK fn_80104500(M2C_UNK *, void *);
M2C_UNK fn_8010483C(M2C_UNK *, void *);
M2C_UNK splArcLengthPoint(f32 *, u32, f32);
extern M2C_UNK lbl_80350188;
extern void *lbl_80350C74;
extern f64 lbl_80351F58;
extern f32 lbl_80351F60;
extern f64 lbl_80351F68;
extern f32 lbl_80351F70;
extern f64 lbl_80351F78;
extern s32 lbl_80350C78;
extern s32 lbl_80350C7C;
extern s32 lbl_80350C80;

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
M2C_UNK HSD_JObjDisp(void *, M2C_UNK *, s32, s32);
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

void fn_800F9F94(void *arg0, u32 arg1, void *arg2);
void HSD_JObjAnim(void *arg0);
void JObjAnimAll(void *arg0);
void HSD_JObjAnimAll(s32 arg0);
void fn_800FADC0(void *arg0, void *arg1, s32 arg2);
void HSD_JObjDispAll(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 HSD_CObjGetViewingMtxPtrDirect(s32 arg0);
void fn_800FB43C(void *arg0);
s32 fn_800FB4AC(void *arg0, void *arg1);
void **HSD_JObjLoadJoint(u32 *arg0);
void HSD_JObjResolveRefs(void *arg0, void *arg1);
void HSD_JObjResolveRefsAll(void *arg0, void *arg1, M2C_UNK arg_sp0);
void HSD_JObjRef(void *arg0);
void HSD_IDGetData(s32 arg0, s32 arg1);
void ref_INC_nocheck(void *arg0);
void HSD_JObjUnref(void *arg0);
void HSD_JObjUnrefThis(void *arg0);
void HSD_JObjAddChild(void *arg0, void *arg1);

void fn_800F9F94(void *arg0, u32 arg1, void *arg2) {
    s32 sp10;
    s32 spC;
    M2C_UNK sp14;
    f32 sp8;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_4;
    f32 temp_f31_5;
    f32 temp_f31_6;
    f32 temp_f31_7;
    f32 temp_f31_8;
    f32 temp_f31_9;
    f32 temp_r0;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_10;
    s32 temp_cr0_eq_11;
    s32 temp_cr0_eq_12;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_cr0_eq_9;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 var_r3;
    s32 var_r3_10;
    s32 var_r3_11;
    s32 var_r3_12;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r3_8;
    s32 var_r3_9;
    u32 temp_r3_2;
    u8 *temp_r28;
    u8 *temp_r3;
    u8 *var_r28;
    u8 *var_r28_2;

    if (arg0 != NULL) {
        switch (arg1) {
        case 0x4:
            if (M2C_FIELD(arg2, f32 *, 0) < (f32) lbl_80351F58) {
                M2C_FIELD(arg2, f32 *, 0) = (f32) lbl_80351F60;
            }
            if ((f32) lbl_80351F68 < M2C_FIELD(arg2, f32 *, 0)) {
                M2C_FIELD(arg2, f32 *, 0) = (f32) lbl_80351F70;
            }
            if ((u8 *) M2C_FIELD(arg0, u8 **, 0x7C) == NULL) {
                __assert(&lbl_80350180, 0x24E, (long *)((u8 *)&lbl_802A97A8 + 0x64));
            }
            temp_r28 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), u8 **, 0x18);
            if (temp_r28 == NULL) {
                __assert(&lbl_80350180, 0x250, &lbl_80350188);
            }
            if ((u32) M2C_FIELD(temp_r28, u32 *, 0x18) == 0U) {
                __assert(&lbl_80350180, 0x251, (long *)((u8 *)&lbl_802A97A8 + 0x70));
            }
            splArcLengthPoint(&sp8, M2C_FIELD(temp_r28, u32 *, 0x18), M2C_FIELD(arg2, f32 *, 0));
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x3B8, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x38) = sp8;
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
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x3C6, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x3C) = spC;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000)) {
                temp_cr0_eq_2 = arg0 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 != 0) {
                        __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                    }
                    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x14);
                    var_r3_2 = 0;
                    if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                        var_r3_2 = 1;
                    }
                    if (var_r3_2 == 0) {
                        HSD_JObjSetMtxDirtySub(arg0);
                    }
                }
            }
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x3D4, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x40) = sp10;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_3 = arg0 == NULL, (temp_cr0_eq_3 == 0))) {
                if (temp_cr0_eq_3 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_3 = 0;
                if (!(temp_r4_3 & 0x800000) && (temp_r4_3 & 0x40)) {
                    var_r3_3 = 1;
                }
                if (var_r3_3 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x1:
            if (M2C_FIELD(arg0, s32 *, 0x14) & 0x200000) {
                temp_r3 = HSD_RObjGetByType(M2C_FIELD(arg0, s32 *, 0x80), 0x40000000, 0);
                if (temp_r3 != NULL) {
                    M2C_FIELD(temp_r3, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
                }
            }
            temp_f31 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x2A4, &lbl_80350178);
            }
            if (M2C_FIELD(arg0, s32 *, 0x14) & 0x20000) {
                __assert(&lbl_80350170, 0x2A5, (long *)((u8 *)&lbl_802A97A8 + 0x80));
            }
            M2C_FIELD(arg0, f32 *, 0x1C) = temp_f31;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_4 = arg0 == NULL, (temp_cr0_eq_4 == 0))) {
                if (temp_cr0_eq_4 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_4 = 0;
                if (!(temp_r4_4 & 0x800000) && (temp_r4_4 & 0x40)) {
                    var_r3_4 = 1;
                }
                if (var_r3_4 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x2:
            temp_f31_2 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x2B8, &lbl_80350178);
            }
            if (M2C_FIELD(arg0, s32 *, 0x14) & 0x20000) {
                __assert(&lbl_80350170, 0x2B9, (long *)((u8 *)&lbl_802A97A8 + 0x80));
            }
            M2C_FIELD(arg0, f32 *, 0x20) = temp_f31_2;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_5 = arg0 == NULL, (temp_cr0_eq_5 == 0))) {
                if (temp_cr0_eq_5 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_5 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_5 = 0;
                if (!(temp_r4_5 & 0x800000) && (temp_r4_5 & 0x40)) {
                    var_r3_5 = 1;
                }
                if (var_r3_5 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x3:
            temp_f31_3 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x2CC, &lbl_80350178);
            }
            if (M2C_FIELD(arg0, s32 *, 0x14) & 0x20000) {
                __assert(&lbl_80350170, 0x2CD, (long *)((u8 *)&lbl_802A97A8 + 0x80));
            }
            M2C_FIELD(arg0, f32 *, 0x24) = temp_f31_3;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_6 = arg0 == NULL, (temp_cr0_eq_6 == 0))) {
                if (temp_cr0_eq_6 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_6 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_6 = 0;
                if (!(temp_r4_6 & 0x800000) && (temp_r4_6 & 0x40)) {
                    var_r3_6 = 1;
                }
                if (var_r3_6 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x5:
            temp_f31_4 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x3B8, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x38) = temp_f31_4;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_7 = arg0 == NULL, (temp_cr0_eq_7 == 0))) {
                if (temp_cr0_eq_7 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_7 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_7 = 0;
                if (!(temp_r4_7 & 0x800000) && (temp_r4_7 & 0x40)) {
                    var_r3_7 = 1;
                }
                if (var_r3_7 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x6:
            temp_f31_5 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x3C6, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x3C) = temp_f31_5;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_8 = arg0 == NULL, (temp_cr0_eq_8 == 0))) {
                if (temp_cr0_eq_8 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_8 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_8 = 0;
                if (!(temp_r4_8 & 0x800000) && (temp_r4_8 & 0x40)) {
                    var_r3_8 = 1;
                }
                if (var_r3_8 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x7:
            temp_f31_6 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x3D4, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x40) = temp_f31_6;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_9 = arg0 == NULL, (temp_cr0_eq_9 == 0))) {
                if (temp_cr0_eq_9 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_9 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_9 = 0;
                if (!(temp_r4_9 & 0x800000) && (temp_r4_9 & 0x40)) {
                    var_r3_9 = 1;
                }
                if (var_r3_9 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x8:
            temp_f31_7 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x325, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x2C) = temp_f31_7;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_10 = arg0 == NULL, (temp_cr0_eq_10 == 0))) {
                if (temp_cr0_eq_10 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_10 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_10 = 0;
                if (!(temp_r4_10 & 0x800000) && (temp_r4_10 & 0x40)) {
                    var_r3_10 = 1;
                }
                if (var_r3_10 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0x9:
            temp_f31_8 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x333, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x30) = temp_f31_8;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_11 = arg0 == NULL, (temp_cr0_eq_11 == 0))) {
                if (temp_cr0_eq_11 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_11 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_11 = 0;
                if (!(temp_r4_11 & 0x800000) && (temp_r4_11 & 0x40)) {
                    var_r3_11 = 1;
                }
                if (var_r3_11 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0xA:
            temp_f31_9 = M2C_FIELD(arg2, f32 *, 0);
            if (arg0 == NULL) {
                __assert(&lbl_80350170, 0x341, &lbl_80350178);
            }
            M2C_FIELD(arg0, f32 *, 0x34) = temp_f31_9;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x02000000) && (temp_cr0_eq_12 = arg0 == NULL, (temp_cr0_eq_12 == 0))) {
                if (temp_cr0_eq_12 != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4_12 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3_12 = 0;
                if (!(temp_r4_12 & 0x800000) && (temp_r4_12 & 0x40)) {
                    var_r3_12 = 1;
                }
                if (var_r3_12 == 0) {
                    HSD_JObjSetMtxDirtySub(arg0);
                    return;
                }
            }
            break;
        case 0xC:
            if (M2C_FIELD(arg2, f32 *, 0) > (f32) lbl_80351F78) {
                fn_800FC334(0x10);
                return;
            }
            fn_800FBFC0(0x10);
            return;
        case 0xB:
            if (M2C_FIELD(arg2, f32 *, 0) > (f32) lbl_80351F78) {
                HSD_JObjClearFlags(0x10);
                return;
            }
            HSD_JObjSetFlags(0x10);
            return;
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
            var_r28 = lbl_80350C74;
loop_162:
            if (var_r28 != NULL) {
                M2C_FIELD(var_r28, M2C_UNK (**)(u8 *, u32, f32), 4)(arg0, arg1, (f32) M2C_FIELD(arg2, f32 *, 0));
                var_r28 = M2C_FIELD(var_r28, u8 **, 0);
                goto loop_162;
            }
            return;
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
            var_r28_2 = lbl_80350C74;
loop_166:
            if (var_r28_2 != NULL) {
                M2C_FIELD(var_r28_2, M2C_UNK (**)(u8 *, u32, f32), 4)(arg0, arg1, M2C_FIELD(arg2, f32 *, 0));
                var_r28_2 = M2C_FIELD(var_r28_2, u8 **, 0);
                goto loop_166;
            }
            return;
        case 0x28:
            temp_r0 = M2C_FIELD(arg2, f32 *, 0);
            if (((M2C_UNK (*)(M2C_UNK, s32, s32, u8 *)) lbl_80350C78) != NULL) {
                /* draft: did not compile: lbl_80350C78(0, M2C_BITWISE(s32, temp_r0) & 0x3F, (M2C_BITWISE(u32, temp_r0) >> 6U) & 0xFFFFFF, arg0); */
                return;
            }
            break;
        case 0x29:
            if (((M2C_UNK (*)(f32)) lbl_80350C7C) != NULL) {
                /* draft: did not compile: lbl_80350C7C(M2C_FIELD(arg2, f32 *, 0)); */
                return;
            }
            break;
        case 0x2A:
            if (((M2C_UNK (*)(f32)) lbl_80350C80) != NULL) {
                /* draft: did not compile: lbl_80350C80(M2C_FIELD(arg2, f32 *, 0)); */
                return;
            }
            break;
        case 0x32:
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg2, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg2, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg2, f32 *, 8);
            return;
        case 0x33:
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg2, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg2, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg2, f32 *, 8);
            return;
        case 0x34:
            M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(arg2, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg2, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg2, f32 *, 8);
            return;
        case 0x35:
            M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg2, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg2, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg2, f32 *, 8);
            return;
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0xC);
            if (temp_r3_2 != 0U) {
                HSD_MtxInverseConcat(temp_r3_2 + 0x44, (void *)(((s32)arg0) + 0x44), &sp14);
            } else {
                PSMTXCopy((void *)(((s32)arg0) + 0x44), &sp14);
            }
            if ((arg1 == 0x36) || (arg1 == 0x38)) {
                HSD_MtxGetTranslate(&sp14, (void *)(((s32)arg0) + 0x38));
            }
            if ((arg1 == 0x36) || (arg1 == 0x37)) {
                fn_80104500(&sp14, (void *)(((s32)arg0) + 0x1C));
            }
            if ((arg1 == 0x36) || (arg1 == 0x39)) {
                fn_8010483C(&sp14, (void *)(((s32)arg0) + 0x2C));
            }
            break;
        }
    } else {
    /* draft: did not compile: default: */
    ;
    }
}

void HSD_JObjAnim(void *arg0) {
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
            if (var_r3 == 0) {
                if (temp_r5 != 0) {
                    if (!(temp_r4 & 0x01000000)) {
                        temp_r30 = M2C_FIELD(arg0, void **, 0xC);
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
                                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
                            }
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
        HSD_AObjInterpretAnim(M2C_FIELD(arg0, s32 *, 0x7C), arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x50));
        HSD_RObjAnimAll(M2C_FIELD(arg0, u32 *, 0x80));
        if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x4020)) {
            HSD_DObjAnimAll(M2C_FIELD(arg0, s32 *, 0x18));
        }
    }
}

void JObjAnimAll(void *arg0) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r5;
    void *temp_r28;
    void *temp_r3;
    void *temp_r4_3;
    void *var_r28;
    void *var_r29;
    void *var_r30;
    void *var_r31;

    temp_cr0_eq = arg0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq != 0) {
                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                }
                temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r3 = 0;
                temp_r5 = temp_r4 & 0x800000;
                if ((temp_r5 == 0) && (temp_r4 & 0x40)) {
                    var_r3 = 1;
                }
                if (var_r3 == 0) {
                    if (temp_r5 != 0) {
                        if (!(temp_r4 & 0x01000000)) {
                            temp_r28 = M2C_FIELD(arg0, void **, 0xC);
                            temp_cr0_eq_2 = temp_r28 == NULL;
                            if (temp_cr0_eq_2 == 0) {
                                if (temp_cr0_eq_2 != 0) {
                                    __assert(&lbl_80350170, 0x25D, &lbl_80350178);
                                }
                                temp_r4_2 = M2C_FIELD(temp_r28, s32 *, 0x14);
                                var_r3_2 = 0;
                                if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                                    var_r3_2 = 1;
                                }
                                if (var_r3_2 != 0) {
                                    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
                                }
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
            HSD_AObjInterpretAnim(M2C_FIELD(arg0, s32 *, 0x7C), arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x50));
            HSD_RObjAnimAll(M2C_FIELD(arg0, u32 *, 0x80));
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x4020)) {
                HSD_DObjAnimAll(M2C_FIELD(arg0, s32 *, 0x18));
            }
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x1000)) {
            var_r31 = M2C_FIELD(arg0, void **, 0x10);
loop_66:
            if (var_r31 != NULL) {
                temp_cr0_eq_3 = var_r31 == NULL;
                if (temp_cr0_eq_3 == 0) {
                    if (temp_cr0_eq_3 == 0) {
                        if ((temp_cr0_eq_3 == 0) && (HSD_JObjMtxIsDirty(var_r31) == 0)) {
                            temp_r3_3 = M2C_FIELD(var_r31, s32 *, 0x14);
                            if (temp_r3_3 & 0x800000) {
                                if (!(temp_r3_3 & 0x01000000) && ((void *) M2C_FIELD(var_r31, void **, 0xC) != NULL) && (HSD_JObjMtxIsDirty() != 0)) {
                                    M2C_FIELD(var_r31, s32 *, 0x14) = (s32) (M2C_FIELD(var_r31, s32 *, 0x14) | 0x40);
                                }
                            } else {
                                temp_r4_3 = M2C_FIELD(var_r31, void **, 0xC);
                                if (((temp_r4_3 != NULL) && (M2C_FIELD(temp_r4_3, s32 *, 0x14) & 0x40)) || (temp_r3_4 = temp_r3_3 & 0x600000, (((u32) (temp_r3_4 + 0xFFE00000) == 0U) != 0)) || ((u32) (temp_r3_4 + 0xFFC00000) == 0U) || ((u32) (temp_r3_4 + 0xFFA00000) == 0U) || ((u32) M2C_FIELD(var_r31, u32 *, 0x80) != 0U)) {
                                    M2C_FIELD(var_r31, s32 *, 0x14) = (s32) (M2C_FIELD(var_r31, s32 *, 0x14) | 0x40);
                                }
                            }
                        }
                        HSD_AObjInterpretAnim(M2C_FIELD(var_r31, s32 *, 0x7C), var_r31, M2C_FIELD(M2C_FIELD(var_r31, void **, 0), s32 *, 0x50));
                        HSD_RObjAnimAll(M2C_FIELD(var_r31, u32 *, 0x80));
                        if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x4020)) {
                            HSD_DObjAnimAll(M2C_FIELD(var_r31, s32 *, 0x18));
                        }
                    }
                    if (!(M2C_FIELD(var_r31, s32 *, 0x14) & 0x1000)) {
                        var_r30 = M2C_FIELD(var_r31, void **, 0x10);
loop_64:
                        if (var_r30 != NULL) {
                            temp_cr0_eq_4 = var_r30 == NULL;
                            if (temp_cr0_eq_4 == 0) {
                                if (temp_cr0_eq_4 == 0) {
                                    HSD_JObjCheckDepend(var_r30);
                                    HSD_AObjInterpretAnim(M2C_FIELD(var_r30, s32 *, 0x7C), var_r30, M2C_FIELD(M2C_FIELD(var_r30, void **, 0), s32 *, 0x50));
                                    HSD_RObjAnimAll(M2C_FIELD(var_r30, u32 *, 0x80));
                                    if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x4020)) {
                                        HSD_DObjAnimAll(M2C_FIELD(var_r30, s32 *, 0x18));
                                    }
                                }
                                if (!(M2C_FIELD(var_r30, s32 *, 0x14) & 0x1000)) {
                                    var_r29 = M2C_FIELD(var_r30, void **, 0x10);
loop_62:
                                    if (var_r29 != NULL) {
                                        if (var_r29 != NULL) {
                                            HSD_JObjAnim(var_r29);
                                            if (!(M2C_FIELD(var_r29, s32 *, 0x14) & 0x1000)) {
                                                var_r28 = M2C_FIELD(var_r29, void **, 0x10);
loop_60:
                                                if (var_r28 != NULL) {
                                                    JObjAnimAll(var_r28);
                                                    var_r28 = M2C_FIELD(var_r28, void **, 8);
                                                    goto loop_60;
                                                }
                                            }
                                        }
                                        var_r29 = M2C_FIELD(var_r29, void **, 8);
                                        goto loop_62;
                                    }
                                }
                            }
                            var_r30 = M2C_FIELD(var_r30, void **, 8);
                            goto loop_64;
                        }
                    }
                }
                var_r31 = M2C_FIELD(var_r31, void **, 8);
                goto loop_66;
            }
        }
    }
}

#pragma push
#pragma peephole off
#pragma pop


 /* draft: stub */






 /* draft: stub */






