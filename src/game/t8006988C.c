/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void PMini_UpdateIRQ();
extern s32 lbl_803505F8;
extern M2C_UNK fn_80063C7C;
M2C_UNK fn_80068678();
extern M2C_UNK lbl_801CDA60;
M2C_UNK fn_80048E94(void *, s32);
M2C_UNK memmove();
extern M2C_UNK lbl_801CC230;
extern M2C_UNK lbl_801CCE40;
M2C_UNK fn_80038FE8();
M2C_UNK fn_800706B0();
void *__nw__FUl(M2C_UNK);
M2C_UNK ReadBmp(s32);
u32 HeapAllocOrPanic(M2C_UNK);
M2C_UNK fn_80068B20();
M2C_UNK OSCreateThread(M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK OSResumeThread(M2C_UNK *);
extern M2C_UNK fn_80069508;
extern M2C_UNK lbl_80223794;
extern M2C_UNK lbl_802C2388;
extern M2C_UNK lbl_802C2CA8;
extern u32 lbl_80350600;
extern u32 lbl_80350604;
extern s8 lbl_8035060D;
extern s32 lbl_80350610;
extern void *lbl_80350640;
extern s32 lbl_80350648;
extern u32 lbl_8035064C;
M2C_UNK fn_80038764();
M2C_UNK fn_80038F80();
M2C_UNK fn_8006B72C(void *, M2C_UNK *, M2C_UNK, void *);
M2C_UNK fn_8006BCA4(void *);
M2C_UNK fn_800704E4();
extern M2C_UNK fn_80068630;
extern M2C_UNK lbl_801CDA40;
extern M2C_UNK lbl_80223828;
extern M2C_UNK lbl_80223864;
extern M2C_UNK lbl_802238A0;
extern M2C_UNK lbl_80223918;
extern M2C_UNK lbl_80223944;
extern M2C_UNK lbl_80223970;
extern M2C_UNK lbl_8022399C;
extern M2C_UNK lbl_802239C8;
extern M2C_UNK lbl_802239F4;
extern M2C_UNK lbl_80223A20;
extern M2C_UNK lbl_80223A60;
extern M2C_UNK lbl_80223A80;

void fn_8006988C(void *arg0, s32 arg1);
void fn_80069BE8(void *arg0, s32 arg1);
void fn_80069ECC(void *arg0, s32 arg1, M2C_UNK arg_sp0);
void fn_8006A0B0();
void fn_8006A2BC();
s32 fn_8006A550(void *arg0);
void fn_8006A958();
void fn_8006A9A0();
void fn_8006AB80(void *arg0);
void fn_8006ABE4(void *arg0);
void fn_8006AC30(void *arg0, s32 arg1);
void fn_8006AD64(void *arg0, M2C_UNK arg_sp0);
void fn_8006B084(s32 arg0, s32 arg1);
void *fn_8006B258(void *arg0);

void fn_8006988C(void *arg0, s32 arg1) {
    u8 temp_r3;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r4_5;
    u8 temp_r4_7;
    u8 temp_r4_9;
    u8 temp_r5;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r4_6;
    u8 *temp_r4_8;
    u8 *temp_r8;

    M2C_FIELD(arg0, s32 *, 0x86818) = (s32) (M2C_FIELD(arg0, s32 *, 0x86818) + arg1);
loop_16:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x86818) >= 0x1E8480) {
        M2C_FIELD(arg0, s32 *, 0x86818) = (s32) (M2C_FIELD(arg0, s32 *, 0x86818) + 0xFFE17B80);
        temp_r3 = M2C_FIELD(arg0, u8 *, 0x86814);
        if (temp_r3 & 1) {
            if (temp_r3 & 4) {
                M2C_FIELD(arg0, u8 *, 0x86814) = (u8) (temp_r3 & 0xFE);
            }
            M2C_FIELD(arg0, u8 *, 0x86815) = (u8) (M2C_FIELD(arg0, u8 *, 0x86815) + 1);
            if (!(M2C_FIELD(arg0, u8 *, 0x86815) & 7)) {
                temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x8680C);
                temp_r4 = M2C_FIELD(temp_r3_2, u8 *, 0x37);
                if (!(temp_r4 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x37) = (u8) (temp_r4 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 0xB);
                }
                if (!(M2C_FIELD(arg0, u8 *, 0x86815) & 0x1F)) {
                    temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x8680C);
                    temp_r4_2 = M2C_FIELD(temp_r3_3, u8 *, 0x38);
                    if (!(temp_r4_2 & 8)) {
                        M2C_FIELD(temp_r3_3, u8 *, 0x38) = (u8) (temp_r4_2 | 8);
                        PMini_UpdateIRQ(temp_r3_3, 0xC);
                    }
                    if (!(M2C_FIELD(arg0, u8 *, 0x86815) & 0x7F)) {
                        temp_r3_4 = M2C_FIELD(arg0, u8 **, 0x8680C);
                        temp_r4_3 = M2C_FIELD(temp_r3_4, u8 *, 0x39);
                        if (!(temp_r4_3 & 8)) {
                            M2C_FIELD(temp_r3_4, u8 *, 0x39) = (u8) (temp_r4_3 | 8);
                            PMini_UpdateIRQ(temp_r3_4, 0xD);
                        }
                        if ((u8) M2C_FIELD(arg0, u8 *, 0x86815) == 0) {
                            temp_r3_5 = M2C_FIELD(arg0, u8 **, 0x8680C);
                            temp_r4_4 = M2C_FIELD(temp_r3_5, u8 *, 0x3A);
                            if (!(temp_r4_4 & 8)) {
                                M2C_FIELD(temp_r3_5, u8 *, 0x3A) = (u8) (temp_r4_4 | 8);
                                PMini_UpdateIRQ(temp_r3_5, 0xE);
                            }
                        }
                    }
                }
            }
        }
        goto loop_16;
    }
    M2C_FIELD(arg0, s32 *, 0x86828) = (s32) (M2C_FIELD(arg0, s32 *, 0x86828) + arg1);
