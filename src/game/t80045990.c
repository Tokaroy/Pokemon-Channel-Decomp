/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK PMini_UpdateIRQ(M2C_UNK);
extern u32 lbl_8034E9DC;
void S1C88_load16Abs();

void S1C88_op_9D(void *arg0);
void S1C88_op_9E(void *arg0);
void S1C88_op_9F(void *arg0);
void S1C88_op_A0_PUSH_BA(s32 arg0);
void S1C88_push16(u8 arg0, void *arg1);
void S1C88_push8(void *arg0, u8 arg1);
void S1C88_op_A1_PUSH_HL(s32 arg0);
void S1C88_op_A2_PUSH_X(s32 arg0);
void S1C88_op_A3_PUSH_Y(s32 arg0);
void S1C88_op_A4_PUSH_BR(void *arg0);
void S1C88_op_A5_PUSH_EP(void *arg0);
void S1C88_op_A6_PUSH_IP(void *arg0);
void S1C88_op_A7_PUSH_SC(void *arg0);
void S1C88_op_A8_POP_BA(s32 arg0);
void S1C88_pop16();
void S1C88_pop8(void *arg0, u8 *arg1, M2C_UNK arg_sp0);
void S1C88_op_A9_POP_HL(s32 arg0);
void S1C88_op_AA_POP_X(s32 arg0);
void S1C88_op_AB_POP_Y(s32 arg0);
void S1C88_op_AC_POP_BR(s32 arg0);
void S1C88_op_AD_POP_EP(s32 arg0);
void S1C88_op_AE_POP_IP(void *arg0);
void S1C88_op_AF_POP_SC(s32 *arg0);
void S1C88_op_B0(void *arg0);
void S1C88_op_B1(void *arg0);
void S1C88_op_B2(void *arg0);
void S1C88_op_B3(void *arg0);
void S1C88_op_B4(void *arg0);
void S1C88_op_B5(void *arg0);
void S1C88_op_B6(void *arg0);
void S1C88_op_B7(void *arg0);
void S1C88_op_B8_LD_BA_abs(s32 arg0);

void S1C88_op_9D(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | M2C_FIELD(arg0, u8 *, 0x37));
}

void S1C88_op_9E(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) ^ M2C_FIELD(arg0, u8 *, 0x37));
}

void S1C88_op_9F(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
}

void S1C88_op_A0_PUSH_BA(s32 arg0) {
    S1C88_push16((unsigned char)(arg0 + 0xC), (void *)(0));
}

void S1C88_push16(u8 arg0, void *arg1) {
    S1C88_push8((u8 *) arg0, M2C_FIELD(arg1, u8 *, 2));
    S1C88_push8((u8 *) arg0, M2C_FIELD(arg1, u8 *, 3));
}

void S1C88_push8(void *arg0, u8 arg1) {
    s32 temp_r4_3;
    u16 temp_r0;
    s32 temp_r31;
    u16 temp_r4;
    u16 var_r0;
    u8 temp_r4_4;
    void **temp_r4_2;
    void **var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r6;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x26) - 1;
    M2C_FIELD(arg0, u16 *, 0x26) = temp_r0;
    var_r0 = temp_r0;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r4 <= (s32) var_r0) {
        var_r0 = temp_r4;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r0;
    temp_r31 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4_2 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r31 <= 0xFFFU) {
        if (temp_r31 >= (u32) lbl_8034E9DC) {
            M2C_FIELD((temp_r4_2 + temp_r31), u8 *, 0x30) = arg1;
            return;
        }
        temp_r5 = *temp_r4_2;
        M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r5, s32 *, 0x14) = (s32) temp_r31;
        M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) arg1;
        M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
        return;
    }
    if (temp_r31 <= 0x1FFFU) {
        M2C_FIELD((temp_r4_2 + temp_r31), u8 *, 0x30) = arg1;
        return;
    }
    if (temp_r31 <= 0x20FFU) {
        var_r29 = temp_r4_2 + ((M2C_FIELD((temp_r31 + (temp_r4_2 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034);
        if ((void *) *var_r29 == NULL) {
            temp_r6 = *temp_r4_2;
            M2C_FIELD(temp_r6, s32 *, 8) = (s32) (M2C_FIELD(temp_r6, s32 *, 8) | 0x20);
            M2C_FIELD(temp_r6, s32 *, 0x14) = (s32) (temp_r31 - 0x2000);
            M2C_FIELD(temp_r6, s32 *, 0x18) = (s32) arg1;
            M2C_FIELD(temp_r6, s32 *, 0x1C) = 1;
            return;
        }
loop_13:
        temp_r3 = *var_r29;
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r31 - 0x2000, arg1);
            var_r29 += 4;
            goto loop_13;
        }
        return;
    }
    if (temp_r31 <= 0x1FFFFFU) {
        temp_r3_2 = *temp_r4_2;
        temp_r4_3 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (!(temp_r4_3 & 0x200) && !(temp_r4_3 & 2)) {
            temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
    } else {
        temp_r5_2 = *temp_r4_2;
        M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r5_2, s32 *, 0x14) = (s32) temp_r31;
        M2C_FIELD(temp_r5_2, s32 *, 0x18) = (s32) arg1;
        M2C_FIELD(temp_r5_2, s32 *, 0x1C) = 1;
    }
}

#pragma push
#pragma dont_inline on
void S1C88_op_A1_PUSH_HL(s32 arg0) {
    S1C88_push16((unsigned char)(arg0 + 0x10), (void *)(0));
}
#pragma pop

void S1C88_op_A2_PUSH_X(s32 arg0) {
    S1C88_push16((unsigned char)(arg0 + 0x14), (void *)(0));
}

#pragma push
#pragma dont_inline on
void S1C88_op_A3_PUSH_Y(s32 arg0) {
    S1C88_push16((unsigned char)(arg0 + 0x18), (void *)(0));
}
#pragma pop

void S1C88_op_A4_PUSH_BR(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x2A));
}

