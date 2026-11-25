/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern s32 lbl_80350C34;
extern s32 lbl_80350C40;
extern s32 lbl_80350C38;
extern s32 lbl_80350C30;
s32 HSD_LightID2Index();
extern M2C_UNK lbl_8031D268;
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_LObjGetPositionWObj(void *);
M2C_UNK HSD_LObjGetInterestWObj(void *);
M2C_UNK HSD_WObjInterpretAnim();
M2C_UNK HSD_AObjReqAnim(s32);
M2C_UNK HSD_WObjReqAnim(f32);
M2C_UNK PSVECSubtract();
M2C_UNK PSVECNormalize(void *, void *);
M2C_UNK HSD_LObjGetPosition(s32 *);
M2C_UNK HSD_LObjGetInterest(s32, s32 *);
extern M2C_UNK lbl_801DA898;
extern M2C_UNK lbl_801DA8A4;
extern f32 lbl_80351E70;
extern f32 lbl_80351E74;
extern f64 lbl_80351E80;
M2C_UNK GXInitLightAttn();
M2C_UNK GXInitLightColor();
M2C_UNK GXLoadLightObjImm();
extern f32 lbl_80351E88;
M2C_UNK PSVECAdd();
M2C_UNK fn_800E2A18();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_803500F0;
extern M2C_UNK lbl_803500F8;
extern f32 lbl_80351E8C;

void HSD_ForeachAnim();
void HSD_AObjSetRate(void *arg0, f32 farg0);
void HSD_AObjSetRewindFrame(void *arg0, f32 farg0);
void HSD_AObjSetEndFrame(void *arg0, f32 farg0);
s32 HSD_LObjGetLightMaskDiffuse(void);
s32 fn_800EEF54(void);
s32 fn_800EEF5C(void);
s32 fn_800EEF64(void);
s32 HSD_LObjGetActiveByID(void);
s32 HSD_LObjGetActiveByIndex(s32 arg0);
void LObjUpdateFunc(void *arg0, s32 arg1, f32 *arg2);
void HSD_LObjAnim(void *arg0);
void HSD_LObjReqAnim(void *arg0, f32 farg0);
void HSD_LObjGetLightVector(s32 arg0, void *arg1);
void HSD_LObjSetup(void *arg0, void *arg1, f32 farg0);
void HSD_LObjSetupSpecularInit(void *arg0);

 /* draft: stub */















void HSD_LObjSetupSpecularInit(void *arg0) {
    s32 sp10;
    s32 spC;
    f32 sp2C[3];
    f32 sp20[3];
    f32 sp14[3];
    f32 sp8[3];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r30;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r28;
    u8 **var_r29;
    u8 *var_r31;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0xC);
    sp20[0] = temp_f1;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1C);
    temp_cr0_eq = fabs(temp_f1) == M2C_BITWISE(f32, 1.1754943508222875e-38);
    sp20[1] = temp_f2;
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x2C);
    sp20[2] = temp_f1_2;
    M2C_ERROR(/* unknown instruction: cror 0x2, 0x0, 0x2 */);
    if ((temp_cr0_eq != 0) && (fabs(temp_f2) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(temp_f1_2) <= M2C_BITWISE(f32, 1.1754943508222875e-38))) {
        var_r0 = -1;
    } else {
        PSVECNormalize(sp20, sp2C);
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        sp2C[0] = 0.0f;
        sp2C[1] = 0.0f;
        sp2C[2] = -1.0f;
    }
    temp_r30 = lbl_80350C30;
    var_r29 = (unsigned char **)(&lbl_8031D268);
    var_r28 = 0;
loop_35:
    if (var_r28 < temp_r30) {
        if ((var_r28 >= 0) && (var_r28 < 8)) {
            var_r31 = *var_r29;
        } else {
            var_r31 = NULL;
        }
        if ((s32) M2C_FIELD(var_r31, s32 *, 0x90) != 0) {
            temp_r0 = M2C_FIELD(var_r31, u16 *, 8) & 3;
            if (temp_r0 != 1) {
                if ((temp_r0 >= 1) && (temp_r0 < 4)) {
                    PSVECSubtract(sp20, var_r31 + 0x3C, sp8);
                    if ((fabs(sp8[0]) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(spC) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(sp10) <= M2C_BITWISE(f32, 1.1754943508222875e-38))) {
                        var_r0_2 = -1;
                    } else {
                        PSVECNormalize(sp8, sp8);
                        var_r0_2 = 0;
                    }
                    if (var_r0_2 == 0) {
                        PSVECAdd(sp8, sp2C, sp14);
                        goto block_26;
                    }
                    sp14[0] = 0.0f;
                    sp14[1] = 0.0f;
                    sp14[2] = 1.0f;
                } else {
                    __assert(&lbl_803500F0, 0x27A, &lbl_803500F8);
                    goto block_26;
                }
            } else {
                PSVECAdd(var_r31 + 0x3C, sp2C, sp14);
block_26:
                if ((fabs(sp14[0]) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(sp14[1]) <= M2C_BITWISE(f32, 1.1754943508222875e-38)) && (fabs(sp14[2]) <= M2C_BITWISE(f32, 1.1754943508222875e-38))) {
                    var_r0_3 = -1;
                } else {
                    PSVECNormalize(sp14, sp14);
                    var_r0_3 = 0;
                }
                if (var_r0_3 != 0) {
                    sp14[0] = 0.0f;
                    sp14[1] = 0.0f;
                    sp14[2] = 1.0f;
                }
            }
            fn_800E2A18(var_r31 + 0x94, sp14[0], sp14[1], sp14[2]);
            M2C_FIELD(var_r31, u16 *, 8) = (u16) (M2C_FIELD(var_r31, u16 *, 8) | 0x100);
        }
        var_r29 += 4;
        var_r28 += 1;
        goto loop_35;
    }
}
