/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(M2C_UNK *);
s32 fn_8013A4FC();
extern M2C_UNK lbl_803477C0[];
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
extern s32 lbl_80350EF4;
s32 fn_80141BF0();
s32 method_getTotalBlock();
extern M2C_UNK lbl_803489C0[];
extern s32 lbl_80350ED8;
extern M2C_UNK lbl_803474C0[];
extern s32 lbl_80350EDC;
extern s32 lbl_80350EE0;
extern s32 lbl_80350EE8;

s32 fn_80142468(void *arg0, s32 arg1, M2C_UNK arg_sp0);
s32 fn_80143B88(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 fn_80143F78(s32 arg0, s32 arg3, M2C_UNK arg_sp0);
void fn_801441B8(void);
void fn_801442A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80144314(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80142468(void *arg0, s32 arg1, M2C_UNK arg_sp0) {
    s32 sp248[9];
    s32 sp224[9];
    s32 sp200[9];
    s32 sp1DC[9];
    s32 sp1B8[9];
    s32 sp194[9];
    s32 sp170[9];
    s32 sp14C[9];
    s32 sp128[9];
    s32 sp104[9];
    s32 spE0[9];
    s32 spBC[9];
    s32 sp98[9];
    s32 sp74[9];
    s32 sp50[9];
    s32 sp2C[9];
    s32 sp8[9];
    s32 temp_cr0_lt;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r14;
    s32 temp_r14_2;
    s32 temp_r14_3;
    s32 temp_r15;
    s32 temp_r15_2;
    s32 temp_r15_3;
    s32 temp_r15_4;
    s32 temp_r15_5;
    s32 temp_r15_6;
    s32 temp_r15_7;
    s32 temp_r15_8;
    s32 temp_r15_9;
    s32 temp_r16;
    s32 temp_r16_2;
    s32 temp_r16_3;
    s32 temp_r16_4;
    s32 temp_r16_5;
    s32 temp_r16_6;
    s32 temp_r16_7;
    s32 temp_r16_8;
    s32 temp_r17;
    s32 temp_r17_2;
    s32 temp_r17_3;
    s32 temp_r17_4;
    s32 temp_r17_5;
    s32 temp_r17_6;
    s32 temp_r17_7;
    s32 temp_r17_8;
    s32 temp_r17_9;
    s32 temp_r18;
    s32 temp_r18_2;
    s32 temp_r18_3;
    s32 temp_r18_4;
    s32 temp_r18_5;
    s32 temp_r18_6;
    s32 temp_r18_7;
    s32 temp_r18_8;
    s32 temp_r19;
    s32 temp_r19_2;
    s32 temp_r19_3;
    s32 temp_r19_4;
    s32 temp_r19_5;
    s32 temp_r19_6;
    s32 temp_r19_7;
    s32 temp_r19_8;
    s32 temp_r19_9;
    s32 temp_r20;
    s32 temp_r20_2;
    s32 temp_r20_3;
    s32 temp_r20_4;
    s32 temp_r20_5;
    s32 temp_r22_2;
    s32 temp_r22_3;
    s32 temp_r22_4;
    s32 temp_r22_5;
    s32 temp_r23;
    s32 temp_r23_2;
    s32 temp_r23_3;
    s32 temp_r24;
    s32 temp_r25;
    s32 temp_r3;
    s32 temp_r3_18;
    s32 temp_r3_2;
    s32 temp_r4_10;
    s32 temp_r4_15;
    s32 temp_r4_16;
    s32 temp_r4_17;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_9;
    s32 temp_r6;
    s32 temp_r6_17;
    s32 temp_r6_5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r14;
    s32 var_r15;
    s32 var_r16;
    s32 var_r17_2;
    s32 var_r18;
    s32 var_r23;
    s32 var_r24;
    s32 var_r25_2;
    s32 var_r26_2;
    s32 var_r27_2;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r29;
    s32 var_r30;
    s32 var_r3;
    s32 var_r3_10;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r3_8;
    s32 var_r3_9;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r22;
    u32 temp_r3_13;
    u32 temp_r3_19;
    u32 temp_r3_3;
    u32 temp_r3_8;
    u32 temp_r4;
    u32 temp_r4_11;
    u32 temp_r4_12;
    u32 temp_r4_14;
    u32 temp_r4_18;
    u32 temp_r4_19;
    u32 temp_r4_21;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r5;
    u32 temp_r5_10;
    u32 temp_r5_11;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_4;
    u32 temp_r5_5;
    u32 temp_r5_6;
    u32 temp_r5_7;
    u32 temp_r5_8;
    u32 temp_r5_9;
    u32 temp_r6_10;
    u32 temp_r6_11;
    u32 temp_r6_12;
    u32 temp_r6_13;
    u32 temp_r6_14;
    u32 temp_r6_15;
    u32 temp_r6_16;
    u32 temp_r6_18;
    u32 temp_r6_19;
    u32 temp_r6_20;
    u32 temp_r6_21;
    u32 temp_r6_22;
    u32 temp_r6_23;
    u32 temp_r6_24;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 temp_r6_6;
    u32 temp_r6_7;
    u32 temp_r6_8;
    u32 temp_r6_9;
    u32 temp_r7;
    u32 temp_r7_10;
    u32 temp_r7_11;
    u32 temp_r7_12;
    u32 temp_r7_13;
    u32 temp_r7_14;
    u32 temp_r7_15;
    u32 temp_r7_16;
    u32 temp_r7_17;
    u32 temp_r7_18;
    u32 temp_r7_19;
    u32 temp_r7_20;
    u32 temp_r7_21;
    u32 temp_r7_22;
    u32 temp_r7_23;
    u32 temp_r7_24;
    u32 temp_r7_25;
    u32 temp_r7_26;
    u32 temp_r7_27;
    u32 temp_r7_28;
    u32 temp_r7_29;
    u32 temp_r7_2;
    u32 temp_r7_30;
    u32 temp_r7_31;
    u32 temp_r7_32;
    u32 temp_r7_33;
    u32 temp_r7_34;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r7_5;
    u32 temp_r7_6;
    u32 temp_r7_7;
    u32 temp_r7_8;
    u32 temp_r7_9;
    u32 var_r22;
    u32 var_r29_2;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_14;
    u8 *temp_r3_15;
    u8 *temp_r3_16;
    u8 *temp_r3_17;
    u8 *temp_r3_20;
    u8 *temp_r3_21;
    u8 *temp_r3_22;
    u8 *temp_r3_23;
    u8 *temp_r3_24;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_9;
    u8 *temp_r4_13;
    u8 *temp_r4_20;
    u8 *temp_r4_8;
    u8 *var_r16_2;
    u8 *var_r17;
    u8 *var_r22_2;
    u8 *var_r23_2;
    u8 *var_r24_2;
    u8 *var_r25;
    u8 *var_r26;
    u8 *var_r27;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x68);
    var_r14 = 0;
    var_r29 = 1;
    var_r30 = 1;
    if (temp_r6 <= 0) {
        var_r0 = 0;
    } else {
        temp_r4 = M2C_FIELD(arg0, u32 *, 8);
        temp_r5 = temp_r4 - 0x20;
        temp_r3_2 = temp_r6 - (temp_r5 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r4));
        if (temp_r3_2 <= 0) {
            var_r0 = 1;
        } else {
            var_r0 = ((u32) (temp_r3_2 + (temp_r4 - 0x21)) / temp_r5) + 1;
        }
    }
    if (var_r0 != 0) {
        if (temp_r6 <= 0) {
            var_r16 = 0;
        } else {
            temp_r5_2 = M2C_FIELD(arg0, u32 *, 8);
            temp_r6_2 = temp_r5_2 - 0x20;
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_2));
            if (temp_r4_2 <= 0) {
                var_r16 = 1;
            } else {
                var_r16 = ((u32) (temp_r4_2 + (temp_r5_2 - 0x21)) / temp_r6_2) + 1;
            }
        }
        temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x24);
        temp_r3_3 = M2C_FIELD(arg0, u32 *, 8);
        var_r15 = 0;
        temp_r5_3 = temp_r4_3 + 0x30;
        temp_r17 = (temp_r4_3 + 0x30) % temp_r3_3;
        if (arg1 != 0) {
            temp_r22 = M2C_FIELD(arg0, u32 *, 0xA8);
            if (temp_r22 == 0U) {
                temp_r5_4 = (u32) (temp_r5_3 + (((u8 *)temp_r3_3) - 1)) / temp_r3_3;
                M2C_FIELD(sp248, s32 *, 0x0) = 2;
                M2C_FIELD(sp248, u8* *, 0x4) = arg0;
                M2C_FIELD(sp248, s32 *, 0x10) = 0;
                M2C_FIELD(sp248, s32 *, 0x14) = 0;
                M2C_FIELD(sp248, s32 *, 0x18) = 0;
                temp_r4_4 = temp_r5_4 - 1;
                M2C_FIELD(sp248, s32 *, 0x20) = 0;
                temp_r18 = temp_r3_3 * temp_r4_4;
                M2C_FIELD(sp248, s32 *, 0x1C) = temp_r18;
                OSDisableInterrupts(temp_r4_4, temp_r5_4);
                temp_r20 = lbl_80350EF0;
                temp_r17_2 = lbl_80350EF4;
                temp_r19 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts(lbl_803477C0);
                if ((temp_r17_2 == 2) || ((s32) lbl_80350EEC != temp_r20) || ((temp_r17_2 == 0) && ((s32) lbl_80350EEC == temp_r20) && (temp_r19 == 0))) {
                    temp_r7 = lbl_80350EEC + 1;
                    temp_r7_2 = temp_r7 >> 0x1FU;
                    temp_r6_3 = (temp_r7 << 0x19) - temp_r7_2;
                    temp_r3_4 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_3 << 7) | (temp_r6_3 >> 0x19U)) + temp_r7_2;
                    memcpy((void *)(temp_r3_4), (const void *)(sp248), (unsigned long)(0x24));
                    if (temp_r17_2 == 2) {
                        lbl_80350EF4 = 0;
                    }
                }
                M2C_FIELD(sp224, s32 *, 0x0) = 1;
                M2C_FIELD(sp224, u8* *, 0x4) = arg0;
                M2C_FIELD(sp224, s32 *, 0xC) = 0;
                M2C_FIELD(sp224, s32 *, 0x10) = 0;
                M2C_FIELD(sp224, s32 *, 0x14) = 0;
                M2C_FIELD(sp224, s32 *, 0x18) = 0;
                M2C_FIELD(sp224, s32 *, 0x20) = 0;
                M2C_FIELD(sp224, s32 *, 0x1C) = temp_r18;
                M2C_FIELD(sp224, s32 *, 0x8) = 0;
                OSDisableInterrupts(1);
                temp_r19_2 = lbl_80350EF0;
                temp_r17_3 = lbl_80350EF4;
                temp_r18_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts(lbl_803477C0);
                if ((temp_r17_3 != 2) && ((s32) lbl_80350EEC == temp_r19_2) && ((temp_r17_3 != 0) || ((s32) lbl_80350EEC != temp_r19_2) || (temp_r18_2 != 0))) {
                    var_r0_2 = -0x109;
                } else {
                    temp_r7_3 = lbl_80350EEC + 1;
                    temp_r7_4 = temp_r7_3 >> 0x1FU;
                    temp_r6_4 = (temp_r7_3 << 0x19) - temp_r7_4;
                    temp_r3_5 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_4 << 7) | (temp_r6_4 >> 0x19U)) + temp_r7_4;
                    memcpy((void *)(temp_r3_5), (const void *)(sp224), (unsigned long)(0x24));
                    if (temp_r17_3 == 2) {
                        lbl_80350EF4 = 0;
                    }
                    var_r0_2 = 0;
                }
                var_r3_9 = var_r0_2;
            } else {
                temp_r5_5 = (u32) (temp_r5_3 + (temp_r3_3 - 1)) / temp_r3_3;
                temp_r6_5 = temp_r3_3 - temp_r17;
                M2C_FIELD(sp200, s32 *, 0x0) = 2;
                M2C_FIELD(sp200, u8* *, 0x4) = arg0;
                M2C_FIELD(sp200, s32 *, 0x10) = 0;
                temp_r4_5 = temp_r5_5 - 1;
                M2C_FIELD(sp200, s32 *, 0x14) = 0;
                temp_r20_2 = temp_r3_3 * temp_r4_5;
                M2C_FIELD(sp200, s32 *, 0x18) = 0;
                M2C_FIELD(sp200, s32 *, 0x20) = 0;
                M2C_FIELD(sp200, s32 *, 0x1C) = temp_r20_2;
                OSDisableInterrupts(temp_r4_5, temp_r5_5, temp_r6_5);
                temp_r18_3 = lbl_80350EF0;
                temp_r19_3 = lbl_80350EF4;
                temp_r23 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts(lbl_803477C0);
                if ((temp_r19_3 == 2) || ((s32) lbl_80350EEC != temp_r18_3) || ((temp_r19_3 == 0) && ((s32) lbl_80350EEC == temp_r18_3) && (temp_r23 == 0))) {
                    temp_r7_5 = lbl_80350EEC + 1;
                    temp_r7_6 = temp_r7_5 >> 0x1FU;
                    temp_r6_6 = (temp_r7_5 << 0x19) - temp_r7_6;
                    temp_r3_6 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_6 << 7) | (temp_r6_6 >> 0x19U)) + temp_r7_6;
                    memcpy((void *)(temp_r3_6), (const void *)(sp200), (unsigned long)(0x24));
                    if (temp_r19_3 == 2) {
                        lbl_80350EF4 = 0;
                    }
                }
                M2C_FIELD(sp1DC, s32 *, 0x0) = 1;
                M2C_FIELD(sp1DC, u8* *, 0x4) = arg0;
                M2C_FIELD(sp1DC, s32 *, 0xC) = 0;
                M2C_FIELD(sp1DC, s32 *, 0x10) = 0;
                M2C_FIELD(sp1DC, s32 *, 0x14) = 0;
                M2C_FIELD(sp1DC, u32 *, 0x18) = temp_r22;
                M2C_FIELD(sp1DC, s32 *, 0x20) = temp_r6_5 - 0x20;
                M2C_FIELD(sp1DC, s32 *, 0x1C) = temp_r20_2;
                M2C_FIELD(sp1DC, s32 *, 0x8) = 0;
                OSDisableInterrupts(1);
                temp_r19_4 = lbl_80350EF0;
                temp_r15 = lbl_80350EF4;
                temp_r18_4 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                OSRestoreInterrupts(lbl_803477C0);
                if ((temp_r15 != 2) && ((s32) lbl_80350EEC == temp_r19_4) && ((temp_r15 != 0) || ((s32) lbl_80350EEC != temp_r19_4) || (temp_r18_4 != 0))) {
                    var_r3_9 = -0x109;
                } else {
                    temp_r7_7 = lbl_80350EEC + 1;
                    temp_r7_8 = temp_r7_7 >> 0x1FU;
                    temp_r6_7 = (temp_r7_7 << 0x19) - temp_r7_8;
                    temp_r3_7 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                    lbl_80350EEC = ((temp_r6_7 << 7) | (temp_r6_7 >> 0x19U)) + temp_r7_8;
                    memcpy((void *)(temp_r3_7), (const void *)(sp1DC), (unsigned long)(0x24));
                    if (temp_r15 == 2) {
                        lbl_80350EF4 = 0;
                    }
                    var_r3_9 = 0;
                }
                var_r15 = (M2C_FIELD(arg0, u32 *, 8) - temp_r17) - 0x20;
            }
            if (var_r3_9 < 0) {
                return var_r3_9;
            }
            goto block_55;
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0xA8) == 0U) {
            var_r3_8 = fn_8013A4FC(arg0, 0, 0, 0, 0, 0, 0);
        } else {
            var_r3_8 = fn_8013A4FC(arg0, 0, 0, 0, (temp_r3_3 - temp_r17) - 0x20, 0);
            var_r15 = (M2C_FIELD(arg0, u32 *, 8) - temp_r17) - 0x20;
        }
        if ((var_r3_8 < 0) && (var_r3_8 != -0x105)) {
            M2C_FIELD(arg0, s32 *, 0x1A8) = -0x7FFF;
            M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
            return var_r3_8;
        }
