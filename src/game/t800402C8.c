/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void PMini_UpdateIRQ();
extern u32 lbl_8034E9DC;

void S1C88_op_5E_LD_H_X(void *arg0);
void S1C88_op_5F_LD_H_Y(void *arg0);
void S1C88_op_60_LD_X_A(void *arg0);
void S1C88_op_61_LD_X_B(void *arg0);
void S1C88_op_62_LD_X_L(void *arg0);
void S1C88_op_63_LD_X_H(void *arg0);
void S1C88_op_64_LD_X_BRn(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_65_LD_X_HL(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_66_LD_X_X(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_67_LD_X_Y(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_68_LD_HL_A(void *arg0);
void S1C88_op_69_LD_HL_B(void *arg0);
void S1C88_op_6A_LD_HL_L(void *arg0);
void S1C88_op_6B_LD_HL_H(void *arg0);
void S1C88_op_6C_LD_HL_BRn(void *arg0, M2C_UNK arg_sp0);

void S1C88_op_5E_LD_H_X(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r28;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x12) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x12) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x12));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_5F_LD_H_Y(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r28;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x18);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x12) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x12) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x12));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(temp_r3_3, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_60_LD_X_A(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0xF);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_61_LD_X_B(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0xE);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_62_LD_X_L(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0x13);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_63_LD_X_H(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0x12);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_64_LD_X_BRn(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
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
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r5;

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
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
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x14);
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
loop_36:
        temp_r3_4 = *var_r27_2;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_36;
        }
        return;
    }
    if (temp_r30_2 <= 0x1FFFFFU) {
        temp_r3_5 = *temp_r4_6;
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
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

void S1C88_op_65_LD_X_HL(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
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
    u8 *temp_r3_4;
    u8 *temp_r3_5;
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
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x14);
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
loop_36:
        temp_r3_4 = *var_r27_2;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_36;
        }
        return;
    }
    if (temp_r30_2 <= 0x1FFFFFU) {
        temp_r3_5 = *temp_r4_6;
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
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

void S1C88_op_66_LD_X_X(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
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
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x14);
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
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x14);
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
loop_36:
        temp_r3_4 = *var_r27_2;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_36;
        }
        return;
    }
    if (temp_r30_2 <= 0x1FFFFFU) {
        temp_r3_5 = *temp_r4_6;
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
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

void S1C88_op_67_LD_X_Y(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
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
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x18);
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
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x14);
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
loop_36:
        temp_r3_4 = *var_r27_2;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_36;
        }
        return;
    }
    if (temp_r30_2 <= 0x1FFFFFU) {
        temp_r3_5 = *temp_r4_6;
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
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

void S1C88_op_68_LD_HL_A(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0xF);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_69_LD_HL_B(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0xE);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_6A_LD_HL_L(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0x13);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_6B_LD_HL_H(void *arg0) {
    s32 temp_r4_3;
    u8 temp_r31;
    u8 temp_r4_4;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;
    void *temp_r4_5;
    void *temp_r5;
    s32 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0x12);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r30 <= 0xFFFU) {
        if (temp_r30 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
            return;
        }
        temp_r4_2 = *temp_r4;
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_2, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r30), u8 *, 0x30) = temp_r31;
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r30 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r5 = *temp_r4;
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r5, u32 *, 0x14) = (u32) (temp_r30 - 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) temp_r31;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30 - 0x2000, temp_r31);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r4_5 = *temp_r4;
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = (s32) temp_r31;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_6C_LD_HL_BRn(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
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
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r5;

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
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
loop_36:
        temp_r3_4 = *var_r27_2;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_36;
        }
        return;
    }
    if (temp_r30_2 <= 0x1FFFFFU) {
        temp_r3_5 = *temp_r4_6;
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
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
