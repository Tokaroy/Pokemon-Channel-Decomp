/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void PMini_UpdateIRQ();
void fn_80055214();
void fn_800553E8();
void fn_800555BC();
void fn_80055790();
extern u32 lbl_8034E9DC;

void S1C88_op_CE_4A(void *arg0);
void S1C88_op_CE_4B(void *arg0);
void S1C88_op_CE_4C(void *arg0);
void S1C88_op_CE_4D(void *arg0);
void S1C88_op_CE_4E(void *arg0);
void S1C88_op_CE_4F(void *arg0);
void S1C88_op_CE_50(void *arg0);
void S1C88_op_CE_51(void *arg0);
void S1C88_op_CE_52(void *arg0);
void S1C88_op_CE_53(void *arg0);
void S1C88_op_CE_54(void *arg0);
void S1C88_op_CE_55(void *arg0);
void S1C88_op_CE_56(void *arg0);
void S1C88_op_CE_57(void *arg0);
void S1C88_op_CE_58(void *arg0);
void S1C88_op_CE_59(void *arg0);
void S1C88_op_CE_5A(void *arg0);
void S1C88_op_CE_5B(void *arg0);
void S1C88_op_CE_5C(void *arg0);
void S1C88_op_CE_5D(void *arg0);
void S1C88_op_CE_5E(void *arg0);
void S1C88_op_CE_5F(void *arg0);
void S1C88_op_CE_60(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_61(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_62(void *arg0, M2C_UNK arg_sp0);

void S1C88_op_CE_4A(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x16));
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

void S1C88_op_CE_4B(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x19) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x1A));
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

void S1C88_op_CE_4C(void *arg0) {
    fn_80055214(arg0, M2C_FIELD(arg0, u8 *, 0xE));
}

void S1C88_op_CE_4D(void *arg0) {
    fn_800553E8(arg0, M2C_FIELD(arg0, u8 *, 0xE));
}

void S1C88_op_CE_4E(void *arg0) {
    fn_800555BC(arg0, M2C_FIELD(arg0, u8 *, 0xE));
}

void S1C88_op_CE_4F(void *arg0) {
    fn_80055790(arg0, M2C_FIELD(arg0, u8 *, 0xE));
}

void S1C88_op_CE_50(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x16));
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

void S1C88_op_CE_51(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x19) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x1A));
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

void S1C88_op_CE_52(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x16));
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

void S1C88_op_CE_53(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x19) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x1A));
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

void S1C88_op_CE_54(void *arg0) {
    fn_80055214(arg0, M2C_FIELD(arg0, u8 *, 0x13));
}

void S1C88_op_CE_55(void *arg0) {
    fn_800553E8(arg0, M2C_FIELD(arg0, u8 *, 0x13));
}

void S1C88_op_CE_56(void *arg0) {
    fn_800555BC(arg0, M2C_FIELD(arg0, u8 *, 0x13));
}

void S1C88_op_CE_57(void *arg0) {
    fn_80055790(arg0, M2C_FIELD(arg0, u8 *, 0x13));
}

void S1C88_op_CE_58(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x16));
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

void S1C88_op_CE_59(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x19) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x1A));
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

void S1C88_op_CE_5A(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x15) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x16));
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

void S1C88_op_CE_5B(void *arg0) {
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

    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r30 = (M2C_FIELD(arg0, u8 *, 0x19) << 0x10) + (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x13) + M2C_FIELD(arg0, u16 *, 0x1A));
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

void S1C88_op_CE_5C(void *arg0) {
    fn_80055214(arg0, M2C_FIELD(arg0, u8 *, 0x12));
}

void S1C88_op_CE_5D(void *arg0) {
    fn_800553E8(arg0, M2C_FIELD(arg0, u8 *, 0x12));
}

void S1C88_op_CE_5E(void *arg0) {
    fn_800555BC(arg0, M2C_FIELD(arg0, u8 *, 0x12));
}

void S1C88_op_CE_5F(void *arg0) {
    fn_80055790(arg0, M2C_FIELD(arg0, u8 *, 0x12));
}

void S1C88_op_CE_60(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_9;
    u8 **var_r27;
    u8 **var_r27_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r5;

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
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_2 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_6 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30_2 <= 0xFFFU) {
        if (temp_r30_2 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_6 + temp_r30_2), u8 *, 0x30) = temp_r31_2;
            return;
        }
        temp_r4_7 = M2C_FIELD(temp_r4_6, u8 **, 0);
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
        var_r27_2 = (unsigned char **)(temp_r4_6 + ((M2C_FIELD((temp_r30_2 + (temp_r4_6 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27_2 == NULL) {
            temp_r5 = M2C_FIELD(temp_r4_6, u8 **, 0);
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
        temp_r3_5 = M2C_FIELD(temp_r4_6, u8 **, 0);
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
            }
        }
    } else {
        temp_r4_10 = M2C_FIELD(temp_r4_6, u8 **, 0);
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r30_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = (s32) temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_CE_61(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_9;
    u8 **var_r27;
    u8 **var_r27_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r5;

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
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_2 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_6 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30_2 <= 0xFFFU) {
        if (temp_r30_2 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_6 + temp_r30_2), u8 *, 0x30) = temp_r31_2;
            return;
        }
        temp_r4_7 = M2C_FIELD(temp_r4_6, u8 **, 0);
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
        var_r27_2 = (unsigned char **)(temp_r4_6 + ((M2C_FIELD((temp_r30_2 + (temp_r4_6 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27_2 == NULL) {
            temp_r5 = M2C_FIELD(temp_r4_6, u8 **, 0);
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
        temp_r3_5 = M2C_FIELD(temp_r4_6, u8 **, 0);
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
            }
        }
    } else {
        temp_r4_10 = M2C_FIELD(temp_r4_6, u8 **, 0);
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r30_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = (s32) temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_CE_62(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r31_2;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_9;
    u8 **var_r27;
    u8 **var_r27_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_10;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r5;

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
    temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31_2 = M2C_FIELD(arg0, u8 *, 0x3B);
    temp_r4_6 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30_2 <= 0xFFFU) {
        if (temp_r30_2 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_6 + temp_r30_2), u8 *, 0x30) = temp_r31_2;
            return;
        }
        temp_r4_7 = M2C_FIELD(temp_r4_6, u8 **, 0);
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
        var_r27_2 = (unsigned char **)(temp_r4_6 + ((M2C_FIELD((temp_r30_2 + (temp_r4_6 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27_2 == NULL) {
            temp_r5 = M2C_FIELD(temp_r4_6, u8 **, 0);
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
        temp_r3_5 = M2C_FIELD(temp_r4_6, u8 **, 0);
        temp_r4_8 = M2C_FIELD(temp_r3_5, s32 *, 8);
        if (!(temp_r4_8 & 0x200) && !(temp_r4_8 & 2)) {
            temp_r4_9 = M2C_FIELD(temp_r3_5, u8 *, 0x2E);
            if (!(temp_r4_9 & 8)) {
                M2C_FIELD(temp_r3_5, u8 *, 0x2E) = (u8) (temp_r4_9 | 8);
                PMini_UpdateIRQ(temp_r3_5, 2);
            }
        }
    } else {
        temp_r4_10 = M2C_FIELD(temp_r4_6, u8 **, 0);
        M2C_FIELD(temp_r4_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_10, u32 *, 0x14) = temp_r30_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x18) = (s32) temp_r31_2;
        M2C_FIELD(temp_r4_10, s32 *, 0x1C) = 1;
    }
}