block_55:
        var_r17 = (unsigned char *)(((s32)arg0) + 4);
        var_r18 = 1;
        while (1) {
            if (var_r18 >= var_r16) {
                goto block_107;
            }
            if (arg1 != 0) {
                temp_r3_8 = M2C_FIELD(arg0, u32 *, 0xA8);
                if (temp_r3_8 == 0U) {
                    temp_r4_6 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r22_2 = temp_r4_6 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_6 + 0x2F) / temp_r4_6) - 1));
                    if (var_r30 == 0) {
                        if (var_r29 != 0) {
                            var_r3_7 = -0x101;
                        } else {
                            M2C_FIELD(sp1B8, s32 *, 0x0) = 2;
                            M2C_FIELD(sp1B8, u8* *, 0x4) = arg0;
                            M2C_FIELD(sp1B8, s32 *, 0x10) = 0;
                            M2C_FIELD(sp1B8, s32 *, 0x14) = 0;
                            M2C_FIELD(sp1B8, s32 *, 0x18) = 0;
                            M2C_FIELD(sp1B8, s32 *, 0x20) = 0;
                            M2C_FIELD(sp1B8, s32 *, 0x1C) = temp_r22_2;
                            OSDisableInterrupts(2);
                            temp_r19_5 = lbl_80350EF0;
                            temp_r20_3 = lbl_80350EF4;
                            temp_r23_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                            OSRestoreInterrupts(lbl_803477C0);
                            if ((temp_r20_3 == 2) || ((s32) lbl_80350EEC != temp_r19_5) || ((temp_r20_3 == 0) && ((s32) lbl_80350EEC == temp_r19_5) && (temp_r23_2 == 0))) {
                                temp_r7_9 = lbl_80350EEC + 1;
                                temp_r7_10 = temp_r7_9 >> 0x1FU;
                                temp_r6_8 = (temp_r7_9 << 0x19) - temp_r7_10;
                                temp_r3_9 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                lbl_80350EEC = ((temp_r6_8 << 7) | (temp_r6_8 >> 0x19U)) + temp_r7_10;
                                memcpy((void *)(temp_r3_9), (const void *)(sp1B8), (unsigned long)(0x24));
                                if (temp_r20_3 == 2) {
                                    lbl_80350EF4 = 0;
                                }
                            }
                            goto block_68;
                        }
                    } else {
block_68:
                        M2C_FIELD(sp194, s32 *, 0x0) = 1;
                        M2C_FIELD(sp194, u8* *, 0x4) = arg0;
                        M2C_FIELD(sp194, s32 *, 0xC) = var_r30;
                        M2C_FIELD(sp194, s32 *, 0x10) = var_r29;
                        M2C_FIELD(sp194, s32 *, 0x14) = 0;
                        M2C_FIELD(sp194, s32 *, 0x18) = 0;
                        M2C_FIELD(sp194, s32 *, 0x20) = 0;
                        M2C_FIELD(sp194, s32 *, 0x1C) = temp_r22_2;
                        M2C_FIELD(sp194, s32 *, 0x8) = 0;
                        OSDisableInterrupts(1);
                        temp_r19_6 = lbl_80350EF0;
                        temp_r20_4 = lbl_80350EF4;
                        temp_r22_3 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                        OSRestoreInterrupts(lbl_803477C0);
                        if ((temp_r20_4 != 2) && ((s32) lbl_80350EEC == temp_r19_6) && ((temp_r20_4 != 0) || ((s32) lbl_80350EEC != temp_r19_6) || (temp_r22_3 != 0))) {
                            var_r3_7 = -0x109;
                        } else {
                            temp_r7_11 = lbl_80350EEC + 1;
                            temp_r7_12 = temp_r7_11 >> 0x1FU;
                            temp_r6_9 = (temp_r7_11 << 0x19) - temp_r7_12;
                            temp_r3_10 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                            lbl_80350EEC = ((temp_r6_9 << 7) | (temp_r6_9 >> 0x19U)) + temp_r7_12;
                            memcpy((void *)(temp_r3_10), (const void *)(sp194), (unsigned long)(0x24));
                            if (temp_r20_4 == 2) {
                                lbl_80350EF4 = 0;
                            }
                            var_r3_7 = 0;
                        }
                    }
                } else {
                    temp_r4_7 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r24 = temp_r4_7 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_7 + 0x2F) / temp_r4_7) - 1));
                    if (var_r30 == 0) {
                        if (var_r29 != 0) {
                            var_r3_7 = -0x101;
                        } else {
                            M2C_FIELD(sp170, s32 *, 0x0) = 2;
                            M2C_FIELD(sp170, u8* *, 0x4) = arg0;
                            M2C_FIELD(sp170, s32 *, 0x10) = 0;
                            M2C_FIELD(sp170, s32 *, 0x14) = 0;
                            M2C_FIELD(sp170, s32 *, 0x18) = 0;
                            M2C_FIELD(sp170, s32 *, 0x20) = 0;
                            M2C_FIELD(sp170, s32 *, 0x1C) = temp_r24;
                            OSDisableInterrupts(2);
                            temp_r22_4 = lbl_80350EF0;
                            temp_r23_3 = lbl_80350EF4;
                            temp_r25 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                            OSRestoreInterrupts(lbl_803477C0);
                            if ((temp_r23_3 == 2) || ((s32) lbl_80350EEC != temp_r22_4) || ((temp_r23_3 == 0) && ((s32) lbl_80350EEC == temp_r22_4) && (temp_r25 == 0))) {
                                temp_r7_13 = lbl_80350EEC + 1;
                                temp_r7_14 = temp_r7_13 >> 0x1FU;
                                temp_r6_10 = (temp_r7_13 << 0x19) - temp_r7_14;
                                temp_r3_11 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                lbl_80350EEC = ((temp_r6_10 << 7) | (temp_r6_10 >> 0x19U)) + temp_r7_14;
                                memcpy((void *)(temp_r3_11), (const void *)(sp170), (unsigned long)(0x24));
                                if (temp_r23_3 == 2) {
                                    lbl_80350EF4 = 0;
                                }
                            }
                            goto block_87;
                        }
                    } else {
block_87:
                        M2C_FIELD(sp14C, s32 *, 0x0) = 1;
                        M2C_FIELD(sp14C, u8* *, 0x4) = arg0;
                        M2C_FIELD(sp14C, s32 *, 0xC) = var_r30;
                        M2C_FIELD(sp14C, s32 *, 0x10) = var_r29;
                        M2C_FIELD(sp14C, s32 *, 0x14) = 0;
                        M2C_FIELD(sp14C, s32 *, 0x18) = temp_r3_8 + var_r15;
                        M2C_FIELD(sp14C, s32 *, 0x20) = temp_r4_7 - 0x20;
                        M2C_FIELD(sp14C, s32 *, 0x1C) = temp_r24;
                        M2C_FIELD(sp14C, s32 *, 0x8) = 0;
                        OSDisableInterrupts(1);
                        temp_r19_7 = lbl_80350EF0;
                        temp_r20_5 = lbl_80350EF4;
                        temp_r22_5 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                        OSRestoreInterrupts(lbl_803477C0);
                        if ((temp_r20_5 != 2) && ((s32) lbl_80350EEC == temp_r19_7) && ((temp_r20_5 != 0) || ((s32) lbl_80350EEC != temp_r19_7) || (temp_r22_5 != 0))) {
                            var_r3_7 = -0x109;
                        } else {
                            temp_r7_15 = lbl_80350EEC + 1;
                            temp_r7_16 = temp_r7_15 >> 0x1FU;
                            temp_r6_11 = (temp_r7_15 << 0x19) - temp_r7_16;
                            temp_r3_12 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                            lbl_80350EEC = ((temp_r6_11 << 7) | (temp_r6_11 >> 0x19U)) + temp_r7_16;
                            memcpy((void *)(temp_r3_12), (const void *)(sp14C), (unsigned long)(0x24));
                            if (temp_r20_5 == 2) {
                                lbl_80350EF4 = 0;
                            }
                            var_r3_7 = 0;
                        }
                    }
                    var_r15 = (M2C_FIELD(arg0, u32 *, 8) + var_r15) - 0x20;
                }
                if (var_r3_7 < 0) {
                    return var_r3_7;
                }
                goto block_105;
            }
            temp_r0 = M2C_FIELD(arg0, u32 *, 0xA8);
            if (temp_r0 == 0U) {
                var_r3_6 = fn_8013A4FC(arg0, var_r30, var_r29, 0, 0, 0, 0);
            } else {
                var_r3_6 = fn_8013A4FC(arg0, var_r30, var_r29, 0, temp_r0 + var_r15, M2C_FIELD(arg0, u32 *, 8) - 0x20, 0);
                var_r15 = (M2C_FIELD(arg0, u32 *, 8) + var_r15) - 0x20;
            }
            if (var_r3_6 < 0) {
                temp_r4_8 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
                M2C_FIELD(temp_r4_8, s32 *, 0x1A8) = -0x7FFF;
                M2C_FIELD(temp_r4_8, s32 *, 0x2A8) = 0;
                return var_r3_6;
            }
            M2C_FIELD(var_r17, s32 *, 0x1A8) = var_r29;
            M2C_FIELD(var_r17, s32 *, 0x2A8) = 0;
