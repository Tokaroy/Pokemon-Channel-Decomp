/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void fn_8013215C();
void fn_80132180();
void fn_801322A4();
void fn_801323B8();
extern M2C_UNK lbl_80346460[];
extern M2C_UNK lbl_803466A0[];
extern M2C_UNK lbl_80346660[];
M2C_UNK fn_80131310(void *, u16, u8, u8, u8, u8, u8);
M2C_UNK fn_801314C0(void *, u16, s32);
M2C_UNK fn_8013262C(void *, void *, s32, s32);
extern M2C_UNK lbl_801DAB88[];
M2C_UNK fn_801320D0(void *, M2C_UNK *, s32, s32, s32);
M2C_UNK fn_8013252C(void *, M2C_UNK *, s32, s32);
M2C_UNK fn_8012FFBC();

void fn_80132A20(void *arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4, void *arg5, void *arg6, void *arg7, M2C_UNK arg_sp0, s32 arg_sp8, s32 arg_spC);
s32 fn_80133420(void *arg0, void *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_8013380C(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_80133A14(void *arg0, void *arg1, M2C_UNK arg_sp0);
void fn_80133BC4(void *arg0, void *arg1, M2C_UNK arg_sp0);
void fn_8013418C(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_80134630(void);
void fn_80134650(void *arg0, void *arg1);
s32 fn_80134674(void *arg0);

void fn_80132A20(void *arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4, void *arg5, void *arg6, void *arg7, M2C_UNK arg_sp0, s32 arg_sp8, s32 arg_spC) {
    s32 sp53;
    s32 sp52;
    s32 sp51;
    s32 sp50;
    s32 sp4F;
    s32 sp4E;
    s32 sp4D;
    s32 sp4C;
    s32 sp4B;
    s32 sp4A;
    s32 sp49;
    s32 sp48;
    s32 sp47;
    s32 sp46;
    s32 sp45;
    s32 sp32;
    s32 sp2B;
    s32 sp28;
    s32 sp30;
    s32 sp31;
    s32 sp2E;
    s32 sp2F;
    s32 sp2C;
    s32 sp27;
    s32 sp2D;
    s32 sp29;
    s32 sp2A;
    s32 sp33;
    s32 sp25;
    s32 sp26;
    s32 sp43;
    s32 sp42;
    s32 sp41;
    s32 sp40;
    s32 sp3F;
    s32 sp3E;
    s32 sp3D;
    s32 sp3C;
    s32 sp3B;
    s32 sp3A;
    s32 sp39;
    s32 sp38;
    s32 sp37;
    s32 sp36;
    s32 sp35;
    s32 sp94[19];
    s32 sp54[16];
    s32 sp44[4];
    s32 sp34[4];
    s32 sp24[4];
    s32 sp20;
    s32 sp1C;
    u8 *sp18;
    u8 *sp14;
    s32 sp10;
    s32 spC;
    u8 *sp8;
    s32 *var_r3;
    s32 *var_r4;
    s32 *var_r5_2;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r10;
    s32 temp_r10_3;
    s32 temp_r10_4;
    s32 temp_r11;
    s32 temp_r11_2;
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r14;
    s32 temp_r14_2;
    s32 temp_r15;
    s32 temp_r15_2;
    s32 temp_r16;
    s32 temp_r17;
    s32 temp_r18;
    s32 temp_r19;
    s32 temp_r20;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_14;
    s32 temp_r3_15;
    s32 temp_r3_16;
    s32 temp_r3_17;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 temp_r9_5;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r0_2;
    s32 var_r10;
    s32 var_r11;
    s32 var_r14;
    s32 var_r14_2;
    s32 var_r15;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r9;
    u32 *temp_r10_2;
    u32 *temp_r6_2;
    u32 var_r0;
    u32 var_r9_2;
    u8 *var_r4_2;
    u8 temp_r11_3;
    u8 temp_r8_2;
    u8 temp_r9_6;
    u8 var_r31;
    u8 *temp_r16_2;
    u8 *temp_r16_3;
    u8 *temp_r3_18;
    u8 *temp_r4_2;
    u8 *var_r30;

    var_r31 = arg4 - 1;
    sp8 = arg0;
    var_r30 = arg1;
    spC = arg2;
    sp10 = arg3;
    sp14 = arg5;
    sp18 = arg7;
    if (var_r31 == 1) {
        sp20 = 0;
        temp_r3 = (long)((long)((long)((long)((long)((long)((long)((long)(fn_80133420(arg0, sp34, &sp20, (long)(arg5), (s32) arg6, (s32) arg7)))))))));
        temp_r20 = temp_r3 * sp35;
        temp_r19 = temp_r3 * sp36;
        temp_r18 = temp_r3 * sp37;
        temp_r17 = temp_r3 * sp38;
        M2C_FIELD(sp94, s32 *, 0x4) = temp_r20;
        M2C_FIELD(sp94, s32 *, 0x8) = temp_r19;
        temp_r16 = temp_r3 * sp39;
        M2C_FIELD(sp94, s32 *, 0xC) = temp_r18;
        M2C_FIELD(sp94, s32 *, 0x10) = temp_r17;
        temp_r15 = temp_r3 * sp3A;
        M2C_FIELD(sp94, s32 *, 0x14) = temp_r16;
        temp_r14 = temp_r3 * sp3B;
        M2C_FIELD(sp94, s32 *, 0x18) = temp_r15;
        temp_r12 = temp_r3 * sp3C;
        M2C_FIELD(sp94, s32 *, 0x1C) = temp_r14;
        temp_r11 = temp_r3 * sp3D;
        M2C_FIELD(sp94, s32 *, 0x20) = temp_r12;
        temp_r10 = temp_r3 * sp3E;
        M2C_FIELD(sp94, s32 *, 0x24) = temp_r11;
        temp_r9 = temp_r3 * sp3F;
        M2C_FIELD(sp94, s32 *, 0x28) = temp_r10;
        temp_r8 = temp_r3 * sp40;
        M2C_FIELD(sp94, s32 *, 0x2C) = temp_r9;
        temp_r7 = temp_r3 * sp41;
        M2C_FIELD(sp94, s32 *, 0x30) = temp_r8;
        temp_r6 = temp_r3 * sp42;
        M2C_FIELD(sp94, s32 *, 0x34) = temp_r7;
        temp_r5 = temp_r3 * sp43;
        M2C_FIELD(sp94, s32 *, 0x38) = temp_r6;
        temp_r3_2 = temp_r3 * M2C_FIELD(sp34, u8 *, 0x0);
        M2C_FIELD(sp94, s32 *, 0x3C) = temp_r5;
        M2C_FIELD(sp94, s32 *, 0x0) = temp_r3_2;
        var_r14 = (s32) (temp_r3_2 + (temp_r20 + temp_r19 + temp_r18 + temp_r17 + temp_r16 + temp_r15 + temp_r14 + temp_r12 + temp_r11 + temp_r10 + temp_r9 + temp_r8 + temp_r7 + temp_r6 + temp_r5)) >> 4;
    } else {
        sp1C = 0;
        M2C_FIELD(sp94, u8* *, 0x44) = arg7;
        M2C_FIELD(sp94, u8* *, 0x40) = arg6;
        M2C_FIELD(sp94, s32 *, 0x3C) = 0;
        M2C_FIELD(sp94, s32 *, 0x38) = 0;
        M2C_FIELD(sp94, s32 *, 0x34) = 0;
        M2C_FIELD(sp94, s32 *, 0x30) = 0;
        M2C_FIELD(sp94, s32 *, 0x2C) = 0;
        M2C_FIELD(sp94, s32 *, 0x28) = 0;
        M2C_FIELD(sp94, s32 *, 0x24) = 0;
        M2C_FIELD(sp94, s32 *, 0x20) = 0;
        M2C_FIELD(sp94, s32 *, 0x1C) = 0;
        M2C_FIELD(sp94, s32 *, 0x18) = 0;
        M2C_FIELD(sp94, s32 *, 0x14) = 0;
        M2C_FIELD(sp94, s32 *, 0x10) = 0;
        M2C_FIELD(sp94, s32 *, 0xC) = 0;
        M2C_FIELD(sp94, s32 *, 0x8) = 0;
        M2C_FIELD(sp94, s32 *, 0x4) = 0;
        M2C_FIELD(sp94, s32 *, 0x0) = 0;
        temp_cr0_eq = var_r31 == 0;
        var_r31 -= 1;
        while (temp_cr0_eq == 0) {
            temp_r3_3 = (long)((long)((long)((long)((long)((long)((long)((long)(fn_80133420(sp8, sp24, &sp1C, (long)(sp14), (s32) M2C_FIELD(sp94, u8* *, 0x40), (s32) M2C_FIELD(sp94, u8* *, 0x44))))))))));
            temp_r7_2 = temp_r3_3 * sp26;
            temp_r9_2 = M2C_FIELD(sp94, s32 *, 0x4) + (temp_r3_3 * sp25);
            M2C_FIELD(sp94, s32 *, 0x48) = (s32) sp33;
            M2C_FIELD(sp94, s32 *, 0x18) += temp_r3_3 * sp2A;
            M2C_FIELD(sp94, s32 *, 0x4) = temp_r9_2;
            M2C_FIELD(sp94, s32 *, 0x14) += temp_r3_3 * sp29;
            M2C_FIELD(sp94, s32 *, 0x8) += temp_r7_2;
            M2C_FIELD(sp94, s32 *, 0x0) += temp_r3_3 * M2C_FIELD(sp24, u8 *, 0x0);
            M2C_FIELD(sp94, s32 *, 0x24) += temp_r3_3 * sp2D;
            M2C_FIELD(sp94, s32 *, 0xC) += temp_r3_3 * sp27;
            M2C_FIELD(sp94, s32 *, 0x20) += temp_r3_3 * sp2C;
            M2C_FIELD(sp94, s32 *, 0x2C) += temp_r3_3 * sp2F;
            M2C_FIELD(sp94, s32 *, 0x28) += temp_r3_3 * sp2E;
            M2C_FIELD(sp94, s32 *, 0x34) += temp_r3_3 * sp31;
            M2C_FIELD(sp94, s32 *, 0x30) += temp_r3_3 * sp30;
            M2C_FIELD(sp94, s32 *, 0x10) += temp_r3_3 * sp28;
            M2C_FIELD(sp94, s32 *, 0x3C) += temp_r3_3 * sp33;
            M2C_FIELD(sp94, s32 *, 0x1C) += temp_r3_3 * sp2B;
            M2C_FIELD(sp94, s32 *, 0x38) += temp_r3_3 * sp32;
            temp_cr0_eq = var_r31 == 0;
            var_r31 -= 1;
        }
        var_r14 = (s32) (M2C_FIELD(sp94, s32 *, 0x0) + (M2C_FIELD(sp94, s32 *, 0x4) + M2C_FIELD(sp94, s32 *, 0x8) + M2C_FIELD(sp94, s32 *, 0xC) + M2C_FIELD(sp94, s32 *, 0x10) + M2C_FIELD(sp94, s32 *, 0x14) + M2C_FIELD(sp94, s32 *, 0x18) + M2C_FIELD(sp94, s32 *, 0x1C) + M2C_FIELD(sp94, s32 *, 0x20) + M2C_FIELD(sp94, s32 *, 0x24) + M2C_FIELD(sp94, s32 *, 0x28) + M2C_FIELD(sp94, s32 *, 0x2C) + M2C_FIELD(sp94, s32 *, 0x30) + M2C_FIELD(sp94, s32 *, 0x34) + M2C_FIELD(sp94, s32 *, 0x38) + M2C_FIELD(sp94, s32 *, 0x3C))) >> 4;
    }
    if (arg_spC != 0) {
        if (arg_sp8 != 0) {
            fn_801323B8(sp44, 4, (u8 *) spC, sp10);
        } else {
            fn_801322A4(sp44, 4, (u8 *) spC, sp10);
        }
    } else if (arg_sp8 != 0) {
        fn_80132180(sp44, 4, (u8 *) spC, sp10);
    } else {
        fn_8013215C(sp44, 4, (u8 *) spC, sp10);
    }
    temp_r0 = (s32) (M2C_FIELD(sp44, u8 *, 0x0) + (sp45 + sp46 + sp47 + sp48 + sp49 + sp4A + sp4B + sp4C + sp4D + sp4E + sp4F + sp50 + sp51 + sp52 + sp53 + 8)) >> 4;
    temp_r3_4 = M2C_FIELD(sp44, u8 *, 0x0) - temp_r0;
    temp_r4 = sp45 - temp_r0;
    sp54[0] = temp_r3_4;
    var_r7 = temp_r3_4;
    sp54[1] = temp_r4;
    var_r5 = temp_r3_4;
    if (temp_r4 < temp_r3_4) {
        var_r7 = temp_r4;
    } else if (temp_r4 > temp_r3_4) {
        var_r5 = temp_r4;
    }
    temp_r3_5 = sp46 - temp_r0;
    sp54[2] = temp_r3_5;
    if (temp_r3_5 < var_r7) {
        var_r7 = temp_r3_5;
    } else if (temp_r3_5 > var_r5) {
        var_r5 = temp_r3_5;
    }
    temp_r3_6 = sp47 - temp_r0;
    sp54[3] = temp_r3_6;
    if (temp_r3_6 < var_r7) {
        var_r7 = temp_r3_6;
    } else if (temp_r3_6 > var_r5) {
        var_r5 = temp_r3_6;
    }
    temp_r3_7 = sp48 - temp_r0;
    sp54[4] = temp_r3_7;
    if (temp_r3_7 < var_r7) {
        var_r7 = temp_r3_7;
    } else if (temp_r3_7 > var_r5) {
        var_r5 = temp_r3_7;
    }
    temp_r3_8 = sp49 - temp_r0;
    sp54[5] = temp_r3_8;
    if (temp_r3_8 < var_r7) {
        var_r7 = temp_r3_8;
    } else if (temp_r3_8 > var_r5) {
        var_r5 = temp_r3_8;
    }
    temp_r3_9 = sp4A - temp_r0;
    sp54[6] = temp_r3_9;
    if (temp_r3_9 < var_r7) {
        var_r7 = temp_r3_9;
    } else if (temp_r3_9 > var_r5) {
        var_r5 = temp_r3_9;
    }
    temp_r3_10 = sp4B - temp_r0;
    sp54[7] = temp_r3_10;
    if (temp_r3_10 < var_r7) {
        var_r7 = temp_r3_10;
    } else if (temp_r3_10 > var_r5) {
        var_r5 = temp_r3_10;
    }
    temp_r3_11 = sp4C - temp_r0;
    sp54[8] = temp_r3_11;
    if (temp_r3_11 < var_r7) {
        var_r7 = temp_r3_11;
    } else if (temp_r3_11 > var_r5) {
        var_r5 = temp_r3_11;
    }
    temp_r3_12 = sp4D - temp_r0;
    sp54[9] = temp_r3_12;
    if (temp_r3_12 < var_r7) {
        var_r7 = temp_r3_12;
    } else if (temp_r3_12 > var_r5) {
        var_r5 = temp_r3_12;
    }
    temp_r3_13 = sp4E - temp_r0;
    sp54[10] = temp_r3_13;
    if (temp_r3_13 < var_r7) {
        var_r7 = temp_r3_13;
    } else if (temp_r3_13 > var_r5) {
        var_r5 = temp_r3_13;
    }
    temp_r3_14 = sp4F - temp_r0;
    sp54[11] = temp_r3_14;
    if (temp_r3_14 < var_r7) {
        var_r7 = temp_r3_14;
    } else if (temp_r3_14 > var_r5) {
        var_r5 = temp_r3_14;
    }
    temp_r3_15 = sp50 - temp_r0;
    sp54[12] = temp_r3_15;
    if (temp_r3_15 < var_r7) {
        var_r7 = temp_r3_15;
    } else if (temp_r3_15 > var_r5) {
        var_r5 = temp_r3_15;
    }
    temp_r3_16 = sp51 - temp_r0;
    sp54[13] = temp_r3_16;
    if (temp_r3_16 < var_r7) {
        var_r7 = temp_r3_16;
    } else if (temp_r3_16 > var_r5) {
        var_r5 = temp_r3_16;
    }
    temp_r3_17 = sp52 - temp_r0;
    sp54[14] = temp_r3_17;
    if (temp_r3_17 < var_r7) {
        var_r7 = temp_r3_17;
    } else if (temp_r3_17 > var_r5) {
        var_r5 = temp_r3_17;
    }
    temp_r0_2 = sp53 - temp_r0;
    sp54[15] = temp_r0_2;
    if (temp_r0_2 < var_r7) {
        var_r7 = temp_r0_2;
    } else if (temp_r0_2 > var_r5) {
        var_r5 = temp_r0_2;
    }
    var_r10 = 0;
    temp_r8_2 = M2C_FIELD(sp8, u8 *, 0x8198);
    temp_r3_18 = sp8 + ((s32) sp18 * 0x14);
    temp_r4_2 = temp_r3_18 + 0x60D8;
    do {
        while (1) {
            temp_r16_2 = M2C_FIELD(temp_r3_18, u8 **, 0x60E8);
            var_r15 = M2C_FIELD(temp_r16_2, s32 *, 4);
            while (var_r15 >= 0x100) {
                var_r9 = M2C_FIELD(temp_r4_2, s32 *, 0xC);
                if (var_r9 < 0) {
                    temp_r6_2 = M2C_FIELD(temp_r3_18, u32 **, 0x60D8);
                    var_r9 = 0x1F;
                    M2C_FIELD(temp_r3_18, u32 **, 0x60D8) = (u32 *) (temp_r6_2 + 4);
                    var_r0 = *temp_r6_2;
                    M2C_FIELD(temp_r4_2, u32 *, 8) = var_r0;
                } else {
                    var_r0 = M2C_FIELD(temp_r4_2, u32 *, 8);
                }
                M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) (var_r9 - 1);
                var_r15 = *(temp_r16_2 + ((((var_r0 >> var_r9) << 0xB) & 0x800) + (var_r15 * 4) + 8));
            }
            temp_r0_3 = *(temp_r16_2 + ((var_r15 * 4) + 8));
            var_r10 += temp_r0_3;
            if ((s32) M2C_FIELD(sp8, s32 *, 0x8194) >= temp_r0_3) {
                continue;
            }
            break;
        }
    } while (temp_r0_3 >= (s32) M2C_FIELD(sp8, s32 *, 0x8190));
    var_r0_2 = 0;
    temp_r6_3 = ((var_r10 >> M2C_FIELD(sp8, u8 *, 0x8199)) << temp_r8_2) - var_r14;
    do {
        while (1) {
            temp_r16_3 = M2C_FIELD(temp_r3_18, u8 **, 0x60E8);
            var_r14_2 = M2C_FIELD(temp_r16_3, s32 *, 4);
            while (var_r14_2 >= 0x100) {
                var_r11 = M2C_FIELD(temp_r4_2, s32 *, 0xC);
                if (var_r11 < 0) {
                    temp_r10_2 = M2C_FIELD(temp_r3_18, u32 **, 0x60D8);
                    var_r11 = 0x1F;
                    M2C_FIELD(temp_r3_18, u32 **, 0x60D8) = (u32 *) (temp_r10_2 + 4);
                    var_r9_2 = *temp_r10_2;
                    M2C_FIELD(temp_r4_2, u32 *, 8) = var_r9_2;
                } else {
                    var_r9_2 = M2C_FIELD(temp_r4_2, u32 *, 8);
                }
                M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) (var_r11 - 1);
                var_r14_2 = *(temp_r16_3 + ((((var_r9_2 >> var_r11) << 0xB) & 0x800) + (var_r14_2 * 4) + 8));
            }
            temp_r9_3 = *(temp_r16_3 + ((var_r14_2 * 4) + 8));
            var_r0_2 += temp_r9_3;
            if ((s32) M2C_FIELD(sp8, s32 *, 0x8194) >= temp_r9_3) {
                continue;
            }
            break;
        }
    } while (temp_r9_3 >= (s32) M2C_FIELD(sp8, s32 *, 0x8190));
    var_r5_2 = sp94;
    temp_r0_4 = *((u8 *)lbl_803466A0 + ((var_r5 - var_r7) * 4)) * (var_r0_2 >> M2C_FIELD(sp8, u8 *, 0x8199));
    var_r4 = var_r5_2;
    var_r3 = sp54;
    var_ctr = 2;
    do {
        temp_r14_2 = M2C_FIELD(var_r3, s32 *, 8);
        temp_r12_2 = M2C_FIELD(var_r3, s32 *, 0xC);
        temp_r11_2 = M2C_FIELD(var_r3, s32 *, 0x10);
        temp_r10_3 = M2C_FIELD(var_r3, s32 *, 0x14);
        temp_r9_4 = M2C_FIELD(var_r3, s32 *, 0x18);
        temp_r7_3 = M2C_FIELD(var_r3, s32 *, 0x1C);
        M2C_FIELD(var_r4, s32 *, 0) = temp_r6_3 + ((temp_r0_4 * M2C_FIELD(var_r3, s32 *, 0)) + M2C_FIELD(var_r4, s32 *, 0));
        temp_r15_2 = temp_r0_4 * M2C_FIELD(var_r3, s32 *, 4);
        var_r3 += 0x20;
        M2C_FIELD(var_r4, s32 *, 4) = (s32) (temp_r6_3 + (temp_r15_2 + M2C_FIELD(var_r4, s32 *, 4)));
        M2C_FIELD(var_r4, s32 *, 8) = (s32) (temp_r6_3 + ((temp_r0_4 * temp_r14_2) + M2C_FIELD(var_r4, s32 *, 8)));
        M2C_FIELD(var_r4, s32 *, 0xC) = (s32) (temp_r6_3 + ((temp_r0_4 * temp_r12_2) + M2C_FIELD(var_r4, s32 *, 0xC)));
        M2C_FIELD(var_r4, s32 *, 0x10) = (s32) (temp_r6_3 + ((temp_r0_4 * temp_r11_2) + M2C_FIELD(var_r4, s32 *, 0x10)));
        M2C_FIELD(var_r4, s32 *, 0x14) = (s32) (temp_r6_3 + ((temp_r0_4 * temp_r10_3) + M2C_FIELD(var_r4, s32 *, 0x14)));
        M2C_FIELD(var_r4, s32 *, 0x18) = (s32) (temp_r6_3 + ((temp_r0_4 * temp_r9_4) + M2C_FIELD(var_r4, s32 *, 0x18)));
        M2C_FIELD(var_r4, s32 *, 0x1C) = (s32) (temp_r6_3 + ((temp_r0_4 * temp_r7_3) + M2C_FIELD(var_r4, s32 *, 0x1C)));
        var_r4 += 0x20;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r4_2 = (unsigned char *)(sp44);
    var_r6 = 0;
    var_ctr_2 = 4;
    do {
        temp_r10_4 = (s32) (sp94)[var_r6 + 1] >> temp_r8_2;
        temp_r11_3 = M2C_FIELD(((u8 *)lbl_80346460 + M2C_FIELD(var_r4_2, u8 *, 0) + ((s32) *var_r5_2 >> temp_r8_2)), u8 *, 0x80);
        var_r5_2 += 0x10;
        M2C_FIELD(var_r30, u8 *, 0) = temp_r11_3;
        temp_r7_4 = (var_r6 + 3) * 4;
        temp_r9_5 = (sp94)[var_r6 + 2];
        var_r6 += 4;
        M2C_FIELD(var_r30, u8 *, 1) = (u8) M2C_FIELD(((u8 *)lbl_80346460 + M2C_FIELD(var_r4_2, u8 *, 1) + temp_r10_4), u8 *, 0x80);
        M2C_FIELD(var_r30, u8 *, 2) = (u8) M2C_FIELD(((u8 *)lbl_80346460 + M2C_FIELD(var_r4_2, u8 *, 2) + (temp_r9_5 >> temp_r8_2)), u8 *, 0x80);
        temp_r9_6 = M2C_FIELD(var_r4_2, u8 *, 3);
        var_r4_2 += 4;
        M2C_FIELD(var_r30, u8 *, 3) = (u8) M2C_FIELD(((u8 *)lbl_80346460 + temp_r9_6 + ((s32) *((u8 *)sp94 + temp_r7_4) >> temp_r8_2)), u8 *, 0x80);
        var_r30 += sp10;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
}

s32 fn_80133420(void *arg0, void *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r6_5;
    s32 var_r3;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r8;
    s32 var_r9;
    s32 temp_r12;
    s32 temp_r12_10;
    s32 temp_r12_11;
    s32 temp_r12_2;
    s32 temp_r12_3;
    s32 temp_r12_4;
    s32 temp_r12_5;
    s32 temp_r12_6;
    s32 temp_r12_7;
    s32 temp_r12_8;
    s32 temp_r12_9;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 var_r10;
    s32 var_r7;
    u32 *temp_r4;
    u32 temp_r0;
    u32 var_r3_2;
    u8 *temp_r10;
    u8 *temp_r11_2;
    u8 *temp_r11_3;
    u8 *temp_r11_4;
    u8 *temp_r11_5;
    u8 *temp_r11_6;
    u8 *temp_r31;
    u8 *temp_r31_2;
    u8 *temp_r31_3;
    u8 *temp_r31_4;
    u8 *temp_r31_5;
    u8 *temp_r31_6;
    u8 *temp_r9;
    u8 *var_r11;
    u8 *temp_r11;
    u8 *temp_r11_7;
    u8 *temp_r9_2;

    temp_r11 = (unsigned char *)(((s32)arg0) + (arg5 * 0x10));
    temp_r10 = M2C_FIELD(temp_r11, u8 **, 0x61DC);
    M2C_FIELD(temp_r11, u8 **, 0x61DC) = (u8 *) (temp_r10 + 1);
    temp_r9 = M2C_FIELD(temp_r11, u8 **, 0x61DC);
    M2C_FIELD(temp_r11, u8 **, 0x61DC) = (u8 *) (temp_r9 + 1);
    temp_r0 = ((*temp_r10 << 8) & 0xFF00) | (*temp_r9 & ~0xFF00);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x6260) != 0) {
        var_r9 = 1 << ((temp_r0 >> 0xBU) & 1);
        var_r6 = arg4 << ((temp_r0 >> 0xCU) & 1);
        var_r11 = (unsigned char *)((temp_r0 & 0x3F) + ((((temp_r0 >> 6U) & 0x1F) * arg4) + arg3));
    } else {
        var_r9 = 1 << ((temp_r0 >> 0xCU) & 1);
        var_r6 = arg4 << ((temp_r0 >> 0xBU) & 1);
        var_r11 = (unsigned char *)(((temp_r0 >> 6U) & 0x1F) + (((temp_r0 & 0x3F) * arg4) + arg3));
    }
    temp_r31 = var_r11 + var_r9;
    var_r7 = ((u8) *var_r11 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 0) = var_r7;
    var_r10 = var_r7;
    temp_r12 = ((u8) *temp_r31 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 1) = temp_r12;
    if (temp_r12 > var_r7) {
        var_r10 = temp_r12;
    } else if (temp_r12 < var_r7) {
        var_r7 = temp_r12;
    }
    temp_r31_2 = temp_r31 + var_r9;
    temp_r12_2 = ((u8) *temp_r31_2 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 2) = temp_r12_2;
    if (temp_r12_2 > var_r10) {
        var_r10 = temp_r12_2;
    } else if (temp_r12_2 < var_r7) {
        var_r7 = temp_r12_2;
    }
    temp_r12_3 = ((u8) *(temp_r31_2 + var_r9) >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 3) = temp_r12_3;
    if (temp_r12_3 > var_r10) {
        var_r10 = temp_r12_3;
    } else if (temp_r12_3 < var_r7) {
        var_r7 = temp_r12_3;
    }
    temp_r11_2 = var_r11 + var_r6;
    temp_r12_4 = ((u8) *temp_r11_2 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 4) = temp_r12_4;
    if (temp_r12_4 > var_r10) {
        var_r10 = temp_r12_4;
    } else if (temp_r12_4 < var_r7) {
        var_r7 = temp_r12_4;
    }
    temp_r31_3 = temp_r11_2 + var_r9;
    temp_r12_5 = ((u8) *temp_r31_3 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 5) = temp_r12_5;
    if (temp_r12_5 > var_r10) {
        var_r10 = temp_r12_5;
    } else if (temp_r12_5 < var_r7) {
        var_r7 = temp_r12_5;
    }
    temp_r31_4 = temp_r31_3 + var_r9;
    temp_r12_6 = ((u8) *temp_r31_4 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 6) = temp_r12_6;
    if (temp_r12_6 > var_r10) {
        var_r10 = temp_r12_6;
    } else if (temp_r12_6 < var_r7) {
        var_r7 = temp_r12_6;
    }
    temp_r12_7 = ((u8) *(temp_r31_4 + var_r9) >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 7) = temp_r12_7;
    if (temp_r12_7 > var_r10) {
        var_r10 = temp_r12_7;
    } else if (temp_r12_7 < var_r7) {
        var_r7 = temp_r12_7;
    }
    temp_r11_3 = temp_r11_2 + var_r6;
    temp_r12_8 = ((u8) *temp_r11_3 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 8) = temp_r12_8;
    if (temp_r12_8 > var_r10) {
        var_r10 = temp_r12_8;
    } else if (temp_r12_8 < var_r7) {
        var_r7 = temp_r12_8;
    }
    temp_r31_5 = temp_r11_3 + var_r9;
    temp_r12_9 = ((u8) *temp_r31_5 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 9) = temp_r12_9;
    if (temp_r12_9 > var_r10) {
        var_r10 = temp_r12_9;
    } else if (temp_r12_9 < var_r7) {
        var_r7 = temp_r12_9;
    }
    temp_r31_6 = temp_r31_5 + var_r9;
    temp_r12_10 = ((u8) *temp_r31_6 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 0xA) = temp_r12_10;
    if (temp_r12_10 > var_r10) {
        var_r10 = temp_r12_10;
    } else if (temp_r12_10 < var_r7) {
        var_r7 = temp_r12_10;
    }
    temp_r12_11 = ((u8) *(temp_r31_6 + var_r9) >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 0xB) = temp_r12_11;
    if (temp_r12_11 > var_r10) {
        var_r10 = temp_r12_11;
    } else if (temp_r12_11 < var_r7) {
        var_r7 = temp_r12_11;
    }
    temp_r11_4 = temp_r11_3 + var_r6;
    temp_r6 = ((u8) *temp_r11_4 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 0xC) = temp_r6;
    if (temp_r6 > var_r10) {
        var_r10 = temp_r6;
    } else if (temp_r6 < var_r7) {
        var_r7 = temp_r6;
    }
    temp_r11_5 = temp_r11_4 + var_r9;
    temp_r6_2 = ((u8) *temp_r11_5 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 0xD) = temp_r6_2;
    if (temp_r6_2 > var_r10) {
        var_r10 = temp_r6_2;
    } else if (temp_r6_2 < var_r7) {
        var_r7 = temp_r6_2;
    }
    temp_r11_6 = temp_r11_5 + var_r9;
    temp_r6_3 = ((u8) *temp_r11_6 >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 0xE) = temp_r6_3;
    if (temp_r6_3 > var_r10) {
        var_r10 = temp_r6_3;
    } else if (temp_r6_3 < var_r7) {
        var_r7 = temp_r6_3;
    }
    temp_r6_4 = ((u8) *(temp_r11_6 + var_r9) >> 4U) & 0xF;
    M2C_FIELD(arg1, s8 *, 0xF) = temp_r6_4;
    if (temp_r6_4 > var_r10) {
        var_r10 = temp_r6_4;
    } else if (temp_r6_4 < var_r7) {
        var_r7 = temp_r6_4;
    }
    temp_r6_5 = arg5 * 0x14;
    temp_r11_7 = M2C_FIELD((((s32)arg0) + temp_r6_5), u8 **, 0x6160);
    temp_r9_2 = (unsigned char *)(((s32)arg0) + (temp_r6_5 + 0x6150));
    var_r8 = M2C_FIELD(temp_r11_7, s32 *, 4);
    while (var_r8 >= 0x100) {
        var_r6_2 = M2C_FIELD(temp_r9_2, s32 *, 0xC);
        if (var_r6_2 < 0) {
            temp_r4 = M2C_FIELD(temp_r9_2, u32 **, 0);
            var_r6_2 = 0x1F;
            M2C_FIELD(temp_r9_2, u32 **, 0) = (u32 *) (temp_r4 + 4);
            var_r3_2 = *temp_r4;
            M2C_FIELD(temp_r9_2, u32 *, 8) = var_r3_2;
        } else {
            var_r3_2 = M2C_FIELD(temp_r9_2, u32 *, 8);
        }
        M2C_FIELD(temp_r9_2, s32 *, 0xC) = (s32) (var_r6_2 - 1);
        var_r8 = *(temp_r11_7 + ((((var_r3_2 >> var_r6_2) << 0xB) & 0x800) + (var_r8 * 4) + 8));
    }
    *arg2 += M2C_FIELD((temp_r11_7 + (var_r8 * 4)), s32 *, 8);
    var_r3 = (*arg2 + ((temp_r0 >> 0xDU) & 3)) * *((u8 *)lbl_80346660 + ((var_r10 - var_r7) * 4));
    if (temp_r0 & 0x8000) {
        var_r3 = -var_r3;
    }
    return var_r3;
}

void fn_8013380C(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 spC;
    s32 sp8;
    s32 *temp_r6_2;
    s32 *temp_r8;
    s32 *temp_r8_2;
    s32 *var_r25;
    s32 temp_r27;
    s32 temp_r29;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r21;
    s32 var_r30;
    s32 var_r31;
    u16 *var_r26;
    u16 temp_r0;
    u16 temp_r4;
    u16 temp_r9;
    u32 temp_r7_2;
    u8 temp_r24;
    u8 *temp_r3;
    u8 *var_r20;
    u8 *var_r19;
    u8 *var_r18;
    s32 temp_r28;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x6260) != 0) {
        var_r30 = ((arg2 >> 1) + M2C_FIELD(arg1, s32 *, 0x18) + (((arg3 >> 1) - 0x10) * M2C_FIELD(arg0, u16 *, 0x28))) - 0x20;
    } else {
        var_r30 = ((arg2 >> 1) + M2C_FIELD(arg1, s32 *, 0x18) + (((arg3 >> 1) - 0x20) * M2C_FIELD(arg0, u16 *, 0x28))) - 0x10;
    }
    var_r20 = arg1;
    var_r19 = arg0;
    var_r18 = arg0;
    var_r21 = 0;
    do {
        var_r26 = (unsigned short *)(var_r19 + 0x10);
        var_r25 = (long *)(var_r19 + 0x18);
        temp_r6 = arg2 >> M2C_FIELD(var_r19, u8 *, 0x30);
        temp_r7 = arg3 >> M2C_FIELD(var_r19, u8 *, 0x31);
        temp_r24 = M2C_FIELD(var_r19, u8 *, 0x34);
        temp_r29 = temp_r6 & 1;
        temp_r28 = temp_r7 & 1;
        var_r31 = 0;
        temp_r27 = (temp_r6 >> 1) + (((temp_r7 >> 1) * M2C_FIELD(var_r19, u16 *, 0x28)) + M2C_FIELD(var_r20, s32 *, 0x18));
        while (var_r31 < (s32) temp_r24) {
            temp_r0 = *var_r26;
            var_r26 += 2;
            temp_r5 = *var_r25;
            var_r25 += 4;
            temp_r7_2 = *(((u8 *)M2C_FIELD(var_r20, s32 *, 8)) + (((temp_r0 * 2) & 0x1FFFE) + 1)) & 0xF;
            temp_r6_2 = (long *)(M2C_FIELD(var_r20, s32 *, 0x14) + temp_r5);
            if (temp_r7_2 == 6) {
                temp_r3 = M2C_FIELD(var_r18, u8 **, 0x61DC);
                temp_r9 = M2C_FIELD(var_r19, u16 *, 0x28);
                temp_r8 = temp_r6_2 + temp_r9;
                *temp_r6_2 = M2C_FIELD(temp_r3, s32 *, 0);
                *temp_r8 = M2C_FIELD(temp_r3, s32 *, 4);
                *temp_r8_2 = M2C_FIELD(temp_r3, s32 *, 8);
                temp_r8_2 = temp_r8;
                temp_r8_2 += temp_r9;
                *(s32 *)((u8 *)temp_r8_2 + temp_r9) = M2C_FIELD(temp_r3, s32 *, 0xC);
                M2C_FIELD(var_r18, u8 **, 0x61DC) = (u8 *) (temp_r3 + 0x10);
            } else if (temp_r7_2 == 0) {
                temp_r4 = M2C_FIELD(var_r19, u16 *, 0x28);
                if (temp_r28 != 0) {
                    if (temp_r29 != 0) {
                        fn_801323B8(temp_r6_2, temp_r4);
                    } else {
                        fn_801322A4(temp_r6_2, temp_r4);
                    }
                } else if (temp_r29 != 0) {
                    fn_80132180(temp_r6_2, temp_r4);
                } else {
                    fn_8013215C(temp_r6_2, temp_r4);
                }
            } else {
                sp8 = temp_r29;
                spC = temp_r28;
                fn_80132A20((void *)(arg0), (void *)(temp_r6_2), (long)(M2C_FIELD(var_r19, u16 *, 0x28)), (long)(var_r30), (unsigned short)(M2C_FIELD(arg0, u16 *, 0x28)), (void *)(var_r21), (void *)(0), (void *)(0), (long)(0), (long)(0), (long)(0));
            }
            var_r31 += 1;
        }
        var_r21 += 1;
        var_r19 += 0x38;
        var_r18 += 0x10;
        var_r20 += 0x34;
    } while (var_r21 < 3);
}

