/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK S1C88_jumpRel16();
void PMini_UpdateIRQ();
extern u32 lbl_8034E9DC;
void S1C88_pop16();
void S1C88_pop8();
M2C_UNK S1C88_load16Abs();
M2C_UNK S1C88_setPC(void *, u16);
M2C_UNK S1C88_push8(void *, u8);
void S1C88_load16();
M2C_UNK fn_80048598();
void S1C88_add8();
void S1C88_adc8();

void S1C88_op_F2(void);
void S1C88_op_F3(void *arg0);
void S1C88_op_F4(void *arg0);
void S1C88_op_F5(void *arg0);
void S1C88_op_F6(void *arg0);
void S1C88_op_F7(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_F8(void);
void fn_80048CFC();
void fn_80048D30(s32 arg0);
void S1C88_op_F9(void);
void fn_80048D8C();
void S1C88_op_FA(void);
void fn_80048DF0();
void S1C88_op_FB(void *arg0);
void S1C88_op_FC(void *arg0);
void fn_80048E94(void *arg0, u8 arg1);
void S1C88_op_FD(void *arg0);
void S1C88_op_FF(void);
void S1C88_op_CE_00(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_01(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_02(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_03(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_04(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_05(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_06(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_07(void *arg0, M2C_UNK arg_sp0);
void S1C88_op_CE_08(void *arg0, M2C_UNK arg_sp0);

void S1C88_op_F2(void) {
    S1C88_jumpRel16();
}

void S1C88_op_F3(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) ((M2C_FIELD(arg0, s16 *, 0x36) + M2C_FIELD(arg0, u16 *, 0x1E)) - 1);
}

void S1C88_op_F4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) M2C_FIELD(arg0, u16 *, 0x12);
}

void S1C88_op_F5(void *arg0) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0xE);
    temp_r4 -= 1;
    M2C_FIELD(arg0, u8 *, 0xE) = temp_r4;
    if ((u8) (temp_r4 == 0) != 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x2C) & 1)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
        M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (((u8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x1E)) - 1);
    }
}

void S1C88_op_F6(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xF);
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) ((temp_r0 * 0x10) + ((s32) temp_r0 >> 4));
}

void S1C88_op_F7(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 temp_r0;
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
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x3B);
    M2C_FIELD(arg0, u8 *, 0x3B) = (u8) ((temp_r0 * 0x10) + ((s32) temp_r0 >> 4));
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

void S1C88_op_F8(void) {
    fn_80048CFC();
}

void fn_80048CFC(void *arg0) {
    fn_80048D30((long)arg0);
    M2C_FIELD(arg0, u8 *, 0x1C) = (u8) M2C_FIELD(arg0, u8 *, 0x21);
}

void fn_80048D30(s32 arg0) {
    S1C88_pop16((u8 *) arg0, arg0 + 0x1C);
    S1C88_pop8((u8 *) arg0, arg0 + 0x21);
}

void S1C88_op_F9(void) {
    fn_80048D8C();
}

#pragma push
#pragma dont_inline on
void fn_80048D8C(s32 *arg0) {
    S1C88_pop8(arg0 + 0x2C);
    *arg0 |= 1;
    fn_80048CFC(arg0);
}
#pragma pop

void S1C88_op_FA(void) {
    fn_80048DF0();
}

#pragma push
#pragma dont_inline on
void fn_80048DF0(void *arg0) {
    fn_80048CFC(arg0);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) + 2);
}
#pragma pop

#pragma push
#pragma peephole off
void S1C88_op_FB(void *arg0) {
    S1C88_load16Abs(((s32)arg0) + 0x38);
    M2C_FIELD(arg0, u8 *, 0x39) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    S1C88_setPC(arg0, (u16) M2C_FIELD(arg0, s32 *, 0x38));
}
#pragma pop

void S1C88_op_FC(void *arg0) {
    fn_80048E94(arg0, M2C_FIELD(arg0, u8 *, 0x37));
}

void fn_80048E94(void *arg0, u8 arg1) {
    fn_80048598();
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x2C));
    S1C88_load16(arg0, arg1, ((s32)arg0) + 0x1C);
}

void S1C88_op_FD(void *arg0) {
    S1C88_load16(arg0, (u32) M2C_FIELD(arg0, u8 *, 0x37), ((s32)arg0) + 0x38);
    M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) M2C_FIELD(arg0, u16 *, 0x3A);
}

void S1C88_op_FF(void) {

}

void S1C88_op_CE_00(void *arg0, M2C_UNK arg_sp0) {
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
    S1C88_add8(arg0, (s32) (((s32)arg0) + 0xF), (s32) M2C_FIELD(arg0, u8 *, 0x3B));
}

void S1C88_op_CE_01(void *arg0, M2C_UNK arg_sp0) {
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
    S1C88_add8(arg0, (s32) (((s32)arg0) + 0xF), (s32) M2C_FIELD(arg0, u8 *, 0x3B));
}

void S1C88_op_CE_02(void *arg0, M2C_UNK arg_sp0) {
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
    S1C88_add8(arg0, (s32) (((s32)arg0) + 0xF), (s32) M2C_FIELD(arg0, u8 *, 0x3B));
}

void S1C88_op_CE_03(void *arg0, M2C_UNK arg_sp0) {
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
    S1C88_add8(arg0, (s32) (((s32)arg0) + 0xF), (s32) M2C_FIELD(arg0, u8 *, 0x3B));
}