block_105:
            var_r17 += 4;
            var_r30 += 1;
            var_r29 += 1;
            var_r18 += 1;
        }
    }
block_107:
    var_r26 = (unsigned char *)(((s32)arg0) + 4);
    var_r25 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
    var_r28 = 1;
loop_108:
    temp_r4_9 = M2C_FIELD(var_r26, s32 *, 0x68);
    if (temp_r4_9 <= 0) {
        var_r22 = 0;
    } else if (var_r28 == 0) {
        temp_r5_6 = M2C_FIELD(arg0, u32 *, 8);
        temp_r6_12 = temp_r5_6 - 0x20;
        temp_r4_10 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6_12 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_6));
        if (temp_r4_10 <= 0) {
            var_r22 = 1;
        } else {
            var_r22 = ((u32) (temp_r4_10 + (temp_r5_6 - 0x21)) / temp_r6_12) + 1;
        }
    } else {
        temp_r5_7 = M2C_FIELD(arg0, u32 *, 8);
        var_r22 = (u32) (temp_r4_9 + (temp_r5_7 - 0x21)) / (u32) (temp_r5_7 - 0x20);
    }
    var_r23 = 0;
    if ((s32) var_r22 > 0) {
        var_r27 = var_r25;
        var_r24 = 0;
        while (!(var_r24 >= (s32) var_r22)) {
            if (arg1 != 0) {
                temp_r3_13 = M2C_FIELD(var_r26, u32 *, 0xA8);
                if (temp_r3_13 == 0U) {
                    temp_r4_11 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r18_5 = temp_r4_11 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_11 + 0x2F) / temp_r4_11) - 1));
                    if (var_r30 == 0) {
                        if (var_r29 != 0) {
                            var_r3_5 = -0x101;
                        } else {
                            M2C_FIELD(sp128, s32 *, 0x0) = 2;
                            M2C_FIELD(sp128, u8* *, 0x4) = arg0;
                            M2C_FIELD(sp128, s32 *, 0x10) = 0;
                            M2C_FIELD(sp128, s32 *, 0x14) = 0;
                            M2C_FIELD(sp128, s32 *, 0x18) = 0;
                            M2C_FIELD(sp128, s32 *, 0x20) = 0;
                            M2C_FIELD(sp128, s32 *, 0x1C) = temp_r18_5;
                            OSDisableInterrupts(2);
                            temp_r16 = lbl_80350EF0;
                            temp_r17_4 = lbl_80350EF4;
                            temp_r15_2 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                            OSRestoreInterrupts(lbl_803477C0);
                            if ((temp_r17_4 == 2) || ((s32) lbl_80350EEC != temp_r16) || ((temp_r17_4 == 0) && ((s32) lbl_80350EEC == temp_r16) && (temp_r15_2 == 0))) {
                                temp_r7_17 = lbl_80350EEC + 1;
                                temp_r7_18 = temp_r7_17 >> 0x1FU;
                                temp_r6_13 = (temp_r7_17 << 0x19) - temp_r7_18;
                                temp_r3_14 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                lbl_80350EEC = ((temp_r6_13 << 7) | (temp_r6_13 >> 0x19U)) + temp_r7_18;
                                memcpy((void *)(temp_r3_14), (const void *)(sp128), (unsigned long)(0x24));
                                if (temp_r17_4 == 2) {
                                    lbl_80350EF4 = 0;
                                }
                            }
                            goto block_129;
                        }
                    } else {
block_129:
                        M2C_FIELD(sp104, s32 *, 0x0) = 1;
                        M2C_FIELD(sp104, u8* *, 0x4) = arg0;
                        M2C_FIELD(sp104, s32 *, 0xC) = var_r30;
                        M2C_FIELD(sp104, s32 *, 0x10) = var_r29;
                        M2C_FIELD(sp104, s32 *, 0x14) = 0;
                        M2C_FIELD(sp104, s32 *, 0x18) = 0;
                        M2C_FIELD(sp104, s32 *, 0x20) = 0;
                        M2C_FIELD(sp104, s32 *, 0x1C) = temp_r18_5;
                        M2C_FIELD(sp104, s32 *, 0x8) = var_r28;
                        OSDisableInterrupts(1);
                        temp_r15_3 = lbl_80350EF0;
                        temp_r16_2 = lbl_80350EF4;
                        temp_r17_5 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                        OSRestoreInterrupts(lbl_803477C0);
                        if ((temp_r16_2 != 2) && ((s32) lbl_80350EEC == temp_r15_3) && ((temp_r16_2 != 0) || ((s32) lbl_80350EEC != temp_r15_3) || (temp_r17_5 != 0))) {
                            var_r3_5 = -0x109;
                        } else {
                            temp_r7_19 = lbl_80350EEC + 1;
                            temp_r7_20 = temp_r7_19 >> 0x1FU;
                            temp_r6_14 = (temp_r7_19 << 0x19) - temp_r7_20;
                            temp_r3_15 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                            lbl_80350EEC = ((temp_r6_14 << 7) | (temp_r6_14 >> 0x19U)) + temp_r7_20;
                            memcpy((void *)(temp_r3_15), (const void *)(sp104), (unsigned long)(0x24));
                            if (temp_r16_2 == 2) {
                                lbl_80350EF4 = 0;
                            }
                            var_r3_5 = 0;
                        }
                    }
                } else {
                    temp_r4_12 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r15_4 = temp_r4_12 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_12 + 0x2F) / temp_r4_12) - 1));
                    if (var_r30 == 0) {
                        if (var_r29 != 0) {
                            var_r3_5 = -0x101;
                        } else {
                            M2C_FIELD(spE0, s32 *, 0x0) = 2;
                            M2C_FIELD(spE0, u8* *, 0x4) = arg0;
                            M2C_FIELD(spE0, s32 *, 0x10) = 0;
                            M2C_FIELD(spE0, s32 *, 0x14) = 0;
                            M2C_FIELD(spE0, s32 *, 0x18) = 0;
                            M2C_FIELD(spE0, s32 *, 0x20) = 0;
                            M2C_FIELD(spE0, s32 *, 0x1C) = temp_r15_4;
                            OSDisableInterrupts();
                            temp_r17_6 = lbl_80350EF0;
                            temp_r16_3 = lbl_80350EF4;
                            temp_r18_6 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                            OSRestoreInterrupts(lbl_803477C0);
                            if ((temp_r16_3 == 2) || ((s32) lbl_80350EEC != temp_r17_6) || ((temp_r16_3 == 0) && ((s32) lbl_80350EEC == temp_r17_6) && (temp_r18_6 == 0))) {
                                temp_r7_21 = lbl_80350EEC + 1;
                                temp_r7_22 = temp_r7_21 >> 0x1FU;
                                temp_r6_15 = (temp_r7_21 << 0x19) - temp_r7_22;
                                temp_r3_16 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                lbl_80350EEC = ((temp_r6_15 << 7) | (temp_r6_15 >> 0x19U)) + temp_r7_22;
                                memcpy((void *)(temp_r3_16), (const void *)(spE0), (unsigned long)(0x24));
                                if (temp_r16_3 == 2) {
                                    lbl_80350EF4 = 0;
                                }
                            }
                            goto block_148;
                        }
                    } else {
block_148:
                        M2C_FIELD(spBC, s32 *, 0x0) = 1;
                        M2C_FIELD(spBC, u8* *, 0x4) = arg0;
                        M2C_FIELD(spBC, s32 *, 0xC) = var_r30;
                        M2C_FIELD(spBC, s32 *, 0x10) = var_r29;
                        M2C_FIELD(spBC, s32 *, 0x14) = 0;
                        M2C_FIELD(spBC, s32 *, 0x18) = temp_r3_13 + var_r23;
                        M2C_FIELD(spBC, s32 *, 0x20) = temp_r4_12 - 0x20;
                        M2C_FIELD(spBC, s32 *, 0x1C) = temp_r15_4;
                        M2C_FIELD(spBC, s32 *, 0x8) = var_r28;
                        OSDisableInterrupts(1);
                        temp_r15_5 = lbl_80350EF0;
                        temp_r16_4 = lbl_80350EF4;
                        temp_r17_7 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                        OSRestoreInterrupts(lbl_803477C0);
                        if ((temp_r16_4 != 2) && ((s32) lbl_80350EEC == temp_r15_5) && ((temp_r16_4 != 0) || ((s32) lbl_80350EEC != temp_r15_5) || (temp_r17_7 != 0))) {
                            var_r3_5 = -0x109;
                        } else {
                            temp_r7_23 = lbl_80350EEC + 1;
                            temp_r7_24 = temp_r7_23 >> 0x1FU;
                            temp_r6_16 = (temp_r7_23 << 0x19) - temp_r7_24;
                            temp_r3_17 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                            lbl_80350EEC = ((temp_r6_16 << 7) | (temp_r6_16 >> 0x19U)) + temp_r7_24;
                            memcpy((void *)(temp_r3_17), (const void *)(spBC), (unsigned long)(0x24));
                            if (temp_r16_4 == 2) {
                                lbl_80350EF4 = 0;
                            }
                            var_r3_5 = 0;
                        }
                    }
                    var_r23 = (M2C_FIELD(arg0, u32 *, 8) + var_r23) - 0x20;
                }
                if (var_r3_5 < 0) {
                    return var_r3_5;
                }
                goto block_166;
            }
            temp_r0_3 = M2C_FIELD(var_r26, u32 *, 0xA8);
            if (temp_r0_3 == 0U) {
                var_r3_4 = fn_8013A4FC(arg0, var_r30, var_r29, 0, 0, 0, var_r28);
            } else {
                var_r3_4 = fn_8013A4FC(arg0, var_r30, var_r29, 0, temp_r0_3 + var_r23, M2C_FIELD(arg0, u32 *, 8) - 0x20, var_r28);
                var_r23 = (M2C_FIELD(arg0, u32 *, 8) + var_r23) - 0x20;
            }
            if (var_r3_4 < 0) {
                temp_r4_13 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
                M2C_FIELD(temp_r4_13, s32 *, 0x1A8) = -0x7FFF;
                M2C_FIELD(temp_r4_13, s32 *, 0x2A8) = 0;
                return var_r3_4;
            }
            M2C_FIELD(var_r27, s32 *, 0x1A8) = var_r29;
            M2C_FIELD(var_r27, s32 *, 0x2A8) = 0;