loop_22:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x86828) >= 0x07A12000) {
        M2C_FIELD(arg0, s32 *, 0x86828) = (s32) (M2C_FIELD(arg0, s32 *, 0x86828) + 0xF85EE000);
        M2C_FIELD(arg0, u8 *, 0x86824) = (u8) (M2C_FIELD(arg0, u8 *, 0x86824) ^ 4);
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x86824);
        if ((temp_r5 & 1) && (((temp_r5 * 2) ^ temp_r5) & 8)) {
            M2C_FIELD(arg0, u8 *, 0x86824) = (u8) (temp_r5 + 8);
            temp_r4_5 = M2C_FIELD(arg0, u8 *, 0x86824);
            if (temp_r4_5 >= 0x20U) {
                M2C_FIELD(arg0, u8 *, 0x86824) = (u8) (temp_r4_5 - 0x20);
                M2C_FIELD(arg0, s32 *, 0x8682C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8682C) + 1);
            }
        }
        goto loop_22;
    }
    fn_80069ECC((void *)(((s32)arg0) + 0x86830), (long)(arg1), (long)(0));
    fn_80069BE8((void *)(((s32)arg0) + 0x868EC), arg1);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x88C80) != 0) && ((s32) lbl_803505F8 > 0)) {
        M2C_FIELD(arg0, s32 *, 0x88C84) = (s32) (M2C_FIELD(arg0, s32 *, 0x88C84) + arg1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x88C84) >= (s32) lbl_803505F8) {
            M2C_FIELD(arg0, s32 *, 0x88C84) = (s32) (M2C_FIELD(arg0, s32 *, 0x88C84) % lbl_803505F8);
            temp_r4_6 = M2C_FIELD(arg0, u8 **, 0x88C6C);
            if (temp_r4_6 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x88C74) = (s32) (M2C_FIELD(temp_r4_6, s32 *, 0) % 512000000);
                M2C_FIELD(arg0, s32 *, 0x88C78) = (s32) (M2C_FIELD(temp_r4_6, s32 *, 4) + (M2C_FIELD(temp_r4_6, s32 *, 0) / 512000000));
                temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x88C6C);
                temp_r4_7 = M2C_FIELD(temp_r3_6, u8 *, 0x3B);
                if (!(temp_r4_7 & 8)) {
                    M2C_FIELD(temp_r3_6, u8 *, 0x3B) = (u8) (temp_r4_7 | 8);
                    PMini_UpdateIRQ(temp_r3_6, 0xF);
                }
            }
            temp_r8 = M2C_FIELD(arg0, u8 **, 0x88C7C);
            if (temp_r8 != NULL) {
                temp_r4_8 = M2C_FIELD(temp_r8, u8 **, 0);
                if ((temp_r4_8 != NULL) && (M2C_FIELD(temp_r4_8, s32 *, 8) & 0x800) && (temp_r4_8 != NULL)) {
                    M2C_FIELD(temp_r8, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_8, s32 *, 0) % 512000000);
                    M2C_FIELD(temp_r8, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4_8, s32 *, 4) + (M2C_FIELD(temp_r4_8, s32 *, 0) / 512000000));
                    temp_r3_7 = M2C_FIELD(temp_r8, u8 **, 0);
                    temp_r4_9 = M2C_FIELD(temp_r3_7, u8 *, 0x3B);
                    if (!(temp_r4_9 & 8)) {
                        M2C_FIELD(temp_r3_7, u8 *, 0x3B) = (u8) (temp_r4_9 | 8);
                        PMini_UpdateIRQ(temp_r3_7, 0xF);
                    }
                }
            }
        }
    }
}

void fn_80069BE8(void *arg0, s32 arg1) {
    u8 var_ctr;
    s8 temp_r0_2;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r4;
    s32 temp_r4_5;
    s32 temp_r8;
    s32 temp_r8_2;
    void *temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r4_4;
    u32 temp_r6;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r5;
    void *temp_r3_3;
    s32 temp_r0;
    s32 var_r0_2;
    s32 var_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 9);
    if (temp_r3 & 0x40) {
        M2C_FIELD(arg0, u8 *, 9) = (u8) (temp_r3 & 0xFFFFFFBF);
        return;
    }
    if (temp_r3 & 1) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x18) + arg1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r0 >= temp_r4) {
            M2C_FIELD(arg0, u8 *, 0x20) = (u8) (M2C_FIELD(arg0, u8 *, 0x20) + ((s32) M2C_FIELD(arg0, s32 *, 0x18) / temp_r4));
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) % M2C_FIELD(arg0, s32 *, 0x1C));
            if ((u8) M2C_FIELD(arg0, u8 *, 0x20) >= 0x41U) {
                var_r4 = 0x1E848;
                M2C_FIELD(arg0, u8 *, 0x21) = (u8) (M2C_FIELD(arg0, u8 *, 0x21) + (M2C_FIELD(arg0, u8 *, 0x20) / 65));
                M2C_FIELD(arg0, u8 *, 0x20) = (u8) (M2C_FIELD(arg0, u8 *, 0x20) % 65);
                var_r4 = !(M2C_FIELD(arg0, u8 *, 9) & 0x10) ? var_r4 : 0x1AB59;
                M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
            }
            temp_r4_2 = M2C_FIELD(arg0, u8 *, 0x21);
            temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x22);
            if (temp_r4_2 >= temp_r3_2) {
                if (temp_r4_2 > temp_r3_2) {
                    M2C_FIELD(arg0, u8 *, 0x21) = (u8) (M2C_FIELD(arg0, u8 *, 0x21) % (temp_r3_2 + 1));
                    if (!(M2C_FIELD(arg0, u8 *, 8) & 8)) {
                        temp_r3_3 = M2C_FIELD(arg0, void **, 0);
                        temp_r4_3 = M2C_FIELD(temp_r3_3, u8 *, 0x30);
                        if (!(temp_r4_3 & 8)) {
                            M2C_FIELD(temp_r3_3, u8 *, 0x30) = (u8) (temp_r4_3 | 8);
                            PMini_UpdateIRQ(4);
                        }
                    }
                }
                if (M2C_FIELD(arg0, u8 *, 9) & 0x10) {
                    temp_r5 = M2C_FIELD(arg0, u8 *, 8);
                    if (temp_r5 & 8) {
                        var_r0 = 0x17;
                        var_r0 = !(!(temp_r5 & 6)) ? var_r0 : 0x38;
                        if ((s32) M2C_FIELD(arg0, u8 *, 0x20) >= var_r0) {
                            var_r0_2 = 0;
                            var_r3 = 0;
                            if (temp_r5 & 4) {
                                temp_r6 = M2C_FIELD(arg0, u32 *, 0x28);
                                if (temp_r6 > -0x2000U) {
                                    if (temp_r6 < 0x2000U) {
                                        temp_r0_2 = temp_r6 + 0x2000;
                                        if (temp_r0_2 > 0) {
                                            var_r3 = temp_r0_2;
                                        }
                                        var_r0_2 = 0;
                                    } else if (temp_r6 < 0x2100U) {
                                        temp_r3_4 = temp_r6 - 0x2000;
                                        if (temp_r3_4 < 0) {
                                            var_r0_2 = temp_r3_4;
                                        }
                                        var_r3 = 0x100 - var_r0_2;
                                    }
                                }
                            }
                            if (temp_r5 & 2) {
                                temp_r4_4 = M2C_FIELD(arg0, u32 *, 0x24);
                                if (temp_r4_4 > 0x1800U) {
                                    if (temp_r4_4 < 0x2000U) {
                                        temp_r4_5 = temp_r4_4 - 0x1800;
                                        if (temp_r4_5 > (s32) (var_r0_2 + var_r3)) {
                                            var_r3 = temp_r4_5;
                                        }
                                        var_r0_2 = 0;
                                    } else if (temp_r4_4 < 0x2100U) {
                                        temp_r3_5 = temp_r4_4 - 0x2000;
                                        if (temp_r3_5 < var_r0_2) {
                                            var_r0_2 = temp_r3_5;
                                        }
                                        var_r3 = 0x100 - var_r0_2;
                                    }
                                }
                            }
                            temp_r7 = M2C_FIELD(arg0, void **, 0);
                            var_r5 = 0;
                            var_r6 = 0;
                            temp_r8 = M2C_FIELD(temp_r7, s32 *, 0x54);
                            var_ctr = temp_r8;
                            if (temp_r8 > 0) {
loop_39:
                                if (0 /* draft: did not compile */) {

                                } else {
                                    var_r6 += 0x14;
                                    var_r5 += 1;
                                    var_ctr -= 1;
                                    if (var_ctr == 0) {
                                        goto block_42;
                                    }
                                    goto loop_39;
                                }
                            } else {
block_42:
                                var_r5 = -1;
                            }
                            if (var_r5 < 0) {
                                if ((s32) M2C_FIELD(temp_r7, s32 *, 0x50) <= temp_r8) {
                                    M2C_FIELD(temp_r7, s32 *, 0x50) = (s32) (temp_r8 + 1);
                                }
                                var_r5 = M2C_FIELD(temp_r7, s32 *, 0x54);
                                M2C_FIELD(temp_r7, s32 *, 0x54) = (s32) (var_r5 + 1);
                            }
                            temp_r8_2 = var_r5 * 0x14;
                            /* draft: did not compile: *(M2C_FIELD(temp_r7, s32 *, 0x4C) + temp_r8_2) = arg0; */
                            M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0x4C) + temp_r8_2), s32 *, 4) = 0;
                            M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0x4C) + temp_r8_2), M2C_UNK **, 0x10) = &fn_80063C7C;
                            M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0x4C) + temp_r8_2), s32 *, 8) = var_r0_2;
                            M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0x4C) + temp_r8_2), s32 *, 0xC) = var_r3;
                            M2C_FIELD(temp_r7, s32 *, 8) = (s32) (M2C_FIELD(temp_r7, s32 *, 8) | 0x10);
                        }
                    }
                }
            }
        }
    }
}

