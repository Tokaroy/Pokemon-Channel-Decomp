/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
s32 CARDFastOpen(s32, s32, void *);
s32 CARDClose(void *);
s32 fn_800DD678(void *, s32, u32, s32);
s32 fn_80139DA8(void *);
s32 fn_8013A4FC(void *, s32, s32, u8, s32, u32, s32);
s32 fn_80145D18(s32, s32);
s32 memcmp();
extern M2C_UNK lbl_803477C0[];
extern M2C_UNK lbl_803489C0[];
extern s32 lbl_80350ED8;
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
extern s32 lbl_80350EF4;

s32 fn_8013F170(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);

s32 fn_8013F170(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    u8 sp230;
    s32 sp130;
    s32 sp10C[203];
    s32 spE8[9];
    s32 spC4[9];
    s32 spA0[9];
    s32 sp7C[9];
    s32 sp58[9];
    s32 sp34[9];
    s32 sp10[9];
    s32 spC;
    s32 sp8;
    s32 *var_r14_9;
    s32 *var_r20_3;
    s32 *var_r26;
    s32 *var_r4;
    s32 *var_r4_3;
    s32 *var_r5_2;
    s32 *var_r5_3;
    s32 *var_r6_3;
    s32 *var_r6_8;
    s32 temp_cr0_gt;
    s32 temp_cr0_lt;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_12;
    s32 temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r14;
    s32 temp_r14_2;
    s32 temp_r14_3;
    s32 temp_r14_4;
    s32 temp_r14_5;
    s32 temp_r14_6;
    s32 temp_r18;
    s32 temp_r18_2;
    s32 temp_r18_3;
    s32 temp_r19;
    s32 temp_r20;
    s32 temp_r20_2;
    s32 temp_r20_3;
    s32 temp_r20_4;
    s32 temp_r21;
    s32 temp_r21_2;
    s32 temp_r22;
    s32 temp_r22_2;
    s32 temp_r22_3;
    s32 temp_r22_4;
    s32 temp_r22_5;
    s32 temp_r23;
    s32 temp_r23_2;
    s32 temp_r23_3;
    s32 temp_r23_4;
    s32 temp_r23_5;
    s32 temp_r23_6;
    s32 temp_r24_2;
    s32 temp_r24_3;
    s32 temp_r24_4;
    s32 temp_r24_5;
    s32 temp_r24_6;
    s32 temp_r25_2;
    s32 temp_r25_3;
    s32 temp_r25_4;
    s32 temp_r25_5;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r3;
    s32 temp_r3_11;
    s32 temp_r3_14;
    s32 temp_r3_16;
    s32 temp_r3_17;
    s32 temp_r3_18;
    s32 temp_r3_22;
    s32 temp_r3_26;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_8;
    s32 temp_r4;
    s32 temp_r4_11;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_7;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r7;
    s32 temp_r7_11;
    s32 temp_r8_2;
    s32 var_ctr;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_r0;
    s32 var_r14;
    s32 var_r14_10;
    s32 var_r14_11;
    s32 var_r14_12;
    s32 var_r14_2;
    s32 var_r14_3;
    s32 var_r14_4;
    s32 var_r14_5;
    s32 var_r14_6;
    s32 var_r14_7;
    s32 var_r14_8;
    s32 var_r16;
    s32 var_r16_2;
    s32 var_r18;
    s32 var_r18_2;
    s32 var_r18_3;
    s32 var_r19;
    s32 var_r20;
    s32 var_r20_2;
    s32 var_r20_4;
    s32 var_r21;
    s32 var_r21_3;
    s32 var_r22;
    s32 var_r23;
    s32 var_r29;
    s32 var_r30;
    s32 var_r3;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r4_4;
    s32 var_r5;
    s32 var_r6_10;
    s32 var_r6_2;
    s32 var_r6_4;
    s32 var_r6_5;
    s32 var_r6_6;
    s32 var_r6_7;
    s32 var_r6_9;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r0_13;
    u32 temp_r0_15;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r24;
    u32 temp_r25;
    u32 temp_r27_2;
    u32 temp_r3_12;
    u32 temp_r3_4;
    u32 temp_r3_9;
    u32 temp_r4_12;
    u32 temp_r4_13;
    u32 temp_r4_15;
    u32 temp_r4_16;
    u32 temp_r4_17;
    u32 temp_r4_18;
    u32 temp_r4_19;
    u32 temp_r4_20;
    u32 temp_r4_21;
    u32 temp_r4_22;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r4_8;
    u32 temp_r4_9;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r6;
    u32 temp_r6_10;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 temp_r6_5;
    u32 temp_r6_6;
    u32 temp_r6_7;
    u32 temp_r6_8;
    u32 temp_r6_9;
    u32 temp_r7_10;
    u32 temp_r7_12;
    u32 temp_r7_13;
    u32 temp_r7_14;
    u32 temp_r7_15;
    u32 temp_r7_16;
    u32 temp_r7_17;
    u32 temp_r7_18;
    u32 temp_r7_19;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r7_5;
    u32 temp_r7_6;
    u32 temp_r7_7;
    u32 temp_r7_8;
    u32 temp_r7_9;
    u32 temp_r8;
    u32 var_ctr_2;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_r21_2;
    u32 var_r31;
    u32 var_r3_2;
    u8 temp_r0_11;
    u8 *temp_r3_10;
    u8 *temp_r3_13;
    u8 *temp_r3_15;
    u8 *temp_r3_19;
    u8 *temp_r3_20;
    u8 *temp_r3_21;
    u8 *temp_r3_23;
    u8 *temp_r3_24;
    u8 *temp_r3_25;
    u8 *temp_r3_7;
    u8 *temp_r4_10;
    u8 *temp_r4_14;
    u8 *var_r4_2;
    u8 *var_r6;

    sp8 = arg2;
    spC = arg4;
    var_r14_3 = 0;
    if (arg3 == 0) {
        OSDisableInterrupts();
        temp_r18_2 = lbl_80350EF4 == 1;
        OSRestoreInterrupts();
        if (temp_r18_2 != 0) {
            return -0x108;
        }
    }
    if (arg1 >= 0x10) {
        var_r30 = 0;
    } else if (arg1 == 0) {
        var_r30 = 0;
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
        var_r30 = 1;
        temp_cr0_gt = temp_r0 > 0;
        if (temp_cr0_gt != 0) {
            if (temp_cr0_gt == 0) {
                var_r30 = 0;
            } else {
                temp_r5 = M2C_FIELD(arg0, u32 *, 8);
                temp_r6 = temp_r5 - 0x20;
                temp_r4 = temp_r0 - (temp_r6 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5));
                if (temp_r4 <= 0) {

                } else {
                    var_r30 = ((u32) (temp_r4 + (temp_r5 - 0x21)) / temp_r6) + 1;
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
                    temp_r3_4 = M2C_FIELD(arg0, u32 *, 8);
                    var_r3_2 = (u32) (temp_r7 + (temp_r3_4 - 0x21)) / (u32) (temp_r3_4 - 0x20);
                }
                var_r30 += var_r3_2;
                var_r6 += 4;
                var_r5 += 1;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
    }
    temp_r4_3 = M2C_FIELD((((s32)arg0) + (arg1 * 4)), s32 *, 0x68);
    M2C_FIELD(sp10C, s32 *, 0x324) = temp_r4_3;
    if (temp_r4_3 <= 0) {
        var_r31 = 0;
    } else if (arg1 == 0) {
        temp_r5_2 = M2C_FIELD(arg0, u32 *, 8);
        temp_r6_2 = temp_r5_2 - 0x20;
        temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x68);
        temp_r4_4 -= (temp_r6_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_2));
        if (temp_r4_4 <= 0) {
            var_r31 = 1;
        } else {
            var_r31 = ((u32) (temp_r4_4 + (temp_r5_2 - 0x21)) / temp_r6_2) + 1;
        }
    } else {
        temp_r5_3 = M2C_FIELD(arg0, u32 *, 8);
        var_r31 = (u32) (temp_r4_3 + (temp_r5_3 - 0x21)) / (u32) (temp_r5_3 - 0x20);
    }
    temp_r20 = fn_80139DA8(arg0);
    if (arg3 != 0) {
        lbl_80350ED8 = lbl_80350EEC;
        goto block_37;
    }
    temp_r21 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r18 = 0;
    temp_r19 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        temp_r3_3 = CARDFastOpen(temp_r19, temp_r21, (void *)(((s32)arg0) + 0xC));
        if (temp_r3_3 == -1) {
            var_r18 += 1;
            if (var_r18 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_3 < 0) {
        return temp_r3_3;
    }
block_37:
    var_r6_2 = 0;
    if ((s32) var_r31 > 0) {
        temp_r3_5 = var_r31 - 8;
        if ((s32) var_r31 > 8) {
            var_r4 = &((s32 *)sp130)[0];
            var_ctr_2 = (u32) (temp_r3_5 + 7) >> 3U;
            if (temp_r3_5 > 0) {
                do {
                    M2C_FIELD(var_r4, s32 *, 0) = -1;
                    var_r6_2 += 8;
                    M2C_FIELD(var_r4, s32 *, 0x100) = -1;
                    M2C_FIELD(var_r4, s32 *, 4) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x104) = -1;
                    M2C_FIELD(var_r4, s32 *, 8) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x108) = -1;
                    M2C_FIELD(var_r4, s32 *, 0xC) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x10C) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x10) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x110) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x14) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x114) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x18) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x118) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x1C) = -1;
                    M2C_FIELD(var_r4, s32 *, 0x11C) = -1;
                    var_r4 += 0x20;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        var_r5_2 = &(&((s32 *)sp130)[0])[var_r6_2];
        var_ctr_3 = var_r31 - var_r6_2;
        if (var_r6_2 < (s32) var_r31) {
            do {
                M2C_FIELD(var_r5_2, s32 *, 0) = -1;
                M2C_FIELD(var_r5_2, s32 *, 0x100) = -1;
                var_r5_2 += 4;
                var_ctr_3 -= 1;
            } while (var_ctr_3 != 0);
        }
    }
    var_r4_2 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(sp10C, s32* *, 0x328) = &((s32 *)sp130)[0];
    var_r5_3 = &((s32 *)sp130)[0];
    var_r22 = -1;
    var_r6_3 = &((s32 *)sp130)[0];
    var_r19 = 0;
    var_r18_2 = 0;
    var_r7 = 1;
    var_ctr_4 = temp_r20;
    if (temp_r20 >= 1) {
        do {
            temp_r0_2 = M2C_FIELD(var_r4_2, s32 *, 0x1A8);
            if (temp_r0_2 >= 0) {
                temp_r8_2 = temp_r0_2 - var_r30;
                if ((temp_r8_2 >= 0) && (temp_r8_2 < (s32) var_r31)) {
                    temp_r3_6 = M2C_FIELD(var_r4_2, s32 *, 0x2A8);
                    if (var_r22 < 0) {
                        var_r0 = -1;
                    } else if (temp_r3_6 < 0) {
                        var_r0 = 1;
                    } else if ((var_r22 == 0) && (temp_r3_6 == 0xFF)) {
                        var_r0 = 1;
                    } else if ((var_r22 == 0xFF) && (temp_r3_6 == 0)) {
                        var_r0 = -1;
                    } else {
                        var_r0 = var_r22 - temp_r3_6;
                        if (var_r0 > 0x80) {
                            var_r0 = -1;
                        } else if (var_r0 < -0x80) {
                            var_r0 = 1;
                        }
                    }
                    if (var_r0 < 0) {
                        var_r22 = temp_r3_6;
                    }
                    (&((s32 *)sp130)[0])[temp_r8_2] = var_r7;
                }
            } else {
                temp_r0_3 = -(temp_r0_2 + var_r30);
                if ((temp_r0_3 >= 0) && (temp_r0_3 < (s32) var_r31)) {
                    M2C_FIELD(var_r5_3, s32 *, 0x100) = var_r7;
                    var_r5_3 += 4;
                    var_r19 += 1;
                } else {
                    M2C_FIELD(var_r6_3, s32 *, 0x200) = var_r7;
                    var_r6_3 += 4;
                    var_r18_2 += 1;
                }
            }
            var_r4_2 += 4;
            var_r7 += 1;
            var_ctr_4 -= 1;
        } while (var_ctr_4 != 0);
    }
    var_r4_3 = M2C_FIELD(sp10C, s32* *, 0x328);
    var_ctr_5 = var_r31;
    if ((s32) var_r31 > 0) {
        while (1) {
            temp_r0_4 = *var_r4_3;
            if (0 /* draft: did not compile */) {
                var_r14_3 = 1;
            } else {
                var_r4_3 += 4;
                var_ctr_5 -= 1;
                if (var_ctr_5 != 0) {
                    continue;
                }
            }
            break;
        }
    }
    if (var_r14_3 == 0) {
        var_r20 = M2C_FIELD(sp10C, s32 *, 0x324);
        var_r23 = 0;
        var_r21 = sp8;
        var_r26 = M2C_FIELD(sp10C, s32* *, 0x328);
loop_167:
        if ((var_r23 >= (s32) var_r31) || (var_r20 <= 0)) {
            if (arg3 != 0) {
                M2C_FIELD(sp10C, u8* *, 0x4) = arg0;
                M2C_FIELD(sp10C, s32 *, 0x0) = 6;
                OSDisableInterrupts();
                temp_r21_2 = lbl_80350EF0;
                temp_r14 = lbl_80350EF4;
                temp_r20_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts(lbl_803477C0);
                if ((temp_r14 != 2) && ((s32) lbl_80350EEC == temp_r21_2) && ((temp_r14 != 0) || ((s32) lbl_80350EEC != temp_r21_2) || (temp_r20_2 != 0))) {
                    var_r3 = -0x109;
                } else {
                    temp_r7_3 = lbl_80350EEC + 1;
                    temp_r7_4 = temp_r7_3 >> 0x1FU;
                    temp_r6_3 = (temp_r7_3 << 0x19) - temp_r7_4;
                    temp_r3_7 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_3 << 7) | (temp_r6_3 >> 0x19U)) + temp_r7_4;
                    memcpy((void *)(temp_r3_7), (const void *)(sp10C), (unsigned long)(0x24));
                    if (temp_r14 == 2) {
                        lbl_80350EF4 = 0;
                    }
                    var_r3 = 0;
                }
                if (var_r3 < 0) {
                    if ((s32) lbl_80350ED8 >= 0) {
                        var_r6_4 = lbl_80350ED8;
                        while (1) {
                            if (var_r6_4 != (s32) lbl_80350EEC) {
                                temp_r4_5 = var_r6_4 + 1;
                                temp_r4_6 = temp_r4_5 >> 0x1FU;
                                temp_r0_5 = (temp_r4_5 << 0x19) - temp_r4_6;
                                *((u8 *)lbl_803477C0 + (var_r6_4 * 0x24)) = 0;
                                var_r6_4 = ((temp_r0_5 << 7) | (temp_r0_5 >> 0x19U)) + temp_r4_6;
                                continue;
                            }
                            break;
                        }
                        lbl_80350EEC = lbl_80350ED8;
                        return var_r3;
                    }
                    /* Duplicate return node #319. Try simplifying control flow for better match */
                    return var_r3;
                }
                goto block_191;
            }
            var_r14_4 = 0;
            while (1) {
                temp_r3_8 = CARDClose((void *)(((s32)arg0) + 0xC));
                if (temp_r3_8 == -1) {
                    var_r14_4 += 1;
                    if (var_r14_4 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (temp_r3_8 < 0) {
                return -0x10B;
            }
            return 1;
        }
        temp_r24 = M2C_FIELD(arg0, u32 *, 8);
        temp_r25 = temp_r24 - 0x20;
        if ((u32) var_r20 > temp_r25) {
            if (arg3 != 0) {
                if ((s32) temp_r25 == 0) {
                    var_r3 = 0;
                } else {
                    temp_r4_7 = M2C_FIELD(arg0, s32 *, 0x24) + temp_r24;
                    M2C_FIELD(spE8, s32 *, 0x0) = 5;
                    temp_r3_9 = (u32) (temp_r4_7 + 0x2F) / temp_r24;
                    M2C_FIELD(spE8, u8* *, 0x4) = arg0;
                    M2C_FIELD(spE8, s32 *, 0x10) = var_r30 + var_r23;
                    M2C_FIELD(spE8, s32 *, 0x14) = var_r22;
                    M2C_FIELD(spE8, s32 *, 0x18) = var_r21;
                    M2C_FIELD(spE8, u32 *, 0x20) = temp_r25;
                    M2C_FIELD(spE8, s32 *, 0x1C) = temp_r24 * (*var_r26 + (temp_r3_9 - 1));
                    OSDisableInterrupts(temp_r3_9, temp_r4_7);
                    temp_r14_2 = lbl_80350EF0;
                    temp_r24_2 = lbl_80350EF4;
                    temp_r25_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                    OSRestoreInterrupts(lbl_803477C0);
                    if ((temp_r24_2 != 2) && ((s32) lbl_80350EEC == temp_r14_2) && ((temp_r24_2 != 0) || ((s32) lbl_80350EEC != temp_r14_2) || (temp_r25_2 != 0))) {
                        var_r3 = -0x109;
                    } else {
                        temp_r7_5 = lbl_80350EEC + 1;
                        temp_r7_6 = temp_r7_5 >> 0x1FU;
                        temp_r6_4 = (temp_r7_5 << 0x19) - temp_r7_6;
                        temp_r3_10 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                        lbl_80350EEC = ((temp_r6_4 << 7) | (temp_r6_4 >> 0x19U)) + temp_r7_6;
                        memcpy((void *)(temp_r3_10), (const void *)(spE8), (unsigned long)(0x24));
                        if (temp_r24_2 == 2) {
                            lbl_80350EF4 = 0;
                        }
                        var_r3 = 0;
                    }
                }
                if (var_r3 < 0) {
                    if ((s32) lbl_80350ED8 >= 0) {
                        var_r6_5 = lbl_80350ED8;
                        while (var_r6_5 != (s32) lbl_80350EEC) {
                            temp_r4_8 = var_r6_5 + 1;
                            temp_r4_9 = temp_r4_8 >> 0x1FU;
                            temp_r0_6 = (temp_r4_8 << 0x19) - temp_r4_9;
                            *((u8 *)lbl_803477C0 + (var_r6_5 * 0x24)) = 0;
                            var_r6_5 = ((temp_r0_6 << 7) | (temp_r0_6 >> 0x19U)) + temp_r4_9;
                        }
                        lbl_80350EEC = lbl_80350ED8;
                        return var_r3;
                    }
                    /* Duplicate return node #319. Try simplifying control flow for better match */
                    return var_r3;
                }
                goto block_121;
            }
            temp_r14_3 = *var_r26;
            if ((s32) temp_r25 == 0) {
                var_r14_2 = 0;
            } else {
                var_r29 = 0;
                temp_r28 = M2C_FIELD(arg0, s32 *, 0);
                temp_r27 = temp_r24 * (temp_r14_3 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r24 + 0x2F) / temp_r24) - 1));
                while (1) {
                    temp_r3_11 = fn_800DD678((void *)(((s32)arg0) + 0xC), temp_r28, temp_r24, temp_r27);
                    if (temp_r3_11 == -1) {
                        var_r29 += 1;
                        if (var_r29 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_11 < 0) {
                    var_r14_2 = temp_r3_11;
                } else {
                    if (temp_r14_3 == 0) {
                        var_r14_5 = (M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % M2C_FIELD(arg0, u32 *, 8);
                    } else {
                        var_r14_5 = 0;
                    }
                    if (fn_80145D18(M2C_FIELD(arg0, s32 *, 0) + var_r14_5, M2C_FIELD(arg0, u32 *, 8) - var_r14_5) < 0) {
                        var_r14_2 = 1;
                    } else {
                        temp_r4_10 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + var_r14_5);
                        if ((s32) (var_r30 + var_r23) != (s32) ((M2C_FIELD(temp_r4_10, u8 *, 0x11) & ~0xFF00) | ((M2C_FIELD(temp_r4_10, u8 *, 0x10) << 8) & 0xFF00))) {
                            var_r14_2 = 1;
                        } else if (var_r22 != (s32) M2C_FIELD(temp_r4_10, u8 *, 0x12)) {
                            var_r14_2 = 1;
                        } else if (memcmp(var_r21, temp_r4_10 + 0x20) != 0) {
                            var_r14_2 = 1;
                        } else {
                            var_r14_2 = 0;
                        }
                    }
                }
            }
            if (var_r14_2 < 0) {
                var_r16 = 0;
                while (1) {
                    if (CARDClose((void *)(((s32)arg0) + 0xC)) == -1) {
                        var_r16 += 1;
                        if (var_r16 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                return var_r14_2;
            }
            if (var_r14_2 <= 0) {
block_121:
                temp_r0_7 = M2C_FIELD(arg0, u32 *, 8) - 0x20;
                var_r20 -= temp_r0_7;
                var_r21 += temp_r0_7;
                goto block_166;
            }
            goto block_191;
        }
        if (arg3 != 0) {
            if (var_r20 == 0) {
                var_r3 = 0;
            } else {
                temp_r4_11 = M2C_FIELD(arg0, s32 *, 0x24) + temp_r24;
                M2C_FIELD(spC4, s32 *, 0x0) = 5;
                temp_r3_12 = (u32) (temp_r4_11 + 0x2F) / temp_r24;
                M2C_FIELD(spC4, u8* *, 0x4) = arg0;
                M2C_FIELD(spC4, s32 *, 0x10) = var_r30 + var_r23;
                M2C_FIELD(spC4, s32 *, 0x14) = var_r22;
                M2C_FIELD(spC4, s32 *, 0x18) = var_r21;
                M2C_FIELD(spC4, s32 *, 0x20) = var_r20;
                M2C_FIELD(spC4, s32 *, 0x1C) = temp_r24 * (*var_r26 + (temp_r3_12 - 1));
                OSDisableInterrupts(temp_r3_12, temp_r4_11);
                temp_r14_4 = lbl_80350EF0;
                temp_r20_3 = lbl_80350EF4;
                temp_r24_3 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts(lbl_803477C0);
                if ((temp_r20_3 != 2) && ((s32) lbl_80350EEC == temp_r14_4) && ((temp_r20_3 != 0) || ((s32) lbl_80350EEC != temp_r14_4) || (temp_r24_3 != 0))) {
                    var_r3 = -0x109;
                } else {
                    temp_r7_7 = lbl_80350EEC + 1;
                    temp_r7_8 = temp_r7_7 >> 0x1FU;
                    temp_r6_5 = (temp_r7_7 << 0x19) - temp_r7_8;
                    temp_r3_13 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_5 << 7) | (temp_r6_5 >> 0x19U)) + temp_r7_8;
                    memcpy((void *)(temp_r3_13), (const void *)(spC4), (unsigned long)(0x24));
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
                        temp_r4_12 = var_r6_6 + 1;
                        temp_r4_13 = temp_r4_12 >> 0x1FU;
                        temp_r0_8 = (temp_r4_12 << 0x19) - temp_r4_13;
                        *((u8 *)lbl_803477C0 + (var_r6_6 * 0x24)) = 0;
                        var_r6_6 = ((temp_r0_8 << 7) | (temp_r0_8 >> 0x19U)) + temp_r4_13;
                    }
                    lbl_80350EEC = lbl_80350ED8;
                    return var_r3;
                }
                /* Duplicate return node #319. Try simplifying control flow for better match */
                return var_r3;
            }
            goto block_165;
        }
        temp_r14_5 = *var_r26;
        if (var_r20 == 0) {
            var_r14 = 0;
        } else {
            var_r20_2 = 0;
            temp_r25_3 = M2C_FIELD(arg0, s32 *, 0);
            temp_r28_2 = temp_r24 * (temp_r14_5 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r24 + 0x2F) / temp_r24) - 1));
            while (1) {
                temp_r3_14 = fn_800DD678((void *)(((s32)arg0) + 0xC), temp_r25_3, temp_r24, temp_r28_2);
                if (temp_r3_14 == -1) {
                    var_r20_2 += 1;
                    if (var_r20_2 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (temp_r3_14 < 0) {
                var_r14 = temp_r3_14;
            } else {
                if (temp_r14_5 == 0) {
                    var_r14_6 = (M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % M2C_FIELD(arg0, u32 *, 8);
                } else {
                    var_r14_6 = 0;
                }
                if (fn_80145D18(M2C_FIELD(arg0, s32 *, 0) + var_r14_6, M2C_FIELD(arg0, u32 *, 8) - var_r14_6) < 0) {
                    var_r14 = 1;
                } else {
                    temp_r4_14 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + var_r14_6);
                    if ((s32) (var_r30 + var_r23) != (s32) ((M2C_FIELD(temp_r4_14, u8 *, 0x11) & ~0xFF00) | ((M2C_FIELD(temp_r4_14, u8 *, 0x10) << 8) & 0xFF00))) {
                        var_r14 = 1;
                    } else if (var_r22 != (s32) M2C_FIELD(temp_r4_14, u8 *, 0x12)) {
                        var_r14 = 1;
                    } else if (memcmp(var_r21, temp_r4_14 + 0x20, (u32) var_r20) != 0) {
                        var_r14 = 1;
                    } else {
                        var_r14 = 0;
                    }
                }
            }
        }
        if (var_r14 < 0) {
            var_r16_2 = 0;
            while (1) {
                if (CARDClose((void *)(((s32)arg0) + 0xC)) == -1) {
                    var_r16_2 += 1;
                    if (var_r16_2 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            return var_r14;
        }
        if (var_r14 <= 0) {
block_165:
            var_r20 = 0;
block_166:
            var_r26 += 4;
            var_r23 += 1;
            goto loop_167;
        }
        goto block_191;
    }
block_191:
    if (var_r19 > (s32) var_r31) {
        var_r21_2 = var_r31;
        var_r20_3 = &(&((s32 *)sp130)[0])[var_r31];
        while (!((s32) var_r21_2 >= var_r19)) {
            if (arg3 != 0) {
                temp_r4_15 = M2C_FIELD(arg0, u32 *, 8);
                temp_r5_4 = M2C_FIELD(var_r20_3, s32 *, 0x100);
                if (temp_r5_4 == 0) {
                    var_r3 = -0x101;
                } else {
                    M2C_FIELD(spA0, s32 *, 0x0) = 1;
                    M2C_FIELD(spA0, u8* *, 0x4) = arg0;
                    M2C_FIELD(spA0, s32 *, 0xC) = temp_r5_4;
                    M2C_FIELD(spA0, s32 *, 0x10) = 0xFFFF;
                    M2C_FIELD(spA0, s32 *, 0x14) = 0;
                    M2C_FIELD(spA0, s32 *, 0x18) = 0;
                    M2C_FIELD(spA0, s32 *, 0x20) = 0;
                    M2C_FIELD(spA0, s32 *, 0x1C) = temp_r4_15 * (temp_r5_4 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + ((u8 *)temp_r4_15) + 0x2F) / temp_r4_15) - 1));
                    M2C_FIELD(spA0, s32 *, 0x8) = arg1;
                    OSDisableInterrupts(0xFFFFU, 1);
                    temp_r14_6 = lbl_80350EF0;
                    temp_r18_3 = lbl_80350EF4;
                    temp_r23 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                    OSRestoreInterrupts(lbl_803477C0);
                    if ((temp_r18_3 != 2) && ((s32) lbl_80350EEC == temp_r14_6) && ((temp_r18_3 != 0) || ((s32) lbl_80350EEC != temp_r14_6) || (temp_r23 != 0))) {
                        var_r3 = -0x109;
                    } else {
                        temp_r7_9 = lbl_80350EEC + 1;
                        temp_r7_10 = temp_r7_9 >> 0x1FU;
                        temp_r6_6 = (temp_r7_9 << 0x19) - temp_r7_10;
                        temp_r3_15 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                        lbl_80350EEC = ((temp_r6_6 << 7) | (temp_r6_6 >> 0x19U)) + temp_r7_10;
                        memcpy((void *)(temp_r3_15), (const void *)(spA0), (unsigned long)(0x24));
                        if (temp_r18_3 == 2) {
                            lbl_80350EF4 = 0;
                        }
                        var_r3 = 0;
                    }
                }
                if (var_r3 < 0) {
                    if ((s32) lbl_80350ED8 >= 0) {
                        var_r6_7 = lbl_80350ED8;
                        while (var_r6_7 != (s32) lbl_80350EEC) {
                            temp_r4_16 = var_r6_7 + 1;
                            temp_r4_17 = temp_r4_16 >> 0x1FU;
                            temp_r0_9 = (temp_r4_16 << 0x19) - temp_r4_17;
                            *((u8 *)lbl_803477C0 + (var_r6_7 * 0x24)) = 0;
                            var_r6_7 = ((temp_r0_9 << 7) | (temp_r0_9 >> 0x19U)) + temp_r4_17;
                        }
                        lbl_80350EEC = lbl_80350ED8;
                        return var_r3;
                    }
                    /* Duplicate return node #319. Try simplifying control flow for better match */
                    return var_r3;
                }
                goto block_215;
            }
            temp_r18 = fn_8013A4FC(arg0, M2C_FIELD(var_r20_3, s32 *, 0x100), 0xFFFF, 0U, 0, 0U, arg1);
            temp_cr0_lt = temp_r18 < 0;
            var_r14_7 = 0;
            temp_r3_16 = M2C_FIELD(var_r20_3, s32 *, 0x100) * 4;
            *(s32 *)(((u8 *)arg0) + (temp_r3_16 + 0x1A8)) = -0x7FFF;
            *(s32 *)(((u8 *)arg0) + (temp_r3_16 + 0x2A8)) = 0;
            if (temp_cr0_lt != 0) {
                while (1) {
                    if (CARDClose((void *)(((s32)arg0) + 0xC)) == -1) {
                        var_r14_7 += 1;
                        if (var_r14_7 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                return temp_r18;
            }
block_215:
            var_r20_3 += 4;
            var_r21_2 += 1;
        }
        goto block_236;
    }
    if (var_r19 < (s32) var_r31) {
        var_r4_4 = var_r19 * 4;
        var_r3_3 = var_r18_2 * 4;
        while ((var_r19 < (s32) var_r31) && (var_r18_2 > 0)) {
            temp_r0_10 = var_r4_4 + 0x100;
            temp_r5_5 = *(&((s32 *)sp130)[0] + (var_r3_3 + 0x1FC));
            var_r3_3 -= 4;
            var_r19 += 1;
            var_r4_4 += 4;
            *(&((s32 *)sp130)[0] + temp_r0_10) = temp_r5_5;
            var_r18_2 -= 1;
        }
        if (var_r19 < (s32) var_r31) {
            var_r6_8 = M2C_FIELD(sp10C, s32* *, 0x328);
            var_r3_4 = var_r19 * 4;
            var_r8 = 0;
            while ((var_r8 < (s32) var_r31) && (var_r19 < (s32) var_r31)) {
                temp_r7_11 = *var_r6_8;
                if (temp_r7_11 >= 0) {
                    var_r19 += 1;
                    *(&((s32 *)sp130)[0] + (var_r3_4 + 0x100)) = temp_r7_11;
                    var_r3_4 += 4;
                    *var_r6_8 = -1;
                }
                var_r6_8 += 4;
                var_r8 += 1;
            }
            if (var_r19 < (s32) var_r31) {
                if (arg3 == 0) {
                    var_r14_8 = 0;
                    while (1) {
                        if (CARDClose((void *)(((s32)arg0) + 0xC)) == -1) {
                            var_r14_8 += 1;
                            if (var_r14_8 < 0xA) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                return -0x101;
            }
            goto block_236;
        }
        goto block_236;
    }
block_236:
    temp_r0_11 = var_r22 + 1;
    var_r20_4 = M2C_FIELD(sp10C, s32 *, 0x324);
    var_r21_3 = sp8;
    var_r14_9 = M2C_FIELD(sp10C, s32* *, 0x328);
    var_r18_3 = 0;
    while (1) {
        if ((var_r18_3 >= (s32) var_r31) || (var_r20_4 <= 0)) {
            if (arg3 == 0) {
                var_ctr_6 = var_r31;
                if ((s32) var_r31 > 0) {
                    do {
                        temp_r0_12 = *M2C_FIELD(sp10C, s32* *, 0x328);
                        if (temp_r0_12 >= 0) {
                            temp_r3_17 = (temp_r0_12 * 4) + 0x1A8;
                            /* draft: did not compile: *(arg0 + temp_r3_17) = -*(arg0 + temp_r3_17); */
                        }
                        M2C_FIELD(sp10C, s32* *, 0x328) += 4;
                        var_ctr_6 -= 1;
                    } while (var_ctr_6 != 0);
                }
                var_r14_10 = 0;
                while (1) {
                    temp_r3_18 = CARDClose((void *)(((s32)arg0) + 0xC));
                    if (temp_r3_18 == -1) {
                        var_r14_10 += 1;
                        if (var_r14_10 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_18 < 0) {
                    return -0x10B;
                }
                goto block_318;
            }
            M2C_FIELD(lbl_803489C0, s32 *, 0) = 3;
            M2C_FIELD(lbl_803489C0, u8 **, 4) = arg0;
            M2C_FIELD(lbl_803489C0, s32 *, 8) = spC;
            M2C_FIELD(lbl_803489C0, s32 *, 0xC) = arg1;
            lbl_80350ED8 = -1;
block_318:
            var_r3 = 0;
            /* Duplicate return node #319. Try simplifying control flow for better match */
            return var_r3;
        }
        temp_r4_18 = M2C_FIELD(arg0, u32 *, 8);
        temp_r27_2 = temp_r4_18 - 0x20;
        if ((u32) var_r20_4 > temp_r27_2) {
            if (arg3 != 0) {
                temp_r22 = M2C_FIELD(var_r14_9, s32 *, 0x100);
                temp_r26 = temp_r4_18 * (temp_r22 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_18 + 0x2F) / temp_r4_18) - 1));
                if (temp_r22 == 0) {
                    if ((var_r30 + var_r18_3) != 0) {
                        var_r3 = -0x101;
                    } else {
                        M2C_FIELD(sp7C, s32 *, 0x0) = 2;
                        M2C_FIELD(sp7C, u8* *, 0x4) = arg0;
                        M2C_FIELD(sp7C, s32 *, 0x10) = 0;
                        M2C_FIELD(sp7C, s32 *, 0x14) = 0;
                        M2C_FIELD(sp7C, s32 *, 0x18) = 0;
                        M2C_FIELD(sp7C, s32 *, 0x20) = 0;
                        M2C_FIELD(sp7C, s32 *, 0x1C) = temp_r26;
                        OSDisableInterrupts(2U);
                        temp_r24_4 = lbl_80350EF0;
                        temp_r25_4 = lbl_80350EF4;
                        temp_r23_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                        OSRestoreInterrupts(lbl_803477C0);
                        if ((temp_r25_4 == 2) || ((s32) lbl_80350EEC != temp_r24_4) || ((temp_r25_4 == 0) && ((s32) lbl_80350EEC == temp_r24_4) && (temp_r23_2 == 0))) {
                            temp_r7_12 = lbl_80350EEC + 1;
                            temp_r7_13 = temp_r7_12 >> 0x1FU;
                            temp_r6_7 = (temp_r7_12 << 0x19) - temp_r7_13;
                            temp_r3_19 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                            lbl_80350EEC = ((temp_r6_7 << 7) | (temp_r6_7 >> 0x19U)) + temp_r7_13;
                            memcpy((void *)(temp_r3_19), (const void *)(sp7C), (unsigned long)(0x24));
                            if (temp_r25_4 == 2) {
                                lbl_80350EF4 = 0;
                            }
                        }
                        goto block_249;
                    }
                } else {
block_249:
                    M2C_FIELD(sp58, s32 *, 0x0) = 1;
                    M2C_FIELD(sp58, u8* *, 0x4) = arg0;
                    M2C_FIELD(sp58, s32 *, 0xC) = temp_r22;
                    M2C_FIELD(sp58, s32 *, 0x10) = var_r30 + var_r18_3;
                    M2C_FIELD(sp58, s32 *, 0x14) = (s32) temp_r0_11;
                    M2C_FIELD(sp58, s32 *, 0x18) = var_r21_3;
                    M2C_FIELD(sp58, u32 *, 0x20) = temp_r27_2;
                    M2C_FIELD(sp58, s32 *, 0x1C) = temp_r26;
                    M2C_FIELD(sp58, s32 *, 0x8) = arg1;
                    OSDisableInterrupts(1U);
                    temp_r22_2 = lbl_80350EF0;
                    temp_r23_3 = lbl_80350EF4;
                    temp_r24_5 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                    OSRestoreInterrupts(lbl_803477C0);
                    if ((temp_r23_3 != 2) && ((s32) lbl_80350EEC == temp_r22_2) && ((temp_r23_3 != 0) || ((s32) lbl_80350EEC != temp_r22_2) || (temp_r24_5 != 0))) {
                        var_r3 = -0x109;
                    } else {
                        temp_r7_14 = lbl_80350EEC + 1;
                        temp_r7_15 = temp_r7_14 >> 0x1FU;
                        temp_r6_8 = (temp_r7_14 << 0x19) - temp_r7_15;
                        temp_r3_20 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                        lbl_80350EEC = ((temp_r6_8 << 7) | (temp_r6_8 >> 0x19U)) + temp_r7_15;
                        memcpy((void *)(temp_r3_20), (const void *)(sp58), (unsigned long)(0x24));
                        if (temp_r23_3 == 2) {
                            lbl_80350EF4 = 0;
                        }
                        var_r3 = 0;
                    }
                }
                if (var_r3 < 0) {
                    if ((s32) lbl_80350ED8 >= 0) {
                        var_r6_9 = lbl_80350ED8;
                        while (var_r6_9 != (s32) lbl_80350EEC) {
                            temp_r4_19 = var_r6_9 + 1;
                            temp_r4_20 = temp_r4_19 >> 0x1FU;
                            temp_r0_13 = (temp_r4_19 << 0x19) - temp_r4_20;
                            *((u8 *)lbl_803477C0 + (var_r6_9 * 0x24)) = 0;
                            var_r6_9 = ((temp_r0_13 << 7) | (temp_r0_13 >> 0x19U)) + temp_r4_20;
                        }
                        lbl_80350EEC = lbl_80350ED8;
                        return var_r3;
                    }
                    /* Duplicate return node #319. Try simplifying control flow for better match */
                    return var_r3;
                }
                goto block_270;
            }
            temp_r23_4 = var_r30 + var_r18_3;
            temp_r3_2 = fn_8013A4FC(arg0, M2C_FIELD(var_r14_9, s32 *, 0x100), temp_r23_4, temp_r0_11, var_r21_3, temp_r27_2, arg1);
            if (temp_r3_2 < 0) {
                var_r14_11 = 0;
                temp_r3_21 = (unsigned char *)(((s32)arg0) + ((&((s32 *)sp230)[0])[var_r18_3] * 4));
                M2C_FIELD(temp_r3_21, s32 *, 0x1A8) = -0x7FFF;
                M2C_FIELD(temp_r3_21, s32 *, 0x2A8) = 0;
                while (1) {
                    if (CARDClose((void *)(((s32)arg0) + 0xC)) == -1) {
                        var_r14_11 += 1;
                        if (var_r14_11 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                return temp_r3_2;
            }
            temp_r3_22 = M2C_FIELD(var_r14_9, s32 *, 0x100) * 4;
            *(((u8 *)arg0) + (temp_r3_22 + 0x1A8)) = temp_r23_4;
            *(((u8 *)arg0) + (temp_r3_22 + 0x2A8)) = (s32) temp_r0_11;
block_270:
            temp_r0_14 = M2C_FIELD(arg0, u32 *, 8) - 0x20;
            var_r20_4 -= temp_r0_14;
            var_r21_3 += temp_r0_14;
            goto block_304;
        }
        if (arg3 != 0) {
            temp_r22_3 = M2C_FIELD(var_r14_9, s32 *, 0x100);
            temp_r25_5 = temp_r4_18 * (temp_r22_3 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_18 + 0x2F) / temp_r4_18) - 1));
            if (temp_r22_3 == 0) {
                if ((var_r30 + var_r18_3) != 0) {
                    var_r3 = -0x101;
                } else {
                    M2C_FIELD(sp34, s32 *, 0x0) = 2;
                    M2C_FIELD(sp34, u8* *, 0x4) = arg0;
                    M2C_FIELD(sp34, s32 *, 0x10) = 0;
                    M2C_FIELD(sp34, s32 *, 0x14) = 0;
                    M2C_FIELD(sp34, s32 *, 0x18) = 0;
                    M2C_FIELD(sp34, s32 *, 0x20) = 0;
                    M2C_FIELD(sp34, s32 *, 0x1C) = temp_r25_5;
                    OSDisableInterrupts(2U);
                    temp_r23_5 = lbl_80350EF0;
                    temp_r24_6 = lbl_80350EF4;
                    temp_r26_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                    OSRestoreInterrupts(lbl_803477C0);
                    if ((temp_r24_6 == 2) || ((s32) lbl_80350EEC != temp_r23_5) || ((temp_r24_6 == 0) && ((s32) lbl_80350EEC == temp_r23_5) && (temp_r26_2 == 0))) {
                        temp_r7_16 = lbl_80350EEC + 1;
                        temp_r7_17 = temp_r7_16 >> 0x1FU;
                        temp_r6_9 = (temp_r7_16 << 0x19) - temp_r7_17;
                        temp_r3_23 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                        lbl_80350EEC = ((temp_r6_9 << 7) | (temp_r6_9 >> 0x19U)) + temp_r7_17;
                        memcpy((void *)(temp_r3_23), (const void *)(sp34), (unsigned long)(0x24));
                        if (temp_r24_6 == 2) {
                            lbl_80350EF4 = 0;
                        }
                    }
                    goto block_282;
                }
            } else {
block_282:
                M2C_FIELD(sp10, s32 *, 0x0) = 1;
                M2C_FIELD(sp10, u8* *, 0x4) = arg0;
                M2C_FIELD(sp10, s32 *, 0xC) = temp_r22_3;
                M2C_FIELD(sp10, s32 *, 0x10) = var_r30 + var_r18_3;
                M2C_FIELD(sp10, s32 *, 0x14) = (s32) temp_r0_11;
                M2C_FIELD(sp10, s32 *, 0x18) = var_r21_3;
                M2C_FIELD(sp10, s32 *, 0x20) = var_r20_4;
                M2C_FIELD(sp10, s32 *, 0x1C) = temp_r25_5;
                M2C_FIELD(sp10, s32 *, 0x8) = arg1;
                OSDisableInterrupts(1U);
                temp_r20_4 = lbl_80350EF0;
                temp_r22_4 = lbl_80350EF4;
                temp_r23_6 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts(lbl_803477C0);
                if ((temp_r22_4 != 2) && ((s32) lbl_80350EEC == temp_r20_4) && ((temp_r22_4 != 0) || ((s32) lbl_80350EEC != temp_r20_4) || (temp_r23_6 != 0))) {
                    var_r3 = -0x109;
                } else {
                    temp_r7_18 = lbl_80350EEC + 1;
                    temp_r7_19 = temp_r7_18 >> 0x1FU;
                    temp_r6_10 = (temp_r7_18 << 0x19) - temp_r7_19;
                    temp_r3_24 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_10 << 7) | (temp_r6_10 >> 0x19U)) + temp_r7_19;
                    memcpy((void *)(temp_r3_24), (const void *)(sp10), (unsigned long)(0x24));
                    if (temp_r22_4 == 2) {
                        lbl_80350EF4 = 0;
                    }
                    var_r3 = 0;
                }
            }
            if (var_r3 < 0) {
                if ((s32) lbl_80350ED8 >= 0) {
                    var_r6_10 = lbl_80350ED8;
                    while (1) {
                        if (var_r6_10 != (s32) lbl_80350EEC) {
                            temp_r4_21 = var_r6_10 + 1;
                            temp_r4_22 = temp_r4_21 >> 0x1FU;
                            temp_r0_15 = (temp_r4_21 << 0x19) - temp_r4_22;
                            *((u8 *)lbl_803477C0 + (var_r6_10 * 0x24)) = 0;
                            var_r6_10 = ((temp_r0_15 << 7) | (temp_r0_15 >> 0x19U)) + temp_r4_22;
                            continue;
                        }
                        break;
                    }
                    lbl_80350EEC = lbl_80350ED8;
                    return var_r3;
                }
                return var_r3;
            }
            goto block_303;
        }
        temp_r22_5 = var_r30 + var_r18_3;
        temp_r3 = fn_8013A4FC(arg0, M2C_FIELD(var_r14_9, s32 *, 0x100), temp_r22_5, temp_r0_11, var_r21_3, (u32) var_r20_4, arg1);
        if (temp_r3 < 0) {
            var_r14_12 = 0;
            temp_r3_25 = (unsigned char *)(((s32)arg0) + ((&((s32 *)sp230)[0])[var_r18_3] * 4));
            M2C_FIELD(temp_r3_25, s32 *, 0x1A8) = -0x7FFF;
            M2C_FIELD(temp_r3_25, s32 *, 0x2A8) = 0;
            while (1) {
                if (CARDClose((void *)(((s32)arg0) + 0xC)) == -1) {
                    var_r14_12 += 1;
                    if (var_r14_12 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            return temp_r3;
        }
        temp_r3_26 = M2C_FIELD(var_r14_9, s32 *, 0x100) * 4;
        *(s16 *)(((u8 *)arg0) + (temp_r3_26 + 0x1A8)) = temp_r22_5;
        *(s32 *)(((u8 *)arg0) + (temp_r3_26 + 0x2A8)) = (s32) temp_r0_11;
block_303:
        var_r20_4 = 0;
block_304:
        var_r14_9 += 4;
        var_r18_3 += 1;
    }
}
