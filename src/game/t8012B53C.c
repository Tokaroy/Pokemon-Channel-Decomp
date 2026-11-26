/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 synthFXStart();
s32 synthFXSetCtrl();
s32 synthFXSetCtrl14();
s32 synthSendKeyOff();
s32 sndFXCheck();
void fn_80119F74();
void fn_80119F94();
void fn_8012A574();
void fn_8012AA28();
s32 fn_8012B040();
void fn_8012B18C();
u16 __cvt_fp2unsigned(f32);
extern u32 lbl_8033C4F0[];
extern M2C_UNK lbl_8033C8F0[];
extern u8 lbl_80350E48;
extern s8 lbl_80350E49;
extern u8 lbl_80350E4A;
extern void *lbl_80350E54;
extern void *lbl_80350E60;
extern u8 lbl_80350E64;
extern f32 lbl_803522D8;
extern f32 lbl_803522F8;
extern f32 lbl_803522FC;
extern f32 lbl_8035230C;
extern f32 lbl_80352310;
extern f32 lbl_8035231C;
extern s8 lbl_80350E4B;
extern s8 lbl_80350E4C;
extern s8 lbl_80350E4D;
extern s32 lbl_80350E50;
extern s32 lbl_80350E58;
extern s32 lbl_80350E5C;
M2C_UNK fn_80116430();
M2C_UNK fn_80119368(M2C_UNK, u8);
M2C_UNK fn_80119FB4();
M2C_UNK fn_8011E7FC(M2C_UNK, s32);
M2C_UNK fn_801258EC();
M2C_UNK fn_801260A0();
s32 hwInit(s32 *, u8, u8, s32);
extern M2C_UNK lbl_8032CC00[];
extern s8 lbl_80350D30;
extern s8 lbl_80350D68;
extern f32 lbl_80352320;
extern f64 lbl_80352328;
extern f64 lbl_80352330;
extern M2C_UNK lbl_8033D2F0;
M2C_UNK synthKeyStateUpdate(s32);
extern s32 lbl_80350D60;
extern M2C_UNK lbl_801DA978;
extern M2C_UNK lbl_801DAA00;
extern M2C_UNK lbl_8033D4F0;
extern M2C_UNK lbl_80341870;
extern M2C_UNK lbl_803417F0;
extern M2C_UNK lbl_803439F0;
s8 inpTranslateExCtrl(s8);
extern M2C_UNK lbl_80343A30;
extern M2C_UNK lbl_80343AB0;
s16 varGet(void *, M2C_UNK, u8);
extern s32 lbl_80350D70;
extern s32 lbl_80350D74;