void fn_80069ECC(void *arg0, s32 arg1, M2C_UNK arg_sp0) {
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 *var_r20;
    s32 *var_r21;
    s32 *var_r22;
    s32 temp_r0;
    s32 var_r25;
    u8 temp_r3;
    u8 var_r24;
    u8 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x9C) + arg1;
    sp38 = M2C_FIELD(&lbl_801CDA60, s32 *, 0);
    sp3C = M2C_FIELD(&lbl_801CDA60, s32 *, 4);
    sp40 = M2C_FIELD(&lbl_801CDA60, s32 *, 8);
    sp44 = M2C_FIELD(&lbl_801CDA60, s32 *, 0xC);
    sp48 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x10);
    sp4C = M2C_FIELD(&lbl_801CDA60, s32 *, 0x14);
    sp20 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x18);
    sp24 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x1C);
    sp28 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x20);
    sp2C = M2C_FIELD(&lbl_801CDA60, s32 *, 0x24);
    sp30 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x28);
    sp34 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x2C);
    sp8 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x30);
    spC = M2C_FIELD(&lbl_801CDA60, s32 *, 0x34);
    sp10 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x38);
    sp14 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x3C);
    sp18 = M2C_FIELD(&lbl_801CDA60, s32 *, 0x40);
    sp1C = M2C_FIELD(&lbl_801CDA60, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_r0;
    if (temp_r0 < 0) {
        fn_80068678();
    }
    var_r4 = M2C_FIELD(arg0, u8 *, 0x8C) & M2C_FIELD(arg0, u8 *, 0x8D);
    if (var_r4 != 0) {
        temp_r3 = M2C_FIELD(arg0, u8 *, 0xB);
        if (!(temp_r3 & 0x10)) {
            var_r4 &= ~M2C_FIELD(arg0, u8 *, 0x8E);
        }
        if (!(temp_r3 & 0x20) || !(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 8) & 8)) {
            var_r4 &= M2C_FIELD(arg0, u8 *, 0x8E);
        }
    }
    var_r24 = var_r4;
    var_r20 = &sp8;
    var_r21 = &sp20;
    var_r22 = &sp38;
    var_r25 = 0;
loop_17:
    if (var_r24 != 0) {
        if (0 /* draft: did not compile */) {
            if (var_r24 & 1) {
                fn_8006A2BC(arg0, var_r25, arg1, M2C_FIELD(var_r22, s32 *, 4), M2C_FIELD(var_r21, s32 *, 4), M2C_FIELD(var_r20, s32 *, 4));
            }
        } else {
            if (var_r24 & 1) {
                fn_8006A0B0(arg0, var_r25, arg1, M2C_FIELD(var_r22, s32 *, 0), M2C_FIELD(var_r21, s32 *, 0), M2C_FIELD(var_r20, s32 *, 0));
            }
            if (var_r24 & 2) {
                fn_8006A0B0(arg0, var_r25 + 1, arg1, M2C_FIELD(var_r22, s32 *, 4), M2C_FIELD(var_r21, s32 *, 4), M2C_FIELD(var_r20, s32 *, 4));
            }
        }
        var_r24 = (var_r24 >> 2U) & 0x3F;
        var_r20 += 8;
        var_r21 += 8;
        var_r22 += 8;
        var_r25 += 2;
        goto loop_17;
    }
}

void fn_8006A0B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r24;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r25;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r4;
    u8 temp_r4;
    u8 temp_r4_4;
    u8 temp_r4_5;
    u8 temp_r4_6;
    u8 temp_r5_2;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 *temp_r30;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r7;
    u8 *temp_r9;

    temp_r31 = arg1 * 4;
    temp_r9 = (unsigned char *)(((s32)arg0) + temp_r31);
    temp_r0 = M2C_FIELD(temp_r9, s32 *, 0x5C) + arg2;
    M2C_FIELD(temp_r9, s32 *, 0x5C) = temp_r0;
    temp_r5 = M2C_FIELD(temp_r9, s32 *, 0x74);
    var_r27 = temp_r0 / temp_r5;
    if (var_r27 != 0) {
        temp_r7 = (unsigned char *)(((s32)arg0) + arg1);
        temp_r6 = M2C_FIELD(temp_r7, u8 *, 0xE);
        if (temp_r6 & 0x10) {
            temp_r6_2 = temp_r6 & ~0x14;
            M2C_FIELD(temp_r7, u8 *, 0xE) = temp_r6_2;
            temp_r5_2 = M2C_FIELD(arg0, u8 *, 0x8C);
            temp_r4 = temp_r5_2 & ~(1 << arg1);
            M2C_FIELD(arg0, u8 *, 0x8C) = temp_r4;
            M2C_FIELD(temp_r9, s32 *, 0x5C) = 0;
            fn_80068678(temp_r4, temp_r5_2, temp_r6_2);
            var_r4 = 1;
        } else {
            var_r4 = 0;
            M2C_FIELD(temp_r9, s32 *, 0x5C) = (s32) (M2C_FIELD(temp_r9, s32 *, 0x5C) % temp_r5);
        }
        if (var_r4 != 0) {
            var_r27 = 1;
        }
        if (((arg4 < 0) && (arg5 < 0)) || (temp_r30 = (unsigned char *)(((s32)arg0) + temp_r31, temp_r3 = M2C_FIELD(temp_r30, s32 *, 0x44), temp_r4_2 = M2C_FIELD(temp_r30, s32 *, 0x14), ((temp_r3 > temp_r4_2) != 0)))) {
            temp_r5_3 = (unsigned char *)(((s32)arg0) + temp_r31);
            temp_r0_2 = M2C_FIELD(temp_r5_3, s32 *, 0x2C) - var_r27;
            M2C_FIELD(temp_r5_3, s32 *, 0x2C) = temp_r0_2;
            if (temp_r0_2 < 0) {
                temp_r4_3 = M2C_FIELD(temp_r5_3, s32 *, 0x2C);
                temp_r3_2 = M2C_FIELD(temp_r5_3, s32 *, 0x14) + 1;
                M2C_FIELD(temp_r5_3, s32 *, 0x2C) = (s32) (temp_r4_3 + ((1 - ((s32) (temp_r4_3 + 1) / temp_r3_2)) * temp_r3_2));
                if (arg3 >= 0) {
                    temp_r5_4 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + arg3);
                    temp_r4_4 = M2C_FIELD(temp_r5_4, u8 *, 0x2C);
                    if (!(temp_r4_4 & 8)) {
                        M2C_FIELD(temp_r5_4, u8 *, 0x2C) = (u8) (temp_r4_4 | 8);
                        PMini_UpdateIRQ(arg3);
                    }
                }
            }
        } else {
            var_r25 = M2C_FIELD(temp_r30, s32 *, 0x2C);
            temp_r24 = temp_r4_2 + 1;
            if (temp_r3 <= var_r25) {
                temp_r31_2 = var_r25 - (temp_r3 - 1);
                if (var_r27 < temp_r31_2) {
                    var_r0 = var_r25 - var_r27;
                } else {
                    if (arg4 >= 0) {
                        temp_r5_5 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + arg4);
                        temp_r4_5 = M2C_FIELD(temp_r5_5, u8 *, 0x2C);
                        if (!(temp_r4_5 & 8)) {
                            M2C_FIELD(temp_r5_5, u8 *, 0x2C) = (u8) (temp_r4_5 | 8);
                            PMini_UpdateIRQ(arg4);
                        }
                    }
                    var_r27 -= temp_r31_2;
                    var_r25 -= temp_r31_2;
                    goto block_20;
                }
            } else {
block_20:
                temp_r29 = var_r25 + 1;
                if (var_r27 < temp_r29) {
                    var_r0 = var_r25 - var_r27;
                } else {
                    if (arg3 >= 0) {
                        temp_r5_6 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + arg3);
                        temp_r4_6 = M2C_FIELD(temp_r5_6, u8 *, 0x2C);
                        if (!(temp_r4_6 & 8)) {
                            M2C_FIELD(temp_r5_6, u8 *, 0x2C) = (u8) (temp_r4_6 | 8);
                            PMini_UpdateIRQ(arg3);
                        }
                    }
                    var_r27_2 = var_r27 - temp_r29;
                    if ((var_r27_2 / temp_r24) != 0) {
                        var_r27_2 = (var_r27 - temp_r29) % temp_r24;
                    }
                    var_r0 = (temp_r24 - 1) - var_r27_2;
                }
            }
            M2C_FIELD(temp_r30, s32 *, 0x2C) = var_r0;
        }
    }
}