block_166:
            var_r27 += 4;
            var_r25 += 4;
            var_r30 += 1;
            var_r29 += 1;
            var_r24 += 1;
        }
        temp_r0_2 = M2C_FIELD(var_r26, s32 *, 0x28);
        switch (temp_r0_2) {                    /* irregular */
        case 0:
            break;
        case 1:
            if (var_r14 < (s32) var_r22) {
                var_r14 = (s32) var_r22;
            }
            break;
        case 2:
            if (var_r14 < 1) {
                var_r14 = 1;
            }
            break;
        }
        goto block_178;
    }
block_178:
    var_r28 += 1;
    var_r26 += 4;
    if (var_r28 >= 0x10) {
        var_r17_2 = 0;
        var_r16_2 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
        while (1) {
            if (var_r17_2 >= var_r14) {
                temp_r6_17 = M2C_FIELD(arg0, s32 *, 0x68);
                var_r25_2 = 1;
                if (temp_r6_17 <= 0) {
                    var_r0_3 = 0;
                } else {
                    temp_r4_14 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r5_8 = temp_r4_14 - 0x20;
                    temp_r3_18 = temp_r6_17 - (temp_r5_8 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r4_14));
                    if (temp_r3_18 <= 0) {
                        var_r0_3 = 1;
                    } else {
                        var_r0_3 = ((u32) (temp_r3_18 + (temp_r4_14 - 0x21)) / temp_r5_8) + 1;
                    }
                }
                if (var_r0_3 != 0) {
                    if (temp_r6_17 <= 0) {
                        var_r3_10 = 0;
                    } else {
                        temp_r5_9 = M2C_FIELD(arg0, u32 *, 8);
                        temp_r6_18 = temp_r5_9 - 0x20;
                        temp_r4_15 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6_18 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_9));
                        if (temp_r4_15 <= 0) {
                            var_r3_10 = 1;
                        } else {
                            var_r3_10 = ((u32) (temp_r4_15 + (temp_r5_9 - 0x21)) / temp_r6_18) + 1;
                        }
                    }
                    var_r25_2 = var_r3_10;
                }
                var_r23_2 = (unsigned char *)(((s32)arg0) + 4);
                var_r24_2 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
                var_r27_2 = 1;
