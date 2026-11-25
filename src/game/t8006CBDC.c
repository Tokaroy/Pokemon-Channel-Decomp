/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK fn_80068630;
extern M2C_UNK lbl_801CDA40;
M2C_UNK fn_80068678();
M2C_UNK fn_800704AC(u32);

void fn_8006CBDC(void *arg0, s32 arg1, u8 arg2);
void fn_8006CC48(void *arg0);
void fn_8006CD5C(void);
void fn_8006CD60(void);
void fn_8006CD64(s32 arg0, u32 arg1, u8 *arg2);
void fn_8006CEBC(void *arg0, u32 arg1, u8 arg2);
void fn_8006D3D4(void *arg0);
void fn_8006D3E8(void);
void fn_8006D3EC(void);
void fn_8006D3F0(void *arg0, s32 arg1, u8 *arg2);
void fn_8006D41C(void *arg0, s32 arg1, u8 arg2);
void fn_8006D460(void *arg0);
void fn_8006D474(void);
void fn_8006D478(void);
void fn_8006D47C(void *arg0, u32 arg1, u8 *arg2);
void fn_8006D4B8(void *arg0, u32 arg1, u8 arg2);
void fn_8006D510(void *arg0);
void fn_8006D544(void *arg0, M2C_UNK arg_sp0);
void fn_8006DE48(void);
void fn_8006DE4C(void);
void fn_8006DE50(void *arg0, s32 arg1, u8 *arg2);
void fn_8006DEC4(void *arg0, s32 arg1, u8 arg2, M2C_UNK arg_sp0);
void fn_8006E298(void *arg0);
void fn_8006E360(void **arg0, M2C_UNK arg_sp0);
void fn_8006E6E8(void);
void fn_8006E6EC(void);
void fn_8006E6F0(void **arg0, s32 arg1, u8 *arg2);
void fn_8006E72C(void **arg0, s32 arg1, u8 arg2, M2C_UNK arg_sp0);
void fn_8006EA18(void *arg0);

void fn_8006CBDC(void *arg0, s32 arg1, u8 arg2) {
    u8 temp_r4;
    u8 var_r6;

    if ((s32) (arg1 - 0x10) != 1) {
        temp_r4 = M2C_FIELD(arg0, u8 *, 8);
        var_r6 = arg2 & 0x1F;
        if (!(temp_r4 & 0x10) || (var_r6 & 0x10)) {
            var_r6 |= temp_r4 & 0x20;
        } else if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < (s32) (((temp_r4 & 0xF) * 0x32) + 0x2EE)) {
            var_r6 |= 0x20;
        }
        M2C_FIELD(arg0, u8 *, 8) = var_r6;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg2 * 0xA);
}