void fn_8006A2BC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r6_3;
    s32 temp_r8;
    s32 var_r24;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    u8 temp_r4_5;
    u8 temp_r4_6;
    u8 temp_r4_7;
    u8 temp_r5;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 *temp_r3_3;
    u8 *temp_r4;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r7;
    u8 *temp_r8_2;

    temp_r31 = arg1 * 4;
    temp_r4 = (unsigned char *)(((s32)arg0) + temp_r31);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x5C) + arg2;
    M2C_FIELD(temp_r4, s32 *, 0x5C) = temp_r0;
    temp_r8 = M2C_FIELD(temp_r4, s32 *, 0x74);
    var_r26 = temp_r0 / temp_r8;
    if (var_r26 != 0) {
        temp_r7 = (unsigned char *)(((s32)arg0) + arg1);
        temp_r6 = M2C_FIELD(temp_r7, u8 *, 0xE);
        if (temp_r6 & 0x10) {
            M2C_FIELD(temp_r7, u8 *, 0xE) = (u8) (temp_r6 & ~0x14);
            temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x8C);
            temp_r5 = temp_r6_2 & ~(1 << arg1);
            M2C_FIELD(arg0, u8 *, 0x8C) = temp_r5;
            M2C_FIELD(temp_r4, s32 *, 0x5C) = 0;
            fn_80068678(temp_r5, temp_r6_2);
            var_r5 = 1;
        } else {
            var_r5 = 0;
            M2C_FIELD(temp_r4, s32 *, 0x5C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5C) % temp_r8);
        }
        if (var_r5 != 0) {
            var_r26 = 1;
        }
        temp_r8_2 = (unsigned char *)(((s32)arg0) + ((arg1 * 4) & 0xFFFFFFF8));
        temp_r4_2 = (M2C_FIELD(temp_r8_2, s32 *, 0x48) << 8) + M2C_FIELD(temp_r8_2, s32 *, 0x44);
        temp_r30 = (M2C_FIELD(temp_r8_2, s32 *, 0x18) << 8) + (M2C_FIELD(temp_r8_2, s32 *, 0x14) + 1);
        temp_r3 = (M2C_FIELD(temp_r8_2, s32 *, 0x30) << 8) + M2C_FIELD(temp_r8_2, s32 *, 0x2C);
        if (((arg4 < 0) && (arg5 < 0)) || (temp_r4_2 >= temp_r30)) {
            temp_r5_2 = (unsigned char *)(((s32)arg0) + temp_r31);
            temp_r0_2 = M2C_FIELD(temp_r5_2, s32 *, 0x2C) - var_r26;
            M2C_FIELD(temp_r5_2, s32 *, 0x2C) = temp_r0_2;
            if (temp_r0_2 >= 0) {
                var_r3 = 0;
            } else {
                temp_r4_3 = M2C_FIELD(temp_r5_2, s32 *, 0x2C);
                temp_r6_3 = M2C_FIELD(temp_r5_2, s32 *, 0x14) + 1;
                var_r3 = 1 - ((s32) (temp_r4_3 + 1) / temp_r6_3);
                M2C_FIELD(temp_r5_2, s32 *, 0x2C) = (s32) (temp_r4_3 + (var_r3 * temp_r6_3));
            }
            if (var_r3 != 0) {
                temp_r5_3 = (unsigned char *)(((s32)arg0) + temp_r31);
                temp_r0_3 = M2C_FIELD(temp_r5_3, s32 *, 0x30) - var_r3;
                M2C_FIELD(temp_r5_3, s32 *, 0x30) = temp_r0_3;
                if (temp_r0_3 < 0) {
                    temp_r4_4 = M2C_FIELD(temp_r5_3, s32 *, 0x30);
                    temp_r3_2 = M2C_FIELD(temp_r5_3, s32 *, 0x18) + 1;
                    M2C_FIELD(temp_r5_3, s32 *, 0x30) = (s32) (temp_r4_4 + ((1 - ((s32) (temp_r4_4 + 1) / temp_r3_2)) * temp_r3_2));
                    if (arg3 >= 0) {
                        temp_r5_4 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + arg3);
                        temp_r4_5 = M2C_FIELD(temp_r5_4, u8 *, 0x2C);
                        if (!(temp_r4_5 & 8)) {
                            M2C_FIELD(temp_r5_4, u8 *, 0x2C) = (u8) (temp_r4_5 | 8);
                            PMini_UpdateIRQ(arg3);
                        }
                    }
                }
            }
        } else {
            var_r24 = temp_r3;
            if (temp_r4_2 <= temp_r3) {
                temp_r29 = temp_r3 - (temp_r4_2 - 1);
                if (var_r26 < temp_r29) {
                    var_r4 = temp_r3 - var_r26;
                } else {
                    if (arg4 >= 0) {
                        temp_r5_5 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + arg4);
                        temp_r4_6 = M2C_FIELD(temp_r5_5, u8 *, 0x2C);
                        if (!(temp_r4_6 & 8)) {
                            M2C_FIELD(temp_r5_5, u8 *, 0x2C) = (u8) (temp_r4_6 | 8);
                            PMini_UpdateIRQ(arg4);
                        }
                    }
                    var_r26 -= temp_r29;
                    var_r24 -= temp_r29;
                    goto block_24;
                }
            } else {
block_24:
                temp_r28 = var_r24 + 1;
                if (var_r26 < temp_r28) {
                    var_r4 = var_r24 - var_r26;
                } else {
                    if (arg3 >= 0) {
                        temp_r5_6 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0) + arg3);
                        temp_r4_7 = M2C_FIELD(temp_r5_6, u8 *, 0x2C);
                        if (!(temp_r4_7 & 8)) {
                            M2C_FIELD(temp_r5_6, u8 *, 0x2C) = (u8) (temp_r4_7 | 8);
                            PMini_UpdateIRQ(arg3);
                        }
                    }
                    var_r26_2 = var_r26 - temp_r28;
                    if ((var_r26_2 / temp_r30) != 0) {
                        var_r26_2 = (var_r26 - temp_r28) % temp_r30;
                    }
                    var_r4 = (temp_r30 - 1) - var_r26_2;
                }
            }
            temp_r3_3 = (unsigned char *)(((s32)arg0) + temp_r31);
            M2C_FIELD(temp_r3_3, s32 *, 0x30) = (s32) (var_r4 >> 8);
            M2C_FIELD(temp_r3_3, s32 *, 0x2C) = (s32) (u8) var_r4;
        }
    }
}

