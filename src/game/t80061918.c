/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void S1C88_load16();
M2C_UNK S1C88_store16(u16, s32 *);
void S1C88_load16Abs();
void S1C88_store16Abs();
void S1C88_push8();
void S1C88_pop8();

void S1C88_op_CF_4B(void *arg0);
void S1C88_op_CF_4C(void *arg0);
void S1C88_op_CF_4D(void *arg0);
void S1C88_op_CF_5C(void *arg0);
void S1C88_op_CF_5D(void *arg0);
void S1C88_op_CF_60(void *arg0);
void S1C88_op_CF_61(void *arg0);
void S1C88_op_CF_62(void *arg0);
void S1C88_op_CF_63(void *arg0);
void S1C88_op_CF_68(void *arg0);
void S1C88_op_CF_6A(void *arg0);
void S1C88_op_CF_6C(void *arg0);
void S1C88_op_CF_6E(void *arg0);
void S1C88_op_CF_70(s32 arg0);
void fn_80062298(void *arg0, s32 arg1);
void S1C88_op_CF_71(s32 arg0);
void S1C88_op_CF_72(s32 arg0);
void S1C88_op_CF_73(s32 arg0);
void S1C88_op_CF_74(void *arg0);
void fn_80062368();
void S1C88_op_CF_75(void *arg0);
void S1C88_op_CF_76(void *arg0);
void S1C88_op_CF_77(void *arg0);
void S1C88_op_CF_78(s32 arg0);
void S1C88_op_CF_7C(void *arg0);
void S1C88_op_CF_B0(void *arg0);
void S1C88_op_CF_B1(void *arg0);
void S1C88_op_CF_B2(void *arg0);
void S1C88_op_CF_B3(void *arg0);
void S1C88_op_CF_B4(s32 arg0);
void S1C88_op_CF_B5(s32 arg0);
void S1C88_op_CF_B6(s32 arg0);