void fn_80133A14(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    s32 *var_r24;
    s32 temp_r27;
    s32 temp_r4;
    s32 var_r22;
    s32 var_r30;
    u16 *var_r25;
    u16 temp_r0;
    u16 temp_r26;
    u16 temp_r31;
    u32 temp_r7;
    unsigned int temp_r23;
    unsigned int temp_r6;
    int var_r0;
    u8 var_r7;
    u32 var_r8;
    u32 var_r9;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r4_2;
    u8 *temp_r7_2;
    u8 *var_r28;
    u8 *var_r29;

    var_r29 = arg1;
    var_r30 = 0;
    var_r28 = arg0;
    do {
        temp_r27 = M2C_FIELD(var_r29, s32 *, 8);
        var_r25 = (unsigned short *)(var_r28 + 0x10);
        temp_r26 = M2C_FIELD(var_r28, u16 *, 0xC);
        var_r24 = (long *)(var_r28 + 0x18);
        temp_r23 = M2C_FIELD(var_r28, u8 *, 0x34);
        var_r22 = 0;
        temp_r31 = M2C_FIELD(var_r28, u16 *, 0x28);
        while (1) {
            if (var_r22 < (s32) temp_r23) {
                temp_r0 = *var_r25;
                var_r25 += 2;
                temp_r4 = *var_r24;
                var_r24 += 4;
                temp_r3 = (unsigned char *)(temp_r27 + ((temp_r0 * 2) & 0x1FFFE));
                temp_r4_2 = (unsigned char *)(M2C_FIELD(var_r29, s32 *, 0x14) + temp_r4);
                temp_r6 = M2C_FIELD(temp_r3, u8 *, 0);
                temp_r7 = M2C_FIELD(temp_r3, u8 *, 1) & 0xF;
                if (temp_r7 == 0) {
                    temp_r7_2 = (unsigned char *)(temp_r27 + ((temp_r0 - temp_r26) * 2));
                    if (M2C_FIELD(temp_r7_2, u8 *, 1) & 0x77) {
                        var_r7 = temp_r6;
                    } else {
                        var_r7 = M2C_FIELD(temp_r7_2, u8 *, 0);
                    }
                    if (M2C_FIELD(temp_r3, u8 *, -1) & 0x77) {
                        var_r8 = temp_r6;
                    } else {
                        var_r8 = M2C_FIELD(temp_r3, u8 *, -2);
                    }
                    if (M2C_FIELD(temp_r3, u8 *, 3) & 0x77) {
                        var_r9 = temp_r6;
                    } else {
                        var_r9 = M2C_FIELD(temp_r3, u8 *, 2);
                    }
                    if (M2C_FIELD((temp_r3_2 = (unsigned char *)(temp_r27 + ((temp_r0 + temp_r26) * 2))), u8 *, 1) & 0x77) {
                        var_r0 = temp_r6;
                    } else {
                        var_r0 = M2C_FIELD(temp_r3_2, u8 *, 0);
                    }
                    fn_80131310(temp_r4_2, temp_r31, temp_r6, (u16)var_r7, var_r0, var_r8, var_r9);
                } else if (temp_r7 == 8) {
                    M2C_FIELD(temp_r4_2, u8 *, 3) = temp_r6;
                    temp_r3_3 = temp_r4_2 + temp_r31;
                    M2C_FIELD(temp_r4_2, u8 *, 2) = temp_r6;
                    M2C_FIELD(temp_r4_2, u8 *, 1) = temp_r6;
                    M2C_FIELD(temp_r4_2, u8 *, 0) = temp_r6;
                    M2C_FIELD(temp_r3_3, u8 *, 3) = temp_r6;
                    M2C_FIELD(temp_r3_3, u8 *, 2) = temp_r6;
                    M2C_FIELD(temp_r3_3, u8 *, 1) = temp_r6;
                    M2C_FIELD(temp_r3_3, u8 *, 0) = temp_r6;
                    temp_r3_4 = temp_r3_3 + temp_r31;
                    M2C_FIELD(temp_r3_4, u8 *, 3) = temp_r6;
                    M2C_FIELD(temp_r3_4, u8 *, 2) = temp_r6;
                    M2C_FIELD(temp_r3_4, u8 *, 1) = temp_r6;
                    M2C_FIELD(temp_r3_4, u8 *, 0) = temp_r6;
                    temp_r3_5 = temp_r3_4 + temp_r31;
                    M2C_FIELD(temp_r3_5, u8 *, 3) = temp_r6;
                    M2C_FIELD(temp_r3_5, u8 *, 2) = temp_r6;
                    M2C_FIELD(temp_r3_5, u8 *, 1) = temp_r6;
                    M2C_FIELD(temp_r3_5, u8 *, 0) = temp_r6;
                } else {
                    fn_801314C0(arg0, temp_r31, var_r30);
                }
                var_r22 += 1;
                continue;
            }
            break;
        }
        var_r30 += 1;
        var_r28 += 0x38;
        var_r29 += 0x34;
    } while (var_r30 < 3);
}

