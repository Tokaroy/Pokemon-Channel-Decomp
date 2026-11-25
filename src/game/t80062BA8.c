/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void fn_80062B78();
void fn_80063040();
extern M2C_UNK fn_80063408;
extern M2C_UNK fn_80063A1C;

void S1C88_op_CF_DD(void *arg0);
void S1C88_op_CF_DE(void *arg0);
void S1C88_op_CF_DF(void *arg0);
void S1C88_op_CF_E0(void);
void S1C88_op_CF_E1(void *arg0);
void S1C88_op_CF_E2(void *arg0);
void S1C88_op_CF_E3(void *arg0);
void S1C88_op_CF_E4(void *arg0);
void S1C88_op_CF_E5(void);
void S1C88_op_CF_E6(void *arg0);
void S1C88_op_CF_E7(void *arg0);
void S1C88_op_CF_E8(void *arg0);
void S1C88_op_CF_E9(void *arg0);
void S1C88_op_CF_EA(void);
void S1C88_op_CF_EB(void *arg0);
void S1C88_op_CF_EC(void *arg0);
void S1C88_op_CF_ED(void *arg0);
void S1C88_op_CF_EE(void *arg0);
void S1C88_op_CF_EF(void);
void S1C88_op_CF_F0(void *arg0);
void S1C88_op_CF_F1(void *arg0);
void S1C88_op_CF_F2(void *arg0);
void S1C88_op_CF_F3(void *arg0);
void S1C88_op_CF_F4(void *arg0);
void S1C88_op_CF_F5(void *arg0);
void S1C88_op_CF_F8(void *arg0);
void S1C88_op_CF_F9(void *arg0);
void S1C88_op_CF_FA(void *arg0);
void S1C88_op_CF_FE(void *arg0);
void fn_80062D94(void *arg0, s32 arg1);
void fn_80062E1C(void *arg0);
void fn_80062EA4(void *arg0);

void S1C88_op_CF_DD(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x10);
    fn_80062B78(arg0, &sp8);
}

void S1C88_op_CF_DE(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x14);
    fn_80062B78(arg0, &sp8);
}

void S1C88_op_CF_DF(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x18);
    fn_80062B78(arg0, &sp8);
}

void S1C88_op_CF_E0(void) {

}

void S1C88_op_CF_E1(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 0x12);
}

void S1C88_op_CF_E2(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 0x16);
}

void S1C88_op_CF_E3(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
}

void S1C88_op_CF_E4(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 0xE);
}

void S1C88_op_CF_E5(void) {

}

void S1C88_op_CF_E6(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 0x16);
}

void S1C88_op_CF_E7(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
}

void S1C88_op_CF_E8(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xE);
}

void S1C88_op_CF_E9(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0x12);
}

void S1C88_op_CF_EA(void) {

}

void S1C88_op_CF_EB(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
}

void S1C88_op_CF_EC(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) M2C_FIELD(arg0, u16 *, 0xE);
}

void S1C88_op_CF_ED(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) M2C_FIELD(arg0, u16 *, 0x12);
}

void S1C88_op_CF_EE(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) M2C_FIELD(arg0, u16 *, 0x16);
}

void S1C88_op_CF_EF(void) {

}

void S1C88_op_CF_F0(void *arg0) {
    u16 var_r0;
    u16 temp_r4;

    var_r0 = M2C_FIELD(arg0, u16 *, 0xE);
    M2C_FIELD(arg0, u16 *, 0x26) = var_r0;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r4 <= (s32) var_r0) {
        var_r0 = temp_r4;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r0;
}

void S1C88_op_CF_F1(void *arg0) {
    u16 var_r0;
    u16 temp_r4;

    var_r0 = M2C_FIELD(arg0, u16 *, 0x12);
    M2C_FIELD(arg0, u16 *, 0x26) = var_r0;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r4 <= (s32) var_r0) {
        var_r0 = temp_r4;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r0;
}

void S1C88_op_CF_F2(void *arg0) {
    u16 var_r0;
    u16 temp_r4;

    var_r0 = M2C_FIELD(arg0, u16 *, 0x16);
    M2C_FIELD(arg0, u16 *, 0x26) = var_r0;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r4 <= (s32) var_r0) {
        var_r0 = temp_r4;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r0;
}

void S1C88_op_CF_F3(void *arg0) {
    u16 var_r0;
    u16 temp_r4;

    var_r0 = M2C_FIELD(arg0, u16 *, 0x1A);
    M2C_FIELD(arg0, u16 *, 0x26) = var_r0;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r4 <= (s32) var_r0) {
        var_r0 = temp_r4;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r0;
}

void S1C88_op_CF_F4(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 0x26);
}

void S1C88_op_CF_F5(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 0x1E);
}

void S1C88_op_CF_F8(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 0x26);
}

void S1C88_op_CF_F9(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg0, u16 *, 0x1E);
}

void S1C88_op_CF_FA(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0x26);
}