void S1C88_op_CF_4B(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0x1A) - M2C_FIELD(arg0, u16 *, 0x12);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if ((u16) M2C_FIELD(arg0, u16 *, 0x1A) >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    M2C_FIELD(arg0, u16 *, 0x1A) = temp_r4;
    if ((u16) M2C_FIELD(arg0, u16 *, 0x1A) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_4C(void *arg0) {
    u16 temp_r0;
    u16 temp_r5;
    u32 temp_r4;
    u32 var_r4;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4 = temp_r5 - M2C_FIELD(arg0, u16 *, 0xE);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    var_r4 = temp_r4;
    if ((u16) var_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if (temp_r5 >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    if (var_r4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    M2C_FIELD(arg0, u16 *, 0x26) = var_r4;
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r0 <= (s32) var_r4) {
        var_r4 = temp_r0;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r4;
}

void S1C88_op_CF_4D(void *arg0) {
    u16 temp_r0;
    u16 temp_r5;
    u32 temp_r4;
    u32 var_r4;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4 = temp_r5 - M2C_FIELD(arg0, u16 *, 0x12);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    var_r4 = temp_r4;
    if ((u16) var_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if (temp_r5 >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    if (var_r4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    M2C_FIELD(arg0, u16 *, 0x26) = var_r4;
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r0 <= (s32) var_r4) {
        var_r4 = temp_r0;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r4;
}

void S1C88_op_CF_5C(void *arg0) {
    u32 temp_r5;
    u32 temp_r4;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4 = temp_r5 - M2C_FIELD(arg0, u16 *, 0xE);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if (temp_r5 >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    if (temp_r4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_5D(void *arg0) {
    u32 temp_r5;
    u32 temp_r4;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4 = temp_r5 - M2C_FIELD(arg0, u16 *, 0x12);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if (temp_r5 >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    if (temp_r4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_60(void *arg0) {
    s32 temp_r5;

    temp_r5 = (M2C_FIELD(arg0, u16 *, 0x36) + (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 1U) & 1));
    temp_r5 += M2C_FIELD(arg0, u16 *, 0xE);
    if (temp_r5 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r5 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        if ((u16) M2C_FIELD(arg0, u16 *, 0xE) < 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    }
    M2C_FIELD(arg0, u16 *, 0xE) = temp_r5;
    if ((u16) M2C_FIELD(arg0, u16 *, 0xE) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_61(void *arg0) {
    s32 temp_r5;

    temp_r5 = (M2C_FIELD(arg0, u16 *, 0x36) + (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 1U) & 1));
    temp_r5 += M2C_FIELD(arg0, u16 *, 0x12);
    if (temp_r5 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r5 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        if ((u16) M2C_FIELD(arg0, u16 *, 0x12) < 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    }
    M2C_FIELD(arg0, u16 *, 0x12) = temp_r5;
    if ((u16) M2C_FIELD(arg0, u16 *, 0x12) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_62(void *arg0) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(arg0, u16 *, 0xE) - M2C_FIELD(arg0, u16 *, 0x36)) - (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 1U) & 1);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if ((u16) M2C_FIELD(arg0, u16 *, 0xE) >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    M2C_FIELD(arg0, u16 *, 0xE) = temp_r4;
    if ((u16) M2C_FIELD(arg0, u16 *, 0xE) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_63(void *arg0) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(arg0, u16 *, 0x12) - M2C_FIELD(arg0, u16 *, 0x36)) - (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 1U) & 1);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if ((u16) M2C_FIELD(arg0, u16 *, 0x12) >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    M2C_FIELD(arg0, u16 *, 0x12) = temp_r4;
    if ((u16) M2C_FIELD(arg0, u16 *, 0x12) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_68(void *arg0) {
    u16 temp_r0;
    u16 temp_r5;
    u32 temp_r4;
    u32 var_r4;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4 = temp_r5 + M2C_FIELD(arg0, u16 *, 0x36);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    var_r4 = temp_r4;
    if ((u16) var_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        if (temp_r5 < 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    }
    if (var_r4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    M2C_FIELD(arg0, u16 *, 0x26) = var_r4;
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r0 <= (s32) var_r4) {
        var_r4 = temp_r0;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r4;
}

void S1C88_op_CF_6A(void *arg0) {
    u16 temp_r0;
    u16 temp_r5;
    u32 temp_r4;
    u32 var_r4;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4 = temp_r5 - M2C_FIELD(arg0, u16 *, 0x36);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    var_r4 = temp_r4;
    if ((u16) var_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if (temp_r5 >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    if (var_r4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
    }
    M2C_FIELD(arg0, u16 *, 0x26) = var_r4;
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r0 <= (s32) var_r4) {
        var_r4 = temp_r0;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r4;
}

void S1C88_op_CF_6C(void *arg0) {
    u32 temp_r5;
    u32 temp_r4;

    temp_r5 = M2C_FIELD(arg0, u16 *, 0x26);
    temp_r4 = temp_r5 - M2C_FIELD(arg0, u16 *, 0x36);
    if (temp_r4 >= 0x10000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFD);
    }
    if ((u16) temp_r4 >= 0x8000U) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 8);
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFF7);
        if (temp_r5 >= 0x8000U) {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 4);
        } else {
            M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFFFB);
        }
    }
    if (temp_r4 == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & 0xFE);
}

void S1C88_op_CF_6E(void *arg0) {
    u16 var_r0;
    u16 temp_r4;

    var_r0 = M2C_FIELD(arg0, u16 *, 0x36);
    M2C_FIELD(arg0, u16 *, 0x26) = var_r0;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((s32) temp_r4 <= (s32) var_r0) {
        var_r0 = temp_r4;
    }
    M2C_FIELD(arg0, u16 *, 0x2E) = var_r0;
}

void S1C88_op_CF_70(s32 arg0) {
    fn_80062298((u8 *) arg0, arg0 + 0xC);
}

void fn_80062298(void *arg0, s32 arg1) {
    S1C88_load16(arg0, (u32) (u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x26)), (u8 *) arg1);
}

void S1C88_op_CF_71(s32 arg0) {
    fn_80062298((u8 *) arg0, arg0 + 0x10);
}

void S1C88_op_CF_72(s32 arg0) {
    fn_80062298((u8 *) arg0, arg0 + 0x14);
}

void S1C88_op_CF_73(s32 arg0) {
    fn_80062298((u8 *) arg0, arg0 + 0x18);
}

void S1C88_op_CF_74(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0xC);
    fn_80062368(arg0, &sp8);
}

void fn_80062368(void *arg0, s32 *arg1) {
    s32 sp8;

    sp8 = *arg1;
    S1C88_store16((u16) ((s8) M2C_FIELD(arg0, u8 *, 0x37) + M2C_FIELD(arg0, u16 *, 0x26)), &sp8);
}

#pragma push
#pragma dont_inline on
void S1C88_op_CF_75(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x10);
    fn_80062368(arg0, &sp8);
}
#pragma pop

void S1C88_op_CF_76(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x14);
    fn_80062368(arg0, &sp8);
}

#pragma push
#pragma dont_inline on
void S1C88_op_CF_77(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x18);
    fn_80062368(arg0, &sp8);
}
#pragma pop

void S1C88_op_CF_78(s32 arg0) {
    S1C88_load16Abs((u8 *) arg0, arg0 + 0x24);
}

void S1C88_op_CF_7C(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x24);
    S1C88_store16Abs(arg0, &sp8);
}

void S1C88_op_CF_B0(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0xF));
}

void S1C88_op_CF_B1(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0xE));
}

void S1C88_op_CF_B2(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x13));
}

void S1C88_op_CF_B3(void *arg0) {
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x12));
}

void S1C88_op_CF_B4(s32 arg0) {
    S1C88_pop8((u8 *) arg0, arg0 + 0xF);
}

void S1C88_op_CF_B5(s32 arg0) {
    S1C88_pop8((u8 *) arg0, arg0 + 0xE);
}

void S1C88_op_CF_B6(s32 arg0) {
    S1C88_pop8((u8 *) arg0, arg0 + 0x13);
}
