/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK hwEnableIrq();
M2C_UNK hwDisableIrq();
extern M2C_UNK lbl_803300A8;
extern u16 lbl_80350DBC;
extern M2C_UNK lbl_80330CA8[];
extern u16 lbl_80350DC0;
extern u32 lbl_80334CA8[];
extern u16 lbl_80350DC2;
M2C_UNK hwSaveSample();
M2C_UNK hwRemoveSample();
extern u16 lbl_803352A8[];
extern u16 lbl_80350DB8;
extern M2C_UNK lbl_803356A8;
extern M2C_UNK lbl_80335EA8;
extern u16 lbl_80350DBA;
extern s32 *lbl_80350DA4;
extern M2C_UNK lbl_80350DA8;
extern s32 lbl_80350DB0;
extern s32 lbl_80350DB4;
extern s16 lbl_80339EA8;
extern void *lbl_80350D9C;
extern void *lbl_80350DA0;
extern s32 *lbl_80350D90;
extern M2C_UNK lbl_80350D94;
extern M2C_UNK lbl_8032F8A8;
extern s32 *lbl_80350D84;
extern M2C_UNK lbl_80350D88;
extern u16 lbl_80350DBE;
extern M2C_UNK lbl_80339EC8;
extern s32 *lbl_80350D80;
extern s16 lbl_80339ED4;
M2C_UNK hwInitSampleMem();
M2C_UNK TimeQueueAdd(void *);
M2C_UNK macMakeInactive(void *, M2C_UNK);
s32 fn_8012DCEC();
M2C_UNK sndConvertMs(u32 *);
M2C_UNK sndConvertTicks(u32 *, void *);
u32 fn_8012E0B4(u8);
extern s32 lbl_80350DD0;
extern s32 lbl_80350DD4;
M2C_UNK vidRemoveVoiceReferences(void *);
M2C_UNK voiceFree(void *);
M2C_UNK synthFXCloneMidiSetup(s32, void *);
u8 macStart(u32, u8, u32, u16, u8, u8, u8, u8);
extern s32 lbl_80350D60;
u32 fn_80124D8C(void *);
M2C_UNK inpSetMidiLastNote(u8, u8, u8);

s32 fn_8011D124(u16 arg0);
s32 dataInsertCurve(u16 arg0, s32 arg1);
s32 fn_8011D4EC(u16 arg0);
s32 fn_8011D668(u16 *arg0, s32 arg1);
s32 fn_8011D7F0(void *arg0);
s32 fn_8011DAB8(u16 arg0);
s32 fn_8011DB90(u16 arg0);
s32 fn_8011DC28(u16 arg0, void *arg1, u16 arg2);
s32 fn_8011DD44(u16 arg0);
s32 dataInsertMacro(u16 arg0, s32 arg1);
s32 fn_8011E1A4(u16 arg0);
s32 fn_8011E428(void *arg0, void *arg1);
s32 dataGetMacro(u16 arg0);
s32 fn_8011E4C4(u16 *arg0, u16 *arg1);
s32 fn_8011E4D4(s16 arg0, void *arg1, M2C_UNK arg_sp0);
s32 fn_8011E5FC(void *arg0, void *arg1);
s32 fn_8011E60C(s16 arg0);
s32 fn_8011E668(s16 arg0);
s32 fn_8011E6C4(void *arg0, void *arg1);
s32 fn_8011E6D4(s16 arg0, u16 *arg1);
s32 fn_8011E750(u16 *arg0, u16 *arg1);
u32 fn_8011E760(s16 arg0);
void fn_8011E7FC(void);
s32 mcmdWait(void *arg0, void *arg1);
s32 mcmdGosub(void *arg0, void *arg1);
void mcmdLoop(void *arg0, void *arg1);
void mcmdPlayMacro(void *arg0, void *arg1);
void mcmdAddKey(void *arg0, u32 *arg1);