void S1C88_op_A5_PUSH_EP(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x11));
}

void S1C88_op_A6_PUSH_IP(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x15));
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x19));
}

void S1C88_op_A7_PUSH_SC(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x2C));
}

void S1C88_op_A8_POP_BA(s32 arg0) {
    S1C88_pop16((u8 *) arg0, arg0 + 0xC);
}

void S1C88_pop16(s32 arg0, s32 arg1) {
    S1C88_pop8((void *)(arg1 + 3), (unsigned char *)(0), (long)(0));
    S1C88_pop8((void *)(arg0), (unsigned char *)(arg1 + 2), (long)(0));
}

void S1C88_pop8(void *arg0, u8 *arg1, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u16 temp_r0;
    u16 temp_r30;
    u16 temp_r3_4;
    u16 var_r0;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    temp_r30 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r30 <= 0xFFFU) {
        *arg1 = M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        *arg1 = M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r27 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27 == NULL) {
            *arg1 = 0xFF;
        } else {
            *arg1 = 0;
loop_9:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, arg1);
                var_r27 += 4;
                goto loop_9;
            }
        }
    } else if (temp_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            *arg1 = M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(2);
                }
            }
            *arg1 = M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
        }
    } else if (temp_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
        *arg1 = M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, s32 *, 0x14) = (s32) temp_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x26) + 1;
    M2C_FIELD(arg0, u16 *, 0x26) = temp_r0;
    var_r0 = temp_r0;
    temp_r3_4 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r3_4 <= (s32) var_r0) {
        var_r0 = temp_r3_4;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r0;
}

#pragma push
#pragma dont_inline on
void S1C88_op_A9_POP_HL(s32 arg0) {
    S1C88_pop16((long)((u8 *) arg0), arg0 + 0x10);
}
#pragma pop

void S1C88_op_AA_POP_X(s32 arg0) {
    S1C88_pop16((long)(arg0 + 0x14), (long)(0));
}

#pragma push
#pragma dont_inline on
void S1C88_op_AB_POP_Y(s32 arg0) {
    S1C88_pop16((long)((u8 *) arg0), arg0 + 0x18);
}
#pragma pop

void S1C88_op_AC_POP_BR(s32 arg0) {
    S1C88_pop8((void *)((u8 *) arg0), (unsigned char *)(arg0 + 0x2A), (long)(0));
}

void S1C88_op_AD_POP_EP(s32 arg0) {
    S1C88_pop8((void *)((u8 *) arg0), (unsigned char *)(arg0 + 0x11), (long)(0));
}

void S1C88_op_AE_POP_IP(void *arg0) {
    S1C88_pop8((void *)(arg0), (unsigned char *)(((s32)arg0) + 0x19), (long)(0));
    S1C88_pop8((void *)(arg0), (unsigned char *)(((s32)arg0) + 0x15), (long)(0));
}

#pragma push
#pragma dont_inline on
void S1C88_op_AF_POP_SC(s32 *arg0) {
    S1C88_pop8((void *)(arg0 + 0x2C), (unsigned char *)(0), (long)(0));
    *arg0 |= 1;
}
#pragma pop

void S1C88_op_B0(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
}

void S1C88_op_B1(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
}

void S1C88_op_B2(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
}

void S1C88_op_B3(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
}

void S1C88_op_B4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x2A) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
}

void S1C88_op_B5(void *arg0) {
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
    temp_r31 = M2C_FIELD(arg0, u8 *, 0x37);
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

void S1C88_op_B6(void *arg0) {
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
    temp_r31 = M2C_FIELD(arg0, u8 *, 0x37);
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

void S1C88_op_B7(void *arg0) {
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

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x18);
    temp_r31 = M2C_FIELD(arg0, u8 *, 0x37);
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

void S1C88_op_B8_LD_BA_abs(s32 arg0) {
    S1C88_load16Abs((u8 *) arg0, arg0 + 0xC);
}