void fn_8006CC48(void *arg0) {
    u8 temp_r6;
    s32 var_ctr;
    s32 var_r0_2;
    s32 var_r10;
    s32 temp_r6_2;
    s32 var_r0;
    void *temp_r11;
    void *temp_r5;
    void *var_r4;
    u8 temp_r6_3;

    var_r10 = 0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    var_r4 = arg0;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    var_ctr = 6;
    do {
        /* draft: did not compile: temp_r11 = arg0 + (var_r10 >> 1); */
        M2C_FIELD(temp_r11, u8 *, 0xB) = 0U;
        temp_r6 = (var_r10 & 1) == 0;
        M2C_FIELD(temp_r11, u8 *, 8) = 0U;
        M2C_FIELD(var_r4, s32 *, 0x44) = 0;
        /* draft: did not compile: *(arg0 + (var_r10 + 0xE)) = 0; */
        M2C_FIELD(var_r4, s32 *, 0x2C) = 0xFF;
        var_r0 = 2;
        M2C_FIELD(var_r4, s32 *, 0x14) = 0xFF;
        M2C_FIELD(var_r4, s32 *, 0x5C) = 0;
        temp_r6_2 = ((s32) M2C_FIELD(temp_r11, u8 *, 8) >> (4 & ~((s32) (-(s32) temp_r6 | temp_r6) >> 0x1F))) & 7;
        if (temp_r6 != 0) {
            var_r0 = 1;
        }
        if (M2C_FIELD(temp_r11, u8 *, 0xB) & var_r0) {
            var_r0_2 = 0x3D09 << temp_r6_2;
        } else {
            var_r0_2 = *(&lbl_801CDA40 + (temp_r6_2 * 4));
        }
        M2C_FIELD(var_r4, s32 *, 0x74) = var_r0_2;
        var_r10 += 1;
        M2C_FIELD(var_r4, s32 *, 0x5C) = 0;
        /* draft: did not compile: var_r4 += 4; */
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r5 = M2C_FIELD(arg0, void **, 0);
    if (temp_r5 != NULL) {
        temp_r6_3 = M2C_FIELD(temp_r5, u8 *, 0x10A);
        M2C_FIELD(temp_r5, M2C_UNK **, 0x118) = &fn_80068630;
        M2C_FIELD(temp_r5, void **, 0x138) = arg0;
        M2C_FIELD(temp_r5, M2C_UNK **, 0x11C) = &fn_80068630;
        M2C_FIELD(temp_r5, void **, 0x13C) = arg0;
        M2C_FIELD(temp_r5, u8 *, 0x10D) = (u8) ((M2C_FIELD(temp_r5, u8 *, 0x10D) & ~3) | (((M2C_FIELD(temp_r5, u8 *, 0x108) & ~temp_r6_3) | (M2C_FIELD(temp_r5, u8 *, 0x109) & temp_r6_3)) & 3));
    }
}

void fn_8006CD5C(void) {

}

void fn_8006CD60(void) {

}

void fn_8006CD64(s32 arg0, u32 arg1, u8 *arg2) {
    s32 temp_r0_2;
    s32 temp_r4_2;
    s32 var_r0;
    s32 var_r6;
    s32 var_r6_2;
    u32 temp_r0;
    u32 temp_r4;
    u32 temp_r7;

    if (arg1 < 0x20U) {
        temp_r4 = arg1 - 0x18;
        if (temp_r4 & 1) {
            temp_r0 = temp_r4 >> 1U;
            var_r6 = 0x33;
            if (temp_r0 != 0) {
                var_r6 = 3;
            }
            *arg2 |= M2C_FIELD((arg0 + temp_r0), u8 *, 0xB) & var_r6;
            return;
        }
        *arg2 |= M2C_FIELD((arg0 + (temp_r4 >> 1U)), u8 *, 8);
        return;
    }
    if ((arg1 >= 0x30U) && (arg1 <= 0x4FU)) {
        var_r6_2 = 4;
        temp_r0_2 = ((u32) (arg1 - 0x30) >> 2U) & 0x3FFFFFFE;
        if (temp_r0_2 <= 4) {
            var_r6_2 = temp_r0_2;
        }
        temp_r7 = arg1 & 7;
        temp_r4_2 = (arg1 & 1) | var_r6_2;
        if (temp_r7 < 2U) {
            if (M2C_FIELD((arg0 + (temp_r4_2 & 0xFFFFFFFE)), u8 *, 0xE) & 0x80) {
                var_r0 = 0x85;
                if (temp_r7 != 0) {
                    var_r0 = 0xC;
                }
            } else {
                var_r0 = 0x8D;
                if (temp_r7 != 0) {
                    var_r0 = 0xD;
                }
            }
            *arg2 |= M2C_FIELD((arg0 + temp_r4_2), u8 *, 0xE) & var_r0;
            return;
        }
        if (temp_r7 < 4U) {
            *arg2 |= M2C_FIELD((arg0 + (temp_r4_2 * 4)), s32 *, 0x14);
            return;
        }
        if (temp_r7 < 6U) {
            *arg2 |= M2C_FIELD((arg0 + (temp_r4_2 * 4)), s32 *, 0x44);
            return;
        }
        if (temp_r7 < 8U) {
            *arg2 |= M2C_FIELD((arg0 + (temp_r4_2 * 4)), s32 *, 0x2C);
        }
    }
}

void fn_8006CEBC(void *arg0, u32 arg1, u8 arg2) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r10_2;
    s32 temp_r10_3;
    s32 temp_r11_2;
    s32 temp_r5_2;
    s32 temp_r7_5;
    s32 temp_r8_4;
    s32 temp_r8_5;
    s32 temp_r9_2;
    s32 var_r0;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r7_8;
    u32 temp_r9;
    u8 temp_r0_2;
    u8 temp_r11;
    u8 temp_r5;
    u8 temp_r5_3;
    u8 temp_r7;
    u8 temp_r8_3;
    u8 temp_r9_3;
    u8 temp_r9_4;
    u8 var_r0_2;
    u8 var_r5;
    u8 var_r5_3;
    u8 var_r5_4;
    u8 var_r5_5;
    u8 var_r7;
    u8 var_r7_2;
    u8 *temp_r10;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_4;
    u8 *temp_r7_6;
    u8 *temp_r7_7;
    u8 *temp_r8;
    u8 *temp_r8_2;

    var_r5 = arg2;
    if (arg1 < 0x20U) {
        temp_r9 = arg1 - 0x18;
        if (temp_r9 & 1) {
            temp_r6 = temp_r9 >> 1U;
            var_r0 = 0x33;
            if (temp_r6 != 0) {
                var_r0 = 3;
            }
            temp_r8 = (unsigned char *)(((s32)arg0) + temp_r6);
            temp_r7 = M2C_FIELD(temp_r8, u8 *, 0xB);
            temp_r5 = (u8) (var_r5 & var_r0) ^ temp_r7;
            M2C_FIELD(temp_r8, u8 *, 0xB) = (u8) (temp_r7 ^ temp_r5);
            if (temp_r5 & 1) {
                temp_r0 = (arg1 - 0x18) & 0xFFFFFFFE;
                temp_r11 = (temp_r0 & 1) == 0;
                var_r7 = 2;
                M2C_FIELD(arg0, u8 *, 0x8E) = (u8) (M2C_FIELD(arg0, u8 *, 0x8E) ^ (1 << temp_r0));
                temp_r8_2 = (unsigned char *)(((s32)arg0) + (temp_r0 >> 1));
                temp_r9_2 = ((s32) M2C_FIELD(temp_r8_2, u8 *, 8) >> (4 & ~((s32) (-(s32) temp_r11 | temp_r11) >> 0x1F))) & 7;
                if (temp_r11 != 0) {
                    var_r7 = 1;
                }
                if (M2C_FIELD(temp_r8_2, u8 *, 0xB) & var_r7) {
                    var_r8 = 0x3D09 << temp_r9_2;
                } else {
                    var_r8 = *((u8 *)&lbl_801CDA40 + (temp_r9_2 * 4));
                }
                temp_r7_2 = (unsigned char *)(((s32)arg0) + (temp_r0 * 4));
                M2C_FIELD(temp_r7_2, s32 *, 0x74) = var_r8;
                M2C_FIELD(temp_r7_2, s32 *, 0x5C) = 0;
            }
            if (temp_r5 & 2) {
                temp_r11_2 = ((arg1 - 0x18) & 0xFFFFFFFE) + 1;
                var_r0_2 = 2;
                temp_r8_3 = (temp_r11_2 & 1) == 0;
                M2C_FIELD(arg0, u8 *, 0x8E) = (u8) (M2C_FIELD(arg0, u8 *, 0x8E) ^ (1 << temp_r11_2));
                temp_r4 = (unsigned char *)(((s32)arg0) + (temp_r11_2 >> 1));
                temp_r5_2 = ((s32) M2C_FIELD(temp_r4, u8 *, 8) >> (4 & ~((s32) (-(s32) temp_r8_3 | temp_r8_3) >> 0x1F))) & 7;
                if (temp_r8_3 != 0) {
                    var_r0_2 = 1;
                }
                if (M2C_FIELD(temp_r4, u8 *, 0xB) & var_r0_2) {
                    var_r5_2 = 0x3D09 << temp_r5_2;
                } else {
                    var_r5_2 = *((u8 *)&lbl_801CDA40 + (temp_r5_2 * 4));
                }
                temp_r4_2 = (unsigned char *)(((s32)arg0) + (temp_r11_2 * 4));
                M2C_FIELD(temp_r4_2, s32 *, 0x74) = var_r5_2;
                M2C_FIELD(temp_r4_2, s32 *, 0x5C) = 0;
            }
            if ((temp_r6 == 0) || (temp_r6 == 2)) {
                fn_80068678();
            }
        } else {
            temp_r6_2 = temp_r9 >> 1U;
            temp_r10 = (unsigned char *)(((s32)arg0) + temp_r6_2);
            temp_r0_2 = M2C_FIELD(temp_r10, u8 *, 8);
            temp_r5_3 = var_r5 ^ temp_r0_2;
            var_r7_2 = temp_r5_3 & 7;
            M2C_FIELD(temp_r10, u8 *, 8) = (u8) (temp_r0_2 ^ temp_r5_3);
            if (var_r7_2 != 0) {
                temp_r10_2 = temp_r9 & 0xFFFFFFFE;
                var_r5_3 = 2;
                temp_r9_3 = (temp_r10_2 & 1) == 0;
                temp_r7_3 = (unsigned char *)(((s32)arg0) + (temp_r10_2 >> 1));
                temp_r8_4 = ((s32) M2C_FIELD(temp_r7_3, u8 *, 8) >> (4 & ~((s32) (-(s32) temp_r9_3 | temp_r9_3) >> 0x1F))) & 7;
                if (temp_r9_3 != 0) {
                    var_r5_3 = 1;
                }
                if (M2C_FIELD(temp_r7_3, u8 *, 0xB) & var_r5_3) {
                    var_r8_2 = 0x3D09 << temp_r8_4;
                } else {
                    var_r8_2 = *((u8 *)&lbl_801CDA40 + (temp_r8_4 * 4));
                }
                var_r7_2 = (u8) (((s32)arg0) + (temp_r10_2 * 4));
                M2C_FIELD(var_r7_2, s32 *, 0x74) = var_r8_2;
                M2C_FIELD(var_r7_2, s32 *, 0x5C) = 0;
            }
            if (temp_r5_3 & 0x70) {
                temp_r10_3 = ((arg1 - 0x18) & 0xFFFFFFFE) + 1;
                var_r5_4 = 2;
                temp_r9_4 = (temp_r10_3 & 1) == 0;
                temp_r7_4 = (unsigned char *)(((s32)arg0) + (temp_r10_3 >> 1));
                temp_r8_5 = ((s32) M2C_FIELD(temp_r7_4, u8 *, 8) >> (4 & ~((s32) (-(s32) temp_r9_4 | temp_r9_4) >> 0x1F))) & 7;
                if (temp_r9_4 != 0) {
                    var_r5_4 = 1;
                }
                if (M2C_FIELD(temp_r7_4, u8 *, 0xB) & var_r5_4) {
                    var_r8_3 = 0x3D09 << temp_r8_5;
                } else {
                    var_r8_3 = *((u8 *)&lbl_801CDA40 + (temp_r8_5 * 4));
                }
                var_r7_2 = (u8) (((s32)arg0) + (temp_r10_3 * 4));
                M2C_FIELD(var_r7_2, s32 *, 0x74) = var_r8_3;
                M2C_FIELD(var_r7_2, s32 *, 0x5C) = 0;
            }
            var_r5_5 = temp_r5_3 & 8;
            if (var_r5_5 != 0) {
                var_r7_2 = 1;
                var_r5_5 = M2C_FIELD(arg0, u8 *, 0x8D) ^ (1 << ((arg1 - 0x18) & 0xFFFFFFFE));
                M2C_FIELD(arg0, u8 *, 0x8D) = var_r5_5;
            }
            if (temp_r5_3 & 0x80) {
                var_r7_2 = M2C_FIELD(arg0, u8 *, 0x8D);
                var_r5_5 = 1;
                M2C_FIELD(arg0, u8 *, 0x8D) = (u8) (var_r7_2 ^ (1 << (((arg1 - 0x18) & 0xFFFFFFFE) + 1)));
            }
            if (temp_r6_2 == 2) {
                fn_80068678(var_r5_5, var_r7_2);
            }
        }
    } else if ((arg1 >= 0x30U) && (arg1 <= 0x4FU)) {
        var_r6 = 4;
        temp_r0_3 = ((u32) (arg1 - 0x30) >> 2U) & 0x3FFFFFFE;
        if (temp_r0_3 <= 4) {
            var_r6 = temp_r0_3;
        }
        temp_r7_5 = arg1 & 7;
        temp_r0_4 = (arg1 & 1) | var_r6;
        switch (temp_r7_5) {                        /* irregular */
        case 0:
            if (var_r5 & 2) {
                temp_r7_6 = (unsigned char *)(((s32)arg0) + (temp_r0_4 * 4));
                M2C_FIELD(temp_r7_6, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r7_6, s32 *, 0x14);
                if (M2C_FIELD((((s32)arg0) + temp_r0_4), u8 *, 0xE) & 0x80) {
                    M2C_FIELD(temp_r7_6, s32 *, 0x30) = (s32) M2C_FIELD(temp_r7_6, s32 *, 0x18);
                }
            }
            if (var_r5 & 4) {
                M2C_FIELD(arg0, u8 *, 0x8C) = (u8) (M2C_FIELD(arg0, u8 *, 0x8C) | (1 << temp_r0_4));
                var_r5 &= 0xFFFFFFEF;
            } else if (M2C_FIELD((((s32)arg0) + temp_r0_4), u8 *, 0xE) & 4) {
                var_r5 |= 0x14;
            }
            temp_r7_7 = (unsigned char *)(((s32)arg0) + temp_r0_4);
            var_r6_2 = 0x9D;
            if (M2C_FIELD(temp_r7_7, u8 *, 0xE) & 0x80) {
                var_r6_2 = 0x95;
            }
            M2C_FIELD(temp_r7_7, u8 *, 0xE) = (u8) (var_r5 & var_r6_2);
            break;
        case 1:
            if ((var_r5 & 2) && !(M2C_FIELD((((s32)arg0) + temp_r0_4), u8 *, 0xD) & 0x80)) {
                temp_r6_3 = (unsigned char *)(((s32)arg0) + (temp_r0_4 * 4));
                M2C_FIELD(temp_r6_3, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r6_3, s32 *, 0x14);
            }
            if (var_r5 & 4) {
                M2C_FIELD(arg0, u8 *, 0x8C) = (u8) (M2C_FIELD(arg0, u8 *, 0x8C) | (1 << temp_r0_4));
                var_r5 &= 0xFFFFFFEF;
            } else if (M2C_FIELD((((s32)arg0) + temp_r0_4), u8 *, 0xE) & 4) {
                var_r5 |= 0x14;
            }
            temp_r6_4 = (unsigned char *)(((s32)arg0) + temp_r0_4);
            M2C_FIELD(temp_r6_4, s8 *, 0xE) = (s8) (var_r5 & (-(((u8) M2C_FIELD(temp_r6_4, u8 *, 0xD) >> 7U) & 1) + 0x1D));
            break;
        default:
            temp_r7_8 = (u32) temp_r7_5 >> 1U;
            if (temp_r7_8 == 1) {
                M2C_FIELD((((s32)arg0) + (temp_r0_4 * 4)), s32 *, 0x14) = (s32) var_r5;
            } else if (temp_r7_8 == 2) {
                M2C_FIELD((((s32)arg0) + (temp_r0_4 * 4)), s32 *, 0x44) = (s32) var_r5;
            }
            break;
        }
        if (temp_r0_4 >= 4) {
            fn_80068678();
        }
    }
}

