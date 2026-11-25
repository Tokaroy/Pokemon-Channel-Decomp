/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void fn_800441A0();
void PMini_UpdateIRQ();
extern u32 lbl_8034E9DC;

void S1C88_op_CE_82(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_83(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_84(void *arg0);
void S1C88_op_CE_85(void *arg0);
void S1C88_op_CE_86(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_87(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_88(void *arg0);
void S1C88_op_CE_89(void *arg0);
void S1C88_op_CE_8A(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_8B(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_8C(void *arg0);
void S1C88_op_CE_8D(void *arg0);
void S1C88_op_CE_8E(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_8F(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_90(void *arg0);
void S1C88_op_CE_91(void *arg0);
void S1C88_op_CE_92(void *arg0, M2C_UNK arg_sp0);

void S1C88_op_CE_82(void *arg0, M2C_UNK arg_sp0) {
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

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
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
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x3B);
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((M2C_FIELD(arg0, u8 *, 0x3B) * 2) & 0xFE);
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    if ((temp_r3_4 ^ M2C_FIELD(arg0, u8 *, 0x3B)) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    }
    fn_800441A0(arg0);
}

void S1C88_op_CE_83(void *arg0, M2C_UNK arg_sp0) {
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
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x3B);
    if (temp_r3_4 & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((M2C_FIELD(arg0, u8 *, 0x3B) * 2) & 0xFE);
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    if ((temp_r3_4 ^ M2C_FIELD(arg0, u8 *, 0x3B)) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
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
loop_48:
        temp_r3_5 = *var_r27_2;
        if (temp_r3_5 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_48;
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

void S1C88_op_CE_84(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) ((M2C_FIELD(arg0, u8 *, 0xF) * 2) & 0xFE);
    if (M2C_FIELD(arg0, u8 *, 0xF) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_85(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) ((M2C_FIELD(arg0, u8 *, 0xE) * 2) & 0xFE);
    if (M2C_FIELD(arg0, u8 *, 0xE) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_86(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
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
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((M2C_FIELD(arg0, u8 *, 0x3B) * 2) & 0xFE);
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    fn_800441A0(arg0);
}

void S1C88_op_CE_87(void *arg0, M2C_UNK arg_sp0) {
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
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((M2C_FIELD(arg0, u8 *, 0x3B) * 2) & 0xFE);
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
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
loop_45:
        temp_r3_4 = *var_r27_2;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_45;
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

void S1C88_op_CE_88(void *arg0) {
    u8 temp_r4;

    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    temp_r4 = M2C_FIELD(arg0, u8 *, 0xF);
    if (temp_r4 & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) (((s32) M2C_FIELD(arg0, u8 *, 0xF) >> 1) + (temp_r4 & 0x80));
    if (M2C_FIELD(arg0, u8 *, 0xF) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_89(void *arg0) {
    u8 temp_r4;

    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    temp_r4 = M2C_FIELD(arg0, u8 *, 0xE);
    if (temp_r4 & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) (((s32) M2C_FIELD(arg0, u8 *, 0xE) >> 1) + (temp_r4 & 0x80));
    if (M2C_FIELD(arg0, u8 *, 0xE) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_8A(void *arg0, M2C_UNK arg_sp0) {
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

    M2C_FIELD(arg0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x28);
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
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x3B);
    if (temp_r3_4 & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) (((s32) M2C_FIELD(arg0, u8 *, 0x3B) >> 1) + (temp_r3_4 & 0x80));
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    fn_800441A0(arg0);
}

void S1C88_op_CE_8B(void *arg0, M2C_UNK arg_sp0) {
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
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x3B);
    if (temp_r3_4 & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) (((s32) M2C_FIELD(arg0, u8 *, 0x3B) >> 1) + (temp_r3_4 & 0x80));
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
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
loop_45:
        temp_r3_5 = *var_r27_2;
        if (temp_r3_5 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_45;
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

void S1C88_op_CE_8C(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF) & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) ((s32) M2C_FIELD(arg0, u8 *, 0xF) >> 1);
    if (M2C_FIELD(arg0, u8 *, 0xF) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_8D(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) ((s32) M2C_FIELD(arg0, u8 *, 0xE) >> 1);
    if (M2C_FIELD(arg0, u8 *, 0xE) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_8E(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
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
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((s32) M2C_FIELD(arg0, u8 *, 0x3B) >> 1);
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    fn_800441A0(arg0);
}

void S1C88_op_CE_8F(void *arg0, M2C_UNK arg_sp0) {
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
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 1) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((s32) M2C_FIELD(arg0, u8 *, 0x3B) >> 1);
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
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
loop_45:
        temp_r3_4 = *var_r27_2;
        if (temp_r3_4 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_2 - 0x2000, temp_r31_2);
            var_r27_2 += 4;
            goto loop_45;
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

void S1C88_op_CE_90(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) ((M2C_FIELD(arg0, u8 *, 0xF) * 2) + (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 1U) & 1));
    if (M2C_FIELD(arg0, u8 *, 0xF) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_91(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) ((M2C_FIELD(arg0, u8 *, 0xE) * 2) + (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 1U) & 1));
    if (M2C_FIELD(arg0, u8 *, 0xE) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CE_92(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u32 temp_r30;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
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
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((M2C_FIELD(arg0, u8 *, 0x3B) * 2) + (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 1U) & 1));
    if (M2C_FIELD(arg0, u8 *, 0x3B) & 0x80) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3B) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    fn_800441A0(arg0);
}
