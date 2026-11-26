/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_8033BE10;
M2C_UNK DCFlushRangeNoSync(s32, M2C_UNK);
extern u8 lbl_80350E74;
extern u8 lbl_80350E76;
u32 __cvt_fp2unsigned(f32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
f64 fn_80156E70();
extern M2C_UNK lbl_802AB94C;
extern M2C_UNK lbl_802ABB68;
extern f32 lbl_803522A0;
extern f32 lbl_803522A4;
extern f32 lbl_803522A8;
extern f32 lbl_803522B8;
extern f64 lbl_803522C0;
extern f32 lbl_803522C8;
extern f32 lbl_803522CC;
extern f32 lbl_803522D0;
s32 synthSendKeyOff();
M2C_UNK fn_80119DDC(u8, M2C_UNK, M2C_UNK);
M2C_UNK synthDeactivateStudio(u8);
extern u8 lbl_80350E4C;
extern u8 lbl_80350E4D;
extern s32 lbl_80350E50;
extern void *lbl_80350E58;
extern M2C_UNK *lbl_80350E5C;
extern void *lbl_80350E60;
extern f32 lbl_803522D8;
extern f32 lbl_803522E8;
extern f32 lbl_803522EC;
extern f64 lbl_803522F0;
M2C_UNK salApplyMatrix();
M2C_UNK salNormalizeVector(f32 *);
extern f32 lbl_803522FC;
extern f64 lbl_80352300;
extern f32 lbl_80352308;
void hwEnableIrq();
void hwDisableIrq();
extern u8 lbl_80350D30;
extern u32 lbl_8033C4F0[];
extern M2C_UNK lbl_8033CBF0[];
extern u8 lbl_80350E49;
extern u8 lbl_80350E4A;
s32 synthFXStart(u16, M2C_UNK, M2C_UNK, u8, s32);
M2C_UNK synthFXSetCtrl();
M2C_UNK synthFXSetCtrl14();
extern u8 lbl_80350E4B;
extern f32 lbl_803522F8;
extern f32 lbl_8035230C;
extern f32 lbl_80352310;
extern f32 lbl_80352314;
extern f32 lbl_80352318;
extern s32 lbl_80350E40;

s32 salSynthSendMessage(void *arg0, s32 arg1);
void salActivateVoice(void *arg0, u8 arg1);
void salDeactivateVoice(void *arg0);
s32 salAddStudioInput(void *arg0, void *arg1);
s32 salRemoveStudioInput(void *arg0, u32 arg1);
void salHandleAuxProcessing(void);
void salCalcVolume(u8 arg0, void *arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5, f32 farg0, f32 farg1, f32 farg2);
void fn_8012A574(void);
void fn_8012AA28(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5);
void fn_8012AF44(void *arg0, u32 arg1);
s32 fn_8012B040(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
void fn_8012B18C(void);

#pragma push
#pragma peephole off
#pragma pop



 /* draft: stub */




void fn_8012A574(void) {
    s32 saved_reg_r31;
    M2C_UNK (*temp_r12)(u8);
    M2C_UNK (*temp_r12_2)(u8, s32);
    s32 var_ctr;
    M2C_UNK *var_r3_3;
    M2C_UNK *var_r4;
    M2C_UNK *var_r4_3;
    M2C_UNK *var_r5;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f4;
    f32 var_f1;
    f32 var_f31;
    f32 temp_f5;
    s32 temp_r0;
    s32 var_r6;
    u32 temp_r3;
    u8 *var_r4_2;
    u32 var_r3;
    M2C_UNK *var_r3_2;
    u8 *var_r31;
    u8 *var_r26;
    u8 *var_r30;
    u8 var_r28;
    u8 *var_r3_4;
    u32 var_r29;

    var_r31 = (unsigned char *)(saved_reg_r31);
    var_r4 = lbl_80350E5C;
    var_r3 = 0;
    while (var_r4 != NULL) {
        var_r4 = (long *)(*var_r4);
        var_r3 += 1;
    }
    if (var_r3 != 0) {
        var_r4_2 = lbl_80350E58;
        while (var_r4_2 != NULL) {
            if ((u8) M2C_FIELD(var_r4_2, u8 *, 0x1C) != 0xFF) {
                var_f4 = 0.0f;
                var_r5 = lbl_80350E5C;
                while (var_r5 != NULL) {
                    temp_f3 = M2C_FIELD(var_r4_2, f32 *, 0xC) - M2C_FIELD(var_r5, f32 *, 0x10);
                    temp_f0 = M2C_FIELD(var_r5, f32 *, 0x18);
                    temp_f5 = M2C_FIELD(var_r4_2, f32 *, 0x10) - M2C_FIELD(var_r5, f32 *, 0x14);
                    temp_f1 = temp_f3 * temp_f3;
                    var_r5 = M2C_FIELD(var_r5, M2C_UNK **, 0);
                    temp_f2 = M2C_FIELD(var_r4_2, f32 *, 0x14) - temp_f0;
                    var_f4 += (temp_f2 * temp_f2) + (temp_f1 + (temp_f5 * temp_f5));
                }
                M2C_FIELD(var_r4_2, f32 *, 0x18) = (f32) (var_f4 / (f32) var_r3);
            }
            var_r4_2 = M2C_FIELD(var_r4_2, u8 **, 0);
        }
    }
    var_r3_2 = lbl_80350E5C;
    var_r29 = 0;
    while (var_r3_2 != NULL) {
        var_r3_2 = (long *)(*var_r3_2);
        var_r29 += 1;
    }
    if (var_r29 != 0) {
        var_r30 = lbl_80350E58;
        while (var_r30 != NULL) {
            if ((u8) M2C_FIELD(var_r30, u8 *, 0x1C) == 0xFF) {
                var_r3_3 = lbl_80350E5C;
                var_f31 = 0.0f;
                var_r4_3 = var_r3_3;
                while (var_r4_3 != NULL) {
                    temp_f3_2 = M2C_FIELD(var_r30, f32 *, 0xC) - M2C_FIELD(var_r4_3, f32 *, 0x10);
                    temp_f0_2 = M2C_FIELD(var_r4_3, f32 *, 0x18);
                    temp_f4 = M2C_FIELD(var_r30, f32 *, 0x10) - M2C_FIELD(var_r4_3, f32 *, 0x14);
                    temp_f1_2 = temp_f3_2 * temp_f3_2;
                    var_r4_3 = M2C_FIELD(var_r4_3, M2C_UNK **, 0);
                    temp_f2_2 = M2C_FIELD(var_r30, f32 *, 0x14) - temp_f0_2;
                    var_f31 += (temp_f2_2 * temp_f2_2) + (temp_f1_2 + (temp_f4 * temp_f4));
                }
                var_r28 = 0;
                temp_f31 = var_f31 / (f32) var_r29;
                while (1) {
                    if (var_r3_3 != NULL) {
                        if ((u32) M2C_FIELD(var_r3_3, u32 *, 8) == (s32)(var_r30)) {
                            var_r28 = 1;
                        } else {
                            var_r3_3 = M2C_FIELD(var_r3_3, M2C_UNK **, 0);
                            continue;
                        }
                    }
                    break;
                }
                temp_r0 = -1 << lbl_80350E4C;
                temp_r3 = ~(temp_r0 | temp_r0);
                if (temp_r3 != (u32) (temp_r3 & lbl_80350E50)) {
                    var_r6 = 0;
                    var_ctr = lbl_80350E4C;
                    if ((u8) lbl_80350E4C > 0U) {
                        while (1) {
                            if (lbl_80350E50 & (1 << var_r6)) {
                                var_r6 += 1;
                                var_ctr -= 1;
                                if (var_ctr != 0) {
                                    continue;
                                }
                            }
                            break;
                        }
                    }
                    lbl_80350E50 |= 1 << var_r6;
                    M2C_FIELD(var_r30, u8 *, 0x1C) = (u8) (var_r6 + lbl_80350E4D);
                    goto block_47;
                }
                var_f1 = -1.0f;
                var_r3_4 = lbl_80350E58;
                while (var_r3_4 != NULL) {
                    if ((u8) M2C_FIELD(var_r3_4, u8 *, 0x1C) != 0xFF) {
                        temp_f0_3 = M2C_FIELD(var_r3_4, f32 *, 0x18);
                        if (var_f1 < temp_f0_3) {
                            var_f1 = temp_f0_3;
                            var_r31 = var_r3_4;
                        }
                    }
                    var_r3_4 = M2C_FIELD(var_r3_4, u8 **, 0);
                }
                if ((var_r28 != 0) || (var_f1 > temp_f31)) {
                    var_r26 = lbl_80350E60;
                    while (var_r26 != NULL) {
                        if ((u32) M2C_FIELD(var_r26, u32 *, 8) == (s32)(var_r31)) {
                            synthSendKeyOff(M2C_FIELD(var_r26, s32 *, 0x3C));
                            M2C_FIELD(var_r26, s32 *, 0x10) = (s32) (M2C_FIELD(var_r26, s32 *, 0x10) | 0x80000);
                            M2C_FIELD(var_r26, s32 *, 0x3C) = -1;
                        }
                        var_r26 = M2C_FIELD(var_r26, u8 **, 0);
                    }
                    temp_r12 = M2C_FIELD(var_r31, M2C_UNK (**)(u8), 0x24);
                    if (temp_r12 != NULL) {
                        temp_r12(M2C_FIELD(var_r31, u8 *, 0x1C));
                    }
                    synthDeactivateStudio(M2C_FIELD(var_r31, u8 *, 0x1C));
                    M2C_FIELD(var_r30, u8 *, 0x1C) = (u8) M2C_FIELD(var_r31, u8 *, 0x1C);
                    M2C_FIELD(var_r31, u8 *, 0x1C) = 0xFFU;
                    M2C_FIELD(var_r31, s32 *, 8) = 0;
block_47:
                    M2C_FIELD(var_r30, f32 *, 0x18) = temp_f31;
                    M2C_FIELD(var_r30, u32 *, 0x2C) = (u32) (0x7F0000 & ((s32) (-(s32) var_r28 | var_r28) >> 0x1F));
                    if ((1.2014794e-7f * (f32) M2C_FIELD(var_r30, u32 *, 0x2C)) >= M2C_BITWISE(f32, 0.5)) {
                        fn_80119DDC(M2C_FIELD(var_r30, u8 *, 0x1C), 1, 0);
                    } else {
                        fn_80119DDC(M2C_FIELD(var_r30, u8 *, 0x1C), 0, 0);
                    }
                    temp_r12_2 = M2C_FIELD(var_r30, M2C_UNK (**)(u8, s32), 0x20);
                    if (temp_r12_2 != NULL) {
                        u16 tmp1 = M2C_FIELD(var_r30, s32 *, 0x28);
                        temp_r12_2(M2C_FIELD(var_r30, u8 *, 0x1C), tmp1);
                    }
                }
            } else {
                if (M2C_FIELD(var_r30, s32 *, 8) & 0x80000000) {
                    M2C_FIELD(var_r30, u32 *, 0x2C) = (u32) (M2C_FIELD(var_r30, u32 *, 0x2C) + 0x40000);
                    if ((u32) M2C_FIELD(var_r30, u32 *, 0x2C) >= 0x7F0000U) {
                        M2C_FIELD(var_r30, u32 *, 0x2C) = 0x7F0000U;
                        M2C_FIELD(var_r30, s32 *, 8) = (s32) (M2C_FIELD(var_r30, s32 *, 8) & 0x7FFFFFFF);
                    }
                    if ((1.2014794e-7f * (f32) M2C_FIELD(var_r30, u32 *, 0x2C)) >= M2C_BITWISE(f32, 0.5)) {
                        fn_80119DDC(M2C_FIELD(var_r30, u8 *, 0x1C), 1, 0);
                    } else {
                        fn_80119DDC(M2C_FIELD(var_r30, u8 *, 0x1C), 0, 0);
                    }
                }
                if (M2C_FIELD(var_r30, s32 *, 8) & 0x40000000) {
                    M2C_FIELD(var_r30, u32 *, 0x2C) = (u32) (M2C_FIELD(var_r30, u32 *, 0x2C) + 0xFFFC0000);
                    if ((s32) M2C_FIELD(var_r30, u32 *, 0x2C) >= 0) {
                        M2C_FIELD(var_r30, u32 *, 0x2C) = 0U;
                        M2C_FIELD(var_r30, s32 *, 8) = (s32) (M2C_FIELD(var_r30, s32 *, 8) & 0xBFFFFFFF);
                    }
                    if ((1.2014794e-7f * (f32) M2C_FIELD(var_r30, u32 *, 0x2C)) >= M2C_BITWISE(f32, 0.5)) {
                        fn_80119DDC(M2C_FIELD(var_r30, u8 *, 0x1C), 1, 0);
                    } else {
                        fn_80119DDC(M2C_FIELD(var_r30, u8 *, 0x1C), 0, 0);
                    }
                }
            }
            var_r30 = M2C_FIELD(var_r30, u8 **, 0);
        }
    }
}

void fn_8012AA28(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 var_f2;
    u32 var_r30;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 var_f30;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_10;
    f32 temp_f5;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f3_2;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f10;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    f32 var_f29;
    s32 sp18;
    f32 temp_f7_2;
    f32 var_f6;
    f64 temp_f2_2;
    f64 temp_f2_3;
    f64 temp_f2_4;
    f64 temp_f3_3;
    f64 temp_f3_4;
    f64 temp_f3_5;
    f64 temp_f3_6;
    f64 temp_f3_7;
    f64 temp_f3_8;
    s32 temp_r3;
    u8 sp1C;
    void *var_r31;
    f32 var_f28;

    temp_f31 = lbl_803522D8;
    *arg1 = temp_f31;
    var_f30 = temp_f31;
    var_f29 = temp_f31;
    *arg2 = lbl_803522FC;
    var_f28 = temp_f31;
    var_r31 = lbl_80350E5C;
    var_r30 = 0;
    while (1) {
        if (var_r31 != NULL) {
            temp_f6 = M2C_FIELD(var_r31, f32 *, 0x1C);
            temp_f4 = M2C_FIELD(arg0, f32 *, 0x14) - (M2C_FIELD(var_r31, f32 *, 0x10) + (M2C_FIELD(var_r31, f32 *, 0x2C) * temp_f6));
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x18) - (M2C_FIELD(var_r31, f32 *, 0x14) + (M2C_FIELD(var_r31, f32 *, 0x30) * temp_f6));
            temp_f3 = M2C_FIELD(arg0, f32 *, 0x1C) - (M2C_FIELD(var_r31, f32 *, 0x18) + (M2C_FIELD(var_r31, f32 *, 0x34) * temp_f6));
            var_f1 = (temp_f3 * temp_f3) + ((temp_f4 * temp_f4) + (temp_f2 * temp_f2));
            if (var_f1 > temp_f31) {
                temp_f2_2 = __frsqrte(var_f1);
                temp_f2_3 = lbl_803522F0 * temp_f2_2 * (lbl_80352300 - ((f64) var_f1 * (temp_f2_2 * temp_f2_2)));
                temp_f2_4 = lbl_803522F0 * temp_f2_3 * (lbl_80352300 - ((f64) var_f1 * (temp_f2_3 * temp_f2_3)));
                sp10 = (f32) ((f64) var_f1 * (lbl_803522F0 * temp_f2_4 * (lbl_80352300 - ((f64) var_f1 * (temp_f2_4 * temp_f2_4)))));
                var_f1 = sp10;
            }
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_ERROR(/* unknown instruction: cror eq, gt, eq */);
            if (temp_f0 == var_f1) {
                temp_f10 = var_f1 / temp_f0;
                temp_f7 = M2C_FIELD(arg0, f32 *, 0x38);
                M2C_ERROR(/* unknown instruction: cror eq, gt, eq */);
                if (temp_f7 == lbl_803522D8) {
                    temp_f8 = M2C_FIELD(arg0, f32 *, 0x34);
                    *arg1 += M2C_FIELD(var_r31, f32 *, 0x8C) * (temp_f8 + ((M2C_FIELD(arg0, f32 *, 0x30) - temp_f8) * (lbl_803522FC - (((lbl_803522FC - temp_f7) * temp_f10) + (temp_f10 * (temp_f7 * temp_f10))))));
                } else {
                    temp_f9 = M2C_FIELD(arg0, f32 *, 0x34);
                    temp_f8_2 = lbl_803522FC - temp_f10;
                    *arg1 += M2C_FIELD(var_r31, f32 *, 0x8C) * (temp_f9 + ((M2C_FIELD(arg0, f32 *, 0x30) - temp_f9) * (lbl_803522FC - (((lbl_803522FC + temp_f7) * temp_f10) - (temp_f7 * (lbl_803522FC - (temp_f8_2 * temp_f8_2)))))));
                }
                temp_r3 = M2C_FIELD(arg0, s32 *, 0x10);
                if (!(temp_r3 & 0x80000)) {
                    if ((temp_r3 & 8) || (M2C_FIELD(var_r31, s32 *, 0xC) & 1)) {
                        temp_f3_2 = M2C_FIELD(var_r31, f32 *, 0x20) - M2C_FIELD(arg0, f32 *, 0x20);
                        temp_f5 = M2C_FIELD(var_r31, f32 *, 0x24);
                        temp_f5 -= M2C_FIELD(arg0, f32 *, 0x24);
                        temp_f4_2 = M2C_FIELD(var_r31, f32 *, 0x28);
                        temp_f4_2 -= M2C_FIELD(arg0, f32 *, 0x28);
                        var_f2 = (temp_f4_2 * temp_f4_2) + ((temp_f3_2 * temp_f3_2) + (temp_f5 * temp_f5));
                        if (lbl_803522D8 < var_f2) {
                            temp_f3_3 = __frsqrte(var_f2);
                            temp_f3_4 = lbl_803522F0 * temp_f3_3 * (lbl_80352300 - ((f64) var_f2 * (temp_f3_3 * temp_f3_3)));
                            temp_f3_5 = lbl_803522F0 * temp_f3_4 * (lbl_80352300 - ((f64) var_f2 * (temp_f3_4 * temp_f3_4)));
                            spC = (f32) ((f64) var_f2 * (lbl_803522F0 * temp_f3_5 * (lbl_80352300 - ((f64) var_f2 * (temp_f3_5 * temp_f3_5)))));
                            var_f2 = spC;
                        }
                        if (lbl_803522D8 > var_f2) {
                            temp_f7_2 = (M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(arg0, f32 *, 0x24) * lbl_80352308));
                            temp_f7_2 -= (M2C_FIELD(var_r31, f32 *, 0x14) + (M2C_FIELD(var_r31, f32 *, 0x24) * lbl_80352308));
                            temp_f9_2 = (M2C_FIELD(arg0, f32 *, 0x14) + (M2C_FIELD(arg0, f32 *, 0x20) * lbl_80352308)) - (M2C_FIELD(var_r31, f32 *, 0x10) + (M2C_FIELD(var_r31, f32 *, 0x20) * lbl_80352308));
                            temp_f5_2 = (M2C_FIELD(arg0, f32 *, 0x1C) + (M2C_FIELD(arg0, f32 *, 0x28) * lbl_80352308));
                            temp_f5_2 -= (M2C_FIELD(var_r31, f32 *, 0x18) + (M2C_FIELD(var_r31, f32 *, 0x28) * lbl_80352308));
                            var_f6 = (temp_f5_2 * temp_f5_2) + ((temp_f9_2 * temp_f9_2) + (temp_f7_2 * temp_f7_2));
                            if (var_f6 > lbl_803522D8) {
                                temp_f3_6 = __frsqrte(var_f6);
                                temp_f3_7 = lbl_803522F0 * temp_f3_6 * (lbl_80352300 - ((f64) var_f6 * (temp_f3_6 * temp_f3_6)));
                                temp_f3_8 = lbl_803522F0 * temp_f3_7 * (lbl_80352300 - ((f64) var_f6 * (temp_f3_7 * temp_f3_7)));
                                sp8 = (f32) ((f64) var_f6 * (lbl_803522F0 * temp_f3_8 * (lbl_80352300 - ((f64) var_f6 * (temp_f3_8 * temp_f3_8)))));
                                var_f6 = sp8;
                            }
                            if (var_f6 < var_f1) {
                                temp_f3_9 = M2C_FIELD(var_r31, f32 *, 0x88);
                                *arg2 = temp_f3_9 / (temp_f3_9 - var_f2);
                            } else {
                                temp_f3_10 = M2C_FIELD(var_r31, f32 *, 0x88);
                                *arg2 = temp_f3_10 / (var_f2 + temp_f3_10);
                            }
                        }
                    }
                    if (lbl_803522D8 != var_f1) {
                        /* draft: did not compile: salApplyMatrix(var_r31 + 0x50, arg0 + 0x14, &sp14); */
                        M2C_ERROR(/* unknown instruction: cror eq, lt, eq */);
                        if (sp1C == lbl_803522D8) {
                            temp_f1 = M2C_FIELD(var_r31, f32 *, 0x80);
                            if (-temp_f1 < sp1C) {
                                var_f0 = -sp1C / temp_f1;
                            } else {
                                var_f0 = lbl_803522FC;
                            }
                            var_f30 += var_f0;
                        } else {
                            temp_f1_2 = M2C_FIELD(var_r31, f32 *, 0x84);
                            if (temp_f1_2 > sp1C) {
                                var_f0_2 = -sp1C / temp_f1_2;
                            } else {
                                var_f0_2 = lbl_803522E8;
                            }
                            var_f30 += var_f0_2;
                        }
                        if ((lbl_803522D8 != sp14) || (lbl_803522D8 != sp18) || (lbl_803522D8 != sp1C)) {
                            salNormalizeVector(&sp14);
                        }
                        var_f28 += sp14;
                        var_f29 -= sp18;
                    }
                }
            }
            var_r31 = M2C_FIELD(var_r31, void **, 0);
            var_r30 += 1;
            continue;
        }
        break;
    }
    if (var_r30 != 0) {
        *arg3 = var_f28 / (f32) var_r30;
        *arg4 = var_f29 / (f32) var_r30;
        *arg5 = var_f30 / (f32) var_r30;
    }
}