s32 fn_8011D4EC(u16 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r3_2;
    s32 var_r7;
    u16 temp_r3;
    u16 temp_r3_3;
    u32 temp_r0;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r3;
    u8 *temp_r4;
    u8 *var_r5;

    hwDisableIrq();
    var_r4 = lbl_80330CA8;
    var_r7 = 0;
    while ((var_r7 < (s32) lbl_80350DC0) && (arg0 != (u16) M2C_FIELD(var_r4, u16 *, 4))) {
        var_r4 += 8;
        var_r7 += 1;
    }
    if (var_r7 != (s32) lbl_80350DC0) {
        temp_r4 = (u8 *)lbl_80330CA8 + (var_r7 * 8);
        temp_r3 = M2C_FIELD(temp_r4, u16 *, 6) - 1;
        M2C_FIELD(temp_r4, u16 *, 6) = temp_r3;
        if (temp_r3 == 0) {
            temp_r3_2 = var_r7 + 1;
            var_r3 = lbl_80350DC0 - temp_r3_2;
            var_r5 = (u8 *)lbl_80330CA8 + (temp_r3_2 * 8);
            if (temp_r3_2 < (s32) lbl_80350DC0) {
                temp_r0 = var_r3 >> 3U;
                var_ctr = temp_r0;
                if (temp_r0 != 0) {
                    do {
                        M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                        M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                        M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 8);
                        M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r5, s32 *, 0xC);
                        M2C_FIELD(var_r5, s32 *, 8) = (s32) M2C_FIELD(var_r5, s32 *, 0x10);
                        M2C_FIELD(var_r5, s32 *, 0xC) = (s32) M2C_FIELD(var_r5, s32 *, 0x14);
                        M2C_FIELD(var_r5, s32 *, 0x10) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
                        M2C_FIELD(var_r5, s32 *, 0x14) = (s32) M2C_FIELD(var_r5, s32 *, 0x1C);
                        M2C_FIELD(var_r5, s32 *, 0x18) = (s32) M2C_FIELD(var_r5, s32 *, 0x20);
                        M2C_FIELD(var_r5, s32 *, 0x1C) = (s32) M2C_FIELD(var_r5, s32 *, 0x24);
                        M2C_FIELD(var_r5, s32 *, 0x20) = (s32) M2C_FIELD(var_r5, s32 *, 0x28);
                        M2C_FIELD(var_r5, s32 *, 0x24) = (s32) M2C_FIELD(var_r5, s32 *, 0x2C);
                        M2C_FIELD(var_r5, s32 *, 0x28) = (s32) M2C_FIELD(var_r5, s32 *, 0x30);
                        M2C_FIELD(var_r5, s32 *, 0x2C) = (s32) M2C_FIELD(var_r5, s32 *, 0x34);
                        M2C_FIELD(var_r5, s32 *, 0x30) = (s32) M2C_FIELD(var_r5, s32 *, 0x38);
                        M2C_FIELD(var_r5, s32 *, 0x34) = (s32) M2C_FIELD(var_r5, s32 *, 0x3C);
                        var_r5 += 0x40;
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                    var_r3 &= 7;
                    if (var_r3 != 0) {
                        goto block_10;
                    }
                } else {
block_10:
                    var_ctr_2 = var_r3;
                    do {
                        M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                        M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                        var_r5 += 8;
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            }
            temp_r3_3 = lbl_80350DC0;
            lbl_80350DC0 = temp_r3_3 - 1;
            hwEnableIrq(temp_r3_3);
            return 1;
        }
    }
    hwEnableIrq();
    return 0;
}

s32 fn_8011D668(u16 *arg0, s32 arg1) {
    u8 *temp_r9;
    s8 var_r10;
    s32 temp_r5;
    u16 *var_r3_2;
    u16 temp_r4;
    s32 var_ctr;
    u16 var_r11;
    u16 var_r12;
    u32 var_r30;
    u32 *var_r3;
    u32 *var_r7;
    u8 *temp_r3;
    s32 var_r4;

    var_r4 = 0;
    var_r3 = lbl_80334CA8;
    while ((var_r4 < (s32) lbl_80350DC2) && ((u32) *var_r3 != (s32)(arg0))) {
        var_r3 += 0xC;
        var_r4 += 1;
    }
    if (var_r4 == (s32) lbl_80350DC2) {
        if ((u16) lbl_80350DC2 < 0x80U) {
            var_r3_2 = arg0;
            var_r30 = 0;
            while ((u16) *var_r3_2 != 0xFFFFU) {
                var_r30 += 1;
                var_r3_2 += 0x20;
            }
            var_r11 = 0;
            hwDisableIrq();
            while (var_r11 < var_r30) {
                var_r7 = lbl_80334CA8;
                var_r10 = 0;
                temp_r9 = (unsigned char *)(((u8 *)arg0) + ((var_r11 << 5) & 0x1FFFE0));
                var_ctr = lbl_80350DC2;
                if ((s32) lbl_80350DC2 > 0) {
loop_11:
                    var_r12 = 0;
                    while (1) {
                        if (var_r12 >= (u16) M2C_FIELD(var_r7, u16 *, 8)) {
                            var_r7 += 0xC;
                            var_r10 += 1;
                            var_ctr -= 1;
                            if (var_ctr != 0) {
                                goto loop_11;
                            }
                        } else if ((u16) M2C_FIELD(temp_r9, u16 *, 0) != (u16) *(u16 *)(((u8 *)M2C_FIELD(var_r7, u32 *, 0)) + ((var_r12 << 5) & 0x1FFFE0))) {
                            var_r12 = var_r12 + 1;
                            continue;
                        }
                        break;
                    }
                }
                if (var_r10 != (s32) lbl_80350DC2) {
                    M2C_FIELD(temp_r9, u16 *, 2) = 0xFFFF;
                } else {
                    M2C_FIELD(temp_r9, u16 *, 2) = 0;
                }
                var_r11 += 1;
            }
            temp_r4 = lbl_80350DC2;
            temp_r5 = temp_r4 * 0xC;
            lbl_80350DC2 = temp_r4 + 1;
            *((u8 *)lbl_80334CA8 + temp_r5) = (unsigned char)(arg0);
            temp_r3 = (u8 *)lbl_80334CA8 + temp_r5;
            M2C_FIELD(temp_r3, u16 *, 8) = var_r30;
            M2C_FIELD(temp_r3, s32 *, 4) = arg1;
            hwEnableIrq(temp_r3, temp_r4, temp_r5);
            return 1;
        }
        return 0;
    }
    return 1;
}

s32 fn_8011D7F0(void *arg0) {
    s32 var_r4_2;
    u8 *temp_r6;
    s32 var_r30;
    s32 temp_r7_2;
    u32 *var_r5;
    u16 temp_r0;
    u8 temp_r0_2;
    u16 temp_r3;
    u16 temp_r3_2;
    u8 *var_r8;
    u32 *var_r3;
    s32 var_r9;
    u32 temp_r0_3;
    u32 temp_r7;
    u32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_r3_2;
    s32 var_r10;
    u8 *var_r4;
    u8 *var_r4_3;
    u8 *var_r5_2;
    int var_ctr;

    var_r30 = 0;
    var_r3 = lbl_80334CA8;
    while ((var_r30 < (s32) lbl_80350DC2) && ((u32) *var_r3 != (s32)(arg0))) {
        var_r3 += 0xC;
        var_r30 += 1;
    }
    if (var_r30 != (s32) lbl_80350DC2) {
        hwDisableIrq();
        var_r4 = arg0;
        while (1) {
            temp_r3 = M2C_FIELD(var_r4, u16 *, 0);
            if (temp_r3 != 0xFFFFU) {
                temp_r0 = M2C_FIELD(var_r4, u16 *, 2);
                if ((temp_r0 == 0xFFFFU) || (temp_r0 == 0)) {
                    var_r4 += 0x20;
                    continue;
                }
            }
            break;
        }
        if (temp_r3 == 0xFFFFU) {
            var_r8 = arg0;
            while ((u16) M2C_FIELD(var_r8, u16 *, 0) != 0xFFFFU) {
                if ((u16) M2C_FIELD(var_r8, u16 *, 2) != 0xFFFFU) {
                    var_r5 = lbl_80334CA8;
                    var_r9 = 0;
                    while (1) {
                        if (var_r9 < (s32) lbl_80350DC2) {
                            temp_r7 = M2C_FIELD(var_r5, u32 *, 0);
                            if (temp_r7 != (s32)(arg0)) {
                                temp_r0_2 = M2C_FIELD((s32)var_r5, u16 *, 8);
                                var_r10 = 0;
                                var_r4_2 = 0;
                                var_ctr = temp_r0_2;
                                if ((s32) temp_r0_2 > 0) {
                                    while (1) {
                                        temp_r6 = (unsigned char *)(M2C_FIELD(var_r5, u32 *, 0) + var_r4_2);
                                        if (((u16) M2C_FIELD(var_r8, u16 *, 0) == (u16) M2C_FIELD(temp_r6, u16 *, 0)) && ((u16) M2C_FIELD(temp_r6, u16 *, 2) == 0xFFFFU)) {
                                            *(((u8 *)temp_r7) + ((var_r10 << 5) + 2)) = 0;
                                        } else {
                                            var_r4_2 += 0x20;
                                            var_r10 += 1;
                                            var_ctr -= 1;
                                            if (var_ctr != 0) {
                                                continue;
                                            }
                                        }
                                        break;
                                    }
                                }
                                if (var_r10 == (s32) M2C_FIELD(var_r5, u16 *, 8)) {
                                    goto block_21;
                                }
                            } else {
block_21:
                                var_r5 += 0xC;
                                var_r9 += 1;
                                continue;
                            }
                        }
                        break;
                    }
                }
                var_r8 += 0x20;
            }
            var_r4_3 = arg0;
            while ((u16) M2C_FIELD(var_r4_3, u16 *, 0) != 0xFFFFU) {
                M2C_FIELD(var_r4_3, s16 *, 2) = 0;
                var_r4_3 += 0x20;
            }
            temp_r7_2 = var_r30;
            temp_r7_2 += 1;
            var_r5_2 = (u8 *)lbl_80334CA8 + (temp_r7_2 * 0xC);
            var_r3_2 = lbl_80350DC2 - temp_r7_2;
            if (temp_r7_2 < (s32) lbl_80350DC2) {
                temp_r0_3 = var_r3_2 >> 3U;
                var_ctr_2 = temp_r0_3;
                if (temp_r0_3 != 0) {
                    do {
                        M2C_FIELD(var_r5_2, s32 *, -8) = (s32) M2C_FIELD(var_r5_2, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, -4) = (s32) M2C_FIELD(var_r5_2, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 4) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x10);
                        M2C_FIELD(var_r5_2, s32 *, 8) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x14);
                        M2C_FIELD(var_r5_2, s32 *, 0xC) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x18);
                        M2C_FIELD(var_r5_2, s32 *, -0xC) = (s32) M2C_FIELD(var_r5_2, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x10) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x1C);
                        M2C_FIELD(var_r5_2, s32 *, 0x14) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x20);
                        M2C_FIELD(var_r5_2, s32 *, 0) = (s32) M2C_FIELD(var_r5_2, s32 *, 0xC);
                        M2C_FIELD(var_r5_2, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x24);
                        M2C_FIELD(var_r5_2, s32 *, 0x1C) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x28);
                        M2C_FIELD(var_r5_2, s32 *, 0x20) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x2C);
                        M2C_FIELD(var_r5_2, s32 *, 0x24) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x30);
                        M2C_FIELD(var_r5_2, s32 *, 0x2C) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x38);
                        M2C_FIELD(var_r5_2, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x3C);
                        M2C_FIELD(var_r5_2, s32 *, 0x34) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x40);
                        M2C_FIELD(var_r5_2, s32 *, 0x38) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x44);
                        M2C_FIELD(var_r5_2, s32 *, 0x3C) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x48);
                        M2C_FIELD(var_r5_2, s32 *, 0x40) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x4C);
                        M2C_FIELD(var_r5_2, s32 *, 0x28) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x34);
                        M2C_FIELD(var_r5_2, s32 *, 0x44) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x50);
                        M2C_FIELD(var_r5_2, s32 *, 0x48) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x54);
                        M2C_FIELD(var_r5_2, s32 *, 0x4C) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x58);
                        M2C_FIELD(var_r5_2, s32 *, 0x50) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x5C);
                        var_r5_2 += 0x60;
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                    var_r3_2 &= (u8)7;
                    if (var_r3_2 != 0) {
                        goto block_32;
                    }
                } else {
block_32:
                    var_ctr_3 = var_r3_2;
                    do {
                        M2C_FIELD(var_r5_2, s32 *, -0xC) = (s32) M2C_FIELD(var_r5_2, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, -8) = (s32) M2C_FIELD(var_r5_2, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, -4) = (s32) M2C_FIELD(var_r5_2, s32 *, 8);
                        var_r5_2 += 0xC;
                        var_ctr_3 -= 1;
                    } while (var_ctr_3 != 0);
                }
            }
            temp_r3_2 = lbl_80350DC2;
            lbl_80350DC2 = temp_r3_2 - 1;
            hwEnableIrq(temp_r3_2);
            return 1;
        }
        hwEnableIrq();
        goto block_36;
    }
