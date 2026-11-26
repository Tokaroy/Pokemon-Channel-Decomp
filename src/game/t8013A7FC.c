/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
s32 CARDFastOpen();
s32 CARDClose();
s32 fn_800DD678();
s32 fn_800DD9F4(void *, void *, u32, s32);
s32 CARDGetStatus(s32, s32, M2C_UNK *);
s32 fn_80139DA8(void *);
s32 fn_8013A4FC(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK HSD_Checksum(void *, u32, M2C_UNK *);
M2C_UNK fn_80145820(void *, u32);
s32 fn_80145D18();
extern s32 lbl_80350EF4;

s32 fn_8013A7FC(void *arg0, M2C_UNK arg_sp0);

s32 fn_8013A7FC(void *arg0, M2C_UNK arg_sp0) {
    s32 spD4;
    s32 sp1D4;
    s32 sp2D4;
    s32 sp98;
    s32 sp88;
    s32 sp9E;
    s32 sp9C;
    s32 sp96;
    s32 sp4D8;
    s32 sp4D4;
    s32 sp3D8[63];
    s32 sp3D4;
    s32 sp68[219];
    s32 sp38[12];
    s32 sp8[12];
    M2C_UNK *var_r18;
    s32 *var_r11;
    s32 *var_r11_2;
    s32 *var_r17_2;
    s32 *var_r18_2;
    s32 *var_r3_6;
    s32 *var_r3_7;
    s32 *var_r4_10;
    s32 *var_r4_11;
    s32 *var_r4_3;
    s32 *var_r4_4;
    s32 *var_r4_5;
    s32 *var_r4_6;
    s32 *var_r4_7;
    s32 *var_r4_8;
    s32 *var_r4_9;
    s32 *var_r5_2;
    s32 *var_r5_3;
    s32 *var_r7_2;
    s32 *var_r7_3;
    s32 *var_r7_4;
    s32 *var_r7_5;
    s32 temp_cr0_gt;
    s32 temp_cr0_gt_2;
    s32 temp_cr0_gt_3;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r10;
    s32 temp_r11_2;
    s32 temp_r11_4;
    s32 temp_r15;
    s32 temp_r16;
    s32 temp_r16_2;
    s32 temp_r16_5;
    s32 temp_r17;
    s32 temp_r17_2;
    s32 temp_r17_3;
    s32 temp_r17_4;
    s32 temp_r17_5;
    s32 temp_r18_2;
    s32 temp_r18_3;
    s32 temp_r20_4;
    s32 temp_r20_8;
    s32 temp_r21;
    s32 temp_r21_2;
    s32 temp_r22;
    s32 temp_r22_4;
    s32 temp_r27;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_13;
    s32 temp_r3_15;
    s32 temp_r3_17;
    s32 temp_r3_18;
    s32 temp_r3_19;
    s32 temp_r3_20;
    s32 temp_r3_21;
    s32 temp_r3_24;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_15;
    s32 temp_r4_16;
    s32 temp_r4_17;
    s32 temp_r4_18;
    s32 temp_r4_19;
    s32 temp_r4_20;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 temp_r5_10;
    s32 temp_r5_14;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_7;
    s32 temp_r7_9;
    s32 temp_r8_2;
    s32 var_ctr_12;
    s32 var_ctr_15;
    s32 var_ctr_17;
    s32 var_ctr_18;
    s32 var_ctr_19;
    s32 var_ctr_20;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_ctr_5;
    s32 var_ctr_7;
    s32 var_ctr_8;
    s32 var_ctr_9;
    s32 var_r0;
    s32 var_r10;
    s32 var_r11_3;
    s32 var_r11_4;
    s32 var_r12;
    s32 var_r12_2;
    s32 var_r15;
    s32 var_r15_10;
    s32 var_r15_11;
    s32 var_r15_12;
    s32 var_r15_13;
    s32 var_r15_14;
    s32 var_r15_2;
    s32 var_r15_3;
    s32 var_r15_4;
    s32 var_r15_5;
    s32 var_r15_6;
    s32 var_r15_7;
    s32 var_r15_9;
    s32 var_r16;
    s32 var_r17;
    s32 var_r17_3;
    s32 var_r17_4;
    s32 var_r19_2;
    s32 var_r19_3;
    s32 var_r19_4;
    s32 var_r19_5;
    s32 var_r19_6;
    s32 var_r19_7;
    s32 var_r21;
    s32 var_r21_2;
    s32 var_r22;
    s32 var_r23;
    s32 var_r26;
    s32 var_r28;
    s32 var_r30;
    s32 var_r3;
    s32 var_r3_11;
    s32 var_r3_12;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_5;
    s32 var_r3_8;
    s32 var_r4;
    s32 var_r4_13;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_5;
    s32 var_r6_6;
    s32 var_r7;
    s32 var_r7_6;
    s32 var_r9_2;
    s32 var_r9_3;
    u32 temp_r10_2;
    u32 temp_r10_3;
    u32 temp_r11;
    u32 temp_r11_3;
    u32 temp_r12;
    u32 temp_r15_2;
    u32 temp_r18;
    u32 temp_r19;
    u32 temp_r20;
    u32 temp_r21_4;
    u32 temp_r21_5;
    u32 temp_r22_2;
    u32 temp_r22_3;
    u32 temp_r3_16;
    u32 temp_r3_22;
    u32 temp_r5;
    u32 temp_r5_11;
    u32 temp_r5_12;
    u32 temp_r5_13;
    u32 temp_r5_2;
    u32 temp_r5_5;
    u32 temp_r5_6;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r7_10;
    u32 temp_r7_4;
    u32 temp_r7_5;
    u32 temp_r7_6;
    u32 temp_r7_8;
    u32 temp_r8;
    u32 temp_r8_3;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 var_ctr;
    u32 var_ctr_10;
    u32 var_ctr_11;
    u32 var_ctr_13;
    u32 var_ctr_14;
    u32 var_ctr_16;
    u32 var_ctr_6;
    u32 var_r0_2;
    u32 var_r16_2;
    u32 var_r3_4;
    u32 var_r3_9;
    u32 var_r5_4;
    u32 var_r7_7;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_4;
    u8 temp_r0_6;
    u8 temp_r3_12;
    u8 temp_r3_8;
    u8 temp_r4_5;
    u8 temp_r4_7;
    u8 *temp_r16_3;
    u8 *temp_r16_4;
    u8 *temp_r19_2;
    u8 *temp_r20_2;
    u8 *temp_r20_3;
    u8 *temp_r20_5;
    u8 *temp_r20_6;
    u8 *temp_r20_7;
    u8 *temp_r20_9;
    u8 *temp_r21_3;
    u8 *temp_r24;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_14;
    u8 *temp_r3_23;
    u8 *temp_r3_7;
    u8 *temp_r4_4;
    u8 *temp_r4_6;
    u8 *temp_r7;
    u8 *var_r10_2;
    u8 *var_r15_8;
    u8 *var_r19;
    u8 *var_r20;
    u8 *var_r3_10;
    u8 *var_r4_12;
    u8 *var_r6_3;
    u8 *var_r6_4;
    u8 *var_r6_7;
    u8 *var_r8;
    u8 *var_r8_2;
    u8 *var_r9;

    var_r28 = 0;
    OSDisableInterrupts();
    temp_r15 = lbl_80350EF4 == 1;
    OSRestoreInterrupts();
    if (temp_r15 != 0) {
        return -0x108;
    }
    temp_r17 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r15 = 0;
    temp_r16 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        temp_r3_6 = CARDGetStatus(temp_r16, temp_r17, sp68);
        if (temp_r3_6 == -1) {
            var_r15 += 1;
            if (var_r15 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_6 < 0) {
        return temp_r3_6;
    }
    M2C_FIELD(arg0, u8 *, 0x3E8) = (u8) (sp96 & 3);
    M2C_FIELD(arg0, s8 *, 0x3EA) = (s8) (sp9C & 3);
    M2C_FIELD(arg0, s8 *, 0x3F2) = (s8) (sp9E & 3);
    M2C_FIELD(arg0, s8 *, 0x3EB) = (s8) ((sp9C >> 2U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F3) = (s8) ((sp9E >> 2U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3EC) = (s8) ((sp9C >> 4U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F4) = (s8) ((sp9E >> 4U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3ED) = (s8) ((sp9C >> 6U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F5) = (s8) ((sp9E >> 6U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3EE) = (s8) ((sp9C >> 8U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F6) = (s8) ((sp9E >> 8U) & 3);
    M2C_FIELD(arg0, s8 *, 0x3EF) = (s8) ((sp9C >> 0xAU) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F7) = (s8) ((sp9E >> 0xAU) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F0) = (s8) ((sp9C >> 0xCU) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F8) = (s8) ((sp9E >> 0xCU) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F1) = (s8) ((sp9C >> 0xEU) & 3);
    M2C_FIELD(arg0, s8 *, 0x3F9) = (s8) ((sp9E >> 0xEU) & 3);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x3E8);
    switch ((s32) temp_r0) {                        /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        var_r6 = 0x1800;
        break;
    case 1:                                         /* switch 1 */
        var_r6 = 0xE00;
        break;
    default:                                        /* switch 1 */
        var_r6 = 0;
        break;
    }
    var_r4 = 0;
    var_r5 = 0;
    var_r3 = 0;
    while (1) {
        if (var_r3 < 8) {
            temp_r7 = (unsigned char *)(((s32)arg0) + var_r3);
            if ((u8) M2C_FIELD(temp_r7, u8 *, 0x3F2) != 0) {
                temp_r0_2 = M2C_FIELD(temp_r7, u8 *, 0x3EA);
                switch ((s32) temp_r0_2) {              /* switch 2; irregular */
                case 2:                                 /* switch 2 */
                    var_r5 += 0x800;
                    break;
                case 1:                                 /* switch 2 */
                    var_r4 = 1;
                    var_r5 += 0x400;
                    break;
                }
                var_r3 += 1;
                continue;
            }
        }
        break;
    }
    if (var_r4 != 0) {
        var_r5 += 0x200;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (var_r6 + var_r5 + 0x40);
    temp_r5 = M2C_FIELD(arg0, u32 *, 8);
    temp_r27 = (sp88 / temp_r5) - ((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r5 + 0x2F) / temp_r5);
    if (sp98 != 0x40U) {
        var_r15_2 = 0;
        while (1) {
            if (CARDClose(((s32)arg0) + 0xC) == -1) {
                var_r15_2 += 1;
                if (var_r15_2 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return -0x106;
    }
    var_r6_2 = 0;
    if (temp_r27 >= 0) {
        temp_r4 = temp_r27 - 8;
        if ((s32) (temp_r27 + 1) > 8) {
            var_r5_2 = &((s32 *)sp2D4)[0];
            var_ctr = (u32) (temp_r4 + 8) >> 3U;
            if (temp_r4 >= 0) {
                do {
                    M2C_FIELD(var_r5_2, s32 *, 0) = -1;
                    var_r6_2 += 8;
                    M2C_FIELD(var_r5_2, s32 *, 4) = -1;
                    M2C_FIELD(var_r5_2, s32 *, 8) = -1;
                    M2C_FIELD(var_r5_2, s32 *, 0xC) = -1;
                    M2C_FIELD(var_r5_2, s32 *, 0x10) = -1;
                    M2C_FIELD(var_r5_2, s32 *, 0x14) = -1;
                    M2C_FIELD(var_r5_2, s32 *, 0x18) = -1;
                    M2C_FIELD(var_r5_2, s32 *, 0x1C) = -1;
                    var_r5_2 += 0x20;
                    var_ctr -= 1;
                } while (var_ctr != 0);
            }
        }
        var_r5_3 = &(&((s32 *)sp2D4)[0])[var_r6_2];
        var_ctr_2 = (temp_r27 + 1) - var_r6_2;
        if (var_r6_2 <= temp_r27) {
            do {
                *var_r5_3 = -1;
                var_r5_3 += 4;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    temp_r17_2 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r15_3 = 0;
    temp_r16_2 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        temp_r3_5 = CARDFastOpen(temp_r16_2, temp_r17_2, ((s32)arg0) + 0xC);
        if (temp_r3_5 == -1) {
            var_r15_3 += 1;
            if (var_r15_3 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_5 < 0) {
        return temp_r3_5;
    }
    var_r16 = M2C_FIELD(arg0, s32 *, 0x24);
    var_r17 = 0;
    memset(sp38, 0, 0x30);
    memset(sp8, 0, 0x30);
    var_r18 = sp38;
    while (1) {
        if (var_r16 < 0) {
            temp_r18 = M2C_FIELD(arg0, u32 *, 8);
            var_r15_4 = 0;
            temp_r16_3 = M2C_FIELD(arg0, u8 **, 0);
            temp_r17_3 = temp_r18 * (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r18 + 0x2F) / temp_r18) - 1);
            while (1) {
                var_r3_2 = fn_800DD678(((s32)arg0) + 0xC, temp_r16_3, temp_r18, temp_r17_3);
                if (var_r3_2 == -1) {
                    var_r15_4 += 1;
                    if (var_r15_4 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (var_r3_2 < 0) {

            } else {
                temp_r5_2 = M2C_FIELD(arg0, u32 *, 8);
                temp_r4_2 = (M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_2;
                if (fn_80145D18(M2C_FIELD(arg0, u8 **, 0) + temp_r4_2, temp_r5_2 - temp_r4_2, temp_r5_2) < 0) {
                    var_r3_2 = -0x105;
                } else {
                    var_r3_2 = 0;
                }
            }
            if (var_r3_2 < 0) {
                sp4D4 = -0x7FFF;
                sp3D4 = 0;
            } else {
                temp_r4_3 = (M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % M2C_FIELD(arg0, u32 *, 8);
                temp_r3_7 = M2C_FIELD(arg0, u8 **, 0) + temp_r4_3;
                temp_r0_3 = M2C_FIELD(temp_r3_7, u8 *, 0x11) + (M2C_FIELD(temp_r3_7, u8 *, 0x10) << 8);
                sp4D4 = temp_r0_3;
                if (temp_r0_3 != 0) {
                    sp4D4 = -0x7FFF;
                }
                temp_r4_4 = M2C_FIELD(arg0, u8 **, 0) + temp_r4_3;
                var_r6_3 = temp_r4_4 + 0x13;
                sp3D4 = (s32) M2C_FIELD(temp_r4_4, u8 *, 0x12);
                var_ctr_3 = 3;
                do {
                    temp_r3_8 = M2C_FIELD(var_r6_3, u8 *, 1);
                    temp_r0_4 = M2C_FIELD(var_r6_3, u8 *, 3);
                    temp_r5_3 = (temp_r3_8 >> 6U) & 3;
                    temp_r4_5 = M2C_FIELD(var_r6_3, u8 *, 0);
                    temp_r3_9 = ((M2C_FIELD(var_r6_3, u8 *, 2) & ~0x3F00) | ((temp_r3_8 << 8) & 0x3F00)) << 8;
                    var_r6_3 += 4;
                    temp_r7_2 = temp_r3_9 | temp_r0_4;
                    if (temp_r7_2 != 0) {
                        temp_r3_10 = (unsigned char *)(((s32)arg0) + (temp_r4_5 * 4));
                        if ((s32) M2C_FIELD(temp_r3_10, s32 *, 0x68) == 0) {
                            M2C_FIELD(temp_r3_10, s32 *, 0x28) = temp_r5_3;
                            M2C_FIELD(temp_r3_10, s32 *, 0x68) = temp_r7_2;
                        }
                    }
                    var_ctr_3 -= 1;
                } while (var_ctr_3 != 0);
            }
            var_r17_2 = &sp4D8;
            var_r18_2 = sp3D8;
            M2C_FIELD(arg0, s32 *, 0x1A8) = sp4D4;
            var_r19 = (unsigned char *)(((s32)arg0) + 4);
            var_r21 = 1;
            M2C_FIELD(arg0, s32 *, 0x2A8) = sp3D4;
            while (var_r21 <= temp_r27) {
                temp_r20 = M2C_FIELD(arg0, u32 *, 8);
                var_r15_5 = 0;
                temp_r16_4 = M2C_FIELD(arg0, u8 **, 0);
                temp_r22 = temp_r20 * (var_r21 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r20 + 0x2F) / temp_r20) - 1));
                while (1) {
                    var_r3_3 = fn_800DD678(((s32)arg0) + 0xC, temp_r16_4, temp_r20, temp_r22);
                    if (var_r3_3 == -1) {
                        var_r15_5 += 1;
                        if (var_r15_5 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (var_r3_3 < 0) {

                } else {
                    if (var_r21 == 0) {
                        var_r4_2 = (M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % M2C_FIELD(arg0, u32 *, 8);
                    } else {
                        var_r4_2 = 0;
                    }
                    if (fn_80145D18(M2C_FIELD(arg0, u8 **, 0) + var_r4_2, M2C_FIELD(arg0, u32 *, 8) - var_r4_2) < 0) {
                        var_r3_3 = -0x105;
                    } else {
                        var_r3_3 = 0;
                    }
                }
                if (var_r3_3 < 0) {
                    *var_r17_2 = -0x7FFF;
                    *var_r18_2 = 0;
                } else {
                    temp_r3_11 = M2C_FIELD(arg0, u8 **, 0);
                    *var_r17_2 = M2C_FIELD(temp_r3_11, u8 *, 0x11) + (M2C_FIELD(temp_r3_11, u8 *, 0x10) << 8);
                    temp_r0_5 = *var_r17_2;
                    if ((temp_r0_5 < 0) || (temp_r0_5 > temp_r27)) {
                        *var_r17_2 = -0x7FFF;
                    }
                    temp_r4_6 = M2C_FIELD(arg0, u8 **, 0);
                    var_r6_4 = temp_r4_6 + 0x13;
                    *var_r18_2 = (s32) M2C_FIELD(temp_r4_6, u8 *, 0x12);
                    var_ctr_4 = 3;
                    do {
                        temp_r3_12 = M2C_FIELD(var_r6_4, u8 *, 1);
                        temp_r0_6 = M2C_FIELD(var_r6_4, u8 *, 3);
                        temp_r5_4 = (temp_r3_12 >> 6U) & 3;
                        temp_r4_7 = M2C_FIELD(var_r6_4, u8 *, 0);
                        temp_r3_13 = ((M2C_FIELD(var_r6_4, u8 *, 2) & ~0x3F00) | ((temp_r3_12 << 8) & 0x3F00)) << 8;
                        var_r6_4 += 4;
                        temp_r7_3 = temp_r3_13 | temp_r0_6;
                        if (temp_r7_3 != 0) {
                            temp_r3_14 = (unsigned char *)(((s32)arg0) + (temp_r4_7 * 4));
                            if ((s32) M2C_FIELD(temp_r3_14, s32 *, 0x68) == 0) {
                                M2C_FIELD(temp_r3_14, s32 *, 0x28) = temp_r5_4;
                                M2C_FIELD(temp_r3_14, s32 *, 0x68) = temp_r7_3;
                            }
                        }
                        var_ctr_4 -= 1;
                    } while (var_ctr_4 != 0);
                }
                temp_r3_15 = *var_r17_2;
                var_r17_2 += 4;
                temp_r0_7 = *var_r18_2;
                var_r18_2 += 4;
                M2C_FIELD(var_r19, s32 *, 0x1A8) = temp_r3_15;
                var_r21 += 1;
                M2C_FIELD(var_r19, s32 *, 0x2A8) = temp_r0_7;
                var_r19 += 4;
            }
            if (temp_r27 != fn_80139DA8(arg0)) {
                return -0x101;
            }
            var_r12 = 0;
            var_r8 = arg0;
            do {
                temp_r4_8 = M2C_FIELD(var_r8, s32 *, 0x68);
                if (temp_r4_8 <= 0) {
                    var_r5_4 = 0;
                } else if (var_r12 == 0) {
                    temp_r5_5 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r6 = temp_r5_5 - 0x20;
                    temp_r4_9 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_5));
                    if (temp_r4_9 <= 0) {
                        var_r5_4 = 1;
                    } else {
                        var_r5_4 = ((u32) (temp_r4_9 + (temp_r5_5 - 0x21)) / temp_r6) + 1;
                    }
                } else {
                    temp_r5_6 = M2C_FIELD(arg0, u32 *, 8);
                    var_r5_4 = (u32) (temp_r4_8 + (temp_r5_6 - 0x21)) / (u32) (temp_r5_6 - 0x20);
                }
                if ((s32) var_r5_4 > 0) {
                    if (var_r12 >= 0x10) {
                        var_r6_5 = 0;
                    } else if (var_r12 == 0) {
                        var_r6_5 = 0;
                    } else {
                        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x68);
                        var_r6_5 = 1;
                        temp_cr0_gt = temp_r0_8 > 0;
                        if (temp_cr0_gt != 0) {
                            if (temp_cr0_gt == 0) {
                                var_r6_5 = 0;
                            } else {
                                temp_r7_4 = M2C_FIELD(arg0, u32 *, 8);
                                temp_r9 = temp_r7_4 - 0x20;
                                temp_r4_10 = temp_r0_8 - (temp_r9 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_4));
                                if (temp_r4_10 <= 0) {

                                } else {
                                    var_r6_5 = ((u32) (temp_r4_10 + (temp_r7_4 - 0x21)) / temp_r9) + 1;
                                }
                            }
                        }
                        var_r9 = (unsigned char *)(((s32)arg0) + 4);
                        var_r7 = 1;
                        var_ctr_5 = var_r12 - 1;
                        if (var_r12 > 1) {
                            do {
                                temp_r10 = M2C_FIELD(var_r9, s32 *, 0x68);
                                if (temp_r10 <= 0) {
                                    var_r3_4 = 0;
                                } else if (var_r7 == 0) {
                                    temp_r10_2 = M2C_FIELD(arg0, u32 *, 8);
                                    temp_r11 = temp_r10_2 - 0x20;
                                    temp_r4_11 = temp_r0_8 - (temp_r11 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r10_2));
                                    if (temp_r4_11 <= 0) {
                                        var_r3_4 = 1;
                                    } else {
                                        var_r3_4 = ((u32) (temp_r4_11 + (temp_r10_2 - 0x21)) / temp_r11) + 1;
                                    }
                                } else {
                                    temp_r3_16 = M2C_FIELD(arg0, u32 *, 8);
                                    var_r3_4 = (u32) (temp_r10 + (temp_r3_16 - 0x21)) / (u32) (temp_r3_16 - 0x20);
                                }
                                var_r6_5 += var_r3_4;
                                var_r9 += 4;
                                var_r7 += 1;
                                var_ctr_5 -= 1;
                            } while (var_ctr_5 != 0);
                        }
                    }
                    var_r10 = 0;
                    if ((s32) var_r5_4 > 0) {
                        temp_r3_17 = var_r5_4 - 8;
                        if ((s32) var_r5_4 > 8) {
                            var_r4_3 = &((s32 *)sp1D4)[0];
                            var_r7_2 = &((s32 *)spD4)[0];
                            var_ctr_6 = (u32) (temp_r3_17 + 7) >> 3U;
                            if (temp_r3_17 > 0) {
                                do {
                                    M2C_FIELD(var_r4_3, s32 *, 0) = -1;
                                    var_r10 += 8;
                                    M2C_FIELD(var_r7_2, s32 *, 0) = -1;
                                    M2C_FIELD(var_r4_3, s32 *, 4) = -1;
                                    M2C_FIELD(var_r7_2, s32 *, 4) = -1;
                                    M2C_FIELD(var_r4_3, s32 *, 8) = -1;
                                    M2C_FIELD(var_r7_2, s32 *, 8) = -1;
                                    M2C_FIELD(var_r4_3, s32 *, 0xC) = -1;
                                    M2C_FIELD(var_r7_2, s32 *, 0xC) = -1;
                                    M2C_FIELD(var_r4_3, s32 *, 0x10) = -1;
                                    M2C_FIELD(var_r7_2, s32 *, 0x10) = -1;
                                    M2C_FIELD(var_r4_3, s32 *, 0x14) = -1;
                                    M2C_FIELD(var_r7_2, s32 *, 0x14) = -1;
                                    M2C_FIELD(var_r4_3, s32 *, 0x18) = -1;
                                    M2C_FIELD(var_r7_2, s32 *, 0x18) = -1;
                                    M2C_FIELD(var_r4_3, s32 *, 0x1C) = -1;
                                    var_r4_3 += 0x20;
                                    M2C_FIELD(var_r7_2, s32 *, 0x1C) = -1;
                                    var_r7_2 += 0x20;
                                    var_ctr_6 -= 1;
                                } while (var_ctr_6 != 0);
                            }
                        }
                        var_r4_4 = &(&((s32 *)sp1D4)[0])[var_r10];
                        var_r7_3 = &(&((s32 *)spD4)[0])[var_r10];
                        var_ctr_7 = var_r5_4 - var_r10;
                        if (var_r10 < (s32) var_r5_4) {
                            do {
                                *var_r4_4 = -1;
                                var_r4_4 += 4;
                                *var_r7_3 = -1;
                                var_r7_3 += 4;
                                var_ctr_7 -= 1;
                            } while (var_ctr_7 != 0);
                        }
                    }
                    temp_r16_5 = temp_r27 + 1;
                    var_r15_6 = 0;
                    while (1) {
                        if (var_r15_6 <= temp_r27) {
                            var_r4_5 = &sp4D4;
                            var_r11 = &sp3D4;
                            var_r0 = -1;
                            var_ctr_8 = temp_r16_5;
                            if (temp_r27 >= 0) {
                                do {
                                    temp_r3_18 = *var_r4_5;
                                    if (temp_r3_18 >= 0) {
                                        temp_r3_19 = temp_r3_18 - var_r6_5;
                                        if ((temp_r3_19 >= 0) && (temp_r3_19 < (s32) var_r5_4)) {
                                            if (var_r0 != -1) {
                                                temp_r3_20 = *var_r11;
                                                if (var_r0 < 0) {
                                                    var_r3_5 = -1;
                                                } else if (temp_r3_20 < 0) {
                                                    var_r3_5 = 1;
                                                } else if ((var_r0 == 0) && (temp_r3_20 == 0xFF)) {
                                                    var_r3_5 = 1;
                                                } else if ((var_r0 == 0xFF) && (temp_r3_20 == 0)) {
                                                    var_r3_5 = -1;
                                                } else {
                                                    var_r3_5 = var_r0 - temp_r3_20;
                                                    if (var_r3_5 > 0x80) {
                                                        var_r3_5 = -1;
                                                    } else if (var_r3_5 < -0x80) {
                                                        var_r3_5 = 1;
                                                    }
                                                }
                                                if (var_r3_5 > 0) {
                                                    goto block_182;
                                                }
                                            } else {
block_182:
                                                var_r0 = *var_r11;
                                            }
                                        }
                                    }
                                    var_r4_5 += 4;
                                    var_r11 += 4;
                                    var_ctr_8 -= 1;
                                } while (var_ctr_8 != 0);
                            }
                            if (var_r0 >= 0) {
                                var_r4_6 = &sp4D4;
                                var_r11_2 = &sp3D4;
                                var_r17_3 = 0;
                                var_ctr_9 = temp_r16_5;
                                if (temp_r27 >= 0) {
                                    do {
                                        temp_r18_2 = *var_r4_6 - var_r6_5;
                                        if ((temp_r18_2 >= 0) && (temp_r18_2 < (s32) var_r5_4) && (var_r0 == (s32) *var_r11_2)) {
                                            (&((s32 *)sp1D4)[0])[temp_r18_2] = var_r17_3;
                                        }
                                        var_r4_6 += 4;
                                        var_r11_2 += 4;
                                        var_r17_3 += 1;
                                        var_ctr_9 -= 1;
                                    } while (var_ctr_9 != 0);
                                }
                                var_r4_7 = &((s32 *)sp1D4)[0];
                                var_r11_3 = 0;
                                var_ctr_10 = var_r5_4;
                                if ((s32) var_r5_4 > 0) {
                                    while (1) {
                                        temp_r3_21 = *var_r4_7;
                                        if ((temp_r3_21 >= 0) && (var_r0 == (s32) (&sp3D4)[temp_r3_21])) {
                                            var_r4_7 += 4;
                                            var_r11_3 += 1;
                                            var_ctr_10 -= 1;
                                            if (var_ctr_10 != 0) {
                                                continue;
                                            }
                                        }
                                        break;
                                    }
                                }
                                if (var_r11_3 == (s32) var_r5_4) {
                                    var_r11_4 = 0;
                                    if ((s32) var_r5_4 > 0) {
                                        temp_r17_4 = var_r5_4 - 8;
                                        if ((s32) var_r5_4 > 8) {
                                            var_r3_6 = &((s32 *)sp1D4)[0];
                                            var_r4_8 = &((s32 *)spD4)[0];
                                            var_ctr_11 = (u32) (temp_r17_4 + 7) >> 3U;
                                            if (temp_r17_4 > 0) {
                                                do {
                                                    var_r11_4 += 8;
                                                    M2C_FIELD(var_r4_8, s32 *, 0) = M2C_FIELD(var_r3_6, s32 *, 0);
                                                    M2C_FIELD(var_r4_8, s32 *, 4) = (s32) M2C_FIELD(var_r3_6, s32 *, 4);
                                                    M2C_FIELD(var_r4_8, s32 *, 8) = (s32) M2C_FIELD(var_r3_6, s32 *, 8);
                                                    M2C_FIELD(var_r4_8, s32 *, 0xC) = (s32) M2C_FIELD(var_r3_6, s32 *, 0xC);
                                                    M2C_FIELD(var_r4_8, s32 *, 0x10) = (s32) M2C_FIELD(var_r3_6, s32 *, 0x10);
                                                    temp_r17_5 = M2C_FIELD(var_r3_6, s32 *, 0x18);
                                                    M2C_FIELD(var_r4_8, s32 *, 0x14) = (s32) M2C_FIELD(var_r3_6, s32 *, 0x14);
                                                    temp_r0_9 = M2C_FIELD(var_r3_6, s32 *, 0x1C);
                                                    var_r3_6 += 0x20;
                                                    M2C_FIELD(var_r4_8, s32 *, 0x18) = temp_r17_5;
                                                    M2C_FIELD(var_r4_8, s32 *, 0x1C) = temp_r0_9;
                                                    var_r4_8 += 0x20;
                                                    var_ctr_11 -= 1;
                                                } while (var_ctr_11 != 0);
                                            }
                                        }
                                        var_r3_7 = &(&((s32 *)sp1D4)[0])[var_r11_4];
                                        var_r4_9 = &(&((s32 *)spD4)[0])[var_r11_4];
                                        var_ctr_12 = var_r5_4 - var_r11_4;
                                        if (var_r11_4 < (s32) var_r5_4) {
                                            do {
                                                temp_r0_10 = *var_r3_7;
                                                var_r3_7 += 4;
                                                *var_r4_9 = temp_r0_10;
                                                var_r4_9 += 4;
                                                var_ctr_12 -= 1;
                                            } while (var_ctr_12 != 0);
                                        }
                                    }
                                }
                                var_r4_10 = &((s32 *)sp1D4)[0];
                                var_ctr_13 = var_r5_4;
                                if ((s32) var_r5_4 > 0) {
                                    do {
                                        temp_r0_11 = *var_r4_10;
                                        if (temp_r0_11 >= 0) {
                                            (&sp4D4)[temp_r0_11] = -0x7FFF;
                                        }
                                        var_r4_10 += 4;
                                        var_ctr_13 -= 1;
                                    } while (var_ctr_13 != 0);
                                }
                                var_r15_6 += 1;
                                continue;
                            }
                        }
                        break;
                    }
                    if (((s32 *)spD4)[0] >= 0) {
                        var_r9_2 = 0;
                        if ((s32) var_r5_4 > 0) {
                            temp_r4_12 = var_r5_4 - 8;
                            if ((s32) var_r5_4 > 8) {
                                var_r7_4 = &((s32 *)spD4)[0];
                                var_ctr_14 = (u32) (temp_r4_12 + 7) >> 3U;
                                if (temp_r4_12 > 0) {
                                    do {
                                        temp_r4_13 = var_r6_5 + var_r9_2;
                                        (&((s32 *)sp2D4)[0])[temp_r4_13] = M2C_FIELD(var_r7_4, s32 *, 0);
                                        (&((s32 *)sp2D4)[0])[temp_r4_13 + 1] = M2C_FIELD(var_r7_4, s32 *, 4);
                                        (&((s32 *)sp2D4)[0])[temp_r4_13 + 2] = M2C_FIELD(var_r7_4, s32 *, 8);
                                        (&((s32 *)sp2D4)[0])[temp_r4_13 + 3] = M2C_FIELD(var_r7_4, s32 *, 0xC);
                                        (&((s32 *)sp2D4)[0])[temp_r4_13 + 4] = M2C_FIELD(var_r7_4, s32 *, 0x10);
                                        (&((s32 *)sp2D4)[0])[temp_r4_13 + 5] = M2C_FIELD(var_r7_4, s32 *, 0x14);
                                        temp_r4_14 = M2C_FIELD(var_r7_4, s32 *, 0x1C);
                                        (&((s32 *)sp2D4)[0])[temp_r4_13 + 6] = M2C_FIELD(var_r7_4, s32 *, 0x18);
                                        var_r7_4 += 0x20;
                                        var_r9_2 += 8;
                                        (&((s32 *)sp2D4)[0])[temp_r4_13 + 7] = temp_r4_14;
                                        var_ctr_14 -= 1;
                                    } while (var_ctr_14 != 0);
                                }
                            }
                            var_r7_5 = &(&((s32 *)spD4)[0])[var_r9_2];
                            var_ctr_15 = var_r5_4 - var_r9_2;
                            if (var_r9_2 < (s32) var_r5_4) {
                                do {
                                    temp_r0_12 = (var_r6_5 + var_r9_2) * 4;
                                    var_r9_2 += 1;
                                    *(&((s32 *)sp2D4)[0] + temp_r0_12) = *var_r7_5;
                                    var_r7_5 += 4;
                                    var_ctr_15 -= 1;
                                } while (var_ctr_15 != 0);
                            }
                        }
                    } else {
                        var_r4_11 = &((s32 *)sp1D4)[0];
                        var_r7_6 = 0;
                        var_ctr_16 = var_r5_4;
                        if ((s32) var_r5_4 > 0) {
                            do {
                                temp_r5_7 = *var_r4_11;
                                if (temp_r5_7 < 0) {
                                    var_r28 = -0x103;
                                } else {
                                    (&((s32 *)sp2D4)[0])[var_r6_5 + var_r7_6] = temp_r5_7;
                                    if (var_r28 != -0x103) {
                                        var_r28 = -0x104;
                                    }
                                }
                                var_r4_11 += 4;
                                var_r7_6 += 1;
                                var_ctr_16 -= 1;
                            } while (var_ctr_16 != 0);
                        }
                    }
                }
                var_r12 += 1;
                var_r8 += 4;
            } while (var_r12 < 0x10);
            var_r6_6 = 0;
            var_r4_12 = arg0;
            do {
                temp_r5_8 = M2C_FIELD(var_r4_12, s32 *, 0x68);
                if ((temp_r5_8 > 0) && ((temp_r0_13 = M2C_FIELD(var_r4_12, s32 *, 0x28), ((temp_r0_13 == 1) != 0)) || (temp_r0_13 == 2))) {
                    if (temp_r5_8 <= 0) {
                        var_r0_2 = 0;
                    } else if (var_r6_6 == 0) {
                        temp_r7_5 = M2C_FIELD(arg0, u32 *, 8);
                        temp_r8 = temp_r7_5 - 0x20;
                        temp_r5_9 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r8 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_5));
                        if (temp_r5_9 <= 0) {
                            var_r0_2 = 1;
                        } else {
                            var_r0_2 = ((u32) (temp_r5_9 + (temp_r7_5 - 0x21)) / temp_r8) + 1;
                        }
                    } else {
                        temp_r7_6 = M2C_FIELD(arg0, u32 *, 8);
                        var_r0_2 = (u32) (temp_r5_8 + (temp_r7_6 - 0x21)) / (u32) (temp_r7_6 - 0x20);
                    }
                    if (var_r6_6 >= 0x10) {
                        var_r3_8 = 0;
                    } else if (var_r6_6 == 0) {
                        var_r3_8 = 0;
                    } else {
                        temp_r5_10 = M2C_FIELD(arg0, s32 *, 0x68);
                        var_r3_8 = 1;
                        temp_cr0_gt_2 = temp_r5_10 > 0;
                        if (temp_cr0_gt_2 != 0) {
                            if (temp_cr0_gt_2 == 0) {
                                var_r3_8 = 0;
                            } else {
                                temp_r9_2 = M2C_FIELD(arg0, u32 *, 8);
                                temp_r10_3 = temp_r9_2 - 0x20;
                                temp_r7_7 = temp_r5_10 - (temp_r10_3 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r9_2));
                                if (temp_r7_7 <= 0) {

                                } else {
                                    var_r3_8 = ((u32) (temp_r7_7 + (temp_r9_2 - 0x21)) / temp_r10_3) + 1;
                                }
                            }
                        }
                        var_r10_2 = (unsigned char *)(((s32)arg0) + 4);
                        var_r9_3 = 1;
                        var_ctr_17 = var_r6_6 - 1;
                        if (var_r6_6 > 1) {
                            do {
                                temp_r11_2 = M2C_FIELD(var_r10_2, s32 *, 0x68);
                                if (temp_r11_2 <= 0) {
                                    var_r7_7 = 0;
                                } else if (var_r9_3 == 0) {
                                    temp_r11_3 = M2C_FIELD(arg0, u32 *, 8);
                                    temp_r12 = temp_r11_3 - 0x20;
                                    temp_r8_2 = temp_r5_10 - (temp_r12 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r11_3));
                                    if (temp_r8_2 <= 0) {
                                        var_r7_7 = 1;
                                    } else {
                                        var_r7_7 = ((u32) (temp_r8_2 + (temp_r11_3 - 0x21)) / temp_r12) + 1;
                                    }
                                } else {
                                    temp_r7_8 = M2C_FIELD(arg0, u32 *, 8);
                                    var_r7_7 = (u32) (temp_r11_2 + (temp_r7_8 - 0x21)) / (u32) (temp_r7_8 - 0x20);
                                }
                                var_r3_8 += var_r7_7;
                                var_r10_2 += 4;
                                var_r9_3 += 1;
                                var_ctr_17 -= 1;
                            } while (var_ctr_17 != 0);
                        }
                    }
                    var_r12_2 = 0;
                    while (1) {
                        if (var_r12_2 < (s32) var_r0_2) {
                            temp_r11_4 = var_r3_8 + var_r12_2;
                            if ((s32) (&((s32 *)sp2D4)[0])[temp_r11_4] >= 0) {
                                var_r8_2 = (unsigned char *)(((s32)arg0) + 4);
                                var_r15_7 = 1;
                                var_ctr_18 = temp_r27;
                                if (temp_r27 >= 1) {
                                    do {
                                        if ((var_r15_7 != (s32) (&((s32 *)sp2D4)[0])[temp_r11_4]) && ((s32) M2C_FIELD(var_r8_2, s32 *, 0x1A8) == temp_r11_4)) {
                                            M2C_FIELD(var_r8_2, s32 *, 0x1A8) = (s32) -temp_r11_4;
                                        }
                                        var_r8_2 += 4;
                                        var_r15_7 += 1;
                                        var_ctr_18 -= 1;
                                    } while (var_ctr_18 != 0);
                                }
                            }
                            var_r12_2 += 1;
                            continue;
                        }
                        break;
                    }
                }
                var_r6_6 += 1;
                var_r4_12 += 4;
            } while (var_r6_6 < 0x10);
            var_r26 = 0;
            var_r15_8 = arg0;
            do {
                temp_r4_15 = M2C_FIELD(var_r15_8, s32 *, 0x68);
                if ((temp_r4_15 > 0) && ((s32) M2C_FIELD(var_r15_8, s32 *, 0x28) == 0)) {
                    if (temp_r4_15 <= 0) {
                        var_r16_2 = 0;
                    } else if (var_r26 == 0) {
                        temp_r5_11 = M2C_FIELD(arg0, u32 *, 8);
                        temp_r6_2 = temp_r5_11 - 0x20;
                        temp_r4_16 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_11));
                        if (temp_r4_16 <= 0) {
                            var_r16_2 = 1;
                        } else {
                            var_r16_2 = ((u32) (temp_r4_16 + (temp_r5_11 - 0x21)) / temp_r6_2) + 1;
                        }
                    } else {
                        temp_r5_12 = M2C_FIELD(arg0, u32 *, 8);
                        var_r16_2 = (u32) (temp_r4_15 + (temp_r5_12 - 0x21)) / (u32) (temp_r5_12 - 0x20);
                    }
                    if (var_r26 >= 0x10) {
                        var_r17_4 = 0;
                    } else if (var_r26 == 0) {
                        var_r17_4 = 0;
                    } else {
                        temp_r0_14 = M2C_FIELD(arg0, s32 *, 0x68);
                        var_r17_4 = 1;
                        temp_cr0_gt_3 = temp_r0_14 > 0;
                        if (temp_cr0_gt_3 != 0) {
                            if (temp_cr0_gt_3 == 0) {
                                var_r17_4 = 0;
                            } else {
                                temp_r5_13 = M2C_FIELD(arg0, u32 *, 8);
                                temp_r6_3 = temp_r5_13 - 0x20;
                                temp_r4_17 = temp_r0_14 - (temp_r6_3 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_13));
                                if (temp_r4_17 <= 0) {

                                } else {
                                    var_r17_4 = ((u32) (temp_r4_17 + (temp_r5_13 - 0x21)) / temp_r6_3) + 1;
                                }
                            }
                        }
                        var_r6_7 = (unsigned char *)(((s32)arg0) + 4);
                        var_r5_5 = 1;
                        var_ctr_19 = var_r26 - 1;
                        if (var_r26 > 1) {
                            do {
                                temp_r7_9 = M2C_FIELD(var_r6_7, s32 *, 0x68);
                                if (temp_r7_9 <= 0) {
                                    var_r3_9 = 0;
                                } else if (var_r5_5 == 0) {
                                    temp_r7_10 = M2C_FIELD(arg0, u32 *, 8);
                                    temp_r8_3 = temp_r7_10 - 0x20;
                                    temp_r4_18 = temp_r0_14 - (temp_r8_3 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_10));
                                    if (temp_r4_18 <= 0) {
                                        var_r3_9 = 1;
                                    } else {
                                        var_r3_9 = ((u32) (temp_r4_18 + (temp_r7_10 - 0x21)) / temp_r8_3) + 1;
                                    }
                                } else {
                                    temp_r3_22 = M2C_FIELD(arg0, u32 *, 8);
                                    var_r3_9 = (u32) (temp_r7_9 + (temp_r3_22 - 0x21)) / (u32) (temp_r3_22 - 0x20);
                                }
                                var_r17_4 += var_r3_9;
                                var_r6_7 += 4;
                                var_r5_5 += 1;
                                var_ctr_19 -= 1;
                            } while (var_ctr_19 != 0);
                        }
                    }
                    var_r23 = 0;
                    while (1) {
                        if (var_r23 < (s32) var_r16_2) {
                            temp_r29 = var_r17_4 + var_r23;
                            temp_r0_15 = (&((s32 *)sp2D4)[0])[temp_r29];
                            if (temp_r0_15 >= 0) {
                                var_r20 = (unsigned char *)(((s32)arg0) + 4);
                                var_r30 = -1;
                                temp_r18_3 = *(((u8 *)arg0) + ((temp_r0_15 * 4) + 0x2A8));
                                var_r21_2 = 1;
                                while (var_r21_2 <= temp_r27) {
                                    if ((var_r21_2 != (s32) (&((s32 *)sp2D4)[0])[temp_r29]) && ((s32) M2C_FIELD(var_r20, s32 *, 0x1A8) == temp_r29)) {
                                        if (var_r30 < 0) {
                                            var_r30 = var_r21_2;
                                        } else {
                                            if ((fn_8013A4FC(arg0, var_r21_2, 0xFFFF, 0, 0, 0, var_r26) < 0) && (var_r28 == 0)) {
                                                var_r28 = -0x10B;
                                            }
                                            M2C_FIELD(var_r20, s32 *, 0x1A8) = -0x7FFF;
                                            M2C_FIELD(var_r20, s32 *, 0x2A8) = 0;
                                        }
                                    }
                                    var_r20 += 4;
                                    var_r21_2 += 1;
                                }
                                if (var_r30 == -1) {
                                    var_r4_13 = temp_r27;
                                    var_r3_10 = (unsigned char *)(((s32)arg0) + (temp_r27 * 4));
                                    var_ctr_20 = temp_r27;
                                    if (temp_r27 > 0) {
                                        while (1) {
                                            if ((s32) M2C_FIELD(var_r3_10, s32 *, 0x1A8) < 0) {
                                                var_r30 = var_r4_13;
                                            } else {
                                                var_r3_10 -= 4;
                                                var_r4_13 -= 1;
                                                var_ctr_20 -= 1;
                                                if (var_ctr_20 != 0) {
                                                    continue;
                                                }
                                            }
                                            break;
                                        }
                                    }
                                    if (var_r30 >= 0) {
                                        temp_r4_19 = (&((s32 *)sp2D4)[0])[temp_r29];
                                        if ((temp_r4_19 == 0) || (var_r30 == 0)) {
                                            var_r3_11 = -0x101;
                                        } else {
                                            temp_r22_2 = M2C_FIELD(arg0, u32 *, 8);
                                            var_r19_2 = 0;
                                            temp_r20_2 = M2C_FIELD(arg0, u8 **, 0);
                                            temp_r21 = temp_r22_2 * (temp_r4_19 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r22_2 + 0x2F) / temp_r22_2) - 1));
                                            while (1) {
                                                var_r3_11 = fn_800DD678(((s32)arg0) + 0xC, temp_r20_2, temp_r22_2, temp_r21);
                                                if (var_r3_11 == -1) {
                                                    var_r19_2 += 1;
                                                    if (var_r19_2 < 0xA) {
                                                        continue;
                                                    }
                                                }
                                                break;
                                            }
                                            if (var_r3_11 < 0) {

                                            } else if (fn_80145D18(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u32 *, 8)) < 0) {
                                                var_r3_11 = -0x105;
                                            } else {
                                                fn_80145820(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u32 *, 8));
                                                temp_r22_3 = M2C_FIELD(arg0, u32 *, 8);
                                                var_r19_3 = 0;
                                                temp_r20_3 = M2C_FIELD(arg0, u8 **, 0);
                                                temp_r21_2 = temp_r22_3 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r22_3 + 0x2F) / temp_r22_3) - 1));
                                                while (1) {
                                                    var_r3_11 = fn_800DD9F4((void *)(((s32)arg0) + 0xC), temp_r20_3, temp_r22_3, temp_r21_2);
                                                    if (var_r3_11 == -1) {
                                                        var_r19_3 += 1;
                                                        if (var_r19_3 < 0xA) {
                                                            continue;
                                                        }
                                                    }
                                                    break;
                                                }
                                            }
                                        }
                                        if (var_r3_11 < 0) {
                                            if ((var_r28 == 0) || (var_r28 == -0x10B)) {
                                                var_r28 = -0x102;
                                            }
                                        } else {
                                            temp_r3_23 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
                                            M2C_FIELD(temp_r3_23, s32 *, 0x1A8) = temp_r29;
                                            M2C_FIELD(temp_r3_23, s32 *, 0x2A8) = temp_r18_3;
                                        }
                                    }
                                } else {
                                    temp_r24 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
                                    if ((s32) M2C_FIELD(temp_r24, s32 *, 0x2A8) != temp_r18_3) {
                                        temp_r4_20 = (&((s32 *)sp2D4)[0])[temp_r29];
                                        if ((temp_r4_20 == 0) || (var_r30 == 0)) {
                                            var_r3_12 = -0x101;
                                        } else {
                                            temp_r19 = M2C_FIELD(arg0, u32 *, 8);
                                            var_r22 = 0;
                                            temp_r21_3 = M2C_FIELD(arg0, u8 **, 0);
                                            temp_r20_4 = temp_r19 * (temp_r4_20 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r19 + 0x2F) / temp_r19) - 1));
                                            while (1) {
                                                var_r3_12 = fn_800DD678(((s32)arg0) + 0xC, temp_r21_3, temp_r19, temp_r20_4);
                                                if (var_r3_12 == -1) {
                                                    var_r22 += 1;
                                                    if (var_r22 < 0xA) {
                                                        continue;
                                                    }
                                                }
                                                break;
                                            }
                                            if (var_r3_12 < 0) {

                                            } else if (fn_80145D18(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u32 *, 8)) < 0) {
                                                var_r3_12 = -0x105;
                                            } else {
                                                fn_80145820(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u32 *, 8));
                                                temp_r21_4 = M2C_FIELD(arg0, u32 *, 8);
                                                var_r19_4 = 0;
                                                temp_r20_5 = M2C_FIELD(arg0, u8 **, 0);
                                                temp_r22_4 = temp_r21_4 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r21_4 + 0x2F) / temp_r21_4) - 1));
                                                while (1) {
                                                    var_r3_12 = fn_800DD9F4((void *)(((s32)arg0) + 0xC), temp_r20_5, temp_r21_4, temp_r22_4);
                                                    if (var_r3_12 == -1) {
                                                        var_r19_4 += 1;
                                                        if (var_r19_4 < 0xA) {
                                                            continue;
                                                        }
                                                    }
                                                    break;
                                                }
                                            }
                                        }
                                        if (var_r3_12 < 0) {
                                            if ((var_r28 == 0) || (var_r28 == -0x10B)) {
                                                var_r28 = -0x102;
                                            }
                                        } else {
                                            M2C_FIELD(temp_r24, s32 *, 0x1A8) = temp_r29;
                                            M2C_FIELD(temp_r24, s32 *, 0x2A8) = temp_r18_3;
                                        }
                                    }
                                }
                            }
                            var_r23 += 1;
                            continue;
                        }
                        break;
                    }
                }
                var_r26 += 1;
                var_r15_8 += 4;
            } while (var_r26 < 0x10);
            var_r15_9 = 0;
            while (1) {
                temp_r3_24 = CARDClose(((s32)arg0) + 0xC);
                if (temp_r3_24 == -1) {
                    var_r15_9 += 1;
                    if (var_r15_9 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if ((temp_r3_24 < 0) && (var_r28 == 0)) {
                var_r28 = -0x10B;
            }
            return var_r28;
        }
        temp_r15_2 = M2C_FIELD(arg0, u32 *, 8);
        if ((u32) var_r16 > temp_r15_2) {
            temp_r20_6 = M2C_FIELD(arg0, u8 **, 0);
            var_r19_5 = 0;
            while (1) {
                temp_r3_4 = fn_800DD678(((s32)arg0) + 0xC, temp_r20_6, temp_r15_2, temp_r15_2 * var_r17);
                if (temp_r3_4 == -1) {
                    var_r19_5 += 1;
                    if (var_r19_5 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (temp_r3_4 < 0) {
                var_r15_10 = 0;
                while (1) {
                    if (CARDClose(((s32)arg0) + 0xC) == -1) {
                        var_r15_10 += 1;
                        if (var_r15_10 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                return temp_r3_4;
            }
            HSD_Checksum(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u32 *, 8), var_r18);
            var_r18 += 0x10;
            var_r17 += 1;
            var_r16 -= M2C_FIELD(arg0, u32 *, 8);
            continue;
        }
        if ((u32) (var_r16 + 0x30) > temp_r15_2) {
            temp_r20_7 = M2C_FIELD(arg0, u8 **, 0);
            var_r19_6 = 0;
            while (1) {
                temp_r3_3 = fn_800DD678(((s32)arg0) + 0xC, temp_r20_7, temp_r15_2, temp_r15_2 * var_r17);
                if (temp_r3_3 == -1) {
                    var_r19_6 += 1;
                    if (var_r19_6 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (temp_r3_3 < 0) {
                var_r15_11 = 0;
                while (1) {
                    if (CARDClose(((s32)arg0) + 0xC) == -1) {
                        var_r15_11 += 1;
                        if (var_r15_11 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                return temp_r3_3;
            }
            memcpy(sp8, M2C_FIELD(arg0, u8 **, 0) + var_r16, M2C_FIELD(arg0, u32 *, 8) - var_r16);
            memset(M2C_FIELD(arg0, u8 **, 0) + var_r16, 0, M2C_FIELD(arg0, u32 *, 8) - var_r16);
            HSD_Checksum(M2C_FIELD(arg0, u8 **, 0), (u32) var_r16, var_r18);
            temp_r21_5 = M2C_FIELD(arg0, u32 *, 8);
            var_r15_12 = 0;
            temp_r19_2 = M2C_FIELD(arg0, u8 **, 0);
            temp_r20_8 = temp_r21_5 * var_r17;
            while (1) {
                temp_r3_2 = fn_800DD678(((s32)arg0) + 0xC, temp_r19_2, temp_r21_5);
                if (temp_r3_2 == -1) {
                    var_r15_12 += 1;
                    if (var_r15_12 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (temp_r3_2 < 0) {
                var_r15_13 = 0;
                while (1) {
                    if (CARDClose(((s32)arg0) + 0xC) == -1) {
                        var_r15_13 += 1;
                        if (var_r15_13 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                return temp_r3_2;
            }
            temp_r5_14 = M2C_FIELD(arg0, u32 *, 8) - var_r16;
            memcpy((u8 *)sp8 + temp_r5_14, M2C_FIELD(arg0, u8 **, 0) + var_r16, 0x30 - temp_r5_14);
            goto block_80;
        }
        temp_r20_9 = M2C_FIELD(arg0, u8 **, 0);
        var_r19_7 = 0;
        while (1) {
            temp_r3 = fn_800DD678(((s32)arg0) + 0xC, temp_r20_9, temp_r15_2, temp_r15_2 * var_r17);
            if (temp_r3 == -1) {
                var_r19_7 += 1;
                if (var_r19_7 < 0xA) {
                    continue;
                }
            }
            break;
        }
        if (temp_r3 < 0) {
            var_r15_14 = 0;
            while (1) {
                if (CARDClose(((s32)arg0) + 0xC) == -1) {
                    var_r15_14 += 1;
                    if (var_r15_14 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            return temp_r3;
        }
        memcpy(sp8, M2C_FIELD(arg0, u8 **, 0) + var_r16, 0x30);
        memset(M2C_FIELD(arg0, u8 **, 0) + var_r16, 0, M2C_FIELD(arg0, u32 *, 8) - var_r16);
        HSD_Checksum(M2C_FIELD(arg0, u8 **, 0), (u32) var_r16, var_r18);
block_80:
        var_r16 = -1;
    }
}