void fn_8012B53C(void);
void fn_8012BD68(u32 arg0);
s32 fn_8012BDA0(u8 arg0, s8 arg1, s8 arg2, u8 arg3, s32 arg4, s32 arg5);
void salApplyMatrix(void *arg0, void *arg1, void *arg2);
void salNormalizeVector(void *arg0);
void inpSetGlobalMIDIDirtyFlag(s32 arg0, s32 arg1, s32 arg2);
void inpSetMidiCtrl(u8 arg0, u8 arg1, u8 arg2, u8 arg3, M2C_UNK arg_sp0);
void inpSetMidiCtrl14(u8 arg0, u8 arg1, s32 arg2, u16 arg3);
void inpResetMidiCtrl(u8 arg0, u8 arg1, u32 arg2);
u16 inpGetMidiCtrl(u8 arg0, u8 arg1, u8 arg2);
void *inpGetChannelDefaults(u8 arg0, u8 arg1);
void inpResetChannelDefaults(u8 arg0, u8 arg1);
void inpAddCtrl(void *arg0, s8 arg1, s32 arg2, u8 arg3, u32 arg4, M2C_UNK arg_sp0);
void inpFXCopyCtrl(u8 arg0, void *arg1, void *arg2);
void inpSetMidiLastNote(u8 arg0, u8 arg1, s8 arg2);
u8 inpGetMidiLastNote(u8 arg0, u8 arg1);
u16 _GetInputValue(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
u16 inpGetVolume(void *arg0);
u16 inpGetPanning(void *arg0);
u16 inpGetSurPanning(void *arg0);
u16 inpGetPitchBend(void *arg0);
u16 inpGetDoppler(void *arg0);
u16 inpGetModulation(void *arg0);
u16 inpGetPedal(void *arg0);
u16 inpGetPreAuxA(void *arg0);
u16 inpGetReverb(void *arg0);
u16 inpGetPreAuxB(void *arg0);

void fn_8012B53C(void) {
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    M2C_UNK *var_r5;
    M2C_UNK *var_r6_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f3;
    f32 temp_f3_2;
    s32 temp_cr0_eq;
    s32 temp_r31;
    s32 temp_r3_3;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_9;
    s32 temp_r4_4;
    s32 temp_r6_2;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r7;
    u16 temp_r3_13;
    u16 var_r5_6;
    u32 *var_r4;
    u32 temp_r3_10;
    u32 temp_r3_12;
    u32 temp_r3_8;
    u32 temp_r4;
    u32 temp_r7;
    u8 temp_r3_16;
    unsigned int temp_r4_5;
    unsigned int temp_r4_6;
    int var_ctr;
    u8 var_r27;
    s32 var_r6;
    u8 **temp_r3_2;
    u8 **temp_r3_5;
    u8 *var_r31;
    u8 *temp_r3_11;
    u8 *temp_r3_14;
    u8 *temp_r3_15;
    u8 *temp_r3_4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    u8 *var_r28;
    u8 *var_r30;
    u8 *temp_r3;

    if ((u8) lbl_80350E64 != 0) {
        lbl_80350E64 -= 1;
        return;
    }
    lbl_80350E64 = 3;
    var_r30 = lbl_80350E60;
    lbl_80350E4A = 0;
    lbl_80350E49 = 0;
    lbl_80350E48 = 0;
    while (var_r30 != NULL) {
        temp_r4 = M2C_FIELD(var_r30, u32 *, 0x10);
        temp_r3 = M2C_FIELD(var_r30, u8 **, 0);
        if (temp_r4 & 0x40000) {
            if (temp_r3 != NULL) {
                M2C_FIELD(temp_r3, u8 ***, 4) = (u8 **) M2C_FIELD(var_r30, u8 ***, 4);
            }
            temp_r3_2 = M2C_FIELD(var_r30, u8 ***, 4);
            if (temp_r3_2 != NULL) {
                *temp_r3_2 = M2C_FIELD(var_r30, u8 **, 0);
            } else {
                lbl_80350E60 = M2C_FIELD(var_r30, u8 **, 0);
            }
            M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (u16) M2C_FIELD(var_r30, u32 *, 0x10);
            temp_r3_3 = M2C_FIELD(var_r30, s32 *, 0x3C);
            if ((u32) (temp_r3_3 + 0x10000) != 0xFFFFU) {
                synthSendKeyOff(temp_r3_3);
            }
        } else {
            if (temp_r4 & 0x20001) {
                fn_8012AA28(var_r30, &sp18, &sp8, &sp14, &sp10, &spC);
            }
            temp_r7 = M2C_FIELD(var_r30, u32 *, 0x10);
            if (!(temp_r7 & 0x80000)) {
                if (temp_r7 & 0x20000) {
                    if ((sp18 == 0.0f) && (temp_r7 & 4)) {
                        M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (temp_r7 | 0x80000);
                        M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (M2C_FIELD(var_r30, u32 *, 0x10) & 0xFFFDFFFF);
                        goto block_42;
                    }
                    if ((sp18 == 0.0f) && (temp_r7 & 0x40)) {
                        temp_r3_4 = M2C_FIELD(var_r30, u8 **, 0);
                        if (temp_r3_4 != NULL) {
                            M2C_FIELD(temp_r3_4, u8 ***, 4) = (u8 **) M2C_FIELD(var_r30, u8 ***, 4);
                        }
                        temp_r3_5 = M2C_FIELD(var_r30, u8 ***, 4);
                        if (temp_r3_5 != NULL) {
                            *temp_r3_5 = M2C_FIELD(var_r30, u8 **, 0);
                        } else {
                            lbl_80350E60 = M2C_FIELD(var_r30, u8 **, 0);
                        }
                        M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (u16) M2C_FIELD(var_r30, u32 *, 0x10);
                        temp_r3_6 = M2C_FIELD(var_r30, s32 *, 0x3C);
                        if ((u32) (temp_r3_6 + 0x10000) != 0xFFFFU) {
                            synthSendKeyOff(temp_r3_6);
                        }
                    } else if (temp_r7 & 1) {
                        if (fn_8012B040(var_r30, sp18, sp14, sp10, spC, sp8) == 0U) {
                            goto block_42;
                        }
                    } else {
                        temp_r6 = M2C_FIELD(var_r30, u8 **, 8);
                        if ((temp_r6 == NULL) || ((u8) M2C_FIELD(temp_r6, u8 *, 0x1C) != 0xFF)) {
                            if (temp_r6 != NULL) {
                                var_r6 = M2C_FIELD(temp_r6, u8 *, 0x1C);
                            } else {
                                var_r6 = M2C_FIELD(var_r30, u8 *, 0x46);
                            }
                            temp_r3_7 = synthFXStart(M2C_FIELD(var_r30, u16 *, 0x44), 0x7FU, 0x40, (s32) var_r6, (temp_r7 >> 4U) & 1);
                            M2C_FIELD(var_r30, s32 *, 0x3C) = temp_r3_7;
                            if ((u32) (temp_r3_7 + 0x10000) == 0xFFFFU) {
                                goto block_36;
                            }
                            goto block_42;
                        }
block_36:
                        temp_r3_8 = M2C_FIELD(var_r30, u32 *, 0x10);
                        if (!(temp_r3_8 & 2)) {
                            M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (temp_r3_8 | 0x40000);
                            M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (M2C_FIELD(var_r30, u32 *, 0x10) & 0xFFFDFFFF);
                            goto block_42;
                        }
                    }
                } else {
                    temp_r3_9 = sndFXCheck(M2C_FIELD(var_r30, s32 *, 0x3C));
                    M2C_FIELD(var_r30, s32 *, 0x3C) = temp_r3_9;
                    if ((u32) (temp_r3_9 + 0x10000) == 0xFFFFU) {
                        temp_r3_10 = M2C_FIELD(var_r30, u32 *, 0x10);
                        if (temp_r3_10 & 2) {
                            M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (temp_r3_10 | 0x20000);
                        } else {
                            M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (temp_r3_10 | 0x40000);
                        }
                    }
block_42:
                    if ((u32) (M2C_FIELD(var_r30, s32 *, 0x3C) + 0x10000) != 0xFFFFU) {
                        if (M2C_FIELD(var_r30, u32 *, 0x10) & 1) {
                            var_r4 = lbl_8033C4F0;
                            var_r7 = 0;
                            var_ctr = lbl_80350E4A;
                            if ((s32) lbl_80350E4A > 0) {
                                while (1) {
                                    if ((u32) M2C_FIELD(var_r30, u32 *, 0x40) != (u32) *var_r4) {
                                        var_r4 += 0x10;
                                        var_r7 += 1;
                                        var_ctr -= 1;
                                        if (var_ctr != 0) {
                                            continue;
                                        }
                                    }
                                    break;
                                }
                            }
                            if (var_r7 == (s32) lbl_80350E4A) {
                                temp_r4_2 = (u8 *)lbl_8033C4F0 + (var_r7 * 0x10);
                                M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
                                M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
                                M2C_FIELD(temp_r4_2, s16 *, 0xC) = 0;
                                M2C_FIELD(temp_r4_2, u32 *, 0) = (u32) M2C_FIELD(var_r30, u32 *, 0x40);
                                lbl_80350E4A += 1;
                            }
                            var_r5 = NULL;
                            temp_r4_3 = (u8 *)lbl_8033C4F0 + (var_r7 * 0x10);
                            M2C_FIELD(temp_r4_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r4_3, u16 *, 0xC) + 1);
                            var_r6_2 = (long *)(M2C_FIELD(temp_r4_3, u8 ***, 8));
                            while (1) {
                                if (var_r6_2 != NULL) {
                                    if (!(M2C_FIELD(var_r6_2, f32 *, 4) > sp18)) {
                                        var_r5 = var_r6_2;
                                        var_r6_2 = M2C_FIELD(var_r6_2, M2C_UNK **, 0);
                                        continue;
                                    }
                                }
                                break;
                            }
                            if (var_r5 == NULL) {
                                M2C_FIELD(temp_r4_3, M2C_UNK **, 8) = (M2C_UNK *) ((u8 *)lbl_8033C8F0 + (lbl_80350E48 * 0xC));
                            } else {
                                *var_r5 = (long)((u8 *)lbl_8033C8F0 + (lbl_80350E48 * 0xC));
                            }
                            temp_r4_4 = lbl_80350E48 * 0xC;
                            lbl_80350E48 += 1;
                            temp_r3_11 = (u8 *)lbl_8033C8F0 + temp_r4_4;
                            M2C_FIELD(temp_r3_11, M2C_UNK **, 0) = var_r6_2;
                            M2C_FIELD(temp_r3_11, u8 **, 8) = var_r30;
                            M2C_FIELD(temp_r3_11, f32 *, 4) = sp18;
                        }
                        if ((sp18 == 0.0f) && (M2C_FIELD(var_r30, u32 *, 0x10) & 4)) {
                            synthSendKeyOff(M2C_FIELD(var_r30, s32 *, 0x3C));
                            M2C_FIELD(var_r30, s32 *, 0x3C) = -1;
                            temp_r3_12 = M2C_FIELD(var_r30, u32 *, 0x10);
                            if (temp_r3_12 & 2) {
                                M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (temp_r3_12 | 0x80000);
                            } else {
                                M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (temp_r3_12 | 0x40000);
                            }
                        } else {
                            temp_r31 = M2C_FIELD(var_r30, s32 *, 0x3C);
                            if (M2C_FIELD(var_r30, u32 *, 0x10) & 0x100000) {
                                var_r5_2 = 0x7F;
                                temp_r6_2 = (s32) (127.0f * (M2C_FIELD(var_r30, f32 *, 0x4C) * sp18));
                                if ((u8) temp_r6_2 <= 0x7FU) {
                                    var_r5_2 = temp_r6_2;
                                }
                                synthFXSetCtrl(temp_r31, 7, var_r5_2);
                            } else {
                                var_r5_3 = 0x7F;
                                temp_f0 = 127.0f * sp18;
                                if ((u8) (s32) temp_f0 <= 0x7FU) {
                                    var_r5_3 = (s32) temp_f0;
                                }
                                synthFXSetCtrl(temp_r31, 7, var_r5_3);
                            }
                            var_r5_4 = 0x7F;
                            temp_f0_2 = 64.0f * (1.0f + sp14);
                            if ((s32) temp_f0_2 <= 0x7FU) {
                                var_r5_4 = (s32) temp_f0_2;
                            }
                            synthFXSetCtrl(temp_r31, 0xA, var_r5_4);
                            var_r5_5 = 0x7F;
                            temp_f0_3 = 64.0f * (1.0f - spC);
                            if ((u8) (s32) temp_f0_3 <= 0x7FU) {
                                var_r5_5 = (s32) temp_f0_3;
                            }
                            synthFXSetCtrl(temp_r31, 0x83, var_r5_5);
                            temp_r3_13 = (u16) (8192.0f * sp8);
                            var_r5_6 = 0x3FFF;
                            if (temp_r3_13 <= 0x3FFFU) {
                                var_r5_6 = temp_r3_13;
                            }
                            synthFXSetCtrl14(temp_r31, 0x84);
                            temp_r3_14 = M2C_FIELD(var_r30, u8 **, 0xC);
                            if (temp_r3_14 != NULL) {
                                var_r28 = M2C_FIELD(temp_r3_14, u8 **, 4);
                                var_r27 = 0;
                                while (var_r27 < (u8) M2C_FIELD(M2C_FIELD(var_r30, u8 **, 0xC), u8 *, 0)) {
                                    temp_r4_5 = M2C_FIELD(var_r28, u8 *, 0);
                                    if ((temp_r4_5 < 0x40U) || (temp_r4_5 == 0x80) || (temp_r4_5 == 0x84)) {
                                        synthFXSetCtrl14(temp_r31, (s32) temp_r4_5, (s32) (u16) M2C_FIELD(var_r28, u8 *, 2));
                                    } else {
                                        synthFXSetCtrl(temp_r31, (s32) temp_r4_5, (s32) M2C_FIELD(var_r28, u8 *, 2));
                                    }
                                    var_r28 += 4;
                                    var_r27 += 1;
                                }
                            }
                        }
                    }
                    if (M2C_FIELD(var_r30, u32 *, 0x10) & 0x100000) {
                        M2C_FIELD(var_r30, f32 *, 0x4C) = (f32) (M2C_FIELD(var_r30, f32 *, 0x4C) + 0.3f);
                        if (M2C_FIELD(var_r30, f32 *, 0x4C) >= 1.0f) {
                            M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (M2C_FIELD(var_r30, u32 *, 0x10) & 0xFFEFFFFF);
                        }
                    }
                }
            } else {
                temp_r3_15 = M2C_FIELD(var_r30, u8 **, 8);
                temp_cr0_eq = temp_r3_15 == NULL;
                if (((temp_cr0_eq != 0) || ((temp_cr0_eq == 0) && ((u8) M2C_FIELD(temp_r3_15, u8 *, 0x1C) != 0xFF))) && (sp18 != 0.0f)) {
                    M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (M2C_FIELD(var_r30, u32 *, 0x10) & 0xFFF7FFFF);
                    M2C_FIELD(var_r30, u32 *, 0x10) = (u32) (M2C_FIELD(var_r30, u32 *, 0x10) | 0x20000);
                }
            }
        }
        var_r30 = temp_r3;
    }
    fn_8012B18C();
    fn_8012A574();
    var_r31 = lbl_80350E54;
    while (var_r31 != NULL) {
        if (!(M2C_FIELD(var_r31, s32 *, 0x28) & 0x80000000)) {
            if (((u8) M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), u8 *, 0x1C) != 0xFF) && ((u8) M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x24), u8 *, 0x1C) != 0xFF)) {
                temp_f3 = M2C_FIELD(var_r31, f32 *, 0x14);
                M2C_FIELD(var_r31, s8 *, 0x35) = (s8) ((f32) M2C_FIELD(var_r31, u8 *, 0x1C) * temp_f3);
                M2C_FIELD(var_r31, s8 *, 0x36) = 0;
                M2C_FIELD(var_r31, s8 *, 0x34) = (s8) (127.0f * temp_f3);
                if (M2C_FIELD(var_r31, s32 *, 0x28) & 1) {
                    M2C_FIELD(var_r31, u8 *, 0x37) = (u8) M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x24), u8 *, 0x1C);
                    fn_80119F74((s32) M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), u8 *, 0x1C), (s32) (var_r31 + 0x34));
                } else {
                    M2C_FIELD(var_r31, u8 *, 0x37) = (u8) M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), u8 *, 0x1C);
                    fn_80119F74((s32) M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x24), u8 *, 0x1C), (s32) (var_r31 + 0x34));
                }
                M2C_FIELD(var_r31, s32 *, 0x28) = (s32) (M2C_FIELD(var_r31, s32 *, 0x28) | 0x80000000);
            }
        } else {
            temp_r4_6 = M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), u8 *, 0x1C);
            if ((temp_r4_6 == 0xFF) || ((u8) M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x24), u8 *, 0x1C) == 0xFF)) {
                if (((temp_r4_6 != 0xFF) && (temp_r4_6 == (u8) M2C_FIELD(var_r31, u8 *, 0x1D))) || ((temp_r3_16 = M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x24), u8 *, 0x1C), ((temp_r3_16 == 0xFF) == 0)) && (temp_r3_16 == (u8) M2C_FIELD(var_r31, u8 *, 0x1D)))) {
                    fn_80119F94((s32) M2C_FIELD(var_r31, u8 *, 0x1D), (s32) (var_r31 + 0x34));
                }
                M2C_FIELD(var_r31, s32 *, 0x28) = (s32) (M2C_FIELD(var_r31, s32 *, 0x28) & 0x7FFFFFFF);
            } else {
                temp_f3_2 = M2C_FIELD(var_r31, f32 *, 0x14);
                M2C_FIELD(var_r31, s8 *, 0x35) = (s8) ((f32) M2C_FIELD(var_r31, u8 *, 0x1C) * temp_f3_2);
                M2C_FIELD(var_r31, s8 *, 0x36) = 0;
                M2C_FIELD(var_r31, s8 *, 0x34) = (s8) (127.0f * temp_f3_2);
            }
        }
        var_r31 = M2C_FIELD(var_r31, u8 **, 0);
    }
}