block_36:
    return 0;
}

s32 fn_8011DAB8(u16 arg0) {
    u8 **var_r4;
    s32 temp_r5;
    s32 temp_r6;
    u16 temp_r0;
    u16 var_ctr;
    u8 *sp8;
    u8 *var_r31;
    u8 *var_r6;
    s32 var_r5;

    var_r4 = (unsigned char **)(lbl_80334CA8);
    var_r5 = 0;
    var_r31 = NULL;
    var_ctr = lbl_80350DC2;
    if ((u16) lbl_80350DC2 > 0U) {
loop_1:
        var_r6 = *var_r4;
        while (1) {
            temp_r0 = M2C_FIELD(var_r6, u16 *, 0);
            if (temp_r0 == 0xFFFFU) {
                var_r4 += 0xC;
                var_r5 += 1;
                var_ctr -= 1;
                if (var_ctr != 0) {
                    goto loop_1;
                }
            } else if ((temp_r0 == arg0) && ((u16) M2C_FIELD(var_r6, u16 *, 2) != 0xFFFFU)) {
                var_r31 = var_r6;
            } else {
                var_r6 += 0x20;
                continue;
            }
            break;
        }
    }
    if ((u16) M2C_FIELD(var_r31, u16 *, 2) == 0) {
        temp_r6 = M2C_FIELD(var_r31, s32 *, 4);
        temp_r5 = temp_r6 + M2C_FIELD(((u8 *)lbl_80334CA8 + (var_r5 * 0xC)), s32 *, 4);
        M2C_FIELD(var_r31, s32 *, 8) = temp_r5;
        sp8 = var_r31 + 0xC;
        hwSaveSample(&sp8, var_r31 + 8, temp_r5, temp_r6);
    }
    M2C_FIELD(var_r31, u16 *, 2) = (u16) (M2C_FIELD(var_r31, u16 *, 2) + 1);
    return 1;
}