s32 fn_8006A550(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r6;
    s32 var_r31;
    s32 var_r31_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    u8 temp_r3_5;
    u8 temp_r4_4;
    u8 temp_r4_5;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;

    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8) & 0x10) {
        var_r31 = 0;
        M2C_FIELD(arg0, u16 *, 0x3E) = 0x301U;
        M2C_FIELD(arg0, u8 *, 0x40) = 0U;
        temp_r29 = M2C_FIELD(arg0, u8 **, 4);
        temp_r3 = M2C_FIELD(arg0, s32 *, 8);
        if ((s32) M2C_FIELD(temp_r29, s32 *, 0x54) <= 0) {

        } else {
            temp_r4 = M2C_FIELD(temp_r29, u8 **, 0x4C);
            temp_r4_2 = M2C_FIELD(temp_r29, s32 *, 0x54);
            var_r31 = M2C_FIELD(temp_r4, s32 (**)(s32, s32, s32, s32), 0x10)(M2C_FIELD(temp_r4, s32 *, 0), M2C_FIELD(temp_r4, s32 *, 4), temp_r3 + 0x30, temp_r3 + 0x2130);
            if ((temp_r4_2 > 0) && (temp_r4_2 >= 1)) {
                if (temp_r4_2 > 1) {
                    temp_r3_2 = M2C_FIELD(temp_r29, u8 **, 0x4C);
                    memmove(temp_r3_2, temp_r3_2 + 0x14, (temp_r4_2 - 1) * 0x14);
                }
                temp_r0 = M2C_FIELD(temp_r29, s32 *, 0x54) - 1;
                M2C_FIELD(temp_r29, s32 *, 0x54) = temp_r0;
                if (temp_r0 <= 0) {
                    M2C_FIELD(temp_r29, s32 *, 8) = (s32) (M2C_FIELD(temp_r29, s32 *, 8) & 0xFFFFFFEF);
                }
            }
        }
        return var_r31;
    }
    if (M2C_FIELD(arg0, s32 *, 0) & 4) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, u8 *, 0x1C) = (u8) M2C_FIELD(arg0, u8 *, 0x21);
    }
    if (M2C_FIELD(arg0, s32 *, 0) & 1) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFFFE);
        goto block_38;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    temp_r4_3 = M2C_FIELD(temp_r5, s32 *, 8);
    if (!(temp_r4_3 & 0x100)) {
        if ((s32) M2C_FIELD(temp_r5, s32 *, 0x20) <= (s32) (((u8) M2C_FIELD(arg0, u8 *, 0x2C) >> 6U) & 3)) {
            var_r31_2 = 0;
        } else {
            var_r31_2 = M2C_FIELD(temp_r5, s32 *, 0x24);
            if (var_r31_2 < 2) {

            } else {
                var_r31_2 &= -(temp_r4_3 & 1);
            }
        }
        if (var_r31_2 > 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFFFD);
            switch (var_r31_2) {                    /* switch 1; irregular */
            case 1:                                 /* switch 1 */
                temp_r3_3 = M2C_FIELD(arg0, u8 **, 4);
                temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2D);
                if (temp_r4_4 & 8) {
                    M2C_FIELD(temp_r3_3, u8 *, 0x2D) = (u8) (temp_r4_4 & 0xFFFFFFF7);
                    PMini_UpdateIRQ(1);
                }
                break;
            case 2:                                 /* switch 1 */
                temp_r3_4 = M2C_FIELD(arg0, u8 **, 4);
                temp_r4_5 = M2C_FIELD(temp_r3_4, u8 *, 0x2E);
                if (temp_r4_5 & 8) {
                    M2C_FIELD(temp_r3_4, u8 *, 0x2E) = (u8) (temp_r4_5 & 0xFFFFFFF7);
                    PMini_UpdateIRQ(2);
                }
                break;
            }
            M2C_FIELD(arg0, u16 *, 0x3E) = 0x300U;
            M2C_FIELD(arg0, u8 *, 0x40) = (u8) (((u16) M2C_FIELD(((u8 *)&lbl_801CC230 + 0xC00), u16 *, 2) >> 7U) & 0xF);
            M2C_FIELD(arg0, s8 *, 0x37) = (s8) var_r31_2;
            fn_80048E94(arg0, (var_r31_2 * 2) & 0xFE);
            if (var_r31_2 != 2) {
                if ((var_r31_2 >= 2) || (var_r31_2 < 1)) {
                    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFF3F) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x20) << 6));
                }
            } else {
                M2C_FIELD(arg0, u8 *, 0x2C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2C) & 0xFFFFFF3F) + 0xC0);
            }
            var_r4_2 = 0x3D09;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8) & 4) {
                var_r4_2 = 0x100;
            }
            return (s8) M2C_FIELD(arg0, u8 *, 0x40) * (var_r4_2 * 2);
        }
        goto block_38;
    }
block_38:
    if (M2C_FIELD(arg0, s32 *, 0) & 2) {
        var_r5 = 0x3D09;
        M2C_FIELD(arg0, u16 *, 0x3E) = 0x302U;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8) & 4) {
            var_r5 = 0x100;
        }
        M2C_FIELD(arg0, u8 *, 0x40) = 5U;
        return 5 * (var_r5 * 2);
    }
    temp_r29_2 = (unsigned char *)(((s32)arg0) + 0x3F);
    fn_8006A9A0(arg0, temp_r29_2);
    M2C_FIELD(arg0, u16 *, 0x3E) = (s8) (M2C_FIELD(arg0, u8 *, 0x3F) - 0xCE);
    temp_r3_5 = (u8) M2C_FIELD(arg0, u16 *, 0x3E);
    if (temp_r3_5 >= 2U) {
        M2C_FIELD(arg0, u16 *, 0x3E) = 0;
    } else {
        M2C_FIELD(arg0, u16 *, 0x3E) = (s8) (temp_r3_5 + 1);
        fn_8006A9A0(arg0, temp_r29_2);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8) & 0x20) {
        M2C_FIELD(arg0, u8 *, 0x40) = (u8) (((u8) M2C_FIELD(arg0, u16 *, 0x3E) != 0) + 1);
        return -1;
    }
    temp_r0_2 = (((u8) M2C_FIELD(((u8 *)&lbl_801CC230 + (M2C_FIELD(arg0, u16 *, 0x3E) * 4)), u8 *, 2) >> 3U) & 7) - (((u8) M2C_FIELD(arg0, u16 *, 0x3E) != 0) + 1);
    switch (temp_r0_2) {                            /* switch 2; irregular */
    case 1:                                         /* switch 2 */
        fn_8006A9A0(arg0, ((s32)arg0) + 0x37);
        break;
    case 2:                                         /* switch 2 */
        fn_8006A958((long)(arg0), ((s32)arg0) + 0x34);
        break;
    }
    temp_r6 = M2C_FIELD(arg0, u16 *, 0x3E) * 4;
    temp_r5_2 = (u8 *)&lbl_801CC230 + temp_r6;
    M2C_FIELD(arg0, u8 *, 0x40) = (u8) (((u16) M2C_FIELD(temp_r5_2, u16 *, 2) >> 7U) & 0xF);
    /* draft: did not compile: *((u8 *)&lbl_801CCE40 + (M2C_FIELD(arg0, u16 *, 0x3E) * 4))(arg0, &lbl_801CCE40, temp_r5_2, temp_r6); */
    var_r4 = 0x3D09;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8) & 4) {
        var_r4 = 0x100;
    }
    return (s8) M2C_FIELD(arg0, u8 *, 0x40) * (var_r4 * 2);
}