void fn_8006D3D4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_8006D3E8(void) {

}

void fn_8006D3EC(void) {

}

void fn_8006D3F0(void *arg0, s32 arg1, u8 *arg2) {
    u8 var_r0;

    if ((arg1 - 8) != 0) {
        var_r0 = M2C_FIELD((((s32)arg0) + (3 - (arg1 - 9))), u8 *, 0x10);
    } else {
        var_r0 = M2C_FIELD(arg0, u8 *, 8) & 1;
    }
    *arg2 = var_r0;
}

void fn_8006D41C(void *arg0, s32 arg1, u8 arg2) {
    if ((arg1 - 8) == 0) {
        if (arg2 & 2) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        if (arg2 & 1) {
            M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) | 1);
            return;
        }
        M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) & 0xFE);
    }
}

void fn_8006D460(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void fn_8006D474(void) {

}

void fn_8006D478(void) {

}

void fn_8006D47C(void *arg0, u32 arg1, u8 *arg2) {
    switch (arg1) {                                 /* irregular */
    case 0x40:
        *arg2 |= M2C_FIELD(arg0, u8 *, 8) & 3;
        return;
    case 0x41:
        *arg2 |= M2C_FIELD(arg0, u8 *, 9);
        return;
    }
}

void fn_8006D4B8(void *arg0, u32 arg1, u8 arg2) {
    u8 temp_r4;

    if (arg1 == 0x40U) {
        if (arg2 & 2) {
            M2C_FIELD(arg0, s8 *, 9) = 0;
        }
        if (arg2 & 1) {
            M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) | 1);
            M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) & 0xFFFFFFFB);
            return;
        }
        temp_r4 = M2C_FIELD(arg0, u8 *, 8);
        if (temp_r4 & 1) {
            M2C_FIELD(arg0, u8 *, 8) = (u8) (temp_r4 | 4);
        }
    }
}

void fn_8006D510(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), M2C_UNK (**)(), 0xC)();
}

