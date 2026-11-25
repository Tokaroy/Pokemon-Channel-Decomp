/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void PMini_UpdateIRQ();
extern u32 lbl_8034E9DC;
M2C_UNK S1C88_jumpRel8();

void S1C88_op_CE_CC(void *arg0);
void S1C88_op_CE_CD(void *arg0);
void S1C88_op_CE_CE(void *arg0);
void S1C88_op_CE_CF(void *arg0);
void S1C88_op_CE_D0(void *arg0);
void S1C88_op_CE_D1(void *arg0);
void S1C88_op_CE_D2(void *arg0);
void S1C88_op_CE_D3(void *arg0);
void S1C88_op_CE_D4(void *arg0);
void fn_8005E9C8(void *arg0, u8 arg1);
void S1C88_op_CE_D5(void *arg0);
void S1C88_op_CE_D6(void *arg0);
void S1C88_op_CE_D7(void *arg0);
void S1C88_op_CE_D8(void *arg0);
void S1C88_op_CE_D9(void *arg0);
void S1C88_op_CE_E0(void *arg0);
void S1C88_op_CE_E1(void *arg0);
void S1C88_op_CE_E2(void *arg0);
void S1C88_op_CE_E3(void *arg0);
void S1C88_op_CE_E4(void *arg0);
void S1C88_op_CE_E5(void *arg0);
void S1C88_op_CE_E6(void *arg0);
void S1C88_op_CE_E7(void *arg0);
void S1C88_op_CE_E8(void *arg0);
void S1C88_op_CE_E9(void *arg0);
void S1C88_op_CE_EA(void *arg0);
void S1C88_op_CE_EB(void *arg0);
void S1C88_op_CE_EC(void *arg0);
void S1C88_op_CE_ED(void *arg0);
void S1C88_op_CE_EE(void *arg0);
void S1C88_op_CE_EF(void *arg0);
void S1C88_op_CE_F0(void *arg0);

void S1C88_op_CE_CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 4);
    M2C_FIELD(arg0, u8 *, 0x1C) = (u8) M2C_FIELD(arg0, u8 *, 0xF);
}

void S1C88_op_CE_CD(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x11) = (u8) M2C_FIELD(arg0, u8 *, 0xF);
}

void S1C88_op_CE_CE(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) M2C_FIELD(arg0, u8 *, 0xF);
}

void S1C88_op_CE_CF(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x19) = (u8) M2C_FIELD(arg0, u8 *, 0xF);
}

void S1C88_op_CE_D0(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x34);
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

void S1C88_op_CE_D1(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x34);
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

void S1C88_op_CE_D2(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x34);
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

void S1C88_op_CE_D3(void *arg0) {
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

    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x34);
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

void S1C88_op_CE_D4(void *arg0) {
    fn_8005E9C8(arg0, M2C_FIELD(arg0, u8 *, 0xF));
}

void fn_8005E9C8(void *arg0, u8 arg1) {
    s32 temp_r4_2;
    s32 temp_r31;
    u8 temp_r4_3;
    void **temp_r4;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r6;

    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    temp_r31 = M2C_FIELD(arg0, u32 *, 0x34);
    temp_r4 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r31 <= 0xFFFU) {
        if (temp_r31 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4 + temp_r31), u8 *, 0x30) = arg1;
            return;
        }
        temp_r5 = *temp_r4;
        M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r5, u32 *, 0x14) = temp_r31;
        M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) arg1;
        M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r31 <= 0x1FFFU) {
        M2C_FIELD((temp_r4 + temp_r31), u8 *, 0x30) = arg1;
        return;
    }
    if (temp_r31 <= 0x20FFU) {
        var_r29 = temp_r4 + ((M2C_FIELD((temp_r31 + (temp_r4 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r6 = *temp_r4;
            M2C_FIELD(temp_r6, s32 *, 8) = (s32) (M2C_FIELD(temp_r6, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r6, u32 *, 0x14) = (u32) (temp_r31 - 0x2000);
            M2C_FIELD(temp_r6, s32 *, 0x18) = (s32) arg1;
            M2C_FIELD(temp_r6, s32 *, 0x1C) = 1;
            return;
        }
loop_11:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r31 - 0x2000, arg1);
            var_r29 += 4;
            goto loop_11;
        }
        return;
    }
    if (temp_r31 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4;
        temp_r4_2 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_2 & 0x200) && !(temp_r4_2 & 2)) {
            temp_r4_3 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_3 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_3 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r5_2 = *temp_r4;
        M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r5_2, u32 *, 0x14) = temp_r31;
        M2C_FIELD(temp_r5_2, s32 *, 0x18) = (s32) arg1;
        M2C_FIELD(temp_r5_2, s32 *, 0x1C) = 1;
    }
}