void fn_8006A958(void *arg0, void *arg1) {
    fn_8006A9A0(arg0, ((s32)arg1) + 3);
    fn_8006A9A0(arg0, ((s32)arg1) + 2);
}

void fn_8006A9A0(void *arg0, u8 *arg1, M2C_UNK arg_sp0) {
    s32 temp_r4;
    s32 temp_r4_3;
    u16 var_r30;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 **var_r27;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_5;

    var_r30 = M2C_FIELD(arg0, u16 *, 0x1E);
    if (var_r30 & 0x8000) {
        var_r30 = (var_r30 & 0x7FFF) + ((u32) M2C_FIELD(arg0, u32 *, 0x20) >> 1U);
    }
    temp_r31 = M2C_FIELD(arg0, u8 **, 8);
    if (var_r30 <= 0xFFFU) {
        *arg1 = M2C_FIELD((temp_r31 + var_r30), u8 *, 0x30);
    } else if (var_r30 <= 0x1FFFU) {
        *arg1 = M2C_FIELD((temp_r31 + var_r30), u8 *, 0x30);
    } else if (var_r30 <= 0x20FFU) {
        var_r27 = (unsigned char **)(temp_r31 + ((M2C_FIELD((var_r30 + (temp_r31 + 0x80000)), u8 *, -0x1CFC) * 0x24) + 0x80034));
        if ((u8 *) *var_r27 == NULL) {
            *arg1 = 0xFF;
        } else {
            *arg1 = 0;
loop_11:
            temp_r3 = *var_r27;
            if (temp_r3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(s32, u8 *), 0x18)(var_r30 - 0x2000, arg1);
                var_r27 += 4;
                goto loop_11;
            }
        }
    } else if (var_r30 < (u32) M2C_FIELD(temp_r31, u32 *, 0x80030)) {
        temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4 = M2C_FIELD(temp_r3_2, s32 *, 8);
        if (temp_r4 & 2) {
            *arg1 = M2C_FIELD((temp_r31 + var_r30), u8 *, 0x30);
        } else {
            if (!(temp_r4 & 0x200)) {
                temp_r4_2 = M2C_FIELD(temp_r3_2, u8 *, 0x2E);
                if (!(temp_r4_2 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x2E) = (u8) (temp_r4_2 | 8);
                    PMini_UpdateIRQ(2);
                }
            }
            *arg1 = M2C_FIELD((temp_r31 + var_r30), u8 *, 0x30);
        }
    } else if (var_r30 <= 0x1FFFFFU) {
        temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
        temp_r4_3 = M2C_FIELD(temp_r3_3, s32 *, 8);
        if (!(temp_r4_3 & 2) && !(temp_r4_3 & 0x200)) {
            temp_r4_4 = M2C_FIELD(temp_r3_3, u8 *, 0x2E);
            if (!(temp_r4_4 & 8)) {
                M2C_FIELD(temp_r3_3, u8 *, 0x2E) = (u8) (temp_r4_4 | 8);
                PMini_UpdateIRQ(2);
            }
        }
        *arg1 = M2C_FIELD((temp_r31 + (var_r30 & 0x7FFFF)), u8 *, 0x30);
    } else {
        temp_r4_5 = M2C_FIELD(temp_r31, u8 **, 0);
        M2C_FIELD(temp_r4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 8) | 0x20);
        M2C_FIELD(temp_r4_5, s32 *, 0x14) = (s32) var_r30;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
    }
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) + 1);
}

void fn_8006AB80(void *arg0) {
    fn_800706B0(((s32)arg0) + 0x14);
    fn_8006AD64((void *)(((s32)arg0) + 0x638C), (long)(0));
    fn_80038FE8(((s32)arg0) + 0x86790);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88C70), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x88C6C));
}

void fn_8006ABE4(void *arg0) {
    u8 *temp_r6;

    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0);
    if (temp_r6 != NULL) {
        M2C_FIELD(temp_r6, u8 *, 0x1BD) = (u8) (M2C_FIELD(temp_r6, u8 *, 0x1BD) & 0xFFFFFFFD);
        M2C_FIELD(temp_r6, void (**)(u8 *, s32), 0x1CC) = (void (*)(unsigned char *, long))(fn_8006AC30);
        M2C_FIELD(temp_r6, u8 **, 0x1EC) = arg0;
    }
}

void fn_8006AC30(void *arg0, s32 arg1) {
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r8;

    if (arg1 != 0) {
        temp_r4 = M2C_FIELD(arg1, u8 **, 0);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) % 512000000);
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + (M2C_FIELD(temp_r4, s32 *, 0) / 512000000));
            temp_r3 = M2C_FIELD(arg1, u8 **, 0);
            temp_r4_2 = M2C_FIELD(temp_r3, u8 *, 0x3B);
            if (!(temp_r4_2 & 8)) {
                M2C_FIELD(temp_r3, u8 *, 0x3B) = (u8) (temp_r4_2 | 8);
                PMini_UpdateIRQ(temp_r3, 0xF);
            }
        }
        temp_r8 = M2C_FIELD(arg1, u8 **, 0x10);
        if (temp_r8 != NULL) {
            temp_r4_3 = M2C_FIELD(temp_r8, u8 **, 0);
            if ((temp_r4_3 != NULL) && (M2C_FIELD(temp_r4_3, s32 *, 8) & 0x800) && (temp_r4_3 != NULL)) {
                M2C_FIELD(temp_r8, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 0) % 512000000);
                M2C_FIELD(temp_r8, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 4) + (M2C_FIELD(temp_r4_3, s32 *, 0) / 512000000));
                temp_r3_2 = M2C_FIELD(temp_r8, u8 **, 0);
                temp_r4_4 = M2C_FIELD(temp_r3_2, u8 *, 0x3B);
                if (!(temp_r4_4 & 8)) {
                    M2C_FIELD(temp_r3_2, u8 *, 0x3B) = (u8) (temp_r4_4 | 8);
                    PMini_UpdateIRQ(temp_r3_2, 0xF);
                }
            }
        }
    }
}