void S1C88_op_CE_04(void *arg0, M2C_UNK arg_sp0) {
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
    u8 *temp_r29;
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
    temp_r29 = (unsigned char *)(((s32)arg0) + 0x3B);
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
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, temp_r29);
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
    S1C88_add8(arg0, (s32) temp_r29, (s32) M2C_FIELD(arg0, u8 *, 0xF));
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

void S1C88_op_CE_05(void *arg0, M2C_UNK arg_sp0) {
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
    u8 *temp_r29;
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
    temp_r29 = (unsigned char *)(((s32)arg0) + 0x3B);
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
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, temp_r29);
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
    S1C88_add8(arg0, (s32) temp_r29, (s32) M2C_FIELD(arg0, u8 *, 0x37));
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

void S1C88_op_CE_06(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_13;
    s32 temp_r4_3;
    s32 temp_r4_6;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_3;
    u32 temp_r31_2;
    u8 temp_r31_3;
    u8 temp_r4_14;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_7;
    u8 temp_r4_9;
    u8 **var_r26;
    u8 **var_r26_2;
    u8 **var_r29;
    u8 *temp_r28;
    u8 *temp_r30_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r4_10;
    u8 *temp_r4_11;
    u8 *temp_r4_12;
    u8 *temp_r4_15;
    u8 *temp_r4_5;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r28 = (unsigned char *)(((s32)arg0) + 0x3B);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r29 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r29 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r29;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, temp_r28);
                var_r29 += 4;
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
    S1C88_add8(arg0, (s32) temp_r28, (s32) M2C_FIELD(arg0, u8 *, 0x3A));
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
loop_61:
        temp_r3_7 = *var_r26_2;
        if (temp_r3_7 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_3 - 0x2000, temp_r31_3);
            var_r26_2 += 4;
            goto loop_61;
        }
        return;
    }
    if (temp_r30_3 <= 0x1FFFFFU) {
        temp_r3_8 = M2C_FIELD(temp_r4_11, u8 **, 0);
        temp_r4_13 = M2C_FIELD(temp_r3_8, s32 *, 8);
        if (!(temp_r4_13 & 0x200) && !(temp_r4_13 & 2)) {
            temp_r4_14 = M2C_FIELD(temp_r3_8, u8 *, 0x2E);
            if (!(temp_r4_14 & 8)) {
                M2C_FIELD(temp_r3_8, u8 *, 0x2E) = (u8) (temp_r4_14 | 8);
                PMini_UpdateIRQ(temp_r3_8, 2);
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

void S1C88_op_CE_07(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_13;
    s32 temp_r4_3;
    s32 temp_r4_6;
    s32 temp_r4_8;
    u32 temp_r30;
    u32 temp_r30_3;
    u32 temp_r31_2;
    u8 temp_r31_3;
    u8 temp_r4_14;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r4_7;
    u8 temp_r4_9;
    u8 **var_r26;
    u8 **var_r26_2;
    u8 **var_r29;
    u8 *temp_r28;
    u8 *temp_r30_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r4_10;
    u8 *temp_r4_11;
    u8 *temp_r4_12;
    u8 *temp_r4_15;
    u8 *temp_r4_5;
    u8 *temp_r5;

    temp_r30 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    temp_r28 = (unsigned char *)(((s32)arg0) + 0x3B);
    if (temp_r30 <= 0xFFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x1FFFU) {
        M2C_FIELD(arg0, u8 *, 0x3B) = (u8) M2C_FIELD((temp_r31 + temp_r30), u8 *, 0x30);
    } else if (temp_r30 <= 0x20FFU) {
        var_r29 = (unsigned char **)(temp_r31 + ((M2C_FIELD((temp_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r29 == NULL) {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0xFFU;
        } else {
            M2C_FIELD(arg0, u8 *, 0x3B) = 0U;
loop_9:
            temp_r3 = *var_r29;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(temp_r30 - 0x2000, temp_r28);
                var_r29 += 4;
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
    S1C88_add8(arg0, (s32) temp_r28, (s32) M2C_FIELD(arg0, u8 *, 0x3A));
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
loop_61:
        temp_r3_7 = *var_r26_2;
        if (temp_r3_7 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 4), M2C_UNK (**)(s32, u8), 0x1C)(temp_r30_3 - 0x2000, temp_r31_3);
            var_r26_2 += 4;
            goto loop_61;
        }
        return;
    }
    if (temp_r30_3 <= 0x1FFFFFU) {
        temp_r3_8 = M2C_FIELD(temp_r4_11, u8 **, 0);
        temp_r4_13 = M2C_FIELD(temp_r3_8, s32 *, 8);
        if (!(temp_r4_13 & 0x200) && !(temp_r4_13 & 2)) {
            temp_r4_14 = M2C_FIELD(temp_r3_8, u8 *, 0x2E);
            if (!(temp_r4_14 & 8)) {
                M2C_FIELD(temp_r3_8, u8 *, 0x2E) = (u8) (temp_r4_14 | 8);
                PMini_UpdateIRQ(temp_r3_8, 2);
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

void S1C88_op_CE_08(void *arg0, M2C_UNK arg_sp0) {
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
    S1C88_adc8(arg0, ((s32)arg0) + 0xF, M2C_FIELD(arg0, u8 *, 0x3B));
}