loop_211:
                temp_r4_16 = M2C_FIELD(var_r23_2, s32 *, 0x68);
                if (temp_r4_16 <= 0) {
                    var_r29_2 = 0;
                } else if (var_r27_2 == 0) {
                    temp_r5_10 = M2C_FIELD(arg0, u32 *, 8);
                    temp_r6_19 = temp_r5_10 - 0x20;
                    temp_r4_17 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r6_19 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_10));
                    if (temp_r4_17 <= 0) {
                        var_r29_2 = 1;
                    } else {
                        var_r29_2 = ((u32) (temp_r4_17 + (temp_r5_10 - 0x21)) / temp_r6_19) + 1;
                    }
                } else {
                    temp_r5_11 = M2C_FIELD(arg0, u32 *, 8);
                    var_r29_2 = (u32) (temp_r4_16 + (temp_r5_11 - 0x21)) / (u32) (temp_r5_11 - 0x20);
                }
                var_r28_2 = 0;
                if ((s32) var_r29_2 > 0) {
                    temp_r0_4 = M2C_FIELD(var_r23_2, s32 *, 0x28);
                    if (temp_r0_4 != 0) {
                        if ((temp_r0_4 >= 0) && (temp_r0_4 < 4)) {
                            var_r25_2 += var_r29_2;
                        }
                        goto block_277;
                    }
                    var_r22_2 = var_r24_2;
                    var_r26_2 = 0;
                    while (!(var_r26_2 >= (s32) var_r29_2)) {
                        if (arg1 != 0) {
                            temp_r3_19 = M2C_FIELD(var_r23_2, u32 *, 0xA8);
                            if (temp_r3_19 == 0U) {
                                temp_r4_18 = M2C_FIELD(arg0, u32 *, 8);
                                temp_r16_5 = temp_r4_18 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_18 + 0x2F) / temp_r4_18) - 1));
                                if (var_r30 == 0) {
                                    if (var_r25_2 != 0) {
                                        var_r3_3 = -0x101;
                                    } else {
                                        M2C_FIELD(sp74, s32 *, 0x0) = 2;
                                        M2C_FIELD(sp74, u8* *, 0x4) = arg0;
                                        M2C_FIELD(sp74, s32 *, 0x10) = 0;
                                        M2C_FIELD(sp74, s32 *, 0x14) = 0;
                                        M2C_FIELD(sp74, s32 *, 0x18) = 0;
                                        M2C_FIELD(sp74, s32 *, 0x20) = 0;
                                        M2C_FIELD(sp74, s32 *, 0x1C) = temp_r16_5;
                                        OSDisableInterrupts(2);
                                        temp_r14 = lbl_80350EF0;
                                        temp_r15_6 = lbl_80350EF4;
                                        temp_r17_8 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                        OSRestoreInterrupts(lbl_803477C0);
                                        if ((temp_r15_6 == 2) || ((s32) lbl_80350EEC != temp_r14) || ((temp_r15_6 == 0) && ((s32) lbl_80350EEC == temp_r14) && (temp_r17_8 == 0))) {
                                            temp_r7_25 = lbl_80350EEC + 1;
                                            temp_r7_26 = temp_r7_25 >> 0x1FU;
                                            temp_r6_20 = (temp_r7_25 << 0x19) - temp_r7_26;
                                            temp_r3_20 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                            lbl_80350EEC = ((temp_r6_20 << 7) | (temp_r6_20 >> 0x19U)) + temp_r7_26;
                                            memcpy((void *)(temp_r3_20), (const void *)(sp74), (unsigned long)(0x24));
                                            if (temp_r15_6 == 2) {
                                                lbl_80350EF4 = 0;
                                            }
                                        }
                                        goto block_236;
                                    }
                                } else {
block_236:
                                    M2C_FIELD(sp50, s32 *, 0x0) = 1;
                                    M2C_FIELD(sp50, u8* *, 0x4) = arg0;
                                    M2C_FIELD(sp50, s32 *, 0xC) = var_r30;
                                    M2C_FIELD(sp50, s32 *, 0x10) = var_r25_2;
                                    M2C_FIELD(sp50, s32 *, 0x14) = 0;
                                    M2C_FIELD(sp50, s32 *, 0x18) = 0;
                                    M2C_FIELD(sp50, s32 *, 0x20) = 0;
                                    M2C_FIELD(sp50, s32 *, 0x1C) = temp_r16_5;
                                    M2C_FIELD(sp50, s32 *, 0x8) = var_r27_2;
                                    OSDisableInterrupts(1);
                                    temp_r14_2 = lbl_80350EF0;
                                    temp_r15_7 = lbl_80350EF4;
                                    temp_r16_6 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                    OSRestoreInterrupts(lbl_803477C0);
                                    if ((temp_r15_7 != 2) && ((s32) lbl_80350EEC == temp_r14_2) && ((temp_r15_7 != 0) || ((s32) lbl_80350EEC != temp_r14_2) || (temp_r16_6 != 0))) {
                                        var_r3_3 = -0x109;
                                    } else {
                                        temp_r7_27 = lbl_80350EEC + 1;
                                        temp_r7_28 = temp_r7_27 >> 0x1FU;
                                        temp_r6_21 = (temp_r7_27 << 0x19) - temp_r7_28;
                                        temp_r3_21 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                        lbl_80350EEC = ((temp_r6_21 << 7) | (temp_r6_21 >> 0x19U)) + temp_r7_28;
                                        memcpy((void *)(temp_r3_21), (const void *)(sp50), (unsigned long)(0x24));
                                        if (temp_r15_7 == 2) {
                                            lbl_80350EF4 = 0;
                                        }
                                        var_r3_3 = 0;
                                    }
                                }
                            } else {
                                temp_r4_19 = M2C_FIELD(arg0, u32 *, 8);
                                temp_r19_8 = temp_r4_19 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_19 + 0x2F) / temp_r4_19) - 1));
                                if (var_r30 == 0) {
                                    if (var_r25_2 != 0) {
                                        var_r3_3 = -0x101;
                                    } else {
                                        M2C_FIELD(sp2C, s32 *, 0x0) = 2;
                                        M2C_FIELD(sp2C, u8* *, 0x4) = arg0;
                                        M2C_FIELD(sp2C, s32 *, 0x10) = 0;
                                        M2C_FIELD(sp2C, s32 *, 0x14) = 0;
                                        M2C_FIELD(sp2C, s32 *, 0x18) = 0;
                                        M2C_FIELD(sp2C, s32 *, 0x20) = 0;
                                        M2C_FIELD(sp2C, s32 *, 0x1C) = temp_r19_8;
                                        OSDisableInterrupts(2);
                                        temp_r17_9 = lbl_80350EF0;
                                        temp_r18_7 = lbl_80350EF4;
                                        temp_r16_7 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                        OSRestoreInterrupts(lbl_803477C0);
                                        if ((temp_r18_7 == 2) || ((s32) lbl_80350EEC != temp_r17_9) || ((temp_r18_7 == 0) && ((s32) lbl_80350EEC == temp_r17_9) && (temp_r16_7 == 0))) {
                                            temp_r7_29 = lbl_80350EEC + 1;
                                            temp_r7_30 = temp_r7_29 >> 0x1FU;
                                            temp_r6_22 = (temp_r7_29 << 0x19) - temp_r7_30;
                                            temp_r3_22 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                            lbl_80350EEC = ((temp_r6_22 << 7) | (temp_r6_22 >> 0x19U)) + temp_r7_30;
                                            memcpy((void *)(temp_r3_22), (const void *)(sp2C), (unsigned long)(0x24));
                                            if (temp_r18_7 == 2) {
                                                lbl_80350EF4 = 0;
                                            }
                                        }
                                        goto block_255;
                                    }
                                } else {
block_255:
                                    M2C_FIELD(sp8, s32 *, 0x0) = 1;
                                    M2C_FIELD(sp8, u8* *, 0x4) = arg0;
                                    M2C_FIELD(sp8, s32 *, 0xC) = var_r30;
                                    M2C_FIELD(sp8, s32 *, 0x10) = var_r25_2;
                                    M2C_FIELD(sp8, s32 *, 0x14) = 0;
                                    M2C_FIELD(sp8, s32 *, 0x18) = temp_r3_19 + var_r28_2;
                                    M2C_FIELD(sp8, s32 *, 0x20) = temp_r4_19 - 0x20;
                                    M2C_FIELD(sp8, s32 *, 0x1C) = temp_r19_8;
                                    M2C_FIELD(sp8, s32 *, 0x8) = var_r27_2;
                                    OSDisableInterrupts(1);
                                    temp_r14_3 = lbl_80350EF0;
                                    temp_r15_8 = lbl_80350EF4;
                                    temp_r16_8 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                                    OSRestoreInterrupts(lbl_803477C0);
                                    if ((temp_r15_8 != 2) && ((s32) lbl_80350EEC == temp_r14_3) && ((temp_r15_8 != 0) || ((s32) lbl_80350EEC != temp_r14_3) || (temp_r16_8 != 0))) {
                                        var_r3_3 = -0x109;
                                    } else {
                                        temp_r7_31 = lbl_80350EEC + 1;
                                        temp_r7_32 = temp_r7_31 >> 0x1FU;
                                        temp_r6_23 = (temp_r7_31 << 0x19) - temp_r7_32;
                                        temp_r3_23 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                                        lbl_80350EEC = ((temp_r6_23 << 7) | (temp_r6_23 >> 0x19U)) + temp_r7_32;
                                        memcpy((void *)(temp_r3_23), (const void *)(sp8), (unsigned long)(0x24));
                                        if (temp_r15_8 == 2) {
                                            lbl_80350EF4 = 0;
                                        }
                                        var_r3_3 = 0;
                                    }
                                }
                                var_r28_2 = (M2C_FIELD(arg0, u32 *, 8) + var_r28_2) - 0x20;
                            }
                            if (var_r3_3 < 0) {
                                return var_r3_3;
                            }
                            goto block_273;
                        }
                        temp_r0_5 = M2C_FIELD(var_r23_2, u32 *, 0xA8);
                        if (temp_r0_5 == 0U) {
                            var_r3_2 = fn_8013A4FC(arg0, var_r30, var_r25_2, 0, 0, 0, var_r27_2);
                        } else {
                            var_r3_2 = fn_8013A4FC(arg0, var_r30, var_r25_2, 0, temp_r0_5 + var_r28_2, M2C_FIELD(arg0, u32 *, 8) - 0x20, var_r27_2);
                            var_r28_2 = (M2C_FIELD(arg0, u32 *, 8) + var_r28_2) - 0x20;
                        }
                        if (var_r3_2 < 0) {
                            temp_r4_20 = (unsigned char *)(((s32)arg0) + (var_r30 * 4));
                            M2C_FIELD(temp_r4_20, s32 *, 0x1A8) = -0x7FFF;
                            M2C_FIELD(temp_r4_20, s32 *, 0x2A8) = 0;
                            return var_r3_2;
                        }
                        M2C_FIELD(var_r22_2, s32 *, 0x1A8) = var_r25_2;
                        M2C_FIELD(var_r22_2, s32 *, 0x2A8) = 0;