void fn_8006D544(void *arg0, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_10)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    M2C_UNK (*temp_r12_3)(u8 *, s32);
    M2C_UNK (*temp_r12_4)(u8 *, s32);
    M2C_UNK (*temp_r12_5)(u8 *, s32);
    M2C_UNK (*temp_r12_6)(u8 *, s32);
    M2C_UNK (*temp_r12_7)(u8 *, s32);
    M2C_UNK (*temp_r12_8)(u8 *, s32);
    M2C_UNK (*temp_r12_9)(u8 *, s32);
    s32 temp_r0_2;
    s32 temp_r0_7;
    s32 temp_r3_4;
    s32 temp_r3_9;
    s32 temp_r4_4;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r26_3;
    s32 var_r26_4;
    s32 var_r26_5;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r27_3;
    s32 var_r27_4;
    s32 var_r27_5;
    s32 var_r27_6;
    s32 var_r27_7;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r29_3;
    s32 var_r29_4;
    s32 var_r29_5;
    s32 var_r29_6;
    s32 var_r29_7;
    s32 var_r30;
    u32 temp_r3;
    u8 temp_r0_10;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_6;
    u8 temp_r0_8;
    u8 temp_r0_9;
    u8 temp_r3_10;
    u8 temp_r3_12;
    u8 temp_r3_3;
    u8 temp_r3_5;
    u8 temp_r3_7;
    u8 temp_r3_8;
    u8 temp_r4;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_4;
    u8 temp_r5_5;
    u8 temp_r5_6;
    u8 temp_r5_7;
    u8 temp_r5_8;
    u8 temp_r5_9;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r29;
    u8 *temp_r30;
    u8 *temp_r30_2;
    u8 *temp_r30_3;
    u8 *temp_r30_4;
    u8 *temp_r3_11;
    u8 *temp_r3_2;
    u8 *temp_r3_6;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *var_r25;
    u8 *var_r25_10;
    u8 *var_r25_2;
    u8 *var_r25_3;
    u8 *var_r25_4;
    u8 *var_r25_5;
    u8 *var_r25_6;
    u8 *var_r25_7;
    u8 *var_r25_8;
    u8 *var_r25_9;

    var_r29 = 0;
    M2C_FIELD(arg0, u8 *, 8) = 0U;
    M2C_FIELD(arg0, u8 **, 0x10) = NULL;
    M2C_FIELD(arg0, u8 **, 0xC) = NULL;
    temp_r3 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r3 != 0U) {
        temp_r0 = (unsigned char *)(temp_r3 + 0x160);
        M2C_FIELD(arg0, u8 **, 0xC) = temp_r0;
        if (temp_r0 != NULL) {
            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0xC);
            M2C_FIELD(temp_r3_2, u32 *, 0x50) = 0U;
            M2C_FIELD(temp_r3_2, M2C_UNK (**)(u32), 0x54) = NULL;
            M2C_FIELD(temp_r3_2, s8 *, 6) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x30) = 0;
            M2C_FIELD(temp_r3_2, s8 *, 7) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r3_2, s8 *, 8) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x38) = 0;
            M2C_FIELD(temp_r3_2, s8 *, 9) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_r3_2, s8 *, 0xA) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x40) = 0;
            M2C_FIELD(temp_r3_2, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x44) = 0;
            M2C_FIELD(temp_r3_2, s8 *, 0xC) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x48) = 0;
            M2C_FIELD(temp_r3_2, s8 *, 0xD) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r3_2, s32 *, 0x4C) = 0;
            M2C_FIELD(temp_r3_2, u8 *, 0) = 0U;
            M2C_FIELD(temp_r3_2, u8 *, 1) = 0U;
            M2C_FIELD(temp_r3_2, u8 *, 2) = 0U;
            M2C_FIELD(temp_r3_2, s8 *, 3) = 0xFF;
            M2C_FIELD(temp_r3_2, u8 *, 5) = 0U;
            M2C_FIELD(temp_r3_2, u8 *, 4) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0) = 0xCU;
            temp_r30 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r5 = M2C_FIELD(temp_r30, u8 *, 2);
            temp_r0_2 = M2C_FIELD(temp_r30, u8 *, 1) & temp_r5;
            M2C_FIELD(temp_r30, u8 *, 1) = 0xCU;
            temp_r5_2 = M2C_FIELD(temp_r30, u8 *, 2);
            temp_r0_3 = (M2C_FIELD(temp_r30, u8 *, 0) & ~temp_r5_2) | (M2C_FIELD(temp_r30, u8 *, 1) & temp_r5_2);
            temp_r3_3 = (u8) ((M2C_FIELD(temp_r30, u8 *, 0) & ~temp_r5) | temp_r0_2) ^ temp_r0_3;
            if (temp_r3_3 != 0) {
                if (((u32) M2C_FIELD(temp_r30, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r30, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                    var_r25 = temp_r30;
                    var_r26 = 1;
                    do {
                        if (temp_r3_3 & var_r26) {
                            if (((u8) *(temp_r30 + (var_r29 + 6)) != 0) && (var_r26 & (temp_r0_3 ^ M2C_FIELD(temp_r30, u8 *, 4)))) {
                                M2C_FIELD(temp_r30, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r30, u32 *, 0x50));
                            }
                            temp_r12 = M2C_FIELD(var_r25, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12 != NULL) && (var_r26 & (temp_r0_3 ^ M2C_FIELD(temp_r30, u8 *, 5)))) {
                                temp_r12(temp_r30, M2C_FIELD(var_r25, s32 *, 0x30));
                            }
                        }
                        var_r29 += 1;
                        var_r26 *= 2;
                        var_r25 += 4;
                    } while (var_r29 < 8);
                } else {
                    var_r25_2 = temp_r30;
                    var_r27 = 0;
                    var_r29_2 = 1;
                    do {
                        if (temp_r3_3 & var_r29_2) {
                            temp_r12_2 = M2C_FIELD(var_r25_2, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_2 != NULL) && (var_r29_2 & (temp_r0_3 ^ M2C_FIELD(temp_r30, u8 *, 5)))) {
                                temp_r12_2(temp_r30, M2C_FIELD(var_r25_2, s32 *, 0x30));
                            }
                        }
                        var_r27 += 1;
                        var_r29_2 *= 2;
                        var_r25_2 += 4;
                    } while (var_r27 < 8);
                }
            }
            var_r29_3 = 0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 3) = 0xFF;
            temp_r30_2 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r4 = M2C_FIELD(temp_r30_2, u8 *, 2);
            temp_r3_4 = M2C_FIELD(temp_r30_2, u8 *, 0) & ~temp_r4;
            M2C_FIELD(temp_r30_2, u8 *, 2) = 0U;
            temp_r5_3 = M2C_FIELD(temp_r30_2, u8 *, 2);
            temp_r0_4 = (M2C_FIELD(temp_r30_2, u8 *, 0) & ~temp_r5_3) | (M2C_FIELD(temp_r30_2, u8 *, 1) & temp_r5_3);
            temp_r3_5 = (u8) (temp_r3_4 | (M2C_FIELD(temp_r30_2, u8 *, 1) & temp_r4)) ^ temp_r0_4;
            if (temp_r3_5 != 0) {
                if (((u32) M2C_FIELD(temp_r30_2, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r30_2, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                    var_r25_3 = temp_r30_2;
                    var_r26_2 = 1;
                    do {
                        if (temp_r3_5 & var_r26_2) {
                            if (((u8) *(temp_r30_2 + (var_r29_3 + 6)) != 0) && (var_r26_2 & (temp_r0_4 ^ M2C_FIELD(temp_r30_2, u8 *, 4)))) {
                                M2C_FIELD(temp_r30_2, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r30_2, u32 *, 0x50));
                            }
                            temp_r12_3 = M2C_FIELD(var_r25_3, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_3 != NULL) && (var_r26_2 & (temp_r0_4 ^ M2C_FIELD(temp_r30_2, u8 *, 5)))) {
                                temp_r12_3(temp_r30_2, M2C_FIELD(var_r25_3, s32 *, 0x30));
                            }
                        }
                        var_r29_3 += 1;
                        var_r26_2 *= 2;
                        var_r25_3 += 4;
                    } while (var_r29_3 < 8);
                } else {
                    var_r25_4 = temp_r30_2;
                    var_r27_2 = 0;
                    var_r29_4 = 1;
                    do {
                        if (temp_r3_5 & var_r29_4) {
                            temp_r12_4 = M2C_FIELD(var_r25_4, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_4 != NULL) && (var_r29_4 & (temp_r0_4 ^ M2C_FIELD(temp_r30_2, u8 *, 5)))) {
                                temp_r12_4(temp_r30_2, M2C_FIELD(var_r25_4, s32 *, 0x30));
                            }
                        }
                        var_r27_2 += 1;
                        var_r29_4 *= 2;
                        var_r25_4 += 4;
                    } while (var_r27_2 < 8);
                }
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 4) = 0xF0U;
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0xC);
            M2C_FIELD(temp_r4_2, u32 *, 0x50) = (u32) M2C_FIELD(arg0, u32 *, 0);
            M2C_FIELD(temp_r4_2, M2C_UNK (**)(u32), 0x54) = fn_800704AC;
        }
        temp_r0_5 = (unsigned char *)(M2C_FIELD(arg0, u32 *, 0) + 0x1B8);
        M2C_FIELD(arg0, u8 **, 0x10) = temp_r0_5;
        if (temp_r0_5 != NULL) {
            temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x10);
            var_r29_5 = 0;
            M2C_FIELD(temp_r3_6, u32 *, 0x50) = 0U;
            M2C_FIELD(temp_r3_6, M2C_UNK (**)(u32), 0x54) = NULL;
            M2C_FIELD(temp_r3_6, s8 *, 6) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x30) = 0;
            M2C_FIELD(temp_r3_6, s8 *, 7) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r3_6, s8 *, 8) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x38) = 0;
            M2C_FIELD(temp_r3_6, s8 *, 9) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_r3_6, s8 *, 0xA) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x40) = 0;
            M2C_FIELD(temp_r3_6, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x44) = 0;
            M2C_FIELD(temp_r3_6, s8 *, 0xC) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x48) = 0;
            M2C_FIELD(temp_r3_6, s8 *, 0xD) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r3_6, s32 *, 0x4C) = 0;
            M2C_FIELD(temp_r3_6, u8 *, 0) = 0U;
            M2C_FIELD(temp_r3_6, u8 *, 1) = 0U;
            M2C_FIELD(temp_r3_6, u8 *, 2) = 0U;
            M2C_FIELD(temp_r3_6, s8 *, 3) = 0xFF;
            M2C_FIELD(temp_r3_6, u8 *, 5) = 0U;
            M2C_FIELD(temp_r3_6, u8 *, 4) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0) = 0xFFU;
            temp_r30_3 = M2C_FIELD(arg0, u8 **, 0x10);
            temp_r5_4 = M2C_FIELD(temp_r30_3, u8 *, 2);
            temp_r3_7 = M2C_FIELD(temp_r30_3, u8 *, 1);
            M2C_FIELD(temp_r30_3, u8 *, 1) = 0xCU;
            temp_r5_5 = M2C_FIELD(temp_r30_3, u8 *, 2);
            temp_r0_6 = (M2C_FIELD(temp_r30_3, u8 *, 0) & ~temp_r5_5) | (M2C_FIELD(temp_r30_3, u8 *, 1) & temp_r5_5);
            temp_r3_8 = (u8) ((M2C_FIELD(temp_r30_3, u8 *, 0) & ~temp_r5_4) | (temp_r3_7 & temp_r5_4)) ^ temp_r0_6;
            if (temp_r3_8 != 0) {
                if (((u32) M2C_FIELD(temp_r30_3, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r30_3, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                    var_r25_5 = temp_r30_3;
                    var_r26_3 = 1;
                    do {
                        if (temp_r3_8 & var_r26_3) {
                            if (((u8) *(temp_r30_3 + (var_r29_5 + 6)) != 0) && (var_r26_3 & (temp_r0_6 ^ M2C_FIELD(temp_r30_3, u8 *, 4)))) {
                                M2C_FIELD(temp_r30_3, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r30_3, u32 *, 0x50));
                            }
                            temp_r12_5 = M2C_FIELD(var_r25_5, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_5 != NULL) && (var_r26_3 & (temp_r0_6 ^ M2C_FIELD(temp_r30_3, u8 *, 5)))) {
                                temp_r12_5(temp_r30_3, M2C_FIELD(var_r25_5, s32 *, 0x30));
                            }
                        }
                        var_r29_5 += 1;
                        var_r26_3 *= 2;
                        var_r25_5 += 4;
                    } while (var_r29_5 < 8);
                } else {
                    var_r25_6 = temp_r30_3;
                    var_r27_3 = 0;
                    var_r29_6 = 1;
                    do {
                        if (temp_r3_8 & var_r29_6) {
                            temp_r12_6 = M2C_FIELD(var_r25_6, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_6 != NULL) && (var_r29_6 & (temp_r0_6 ^ M2C_FIELD(temp_r30_3, u8 *, 5)))) {
                                temp_r12_6(temp_r30_3, M2C_FIELD(var_r25_6, s32 *, 0x30));
                            }
                        }
                        var_r27_3 += 1;
                        var_r29_6 *= 2;
                        var_r25_6 += 4;
                    } while (var_r27_3 < 8);
                }
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s8 *, 3) = 0xFF;
            temp_r30_4 = M2C_FIELD(arg0, u8 **, 0x10);
            temp_r5_6 = M2C_FIELD(temp_r30_4, u8 *, 2);
            temp_r3_9 = M2C_FIELD(temp_r30_4, u8 *, 0) & ~temp_r5_6;
            temp_r0_7 = M2C_FIELD(temp_r30_4, u8 *, 1) & temp_r5_6;
            M2C_FIELD(temp_r30_4, u8 *, 2) = 0xFFU;
            temp_r5_7 = M2C_FIELD(temp_r30_4, u8 *, 2);
            temp_r0_8 = (M2C_FIELD(temp_r30_4, u8 *, 0) & ~temp_r5_7) | (M2C_FIELD(temp_r30_4, u8 *, 1) & temp_r5_7);
            temp_r3_10 = (u8) (temp_r3_9 | temp_r0_7) ^ temp_r0_8;
            if (temp_r3_10 != 0) {
                if (((u32) M2C_FIELD(temp_r30_4, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r30_4, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                    var_r25_7 = temp_r30_4;
                    var_r27_4 = 0;
                    var_r26_4 = 1;
                    do {
                        if (temp_r3_10 & var_r26_4) {
                            if (((u8) *(temp_r30_4 + (var_r27_4 + 6)) != 0) && (var_r26_4 & (temp_r0_8 ^ M2C_FIELD(temp_r30_4, u8 *, 4)))) {
                                M2C_FIELD(temp_r30_4, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r30_4, u32 *, 0x50));
                            }
                            temp_r12_7 = M2C_FIELD(var_r25_7, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_7 != NULL) && (var_r26_4 & (temp_r0_8 ^ M2C_FIELD(temp_r30_4, u8 *, 5)))) {
                                temp_r12_7(temp_r30_4, M2C_FIELD(var_r25_7, s32 *, 0x30));
                            }
                        }
                        var_r27_4 += 1;
                        var_r26_4 *= 2;
                        var_r25_7 += 4;
                    } while (var_r27_4 < 8);
                } else {
                    var_r25_8 = temp_r30_4;
                    var_r27_5 = 0;
                    var_r29_7 = 1;
                    do {
                        if (temp_r3_10 & var_r29_7) {
                            temp_r12_8 = M2C_FIELD(var_r25_8, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_8 != NULL) && (var_r29_7 & (temp_r0_8 ^ M2C_FIELD(temp_r30_4, u8 *, 5)))) {
                                temp_r12_8(temp_r30_4, M2C_FIELD(var_r25_8, s32 *, 0x30));
                            }
                        }
                        var_r27_5 += 1;
                        var_r29_7 *= 2;
                        var_r25_8 += 4;
                    } while (var_r27_5 < 8);
                }
            }
            temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x10);
            M2C_FIELD(temp_r4_3, u32 *, 0x50) = 0U;
            M2C_FIELD(temp_r4_3, M2C_UNK (**)(u32), 0x54) = fn_800704AC;
        }
        if (((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) && (temp_r3_11 = M2C_FIELD(arg0, u8 **, 0xC), ((temp_r3_11 == NULL) == 0)) && (M2C_FIELD(temp_r3_11, s8 *, 0xA) = (s8) ((0x12 - 0) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 << 0)) == 0) & 1)), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0xB) = (s8) ((0x12 - 1) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 * 2)) == 0) & 1)), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0xC) = (s8) ((0x12 - 2) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 * 4)) == 0) & 1)), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0xD) = (s8) ((0x12 - 3) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 * 8)) == 0) & 1)), temp_r29 = M2C_FIELD(arg0, u8 **, 0x10), temp_r0_9 = M2C_FIELD(arg0, u8 *, 8), temp_r5_8 = M2C_FIELD(temp_r29, u8 *, 2), temp_r4_4 = M2C_FIELD(temp_r29, u8 *, 0) & ~temp_r5_8, M2C_FIELD(temp_r29, u8 *, 2) = (u8) ~(temp_r0_9 | temp_r0_9), temp_r5_9 = M2C_FIELD(temp_r29, u8 *, 2), temp_r0_10 = (M2C_FIELD(temp_r29, u8 *, 0) & ~temp_r5_9) | (M2C_FIELD(temp_r29, u8 *, 1) & temp_r5_9), temp_r3_12 = (u8) (temp_r4_4 | (M2C_FIELD(temp_r29, u8 *, 1) & temp_r5_8)) ^ temp_r0_10, ((temp_r3_12 == 0) == 0))) {
            if (((u32) M2C_FIELD(temp_r29, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r29, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                var_r25_9 = temp_r29;
                var_r27_6 = 0;
                var_r26_5 = 1;
                do {
                    if (temp_r3_12 & var_r26_5) {
                        if (((u8) *(temp_r29 + (var_r27_6 + 6)) != 0) && (var_r26_5 & (temp_r0_10 ^ M2C_FIELD(temp_r29, u8 *, 4)))) {
                            M2C_FIELD(temp_r29, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r29, u32 *, 0x50));
                        }
                        temp_r12_9 = M2C_FIELD(var_r25_9, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_9 != NULL) && (var_r26_5 & (temp_r0_10 ^ M2C_FIELD(temp_r29, u8 *, 5)))) {
                            temp_r12_9(temp_r29, M2C_FIELD(var_r25_9, s32 *, 0x30));
                        }
                    }
                    var_r27_6 += 1;
                    var_r26_5 *= 2;
                    var_r25_9 += 4;
                } while (var_r27_6 < 8);
                return;
            }
            var_r25_10 = temp_r29;
            var_r27_7 = 0;
            var_r30 = 1;
            do {
                if (temp_r3_12 & var_r30) {
                    temp_r12_10 = M2C_FIELD(var_r25_10, M2C_UNK (**)(u8 *, s32), 0x10);
                    if ((temp_r12_10 != NULL) && (var_r30 & (temp_r0_10 ^ M2C_FIELD(temp_r29, u8 *, 5)))) {
                        temp_r12_10(temp_r29, M2C_FIELD(var_r25_10, s32 *, 0x30));
                    }
                }
                var_r27_7 += 1;
                var_r30 *= 2;
                var_r25_10 += 4;
            } while (var_r27_7 < 8);
        }
    }
}