void fn_8012AF44(void *arg0, u32 arg1) {
    s32 temp_r3_3;
    u8 *var_r4;
    u8 **temp_r3_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *var_r28;
    u32 var_ctr;

    var_r28 = lbl_80350E60;
    while (var_r28 != NULL) {
        var_r4 = arg0;
        temp_r31 = M2C_FIELD(var_r28, u8 **, 0);
        var_ctr = arg1;
        if (arg1 > 0U) {
            while (1) {
                if ((u16) M2C_FIELD(var_r28, u16 *, 0x44) == *var_r4) {
                    if ((u8) lbl_80350D30 != 0) {
                        hwDisableIrq();
                        if (M2C_FIELD(var_r28, s32 *, 0x10) & 0x10000) {
                            temp_r3 = M2C_FIELD(var_r28, u8 **, 0);
                            if (temp_r3 != NULL) {
                                M2C_FIELD(temp_r3, u8 ***, 4) = (u8 **) M2C_FIELD(var_r28, u8 ***, 4);
                            }
                            temp_r3_2 = M2C_FIELD(var_r28, u8 ***, 4);
                            if (temp_r3_2 != NULL) {
                                *temp_r3_2 = M2C_FIELD(var_r28, u8 **, 0);
                            } else {
                                lbl_80350E60 = M2C_FIELD(var_r28, u8 **, 0);
                            }
                            M2C_FIELD(var_r28, s32 *, 0x10) = (s32) (u16) M2C_FIELD(var_r28, s32 *, 0x10);
                            temp_r3_3 = M2C_FIELD(var_r28, s32 *, 0x3C);
                            if ((u32) (temp_r3_3 + 0x10000) != -1U) {
                                synthSendKeyOff(temp_r3_3);
                            }
                        }
                        hwEnableIrq();
                    }
                } else {
                    var_r4 += 0xA;
                    var_ctr -= 1;
                    if (var_ctr != 0) {
                        continue;
                    }
                }
                break;
            }
        }
        var_r28 = temp_r31;
    }
}