void S1C88_op_CF_FE(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) M2C_FIELD(arg0, u16 *, 0x26);
}

void fn_80062D94(void *arg0, s32 arg1) {
    u8 temp_r6;
    u8 temp_r6_2;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r3 = M2C_FIELD(arg1, u8 **, 0xC);
    M2C_FIELD(temp_r3, u8 *, 5) = (u8) (M2C_FIELD(temp_r3, u8 *, 5) ^ 4);
    temp_r5 = M2C_FIELD(arg1, u8 **, 8);
    temp_r6 = M2C_FIELD(temp_r5, u8 *, 2);
    if (((M2C_FIELD(temp_r5, u8 *, 0) & ~temp_r6) | (M2C_FIELD(temp_r5, u8 *, 1) & temp_r6)) & 8) {
        temp_r5_2 = M2C_FIELD(arg1, u8 **, 0xC);
        temp_r6_2 = M2C_FIELD(temp_r5_2, u8 *, 2);
        if (((M2C_FIELD(temp_r5_2, u8 *, 0) & ~temp_r6_2) | (M2C_FIELD(temp_r5_2, u8 *, 1) & temp_r6_2)) & 4) {
            fn_80063040((u8 *) arg1);
            return;
        }
        fn_80062E1C((u8 *) arg1);
    }
}

void fn_80062E1C(void *arg0) {
    u8 temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        temp_r6 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r5 = M2C_FIELD(temp_r6, u8 *, 2);
        if (((M2C_FIELD(temp_r6, u8 *, 0) & ~temp_r5) | (M2C_FIELD(temp_r6, u8 *, 1) & temp_r5)) & 4) {
            M2C_FIELD(temp_r6, u8 *, 5) = (u8) (M2C_FIELD(temp_r6, u8 *, 5) | 4);
        } else {
            M2C_FIELD(temp_r6, u8 *, 5) = (u8) (M2C_FIELD(temp_r6, u8 *, 5) & 0xFFFFFFFB);
        }
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(temp_r5_2, void (**)(u8 *, s32), 0x18) = (void (*)(unsigned char *, long))(fn_80062D94);
        M2C_FIELD(temp_r5_2, u8 **, 0x38) = arg0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        fn_80062EA4(arg0);
    }
}

void fn_80062EA4(void *arg0) {
    s32 temp_r0;
    s32 temp_r5_3;
    u8 temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;

    M2C_FIELD(arg0, s32 *, 0x1C) = 8;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r0) {                              /* irregular */
    default:
        fn_80063040();
        return;
    case 0:
        temp_r6 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(temp_r6, u8 *, 5) = (u8) (M2C_FIELD(temp_r6, u8 *, 5) | 8);
        temp_r5 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(temp_r5, M2C_UNK **, 0x1C) = &fn_80063408;
        M2C_FIELD(temp_r5, u8 **, 0x3C) = arg0;
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        return;
    case 1:
        temp_r4 = M2C_FIELD(arg0, u8 *, 0x20);
        if ((s32) (temp_r4 & 0xFE) != 0xA0) {
            fn_80063040();
            return;
        }
        if (!(temp_r4 & 1)) {
            M2C_FIELD(arg0, s32 *, 0x18) = 3;
            return;
        }
        temp_r6_2 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(temp_r6_2, u8 *, 5) = (u8) (M2C_FIELD(temp_r6_2, u8 *, 5) | 8);
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(temp_r5_2, M2C_UNK **, 0x1C) = &fn_80063A1C;
        M2C_FIELD(temp_r5_2, u8 **, 0x3C) = arg0;
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
        M2C_FIELD(arg0, s32 *, 0x18) = 5;
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
    case 5:
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((M2C_FIELD(arg0, s32 *, 0x24) + 1) & 0x1FFF);
        M2C_FIELD(arg0, u8 *, 0x20) = (u8) M2C_FIELD((((s32)arg0) + M2C_FIELD(arg0, s32 *, 0x24)), u8 *, 0x28);
        return;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (((M2C_FIELD(arg0, s32 *, 0x24) & 0xFFFF00FF) + ((M2C_FIELD(arg0, u8 *, 0x20) << 8) & 0xFFFF00)) & 0x1FFF);
        M2C_FIELD(arg0, s32 *, 0x18) = 2;
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (((M2C_FIELD(arg0, s32 *, 0x24) & 0xFFFFFF00) + M2C_FIELD(arg0, u8 *, 0x20)) & 0x1FFF);
        M2C_FIELD(arg0, s32 *, 0x18) = 4;
        return;
    case 4:
        M2C_FIELD((((s32)arg0) + M2C_FIELD(arg0, s32 *, 0x24)), u8 *, 0x28) = (u8) M2C_FIELD(arg0, u8 *, 0x20);
        temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (((temp_r5_3 + 1) & 0x1F) + (temp_r5_3 & 0xFFFFFFE0));
        return;
    }
}