void fn_8006DE48(void) {

}

void fn_8006DE4C(void) {

}

void fn_8006DE50(void *arg0, s32 arg1, u8 *arg2) {
    u8 temp_r7_2;
    int temp;
    u8 temp_r8;

    if ((arg1 - 0x60) == 0) {
        *arg2 = M2C_FIELD(arg0, u8 *, 8);
        return;
    }
    if ((u32) (arg1 - 0x60) == 1U) {
        temp_r8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 2);
        temp = ((*((u8 *) (((s8 *) M2C_FIELD(arg0, void **, 0xC)) + 0))) & (~temp_r8)) | ((*((u8 *) (((s8 *) M2C_FIELD(arg0, void **, 0xC)) + 1))) & temp_r8);
        temp_r7_2 = M2C_FIELD(arg0, u8 *, 8);
        *arg2 = (((u8) temp) & (~temp_r7_2)) | (temp_r7_2 & (*M2C_FIELD(arg0, u8 **, 0x10)));
        return;
    }
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 4) & 0xF0;
}

void fn_8006DEC4(void *arg0, s32 arg1, u8 arg2, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    M2C_UNK (*temp_r12_3)(u8 *, s32);
    M2C_UNK (*temp_r12_4)(u8 *, s32);
    s32 temp_r4_2;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r28_4;
    s32 var_r29;
    s32 var_r29_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r4_3;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_4;
    u8 temp_r6;
    u8 *temp_r31;
    u8 *temp_r31_2;
    u8 *temp_r4;
    u8 *var_r26;
    u8 *var_r26_2;
    u8 *var_r26_3;
    u8 *var_r26_4;

    if ((arg1 - 0x60) == 0) {
        M2C_FIELD(arg0, u8 *, 8) = arg2;
        if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
            temp_r4 = M2C_FIELD(arg0, u8 **, 0xC);
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s8 *, 0xA) = (s8) ((0x12 - 0) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 << 0)) == 0) & 1));
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0xB) = (s8) ((0x12 - 1) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 * 2)) == 0) & 1));
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0xC) = (s8) ((0x12 - 2) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 * 4)) == 0) & 1));
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0xD) = (s8) ((0x12 - 3) & -(((M2C_FIELD(arg0, u8 *, 8) & (0x10 * 8)) == 0) & 1));
                temp_r31 = M2C_FIELD(arg0, u8 **, 0x10);
                temp_r0 = M2C_FIELD(arg0, u8 *, 8);
                temp_r5 = M2C_FIELD(temp_r31, u8 *, 2);
                temp_r4_2 = M2C_FIELD(temp_r31, u8 *, 0) & ~temp_r5;
                M2C_FIELD(temp_r31, u8 *, 2) = (u8) ~(temp_r0 | temp_r0);
                temp_r5_2 = M2C_FIELD(temp_r31, u8 *, 2);
                temp_r0_2 = (M2C_FIELD(temp_r31, u8 *, 0) & ~temp_r5_2) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5_2);
                temp_r3 = (u8) (temp_r4_2 | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5)) ^ temp_r0_2;
                if (temp_r3 != 0) {
                    if (((u32) M2C_FIELD(temp_r31, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                        var_r26 = temp_r31;
                        var_r28 = 0;
                        var_r27 = 1;
                        do {
                            if (temp_r3 & var_r27) {
                                if (((u8) *(temp_r31 + (var_r28 + 6)) != 0) && (var_r27 & (temp_r0_2 ^ M2C_FIELD(temp_r31, u8 *, 4)))) {
                                    M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31, u32 *, 0x50));
                                }
                                temp_r12 = M2C_FIELD(var_r26, M2C_UNK (**)(u8 *, s32), 0x10);
                                if ((temp_r12 != NULL) && (var_r27 & (temp_r0_2 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                                    temp_r12(temp_r31, M2C_FIELD(var_r26, s32 *, 0x30));
                                }
                            }
                            var_r28 += 1;
                            var_r27 *= 2;
                            var_r26 += 4;
                        } while (var_r28 < 8);
                        return;
                    }
                    var_r26_2 = temp_r31;
                    var_r28_2 = 0;
                    var_r29 = 1;
                    do {
                        if (temp_r3 & var_r29) {
                            temp_r12_2 = M2C_FIELD(var_r26_2, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_2 != NULL) && (var_r29 & (temp_r0_2 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                                temp_r12_2(temp_r31, M2C_FIELD(var_r26_2, s32 *, 0x30));
                            }
                        }
                        var_r28_2 += 1;
                        var_r29 *= 2;
                        var_r26_2 += 4;
                    } while (var_r28_2 < 8);
                }
            }
        }
    } else if ((u32) (arg1 - 0x60) == 1U) {
        temp_r31_2 = M2C_FIELD(arg0, u8 **, 0x10);
        temp_r6 = M2C_FIELD(temp_r31_2, u8 *, 0);
        temp_r4_3 = M2C_FIELD(temp_r31_2, u8 *, 3);
        if ((u8) (temp_r4_3 & (temp_r6 ^ arg2)) != 0) {
            temp_r5_3 = M2C_FIELD(temp_r31_2, u8 *, 2);
            M2C_FIELD(temp_r31_2, u8 *, 0) = (u8) ((temp_r6 & ~temp_r4_3) | (arg2 & temp_r4_3));
            temp_r5_4 = M2C_FIELD(temp_r31_2, u8 *, 2);
            temp_r0_3 = (M2C_FIELD(temp_r31_2, u8 *, 0) & ~temp_r5_4) | (M2C_FIELD(temp_r31_2, u8 *, 1) & temp_r5_4);
            temp_r3_2 = (u8) ((temp_r6 & ~temp_r5_3) | (M2C_FIELD(temp_r31_2, u8 *, 1) & temp_r5_3)) ^ temp_r0_3;
            if (temp_r3_2 != 0) {
                if (((u32) M2C_FIELD(temp_r31_2, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31_2, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                    var_r26_3 = temp_r31_2;
                    var_r27_2 = 0;
                    var_r28_3 = 1;
                    do {
                        if (temp_r3_2 & var_r28_3) {
                            if (((u8) *(temp_r31_2 + (var_r27_2 + 6)) != 0) && (var_r28_3 & (temp_r0_3 ^ M2C_FIELD(temp_r31_2, u8 *, 4)))) {
                                M2C_FIELD(temp_r31_2, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31_2, u32 *, 0x50));
                            }
                            temp_r12_3 = M2C_FIELD(var_r26_3, M2C_UNK (**)(u8 *, s32), 0x10);
                            if ((temp_r12_3 != NULL) && (var_r28_3 & (temp_r0_3 ^ M2C_FIELD(temp_r31_2, u8 *, 5)))) {
                                temp_r12_3(temp_r31_2, M2C_FIELD(var_r26_3, s32 *, 0x30));
                            }
                        }
                        var_r27_2 += 1;
                        var_r28_3 *= 2;
                        var_r26_3 += 4;
                    } while (var_r27_2 < 8);
                    return;
                }
                var_r26_4 = temp_r31_2;
                var_r28_4 = 0;
                var_r29_2 = 1;
                do {
                    if (temp_r3_2 & var_r29_2) {
                        temp_r12_4 = M2C_FIELD(var_r26_4, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_4 != NULL) && (var_r29_2 & (temp_r0_3 ^ M2C_FIELD(temp_r31_2, u8 *, 5)))) {
                            temp_r12_4(temp_r31_2, M2C_FIELD(var_r26_4, s32 *, 0x30));
                        }
                    }
                    var_r28_4 += 1;
                    var_r29_2 *= 2;
                    var_r26_4 += 4;
                } while (var_r28_4 < 8);
            }
        }
    } else {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 4) = (s8) (arg2 & 0xF0);
    }
}