block_273:
                        var_r22_2 += 4;
                        var_r24_2 += 4;
                        var_r30 += 1;
                        var_r25_2 += 1;
                        var_r26_2 += 1;
                    }
                    goto block_277;
                }
block_277:
                var_r27_2 += 1;
                var_r23_2 += 4;
                if (var_r27_2 >= 0x10) {
                    return 0;
                }
                goto loop_211;
            }
            if (arg1 != 0) {
                temp_r4_21 = M2C_FIELD(arg0, u32 *, 8);
                if (var_r30 == 0) {
                    var_r3 = -0x101;
                } else {
                    M2C_FIELD(sp98, s32 *, 0x0) = 1;
                    M2C_FIELD(sp98, u8* *, 0x4) = arg0;
                    M2C_FIELD(sp98, s32 *, 0xC) = var_r30;
                    M2C_FIELD(sp98, s32 *, 0x10) = 0xFFFF;
                    M2C_FIELD(sp98, s32 *, 0x14) = 0;
                    M2C_FIELD(sp98, s32 *, 0x18) = 0;
                    M2C_FIELD(sp98, s32 *, 0x20) = 0;
                    M2C_FIELD(sp98, s32 *, 0x1C) = temp_r4_21 * (var_r30 + (((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4_21 + 0x2F) / temp_r4_21) - 1));
                    M2C_FIELD(sp98, s32 *, 0x8) = var_r28;
                    OSDisableInterrupts(0xFFFF, 1U);
                    temp_r19_9 = lbl_80350EF0;
                    temp_r15_9 = lbl_80350EF4;
                    temp_r18_8 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
                    OSRestoreInterrupts(lbl_803477C0);
                    if ((temp_r15_9 != 2) && ((s32) lbl_80350EEC == temp_r19_9) && ((temp_r15_9 != 0) || ((s32) lbl_80350EEC != temp_r19_9) || (temp_r18_8 != 0))) {
                        var_r3 = -0x109;
                    } else {
                        temp_r7_33 = lbl_80350EEC + 1;
                        temp_r7_34 = temp_r7_33 >> 0x1FU;
                        temp_r6_24 = (temp_r7_33 << 0x19) - temp_r7_34;
                        temp_r3_24 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
                        lbl_80350EEC = ((temp_r6_24 << 7) | (temp_r6_24 >> 0x19U)) + temp_r7_34;
                        memcpy((void *)(temp_r3_24), (const void *)(sp98), (unsigned long)(0x24));
                        if (temp_r15_9 == 2) {
                            lbl_80350EF4 = 0;
                        }
                        var_r3 = 0;
                    }
                }
                if (var_r3 < 0) {
                    return var_r3;
                }
                goto block_196;
            }
            temp_r3 = fn_8013A4FC(arg0, var_r30, 0xFFFF, 0, 0, 0, var_r28);
            temp_cr0_lt = temp_r3 < 0;
            M2C_FIELD(var_r16_2, s32 *, 0x1A8) = -0x7FFF;
            M2C_FIELD(var_r16_2, s32 *, 0x2A8) = 0;
            if (temp_cr0_lt != 0) {
                return temp_r3;
            }