void fn_8012BD68(u32 arg0) {
    lbl_80350E60 = 0;
    lbl_80350E5C = 0;
    lbl_80350E58 = 0;
    lbl_80350E54 = 0;
    lbl_80350E50 = 0;
    lbl_80350E4D = 1;
    lbl_80350E4C = 3;
    lbl_80350E64 = 0;
    lbl_80350E4B = (arg0 >> 1U) & 1;
}

#pragma push
#pragma dont_inline on
s32 fn_8012BDA0(u8 arg0, s8 arg1, s8 arg2, u8 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 var_r3;
    u8 temp_r29;

    lbl_80350D30 = 0;
    if (arg0 <= 0x40U) {
        M2C_FIELD(lbl_8032CC00, u8 *, 0x210) = arg0;
    } else {
        M2C_FIELD(lbl_8032CC00, u8 *, 0x210) = 0x40U;
    }
    if (arg3 <= 8U) {
        M2C_FIELD(lbl_8032CC00, u8 *, 0x213) = arg3;
    } else {
        M2C_FIELD(lbl_8032CC00, u8 *, 0x213) = 8U;
    }
    sp8 = 0x7D00;
    M2C_FIELD(lbl_8032CC00, s8 *, 0x211) = arg1;
    M2C_FIELD(lbl_8032CC00, s8 *, 0x212) = arg2;
    var_r3 = hwInit(&sp8, M2C_FIELD(lbl_8032CC00, u8 *, 0x210), M2C_FIELD(lbl_8032CC00, u8 *, 0x213), arg4);
    if (var_r3 == 0) {
        temp_r29 = M2C_FIELD(lbl_8032CC00, u8 *, 0x210);
        fn_801260A0();
        fn_8011E7FC(0, arg5);
        fn_80116430();
        lbl_80350D68 = 0;
        fn_80119368(0x7D00, temp_r29);
        fn_80119FB4();
        fn_801258EC();
        fn_8012BD68(arg4);
        var_r3 = 0;
        lbl_80350D30 = 1;
    }
    return var_r3;
}
#pragma pop




 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop



