s32 fn_8011DB90(u16 arg0) {
    u16 temp_r3;
    u16 temp_r3_2;
    u32 var_ctr;
    u8 **var_r4;
    u8 *var_r5;

    var_r4 = (unsigned char **)(lbl_80334CA8);
    var_ctr = lbl_80350DC2;
    if ((u16) lbl_80350DC2 > 0U) {
        while (1) {
            var_r5 = *var_r4;
loop_8:
            temp_r3 = M2C_FIELD(var_r5, u16 *, 0);
            if (temp_r3 == -1U) {
                var_r4 += 0xC;
                var_ctr -= 1;
                if (var_ctr == 0) {
                    goto block_10;
                }
                continue;
            }
            break;
        }
        if (temp_r3 == arg0) {
            temp_r3_2 = M2C_FIELD(var_r5, u16 *, 2);
            if (temp_r3_2 != 0xFFFFU) {
                M2C_FIELD(var_r5, u16 *, 2) = (u16) (temp_r3_2 - 1);
                if ((u16) M2C_FIELD(var_r5, u16 *, 2) == 0) {
                    hwRemoveSample(var_r5 + 0xC, M2C_FIELD(var_r5, s32 *, 8));
                }
                return 1;
            }
        }
        var_r5 += 0x20;
        goto loop_8;
    }
block_10:
    return 0;
}