block_196:
            var_r16_2 += 4;
            var_r30 += 1;
            var_r17_2 += 1;
        }
    }
    goto loop_108;
}

#pragma push
#pragma dont_inline on
s32 fn_80143B88(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 temp_r26;
    s32 sp34;
    void *sp30;
    s32 sp2C;
    void *spC;
    s32 sp8;
    u8 temp_r25;
    u32 temp_r25_2;
    s32 sp38;
    s32 temp_r26_2;
    s32 temp_r31;
    u8 temp_r7_4;
    u8 temp_r3;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r3;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u8 temp_r4_5;
    u32 temp_r4_6;
    u8 temp_r4_7;
    u32 temp_r4_8;
    u32 temp_r4_9;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r7;
    u8 temp_r7_2;
    u32 temp_r7_3;
    s32 temp_r31_2;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r25 = lbl_80350EF0;
    lbl_80350ED8 = lbl_80350EEC;
    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    temp_r3 = temp_r4 * method_getTotalBlock();
    sp2C = 7;
    sp30 = arg0;
    sp34 = arg1;
    sp38 = temp_r3;
    OSDisableInterrupts((long)(temp_r3), (unsigned long)(temp_r4), (long)(0));
    temp_r31 = lbl_80350EF4;
    temp_r26 = *(((u8 *)lbl_803477C0) + (lbl_80350EF0 * 0x24));
    OSRestoreInterrupts(lbl_803477C0);
    if ((temp_r31 != 2) && ((s32) lbl_80350EEC == temp_r25) && ((temp_r31 != 0) || ((s32) lbl_80350EEC != temp_r25) || (temp_r26 != 0))) {
        var_r0 = -0x109;
    } else {
        temp_r3_2 = lbl_803477C0 + (lbl_80350EEC * 0x24);
        temp_r7 = lbl_80350EEC + 1;
        temp_r7_2 = temp_r7 >> 0x1FU;
        temp_r6 = (temp_r7 << 0x19) - temp_r7_2;
        lbl_80350EEC = ((temp_r6 << 7) | (temp_r6 >> 0x19U)) + temp_r7_2;
        memcpy((void *)(temp_r3_2), (const void *)(&sp2C), (unsigned long)(0x24));
        if (temp_r31 == 2) {
            lbl_80350EF4 = 0;
        }
        var_r0 = 0;
    }
    var_r3 = var_r0;
    if (var_r0 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r6 = lbl_80350ED8;
            while (var_r6 != (s32) lbl_80350EEC) {
                temp_r4_2 = var_r6 + 1;
                temp_r4_3 = temp_r4_2 >> 0x1FU;
                temp_r0 = (temp_r4_2 << 0x19) - temp_r4_3;
                *(lbl_803477C0 + (var_r6 * 0x24)) = 0;
                var_r6 = ((temp_r0 << 7) | (temp_r0 >> 0x19U)) + temp_r4_3;
            }
            lbl_80350EEC = lbl_80350ED8;
            return var_r3;
        }
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_r3;
    }
    var_r3 = fn_80141BF0(arg0, arg2, arg3, 1, 1);
    if (var_r3 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r6_2 = lbl_80350ED8;
            while (var_r6_2 != (s32) lbl_80350EEC) {
                temp_r4_4 = var_r6_2 + 1;
                temp_r4_5 = temp_r4_4 >> 0x1FU;
                temp_r0_2 = (temp_r4_4 << 0x19) - temp_r4_5;
                *(lbl_803477C0 + (var_r6_2 * 0x24)) = 0;
                var_r6_2 = ((temp_r0_2 << 7) | (temp_r0_2 >> 0x19U)) + temp_r4_5;
            }
            lbl_80350EEC = lbl_80350ED8;
            return var_r3;
        }
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_r3;
    }
    var_r3 = fn_80142468((void *)(arg0), (long)(1), (long)(0));
    if (var_r3 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r6_3 = lbl_80350ED8;
            while (var_r6_3 != (s32) lbl_80350EEC) {
                temp_r4_6 = var_r6_3 + 1;
                temp_r4_7 = temp_r4_6 >> 0x1FU;
                temp_r0_3 = (temp_r4_6 << 0x19) - temp_r4_7;
                *(lbl_803477C0 + (var_r6_3 * 0x24)) = 0;
                var_r6_3 = ((temp_r0_3 << 7) | (temp_r0_3 >> 0x19U)) + temp_r4_7;
            }
            lbl_80350EEC = lbl_80350ED8;
            return var_r3;
        }
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_r3;
    }
    spC = arg0;
    sp8 = 8;
    OSDisableInterrupts((long)(0), (unsigned long)(0), (long)(0));
    temp_r26_2 = lbl_80350EF0;
    temp_r31_2 = lbl_80350EF4;
    temp_r25_2 = *(lbl_803477C0 + (lbl_80350EF0 * 0x24));
    OSRestoreInterrupts(lbl_803477C0);
    if ((temp_r31_2 != 2) && ((s32) lbl_80350EEC == temp_r26_2) && ((temp_r31_2 != 0) || ((s32) lbl_80350EEC != temp_r26_2) || (temp_r25_2 != 0))) {
        var_r3 = -0x109;
    } else {
        temp_r3_3 = lbl_803477C0 + (lbl_80350EEC * 0x24);
        temp_r7_3 = lbl_80350EEC + 1;
        temp_r7_4 = temp_r7_3 >> 0x1FU;
        temp_r6_2 = (temp_r7_3 << 0x19) - temp_r7_4;
        lbl_80350EEC = ((temp_r6_2 << 7) | (temp_r6_2 >> 0x19U)) + temp_r7_4;
        memcpy((void *)(temp_r3_3), (const void *)(&sp8), (unsigned long)(0x24));
        if (temp_r31_2 == 2) {
            lbl_80350EF4 = 0;
        }
        var_r3 = 0;
    }
    if (var_r3 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r6_4 = lbl_80350ED8;
            while (var_r6_4 != (s32) lbl_80350EEC) {
                temp_r4_8 = var_r6_4 + 1;
                temp_r4_9 = temp_r4_8 >> 0x1FU;
                temp_r0_4 = (temp_r4_8 << 0x19) - temp_r4_9;
                *(lbl_803477C0 + (var_r6_4 * 0x24)) = 0;
                var_r6_4 = ((temp_r0_4 << 7) | (temp_r0_4 >> 0x19U)) + temp_r4_9;
            }
            lbl_80350EEC = lbl_80350ED8;
            return var_r3;
        }
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_r3;
    }
    M2C_FIELD(lbl_803489C0, void **, 4) = arg0;
    M2C_FIELD(lbl_803489C0, s32 *, 8) = arg4;
    M2C_FIELD(lbl_803489C0, s32 *, 0xC) = 0;
    M2C_FIELD(lbl_803489C0, s32 *, 0) = 6;
    if (0 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r5 = lbl_80350ED8;
            while (1) {
                if (var_r5 != (s32) lbl_80350EEC) {
                    temp_r3_4 = var_r5 + 1;
                    temp_r3_5 = temp_r3_4 >> 0x1FU;
                    temp_r0_5 = (temp_r3_4 << 0x19) - temp_r3_5;
                    *(lbl_803477C0 + (var_r5 * 0x24)) = 0;
                    var_r5 = ((temp_r0_5 << 7) | (temp_r0_5 >> 0x19U)) + temp_r3_5;
                    continue;
                }
                break;
            }
            lbl_80350EEC = lbl_80350ED8;
        }
        return 0;
    }
    var_r3 = 0;
    lbl_80350ED8 = -1;
    return var_r3;
}
#pragma pop

