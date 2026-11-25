/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void PMini_UpdateIRQ();

void S1C88_op_3E_XOR_A_X(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_3F_XOR_A_Y(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_40_LD_A_A(void);
void S1C88_op_41_LD_A_B(void *arg0);
void S1C88_op_42_LD_A_L(void *arg0);
void S1C88_op_43_LD_A_H(void *arg0);
void S1C88_op_44_LD_A_BRn(void *arg0);
void S1C88_op_45_LD_A_HL(void *arg0);
void S1C88_op_46_LD_A_X(void *arg0);
void S1C88_op_47_LD_A_Y(void *arg0);
void S1C88_op_48_LD_B_A(void *arg0);
void S1C88_op_49_LD_B_B(void);
void S1C88_op_4A_LD_B_L(void *arg0);
void S1C88_op_4B_LD_B_H(void *arg0);
void S1C88_op_4C_LD_B_BRn(void *arg0);
void S1C88_op_4D_LD_B_HL(void *arg0);
void S1C88_op_4E_LD_B_X(void *arg0);
void S1C88_op_4F_LD_B_Y(void *arg0);
void S1C88_op_50_LD_L_A(void *arg0);
void S1C88_op_51_LD_L_B(void *arg0);
void S1C88_op_52_LD_L_L(void);
void S1C88_op_53_LD_L_H(void *arg0);
void S1C88_op_54_LD_L_BRn(void *arg0);
void S1C88_op_55_LD_L_HL(void *arg0);
void S1C88_op_56_LD_L_X(void *arg0);
void S1C88_op_57_LD_L_Y(void *arg0);
void S1C88_op_58_LD_H_A(void *arg0);
void S1C88_op_59_LD_H_B(void *arg0);
void S1C88_op_5A_LD_H_L(void *arg0);
void S1C88_op_5B_LD_H_H(void);
void S1C88_op_5C_LD_H_BRn(void *arg0);
void S1C88_op_5D_LD_H_HL(void *arg0);

void S1C88_op_3E_XOR_A_X(void *arg0, M2C_UNK arg_sp0) {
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

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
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
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0xF) ^ M2C_FIELD(arg0, u8 *, 0x3B);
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

void S1C88_op_3F_XOR_A_Y(void *arg0, M2C_UNK arg_sp0) {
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

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x18);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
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
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0xF) ^ M2C_FIELD(arg0, u8 *, 0x3B);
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

void S1C88_op_40_LD_A_A(void) {

}

void S1C88_op_41_LD_A_B(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg0, u8 *, 0xE);
}

void S1C88_op_42_LD_A_L(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
}

void S1C88_op_43_LD_A_H(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
}

void S1C88_op_44_LD_A_BRn(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xF) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xF) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xF));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_45_LD_A_HL(void *arg0) {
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

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xF) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xF) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xF));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_46_LD_A_X(void *arg0) {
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
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xF) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xF) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xF));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_47_LD_A_Y(void *arg0) {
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
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xF) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xF) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xF));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_48_LD_B_A(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD(arg0, u8 *, 0xF);
}

void S1C88_op_49_LD_B_B(void) {

}

void S1C88_op_4A_LD_B_L(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
}

void S1C88_op_4B_LD_B_H(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
}

void S1C88_op_4C_LD_B_BRn(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xE) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xE) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xE));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_4D_LD_B_HL(void *arg0) {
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

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xE) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xE) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xE));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_4E_LD_B_X(void *arg0) {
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
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xE) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xE) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xE));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_4F_LD_B_Y(void *arg0) {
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
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0xE) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xE) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0xE));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_50_LD_L_A(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD(arg0, u8 *, 0xF);
}

void S1C88_op_51_LD_L_B(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD(arg0, u8 *, 0xE);
}

void S1C88_op_52_LD_L_L(void) {

}

void S1C88_op_53_LD_L_H(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
}

void S1C88_op_54_LD_L_BRn(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x13) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x13) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x13));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_55_LD_L_HL(void *arg0) {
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

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x13) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x13) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x13));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_56_LD_L_X(void *arg0) {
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
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x13) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x13) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x13));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_57_LD_L_Y(void *arg0) {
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
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        return;
    }
    if (temp_r30 <= 0x20FFU) {
        var_r28 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r28 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x13) = 0xFFU;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x13) = 0U;
loop_9:
        temp_r3 = *var_r28;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, (unsigned char *)(((s32)arg0) + 0x13));
            var_r28 += 4;
            goto loop_9;
        }
        return;
    }
    if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
            return;
        }
        if (!(temp_r4 & 0x200)) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3_2, 2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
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
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD((temp_r31 + (temp_r30 & 0x7FFFF)), u8 *, 0x30);
        return;
    }
    temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
    M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
    M2C_FIELD(temp_r4_5, u32 *, 0x14) = temp_r30;
    M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
}

void S1C88_op_58_LD_H_A(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0xF);
}

void S1C88_op_59_LD_H_B(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0xE);
}

void S1C88_op_5A_LD_H_L(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
}

void S1C88_op_5B_LD_H_H(void) {

}

void S1C88_op_5C_LD_H_BRn(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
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

void S1C88_op_5D_LD_H_HL(void *arg0) {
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

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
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