void fn_8006E298(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0);
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, s32 *, 0x158) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x15C) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x10E) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x118) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x138) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x10F) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x11C) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x13C) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x110) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x120) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x140) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x111) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x124) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x144) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x112) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x128) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x148) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x113) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x12C) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x14C) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x114) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x130) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x150) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x115) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x134) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x154) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x108) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x109) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x10A) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x10B) = 0xFF;
        M2C_FIELD(temp_r5, u8 *, 0x10D) = 0;
        M2C_FIELD(temp_r5, u8 *, 0x10C) = 0;
    }
    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), M2C_UNK (**)(), 0xC)();
}

void fn_8006E360(void **arg0, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    M2C_UNK (*temp_r12_3)(u8 *, s32);
    M2C_UNK (*temp_r12_4)(u8 *, s32);
    s32 temp_r3_3;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;
    s32 var_r31;
    s32 var_r31_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r3_2;
    u8 temp_r3_4;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 *temp_r29;
    u8 *temp_r3;
    u8 *var_r25;
    u8 *var_r25_2;
    u8 *var_r25_3;
    u8 *var_r25_4;

    temp_r3 = *arg0;
    if (temp_r3 != NULL) {
        var_r30 = 0;
        M2C_FIELD(temp_r3, s32 *, 0x158) = 0;
        temp_r29 = temp_r3 + 0x108;
        M2C_FIELD(temp_r3, s32 *, 0x15C) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x10E) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x118) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x138) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x10F) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x11C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x13C) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x110) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x120) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x140) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x111) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x124) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x144) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x112) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x128) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x148) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x113) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x12C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x14C) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x114) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x130) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x150) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x115) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x134) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x154) = 0;
        M2C_FIELD(temp_r3, u8 *, 0x108) = 0U;
        M2C_FIELD(temp_r3, s8 *, 0x109) = 0;
        M2C_FIELD(temp_r3, u8 *, 0x10A) = 0U;
        M2C_FIELD(temp_r3, s8 *, 0x10B) = 0xFF;
        M2C_FIELD(temp_r3, s8 *, 0x10D) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x10C) = 0;
        M2C_FIELD(temp_r3, u8 *, 0x108) = 0U;
        temp_r4 = M2C_FIELD(temp_r3, u8 *, 0x10A);
        temp_r0 = M2C_FIELD(temp_r29, u8 *, 1);
        M2C_FIELD(temp_r29, u8 *, 1) = 0U;
        temp_r5 = M2C_FIELD(temp_r29, u8 *, 2);
        temp_r0_2 = (M2C_FIELD(temp_r3, u8 *, 0x108) & ~temp_r5) | (M2C_FIELD(temp_r29, u8 *, 1) & temp_r5);
        temp_r3_2 = (u8) ((M2C_FIELD(temp_r3, u8 *, 0x108) & ~temp_r4) | (temp_r0 & temp_r4)) ^ temp_r0_2;
        if (temp_r3_2 != 0) {
            if (((u8 *) M2C_FIELD(temp_r29, u8 **, 0x50) != NULL) && (((M2C_UNK (*)(u8 *)) M2C_FIELD(temp_r29, M2C_UNK (**)(u8 *), 0x54)) != NULL)) {
                var_r25 = temp_r29;
                var_r26 = 1;
                do {
                    if (temp_r3_2 & var_r26) {
                        if (((u8) *(temp_r29 + (var_r30 + 6)) != 0) && (var_r26 & (temp_r0_2 ^ M2C_FIELD(temp_r29, u8 *, 4)))) {
                            M2C_FIELD(temp_r29, M2C_UNK (**)(u8 *), 0x54)(M2C_FIELD(temp_r29, u8 **, 0x50));
                        }
                        temp_r12 = M2C_FIELD(var_r25, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12 != NULL) && (var_r26 & (temp_r0_2 ^ M2C_FIELD(temp_r29, u8 *, 5)))) {
                            temp_r12(temp_r29, M2C_FIELD(var_r25, s32 *, 0x30));
                        }
                    }
                    var_r30 += 1;
                    var_r26 *= 2;
                    var_r25 += 4;
                } while (var_r30 < 8);
            } else {
                var_r25_2 = temp_r29;
                var_r30_2 = 0;
                var_r31 = 1;
                do {
                    if (temp_r3_2 & var_r31) {
                        temp_r12_2 = M2C_FIELD(var_r25_2, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_2 != NULL) && (var_r31 & (temp_r0_2 ^ M2C_FIELD(temp_r29, u8 *, 5)))) {
                            temp_r12_2(temp_r29, M2C_FIELD(var_r25_2, s32 *, 0x30));
                        }
                    }
                    var_r30_2 += 1;
                    var_r31 *= 2;
                    var_r25_2 += 4;
                } while (var_r30_2 < 8);
            }
        }
        var_r30_3 = 0;
        M2C_FIELD(temp_r29, s8 *, 3) = 7;
        temp_r4_2 = M2C_FIELD(temp_r29, u8 *, 2);
        temp_r3_3 = M2C_FIELD(temp_r3, u8 *, 0x108) & ~temp_r4_2;
        M2C_FIELD(temp_r29, u8 *, 2) = 0U;
        temp_r5_2 = M2C_FIELD(temp_r29, u8 *, 2);
        temp_r0_3 = (M2C_FIELD(temp_r3, u8 *, 0x108) & ~temp_r5_2) | (M2C_FIELD(temp_r29, u8 *, 1) & temp_r5_2);
        temp_r3_4 = (u8) (temp_r3_3 | (M2C_FIELD(temp_r29, u8 *, 1) & temp_r4_2)) ^ temp_r0_3;
        if (temp_r3_4 != 0) {
            if (((u8 *) M2C_FIELD(temp_r29, u8 **, 0x50) != NULL) && (((M2C_UNK (*)(u8 *)) M2C_FIELD(temp_r29, M2C_UNK (**)(u8 *), 0x54)) != NULL)) {
                var_r25_3 = temp_r29;
                var_r26_2 = 1;
                do {
                    if (temp_r3_4 & var_r26_2) {
                        if (((u8) *(temp_r29 + (var_r30_3 + 6)) != 0) && (var_r26_2 & (temp_r0_3 ^ M2C_FIELD(temp_r29, u8 *, 4)))) {
                            M2C_FIELD(temp_r29, M2C_UNK (**)(u8 *), 0x54)(M2C_FIELD(temp_r29, u8 **, 0x50));
                        }
                        temp_r12_3 = M2C_FIELD(var_r25_3, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_3 != NULL) && (var_r26_2 & (temp_r0_3 ^ M2C_FIELD(temp_r29, u8 *, 5)))) {
                            temp_r12_3(temp_r29, M2C_FIELD(var_r25_3, s32 *, 0x30));
                        }
                    }
                    var_r30_3 += 1;
                    var_r26_2 *= 2;
                    var_r25_3 += 4;
                } while (var_r30_3 < 8);
            } else {
                var_r25_4 = temp_r29;
                var_r30_4 = 0;
                var_r31_2 = 1;
                do {
                    if (temp_r3_4 & var_r31_2) {
                        temp_r12_4 = M2C_FIELD(var_r25_4, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_4 != NULL) && (var_r31_2 & (temp_r0_3 ^ M2C_FIELD(temp_r29, u8 *, 5)))) {
                            temp_r12_4(temp_r29, M2C_FIELD(var_r25_4, s32 *, 0x30));
                        }
                    }
                    var_r30_4 += 1;
                    var_r31_2 *= 2;
                    var_r25_4 += 4;
                } while (var_r30_4 < 8);
            }
        }
        M2C_FIELD(temp_r29, u8 **, 0x50) = (u8 *) *arg0;
        M2C_FIELD(temp_r29, M2C_UNK (**)(u8 *), 0x54) = (long (*)(unsigned char *))(fn_800704AC);
        M2C_FIELD(temp_r29, s8 *, 6) = 0;
        M2C_FIELD(temp_r29, s8 *, 7) = 0;
        M2C_FIELD(temp_r29, s8 *, 8) = 0;
        M2C_FIELD(temp_r29, s8 *, 9) = 0;
        M2C_FIELD(temp_r29, s8 *, 0xA) = 0;
        M2C_FIELD(temp_r29, s8 *, 0xB) = 0;
        M2C_FIELD(temp_r29, s8 *, 0xC) = 0;
        M2C_FIELD(temp_r29, s8 *, 0xD) = 0;
    }
}

