/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
s32 fn_80139DA8(void *);
extern M2C_UNK lbl_803477C0[];
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
extern s32 lbl_80350EF4;
extern M2C_UNK lbl_803489C0[];
extern s32 lbl_80350ED8;
s32 CARDFastOpen();
s32 CARDClose(void *);
s32 fn_800DD678(void *, s32, u32, s32);
s32 fn_80145D18(s32, s32);

s32 fn_8013BEC4(void *arg0, M2C_UNK arg_sp0);
s32 fn_8013D0F4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
s32 fn_8013D328(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);

s32 fn_8013BEC4(void *arg0, M2C_UNK arg_sp0) {
    s32 spBC;
    s32 sp1BC;
    s32 sp3BC;
    s32 sp4BC;
    s32 sp2BC;
    s32 sp98[9];
    s32 sp74[9];
    s32 sp50[9];
    s32 sp2C[9];
    s32 sp8[9];
    s32 *var_r11;
    s32 *var_r12_2;
    s32 *var_r12_3;
    s32 *var_r12_4;
    s32 *var_r12_5;
    s32 *var_r12_6;
    s32 *var_r15;
    s32 *var_r15_2;
    s32 *var_r15_3;
    s32 *var_r15_5;
    s32 *var_r15_6;
    s32 *var_r16;
    s32 *var_r16_3;
    s32 *var_r4;
    s32 *var_r4_2;
    s32 *var_r4_3;
    s32 *var_r6;
    s32 *var_r7_3;
    s32 *var_r7_4;
    s32 *var_r7_5;
    s32 *var_r7_6;
    s32 *var_r8;
    s32 *var_r9;
    s32 temp_cr0_gt;
    s32 temp_cr0_gt_2;
    s32 temp_cr0_gt_3;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r10_2;
    s32 temp_r11;
    s32 temp_r11_3;
    s32 temp_r12_2;
    s32 temp_r12_3;
    s32 temp_r16;
    s32 temp_r16_2;
    s32 temp_r16_3;
    s32 temp_r16_4;
    s32 temp_r16_5;
    s32 temp_r16_6;
    s32 temp_r17;
    s32 temp_r17_2;
    s32 temp_r17_3;
    s32 temp_r17_4;
    s32 temp_r17_5;
    s32 temp_r17_6;
    s32 temp_r18;
    s32 temp_r18_2;
    s32 temp_r18_3;
    s32 temp_r18_4;
    s32 temp_r18_5;
    s32 temp_r21;
    s32 temp_r25;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_15;
    s32 temp_r4_17;
    s32 temp_r4_19;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 temp_r5;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_5;
    s32 temp_r7_7;
    s32 temp_r8;
    s32 temp_r8_3;
    s32 temp_r9;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 temp_r9_5;
    s32 temp_r9_6;
    s32 var_ctr_11;
    s32 var_ctr_13;
    s32 var_ctr_15;
    s32 var_ctr_16;
    s32 var_ctr_2;
    s32 var_ctr_4;
    s32 var_ctr_5;
    s32 var_ctr_8;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r10;
    s32 var_r11_2;
    s32 var_r11_3;
    s32 var_r11_4;
    s32 var_r12_7;
    s32 var_r15_4;
    s32 var_r16_2;
    s32 var_r20;
    s32 var_r22;
    s32 var_r23;
    s32 var_r24;
    s32 var_r28;
    s32 var_r30;
    s32 var_r3;
    s32 var_r3_3;
    s32 var_r4_5;
    s32 var_r5_2;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r7_2;
    s32 var_r7_7;
    s32 var_r9_3;
    s32 var_r9_4;
    s32 var_r9_5;
    s32 var_r9_6;
    u32 temp_r10;
    u32 temp_r11_2;
    u32 temp_r11_4;
    u32 temp_r12;
    u32 temp_r12_4;
    u32 temp_r3;
    u32 temp_r3_11;
    u32 temp_r3_3;
    u32 temp_r3_5;
    u32 temp_r3_7;
    u32 temp_r3_9;
    u32 temp_r4_16;
    u32 temp_r4_18;
    u32 temp_r4_20;
    u32 temp_r5_10;
    u32 temp_r5_11;
    u32 temp_r5_12;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_8;
    u32 temp_r5_9;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 temp_r6_5;
    u32 temp_r6_6;
    u32 temp_r6_7;
    u32 temp_r6_8;
    u32 temp_r6_9;
    u32 temp_r7_10;
    u32 temp_r7_11;
    u32 temp_r7_12;
    u32 temp_r7_13;
    u32 temp_r7_14;
    u32 temp_r7_15;
    u32 temp_r7_16;
    u32 temp_r7_17;
    u32 temp_r7_18;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r7_6;
    u32 temp_r7_8;
    u32 temp_r7_9;
    u32 temp_r8_2;
    u32 temp_r8_4;
    u32 temp_r9_2;
    u32 temp_r9_7;
    u32 var_ctr;
    u32 var_ctr_10;
    u32 var_ctr_12;
    u32 var_ctr_14;
    u32 var_ctr_3;
    u32 var_ctr_6;
    u32 var_ctr_7;
    u32 var_ctr_9;
    u32 var_r0_2;
    u32 var_r29;
    u32 var_r3_2;
    u32 var_r3_4;
    u32 var_r5;
    u32 var_r7_8;
    u8 *temp_r3_10;
    u8 *temp_r3_12;
    u8 *temp_r3_4;
    u8 *temp_r3_6;
    u8 *temp_r3_8;
    u8 *var_r10_2;
    u8 *var_r12;
    u8 *var_r15_7;
    u8 *var_r27;
    u8 *var_r3_5;
    u8 *var_r4_4;
    u8 *var_r6_4;
    u8 *var_r7;
    u8 *var_r7_9;
    u8 *var_r8_2;
    u8 *var_r9_2;

    var_r30 = 0;
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x498);
    var_r3 = 0;
    if (temp_r4 >= 0) {
        temp_r4_2 = temp_r4 - 8;
        if ((s32) (temp_r4 + 1) > 8) {
            var_r12 = arg0;
            var_r11 = &((s32 *)sp2BC)[0];
            var_r15 = &((s32 *)sp4BC)[0];
            var_r16 = &((s32 *)sp3BC)[0];
            var_ctr = (u32) (temp_r4_2 + 8) >> 3U;
            if (temp_r4_2 >= 0) {
                do {
                    var_r3 += 8;
                    M2C_FIELD(var_r11, s32 *, 0) = -1;
                    M2C_FIELD(var_r15, s32 *, 0) = M2C_FIELD(var_r12, s32 *, 0x1A8);
                    M2C_FIELD(var_r16, s32 *, 0) = M2C_FIELD(var_r12, s32 *, 0x2A8);
                    M2C_FIELD(var_r15, s32 *, 4) = (s32) M2C_FIELD(var_r12, s32 *, 0x1AC);
                    M2C_FIELD(var_r16, s32 *, 4) = (s32) M2C_FIELD(var_r12, s32 *, 0x2AC);
                    M2C_FIELD(var_r15, s32 *, 8) = (s32) M2C_FIELD(var_r12, s32 *, 0x1B0);
                    M2C_FIELD(var_r16, s32 *, 8) = (s32) M2C_FIELD(var_r12, s32 *, 0x2B0);
                    M2C_FIELD(var_r15, s32 *, 0xC) = (s32) M2C_FIELD(var_r12, s32 *, 0x1B4);
                    temp_r9 = M2C_FIELD(var_r12, s32 *, 0x2B8);
                    M2C_FIELD(var_r16, s32 *, 0xC) = (s32) M2C_FIELD(var_r12, s32 *, 0x2B4);
                    temp_r8 = M2C_FIELD(var_r12, s32 *, 0x1BC);
                    M2C_FIELD(var_r15, s32 *, 0x10) = (s32) M2C_FIELD(var_r12, s32 *, 0x1B8);
                    temp_r7 = M2C_FIELD(var_r12, s32 *, 0x2BC);
                    M2C_FIELD(var_r11, s32 *, 4) = -1;
                    temp_r6 = M2C_FIELD(var_r12, s32 *, 0x1C0);
                    M2C_FIELD(var_r11, s32 *, 8) = -1;
                    temp_r5 = M2C_FIELD(var_r12, s32 *, 0x2C0);
                    M2C_FIELD(var_r11, s32 *, 0xC) = -1;
                    temp_r4_3 = M2C_FIELD(var_r12, s32 *, 0x1C4);
                    M2C_FIELD(var_r11, s32 *, 0x10) = -1;
                    temp_r0 = M2C_FIELD(var_r12, s32 *, 0x2C4);
                    var_r12 += 0x20;
                    M2C_FIELD(var_r16, s32 *, 0x10) = temp_r9;
                    M2C_FIELD(var_r11, s32 *, 0x14) = -1;
                    M2C_FIELD(var_r15, s32 *, 0x14) = temp_r8;
                    M2C_FIELD(var_r16, s32 *, 0x14) = temp_r7;
                    M2C_FIELD(var_r11, s32 *, 0x18) = -1;
                    M2C_FIELD(var_r15, s32 *, 0x18) = temp_r6;
                    M2C_FIELD(var_r16, s32 *, 0x18) = temp_r5;
                    M2C_FIELD(var_r11, s32 *, 0x1C) = -1;
                    var_r11 += 0x20;
                    M2C_FIELD(var_r15, s32 *, 0x1C) = temp_r4_3;
                    var_r15 += 0x20;
                    M2C_FIELD(var_r16, s32 *, 0x1C) = temp_r0;
                    var_r16 += 0x20;
                    var_ctr -= 1;
                } while (var_ctr != 0);
            }
        }
        var_r6 = &(&((s32 *)sp2BC)[0])[var_r3];
        var_r7 = (unsigned char *)(((s32)arg0) + (var_r3 * 4));
        var_r8 = &(&((s32 *)sp4BC)[0])[var_r3];
        var_r9 = &(&((s32 *)sp3BC)[0])[var_r3];
        while (1) {
            if (var_r3 <= (s32) M2C_FIELD(arg0, s32 *, 0x498)) {
                temp_r4_4 = M2C_FIELD(var_r7, s32 *, 0x1A8);
                var_r3 += 1;
                temp_r0_2 = M2C_FIELD(var_r7, s32 *, 0x2A8);
                var_r7 += 4;
                *var_r6 = -1;
                var_r6 += 4;
                *var_r8 = temp_r4_4;
                var_r8 += 4;
                *var_r9 = temp_r0_2;
                var_r9 += 4;
                continue;
            }
            break;
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x498) != fn_80139DA8(arg0)) {
        return -0x101;
    }
    var_r10 = 0;
    var_r8_2 = arg0;
    do {
        temp_r4_5 = M2C_FIELD(var_r8_2, s32 *, 0x68);
        if (temp_r4_5 <= 0) {
            var_r5 = 0;
        } else if (var_r10 == 0) {
            temp_r5_2 = M2C_FIELD(arg0, u32 *, 8);
            temp_r6_2 = temp_r5_2 - 0x20;
            temp_r4_6 = M2C_FIELD(arg0, s32 *, 0x68);
            temp_r4_6 -= (temp_r6_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_2));
            if (temp_r4_6 <= 0) {
                var_r5 = 1;
            } else {
                var_r5 = ((u32) (temp_r4_6 + (temp_r5_2 - 0x21)) / temp_r6_2) + 1;
            }
        } else {
            temp_r5_3 = M2C_FIELD(arg0, u32 *, 8);
            var_r5 = (u32) (temp_r4_5 + (temp_r5_3 - 0x21)) / (u32) (temp_r5_3 - 0x20);
        }
        if ((s32) var_r5 > 0) {
            if (var_r10 >= 0x10) {
                var_r6_2 = 0;
            } else if (var_r10 == 0) {
                var_r6_2 = 0;
            } else {
                temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x68);
                var_r6_2 = 1;
                temp_cr0_gt = temp_r0_3 > 0;
                if (temp_cr0_gt != 0) {
                    if (temp_cr0_gt == 0) {
                        var_r6_2 = 0;
                    } else {
                        temp_r7_2 = M2C_FIELD(arg0, u32 *, 8);
                        temp_r9_2 = temp_r7_2 - 0x20;
                        temp_r4_7 = temp_r0_3 - (temp_r9_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_2));
                        if (temp_r4_7 <= 0) {

                        } else {
                            var_r6_2 = ((u32) (temp_r4_7 + (temp_r7_2 - 0x21)) / temp_r9_2) + 1;
                        }
                    }
                }
                var_r9_2 = (unsigned char *)(((s32)arg0) + 4);
                var_r7_2 = 1;
                var_ctr_2 = var_r10 - 1;
                if (var_r10 > 1) {
                    do {
                        temp_r11 = M2C_FIELD(var_r9_2, s32 *, 0x68);
                        if (temp_r11 <= 0) {
                            var_r3_2 = 0;
                        } else if (var_r7_2 == 0) {
                            temp_r11_2 = M2C_FIELD(arg0, u32 *, 8);
                            temp_r12 = temp_r11_2 - 0x20;
                            temp_r4_8 = temp_r0_3 - (temp_r12 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r11_2));
                            if (temp_r4_8 <= 0) {
                                var_r3_2 = 1;
                            } else {
                                var_r3_2 = ((u32) (temp_r4_8 + (temp_r11_2 - 0x21)) / temp_r12) + 1;
                            }
                        } else {
                            temp_r3 = M2C_FIELD(arg0, u32 *, 8);
                            var_r3_2 = (u32) (temp_r11 + (temp_r3 - 0x21)) / (u32) (temp_r3 - 0x20);
                        }
                        var_r6_2 += var_r3_2;
                        var_r9_2 += 4;
                        var_r7_2 += 1;
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            }
            var_r11_2 = 0;
            if ((s32) var_r5 > 0) {
                temp_r3_2 = var_r5 - 8;
                if ((s32) var_r5 > 8) {
                    var_r4 = &((s32 *)sp1BC)[0];
                    var_r7_3 = &((s32 *)spBC)[0];
                    var_ctr_3 = (u32) (temp_r3_2 + 7) >> 3U;
                    if (temp_r3_2 > 0) {
                        do {
                            M2C_FIELD(var_r4, s32 *, 0) = -1;
                            var_r11_2 += 8;
                            M2C_FIELD(var_r7_3, s32 *, 0) = -1;
                            M2C_FIELD(var_r4, s32 *, 4) = -1;
                            M2C_FIELD(var_r7_3, s32 *, 4) = -1;
                            M2C_FIELD(var_r4, s32 *, 8) = -1;
                            M2C_FIELD(var_r7_3, s32 *, 8) = -1;
                            M2C_FIELD(var_r4, s32 *, 0xC) = -1;
                            M2C_FIELD(var_r7_3, s32 *, 0xC) = -1;
                            M2C_FIELD(var_r4, s32 *, 0x10) = -1;
                            M2C_FIELD(var_r7_3, s32 *, 0x10) = -1;
                            M2C_FIELD(var_r4, s32 *, 0x14) = -1;
                            M2C_FIELD(var_r7_3, s32 *, 0x14) = -1;
                            M2C_FIELD(var_r4, s32 *, 0x18) = -1;
                            M2C_FIELD(var_r7_3, s32 *, 0x18) = -1;
                            M2C_FIELD(var_r4, s32 *, 0x1C) = -1;
                            var_r4 += 0x20;
                            M2C_FIELD(var_r7_3, s32 *, 0x1C) = -1;
                            var_r7_3 += 0x20;
                            var_ctr_3 -= 1;
                        } while (var_ctr_3 != 0);
                    }
                }
                var_r4_2 = &(&((s32 *)sp1BC)[0])[var_r11_2];
                var_r7_4 = &(&((s32 *)spBC)[0])[var_r11_2];
                var_ctr_4 = var_r5 - var_r11_2;
                if (var_r11_2 < (s32) var_r5) {
                    do {
                        *var_r4_2 = -1;
                        var_r4_2 += 4;
                        *var_r7_4 = -1;
                        var_r7_4 += 4;
                        var_ctr_4 -= 1;
                    } while (var_ctr_4 != 0);
                }
            }
            var_r11_3 = 0;
            while (1) {
                temp_r16 = M2C_FIELD(arg0, s32 *, 0x498);
                if (var_r11_3 <= temp_r16) {
                    var_r12_2 = &((s32 *)sp4BC)[0];
                    var_r15_2 = &((s32 *)sp3BC)[0];
                    var_r0 = -1;
                    var_ctr_5 = temp_r16 + 1;
                    if (temp_r16 >= 0) {
                        do {
                            temp_r9_3 = *var_r12_2;
                            if (temp_r9_3 >= 0) {
                                temp_r9_4 = temp_r9_3 - var_r6_2;
                                if ((temp_r9_4 >= 0) && (temp_r9_4 < (s32) var_r5)) {
                                    if (var_r0 != -1) {
                                        temp_r9_5 = *var_r15_2;
                                        if (var_r0 < 0) {
                                            var_r9_3 = -1;
                                        } else if (temp_r9_5 < 0) {
                                            var_r9_3 = 1;
                                        } else if ((var_r0 == 0) && (temp_r9_5 == 0xFF)) {
                                            var_r9_3 = 1;
                                        } else if ((var_r0 == 0xFF) && (temp_r9_5 == 0)) {
                                            var_r9_3 = -1;
                                        } else {
                                            var_r9_3 = var_r0 - temp_r9_5;
                                            if (var_r9_3 > 0x80) {
                                                var_r9_3 = -1;
                                            } else if (var_r9_3 < -0x80) {
                                                var_r9_3 = 1;
                                            }
                                        }
                                        if (var_r9_3 > 0) {
                                            goto block_66;
                                        }
                                    } else {
block_66:
                                        var_r0 = *var_r15_2;
                                    }
                                }
                            }
                            var_r12_2 += 4;
                            var_r15_2 += 4;
                            var_ctr_5 -= 1;
                        } while (var_ctr_5 != 0);
                    }
                    if (var_r0 >= 0) {
                        var_r12_3 = &((s32 *)sp4BC)[0];
                        var_r15_3 = &((s32 *)sp3BC)[0];
                        var_r16_2 = 0;
                        while (1) {
                            if (var_r16_2 <= (s32) M2C_FIELD(arg0, s32 *, 0x498)) {
                                temp_r17 = *var_r12_3 - var_r6_2;
                                if ((temp_r17 >= 0) && (temp_r17 < (s32) var_r5) && (var_r0 == (s32) *var_r15_3)) {
                                    (&((s32 *)sp1BC)[0])[temp_r17] = var_r16_2;
                                }
                                var_r12_3 += 4;
                                var_r15_3 += 4;
                                var_r16_2 += 1;
                                continue;
                            }
                            break;
                        }
                        var_r12_4 = &((s32 *)sp1BC)[0];
                        var_r15_4 = 0;
                        var_ctr_6 = var_r5;
                        if ((s32) var_r5 > 0) {
                            while (1) {
                                temp_r9_6 = *var_r12_4;
                                if ((temp_r9_6 >= 0) && (var_r0 == (s32) (&((s32 *)sp3BC)[0])[temp_r9_6])) {
                                    var_r12_4 += 4;
                                    var_r15_4 += 1;
                                    var_ctr_6 -= 1;
                                    if (var_ctr_6 != 0) {
                                        continue;
                                    }
                                }
                                break;
                            }
                        }
                        if (var_r15_4 == (s32) var_r5) {
                            var_r9_4 = 0;
                            if ((s32) var_r5 > 0) {
                                temp_r12_2 = var_r5 - 8;
                                if ((s32) var_r5 > 8) {
                                    var_r15_5 = &((s32 *)sp1BC)[0];
                                    var_r16_3 = &((s32 *)spBC)[0];
                                    var_ctr_7 = (u32) (temp_r12_2 + 7) >> 3U;
                                    if (temp_r12_2 > 0) {
                                        do {
                                            var_r9_4 += 8;
                                            M2C_FIELD(var_r16_3, s32 *, 0) = M2C_FIELD(var_r15_5, s32 *, 0);
                                            M2C_FIELD(var_r16_3, s32 *, 4) = (s32) M2C_FIELD(var_r15_5, s32 *, 4);
                                            M2C_FIELD(var_r16_3, s32 *, 8) = (s32) M2C_FIELD(var_r15_5, s32 *, 8);
                                            M2C_FIELD(var_r16_3, s32 *, 0xC) = (s32) M2C_FIELD(var_r15_5, s32 *, 0xC);
                                            M2C_FIELD(var_r16_3, s32 *, 0x10) = (s32) M2C_FIELD(var_r15_5, s32 *, 0x10);
                                            temp_r12_3 = M2C_FIELD(var_r15_5, s32 *, 0x18);
                                            M2C_FIELD(var_r16_3, s32 *, 0x14) = (s32) M2C_FIELD(var_r15_5, s32 *, 0x14);
                                            temp_r0_4 = M2C_FIELD(var_r15_5, s32 *, 0x1C);
                                            var_r15_5 += 0x20;
                                            M2C_FIELD(var_r16_3, s32 *, 0x18) = temp_r12_3;
                                            M2C_FIELD(var_r16_3, s32 *, 0x1C) = temp_r0_4;
                                            var_r16_3 += 0x20;
                                            var_ctr_7 -= 1;
                                        } while (var_ctr_7 != 0);
                                    }
                                }
                                var_r12_5 = &(&((s32 *)sp1BC)[0])[var_r9_4];
                                var_r15_6 = &(&((s32 *)spBC)[0])[var_r9_4];
                                var_ctr_8 = var_r5 - var_r9_4;
                                if (var_r9_4 < (s32) var_r5) {
                                    do {
                                        temp_r0_5 = *var_r12_5;
                                        var_r12_5 += 4;
                                        *var_r15_6 = temp_r0_5;
                                        var_r15_6 += 4;
                                        var_ctr_8 -= 1;
                                    } while (var_ctr_8 != 0);
                                }
                            }
                        }
                        var_r12_6 = &((s32 *)sp1BC)[0];
                        var_ctr_9 = var_r5;
                        if ((s32) var_r5 > 0) {
                            do {
                                temp_r0_6 = *var_r12_6;
                                if (temp_r0_6 >= 0) {
                                    (&((s32 *)sp4BC)[0])[temp_r0_6] = -0x7FFF;
                                }
                                var_r12_6 += 4;
                                var_ctr_9 -= 1;
                            } while (var_ctr_9 != 0);
                        }
                        var_r11_3 += 1;
                        continue;
                    }
                }
                break;
            }
            if (((s32 *)spBC)[0] >= 0) {
                var_r9_5 = 0;
                if ((s32) var_r5 > 0) {
                    temp_r4_9 = var_r5 - 8;
                    if ((s32) var_r5 > 8) {
                        var_r7_5 = &((s32 *)spBC)[0];
                        var_ctr_10 = (u32) (temp_r4_9 + 7) >> 3U;
                        if (temp_r4_9 > 0) {
                            do {
                                temp_r4_10 = var_r6_2 + var_r9_5;
                                (&((s32 *)sp2BC)[0])[temp_r4_10] = M2C_FIELD(var_r7_5, s32 *, 0);
                                (&((s32 *)sp2BC)[0])[temp_r4_10 + 1] = M2C_FIELD(var_r7_5, s32 *, 4);
                                (&((s32 *)sp2BC)[0])[temp_r4_10 + 2] = M2C_FIELD(var_r7_5, s32 *, 8);
                                (&((s32 *)sp2BC)[0])[temp_r4_10 + 3] = M2C_FIELD(var_r7_5, s32 *, 0xC);
                                (&((s32 *)sp2BC)[0])[temp_r4_10 + 4] = M2C_FIELD(var_r7_5, s32 *, 0x10);
                                (&((s32 *)sp2BC)[0])[temp_r4_10 + 5] = M2C_FIELD(var_r7_5, s32 *, 0x14);
                                temp_r4_11 = M2C_FIELD(var_r7_5, s32 *, 0x1C);
                                (&((s32 *)sp2BC)[0])[temp_r4_10 + 6] = M2C_FIELD(var_r7_5, s32 *, 0x18);
                                var_r7_5 += 0x20;
                                var_r9_5 += 8;
                                (&((s32 *)sp2BC)[0])[temp_r4_10 + 7] = temp_r4_11;
                                var_ctr_10 -= 1;
                            } while (var_ctr_10 != 0);
                        }
                    }
                    var_r7_6 = &(&((s32 *)spBC)[0])[var_r9_5];
                    var_ctr_11 = var_r5 - var_r9_5;
                    if (var_r9_5 < (s32) var_r5) {
                        do {
                            temp_r0_7 = (var_r6_2 + var_r9_5) * 4;
                            var_r9_5 += 1;
                            *(&((s32 *)sp2BC)[0] + temp_r0_7) = *var_r7_6;
                            var_r7_6 += 4;
                            var_ctr_11 -= 1;
                        } while (var_ctr_11 != 0);
                    }
                }
            } else {
                var_r4_3 = &((s32 *)sp1BC)[0];
                var_r7_7 = 0;
                var_ctr_12 = var_r5;
                if ((s32) var_r5 > 0) {
                    do {
                        temp_r5_4 = *var_r4_3;
                        if (temp_r5_4 < 0) {
                            var_r30 = -0x103;
                        } else {
                            (&((s32 *)sp2BC)[0])[var_r6_2 + var_r7_7] = temp_r5_4;
                            if (var_r30 != -0x103) {
                                var_r30 = -0x104;
                            }
                        }
                        var_r4_3 += 4;
                        var_r7_7 += 1;
                        var_ctr_12 -= 1;
                    } while (var_ctr_12 != 0);
                }
            }
        }
        var_r10 += 1;
        var_r8_2 += 4;
    } while (var_r10 < 0x10);
    var_r6_3 = 0;
    var_r4_4 = arg0;
    do {
        temp_r5_5 = M2C_FIELD(var_r4_4, s32 *, 0x68);
        if ((temp_r5_5 > 0) && ((temp_r0_8 = M2C_FIELD(var_r4_4, s32 *, 0x28), ((temp_r0_8 == 1) != 0)) || (temp_r0_8 == 2))) {
            if (temp_r5_5 <= 0) {
                var_r0_2 = 0;
            } else if (var_r6_3 == 0) {
                temp_r7_3 = M2C_FIELD(arg0, u32 *, 8);
                temp_r8_2 = temp_r7_3 - 0x20;
                temp_r5_6 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r8_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_3));
                if (temp_r5_6 <= 0) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = ((u32) (temp_r5_6 + (temp_r7_3 - 0x21)) / temp_r8_2) + 1;
                }
            } else {
                temp_r7_4 = M2C_FIELD(arg0, u32 *, 8);
                var_r0_2 = (u32) (temp_r5_5 + (temp_r7_4 - 0x21)) / (u32) (temp_r7_4 - 0x20);
            }
            if (var_r6_3 >= 0x10) {
                var_r3_3 = 0;
            } else if (var_r6_3 == 0) {
                var_r3_3 = 0;
            } else {
                temp_r5_7 = M2C_FIELD(arg0, s32 *, 0x68);
                var_r3_3 = 1;
                temp_cr0_gt_2 = temp_r5_7 > 0;
                if (temp_cr0_gt_2 != 0) {
                    if (temp_cr0_gt_2 == 0) {
                        var_r3_3 = 0;
                    } else {
                        temp_r9_7 = M2C_FIELD(arg0, u32 *, 8);
                        temp_r10 = temp_r9_7 - 0x20;
                        temp_r7_5 = temp_r5_7 - (temp_r10 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r9_7));
                        if (temp_r7_5 <= 0) {

                        } else {
                            var_r3_3 = ((u32) (temp_r7_5 + (temp_r9_7 - 0x21)) / temp_r10) + 1;
                        }
                    }
                }
                var_r10_2 = (unsigned char *)(((s32)arg0) + 4);
                var_r9_6 = 1;
                var_ctr_13 = var_r6_3 - 1;
                if (var_r6_3 > 1) {
                    do {
                        temp_r11_3 = M2C_FIELD(var_r10_2, s32 *, 0x68);
                        if (temp_r11_3 <= 0) {
                            var_r7_8 = 0;
                        } else if (var_r9_6 == 0) {
                            temp_r11_4 = M2C_FIELD(arg0, u32 *, 8);
                            temp_r12_4 = temp_r11_4 - 0x20;
                            temp_r8_3 = temp_r5_7 - (temp_r12_4 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r11_4));
                            if (temp_r8_3 <= 0) {
                                var_r7_8 = 1;
                            } else {
                                var_r7_8 = ((u32) (temp_r8_3 + (temp_r11_4 - 0x21)) / temp_r12_4) + 1;
                            }
                        } else {
                            temp_r7_6 = M2C_FIELD(arg0, u32 *, 8);
                            var_r7_8 = (u32) (temp_r11_3 + (temp_r7_6 - 0x21)) / (u32) (temp_r7_6 - 0x20);
                        }
                        var_r3_3 += var_r7_8;
                        var_r10_2 += 4;
                        var_r9_6 += 1;
                        var_ctr_13 -= 1;
                    } while (var_ctr_13 != 0);
                }
            }
            var_r11_4 = 0;
            var_ctr_14 = var_r0_2;
            if ((s32) var_r0_2 > 0) {
                do {
                    temp_r10_2 = var_r3_3 + var_r11_4;
                    if ((s32) (&((s32 *)sp2BC)[0])[temp_r10_2] >= 0) {
                        var_r7_9 = (unsigned char *)(((s32)arg0) + 4);
                        var_r12_7 = 1;
                        while (var_r12_7 <= (s32) M2C_FIELD(arg0, s32 *, 0x498)) {
                            if ((var_r12_7 != (s32) (&((s32 *)sp2BC)[0])[temp_r10_2]) && ((s32) M2C_FIELD(var_r7_9, s32 *, 0x1A8) == temp_r10_2)) {
                                M2C_FIELD(var_r7_9, s32 *, 0x1A8) = (s32) -temp_r10_2;
                            }
                            var_r7_9 += 4;
                            var_r12_7 += 1;
                        }
                    }
                    var_r11_4 += 1;
                    var_ctr_14 -= 1;
                } while (var_ctr_14 != 0);
            }
        }
        var_r6_3 += 1;
        var_r4_4 += 4;
    } while (var_r6_3 < 0x10);
    var_r23 = 0;
    var_r15_7 = arg0;
    do {
        temp_r4_12 = M2C_FIELD(var_r15_7, s32 *, 0x68);
        if ((temp_r4_12 > 0) && ((s32) M2C_FIELD(var_r15_7, s32 *, 0x28) == 0)) {
            if (temp_r4_12 <= 0) {
                var_r29 = 0;
            } else if (var_r23 == 0) {
                temp_r5_8 = M2C_FIELD(arg0, u32 *, 8);
                temp_r6_3 = temp_r5_8 - 0x20;
                temp_r4_13 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6_3 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_8));
                if (temp_r4_13 <= 0) {
                    var_r29 = 1;
                } else {
                    var_r29 = ((u32) (temp_r4_13 + (temp_r5_8 - 0x21)) / temp_r6_3) + 1;
                }
            } else {
                temp_r5_9 = M2C_FIELD(arg0, u32 *, 8);
                var_r29 = (u32) (temp_r4_12 + (temp_r5_9 - 0x21)) / (u32) (temp_r5_9 - 0x20);
            }
            if (var_r23 >= 0x10) {
                var_r28 = 0;
            } else if (var_r23 == 0) {
                var_r28 = 0;
            } else {
                temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x68);
                var_r28 = 1;
                temp_cr0_gt_3 = temp_r0_9 > 0;
                if (temp_cr0_gt_3 != 0) {
                    if (temp_cr0_gt_3 == 0) {
                        var_r28 = 0;
                    } else {
                        temp_r5_10 = M2C_FIELD(arg0, u32 *, 8);
                        temp_r6_4 = temp_r5_10 - 0x20;
                        temp_r4_14 = temp_r0_9 - (temp_r6_4 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_10));
                        if (temp_r4_14 <= 0) {

                        } else {
                            var_r28 = ((u32) (temp_r4_14 + (temp_r5_10 - 0x21)) / temp_r6_4) + 1;
                        }
                    }
                }
                var_r6_4 = (unsigned char *)(((s32)arg0) + 4);
                var_r5_2 = 1;
                var_ctr_15 = var_r23 - 1;
                if (var_r23 > 1) {
                    do {
                        temp_r7_7 = M2C_FIELD(var_r6_4, s32 *, 0x68);
                        if (temp_r7_7 <= 0) {
                            var_r3_4 = 0;
                        } else if (var_r5_2 == 0) {
                            temp_r7_8 = M2C_FIELD(arg0, u32 *, 8);
                            temp_r8_4 = temp_r7_8 - 0x20;
                            temp_r4_15 = temp_r0_9 - (temp_r8_4 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_8));
                            if (temp_r4_15 <= 0) {
                                var_r3_4 = 1;
                            } else {
                                var_r3_4 = ((u32) (temp_r4_15 + (temp_r7_8 - 0x21)) / temp_r8_4) + 1;
                            }
                        } else {
                            temp_r3_3 = M2C_FIELD(arg0, u32 *, 8);
                            var_r3_4 = (u32) (temp_r7_7 + (temp_r3_3 - 0x21)) / (u32) (temp_r3_3 - 0x20);
                        }
                        var_r28 += var_r3_4;
                        var_r6_4 += 4;
                        var_r5_2 += 1;
                        var_ctr_15 -= 1;
                    } while (var_ctr_15 != 0);
                }
            }
            var_r24 = 0;
            while (1) {
                if (var_r24 < (s32) var_r29) {
                    temp_r25 = var_r28 + var_r24;
                    temp_r0_10 = (&((s32 *)sp2BC)[0])[temp_r25];
                    if (temp_r0_10 >= 0) {
                        var_r27 = (unsigned char *)(((s32)arg0) + 4);
                        var_r20 = -1;
                        temp_r21 = *(((u8 *)arg0) + ((temp_r0_10 * 4) + 0x2A8));
                        var_r22 = 1;
                        while (1) {
                            var_r4_5 = M2C_FIELD(arg0, s32 *, 0x498);
                            if (var_r22 <= var_r4_5) {
                                if ((var_r22 != (s32) (&((s32 *)sp2BC)[0])[temp_r25]) && ((s32) M2C_FIELD(var_r27, s32 *, 0x1A8) == temp_r25)) {
                                    if (var_r20 < 0) {
                                        var_r20 = var_r22;
                                    } else {
                                        temp_r4_16 = M2C_FIELD(arg0, u32 *, 8);
                                        if (var_r22 == 0) {
                                            var_r0_3 = -0x101;
                                        } else {
                                            M2C_FIELD(sp98, s32 *, 0x0) = 1;
                                            M2C_FIELD(sp98, u8* *, 0x4) = arg0;
                                            M2C_FIELD(sp98, s32 *, 0xC) = var_r22;
                                            M2C_FIELD(sp98, s32 *, 0x10) = 0xFFFF;
                                            M2C_FIELD(sp98, s32 *, 0x14) = 0;
                                            M2C_FIELD(sp98, s32 *, 0x18) = 0;
                                            M2C_FIELD(sp98, s32 *, 0x20) = 0;
                                            M2C_FIELD(sp98, s32 *, 0x1C) = temp_r4_16 * (var_r22 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_16 + 0x2F) / temp_r4_16) - 1));
                                            M2C_FIELD(sp98, s32 *, 0x8) = var_r23;
                                            OSDisableInterrupts(0xFFFFU, 1U);
                                            temp_r17_2 = lbl_80350EF0;
                                            temp_r16_2 = lbl_80350EF4;
                                            temp_r18 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                            OSRestoreInterrupts(lbl_803477C0);
                                            if ((temp_r16_2 != 2) && ((s32) lbl_80350EEC == temp_r17_2) && ((temp_r16_2 != 0) || ((s32) lbl_80350EEC != temp_r17_2) || (temp_r18 != 0))) {
                                                var_r0_3 = -0x109;
                                            } else {
                                                temp_r7_9 = lbl_80350EEC + 1;
                                                temp_r7_10 = temp_r7_9 >> 0x1FU;
                                                temp_r6_5 = (temp_r7_9 << 0x19) - temp_r7_10;
                                                temp_r3_4 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                                lbl_80350EEC = ((temp_r6_5 << 7) | (temp_r6_5 >> 0x19U)) + temp_r7_10;
                                                memcpy((void *)(temp_r3_4), (const void *)(sp98), (unsigned long)(0x24));
                                                if (temp_r16_2 == 2) {
                                                    lbl_80350EF4 = 0;
                                                }
                                                var_r0_3 = 0;
                                            }
                                        }
                                        if ((var_r0_3 < 0) && (var_r30 == 0)) {
                                            var_r30 = -0x10B;
                                        }
                                        M2C_FIELD(var_r27, s32 *, 0x1A8) = -0x7FFF;
                                        M2C_FIELD(var_r27, s32 *, 0x2A8) = 0;
                                    }
                                }
                                var_r27 += 4;
                                var_r22 += 1;
                                continue;
                            }
                            break;
                        }
                        if (var_r20 == -1) {
                            var_r3_5 = (unsigned char *)(((s32)arg0) + (var_r4_5 * 4));
                            var_ctr_16 = var_r4_5;
                            if (var_r4_5 > 0) {
                                while (1) {
                                    if ((s32) M2C_FIELD(var_r3_5, s32 *, 0x1A8) < 0) {
                                        var_r20 = var_r4_5;
                                    } else {
                                        var_r3_5 -= 4;
                                        var_r4_5 -= 1;
                                        var_ctr_16 -= 1;
                                        if (var_ctr_16 != 0) {
                                            continue;
                                        }
                                    }
                                    break;
                                }
                            }
                            if (var_r20 >= 0) {
                                temp_r4_17 = (&((s32 *)sp2BC)[0])[temp_r25];
                                if ((temp_r4_17 == 0) || (var_r20 == 0)) {
                                    var_r0_4 = -0x101;
                                } else {
                                    temp_r5_11 = M2C_FIELD(arg0, u32 *, 8);
                                    M2C_FIELD(sp74, s32 *, 0x0) = 0xF;
                                    temp_r3_5 = (u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r5_11 + 0x2F) / temp_r5_11;
                                    M2C_FIELD(sp74, u8* *, 0x4) = arg0;
                                    M2C_FIELD(sp74, s32 *, 0xC) = temp_r4_17;
                                    M2C_FIELD(sp74, s32 *, 0x1C) = temp_r5_11 * (temp_r4_17 + (temp_r3_5 - 1));
                                    OSDisableInterrupts(temp_r3_5, temp_r5_11);
                                    temp_r16_3 = lbl_80350EF0;
                                    temp_r17_3 = lbl_80350EF4;
                                    temp_r18_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                    OSRestoreInterrupts(lbl_803477C0);
                                    if ((temp_r17_3 != 2) && ((s32) lbl_80350EEC == temp_r16_3) && ((temp_r17_3 != 0) || ((s32) lbl_80350EEC != temp_r16_3) || (temp_r18_2 != 0))) {
                                        var_r0_4 = -0x109;
                                    } else {
                                        temp_r7_11 = lbl_80350EEC + 1;
                                        temp_r7_12 = temp_r7_11 >> 0x1FU;
                                        temp_r6_6 = (temp_r7_11 << 0x19) - temp_r7_12;
                                        temp_r3_6 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                        lbl_80350EEC = ((temp_r6_6 << 7) | (temp_r6_6 >> 0x19U)) + temp_r7_12;
                                        memcpy((void *)(temp_r3_6), (const void *)(sp74), (unsigned long)(0x24));
                                        switch (temp_r17_3) {
                                        case 2:
                                                lbl_80350EF4 = 0;
                                            break;
                                        }
                                        var_r0_4 = 0;
                                    }
                                    if (var_r0_4 < 0) {

                                    } else {
                                        temp_r4_18 = M2C_FIELD(arg0, u32 *, 8);
                                        temp_r3_7 = (u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_18 + 0x2F) / temp_r4_18;
                                        M2C_FIELD(sp50, s32 *, 0x0) = 0x10;
                                        M2C_FIELD(sp50, u8* *, 0x4) = arg0;
                                        M2C_FIELD(sp50, s32 *, 0xC) = var_r20;
                                        M2C_FIELD(sp50, s32 *, 0x10) = temp_r25;
                                        M2C_FIELD(sp50, s32 *, 0x14) = temp_r21;
                                        M2C_FIELD(sp50, s32 *, 0x1C) = temp_r4_18 * (var_r20 + (temp_r3_7 - 1));
                                        OSDisableInterrupts(temp_r3_7, temp_r4_18);
                                        temp_r16_4 = lbl_80350EF0;
                                        temp_r17_4 = lbl_80350EF4;
                                        temp_r18_3 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                        OSRestoreInterrupts(lbl_803477C0);
                                        if ((temp_r17_4 != 2) && ((s32) lbl_80350EEC == temp_r16_4) && ((temp_r17_4 != 0) || ((s32) lbl_80350EEC != temp_r16_4) || (temp_r18_3 != 0))) {
                                            var_r0_4 = -0x109;
                                        } else {
                                            temp_r7_13 = lbl_80350EEC + 1;
                                            temp_r7_14 = temp_r7_13 >> 0x1FU;
                                            temp_r6_7 = (temp_r7_13 << 0x19) - temp_r7_14;
                                            temp_r3_8 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                            lbl_80350EEC = ((temp_r6_7 << 7) | (temp_r6_7 >> 0x19U)) + temp_r7_14;
                                            memcpy((void *)(temp_r3_8), (const void *)(sp50), (unsigned long)(0x24));
                                            if (temp_r17_4 == 2) {
                                                lbl_80350EF4 = 0;
                                            }
                                            var_r0_4 = 0;
                                        }
                                    }
                                }
                                if ((var_r0_4 < 0) && ((var_r30 == 0) || (var_r30 == -0x10B))) {
                                    var_r30 = -0x102;
                                }
                            }
                        } else if (0 /* draft: did not compile */) {
                            temp_r4_19 = (&((s32 *)sp2BC)[0])[temp_r25];
                            if ((temp_r4_19 == 0) || (var_r20 == 0)) {
                                var_r0_5 = -0x101;
                            } else {
                                temp_r5_12 = M2C_FIELD(arg0, u32 *, 8);
                                M2C_FIELD(sp2C, s32 *, 0x0) = 0xF;
                                temp_r3_9 = (u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r5_12 + 0x2F) / temp_r5_12;
                                M2C_FIELD(sp2C, u8* *, 0x4) = arg0;
                                M2C_FIELD(sp2C, s32 *, 0xC) = temp_r4_19;
                                M2C_FIELD(sp2C, s32 *, 0x1C) = temp_r5_12 * (temp_r4_19 + (temp_r3_9 - 1));
                                OSDisableInterrupts(temp_r3_9, temp_r5_12);
                                temp_r16_5 = lbl_80350EF0;
                                temp_r17_5 = lbl_80350EF4;
                                temp_r18_4 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                OSRestoreInterrupts(lbl_803477C0);
                                if ((temp_r17_5 != 2) && ((s32) lbl_80350EEC == temp_r16_5) && ((temp_r17_5 != 0) || ((s32) lbl_80350EEC != temp_r16_5) || (temp_r18_4 != 0))) {
                                    var_r0_5 = -0x109;
                                } else {
                                    temp_r7_15 = lbl_80350EEC + 1;
                                    temp_r7_16 = temp_r7_15 >> 0x1FU;
                                    temp_r6_8 = (temp_r7_15 << 0x19) - temp_r7_16;
                                    temp_r3_10 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                    lbl_80350EEC = ((temp_r6_8 << 7) | (temp_r6_8 >> 0x19U)) + temp_r7_16;
                                    memcpy((void *)(temp_r3_10), (const void *)(sp2C), (unsigned long)(0x24));
                                    if (temp_r17_5 == 2) {
                                        lbl_80350EF4 = 0;
                                    }
                                    var_r0_5 = 0;
                                }
                                if (var_r0_5 < 0) {

                                } else {
                                    temp_r4_20 = M2C_FIELD(arg0, u32 *, 8);
                                    M2C_FIELD(sp8, s32 *, 0x0) = 0x10;
                                    temp_r3_11 = (u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_20 + 0x2F) / temp_r4_20;
                                    M2C_FIELD(sp8, u8* *, 0x4) = arg0;
                                    M2C_FIELD(sp8, s32 *, 0xC) = var_r20;
                                    M2C_FIELD(sp8, s32 *, 0x10) = temp_r25;
                                    M2C_FIELD(sp8, s32 *, 0x14) = temp_r21;
                                    M2C_FIELD(sp8, s32 *, 0x1C) = temp_r4_20 * (var_r20 + (temp_r3_11 - 1));
                                    OSDisableInterrupts(temp_r3_11, temp_r4_20);
                                    temp_r16_6 = lbl_80350EF0;
                                    temp_r17_6 = lbl_80350EF4;
                                    temp_r18_5 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                    OSRestoreInterrupts(lbl_803477C0);
                                    if ((temp_r17_6 != 2) && ((s32) lbl_80350EEC == temp_r16_6) && ((temp_r17_6 != 0) || ((s32) lbl_80350EEC != temp_r16_6) || (temp_r18_5 != 0))) {
                                        var_r0_5 = -0x109;
                                    } else {
                                        temp_r7_17 = lbl_80350EEC + 1;
                                        temp_r7_18 = temp_r7_17 >> 0x1FU;
                                        temp_r6_9 = (temp_r7_17 << 0x19) - temp_r7_18;
                                        temp_r3_12 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                        lbl_80350EEC = ((temp_r6_9 << 7) | (temp_r6_9 >> 0x19U)) + temp_r7_18;
                                        memcpy((void *)(temp_r3_12), (const void *)(sp8), (unsigned long)(0x24));
                                        if (temp_r17_6 == 2) {
                                            lbl_80350EF4 = 0;
                                        }
                                        var_r0_5 = 0;
                                    }
                                }
                            }
                            if ((var_r0_5 < 0) && ((var_r30 == 0) || (var_r30 == -0x10B))) {
                                var_r30 = -0x102;
                            }
                        }
                    }
                    var_r24 += 1;
                    continue;
                }
                break;
            }
        }
        var_r23 += 1;
        var_r15_7 += 4;
    } while (var_r23 < 0x10);
    return var_r30;
}