s32 fn_8011DC28(u16 arg0, void *arg1, u16 arg2) {
    s32 temp_r0;
    s32 var_r4;
    u16 *var_r6;
    u16 temp_r3;
    u16 var_ctr_2;
    u16 var_r5;
    u32 temp_r0_2;
    u32 var_ctr;
    u8 *temp_r4;
    u8 *var_r30;

    var_r6 = lbl_803352A8;
    var_r30 = arg1;
    var_r4 = 0;
    while ((var_r4 < (s32) lbl_80350DB8) && (arg0 != (u16) *var_r6)) {
        var_r6 += 8;
        var_r4 += 1;
    }
    if ((var_r4 == (s32) lbl_80350DB8) && ((u16) lbl_80350DB8 < 0x80U)) {
        hwDisableIrq();
        var_r5 = arg2;
        temp_r0 = lbl_80350DB8 * 8;
        *((u8 *)lbl_803352A8 + temp_r0) = arg0;
        temp_r4 = (u8 *)lbl_803352A8 + temp_r0;
        M2C_FIELD(temp_r4, u16 *, 2) = arg2;
        M2C_FIELD(temp_r4, u8 **, 4) = var_r30;
        if (var_r5 > 0) {
            temp_r0_2 = var_r5 >> 3U;
            var_ctr = temp_r0_2;
            if (temp_r0_2 != 0) {
                do {
                    M2C_FIELD(var_r30, s8 *, 9) = 0x1F;
                    M2C_FIELD(var_r30, s8 *, 0x13) = 0x1F;
                    M2C_FIELD(var_r30, s8 *, 0x1D) = 0x1F;
                    M2C_FIELD(var_r30, s8 *, 0x27) = 0x1F;
                    M2C_FIELD(var_r30, s8 *, 0x31) = 0x1F;
                    M2C_FIELD(var_r30, s8 *, 0x3B) = 0x1F;
                    M2C_FIELD(var_r30, s8 *, 0x45) = 0x1F;
                    M2C_FIELD(var_r30, s8 *, 0x4F) = 0x1F;
                    var_r30 += 0x50;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r5 &= 7;
                if (var_r5 != 0) {
                    goto block_10;
                }
            } else {
block_10:
                var_ctr_2 = var_r5;
                do {
                    M2C_FIELD(var_r30, s8 *, 9) = 0x1F;
                    var_r30 += 0xA;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        temp_r3 = lbl_80350DB8;
        lbl_80350DB8 = temp_r3 + 1;
        hwEnableIrq(temp_r3);
        return 1;
    }
    return 0;
}

s32 fn_8011DD44(u16 arg0) {
    u16 *var_r4;
    u8 var_r31;
    u8 *var_r5;
    u16 temp_r3;
    u32 temp_r0;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r3;
    s32 temp_r6;

    var_r4 = lbl_803352A8;
    var_r31 = 0;
    while ((var_r31 < (s32) lbl_80350DB8) && (arg0 != (u16) *var_r4)) {
        var_r4 += 4;
        var_r31 += 1;
    }
    if (var_r31 != (s32) lbl_80350DB8) {
        hwDisableIrq();
        temp_r6 = var_r31 + 1;
        var_r3 = lbl_80350DB8 - temp_r6;
        var_r5 = (u8 *)lbl_803352A8 + (temp_r6 * 8);
        if (temp_r6 < (s32) lbl_80350DB8) {
            temp_r0 = var_r3 >> 3U;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                    M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 8);
                    M2C_FIELD(var_r5, s32 *, 0x28) = (s32) M2C_FIELD(var_r5, s32 *, 0x30);
                    M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r5, s32 *, 0xC);
                    M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                    M2C_FIELD(var_r5, s32 *, 8) = (s32) M2C_FIELD(var_r5, s32 *, 0x10);
                    M2C_FIELD(var_r5, s32 *, 0xC) = (s32) M2C_FIELD(var_r5, s32 *, 0x14);
                    M2C_FIELD(var_r5, s32 *, 0x10) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
                    M2C_FIELD(var_r5, s32 *, 0x14) = (s32) M2C_FIELD(var_r5, s32 *, 0x1C);
                    M2C_FIELD(var_r5, s32 *, 0x2C) = (s32) M2C_FIELD(var_r5, s32 *, 0x34);
                    M2C_FIELD(var_r5, s32 *, 0x18) = (s32) M2C_FIELD(var_r5, s32 *, 0x20);
                    M2C_FIELD(var_r5, s32 *, 0x1C) = (s32) M2C_FIELD(var_r5, s32 *, 0x24);
                    M2C_FIELD(var_r5, s32 *, 0x20) = (s32) M2C_FIELD(var_r5, s32 *, 0x28);
                    M2C_FIELD(var_r5, s32 *, 0x24) = (s32) M2C_FIELD(var_r5, s32 *, 0x2C);
                    M2C_FIELD(var_r5, s32 *, 0x30) = (s32) M2C_FIELD(var_r5, s32 *, 0x38);
                    M2C_FIELD(var_r5, s32 *, 0x34) = (s32) M2C_FIELD(var_r5, s32 *, 0x3C);
                    var_r5 += 0x40;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r3 &= (u8)7;
                if (var_r3 != 0) {
                    goto block_9;
                }
            } else {
block_9:
                var_ctr_2 = var_r3;
                do {
                    M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                    M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                    var_r5 += 8;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        temp_r3 = lbl_80350DB8;
        lbl_80350DB8 = temp_r3 - 1;
        hwEnableIrq(temp_r3);
        return 1;
    }
    return 0;
}




 /* draft: stub */


 /* draft: stub */


 /* draft: stub */

 /* draft: stub */


 /* draft: stub */