void fn_8006E6E8(void) {

}

void fn_8006E6EC(void) {

}

void fn_8006E6F0(void **arg0, s32 arg1, u8 *arg2) {
    u8 temp_r6;

    if (arg1 != 0x71) {
        *arg2 = M2C_FIELD(*arg0, u8 *, 0x10A);
        return;
    }
    temp_r6 = M2C_FIELD((*arg0), u8 *, 0x10A);
    *arg2 = (M2C_FIELD((*arg0), u8 *, 0x108) & ~temp_r6) | (M2C_FIELD((*arg0), u8 *, 0x109) & temp_r6);
}

void fn_8006E72C(void **arg0, s32 arg1, u8 arg2, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    M2C_UNK (*temp_r12_3)(u8 *, s32);
    M2C_UNK (*temp_r12_4)(u8 *, s32);
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r28_4;
    s32 var_r29;
    s32 var_r29_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3_2;
    u8 temp_r3_4;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r6;
    u8 *temp_r30;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_3;
    u8 *var_r26;
    u8 *var_r26_2;
    u8 *var_r26_3;
    u8 *var_r26_4;

    if (arg1 != 0x71) {
        temp_r3 = *arg0;
        temp_r31 = temp_r3 + 0x108;
        temp_r4 = M2C_FIELD(temp_r3, u8 *, 0x10A);
        M2C_FIELD(temp_r31, u8 *, 2) = arg2;
        temp_r5 = M2C_FIELD(temp_r31, u8 *, 2);
        temp_r0 = (M2C_FIELD(temp_r3, u8 *, 0x108) & ~temp_r5) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5);
        temp_r3_2 = (u8) ((M2C_FIELD(temp_r3, u8 *, 0x108) & ~temp_r4) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r4)) ^ temp_r0;
        if (temp_r3_2 != 0) {
            if (((u32) M2C_FIELD(temp_r31, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                var_r26 = temp_r31;
                var_r27 = 0;
                var_r28 = 1;
                do {
                    if (temp_r3_2 & var_r28) {
                        if (((u8) *(temp_r31 + (var_r27 + 6)) != 0) && (var_r28 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 4)))) {
                            M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31, u32 *, 0x50));
                        }
                        temp_r12 = M2C_FIELD(var_r26, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12 != NULL) && (var_r28 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12(temp_r31, M2C_FIELD(var_r26, s32 *, 0x30));
                        }
                    }
                    var_r27 += 1;
                    var_r28 *= 2;
                    var_r26 += 4;
                } while (var_r27 < 8);
                return;
            }
            var_r26_2 = temp_r31;
            var_r28_2 = 0;
            var_r29 = 1;
            do {
                if (temp_r3_2 & var_r29) {
                    temp_r12_2 = M2C_FIELD(var_r26_2, M2C_UNK (**)(u8 *, s32), 0x10);
                    if ((temp_r12_2 != NULL) && (var_r29 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                        temp_r12_2(temp_r31, M2C_FIELD(var_r26_2, s32 *, 0x30));
                    }
                }
                var_r28_2 += 1;
                var_r29 *= 2;
                var_r26_2 += 4;
            } while (var_r28_2 < 8);
        }
    } else {
        temp_r3_3 = *arg0;
        temp_r6 = M2C_FIELD(temp_r3_3, u8 *, 0x108);
        temp_r30 = temp_r3_3 + 0x108;
        temp_r4_2 = M2C_FIELD(temp_r3_3, u8 *, 0x10B);
        if (((u8) (temp_r4_2 & (temp_r6 ^ arg2)) != 0) && (temp_r5_2 = M2C_FIELD(temp_r30, u8 *, 2), M2C_FIELD(temp_r3_3, u8 *, 0x108) = (u8) ((temp_r6 & ~temp_r4_2) | (arg2 & temp_r4_2)), temp_r5_3 = M2C_FIELD(temp_r30, u8 *, 2), temp_r0_2 = (M2C_FIELD(temp_r3_3, u8 *, 0x108) & ~temp_r5_3) | (M2C_FIELD(temp_r30, u8 *, 1) & temp_r5_3), temp_r3_4 = (u8) ((temp_r6 & ~temp_r5_2) | (M2C_FIELD(temp_r30, u8 *, 1) & temp_r5_2)) ^ temp_r0_2, ((temp_r3_4 == 0) == 0))) {
            if (((u32) M2C_FIELD(temp_r30, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r30, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                var_r26_3 = temp_r30;
                var_r28_3 = 0;
                var_r27_2 = 1;
                do {
                    if (temp_r3_4 & var_r27_2) {
                        if (((u8) *(temp_r30 + (var_r28_3 + 6)) != 0) && (var_r27_2 & (temp_r0_2 ^ M2C_FIELD(temp_r30, u8 *, 4)))) {
                            M2C_FIELD(temp_r30, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r30, u32 *, 0x50));
                        }
                        temp_r12_3 = M2C_FIELD(var_r26_3, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_3 != NULL) && (var_r27_2 & (temp_r0_2 ^ M2C_FIELD(temp_r30, u8 *, 5)))) {
                            temp_r12_3(temp_r30, M2C_FIELD(var_r26_3, s32 *, 0x30));
                        }
                    }
                    var_r28_3 += 1;
                    var_r27_2 *= 2;
                    var_r26_3 += 4;
                } while (var_r28_3 < 8);
                return;
            }
            var_r26_4 = temp_r30;
            var_r28_4 = 0;
            var_r29_2 = 1;
            do {
                if (temp_r3_4 & var_r29_2) {
                    temp_r12_4 = M2C_FIELD(var_r26_4, M2C_UNK (**)(u8 *, s32), 0x10);
                    if ((temp_r12_4 != NULL) && (var_r29_2 & (temp_r0_2 ^ M2C_FIELD(temp_r30, u8 *, 5)))) {
                        temp_r12_4(temp_r30, M2C_FIELD(var_r26_4, s32 *, 0x30));
                    }
                }
                var_r28_4 += 1;
                var_r29_2 *= 2;
                var_r26_4 += 4;
            } while (var_r28_4 < 8);
        }
    }
}

void fn_8006EA18(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, void **, 0);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0xA8) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xAC) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x5E) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x68) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x88) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x5F) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x8C) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x60) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x70) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x90) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x61) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x74) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x94) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x62) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x78) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x98) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x63) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x9C) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x64) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x80) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xA0) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x65) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xA4) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x58) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x59) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x5A) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x5B) = 0xFF;
        M2C_FIELD(temp_r4, u8 *, 0x5D) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x5C) = 0;
        temp_r4_2 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_r4_2, s32 *, 0x100) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0x104) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB6) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xC0) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xE0) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB7) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xC4) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xE4) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB8) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xC8) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xE8) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB9) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xCC) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xEC) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xBA) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xD0) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xF0) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xBB) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xD4) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xF4) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xBC) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xD8) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xF8) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xBD) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xDC) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xFC) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB0) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB1) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB2) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB3) = 0xFF;
        M2C_FIELD(temp_r4_2, u8 *, 0xB5) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 0xB4) = 0;
    }
    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), M2C_UNK (**)(), 0xC)();
}