s32 fn_8013D0F4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0) {
    s32 sp2C[3];
    s32 sp8[9];
    s32 temp_r27;
    s32 temp_r27_2;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r31;
    s32 var_r3;
    s32 var_r6;
    u32 temp_r0;
    u32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u8 *temp_r3;
    u8 *temp_r3_2;
    s32 temp_r31_2;

    sp2C[1] = arg0;
    lbl_80350ED8 = lbl_80350EEC;
    sp2C[0] = 0xC;
    sp2C[2] = arg1;
    OSDisableInterrupts(lbl_80350EEC);
    temp_r27 = lbl_80350EF0;
    temp_r31 = lbl_80350EF4;
    temp_r28 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
    OSRestoreInterrupts(lbl_803477C0);
    if ((temp_r31 == 2) || ((s32) lbl_80350EEC != temp_r27) || ((temp_r31 == 0) && ((s32) lbl_80350EEC == temp_r27) && (temp_r28 == 0))) {
        temp_r7 = lbl_80350EEC + 1;
        temp_r7_2 = temp_r7 >> 0x1FU;
        temp_r6 = (temp_r7 << 0x19) - temp_r7_2;
        temp_r3 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
        lbl_80350EEC = ((temp_r6 << 7) | (temp_r6 >> 0x19U)) + temp_r7_2;
        memcpy((void *)(temp_r3), (const void *)(sp2C), (unsigned long)(0x24));
        if (temp_r31 == 2) {
            lbl_80350EF4 = 0;
        }
    }
    sp8[1] = arg0;
    sp8[0] = 0x11;
    OSDisableInterrupts();
    temp_r28_2 = lbl_80350EF0;
    temp_r31_2 = lbl_80350EF4;
    temp_r27_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
    OSRestoreInterrupts(lbl_803477C0);
    if ((temp_r31_2 != 2) && ((s32) lbl_80350EEC == temp_r28_2) && ((temp_r31_2 != 0) || ((s32) lbl_80350EEC != temp_r28_2) || (temp_r27_2 != 0))) {
        var_r3 = -0x109;
    } else {
        temp_r7_3 = lbl_80350EEC + 1;
        temp_r7_4 = temp_r7_3 >> 0x1FU;
        temp_r6_2 = (temp_r7_3 << 0x19) - temp_r7_4;
        temp_r3_2 = (u8 *)lbl_803477C0;
        temp_r3_2 += (lbl_80350EEC * 0x24);
        lbl_80350EEC = ((temp_r6_2 << 7) | (temp_r6_2 >> 0x19U)) + temp_r7_4;
        memcpy((void *)(temp_r3_2), (const void *)(sp8), (unsigned long)(0x24));
        if (temp_r31_2 == 2) {
            lbl_80350EF4 = 0;
        }
        var_r3 = 0;
    }
    if (var_r3 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r6 = lbl_80350ED8;
            while (var_r6 != (s32) lbl_80350EEC) {
                temp_r4 = var_r6 + 1;
                temp_r4_2 = temp_r4 >> 0x1FU;
                temp_r0 = (temp_r4 << 0x19) - temp_r4_2;
                *((u8 *)lbl_803477C0 + (var_r6 * 0x24)) = 0;
                var_r6 = ((temp_r0 << 7) | (temp_r0 >> 0x19U)) + temp_r4_2;
            }
            lbl_80350EEC = lbl_80350ED8;
            return var_r3;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return var_r3;
    }
    M2C_FIELD(lbl_803489C0, s32 *, 0) = 5;
    var_r3 = 0;
    M2C_FIELD(lbl_803489C0, s32 *, 4) = arg0;
    M2C_FIELD(lbl_803489C0, s32 *, 8) = arg2;
    M2C_FIELD(lbl_803489C0, s32 *, 0xC) = 0;
    lbl_80350ED8 = -1;
    return var_r3;
}