void S1C88_op_CE_D5(void *arg0) {
    fn_8005E9C8(arg0, M2C_FIELD(arg0, u8 *, 0xE));
}

void S1C88_op_CE_D6(void *arg0) {
    fn_8005E9C8(arg0, M2C_FIELD(arg0, u8 *, 0x13));
}

void S1C88_op_CE_D7(void *arg0) {
    fn_8005E9C8(arg0, M2C_FIELD(arg0, u8 *, 0x12));
}

void S1C88_op_CE_D8(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u8 *, 0x13) * M2C_FIELD(arg0, u8 *, 0xF));
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF9);
    if ((u16) M2C_FIELD(arg0, u16 *, 0x12) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    if (M2C_FIELD(arg0, u16 *, 0x12) & 0x8000) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
}

void S1C88_op_CE_D9(void *arg0) {
    u8 temp_r4;
    u8 temp_r5;
    void *temp_r3;
    s32 temp_r4_2;

    temp_r5 = M2C_FIELD(arg0, u8 *, 0xF);
    if (temp_r5 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 0xC);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFC);
        temp_r3 = M2C_FIELD(arg0, void **, 4);
        temp_r4 = M2C_FIELD(temp_r3, u8 *, 0x2D);
        if (!(temp_r4 & 8)) {
            M2C_FIELD(temp_r3, u8 *, 0x2D) = (u8) (temp_r4 | 8);
            PMini_UpdateIRQ(1);
        }
    } else {
        temp_r4_2 = (s32) M2C_FIELD(arg0, u16 *, 0x12) / (s32) temp_r5;
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF9);
        if (temp_r4_2 < 0x100U) {
            M2C_FIELD(arg0, u16 *, 0x12) = (u8) (M2C_FIELD(arg0, u16 *, 0x12) % temp_r5);
            M2C_FIELD(arg0, u8 *, 0x13) = (u8) (u16) temp_r4_2;
            if ((u16) temp_r4_2 & 0x80) {
                M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
            } else {
                M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
            }
            if ((u16) temp_r4_2 == 0) {
                M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 0xC);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x13) == 0) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
}

void S1C88_op_CE_E0(void *arg0) {
    u32 temp_r4;
    u32 var_r0;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x2C);
    if (temp_r4 & 4) {
        var_r0 = (temp_r4 & 8) == 0;
    } else {
        var_r0 = (temp_r4 >> 3U) & 1;
    }
    if ((s32) var_r0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E1(void *arg0) {
    s32 temp_r5;
    u8 var_r4;

    temp_r5 = M2C_FIELD(arg0, u8 *, 0x2C);
    if (temp_r5 & 4) {
        var_r4 = !(temp_r5 & 8);
    } else {
        var_r4 = (temp_r5 >> 3U) & 1;
    }
    if (((temp_r5 & 1) | var_r4) != 0) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E2(void *arg0) {
    u8 temp_r5;
    u32 var_r4;

    temp_r5 = M2C_FIELD(arg0, u8 *, 0x2C);
    if (temp_r5 & 4) {
        var_r4 = (temp_r5 & 8) == 0;
    } else {
        var_r4 = (temp_r5 >> 3U) & 1;
    }
    if (((temp_r5 & 1) | var_r4) == 0) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E3(void *arg0) {
    u32 temp_r4;
    u32 var_r0;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x2C);
    if (temp_r4 & 4) {
        var_r0 = (temp_r4 & 8) == 0;
    } else {
        var_r0 = (temp_r4 >> 3U) & 1;
    }
    if ((s32) var_r0 == 0) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) & 4) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E5(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x2C) & 4)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E6(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x2C) & 8)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E7(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) & 8) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) & 1) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_E9(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) & 2) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_EA(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) & 4) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_EB(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) & 8) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_EC(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x2D) & 1)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_ED(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x2D) & 2)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_EE(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x2D) & 4)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_EF(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x2D) & 8)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, s16 *, 0x1E)) - 1);
    }
}

void S1C88_op_CE_F0(void *arg0) {
    u32 temp_r4;
    u32 var_r0;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x2C);
    if (temp_r4 & 4) {
        var_r0 = (temp_r4 & 8) == 0;
    } else {
        var_r0 = (temp_r4 >> 3U) & 1;
    }
    if ((s32) var_r0 != 0) {
        S1C88_jumpRel8();
    }
}