void fn_8006AD64(void *arg0, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    s32 temp_r3_13;
    s32 var_r26;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r28;
    u8 temp_r0;
    u8 temp_r3_14;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r6;
    u8 temp_r7;
    u8 var_r0;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *var_r25;
    u8 *var_r25_2;

    temp_r3 = M2C_FIELD(arg0, u8 **, 4);
    if (temp_r3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x20);
    if (temp_r3_2 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x24);
    if (temp_r3_3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 **, 0x28);
    if (temp_r3_4 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_5 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r3_5 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_6 = M2C_FIELD(arg0, u8 **, 0xC);
    if (temp_r3_6 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_6, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_7 = M2C_FIELD(arg0, u8 **, 0x14);
    if (temp_r3_7 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_8 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_r3_8 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_9 = M2C_FIELD(arg0, u8 **, 0x1C);
    if (temp_r3_9 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_9, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_10 = M2C_FIELD(arg0, u8 **, 0x10);
    if (temp_r3_10 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_10, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_11 = M2C_FIELD(arg0, u8 **, 0x2C);
    if (temp_r3_11 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 4), M2C_UNK (**)(), 0xC)();
    }
    temp_r3_12 = M2C_FIELD(arg0, u8 **, 0);
    if (temp_r3_12 != NULL) {
        temp_r31 = temp_r3_12 + 0xB0;
        if (temp_r31 != NULL) {
            temp_r3_13 = M2C_FIELD(arg0, s32 *, 0x80030);
            if (((u32) (temp_r3_13 << CLZ(temp_r3_13 ^ 0x2100)) >> 0x1FU) == 0) {
                var_r0 = M2C_FIELD(temp_r3_12, u8 *, 0xB0) | 2;
            } else {
                var_r0 = M2C_FIELD(temp_r3_12, u8 *, 0xB0) & 0xFFFFFFFD;
            }
            temp_r6 = M2C_FIELD(temp_r3_12, u8 *, 0xB0);
            temp_r7 = M2C_FIELD(temp_r31, u8 *, 3);
            if ((u8) (temp_r7 & (temp_r6 ^ var_r0)) != 0) {
                temp_r5 = M2C_FIELD(temp_r31, u8 *, 2);
                M2C_FIELD(temp_r3_12, u8 *, 0xB0) = (u8) ((temp_r6 & ~temp_r7) | (var_r0 & temp_r7));
                temp_r5_2 = M2C_FIELD(temp_r31, u8 *, 2);
                temp_r0 = (M2C_FIELD(temp_r3_12, u8 *, 0xB0) & ~temp_r5_2) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5_2);
                temp_r3_14 = (u8) ((temp_r6 & ~temp_r5) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5)) ^ temp_r0;
                if (temp_r3_14 != 0) {
                    if (((u32) M2C_FIELD(temp_r31, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                        var_r25 = temp_r31;
                        var_r26 = 0;
                        var_r27 = 1;
                        do {
                            if (temp_r3_14 & var_r27) {
                                if (((u8) *(temp_r31 + (var_r26 + 6)) != 0) && (var_r27 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 4)))) {
                                    M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31, u32 *, 0x50));
                                }
                                temp_r12 = M2C_FIELD(var_r25, M2C_UNK (**)(u8 *, s32), 0x10);
                                if ((temp_r12 != NULL) && (var_r27 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                                    temp_r12(temp_r31, M2C_FIELD(var_r25, s32 *, 0x30));
                                }
                            }
                            var_r26 += 1;
                            var_r27 *= 2;
                            var_r25 += 4;
                        } while (var_r26 < 8);
                    } else {
                        var_r25_2 = temp_r31;
                        var_r27_2 = 0;
                        var_r28 = 1;
                        do {
                            if (temp_r3_14 & var_r28) {
                                temp_r12_2 = M2C_FIELD(var_r25_2, M2C_UNK (**)(u8 *, s32), 0x10);
                                if ((temp_r12_2 != NULL) && (var_r28 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                                    temp_r12_2(temp_r31, M2C_FIELD(var_r25_2, s32 *, 0x30));
                                }
                            }
                            var_r27_2 += 1;
                            var_r28 *= 2;
                            var_r25_2 += 4;
                        } while (var_r27_2 < 8);
                    }
                }
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x80030);
    }
}

void fn_8006B084(s32 arg0, s32 arg1) {
    s32 var_ctr;
    M2C_UNK *var_r6;
    u32 temp_r3_2;
    void *temp_r3;

    var_r6 = &lbl_802C2CA8;
    lbl_80350610 = arg0;
    lbl_80350648 = arg1;
    lbl_8035060D = 1;
    var_ctr = 0x20;
    do {
        M2C_FIELD(var_r6, s32 *, 0) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 4) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 8) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xC) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x10) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x14) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x18) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x1C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x20) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x24) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x28) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x2C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x30) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x34) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x38) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x3C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x40) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x44) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x48) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x4C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x50) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x54) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x58) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x5C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x60) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x64) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x68) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x6C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x70) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x74) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x78) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x7C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x80) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x84) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x88) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x8C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x90) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x94) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x98) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0x9C) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xA0) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xA4) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xA8) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xAC) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xB0) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xB4) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xB8) = 0xE0E0E0E0;
        M2C_FIELD(var_r6, s32 *, 0xBC) = 0xE0E0E0E0;
        var_r6 += 0xC0;
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r3 = __nw__FUl(8);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0) = 0;
        M2C_FIELD(temp_r3, s32 *, 4) = 0;
    }
    lbl_80350640 = temp_r3;
    ReadBmp(*(&lbl_80223794 + (lbl_80350610 * 4)));
    lbl_8035064C = HeapAllocOrPanic(0x140);
    lbl_80350600 = HeapAllocOrPanic(0x88CA0);
    memset((void *)(0), (int)(0x88CA0), (unsigned long)(0));
    if ((u32) lbl_80350600 != 0U) {
        fn_8006B258((void *)(0));
    }
    fn_80068B20();
    temp_r3_2 = HeapAllocOrPanic(0x1000);
    lbl_80350604 = temp_r3_2;
    OSCreateThread(&lbl_802C2388, &fn_80069508, arg0, temp_r3_2 + 0x1000, 0x1000, 0x11, 0);
    OSResumeThread(&lbl_802C2388);
}