s32 fn_80143F78(s32 arg0, s32 arg3, M2C_UNK arg_sp0) {
    s32 sp8[2];
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r31;
    s32 var_r3;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r7_2;
    u8 *temp_r3;

    lbl_80350ED8 = lbl_80350EEC;
    var_r3 = fn_80141BF0(0, 1);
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
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return var_r3;
    }
    sp8[1] = arg0;
    sp8[0] = 8;
    OSDisableInterrupts();
    temp_r27 = lbl_80350EF0;
    temp_r31 = lbl_80350EF4;
    temp_r28 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
    OSRestoreInterrupts(lbl_803477C0);
    if ((temp_r31 != 2) && ((s32) lbl_80350EEC == temp_r27) && ((temp_r31 != 0) || ((s32) lbl_80350EEC != temp_r27) || (temp_r28 != 0))) {
        var_r3 = -0x109;
    } else {
        temp_r7 = lbl_80350EEC + 1;
        temp_r7_2 = temp_r7 >> 0x1FU;
        temp_r6 = (temp_r7 << 0x19) - temp_r7_2;
        temp_r3 = (u8 *)lbl_803477C0 + (lbl_80350EEC * 0x24);
        lbl_80350EEC = ((temp_r6 << 7) | (temp_r6 >> 0x19U)) + temp_r7_2;
        memcpy((void *)(temp_r3), (const void *)(sp8), (unsigned long)(0x24));
        if (temp_r31 == 2) {
            lbl_80350EF4 = 0;
        }
        var_r3 = 0;
    }
    if (var_r3 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r6_2 = lbl_80350ED8;
            while (var_r6_2 != (s32) lbl_80350EEC) {
                temp_r4_3 = var_r6_2 + 1;
                temp_r4_4 = temp_r4_3 >> 0x1FU;
                temp_r0_2 = (temp_r4_3 << 0x19) - temp_r4_4;
                *((u8 *)lbl_803477C0 + (var_r6_2 * 0x24)) = 0;
                var_r6_2 = ((temp_r0_2 << 7) | (temp_r0_2 >> 0x19U)) + temp_r4_4;
            }
            lbl_80350EEC = lbl_80350ED8;
            return var_r3;
        }
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return var_r3;
    }
    M2C_FIELD(lbl_803489C0, s32 *, 0) = 7;
    M2C_FIELD(lbl_803489C0, s32 *, 4) = arg0;
    M2C_FIELD(lbl_803489C0, s32 *, 8) = arg3;
    M2C_FIELD(lbl_803489C0, s32 *, 0xC) = 0;
    if (0 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r5 = lbl_80350ED8;
            while (1) {
                if (var_r5 != (s32) lbl_80350EEC) {
                    temp_r3_2 = var_r5 + 1;
                    temp_r3_3 = temp_r3_2 >> 0x1FU;
                    temp_r0_3 = (temp_r3_2 << 0x19) - temp_r3_3;
                    *((u8 *)lbl_803477C0 + (var_r5 * 0x24)) = 0;
                    var_r5 = ((temp_r0_3 << 7) | (temp_r0_3 >> 0x19U)) + temp_r3_3;
                    continue;
                }
                break;
            }
            lbl_80350EEC = lbl_80350ED8;
        }
        return 0;
    }
    var_r3 = 0;
    lbl_80350ED8 = -1;
    return var_r3;
}

void fn_801441B8(void) {
    s32 var_ctr;
    M2C_UNK *var_r5;

    lbl_80350EE0 = 0;
    lbl_80350EDC = 0;
    memset(lbl_803474C0, 0, 0x300);
    lbl_80350EF4 = 2;
    lbl_80350EF0 = 0;
    lbl_80350EEC = 0;
    var_ctr = 4;
    var_r5 = lbl_803477C0;
    do {
        M2C_FIELD(var_r5, s32 *, 0) = 0;
        M2C_FIELD(var_r5, s32 *, 0x24) = 0;
        M2C_FIELD(var_r5, s32 *, 0x48) = 0;
        M2C_FIELD(var_r5, s32 *, 0x6C) = 0;
        M2C_FIELD(var_r5, s32 *, 0x90) = 0;
        M2C_FIELD(var_r5, s32 *, 0xB4) = 0;
        M2C_FIELD(var_r5, s32 *, 0xD8) = 0;
        M2C_FIELD(var_r5, s32 *, 0xFC) = 0;
        M2C_FIELD(var_r5, s32 *, 0x120) = 0;
        M2C_FIELD(var_r5, s32 *, 0x144) = 0;
        M2C_FIELD(var_r5, s32 *, 0x168) = 0;
        M2C_FIELD(var_r5, s32 *, 0x18C) = 0;
        M2C_FIELD(var_r5, s32 *, 0x1B0) = 0;
        M2C_FIELD(var_r5, s32 *, 0x1D4) = 0;
        M2C_FIELD(var_r5, s32 *, 0x1F8) = 0;
        M2C_FIELD(var_r5, s32 *, 0x21C) = 0;
        M2C_FIELD(var_r5, s32 *, 0x240) = 0;
        M2C_FIELD(var_r5, s32 *, 0x264) = 0;
        M2C_FIELD(var_r5, s32 *, 0x288) = 0;
        M2C_FIELD(var_r5, s32 *, 0x2AC) = 0;
        M2C_FIELD(var_r5, s32 *, 0x2D0) = 0;
        M2C_FIELD(var_r5, s32 *, 0x2F4) = 0;
        M2C_FIELD(var_r5, s32 *, 0x318) = 0;
        M2C_FIELD(var_r5, s32 *, 0x33C) = 0;
        M2C_FIELD(var_r5, s32 *, 0x360) = 0;
        M2C_FIELD(var_r5, s32 *, 0x384) = 0;
        M2C_FIELD(var_r5, s32 *, 0x3A8) = 0;
        M2C_FIELD(var_r5, s32 *, 0x3CC) = 0;
        M2C_FIELD(var_r5, s32 *, 0x3F0) = 0;
        M2C_FIELD(var_r5, s32 *, 0x414) = 0;
        M2C_FIELD(var_r5, s32 *, 0x438) = 0;
        M2C_FIELD(var_r5, s32 *, 0x45C) = 0;
        var_r5 += 0x480;
        var_ctr -= 1;
    } while (var_ctr != 0);
    lbl_80350EE8 = 0;
}

void fn_801442A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    memset(arg0, 0, 0x49c);
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = arg3;
}

s32 fn_80144314(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r9;
    s32 var_r8;
    u32 temp_r0;
    u32 temp_r6;
    u32 temp_r6_2;
    void *temp_r7;

    if (((s32) lbl_80350EE0 == (s32) lbl_80350EDC) && ((s32) *(s32 *)((u8 *)lbl_803474C0 + (lbl_80350EE0 * 0x18)) != 0)) {
        var_r8 = -0x109;
    } else {
        temp_r9 = lbl_80350EDC;
        temp_r9 *= 0x18;
        temp_r6 = lbl_80350EDC + 1;
        *(lbl_803474C0 + temp_r9) = 5;
        temp_r7 = lbl_803474C0 + temp_r9;
        temp_r6_2 = temp_r6 >> 0x1FU;
        var_r8 = 0;
        M2C_FIELD(temp_r7, s32 *, 4) = arg0;
        temp_r0 = (temp_r6 << 0x1B) - temp_r6_2;
        M2C_FIELD(temp_r7, s32 *, 8) = arg1;
        M2C_FIELD(temp_r7, s32 *, 0x14) = arg2;
        lbl_80350EDC = ((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r6_2;
    }
    return var_r8;
}