s32 fn_8013D328(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 sp74;
    s32 sp50[9];
    s32 sp2C[9];
    s32 sp8[9];
    s32 *var_r28;
    s32 *var_r3_4;
    s32 *var_r6_2;
    s32 *var_r6_3;
    s32 temp_cr0_gt;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r19;
    s32 temp_r19_2;
    s32 temp_r19_4;
    s32 temp_r19_5;
    s32 temp_r20;
    s32 temp_r20_2;
    s32 temp_r20_3;
    s32 temp_r20_4;
    s32 temp_r20_5;
    s32 temp_r21;
    s32 temp_r21_2;
    s32 temp_r21_3;
    s32 temp_r21_4;
    s32 temp_r21_5;
    s32 temp_r22;
    s32 temp_r22_2;
    s32 temp_r22_3;
    u32 temp_r23;
    u32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r5_4;
    s32 temp_r7;
    s32 temp_r7_3;
    s32 var_ctr;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_r16;
    s32 var_r18;
    s32 var_r19;
    s32 var_r19_2;
    s32 var_r19_3;
    s32 var_r19_4;
    s32 var_r19_5;
    s32 var_r23;
    s32 var_r25;
    s32 var_r27;
    s32 var_r29;
    s32 var_r3;
    s32 var_r3_3;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6_4;
    s32 var_r6_5;
    s32 var_r6_6;
    s32 var_r6_7;
    s32 var_r7;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r19_3;
    u32 temp_r23_2;
    u32 temp_r3_2;
    u32 temp_r3_5;
    u32 temp_r3_8;
    u32 temp_r4_11;
    u32 temp_r4_12;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r4_8;
    u32 temp_r4_9;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_5;
    u32 temp_r5_6;
    u32 temp_r5_7;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 temp_r6_5;
    u32 temp_r7_2;
    u32 temp_r7_4;
    u32 temp_r7_5;
    u32 temp_r7_6;
    u32 temp_r7_7;
    u32 temp_r7_8;
    u32 temp_r7_9;
    u32 temp_r8;
    u32 var_ctr_2;
    u32 var_ctr_5;
    u32 var_r24;
    u32 var_r3_2;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_9;
    u8 *var_r30;
    u8 *var_r4;
    u8 *var_r6;

    var_r18 = 0;
    if (arg3 == 0) {
        OSDisableInterrupts();
        temp_r19 = lbl_80350EF4 == 1;
        OSRestoreInterrupts();
        if (temp_r19 != 0) {
            return -0x108;
        }
    }
    if (arg1 >= 0x10) {
        var_r19 = 0;
    } else if (arg1 == 0) {
        var_r19 = 0;
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
        var_r19 = 1;
        temp_cr0_gt = temp_r0 > 0;
        if (temp_cr0_gt != 0) {
            if (temp_cr0_gt == 0) {
                var_r19 = 0;
            } else {
                temp_r5 = M2C_FIELD(arg0, u32 *, 8);
                temp_r6 = temp_r5 - 0x20;
                temp_r4 = temp_r0 - (temp_r6 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5));
                if (temp_r4 <= 0) {

                } else {
                    var_r19 = ((u32) (temp_r4 + (temp_r5 - 0x21)) / temp_r6) + 1;
                }
            }
        }
        var_r6 = (unsigned char *)(((s32)arg0) + 4);
        var_r5 = 1;
        var_ctr = arg1 - 1;
        if (arg1 > 1) {
            do {
                temp_r7 = M2C_FIELD(var_r6, s32 *, 0x68);
                if (temp_r7 <= 0) {
                    var_r3_2 = 0;
                } else if (var_r5 == 0) {
                    temp_r7_2 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r8 = temp_r7_2 - 0x20;
                    temp_r4_2 = temp_r0 - (temp_r8 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_2));
                    if (temp_r4_2 <= 0) {
                        var_r3_2 = 1;
                    } else {
                        var_r3_2 = ((u32) (temp_r4_2 + (temp_r7_2 - 0x21)) / temp_r8) + 1;
                    }
                } else {
                    temp_r3_2 = M2C_FIELD(arg0, u32 *, 8);
                    var_r3_2 = (u32) (temp_r7 + (temp_r3_2 - 0x21)) / (u32) (temp_r3_2 - 0x20);
                }
                var_r19 += var_r3_2;
                var_r6 += 4;
                var_r5 += 1;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
    }
    temp_r4_3 = M2C_FIELD((((s32)arg0) + (arg1 * 4)), s32 *, 0x68);
    if (temp_r4_3 <= 0) {
        var_r24 = 0;
    } else if (arg1 == 0) {
        temp_r5_2 = M2C_FIELD(arg0, u32 *, 8);
        temp_r6_2 = temp_r5_2 - 0x20;
        temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_2));
        if (temp_r4_4 <= 0) {
            var_r24 = 1;
        } else {
            var_r24 = ((u32) (temp_r4_4 + (temp_r5_2 - 0x21)) / temp_r6_2) + 1;
        }
    } else {
        temp_r5_3 = M2C_FIELD(arg0, u32 *, 8);
        var_r24 = (u32) (temp_r4_3 + (temp_r5_3 - 0x21)) / (u32) (temp_r5_3 - 0x20);
    }
    temp_r3_3 = fn_80139DA8(arg0);
    var_r7 = 0;
    if ((s32) var_r24 > 0) {
        temp_r5_4 = var_r24 - 8;
        if ((s32) var_r24 > 8) {
            var_r6_2 = &((s32 *)sp74)[0];
            var_ctr_2 = (u32) (temp_r5_4 + 7) >> 3U;
            if (temp_r5_4 > 0) {
                do {
                    M2C_FIELD(var_r6_2, s32 *, 0) = -1;
                    var_r7 += 8;
                    M2C_FIELD(var_r6_2, s32 *, 4) = -1;
                    M2C_FIELD(var_r6_2, s32 *, 8) = -1;
                    M2C_FIELD(var_r6_2, s32 *, 0xC) = -1;
                    M2C_FIELD(var_r6_2, s32 *, 0x10) = -1;
                    M2C_FIELD(var_r6_2, s32 *, 0x14) = -1;
                    M2C_FIELD(var_r6_2, s32 *, 0x18) = -1;
                    M2C_FIELD(var_r6_2, s32 *, 0x1C) = -1;
                    var_r6_2 += 0x20;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        var_r6_3 = &(&((s32 *)sp74)[0])[var_r7];
        var_ctr_3 = var_r24 - var_r7;
        if (var_r7 < (s32) var_r24) {
            do {
                *var_r6_3 = -1;
                var_r6_3 += 4;
                var_ctr_3 -= 1;
            } while (var_ctr_3 != 0);
        }
    }
    var_r4 = (unsigned char *)(((s32)arg0) + 4);
    var_r6_4 = -1;
    var_r5_2 = 1;
    var_ctr_4 = temp_r3_3;
    if (temp_r3_3 >= 1) {
        do {
            temp_r7_3 = M2C_FIELD(var_r4, s32 *, 0x1A8) - var_r19;
            if ((temp_r7_3 >= 0) && (temp_r7_3 < (s32) var_r24)) {
                if (var_r6_4 < 0) {
                    var_r6_4 = M2C_FIELD(var_r4, s32 *, 0x2A8);
                } else {
                    temp_r0_2 = M2C_FIELD(var_r4, s32 *, 0x2A8);
                    if (var_r6_4 != temp_r0_2) {
                        var_r18 = -0x104;
                    }
                    if (var_r6_4 < 0) {
                        var_r3_3 = -1;
                    } else if (temp_r0_2 < 0) {
                        var_r3_3 = 1;
                    } else if ((var_r6_4 == 0) && (temp_r0_2 == 0xFF)) {
                        var_r3_3 = 1;
                    } else if ((var_r6_4 == 0xFF) && (temp_r0_2 == 0)) {
                        var_r3_3 = -1;
                    } else {
                        var_r3_3 = var_r6_4 - temp_r0_2;
                        if (var_r3_3 > 0x80) {
                            var_r3_3 = -1;
                        } else if (var_r3_3 < -0x80) {
                            var_r3_3 = 1;
                        }
                    }
                    if (var_r3_3 > 0) {
                        var_r6_4 = temp_r0_2;
                    }
                }
                (&((s32 *)sp74)[0])[temp_r7_3] = var_r5_2;
            }
            var_r4 += 4;
            var_r5_2 += 1;
            var_ctr_4 -= 1;
        } while (var_ctr_4 != 0);
    }
    if ((arg1 == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1A8) == 0)) {
        ((s32 *)sp74)[0] = 0;
        if ((var_r6_4 >= 0) && (var_r6_4 != (s32) M2C_FIELD(arg0, s32 *, 0x2A8))) {
            var_r18 = -0x104;
        }
    }
    var_r28 = &((s32 *)sp74)[0];
    var_r3_4 = var_r28;
    var_ctr_5 = var_r24;
    if ((s32) var_r24 > 0) {
        while (1) {
            if ((s32) *var_r3_4 < 0) {
                var_r18 = -0x103;
            } else {
                var_r3_4 += 4;
                var_ctr_5 -= 1;
                if (var_ctr_5 != 0) {
                    continue;
                }
            }
            break;
        }
    }
    if (var_r18 != 0) {
        return var_r18;
    }
    if (arg3 != 0) {
        lbl_80350ED8 = lbl_80350EEC;
        goto block_79;
    }
    temp_r23 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r19_2 = 0;
    temp_r22 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        temp_r3 = CARDFastOpen(temp_r22, temp_r23);
        if (temp_r3 == -1) {
            var_r19_2 += 1;
            if (var_r19_2 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3 < 0) {
        return temp_r3;
    }
block_79:
    var_r30 = arg2;
    var_r29 = temp_r4_3;
    var_r27 = 0;
loop_177:
    if ((var_r27 >= (s32) var_r24) || (var_r29 <= 0)) {
        if (arg3 == 0) {
            var_r16 = 0;
            while (1) {
                temp_r3_4 = CARDClose((void *)(((s32)arg0) + 0xC));
                if (temp_r3_4 == -1) {
                    var_r16 += 1;
                    if (var_r16 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (temp_r3_4 < 0) {
                return -0x10B;
            }
            goto block_186;
        }
        M2C_FIELD(lbl_803489C0, s32 *, 0) = 1;
        M2C_FIELD(lbl_803489C0, u8 **, 4) = arg0;
        M2C_FIELD(lbl_803489C0, s32 *, 8) = arg4;
        M2C_FIELD(lbl_803489C0, s32 *, 0xC) = arg1;
        lbl_80350ED8 = -1;
block_186:
        var_r3 = var_r18;
        /* Duplicate return node #187. Try simplifying control flow for better match */
        return var_r3;
    }
    if ((arg1 == 0) && (var_r27 == 0)) {
        temp_r5_5 = M2C_FIELD(arg0, u32 *, 8);
        var_r25 = (temp_r5_5 - 0x20) - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_5);
    } else {
        var_r25 = M2C_FIELD(arg0, u32 *, 8) - 0x20;
    }
    if (var_r29 > var_r25) {
        temp_r20 = *var_r28;
        if (temp_r20 >= 0) {
            if (arg3 != 0) {
                temp_r5_6 = M2C_FIELD(arg0, u32 *, 8);
                temp_r4_5 = M2C_FIELD(arg0, s32 *, 0x24) + temp_r5_6;
                M2C_FIELD(sp50, s32 *, 0x0) = 2;
                temp_r3_5 = (u32) (temp_r4_5 + 0x2F) / temp_r5_6;
                M2C_FIELD(sp50, u8* *, 0x4) = arg0;
                M2C_FIELD(sp50, s32 *, 0x10) = temp_r20;
                M2C_FIELD(sp50, s32 *, 0x14) = 0;
                M2C_FIELD(sp50, u8* *, 0x18) = var_r30;
                M2C_FIELD(sp50, s32 *, 0x20) = var_r25;
                M2C_FIELD(sp50, s32 *, 0x1C) = temp_r5_6 * (temp_r20 + (temp_r3_5 - 1));
                OSDisableInterrupts(temp_r3_5, temp_r4_5, temp_r5_6);
                temp_r19_2 = lbl_80350EF0;
                temp_r20_2 = lbl_80350EF4;
                temp_r21 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts();
                if ((temp_r20_2 != 2) && ((s32) lbl_80350EEC == temp_r19_2) && ((temp_r20_2 != 0) || ((s32) lbl_80350EEC != temp_r19_2) || (temp_r21 != 0))) {
                    var_r3 = -0x109;
                } else {
                    temp_r7_4 = lbl_80350EEC + 1;
                    temp_r7_5 = temp_r7_4 >> 0x1FU;
                    temp_r6_3 = (temp_r7_4 << 0x19) - temp_r7_5;
                    temp_r3_6 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_3 << 7) | (temp_r6_3 >> 0x19U)) + temp_r7_5;
                    memcpy((void *)(temp_r3_6), (const void *)(sp50), (unsigned long)(0x24));
                    if (temp_r20_2 == 2) {
                        lbl_80350EF4 = 0;
                    }
                    var_r3 = 0;
                }
                if (var_r3 < 0) {
                    if ((s32) lbl_80350ED8 >= 0) {
                        var_r6_5 = lbl_80350ED8;
                        while (var_r6_5 != (s32) lbl_80350EEC) {
                            temp_r4_6 = var_r6_5 + 1;
                            temp_r4_7 = temp_r4_6 >> 0x1FU;
                            temp_r0_3 = (temp_r4_6 << 0x19) - temp_r4_7;
                            *((u8 *)lbl_803477C0 + (var_r6_5 * 0x24)) = 0;
                            var_r6_5 = ((temp_r0_3 << 7) | (temp_r0_3 >> 0x19U)) + temp_r4_7;
                        }
                        lbl_80350EEC = lbl_80350ED8;
                        return var_r3;
                    }
                    /* Duplicate return node #187. Try simplifying control flow for better match */
                    return var_r3;
                }
                goto block_139;
            }
            temp_r19_3 = M2C_FIELD(arg0, u32 *, 8);
            var_r23 = 0;
            temp_r22_2 = M2C_FIELD(arg0, s32 *, 0);
            temp_r21_2 = temp_r19_3 * (temp_r20 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r19_3 + 0x2F) / temp_r19_3) - 1));
            while (1) {
                var_r3_5 = fn_800DD678((void *)(((s32)arg0) + 0xC), temp_r22_2, temp_r19_3, temp_r21_2);
                if (var_r3_5 == -1) {
                    var_r23 += 1;
                    if (var_r23 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (var_r3_5 < 0) {

            } else {
                if (temp_r20 == 0) {
                    var_r19_3 = (M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % M2C_FIELD(arg0, u32 *, 8);
                } else {
                    var_r19_3 = 0;
                }
                if (fn_80145D18(M2C_FIELD(arg0, s32 *, 0) + var_r19_3, M2C_FIELD(arg0, u32 *, 8) - var_r19_3) < 0) {
                    var_r3_5 = -0x105;
                } else {
                    if ((var_r25 != 0) && (var_r30 != NULL)) {
                        memcpy(var_r30, (const void *)(var_r19_3 + M2C_FIELD(arg0, s32 *, 0) + 0x20), var_r25);
                    }
                    var_r3_5 = 0;
                }
            }
            if (var_r3_5 < 0) {
                if (var_r3_5 == -0x105) {
                    var_r18 = -0x103;
                } else {
                    var_r18 = -0x103;
                }
            }
            goto block_139;
        }
        if (arg3 != 0) {
            if (var_r25 == 0) {
                var_r3 = 0;
            } else {
                M2C_FIELD(sp2C, s32 *, 0x0) = 4;
                M2C_FIELD(sp2C, u8* *, 0x4) = arg0;
                M2C_FIELD(sp2C, s32 *, 0x10) = 0;
                M2C_FIELD(sp2C, s32 *, 0x14) = 0;
                M2C_FIELD(sp2C, u8* *, 0x18) = var_r30;
                M2C_FIELD(sp2C, s32 *, 0x20) = var_r25;
                M2C_FIELD(sp2C, s32 *, 0x1C) = 0;
                M2C_FIELD(sp2C, s32 *, 0x8) = 0;
                OSDisableInterrupts();
                temp_r19_4 = lbl_80350EF0;
                temp_r20_3 = lbl_80350EF4;
                temp_r21_3 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts();
                if ((temp_r20_3 != 2) && ((s32) lbl_80350EEC == temp_r19_4) && ((temp_r20_3 != 0) || ((s32) lbl_80350EEC != temp_r19_4) || (temp_r21_3 != 0))) {
                    var_r3 = -0x109;
                } else {
                    temp_r7_6 = lbl_80350EEC + 1;
                    temp_r7_7 = temp_r7_6 >> 0x1FU;
                    temp_r6_4 = (temp_r7_6 << 0x19) - temp_r7_7;
                    temp_r3_7 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_4 << 7) | (temp_r6_4 >> 0x19U)) + temp_r7_7;
                    memcpy((void *)(temp_r3_7), (const void *)(sp2C), (unsigned long)(0x24));
                    if (temp_r20_3 == 2) {
                        lbl_80350EF4 = 0;
                    }
                    var_r3 = 0;
                }
            }
            if (var_r3 < 0) {
                if ((s32) lbl_80350ED8 >= 0) {
                    var_r6_6 = lbl_80350ED8;
                    while (var_r6_6 != (s32) lbl_80350EEC) {
                        temp_r4_8 = var_r6_6 + 1;
                        temp_r4_9 = temp_r4_8 >> 0x1FU;
                        temp_r0_4 = (temp_r4_8 << 0x19) - temp_r4_9;
                        *((u8 *)lbl_803477C0 + (var_r6_6 * 0x24)) = 0;
                        var_r6_6 = ((temp_r0_4 << 7) | (temp_r0_4 >> 0x19U)) + temp_r4_9;
                    }
                    lbl_80350EEC = lbl_80350ED8;
                    return var_r3;
                }
                /* Duplicate return node #187. Try simplifying control flow for better match */
                return var_r3;
            }
            goto block_139;
        }
        memset(var_r30, 0, var_r25);
block_139:
        var_r29 -= var_r25;
        var_r30 += var_r25;
        goto block_176;
    }
    temp_r22_3 = *var_r28;
    if (temp_r22_3 >= 0) {
        if (arg3 != 0) {
            temp_r5_7 = M2C_FIELD(arg0, u32 *, 8);
            temp_r4_10 = M2C_FIELD(arg0, s32 *, 0x24) + temp_r5_7;
            M2C_FIELD(sp8, s32 *, 0x0) = 2;
            temp_r3_8 = (u32) (temp_r4_10 + 0x2F) / temp_r5_7;
            M2C_FIELD(sp8, u8* *, 0x4) = arg0;
            M2C_FIELD(sp8, s32 *, 0x10) = temp_r22_3;
            M2C_FIELD(sp8, s32 *, 0x14) = 0;
            M2C_FIELD(sp8, u8* *, 0x18) = var_r30;
            M2C_FIELD(sp8, s32 *, 0x20) = var_r29;
            M2C_FIELD(sp8, s32 *, 0x1C) = temp_r5_7 * (temp_r22_3 + (temp_r3_8 - 1));
            OSDisableInterrupts(temp_r3_8, temp_r4_10, temp_r5_7);
            temp_r19_5 = lbl_80350EF0;
            temp_r20_4 = lbl_80350EF4;
            temp_r21_4 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
            OSRestoreInterrupts(lbl_803477C0);
            if ((temp_r20_4 != 2) && ((s32) lbl_80350EEC == temp_r19_5) && ((temp_r20_4 != 0) || ((s32) lbl_80350EEC != temp_r19_5) || (temp_r21_4 != 0))) {
                var_r3 = -0x109;
            } else {
                temp_r7_8 = lbl_80350EEC + 1;
                temp_r7_9 = temp_r7_8 >> 0x1FU;
                temp_r6_5 = (temp_r7_8 << 0x19) - temp_r7_9;
                temp_r3_9 = (u8 *)lbl_803477C0;
                temp_r3_9 += (lbl_80350EEC * 0x24);
                lbl_80350EEC = ((temp_r6_5 << 7) | (temp_r6_5 >> 0x19U)) + temp_r7_9;
                memcpy((void *)(temp_r3_9), (const void *)(sp8), (unsigned long)(0x24));
                if (temp_r20_4 == 2) {
                    lbl_80350EF4 = 0;
                }
                var_r3 = 0;
            }
            if (var_r3 < 0) {
                if ((s32) lbl_80350ED8 >= 0) {
                    var_r6_7 = lbl_80350ED8;
                    while (var_r6_7 != (s32) lbl_80350EEC) {
                        temp_r4_11 = var_r6_7 + 1;
                        temp_r4_12 = temp_r4_11 >> 0x1FU;
                        temp_r0_5 = (temp_r4_11 << 0x19) - temp_r4_12;
                        *((u8 *)lbl_803477C0 + (var_r6_7 * 0x24)) = 0;
                        var_r6_7 = ((temp_r0_5 << 7) | (temp_r0_5 >> 0x19U)) + temp_r4_12;
                    }
                    lbl_80350EEC = lbl_80350ED8;
                    return var_r3;
                }
                return var_r3;
            }
            goto block_175;
        }
        temp_r23_2 = M2C_FIELD(arg0, u32 *, 8);
        var_r19_4 = 0;
        temp_r20_5 = M2C_FIELD(arg0, s32 *, 0);
        temp_r21_5 = temp_r23_2 * (temp_r22_3 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r23_2 + 0x2F) / temp_r23_2) - 1));
        while (1) {
            var_r3_6 = fn_800DD678((void *)(((s32)arg0) + 0xC), temp_r20_5, temp_r23_2, temp_r21_5);
            if (var_r3_6 == -1) {
                var_r19_4 += 1;
                if (var_r19_4 < 0xA) {
                    continue;
                }
            }
            break;
        }
        if (var_r3_6 < 0) {

        } else {
            if (temp_r22_3 == 0) {
                var_r19_5 = (M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % M2C_FIELD(arg0, u32 *, 8);
            } else {
                var_r19_5 = 0;
            }
            if (fn_80145D18(M2C_FIELD(arg0, s32 *, 0) + var_r19_5, M2C_FIELD(arg0, u32 *, 8) - var_r19_5) < 0) {
                var_r3_6 = -0x105;
            } else {
                if ((var_r29 != 0) && (var_r30 != NULL)) {
                    memcpy(var_r30, (const void *)(var_r19_5 + M2C_FIELD(arg0, s32 *, 0) + 0x20), var_r29);
                }
                var_r3_6 = 0;
            }
        }
        if (var_r3_6 < 0) {
            if (var_r3_6 == -0x105) {
                var_r18 = -0x103;
            } else {
                var_r18 = -0x103;
            }
        }
        goto block_175;
    }
block_175:
    var_r29 = 0;
block_176:
    var_r28 += 4;
    var_r27 += 1;
    goto loop_177;
}