s32 fn_8012B040(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    u8 *temp_r5;
    M2C_UNK *temp_r4_2;
    M2C_UNK *temp_r6;
    M2C_UNK *temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r8;
    s32 var_r9;
    u32 *var_r5;
    s32 var_ctr;
    u8 *temp_r4_3;
    M2C_UNK *temp_r4;
    u8 *temp_r7;
    M2C_UNK *var_r8;

    var_r5 = lbl_8033C4F0;
    var_r9 = 0;
    var_ctr = lbl_80350E4A;
    if (lbl_80350E4A > 0) {
        while (1) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0x40) != (u32) *var_r5) {
                var_r5 += 0x10;
                var_r9 += 1;
                var_ctr -= 1;
                if (var_ctr != 0) {
                    continue;
                }
            }
            break;
        }
    }
    if (var_r9 == (s32) lbl_80350E4A) {
        if ((u8) lbl_80350E4A == 0x40) {
            return 0;
        }
        M2C_FIELD(temp_r5, s32 *, 8) = 0;
        temp_r8 = var_r9 * 0x10;
        temp_r5 = (u8 *)lbl_8033C4F0 + temp_r8;
        M2C_FIELD(temp_r5, s32 *, 4) = 0;
        M2C_FIELD(temp_r5, s16 *, 0xC) = 0;
        *((u8 *)lbl_8033C4F0 + temp_r8) = M2C_FIELD(arg0, u32 *, 0x40);
        lbl_80350E4A += 1;
        goto block_7;
    }