void *fn_8006B258(void *arg0) {
    s32 temp_r0;
    s32 temp_r7_2;
    s32 var_ctr;
    s32 var_r0_2;
    s32 var_r3;
    s32 var_r4_2;
    u8 temp_r3;
    u8 temp_r5_2;
    u8 temp_r7;
    u8 var_r0;
    u8 *temp_r11;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *var_r4;

    fn_800704E4(((s32)arg0) + 0x14);
    fn_80038764(((s32)arg0) + 0x638C);
    M2C_FIELD(arg0, s32 *, 0x8679C) = 0;
    M2C_FIELD(arg0, s32 *, 0x867A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x867A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x867A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x867AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x867B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x867B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x867B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x867C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x867C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x867CC) = 0;
    fn_80038F80(((s32)arg0) + 0x86790);
    M2C_FIELD(arg0, M2C_UNK **, 0x867D8) = &lbl_80223A80;
    var_r3 = 0;
    M2C_FIELD(arg0, s32 *, 0x867D4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x867D8) = &lbl_80223A60;
    M2C_FIELD(arg0, s8 *, 0x867DE) = 0;
    M2C_FIELD(arg0, s8 *, 0x867DD) = 0;
    temp_r5 = (unsigned char *)(((s32)arg0) + 0x86830);
    M2C_FIELD(arg0, s8 *, 0x867DC) = 0;
    var_r4 = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x867E0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x867E8) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x867E4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x867E8) = &lbl_80223A20;
    M2C_FIELD(arg0, s8 *, 0x867ED) = 0;
    M2C_FIELD(arg0, s8 *, 0x867EC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x867F4) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x867F0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x867F4) = &lbl_802239F4;
    M2C_FIELD(arg0, M2C_UNK **, 0x867FC) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x867F8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x867FC) = &lbl_802239C8;
    M2C_FIELD(arg0, s8 *, 0x86800) = 0;
    M2C_FIELD(arg0, s32 *, 0x86808) = 0;
    M2C_FIELD(arg0, s32 *, 0x86804) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x86810) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x8680C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x86810) = &lbl_8022399C;
    M2C_FIELD(arg0, s8 *, 0x86814) = 0;
    M2C_FIELD(arg0, s8 *, 0x86815) = 0;
    M2C_FIELD(arg0, s32 *, 0x86818) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x86820) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x8681C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x86820) = &lbl_80223970;
    M2C_FIELD(arg0, s32 *, 0x8682C) = 0;
    M2C_FIELD(arg0, s8 *, 0x86824) = 0;
    M2C_FIELD(arg0, s32 *, 0x86828) = 0;
    M2C_FIELD(arg0, s32 *, 0x8682C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x86834) = &lbl_80223A80;
    M2C_FIELD(arg0, u8 **, 0x86830) = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0x86834) = &lbl_80223944;
    M2C_FIELD(arg0, s32 *, 0x868D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x868CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x868C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x868C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x868C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x868BE) = 0;
    M2C_FIELD(arg0, s8 *, 0x868BD) = 0;
    M2C_FIELD(arg0, s8 *, 0x868BC) = 0;
    var_ctr = 6;
    do {
        temp_r11 = temp_r5 + (var_r3 >> 1);
        M2C_FIELD(temp_r11, u8 *, 0xB) = 0U;
        temp_r7 = (var_r3 & 1) == 0;
        M2C_FIELD(temp_r11, u8 *, 8) = 0U;
        M2C_FIELD(var_r4, s32 *, 0x44) = 0;
        *(temp_r5 + (var_r3 + 0xE)) = 0;
        M2C_FIELD(var_r4, s32 *, 0x2C) = 0xFF;
        var_r0 = 2;
        M2C_FIELD(var_r4, s32 *, 0x14) = 0xFF;
        M2C_FIELD(var_r4, s32 *, 0x5C) = 0;
        temp_r7_2 = ((s32) M2C_FIELD(temp_r11, u8 *, 8) >> (4 & ~((s32) (-(s32) temp_r7 | temp_r7) >> 0x1F))) & 7;
        if (temp_r7 != 0) {
            var_r0 = 1;
        }
        if (M2C_FIELD(temp_r11, u8 *, 0xB) & var_r0) {
            var_r0_2 = 0x3D09 << temp_r7_2;
        } else {
            var_r0_2 = *((u8 *)&lbl_801CDA40 + (temp_r7_2 * 4));
        }
        M2C_FIELD(var_r4, s32 *, 0x74) = var_r0_2;
        var_r3 += 1;
        M2C_FIELD(var_r4, s32 *, 0x5C) = 0;
        var_r4 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x86830);
    if (temp_r6 != NULL) {
        M2C_FIELD(temp_r6, M2C_UNK **, 0x118) = &fn_80068630;
        M2C_FIELD(temp_r6, u8 **, 0x138) = temp_r5;
        M2C_FIELD(temp_r6, M2C_UNK **, 0x11C) = &fn_80068630;
        M2C_FIELD(temp_r6, u8 **, 0x13C) = temp_r5;
        temp_r5_2 = M2C_FIELD(temp_r6, u8 *, 0x10A);
        M2C_FIELD(temp_r6, u8 *, 0x10D) = (u8) ((M2C_FIELD(temp_r6, u8 *, 0x10D) & ~3) | (((M2C_FIELD(temp_r6, u8 *, 0x108) & ~temp_r5_2) | (M2C_FIELD(temp_r6, u8 *, 0x109) & temp_r5_2)) & 3));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x868E0) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x868DC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x868E0) = &lbl_80223918;
    M2C_FIELD(arg0, s32 *, 0x868E8) = 0x5DC;
    M2C_FIELD(arg0, s8 *, 0x868E4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x868F0) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x868EC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x868F0) = &lbl_802238A0;
    M2C_FIELD(arg0, u32 *, 0x86C20) = 0U;
    M2C_FIELD(arg0, u8 *, 0x868F4) = 0U;
    M2C_FIELD(arg0, u8 *, 0x868F5) = 6U;
    M2C_FIELD(arg0, s32 *, 0x86904) = 0;
    M2C_FIELD(arg0, s8 *, 0x8690C) = 0;
    M2C_FIELD(arg0, u8 *, 0x8690D) = 0U;
    M2C_FIELD(arg0, s32 *, 0x86914) = 0;
    M2C_FIELD(arg0, s32 *, 0x86910) = 0;
    /* draft: did not compile: memset(arg0 + 0x86918, 0, 0x300, &lbl_802238A0, 0, &lbl_80223A80, arg0 + 0x80000); */
    if ((u32) M2C_FIELD(arg0, u32 *, 0x86C20) != 0U) {
        memset((void *)(NULL), (int)(0x300), (unsigned long)(0));
        memset((void *)(M2C_FIELD(arg0, u32 *, 0x86C20) + 0x300), 0, 0x300);
    }
    M2C_FIELD(arg0, s8 *, 0x86901) = 0;
    M2C_FIELD(arg0, s8 *, 0x86900) = 0;
    M2C_FIELD(arg0, s32 *, 0x86C1C) = -0x7D;
    M2C_FIELD(arg0, s8 *, 0x86C18) = 0;
    temp_r0 = ((u8) M2C_FIELD(arg0, u8 *, 0x868F4) >> 4U) & 3;
    switch (temp_r0) {                              /* irregular */
    default:
    case 0:
        M2C_FIELD(arg0, s32 *, 0x868F8) = 0x60;
        M2C_FIELD(arg0, s32 *, 0x868FC) = 0x80;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x868F8) = 0x80;
        M2C_FIELD(arg0, s32 *, 0x868FC) = 0x60;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x868F8) = 0xC0;
        M2C_FIELD(arg0, s32 *, 0x868FC) = 0x40;
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x868F8) = 0xC0;
        M2C_FIELD(arg0, s32 *, 0x868FC) = 0x80;
        break;
    }
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x868F5);
    M2C_FIELD(arg0, u8 *, 0x8690E) = (u8) (((((temp_r3 >> 1U) & 3) + 1) * (-((temp_r3 >> 3U) & 1) + 3)) - 1);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x8690D) > (u8) M2C_FIELD(arg0, u8 *, 0x8690E)) {
        M2C_FIELD(arg0, u8 *, 0x8690D) = 0U;
    }
    var_r4_2 = 0x1E848;
    if (M2C_FIELD(arg0, u8 *, 0x868F5) & 0x10) {
        var_r4_2 = 0x1AB59;
    }
    M2C_FIELD(arg0, s32 *, 0x86908) = var_r4_2;
    fn_8006BCA4((void *)(((s32)arg0) + 0x86C24));
    M2C_FIELD(arg0, M2C_UNK **, 0x88C70) = &lbl_80223A80;
    M2C_FIELD(arg0, u8 **, 0x88C6C) = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0x88C70) = &lbl_80223864;
    M2C_FIELD(arg0, s32 *, 0x88C74) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C78) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C80) = 0;
    M2C_FIELD(arg0, s8 *, 0x88C88) = 0;
    M2C_FIELD(arg0, s8 *, 0x88C89) = 0;
    M2C_FIELD(arg0, s8 *, 0x88C8A) = 0;
    M2C_FIELD(arg0, s8 *, 0x88C8B) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C74) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C78) = 0;
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x88C6C);
    if (temp_r5_3 != NULL) {
        M2C_FIELD(temp_r5_3, u8 *, 0x1BD) = (u8) (M2C_FIELD(temp_r5_3, u8 *, 0x1BD) & 0xFFFFFFFD);
        /* draft: did not compile: M2C_FIELD(temp_r5_3, M2C_UNK ((long (*)(...))(**))(), 0x1CC) = (long (*)(...))(fn_8006AC30); */
        M2C_FIELD(temp_r5_3, u8 **, 0x1EC) = (u8 *) ((((s32)arg0) + 0x90000) - 0x7394);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x88C90) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0x88C8C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x88C90) = &lbl_80223828;
    M2C_FIELD(arg0, s32 *, 0x88C94) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C98) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C9C) = 1;
    fn_8006B72C(arg0, &lbl_80223828, 0, (void *)(((s32)arg0) + 0x90000));
    return arg0;
}