void fn_80133BC4(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    s32 saved_reg_r28;
    s32 saved_reg_r27;
    s32 saved_reg_r26;
    s32 saved_reg_r25;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r7;
    s32 temp_r9_2;
    s32 var_r19;
    s32 var_r22;
    s32 var_r23;
    s32 var_r24;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    s32 var_r28;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;
    s32 var_r4_9;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r6;
    u16 *var_r4_8;
    u16 temp_r0_5;
    u32 *temp_r21;
    u32 *temp_r3;
    u32 *temp_r3_2;
    u32 *temp_r3_3;
    u32 *temp_r3_4;
    u32 *temp_r3_5;
    u32 *temp_r3_6;
    u32 *temp_r3_7;
    u32 *temp_r3_8;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r0_5;
    u32 var_r0_6;
    u32 var_r0_7;
    u32 var_r20;
    u32 var_r3;
    u8 temp_r0_4;
    u8 var_ctr;
    u8 *temp_r31;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r9;
    u8 *var_r10;
    u8 *var_r11;
    u8 *var_r12;

    var_r25 = saved_reg_r25;
    var_r26 = saved_reg_r26;
    var_r27 = saved_reg_r27;
    var_r28 = saved_reg_r28;
    temp_r31 = M2C_FIELD(arg0, u8 **, 0);
    if ((u32 *) M2C_FIELD(temp_r31, u32 **, 0x6234) != NULL) {
        var_r4 = M2C_FIELD(temp_r31, s32 *, 0x6240);
        if (var_r4 < 0) {
            temp_r3 = M2C_FIELD(temp_r31, u32 **, 0x6234);
            var_r4 = 0x1F;
            M2C_FIELD(temp_r31, u32 **, 0x6234) = (u32 *) (temp_r3 + 4);
            var_r0 = *temp_r3;
            M2C_FIELD(temp_r31, u32 *, 0x623C) = var_r0;
        } else {
            var_r0 = M2C_FIELD(temp_r31, u32 *, 0x623C);
        }
        M2C_FIELD(temp_r31, s32 *, 0x6240) = (s32) (var_r4 - 1);
        var_r27 = (var_r0 >> var_r4) & 1;
        var_r26 = 0;
        do {
            temp_r6 = M2C_FIELD(temp_r31, u8 **, 0x6244);
            var_r5 = M2C_FIELD(temp_r6, s32 *, 4);
            while (var_r5 >= 0x100) {
                var_r4_2 = M2C_FIELD(temp_r31, s32 *, 0x6240);
                if (var_r4_2 < 0) {
                    temp_r3_2 = M2C_FIELD(temp_r31, u32 **, 0x6234);
                    var_r4_2 = 0x1F;
                    M2C_FIELD(temp_r31, u32 **, 0x6234) = (u32 *) (temp_r3_2 + 4);
                    var_r0_2 = *temp_r3_2;
                    M2C_FIELD(temp_r31, u32 *, 0x623C) = var_r0_2;
                } else {
                    var_r0_2 = M2C_FIELD(temp_r31, u32 *, 0x623C);
                }
                M2C_FIELD(temp_r31, s32 *, 0x6240) = (s32) (var_r4_2 - 1);
                var_r5 = *(temp_r6 + ((((var_r0_2 >> var_r4_2) << 0xB) & 0x800) + (var_r5 * 4) + 8));
            }
            temp_r0 = *(s32 *)((u8 *)temp_r6 + ((var_r5 * 4) + 8));
            var_r26 += temp_r0;
        } while (temp_r0 >= 0xFF);
    }
    if ((u32 *) M2C_FIELD(temp_r31, u32 **, 0x6248) != NULL) {
        var_r4_3 = M2C_FIELD(temp_r31, s32 *, 0x6254);
        if (var_r4_3 < 0) {
            temp_r3_3 = M2C_FIELD(temp_r31, u32 **, 0x6248);
            var_r4_3 = 0x1F;
            M2C_FIELD(temp_r31, u32 **, 0x6248) = (u32 *) (temp_r3_3 + 4);
            var_r3 = *temp_r3_3;
            M2C_FIELD(temp_r31, u32 *, 0x6250) = var_r3;
        } else {
            var_r3 = M2C_FIELD(temp_r31, u32 *, 0x6250);
        }
        M2C_FIELD(temp_r31, s32 *, 0x6254) = (s32) (var_r4_3 - 1);
        var_r4_4 = M2C_FIELD(temp_r31, s32 *, 0x6254);
        if (var_r4_4 < 0) {
            temp_r3_4 = M2C_FIELD(temp_r31, u32 **, 0x6248);
            var_r4_4 = 0x1F;
            M2C_FIELD(temp_r31, u32 **, 0x6248) = (u32 *) (temp_r3_4 + 4);
            var_r0_3 = *temp_r3_4;
            M2C_FIELD(temp_r31, u32 *, 0x6250) = var_r0_3;
        } else {
            var_r0_3 = M2C_FIELD(temp_r31, u32 *, 0x6250);
        }
        M2C_FIELD(temp_r31, s32 *, 0x6254) = (s32) (var_r4_4 - 1);
        var_r28 = (((var_r3 >> var_r4_3) * 2) & 2) | ((var_r0_3 >> var_r4_4) & 1);
        var_r25 = 0;
        do {
            temp_r6_2 = M2C_FIELD(temp_r31, u8 **, 0x6258);
            var_r5_2 = M2C_FIELD(temp_r6_2, s32 *, 4);
            while (var_r5_2 >= 0x100) {
                var_r4_5 = M2C_FIELD(temp_r31, s32 *, 0x6254);
                if (var_r4_5 < 0) {
                    temp_r3_5 = M2C_FIELD(temp_r31, u32 **, 0x6248);
                    var_r4_5 = 0x1F;
                    M2C_FIELD(temp_r31, u32 **, 0x6248) = (u32 *) (temp_r3_5 + 4);
                    var_r0_4 = *temp_r3_5;
                    M2C_FIELD(temp_r31, u32 *, 0x6250) = var_r0_4;
                } else {
                    var_r0_4 = M2C_FIELD(temp_r31, u32 *, 0x6250);
                }
                M2C_FIELD(temp_r31, s32 *, 0x6254) = (s32) (var_r4_5 - 1);
                var_r5_2 = *(temp_r6_2 + ((((var_r0_4 >> var_r4_5) << 0xB) & 0x800) + (var_r5_2 * 4) + 8));
            }
            temp_r0_2 = *(temp_r6_2 + ((var_r5_2 * 4) + 8));
            var_r25 += temp_r0_2;
        } while (temp_r0_2 >= 0xFF);
    }
    var_r23 = 0;
    while (var_r23 < (s32) M2C_FIELD(arg0, u16 *, 6)) {
        var_r24 = 0;
        M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
        M2C_FIELD(arg1, s32 *, 0x7C) = (s32) M2C_FIELD(arg1, s32 *, 0x78);
        while (var_r24 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
            if (var_r25 == 0) {
                var_r4_6 = M2C_FIELD(temp_r31, s32 *, 0x6254);
                if (var_r4_6 < 0) {
                    temp_r3_6 = M2C_FIELD(temp_r31, u32 **, 0x6248);
                    var_r4_6 = 0x1F;
                    M2C_FIELD(temp_r31, u32 **, 0x6248) = (u32 *) (temp_r3_6 + 4);
                    var_r0_5 = *temp_r3_6;
                    M2C_FIELD(temp_r31, u32 *, 0x6250) = var_r0_5;
                } else {
                    var_r0_5 = M2C_FIELD(temp_r31, u32 *, 0x6250);
                }
                M2C_FIELD(temp_r31, s32 *, 0x6254) = (s32) (var_r4_6 - 1);
                var_r25 = 0;
                var_r28 = *((u8 *)lbl_801DAB88 + (((var_r0_5 >> var_r4_6) & 1) * 0xC) + (var_r28 * 4));
                do {
                    temp_r6_3 = M2C_FIELD(temp_r31, u8 **, 0x6258);
                    var_r5_3 = M2C_FIELD(temp_r6_3, s32 *, 4);
                    while (var_r5_3 >= 0x100) {
                        var_r4_7 = M2C_FIELD(temp_r31, s32 *, 0x6254);
                        if (var_r4_7 < 0) {
                            temp_r3_7 = M2C_FIELD(temp_r31, u32 **, 0x6248);
                            var_r4_7 = 0x1F;
                            M2C_FIELD(temp_r31, u32 **, 0x6248) = (u32 *) (temp_r3_7 + 4);
                            var_r0_6 = *temp_r3_7;
                            M2C_FIELD(temp_r31, u32 *, 0x6250) = var_r0_6;
                        } else {
                            var_r0_6 = M2C_FIELD(temp_r31, u32 *, 0x6250);
                        }
                        M2C_FIELD(temp_r31, s32 *, 0x6254) = (s32) (var_r4_7 - 1);
                        var_r5_3 = *(temp_r6_3 + ((((var_r0_6 >> var_r4_7) << 0xB) & 0x800) + (var_r5_3 * 4) + 8));
                    }
                    temp_r0_3 = *(temp_r6_3 + ((var_r5_3 * 4) + 8));
                    var_r25 += temp_r0_3;
                } while (temp_r0_3 >= 0xFF);
            }
            var_r25 -= 1;
            if (var_r28 == 0) {
                var_r10 = arg1;
                var_r11 = temp_r31;
                var_r12 = temp_r31;
                var_r5_4 = 0;
                do {
                    temp_r0_4 = M2C_FIELD(var_r11, u8 *, 0x34);
                    var_r4_8 = (unsigned short *)(var_r11 + 0x10);
                    var_ctr = temp_r0_4;
                    if ((s32) temp_r0_4 > 0) {
                        do {
                            temp_r0_5 = *var_r4_8;
                            var_r6 = 0;
                            var_r4_8 += 2;
                            while (1) {
                                temp_r9 = M2C_FIELD(var_r12, u8 **, 0x60E8);
                                var_r22 = M2C_FIELD(temp_r9, s32 *, 4);
                                while (var_r22 >= 0x100) {
                                    var_r19 = M2C_FIELD(var_r12, s32 *, 0x60E4);
                                    if (var_r19 < 0) {
                                        temp_r21 = M2C_FIELD(var_r12, u32 **, 0x60D8);
                                        var_r19 = 0x1F;
                                        M2C_FIELD(var_r12, u32 **, 0x60D8) = (u32 *) (temp_r21 + 4);
                                        var_r20 = *temp_r21;
                                        M2C_FIELD(var_r12, u32 *, 0x60E0) = var_r20;
                                    } else {
                                        var_r20 = M2C_FIELD(var_r12, u32 *, 0x60E0);
                                    }
                                    M2C_FIELD(var_r12, s32 *, 0x60E4) = (s32) (var_r19 - 1);
                                    var_r22 = *(temp_r9 + ((((var_r20 >> var_r19) << 0xB) & 0x800) + (var_r22 * 4) + 8));
                                }
                                temp_r9_2 = *(temp_r9 + ((var_r22 * 4) + 8));
                                var_r6 += temp_r9_2;
                                if ((s32) M2C_FIELD(temp_r31, s32 *, 0x8194) >= temp_r9_2) {
                                    continue;
                                }
                                if (temp_r9_2 >= (s32) M2C_FIELD(temp_r31, s32 *, 0x8190)) {
                                    continue;
                                }
                                break;
                            }
                            temp_r7 = M2C_FIELD(var_r10, s32 *, 4) + var_r6;
                            M2C_FIELD(var_r10, s32 *, 4) = temp_r7;
                            *(((u8 *)M2C_FIELD(var_r10, s32 *, 8)) + (temp_r0_5 * 2)) = (s8) temp_r7;
                            var_ctr -= 1;
                        } while (var_ctr != 0);
                    }
                    var_r5_4 += 1;
                    var_r11 += 0x38;
                    var_r12 += 0x14;
                    var_r10 += 0x34;
                } while (var_r5_4 < 3);
                fn_8013262C(temp_r31, arg1, 0, var_r28);
            } else {
                M2C_FIELD(arg1, s32 *, 4) = 0x7F;
                M2C_FIELD(arg1, s32 *, 0x38) = 0x7F;
                M2C_FIELD(arg1, s32 *, 0x6C) = 0x7F;
                if (var_r26 == 0) {
                    var_r27 ^= 1;
                    var_r26 = 0;
                    do {
                        temp_r6_4 = M2C_FIELD(temp_r31, u8 **, 0x6244);
                        var_r5_5 = M2C_FIELD(temp_r6_4, s32 *, 4);
                        while (var_r5_5 >= 0x100) {
                            var_r4_9 = M2C_FIELD(temp_r31, s32 *, 0x6240);
                            if (var_r4_9 < 0) {
                                temp_r3_8 = M2C_FIELD(temp_r31, u32 **, 0x6234);
                                var_r4_9 = 0x1F;
                                M2C_FIELD(temp_r31, u32 **, 0x6234) = (u32 *) (temp_r3_8 + 4);
                                var_r0_7 = *temp_r3_8;
                                M2C_FIELD(temp_r31, u32 *, 0x623C) = var_r0_7;
                            } else {
                                var_r0_7 = M2C_FIELD(temp_r31, u32 *, 0x623C);
                            }
                            M2C_FIELD(temp_r31, s32 *, 0x6240) = (s32) (var_r4_9 - 1);
                            var_r5_5 = *(temp_r6_4 + ((((var_r0_7 >> var_r4_9) << 0xB) & 0x800) + (var_r5_5 * 4) + 8));
                        }
                        temp_r0_6 = *(temp_r6_4 + ((var_r5_5 * 4) + 8));
                        var_r26 += temp_r0_6;
                    } while (temp_r0_6 >= 0xFF);
                }
                var_r26 -= 1;
                fn_8013262C(temp_r31, arg1, var_r27, var_r28);
            }
            var_r24 += 8;
            M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, u16 *, 0x24));
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + (M2C_FIELD(arg1, s32 *, 0x2C) * 2));
            M2C_FIELD(arg1, s32 *, 0x48) = (s32) (M2C_FIELD(arg1, s32 *, 0x48) + M2C_FIELD(arg1, u16 *, 0x58));
            M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1, s32 *, 0x3C) + (M2C_FIELD(arg1, s32 *, 0x60) * 2));
            M2C_FIELD(arg1, s32 *, 0x7C) = (s32) (M2C_FIELD(arg1, s32 *, 0x7C) + M2C_FIELD(arg1, u16 *, 0x8C));
            M2C_FIELD(arg1, s32 *, 0x70) = (s32) (M2C_FIELD(arg1, s32 *, 0x70) + (M2C_FIELD(arg1, s32 *, 0x94) * 2));
        }
        var_r23 += 8;
        M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + M2C_FIELD(arg1, s32 *, 0x28));
        temp_r0_7 = M2C_FIELD(arg1, s32 *, 0xC) + (M2C_FIELD(arg1, s32 *, 0x30) * 2);
        M2C_FIELD(arg1, s32 *, 0xC) = temp_r0_7;
        M2C_FIELD(arg1, s32 *, 8) = temp_r0_7;
        M2C_FIELD(arg1, s32 *, 0x44) = (s32) (M2C_FIELD(arg1, s32 *, 0x44) + M2C_FIELD(arg1, s32 *, 0x5C));
        temp_r0_8 = M2C_FIELD(arg1, s32 *, 0x40) + (M2C_FIELD(arg1, s32 *, 0x64) * 2);
        M2C_FIELD(arg1, s32 *, 0x40) = temp_r0_8;
        M2C_FIELD(arg1, s32 *, 0x3C) = temp_r0_8;
        M2C_FIELD(arg1, s32 *, 0x78) = (s32) (M2C_FIELD(arg1, s32 *, 0x78) + M2C_FIELD(arg1, s32 *, 0x90));
        temp_r0_9 = M2C_FIELD(arg1, s32 *, 0x74) + (M2C_FIELD(arg1, s32 *, 0x98) * 2);
        M2C_FIELD(arg1, s32 *, 0x74) = temp_r0_9;
        M2C_FIELD(arg1, s32 *, 0x70) = temp_r0_9;
    }
}

void fn_8013418C(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) { } /* draft: stub */

void fn_80134630(void) {
    fn_8012FFBC();
}

void fn_80134650(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 9) = (u8) M2C_FIELD(arg1, u8 *, 5);
}

s32 fn_80134674(void *arg0) {
    u32 var_r4;
    u32 temp_r5;
    u32 temp_r6;
    u32 var_r3;

    temp_r5 = (u16) M2C_FIELD(arg0, u16 *, 4) >> 2U;
    var_r4 = temp_r5;
    if ((u8) M2C_FIELD(arg0, u8 *, 8) == 2) {
        var_r4 = (u32) ((s32) temp_r5 >> 1);
    }
    temp_r6 = (u16) M2C_FIELD(arg0, u16 *, 6) >> 2U;
    var_r3 = temp_r6;
    var_r3 = !((u8) M2C_FIELD(arg0, u8 *, 9) == 2) ? var_r3 : (u32) ((s32) temp_r6 >> 1);
    return ((((temp_r5 + 2) * (temp_r6 + 2)) + ((var_r4 + 2) * (var_r3 + 2) * 2)) * 2) + 0x81A0;
}