block_7:
    if ((u8) lbl_80350E49 == 0x40) {
        return 0;
    }
    temp_r7 = (u8 *)lbl_8033C4F0;
    temp_r7 += (var_r9 * 0x10);
    temp_r6 = M2C_FIELD((s32)temp_r7, M2C_UNK **, 4);
    var_r8 = temp_r6;
    if (temp_r6 != NULL) {
        while (1) {
            temp_r6_2 = M2C_FIELD(var_r8, M2C_UNK **, 0);
            if (temp_r6_2 != NULL) {
                if (!(M2C_FIELD(var_r8, f32 *, 4) < farg0)) {
                    var_r8 = temp_r6_2;
                    continue;
                }
            }
            break;
        }
        temp_r4 = (long *)((u8 *)lbl_8033CBF0 + (lbl_80350E49 * 0x1C));
        *temp_r4 = (long)(temp_r6_2);
        M2C_FIELD(var_r8, M2C_UNK **, 0) = temp_r4;
    } else {
        temp_r4_2 = (long *)((u8 *)lbl_8033CBF0 + (lbl_80350E49 * 0x1C));
        *temp_r4_2 = (long)(temp_r6);
        M2C_FIELD(temp_r7, M2C_UNK **, 4) = temp_r4_2;
    }
    temp_r6_3 = lbl_80350E49 * 0x1C;
    temp_r4_3 = (u8 *)lbl_8033CBF0 + temp_r6_3;
    lbl_80350E49 += 1;
    M2C_FIELD(temp_r4_3, u8 **, 0x18) = arg0;
    M2C_FIELD(temp_r4_3, f32 *, 0x14) = farg4;
    M2C_FIELD(temp_r4_3, f32 *, 8) = farg1;
    M2C_FIELD(temp_r4_3, f32 *, 0xC) = farg2;
    M2C_FIELD(temp_r4_3, f32 *, 0x10) = farg3;
    M2C_FIELD(temp_r4_3, f32 *, 4) = farg0;
    return 1;
}

