/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
void fn_8010748C();

extern M2C_UNK lbl_8031EBA8;
extern M2C_UNK lbl_8031EBD4;
extern M2C_UNK lbl_802A9FC0;
u32 _HSD_MemAlloc(s32, M2C_UNK);
void __assert();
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
void HSD_JObjSetupMatrixSub();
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
f32 PSVECMag();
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
void resolveCnsDirUp();
void resolveLimits();
void HSD_RObjUpdateAll(void *arg0, u32 arg1, void *arg2);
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














 /* draft: stub */

#pragma push
#pragma dont_inline on
void HSD_RObjUpdateAll(void *arg0, u32 arg1, void *arg2) {
    M2C_UNK sp30;
    f32 sp24[3];
    f32 sp18[3];
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    M2C_UNK *var_r25;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 var_f1;
    f32 var_f5;
    f64 temp_f2_2;
    f64 temp_f2_3;
    f64 temp_f2_4;
    s32 *var_r31;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r29_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r5;
    u8 *temp_r25;
    u8 *temp_r29;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r25_2;
    u8 *var_r29;
    u8 *var_r4;

    temp_cr0_eq = arg0 == NULL;
    if (temp_cr0_eq == 0) {
        var_r30 = 0;
        spC = M2C_FIELD(&lbl_801DA8F8, f32 *, 0);
        sp10 = M2C_FIELD(&lbl_801DA8F8, f32 *, 4);
        sp14 = M2C_FIELD(&lbl_801DA8F8, f32 *, 8);
        if (temp_cr0_eq != 0) {

        } else {
            var_r29 = arg0;
loop_19:
            if (var_r29 != NULL) {
                temp_r4 = M2C_FIELD(var_r29, s32 *, 4);
                if (((temp_r4 & 0x70000000) == 0x10000000) && (temp_r4 & 0x80000000) && ((u32) (temp_r4 & 0x0FFFFFFF & ~-((var_r29 == NULL) & 1)) == 1)) {
                    if ((u8 *) M2C_FIELD(var_r29, u8 **, 8) == NULL) {
                        __assert(&lbl_80350218, 0x1F2, (s32) &lbl_802AA018);
                    }
                    temp_r25 = M2C_FIELD(var_r29, u8 **, 8);
                    temp_cr0_eq_2 = temp_r25 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if (temp_cr0_eq_2 != 0) {
                            __assert(&lbl_80350220, 0x25D, (s32) &lbl_80350228);
                        }
                        temp_r4_2 = M2C_FIELD(temp_r25, s32 *, 0x14);
                        var_r3 = 0;
                        if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                            var_r3 = 1;
                        }
                        if (var_r3 != 0) {
                            HSD_JObjSetupMatrixSub(temp_r25);
                        }
                    }
                    temp_r3 = M2C_FIELD(var_r29, u8 **, 8);
                    var_r30 += 1;
                    spC += M2C_FIELD(temp_r3, f32 *, 0x50);
                    sp10 += M2C_FIELD(temp_r3, f32 *, 0x60);
                    sp14 += M2C_FIELD(temp_r3, f32 *, 0x70);
                }
                var_r29 = M2C_FIELD(var_r29, u8 **, 0);
                goto loop_19;
            }
            if (var_r30 != 0) {
                temp_f3 = 1.0f / (f32) var_r30;
                sp24[0] = temp_f3 * spC;
                sp24[1] = temp_f3 * sp10;
                sp24[2] = temp_f3 * sp14;
            }
        }
        if (var_r30 != 0) {
            ((M2C_UNK (*)(u32, M2C_UNK, f32 *)) arg2)(arg1, 0x35, sp24);
            ((M2C_UNK (*)(u32, M2C_UNK, M2C_UNK)) arg2)(arg1, 0x38, 0);
        }
        resolveCnsDirUp(arg0, (u8 *) arg1, arg2);
        if (arg1 == 0) {
            __assert(&lbl_80350218, 0x276, (s32) &lbl_80350230);
        }
        if (arg0 == NULL) {
            var_r4 = NULL;
        } else {
            var_r4 = arg0;
loop_34:
            if (var_r4 == NULL) {
                var_r4 = NULL;
            } else {
                temp_r5 = M2C_FIELD(var_r4, u32 *, 4);
                if (((temp_r5 >> 0x1FU) != 0) && ((u32) ((temp_r5 & 0x70000000) + 0xF0000000) == 0U) && ((u32) (temp_r5 & 0x0FFFFFFF) == 4)) {

                } else {
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                    goto loop_34;
                }
            }
        }
        if (var_r4 != NULL) {
            temp_r29 = M2C_FIELD(var_r4, u8 **, 8);
            if (temp_r29 == NULL) {
                __assert(&lbl_80350220, 0x47C, (s32) &lbl_80350228);
            }
            temp_cr0_eq_3 = temp_r29 == NULL;
            if (temp_cr0_eq_3 == 0) {
                if (temp_cr0_eq_3 != 0) {
                    __assert(&lbl_80350220, 0x25D, (s32) &lbl_80350228);
                }
                temp_r4_3 = M2C_FIELD(temp_r29, s32 *, 0x14);
                var_r3_2 = 0;
                if (!(temp_r4_3 & 0x800000) && (temp_r4_3 & 0x40)) {
                    var_r3_2 = 1;
                }
                if (var_r3_2 != 0) {
                    HSD_JObjSetupMatrixSub(temp_r29);
                }
            }
            PSMTXCopy(temp_r29 + 0x44, &sp30);
            var_r29_2 = 0;
            var_r31 = &lbl_802AA024;
            var_r30_2 = 0;
            var_r25 = &sp30;
            do {
                sp18[0] = M2C_FIELD(var_r25, f32 *, 0);
                sp18[1] = M2C_FIELD(var_r25, f32 *, 0x10);
                sp18[2] = M2C_FIELD(var_r25, f32 *, 0x20);
                var_f1 = PSVECMag(sp18);
                if (var_f1 > 1e-10f) {
                    var_f1 = 1.0f / var_f1;
                }
                temp_r3_2 = (unsigned char *)(arg1 + var_r30_2);
                temp_f2 = M2C_FIELD(temp_r3_2, f32 *, 0x54);
                temp_f0 = M2C_FIELD(temp_r3_2, f32 *, 0x44);
                temp_f3_2 = M2C_FIELD(temp_r3_2, f32 *, 0x64);
                var_f5 = (temp_f3_2 * temp_f3_2) + ((temp_f2 * temp_f2) + (temp_f0 * temp_f0));
                if (var_f5 > 0.0f) {
                    temp_f2_2 = __frsqrte(var_f5);
                    temp_f2_3 = 0.5 * temp_f2_2 * -(((f64) var_f5 * (temp_f2_2 * temp_f2_2)) - 3.0);
                    temp_f2_4 = 0.5 * temp_f2_3 * -(((f64) var_f5 * (temp_f2_3 * temp_f2_3)) - 3.0);
                    sp8 = (f32) ((f64) var_f5 * (0.5 * temp_f2_4 * -(((f64) var_f5 * (temp_f2_4 * temp_f2_4)) - 3.0)));
                    var_f5 = sp8;
                }
                temp_f1 = var_f1 * var_f5;
                temp_f3_3 = sp18[0] * temp_f1;
                temp_f2_5 = sp18[1] * temp_f1;
                sp18[0] = temp_f3_3;
                sp18[1] = temp_f2_5;
                sp18[2] *= temp_f1;
                ((M2C_UNK (*)(u32, s32, f32 *, f32, f32, f32)) arg2)(arg1, *var_r31, sp18, temp_f1, temp_f2_5, temp_f3_3);
                var_r29_2 += 1;
                var_r30_2 += 4;
                var_r31 += 4;
                var_r25 += 4;
            } while (var_r29_2 < 3);
            ((M2C_UNK (*)(u32, M2C_UNK, M2C_UNK)) arg2)(arg1, 0x37, 0);
        }
        resolveLimits(arg0, (u8 *) arg1);
        var_r25_2 = arg0;
loop_59:
        if (var_r25_2 != NULL) {
            temp_r4_4 = M2C_FIELD(var_r25_2, s32 *, 4);
            if (!(temp_r4_4 & 0x70000000) && (temp_r4_4 & 0x80000000)) {
                fn_8010748C(var_r25_2 + 8, temp_r4_4 & 0x0FFFFFFF, (s32) arg1, arg2, M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */), M2C_ERROR(/* Read from unset register $r10 */), M2C_ERROR(/* Read from unset register $f1 */), M2C_ERROR(/* Read from unset register $f2 */), M2C_ERROR(/* Read from unset register $f3 */), M2C_ERROR(/* Read from unset register $f4 */), M2C_ERROR(/* Read from unset register $f5 */), M2C_ERROR(/* Read from unset register $f6 */), M2C_ERROR(/* Read from unset register $f7 */), M2C_ERROR(/* Read from unset register $f8 */));
            }
            var_r25_2 = M2C_FIELD(var_r25_2, u8 **, 0);
            goto loop_59;
        }
    }
}
#pragma pop


 /* draft: stub */



