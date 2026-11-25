/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void PMini_UpdateIRQ();
extern u32 lbl_8034E9DC;

void S1C88_op_CE_27(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_28(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_29(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_2A(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_2B(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_2C(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_2D(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_2E(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_2F(void *arg0, M2C_UNK arg_sp0);

void S1C88_op_CE_27(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_13;
    s32 temp_r4_3;
    s32 temp_r4_6;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_3;
    u32 temp_r31_2;
    u8 temp_r31_3;
    u8 temp_r3_7;
    u8 temp_r4_14;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_7;
    u8 temp_r4_9;
    u8 **var_r26;
    u8 **var_r26_2;
    u8 **var_r28;
    u8 *temp_r30_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4_10;
    u8 *temp_r4_11;
    u8 *temp_r4_12;
    u8 *temp_r4_15;
    u8 *temp_r4_5;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r28;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r28 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r31_2 = M2C_FIELD(arg0, u32 *, 0x18);
    temp_r30_2 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r31_2 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
    } else if (temp_r31_2 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
    } else if (temp_r31_2 <= 0x20FFU) {
        var_r26 = (unsigned char **)(temp_r30_2 + ((M2C_FIELD((temp_r31_2 + (temp_r30_2 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r26 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3A) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3A) = 0U;
loop_34:
            temp_r3_4 = *var_r26;
            if (temp_r3_4 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r31_2 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3A));
                var_r26 += 4;
                goto loop_34;
            }
        }
    } else if (temp_r31_2 < (u32) M2C_FIELD(temp_r30_2, u32 *, 0x80030)) {
        temp_r3_5 = M2C_FIELD(temp_r30_2, u8 **, 0);
        temp_r4_6 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (temp_r4_6 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
        } else {
            if (!(temp_r4_6 & 0x200)) {
                temp_r4_7 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
                if (!(temp_r4_7 & 8)) {
                    M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_7 | 8);
                    PMini_UpdateIRQ(temp_r3_5, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
        }
    } else if (temp_r31_2 <= 0x1FFFFFU) {
        temp_r3_6 = M2C_FIELD(temp_r30_2, u8 **, 0);
        temp_r4_8 = M2C_FIELD(temp_r3_6, s32 *, 8);
        if (!(temp_r4_8 & 2) && !(temp_r4_8 & 0x200)) {
            temp_r4_9 = M2C_FIELD(temp_r3_6, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_6, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_6, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + (temp_r31_2 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_10 = M2C_FIELD(temp_r30_2, u8 **, 0);
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 0;
    }
    temp_r3_7 = M2C_FIELD(arg0, u8 *, 0x3B) & M2C_FIELD(arg0, u8 *, 0x3A);
    M2C_FIELD(arg0, u8 *, 0x3B) = temp_r3_7;
    if (temp_r3_7 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_7 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    temp_r30_3 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_3 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_11 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30_3 <= 0xFFFU) {
        if (temp_r30_3 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_11 + temp_r30_3), u8 *, 0x30) = temp_r31_3;
            return;
        }
        temp_r4_12 = M2C_FIELD(temp_r4_11, u8 **, 0);
        M2C_FIELD(temp_r4_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_12, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_12, u32 *, 0x14) = temp_r30_3;
        M2C_FIELD(temp_r4_12, s32 *, 0x18) = (s32) temp_r31_3;
        M2C_FIELD(temp_r4_12, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30_3 <= 0x1FFFU) {
        M2C_FIELD((temp_r4_11 + temp_r30_3), u8 *, 0x30) = temp_r31_3;
        return;
    }
    if (temp_r30_3 <= 0x20FFU) {
        var_r26_2 = (unsigned char **)(temp_r4_11 + ((M2C_FIELD((temp_r30_3 + (temp_r4_11 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r26_2 == NULL) {
            temp_r5 = M2C_FIELD(temp_r4_11, u8 **, 0);
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30_3 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31_3;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_67:
        temp_r3_8 = *var_r26_2;
        if (temp_r3_8 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_3 - 0x2000, temp_r31_3);
            var_r26_2 += 4;
            goto loop_67;
        }
        return;
    }
    if (temp_r30_3 <= 0x1FFFFFU) {
        temp_r3_9 = M2C_FIELD(temp_r4_11, u8 **, 0);
        temp_r4_13 = M2C_FIELD(temp_r3_9, s32 *, 8);
        if (!(temp_r4_13 & 0x200) && !(temp_r4_13 & 2)) {
            temp_r4_14 = M2C_FIELD(temp_r3_9, u8 *, 0x2E);
            if (!(temp_r4_14 & 8)) {
                M2C_FIELD(temp_r3_9, u8 *, 0x2E) = (u8) (temp_r4_14 | 8);
                PMini_UpdateIRQ(temp_r3_9, 2);
            }
        }
    } else {
        temp_r4_15 = M2C_FIELD(temp_r4_11, u8 **, 0);
        M2C_FIELD(temp_r4_15, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_15, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_15, u32 *, 0x14) = temp_r30_3;
        M2C_FIELD(temp_r4_15, s32 *, 0x18) = (s32) temp_r31_3;
        M2C_FIELD(temp_r4_15, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_CE_28(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r3_4;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x16));
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r27 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r27 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0xF) | M2C_FIELD(arg0, u8 *, 0x3B);
    M2C_FIELD(arg0, u8 *, 0xF) = temp_r3_4;
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_29(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r3_4;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x19) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x1A));
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r27 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r27 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0xF) | M2C_FIELD(arg0, u8 *, 0x3B);
    M2C_FIELD(arg0, u8 *, 0xF) = temp_r3_4;
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_2A(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r3_4;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x16));
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r27 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r27 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0xF) | M2C_FIELD(arg0, u8 *, 0x3B);
    M2C_FIELD(arg0, u8 *, 0xF) = temp_r3_4;
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_2B(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r3_4;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x19) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x1A));
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r27 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r27 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0xF) | M2C_FIELD(arg0, u8 *, 0x3B);
    M2C_FIELD(arg0, u8 *, 0xF) = temp_r3_4;
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_2C(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
    u8 temp_r3_4;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_9;
    u8 **temp_r31;
    u8 **temp_r4_6;
    u8 **var_r27;
    u8 **var_r27_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 ***, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r27 = temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((u8 *) *var_r27 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r27 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x3B) | M2C_FIELD(arg0, u8 *, 0xF);
    M2C_FIELD(arg0, u8 *, 0x3B) = temp_r3_4;
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_2 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_6 = M2C_FIELD(arg0, u8 ***, 8);
    if (temp_r30_2 <= 0xFFFU) {
        if (temp_r30_2 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_6 + temp_r30_2), u8 *, 0x30) = temp_r31_2;
            return;
        }
        temp_r4_7 = *temp_r4_6;
        M2C_FIELD(temp_r4_7, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_7, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_7, u32 *, 0x14) = temp_r30_2;
        M2C_FIELD(temp_r4_7, s32 *, 0x18) = (s32) temp_r31_2;
        M2C_FIELD(temp_r4_7, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30_2 <= 0x1FFFU) {
        M2C_FIELD((temp_r4_6 + temp_r30_2), u8 *, 0x30) = temp_r31_2;
        return;
    }
    if (temp_r30_2 <= 0x20FFU) {
        var_r27_2 = temp_r4_6 + ((M2C_FIELD((temp_r30_2 + (temp_r4_6 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((u8 *) *var_r27_2 == NULL) {
            temp_r5 = *temp_r4_6;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30_2 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31_2;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_42:
        temp_r3_5 = *var_r27_2;
        if (temp_r3_5 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_42;
        }
        return;
    }
    if (temp_r30_2 <= 0x1FFFFFU) {
        temp_r3_6 = *temp_r4_6;
        temp_r4_8 = M2C_FIELD(temp_r3_6, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_6, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_6, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_6, 2);
            }
        }
    } else {
        temp_r4_10 = *temp_r4_6;
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r30_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = (s32) temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_CE_2D(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
    u8 temp_r3_4;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_9;
    u8 **temp_r31;
    u8 **temp_r4_6;
    u8 **var_r27;
    u8 **var_r27_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 ***, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r27 = temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((u8 *) *var_r27 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r27 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x3B) | M2C_FIELD(arg0, u8 *, 0x37);
    M2C_FIELD(arg0, u8 *, 0x3B) = temp_r3_4;
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_2 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_6 = M2C_FIELD(arg0, u8 ***, 8);
    if (temp_r30_2 <= 0xFFFU) {
        if (temp_r30_2 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_6 + temp_r30_2), u8 *, 0x30) = temp_r31_2;
            return;
        }
        temp_r4_7 = *temp_r4_6;
        M2C_FIELD(temp_r4_7, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_7, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_7, u32 *, 0x14) = temp_r30_2;
        M2C_FIELD(temp_r4_7, s32 *, 0x18) = (s32) temp_r31_2;
        M2C_FIELD(temp_r4_7, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30_2 <= 0x1FFFU) {
        M2C_FIELD((temp_r4_6 + temp_r30_2), u8 *, 0x30) = temp_r31_2;
        return;
    }
    if (temp_r30_2 <= 0x20FFU) {
        var_r27_2 = temp_r4_6 + ((M2C_FIELD((temp_r30_2 + (temp_r4_6 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((u8 *) *var_r27_2 == NULL) {
            temp_r5 = *temp_r4_6;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30_2 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31_2;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_42:
        temp_r3_5 = *var_r27_2;
        if (temp_r3_5 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_42;
        }
        return;
    }
    if (temp_r30_2 <= 0x1FFFFFU) {
        temp_r3_6 = *temp_r4_6;
        temp_r4_8 = M2C_FIELD(temp_r3_6, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_6, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_6, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_6, 2);
            }
        }
    } else {
        temp_r4_10 = *temp_r4_6;
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r30_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = (s32) temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_CE_2E(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_13;
    s32 temp_r4_3;
    s32 temp_r4_6;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_3;
    u32 temp_r31_2;
    u8 temp_r31_3;
    u8 temp_r3_7;
    u8 temp_r4_14;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_7;
    u8 temp_r4_9;
    u8 **var_r26;
    u8 **var_r26_2;
    u8 **var_r28;
    u8 *temp_r30_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4_10;
    u8 *temp_r4_11;
    u8 *temp_r4_12;
    u8 *temp_r4_15;
    u8 *temp_r4_5;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r28;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r28 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r31_2 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r30_2 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r31_2 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
    } else if (temp_r31_2 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
    } else if (temp_r31_2 <= 0x20FFU) {
        var_r26 = (unsigned char **)(temp_r30_2 + ((M2C_FIELD((temp_r31_2 + (temp_r30_2 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r26 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3A) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3A) = 0U;
loop_34:
            temp_r3_4 = *var_r26;
            if (temp_r3_4 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r31_2 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3A));
                var_r26 += 4;
                goto loop_34;
            }
        }
    } else if (temp_r31_2 < (u32) M2C_FIELD(temp_r30_2, u32 *, 0x80030)) {
        temp_r3_5 = M2C_FIELD(temp_r30_2, u8 **, 0);
        temp_r4_6 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (temp_r4_6 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
        } else {
            if (!(temp_r4_6 & 0x200)) {
                temp_r4_7 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
                if (!(temp_r4_7 & 8)) {
                    M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_7 | 8);
                    PMini_UpdateIRQ(temp_r3_5, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
        }
    } else if (temp_r31_2 <= 0x1FFFFFU) {
        temp_r3_6 = M2C_FIELD(temp_r30_2, u8 **, 0);
        temp_r4_8 = M2C_FIELD(temp_r3_6, s32 *, 8);
        if (!(temp_r4_8 & 2) && !(temp_r4_8 & 0x200)) {
            temp_r4_9 = M2C_FIELD(temp_r3_6, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_6, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_6, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + (temp_r31_2 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_10 = M2C_FIELD(temp_r30_2, u8 **, 0);
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 0;
    }
    temp_r3_7 = M2C_FIELD(arg0, u8 *, 0x3B) | M2C_FIELD(arg0, u8 *, 0x3A);
    M2C_FIELD(arg0, u8 *, 0x3B) = temp_r3_7;
    if (temp_r3_7 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_7 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    temp_r30_3 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_3 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_11 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30_3 <= 0xFFFU) {
        if (temp_r30_3 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_11 + temp_r30_3), u8 *, 0x30) = temp_r31_3;
            return;
        }
        temp_r4_12 = M2C_FIELD(temp_r4_11, u8 **, 0);
        M2C_FIELD(temp_r4_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_12, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_12, u32 *, 0x14) = temp_r30_3;
        M2C_FIELD(temp_r4_12, s32 *, 0x18) = (s32) temp_r31_3;
        M2C_FIELD(temp_r4_12, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30_3 <= 0x1FFFU) {
        M2C_FIELD((temp_r4_11 + temp_r30_3), u8 *, 0x30) = temp_r31_3;
        return;
    }
    if (temp_r30_3 <= 0x20FFU) {
        var_r26_2 = (unsigned char **)(temp_r4_11 + ((M2C_FIELD((temp_r30_3 + (temp_r4_11 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r26_2 == NULL) {
            temp_r5 = M2C_FIELD(temp_r4_11, u8 **, 0);
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30_3 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31_3;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_67:
        temp_r3_8 = *var_r26_2;
        if (temp_r3_8 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_3 - 0x2000, temp_r31_3);
            var_r26_2 += 4;
            goto loop_67;
        }
        return;
    }
    if (temp_r30_3 <= 0x1FFFFFU) {
        temp_r3_9 = M2C_FIELD(temp_r4_11, u8 **, 0);
        temp_r4_13 = M2C_FIELD(temp_r3_9, s32 *, 8);
        if (!(temp_r4_13 & 0x200) && !(temp_r4_13 & 2)) {
            temp_r4_14 = M2C_FIELD(temp_r3_9, u8 *, 0x2E);
            if (!(temp_r4_14 & 8)) {
                M2C_FIELD(temp_r3_9, u8 *, 0x2E) = (u8) (temp_r4_14 | 8);
                PMini_UpdateIRQ(temp_r3_9, 2);
            }
        }
    } else {
        temp_r4_15 = M2C_FIELD(temp_r4_11, u8 **, 0);
        M2C_FIELD(temp_r4_15, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_15, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_15, u32 *, 0x14) = temp_r30_3;
        M2C_FIELD(temp_r4_15, s32 *, 0x18) = (s32) temp_r31_3;
        M2C_FIELD(temp_r4_15, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_CE_2F(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_13;
    s32 temp_r4_3;
    s32 temp_r4_6;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_3;
    u32 temp_r31_2;
    u8 temp_r31_3;
    u8 temp_r3_7;
    u8 temp_r4_14;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_7;
    u8 temp_r4_9;
    u8 **var_r26;
    u8 **var_r26_2;
    u8 **var_r28;
    u8 *temp_r30_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4_10;
    u8 *temp_r4_11;
    u8 *temp_r4_12;
    u8 *temp_r4_15;
    u8 *temp_r4_5;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r28;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3B));
                var_r28 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r31_2 = M2C_FIELD(arg0, u32 *, 0x18);
    temp_r30_2 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r31_2 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
    } else if (temp_r31_2 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
    } else if (temp_r31_2 <= 0x20FFU) {
        var_r26 = (unsigned char **)(temp_r30_2 + ((M2C_FIELD((temp_r31_2 + (temp_r30_2 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r26 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3A) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3A) = 0U;
loop_34:
            temp_r3_4 = *var_r26;
            if (temp_r3_4 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r31_2 - 0x2000, (unsigned char *)(((s32)arg0) + 0x3A));
                var_r26 += 4;
                goto loop_34;
            }
        }
    } else if (temp_r31_2 < (u32) M2C_FIELD(temp_r30_2, u32 *, 0x80030)) {
        temp_r3_5 = M2C_FIELD(temp_r30_2, u8 **, 0);
        temp_r4_6 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (temp_r4_6 & 2) {
            M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
        } else {
            if (!(temp_r4_6 & 0x200)) {
                temp_r4_7 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
                if (!(temp_r4_7 & 8)) {
                    M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_7 | 8);
                    PMini_UpdateIRQ(temp_r3_5, 2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + temp_r31_2), u8 *, 0x30);
        }
    } else if (temp_r31_2 <= 0x1FFFFFU) {
        temp_r3_6 = M2C_FIELD(temp_r30_2, u8 **, 0);
        temp_r4_8 = M2C_FIELD(temp_r3_6, s32 *, 8);
        if (!(temp_r4_8 & 2) && !(temp_r4_8 & 0x200)) {
            temp_r4_9 = M2C_FIELD(temp_r3_6, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_6, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_6, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) M2C_FIELD((temp_r30_2 + (temp_r31_2 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_10 = M2C_FIELD(temp_r30_2, u8 **, 0);
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 0;
    }
    temp_r3_7 = M2C_FIELD(arg0, u8 *, 0x3B) | M2C_FIELD(arg0, u8 *, 0x3A);
    M2C_FIELD(arg0, u8 *, 0x3B) = temp_r3_7;
    if (temp_r3_7 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if (temp_r3_7 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    temp_r30_3 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_3 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_11 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30_3 <= 0xFFFU) {
        if (temp_r30_3 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_11 + temp_r30_3), u8 *, 0x30) = temp_r31_3;
            return;
        }
        temp_r4_12 = M2C_FIELD(temp_r4_11, u8 **, 0);
        M2C_FIELD(temp_r4_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_12, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_12, u32 *, 0x14) = temp_r30_3;
        M2C_FIELD(temp_r4_12, s32 *, 0x18) = (s32) temp_r31_3;
        M2C_FIELD(temp_r4_12, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30_3 <= 0x1FFFU) {
        M2C_FIELD((temp_r4_11 + temp_r30_3), u8 *, 0x30) = temp_r31_3;
        return;
    }
    if (temp_r30_3 <= 0x20FFU) {
        var_r26_2 = (unsigned char **)(temp_r4_11 + ((M2C_FIELD((temp_r30_3 + (temp_r4_11 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r26_2 == NULL) {
            temp_r5 = M2C_FIELD(temp_r4_11, u8 **, 0);
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30_3 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31_3;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_67:
        temp_r3_8 = *var_r26_2;
        if (temp_r3_8 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_3 - 0x2000, temp_r31_3);
            var_r26_2 += 4;
            goto loop_67;
        }
        return;
    }
    if (temp_r30_3 <= 0x1FFFFFU) {
        temp_r3_9 = M2C_FIELD(temp_r4_11, u8 **, 0);
        temp_r4_13 = M2C_FIELD(temp_r3_9, s32 *, 8);
        if (!(temp_r4_13 & 0x200) && !(temp_r4_13 & 2)) {
            temp_r4_14 = M2C_FIELD(temp_r3_9, u8 *, 0x2E);
            if (!(temp_r4_14 & 8)) {
                M2C_FIELD(temp_r3_9, u8 *, 0x2E) = (u8) (temp_r4_14 | 8);
                PMini_UpdateIRQ(temp_r3_9, 2);
            }
        }
    } else {
        temp_r4_15 = M2C_FIELD(temp_r4_11, u8 **, 0);
        M2C_FIELD(temp_r4_15, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_15, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_15, u32 *, 0x14) = temp_r30_3;
        M2C_FIELD(temp_r4_15, s32 *, 0x18) = (s32) temp_r31_3;
        M2C_FIELD(temp_r4_15, s32 *, 0x1C) = 1;
    }
}