void fn_8012B18C(void) {
    s32 temp_r31;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f31;
    M2C_UNK *var_r27;
    s32 temp_r3_2;
    s32 temp_r6_2;
    s32 var_r26;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    u16 temp_r3;
    u16 temp_r3_4;
    u16 var_r5_5;
    s8 temp_r3_3;
    u32 temp_r3_7;
    u8 temp_r4_2;
    u8 *var_r25;
    u8 var_r6;
    u8 *temp_r24;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r23;
    u8 var_r22;

    var_r26 = 0;
    var_r27 = (long *)(lbl_8033C4F0);
    while (var_r26 < (s32) lbl_80350E4A) {
        var_r25 = M2C_FIELD((s32)var_r27, u8 **, 4);
        while (1) {
            if (var_r25 != NULL) {
                temp_r5 = M2C_FIELD(var_r27, u8 **, 8);
                if ((temp_r5 != NULL) && (((u8) lbl_80350E4B == 0) || !(M2C_FIELD(var_r27, s32 *, 0) & 0x80000000) || ((s32) M2C_FIELD(var_r27, u16 *, 0xC) >= (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r27, u8 **, 4), u8 **, 0x18), u8 *, 0x47)))) {
                    temp_f1 = M2C_FIELD(var_r25, f32 *, 4) - M2C_FIELD(temp_r5, f32 *, 4);
                    if (!(temp_f1 <= 0.08f)) {
                        if (temp_f1 <= 0.15f) {
                            temp_r4 = M2C_FIELD(var_r25, u8 **, 0x18);
                            temp_r3 = 1;
                            temp_r3 += M2C_FIELD(temp_r4, u16 *, 0x48);
                            M2C_FIELD(temp_r4, u16 *, 0x48) = temp_r3;
                            if (temp_r3 >= 0x14U) {
                                goto block_11;
                            }
                        } else {
                            M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x18), u16 *, 0x48) = 0U;
                            goto block_11;
                        }
                    }
                } else {
block_11:
                    temp_r24 = M2C_FIELD(var_r25, u8 **, 0x18);
                    temp_r6 = M2C_FIELD(temp_r24, u8 **, 8);
                    if ((temp_r6 == NULL) || ((u8) M2C_FIELD(temp_r6, u8 *, 0x1C) != 0xFF)) {
                        if (temp_r6 != NULL) {
                            var_r6 = M2C_FIELD(temp_r6, u8 *, 0x1C);
                        } else {
                            var_r6 = M2C_FIELD(temp_r24, u8 *, 0x46);
                        }
                        temp_r3_2 = synthFXStart(M2C_FIELD(temp_r24, u16 *, 0x44), 0x7F, 0x40, var_r6, ((u32) M2C_FIELD(temp_r24, u32 *, 0x10) >> 4U) & 1);
                        M2C_FIELD(temp_r24, s32 *, 0x3C) = temp_r3_2;
                        if ((u32) (temp_r3_2 + 0x10000) == 0xFFFFU) {
                            goto block_17;
                        }
                        temp_r3_3 = M2C_FIELD(temp_r24, u32 *, 0x10);
                        if (!(temp_r3_3 & 0x20)) {
                            M2C_FIELD(temp_r24, u32 *, 0x10) = (u32) (temp_r3_3 | 0x100000);
                            M2C_FIELD(temp_r24, f32 *, 0x4C) = 0.0f;
                        } else {
                            M2C_FIELD(temp_r24, f32 *, 0x4C) = 1.0f;
                        }
                        temp_f31 = M2C_FIELD(var_r25, f32 *, 0x14);
                        temp_f29 = M2C_FIELD(var_r25, f32 *, 0x10);
                        temp_f30 = M2C_FIELD(var_r25, f32 *, 8);
                        temp_f2 = M2C_FIELD(var_r25, f32 *, 4);
                        temp_r31 = M2C_FIELD(temp_r24, s32 *, 0x3C);
                        if (M2C_FIELD(temp_r24, u32 *, 0x10) & 0x100000) {
                            var_r5 = 0x7F;
                            temp_r6_2 = (s32) (127.0f * (M2C_FIELD(temp_r24, f32 *, 0x4C) * temp_f2));
                            if ((u8) temp_r6_2 <= 0x7FU) {
                                var_r5 = temp_r6_2;
                            }
                            synthFXSetCtrl(temp_r31, 7U, var_r5);
                        } else {
                            var_r5_2 = 0x7F;
                            if ((s32) (temp_f0 = 127.0f * temp_f2) <= 0x7FU) {
                                var_r5_2 = (s32) temp_f0;
                            }
                            synthFXSetCtrl(temp_r31, 7U, var_r5_2);
                        }
                        var_r5_3 = 0x7F;
                        if ((u8) (s32) (temp_f0_2 = 64.0f * (1.0f + temp_f30)) <= 0x7FU) {
                            var_r5_3 = (s32) temp_f0_2;
                        }
                        synthFXSetCtrl(temp_r31, 0xAU, var_r5_3);
                        var_r5_4 = 0x7F;
                        if ((u8) (s32) (temp_f0_3 = 64.0f * (1.0f - temp_f29)) <= 0x7FU) {
                            var_r5_4 = (s32) temp_f0_3;
                        }
                        synthFXSetCtrl(temp_r31, 0x83U, var_r5_4);
                        temp_r3_4 = (u16) (8192.0f * temp_f31);
                        var_r5_5 = 0x3FFF;
                        if (temp_r3_4 <= 0x3FFFU) {
                            var_r5_5 = temp_r3_4;
                        }
                        synthFXSetCtrl14(temp_r31, 0x84U, (u16)var_r5_5);
                        temp_r3_5 = M2C_FIELD(temp_r24, u8 **, 0xC);
                        if (temp_r3_5 != NULL) {
                            var_r23 = M2C_FIELD(temp_r3_5, u8 **, 4);
                            var_r22 = 0;
                            while (var_r22 < (u8) M2C_FIELD(M2C_FIELD(temp_r24, u8 **, 0xC), u8 *, 0)) {
                                temp_r4_2 = M2C_FIELD(var_r23, u8 *, 0);
                                if ((temp_r4_2 < 0x40U) || (temp_r4_2 == 0x80) || (temp_r4_2 == 0x84)) {
                                    synthFXSetCtrl14(temp_r31, (u16) M2C_FIELD(var_r23, u8 *, 2));
                                } else {
                                    synthFXSetCtrl(temp_r31, M2C_FIELD(var_r23, u8 *, 2));
                                }
                                var_r23 += 4;
                                var_r22 += 1;
                            }
                        }
                        M2C_FIELD(temp_r24, u32 *, 0x10) = (u32) (M2C_FIELD(temp_r24, u32 *, 0x10) & 0xFFFDFFFF);
                        M2C_FIELD(var_r27, u16 *, 0xC) = (u16) (M2C_FIELD(var_r27, u16 *, 0xC) + 1);
                        temp_r3_6 = M2C_FIELD(var_r27, u8 **, 8);
                        if (temp_r3_6 != NULL) {
                            M2C_FIELD(var_r27, u8 **, 8) = (u8 *) M2C_FIELD(temp_r3_6, u8 **, 0);
                        }
                    } else {
block_17:
                        temp_r3_7 = M2C_FIELD(temp_r24, u32 *, 0x10);
                        if (!(temp_r3_7 & 2)) {
                            M2C_FIELD(temp_r24, u32 *, 0x10) = (u32) (M2C_FIELD(temp_r24, u32 *, 0x10) & 0xFFFDFFFF);
                            M2C_FIELD(temp_r24, u32 *, 0x10) = (u32) (temp_r3_7 | 0x40000);
                        }
                    }
                }
                var_r25 = M2C_FIELD(var_r25, u8 **, 0);
                continue;
            }
            break;
        }
        var_r27 += 0x10;
        var_r26 += 1;
    }
}
