/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 OSGetTick();
s32 fn_800B11A4(s32, s32, s32, M2C_UNK, void *);
M2C_UNK fn_800B0A60(M2C_UNK, M2C_UNK);
u16 CARD_Select(u16);
u16 fn_800B2EF4();
M2C_UNK fn_800B09DC();
u16 CARD_SelectedNo();
u16 CARD_Write(s32, s32, s32, s32, s32);
u16 fn_800B1090();
u16 fn_800B1110(s32);
extern s16 lbl_8035082A;
extern s16 lbl_8035082C;
extern s32 lbl_80350830;
M2C_UNK FS_toupper(M2C_UNK *);
M2C_UNK FS_memset();
extern M2C_UNK lbl_801DA7E0;
extern M2C_UNK lbl_802CFCA8;
extern s16 lbl_80350810;
extern s16 lbl_80350812;
extern s16 lbl_80350814;
extern s16 lbl_80350816;
extern u16 lbl_80350818;
extern u16 lbl_8035081A;
extern u16 lbl_8035081C;
extern u16 lbl_8035081E;
extern s32 lbl_80350820;
extern u16 lbl_80350824;
extern u16 lbl_80350828;
extern s32 lbl_80350838;
extern s8 lbl_80350826;
M2C_UNK FS_strcpy(void *, u8 *);
M2C_UNK FS_strncpy();
s32 FS_strlen();
M2C_UNK FS_srand(u16);
s32 FS_rand();
M2C_UNK fn_800C349C();
extern u8 lbl_8022BB00[];
extern u16 lbl_80350834;
extern u16 lbl_80350836;
M2C_UNK FS_set_now_date(void *, M2C_UNK);
u16 FS_csd_to_size();

s32 CARD_Read(s32 arg0, s32 arg1, s32 arg2, u32 arg3, void *arg4);
s32 CARD_Init();
u16 SDTerm(u16 arg0);
void fn_800B6EB0(void);
u16 FS_DrvSel_Init(s32 arg0, s32 arg1, u8 arg2);
u16 fn_800B6F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5);
u16 fn_800B702C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5);
u16 FS_DrvSel_Getstatus(s32 arg0, u8 arg1);
u16 FS_DrvSel_Getinfo(s32 arg0, u8 arg1);
u16 SD_Format(s32 arg0, u16 arg1, u16 arg2);
u16 fn_800B72E8(u32 arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4, u16 arg5);
s32 fn_800B7A04(u32 *arg0, u16 arg1);
u16 fn_800B7EF0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, u16 arg5);
u16 fn_800B8520(s32 arg0, s32 arg1, u16 arg2);
u16 fn_800B86A8(u8 *arg0, s32 arg1, u16 arg2, u16 arg3);
u16 fn_800B8800(s32 arg0, s32 arg1, s32 arg2, u16 arg3);
s32 fn_800B8B3C(u16 arg0, s32 *arg1, u32 *arg2, s32 arg3, s32 arg4);
u16 fn_800B8C7C(s32 *arg0, u16 arg1, u16 arg2);


#pragma push
#pragma peephole off
#pragma pop



u16 FS_DrvSel_Init(s32 arg0, s32 arg1, u8 arg2) {
    s32 spC;
    s32 sp8;
    u16 temp_r3;
    u16 var_r31;

    sp8 = arg0;
    spC = arg1;
    if ((s32) (arg2 & 0xF00) != 0x100) {
        var_r31 = 0xA00C;
    } else if ((u16) arg2 < 2U) {
        temp_r3 = CARD_Select((u16) arg2);
        var_r31 = temp_r3;
        switch (temp_r3) {
        case 0:
                var_r31 = CARD_Init(var_r31);
            break;
        }
    } else {
        var_r31 = 0xA00C;
    }
    return (s32) var_r31;
}

u16 fn_800B6F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    u16 temp_r27;
    u16 var_r29;
    u16 var_r31;

    sp8 = arg0;
    spC = arg1;
    sp10 = arg2;
    sp14 = arg3;
    sp18 = arg4;
    if ((s32) (arg5 & 0xF00) != 0x100) {
        var_r31 = 0xA00C;
    } else {
        var_r29 = 0;
        temp_r27 = CARD_SelectedNo();
        if ((u16) arg5 < 2U) {
            if ((u16) arg5 != temp_r27) {
                var_r29 = CARD_Select(arg5);
            }
        } else {
            var_r29 = 0xA00C;
        }
        var_r31 = var_r29;
        if (var_r29 == 0) {
            /* draft: did not compile: var_r31 = CARD_Read(sp8, spC, sp10, sp14, sp18); */
        }
    }
    return var_r31;
}

u16 fn_800B702C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    u16 temp_r27;
    u16 var_r29;
    u16 var_r31;

    sp8 = arg0;
    spC = arg1;
    sp10 = arg2;
    sp14 = arg3;
    sp18 = arg4;
    if ((s32) (arg5 & 0xF00) != 0x100) {
        var_r31 = 0xA00C;
    } else {
        var_r29 = 0;
        temp_r27 = CARD_SelectedNo();
        if ((u16) arg5 < 2U) {
            if ((u16) arg5 != temp_r27) {
                var_r29 = CARD_Select(arg5);
            }
        } else {
            var_r29 = 0xA00C;
        }
        var_r31 = var_r29;
        var_r31 = var_r29 != 0 ? var_r31 : CARD_Write(sp8, spC, sp10, sp14, sp18);
    }
    return var_r31;
}

#pragma push
#pragma optimize_for_size on
u16 FS_DrvSel_Getstatus(s32 arg0, u8 arg1) {
    s32 sp8;
    u16 temp_r27;
    u16 var_r29;
    u16 var_r31;

    sp8 = arg0;
    if ((s32) (arg1 & 0xF00) != 0x100) {
        var_r31 = 0xA00C;
    } else {
        var_r29 = 0;
        temp_r27 = CARD_SelectedNo();
        if ((u16) arg1 < 2U) {
            if ((u16) arg1 != temp_r27) {
                var_r29 = CARD_Select(arg1);
            }
        } else {
            var_r29 = 0xA00C;
        }
        var_r31 = var_r29;
        var_r31 = var_r29 != 0 ? var_r31 : fn_800B1090();
    }
    return var_r31;
}
#pragma pop

u16 FS_DrvSel_Getinfo(s32 arg0, u8 arg1) {
    s32 sp8;
    u16 temp_r27;
    u16 var_r29;
    u16 var_r31;

    sp8 = arg0;
    if ((arg1 & 0xF00) == 0x100) {
        var_r29 = 0;
        temp_r27 = CARD_SelectedNo();
        if ((u16) arg1 < 2U) {
            if ((u16) arg1 != temp_r27) {
                var_r29 = CARD_Select(arg1);
            }
        } else {
            var_r29 = 0xA00C;
        }
        var_r31 = var_r29;
        var_r31 = var_r29 != 0 ? var_r31 : fn_800B1110(sp8);
    } else {
        var_r31 = 0xA00C;
    }
    return var_r31;
}

u16 SD_Format(s32 arg0, u16 arg1, u16 arg2) {
    s32 sp10;
    u16 spC;
    u8 sp8;
    u16 temp_r3;

    sp8 = arg0;
    spC = arg1;
    sp10 = 0;
    if (arg2 > 1U) {
        return 0xA00CU;
    }
    lbl_8035082A = 1;
    lbl_80350830 = 0x3D40;
    lbl_8035082C = 8;
    temp_r3 = fn_800B72E8(sp8, (u16)spC, 0, 1, 1, arg2);
    if (temp_r3 != 0) {
        return temp_r3;
    }
    return 0U;
}

u16 fn_800B72E8(u32 arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4, u16 arg5) {
    s32 sp38[2];
    s32 sp34;
    u32 sp30;
    u32 sp2C;
    u32 sp28;
    u16 sp24;
    s32 sp18[3];
    M2C_UNK var_r21;
    s32 temp_r22;
    s32 temp_r23;
    s32 temp_r27;
    u16 temp_r3;
    u16 temp_r3_2;
    u16 temp_r3_3;
    u16 temp_r3_4;
    u16 temp_r3_5;
    u16 temp_r3_6;
    u16 temp_r3_7;
    u16 temp_r3_8;
    u16 var_r30;
    u32 var_r22;
    u32 var_r23;
    u32 var_r27;
    u32 var_r31;
    u32 var_r31_2;
    u32 var_r31_3;
    u32 var_r31_4;
    u32 var_r31_5;
    u32 var_r31_6;
    u8 *temp_r25;

    sp34 = 0;
    temp_r25 = (u8 *)&lbl_802CFCA8 + (arg5 * 0x25E48);
    temp_r3_6 = (long)((long)((long)((long)((long)((long)((long)((long)(FS_DrvSel_Getstatus((long)(&sp24), M2C_FIELD(temp_r25, u16 *, 2))))))))));
    if (temp_r3_6 != 0) {
        return temp_r3_6;
    }
    if (sp24 & 0x400) {
        return 0xA037U;
    }
    if (sp24 & 0x4000) {
        var_r21 = 2;
        goto block_11;
    }
    if (sp24 & 0x8000) {
        var_r21 = 1;
        goto block_11;
    }
    if (sp24 & 0x2000) {
        var_r21 = 4;
block_11:
        FS_memset(temp_r25 + 0x20BA4, 0, 0x4000);
        FS_memset(sp18, 0, 0xC);
        if (arg0 != 0U) {
            var_r31 = 0U;
            while (1) {
                if (var_r31 >= 0xCU) {
                    goto block_18;
                }
                if (0 /* draft: did not compile */) {
                    if (var_r31 == 0xBU) {
                        return 0xA00CU;
                    }
                    /* draft: did not compile: *((u8 *)sp18 + var_r31) = *(arg0 + var_r31); */
                    var_r31 += 1;
                    continue;
                }
                break;
            }
            goto block_18;
        }
block_18:
        var_r27 = 0U;
        if (arg0 != 0U) {
            var_r31_2 = 0U;
            while (1) {
                if (var_r31_2 < 0xCU) {
                    if ((u8) *((u8 *)sp18 + var_r31_2) == 0x20) {
                        var_r27 += 1;
                        var_r31_2 += 1;
                        continue;
                    }
                }
                break;
            }
            if (var_r27 != 0U) {
                var_r31_3 = 0U;
                while (1) {
                    if (var_r31_3 < (u32) (0xC - var_r27)) {
                        *((u8 *)sp18 + var_r31_3) = *(var_r31_3 + var_r27 + sp18);
                        var_r31_3 += 1;
                        continue;
                    }
                    break;
                }
            }
        }
        FS_toupper(sp18);
        if ((arg1 != 1) && (arg1 != 2)) {
            return 0xA00CU;
        }
        if ((arg3 != 2) && (arg3 != 1)) {
            return 0xA00CU;
        }
        if (((arg3 == 1) && ((u16) M2C_FIELD(temp_r25, u16 *, 0xE) == 2)) || ((arg3 == 2) && ((u16) M2C_FIELD(temp_r25, u16 *, 0x112) == 2))) {
            return 0xA002U;
        }
        temp_r3_5 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8B3C(arg3, (long *)(&sp30), &sp2C, var_r21, arg5))))))))));
        if (temp_r3_5 != 0) {
            return temp_r3_5;
        }
        sp28 = sp30;
        if (arg3 == 1) {
            var_r31_4 = 0;
            while (!(var_r31_4 > 5U)) {
                if ((u32) *((u8 *)&lbl_801DA7E0 + (var_r31_4 * 8)) == -1U) {
                    return 0xA00EU;
                }
                if ((u32) *((u8 *)&lbl_801DA7E0 + (var_r31_4 * 8)) >= sp2C) {
                    lbl_80350824 = *((u8 *)&lbl_801DA7E0 + ((var_r31_4 * 8) + 4));
                    lbl_80350828 = *((u8 *)&lbl_801DA7E0 + ((var_r31_4 * 8) + 6));
                    goto block_56;
                }
                var_r31_4 += 1;
            }
            goto block_56;
        }
        var_r31_5 = 0;
        while (1) {
            if (var_r31_5 > 5U) {
                goto block_56;
            }
            if ((u32) M2C_FIELD(((u8 *)&lbl_801DA7E0 + (var_r31_5 * 8)), u32 *, 0x30) == -1U) {
                return 0xA00EU;
            }
            if ((u32) M2C_FIELD(((u8 *)&lbl_801DA7E0 + (var_r31_5 * 8)), u32 *, 0x30) >= sp30) {
                lbl_80350824 = M2C_FIELD(((u8 *)&lbl_801DA7E0 + (var_r31_5 * 8)), u16 *, 0x34);
                lbl_80350828 = M2C_FIELD(((u8 *)&lbl_801DA7E0 + (var_r31_5 * 8)), u16 *, 0x36);
block_56:
                switch (arg2) {                         /* irregular */
                case 0x1:
                case 0x2:
                case 0x4:
                case 0x8:
                case 0x10:
                case 0x20:
                case 0x40:
                    lbl_80350824 = arg2;
                    /* fallthrough */
                case 0x0:
                    lbl_80350838 = lbl_80350824 << 9;
                    if (arg3 == 1) {
                        temp_r23 = lbl_80350824 * 0xFEF;
                        temp_r22 = lbl_80350824 * 0xFF7;
                        if (arg4 == 1) {
                            var_r23 = temp_r23 + (lbl_80350828 * ((u32) (lbl_80350828 + 0x39) / (u16) lbl_80350828));
                            var_r22 = temp_r22 + (lbl_80350828 * ((u32) (((u8 *)lbl_80350828) + 0x41) / (u16) lbl_80350828));
                            if ((u32) ((u32) (lbl_80350828 + 0x39) / (u16) lbl_80350828) == (u32) ((u32) (lbl_80350828 + 0x38) / (u16) lbl_80350828)) {
                                var_r23 += lbl_80350828;
                            }
                            if ((u32) ((u32) (lbl_80350828 + 0x41) / (u16) lbl_80350828) == (u32) ((u32) (lbl_80350828 + 0x40) / (u16) lbl_80350828)) {
                                var_r22 += lbl_80350828;
                            }
                        } else {
                            var_r23 = temp_r23 + 0x39;
                            var_r22 = temp_r22 + 0x41;
                        }
                        if ((sp28 >= var_r23) && (sp28 < var_r22)) {
                            sp28 = var_r23 - lbl_80350824;
                        }
                    }
                    temp_r3_4 = fn_800B7A04(&sp28, arg4);
                    if (temp_r3_4 != 0) {
                        return temp_r3_4;
                    }
                    lbl_80350816 = (s16) ((s32) lbl_80350818 / 32);
                    lbl_80350814 = (s16) ((s32) (lbl_80350818 + lbl_8035081A) / 32);
                    lbl_80350812 = (s16) ((s32) (lbl_80350818 + (lbl_8035081A + lbl_8035081E)) / 32);
                    lbl_80350810 = (s16) ((s32) (lbl_80350818 + (lbl_8035081A + (lbl_8035081E * 2))) / 32);
                    if (arg4 == 1) {
                        temp_r3_3 = (long)((long)((long)((long)((long)((long)((long)((long)(fn_800B8800(sp28, (long)(&sp34), arg3, arg5)))))))));
                        if (temp_r3_3 != 0) {
                            return temp_r3_3;
                        }
                    }
                    /* draft: did not compile: temp_r3_2 = (unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)(fn_800B7EF0(sp18, sp28, &sp34, arg3, arg4, a */
                    if (temp_r3_2 != 0) {
                        return temp_r3_2;
                    }
                    temp_r3 = (long)((long)((long)((long)((long)((long)((long)((long)(fn_800B8520((long)(&sp34), arg3, arg5)))))))));
                    if (temp_r3 != 0) {
                        return temp_r3;
                    }
                    /* draft: did not compile: temp_r3_7 = (unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)(fn_800B86A8(sp18, &sp34, arg3, arg5))))))))) */
                    var_r30 = temp_r3_7;
                    if (temp_r3_7 != 0) {
                        return var_r30;
                    }
                    if (arg1 == 1) {
                        FS_memset(temp_r25 + 0x20BA4, 0xFF, 0x4000);
                        sp34 = lbl_8035081C + lbl_80350818;
                        var_r31_6 = 0U;
                        while (1) {
                            if (var_r31_6 >= (u32) ((u32) ((lbl_80350820 - 1) * lbl_80350824) >> 5U)) {
                                M2C_FIELD(sp38, s16 *, 0x0) = 0x2000;
                                M2C_FIELD(sp38, s16 *, 0x2) = 0;
                                M2C_FIELD(sp38, s32 *, 0x4) = 0;
                                temp_r27 = ((lbl_80350820 - 1) * lbl_80350824) & 0x1F;
                                if (temp_r27 != 0) {
                                    if (arg3 == 1) {
                                        var_r30 = (long)((long)((long)((long)((long)((long)((long)((long)(fn_800B702C((long)(temp_r25 + 0x20BA4), temp_r27, sp34, 0, (long)(sp38), M2C_FIELD(temp_r25, u16 *, 2))))))))));
                                    } else {
                                        var_r30 = 0xA047;
                                    }
                                    if (var_r30 != 0) {
                                        return var_r30;
                                    }
                                    sp34 += temp_r27;
                                    goto block_100;
                                }
                                goto block_100;
                            }
                            temp_r3_8 = fn_800B8C7C(&sp34, arg3, arg5);
                            var_r30 = temp_r3_8;
                            if (temp_r3_8 != 0) {
                                return var_r30;
                            }
                            var_r31_6 += 1;
                        }
                    }
block_100:
                    return var_r30;
                default:
                    return 0xA00CU;
                }
            } else {
                var_r31_5 += 1;
                continue;
            }
            break;
        }
    } else {
        return 0xA037U;
    }
}

s32 fn_800B7A04(u32 *arg0, u16 arg1) {
    s32 temp_r28;
    s32 temp_r29;
    u8 temp_r30;
    s32 var_r31;
    u16 var_r28;
    u32 var_r29;
    u32 var_r30;

    temp_r29 = lbl_80350824 * 0xFFF6;
    if (arg1 == 1) {
        var_r29 = temp_r29 + (lbl_80350828 * ((lbl_80350828 + 0x221) / lbl_80350828));
        if ((u32) ((lbl_80350828 + 0x221) / (u16) lbl_80350828) == (u32) ((u32) (lbl_80350828 + 0x220) / (u16) lbl_80350828)) {
            var_r29 += lbl_80350828;
        }
    } else {
        var_r29 = temp_r29 + 0x221;
    }
    if ((u32) *arg0 >= var_r29) {
        return 0xA034;
    }
    temp_r30 = lbl_80350824 * 0xFF4;
    if (arg1 == 1) {
        var_r30 = (lbl_80350828 * ((u32) (lbl_80350828 + 0x39) / (u16) lbl_80350828));
        var_r30 += temp_r30;
        if ((u32) ((lbl_80350828 + 0x39) / (u16) lbl_80350828) == (u32) ((u32) (lbl_80350828 + 0x38) / (u16) lbl_80350828)) {
            var_r30 += lbl_80350828;
        }
    } else {
        var_r30 = temp_r30 + 0x39;
    }
    temp_r28 = 0xFF5;
    temp_r28 *= lbl_80350824;
    if (arg1 == 1) {
        var_r28 = temp_r28;
        var_r28 += (lbl_80350828 * ((lbl_80350828 + 0x41) / (u16) lbl_80350828));
        if ((u32) ((u32) (lbl_80350828 + 0x41) / (u16) lbl_80350828) == (u32) ((u32) (lbl_80350828 + 0x40) / (u16) lbl_80350828)) {
            var_r28 += lbl_80350828;
        }
    } else {
        var_r28 = temp_r28 + 0x41;
    }
    if ((u32) *arg0 >= var_r28) {
        lbl_80350826 = 1;
        var_r31 = 0x10;
    } else if ((u32) *arg0 > var_r30) {
        lbl_80350826 = 2;
        var_r31 = 0xC;
        *arg0 = var_r30;
    } else {
        lbl_80350826 = 2;
        var_r31 = 0xC;
    }
    lbl_80350820 = ((u32) *arg0 / (u16) lbl_80350824);
    lbl_80350820 += 1;
    lbl_8035081E = (u16) ((u32) (((lbl_80350820 + 1) * var_r31) + 0xFFF) >> 0xCU);
    lbl_8035081A = 1;
    while (1) {
        lbl_8035081C = 0x20;
        lbl_8035081C += (lbl_8035081E * 2);
        if (arg1 == 1) {
            lbl_80350818 = lbl_80350828 - (lbl_8035081C % lbl_80350828);
            if ((u16) lbl_80350818 == 1) {
                lbl_80350818 = lbl_80350828;
            } else {
                lbl_80350818 -= lbl_8035081A;
                lbl_80350818 += lbl_80350828;
            }
        } else {
            lbl_80350818 = 0;
        }
        lbl_8035081C = lbl_8035081C + lbl_8035081A;
        if ((u32) *arg0 < (u32) (lbl_80350818 + lbl_8035081C)) {
            return 0xA01E;
        }
        lbl_80350820 = 1;
        lbl_80350820 += ((u32) ((*arg0 - lbl_80350818) - lbl_8035081C) / (u16) lbl_80350824);
        if ((u32) lbl_80350820 < 1U) {
            return 0xA01E;
        }
        if ((u16) lbl_8035081E == (u16) ((u32) (((lbl_80350820 + 1) * var_r31) + 0xFFF) >> 0xCU)) {
            return 0;
        }
        if ((u16) lbl_8035081E < (u16) ((((lbl_80350820 + 1) * var_r31) + 0xFFF) >> 0xCU)) {
            if (arg1 == 1) {
                lbl_80350818 += lbl_80350828;
                lbl_80350820 = ((u32) ((*arg0 - lbl_80350818) - lbl_8035081C) / (u16) lbl_80350824);
                lbl_80350820 += 1;
                if (lbl_8035081E == (u16) ((u32) (((lbl_80350820 + 1) * var_r31) + 0xFFF) >> 0xCU)) {
                    return 0;
                }
                if ((u16) lbl_80350824 == 1) {
                    u16 newDir = lbl_80350818 + lbl_80350828;
                    lbl_80350818 = newDir;
                    lbl_80350820 = 1;
                    lbl_80350820 += ((u32) ((*arg0 - lbl_80350818) - lbl_8035081C) / (u16) lbl_80350824);
                    if ((u16) lbl_8035081E == (u16) ((u32) (((lbl_80350820 + 1) * var_r31) + 0xFFF) >> 0xCU)) {
                        return 0;
                    }
                }
                return 0xA01E;
            }
            lbl_80350820 = (u32) ((*arg0 - lbl_80350818) - lbl_8035081C) / (u16) lbl_80350824;
            *arg0 -= lbl_80350828;
            if ((u16) lbl_8035081E == (u16) ((u32) (((lbl_80350820 + 1) * var_r31) + 0xFFF) >> 0xCU)) {
                return 0;
            }
            if ((u16) lbl_80350824 == 1) {
                lbl_80350820 = (u32) ((*arg0 - lbl_80350818) - lbl_8035081C) / (u16) lbl_80350824;
                *arg0 -= lbl_80350828;
                if ((u16) lbl_8035081E == (u16) ((u32) (((lbl_80350820 + 1) * var_r31) + 0xFFF) >> 0xCU)) {
                    return 0;
                }
            }
            return 0xA01E;
        }
        lbl_8035081E -= 1;
        if ((u16) lbl_8035081E == 0) {
            return 0xA01E;
        }
    }
}

u16 fn_800B7EF0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, u16 arg5) {
    s16 sp16;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r29_3;
    s16 temp_r3;
    s16 temp_r3_2;
    s16 var_r24;
    s32 temp_r29_2;
    s32 temp_r29_4;
    u8 *temp_r31;

    sp16 = arg4;
    temp_r31 = (u8 *)&lbl_802CFCA8 + (arg5 * 0x25E48);
    temp_r0 = lbl_80350818 - (((s32) lbl_80350818 / 32) << 5);
    *(temp_r31 + (((temp_r0 << 9) & 0xFE00) + 0x20BA4)) = 0xEB;
    M2C_FIELD((((temp_r0 << 9) & 0xFE00) + temp_r31), s8 *, 0x20BA5) = 0;
    M2C_FIELD((((temp_r0 << 9) & 0xFE00) + temp_r31), s8 *, 0x20BA6) = 0x90;
    FS_memset(((temp_r0 << 9) & 0xFE00) + ((u8 *)temp_r31) + 0x20BA7, 0x20, 8);
    FS_strncpy((s16) (temp_r0 * 0x200) + temp_r31 + 0x20BA7, lbl_8022BB00, 8);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BAF) = 0;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB0) = 2;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BB1) = (u8) ((u32) lbl_80350838 >> 9U);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB2) = (s8) lbl_8035081A;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB3) = (s8) ((s32) lbl_8035081A >> 8);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB4) = 2;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB5) = 0;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB6) = 2;
    if ((u32) (arg1 - lbl_80350818) < 0x10000U) {
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB7) = (s8) (arg1 - lbl_80350818);
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BB8) = (u8) ((u32) (arg1 - lbl_80350818) >> 8U);
    } else {
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB7) = 0;
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB8) = 0;
    }
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BB9) = 0xF8;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BBA) = (s8) lbl_8035081E;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BBB) = (s8) ((s32) lbl_8035081E >> 8);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BBC) = (s8) lbl_80350836;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BBD) = (s8) ((s32) lbl_80350836 >> 8);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BBE) = (s8) lbl_80350834;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BBF) = (s8) ((s32) lbl_80350834 >> 8);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC0) = (s8) lbl_80350818;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BC1) = (u8) ((s16) lbl_80350818 >> 8U);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BC2) = (u8) ((s16) lbl_80350818 >> 0x10U);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC3) = (s8) ((s16) lbl_80350818 >> 0x18U);
    if ((u32) (arg1 - lbl_80350818) > -1U) {
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC4) = (s8) (arg1 - lbl_80350818);
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BC5) = (u8) ((u32) (arg1 - lbl_80350818) >> 8U);
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BC6) = (u8) ((u32) (arg1 - lbl_80350818) >> 0x10U);
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC7) = (s8) ((u32) (arg1 - lbl_80350818) >> 0x18U);
    } else {
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC4) = 0;
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC5) = 0;
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC6) = 0;
        M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC7) = 0;
    }
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC8) = 0x80;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BC9) = 0;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20BCA) = 0x29;
    if ((s16) M2C_FIELD(temp_r31, s16 *, 0x259DC) == 0) {
        fn_800C349C();
        FS_srand(arg5);
    }
    temp_r29 = FS_rand(0xFF, arg5) << 8;
    temp_r29_2 = temp_r29 * FS_rand(0xFF, arg5);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BCB) = temp_r29_2;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BCC) = (u8) (temp_r29_2 >> 8U);
    temp_r29_3 = FS_rand(0xFF) << 8;
    temp_r29_4 = temp_r29_3 * FS_rand(0xFF, arg5);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BCD) = temp_r29_4;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), u8 *, 0x20BCE) = (u8) (temp_r29_4 >> 8U);
    if ((u8) *arg0 != 0) {
        FS_memset((s16) (temp_r0 * 0x200) + temp_r31 + 0x20BCF, 0x20, 0xB);
        FS_strncpy((s16) (temp_r0 * 0x200) + temp_r31 + 0x20BCF, arg0, FS_strlen(arg0));
    } else {
        FS_strcpy((s16) (temp_r0 * 0x200) + temp_r31 + 0x20BCF, (u8 *)lbl_8022BB00 + 0xC);
    }
    if ((u8) lbl_80350826 == 2) {
        FS_strcpy((s16) (temp_r0 * 0x200) + ((u8 *)temp_r31) + 0x20BDA, (u8 *)lbl_8022BB00 + 0x18);
    } else {
        FS_strcpy((s16) (temp_r0 * 0x200) + temp_r31 + 0x20BDA, (u8 *)lbl_8022BB00 + 0x24);
    }
    FS_memset((s16) (temp_r0 * 0x200) + temp_r31 + 0x20BE2, 0, 0x1C0);
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20DA2) = 0x55;
    M2C_FIELD(((s16) (temp_r0 * 0x200) + temp_r31), s8 *, 0x20DA3) = 0xAA;
    if ((s16) lbl_80350816 != (s16) lbl_80350814) {
        temp_r3_2 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8C7C((long *)(arg2), arg3, arg5))))))))));
        if (temp_r3_2 != 0) {
            return temp_r3_2;
        }
        FS_memset(temp_r31 + 0x20BA4, 0, 0x4000);
        var_r24 = lbl_80350816;
        while (!((s32) var_r24 >= (s32) (lbl_80350814 - 1))) {
            temp_r3 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8C7C((long *)(arg2), arg3, arg5))))))))));
            if (temp_r3 != 0) {
                return temp_r3;
            }
            var_r24 += 1;
        }
        goto block_22;
    }
block_22:
    return 0U;
}

u16 fn_800B8520(s32 arg0, s32 arg1, u16 arg2) {
    u16 temp_r3;
    u16 temp_r3_2;
    u16 var_r25;
    u16 var_r26;
    u16 var_r27;
    u16 var_r28;
    u8 *temp_r29;
    s32 var_r31;

    temp_r29 = (u8 *)&lbl_802CFCA8 + (arg2 * 0x25E48);
    var_r26 = 1;
    while (!(var_r26 >= 3U)) {
        if (var_r26 == 1) {
            var_r31 = ((lbl_80350818 + lbl_8035081A) << 9) & 0x3E00;
            var_r28 = lbl_80350814;
            var_r27 = lbl_80350812;
        } else {
            var_r28 = lbl_80350812;
            var_r31 = ((lbl_80350818 + (lbl_8035081A + lbl_8035081E)) << 9) & 0x3E00;
            var_r27 = lbl_80350810;
        }
        M2C_FIELD((var_r31 + temp_r29), s8 *, 0x20BA5) = 0xFF;
        *(temp_r29 + (var_r31 + 0x20BA4)) = 0xF8;
        M2C_FIELD((var_r31 + temp_r29), s8 *, 0x20BA6) = 0xFF;
        if ((u8) lbl_80350826 == 1) {
            M2C_FIELD((var_r31 + temp_r29), s8 *, 0x20BA7) = 0xFF;
        }
        if (var_r28 != var_r27) {
            temp_r3_2 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8C7C((long *)(arg0), arg1, arg2))))))))));
            if (temp_r3_2 != 0) {
                return temp_r3_2;
            }
            FS_memset(temp_r29 + 0x20BA4, 0, 0x4000);
            var_r25 = var_r28;
            while (!((s32) var_r25 >= (s32) (var_r27 - 1))) {
                temp_r3 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8C7C((long *)(arg0), arg1, arg2))))))))));
                if (temp_r3 != 0) {
                    return temp_r3;
                }
                var_r25 += 1;
            }
            goto block_14;
        }
block_14:
        var_r26 += 1;
    }
    return 0U;
}

u16 fn_800B86A8(u8 *arg0, s32 arg1, u16 arg2, u16 arg3) {
    u16 sp10;
    s32 spC;
    u16 temp_r30;
    u16 temp_r3;
    u16 var_r29;
    u8 *temp_r31;

    spC = arg1;
    sp10 = arg2;
    temp_r31 = (u8 *)&lbl_802CFCA8 + (arg3 * 0x25E48);
    temp_r30 = ((lbl_80350818 + (lbl_8035081A + (lbl_8035081E * 2))) << 9) & 0x3E00;
    if ((u8) *arg0 != 0) {
        FS_memset(temp_r31 + (temp_r30 + 0x20BA4), 0x20, 0xB);
        FS_strncpy(temp_r31 + (temp_r30 + 0x20BA4), arg0, FS_strlen(arg0));
        M2C_FIELD((temp_r30 + temp_r31), s8 *, 0x20BAF) = 0x28;
        FS_set_now_date(temp_r31 + (temp_r30 + 0x20BA4), 0);
    }
    var_r29 = ((lbl_80350818 + (lbl_8035081A + (lbl_8035081E * 2))) & 0x1F) + 0x20;
    while (!((s32) var_r29 <= 0)) {
        temp_r3 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8C7C((long *)(spC), sp10, arg3))))))))));
        if (temp_r3 != 0) {
            return temp_r3;
        }
        FS_memset(temp_r31 + 0x20BA4, 0, 0x4000);
        var_r29 -= 0x20;
    }
    return 0U;
}

u16 fn_800B8800(s32 arg0, s32 arg1, s32 arg2, u16 arg3) {
    u8 *sp14;
    s32 temp_r5;
    u16 temp_r3;
    u16 temp_r3_2;
    s32 var_r26;
    u32 temp_r5_2;
    u8 *temp_r29;
    u8 *temp_r31;

    temp_r29 = (u8 *)&lbl_802CFCA8 + (arg3 * 0x25E48);
    M2C_FIELD(temp_r29, u8 *, 0x20D64) = (u8) (M2C_FIELD(temp_r29, u8 *, 0x20D64) & 0xC0);
    sp14 = temp_r29 + 0x20BA4;
    M2C_FIELD(temp_r29, s8 *, 0x20D62) = 0;
    M2C_FIELD(temp_r29, s8 *, 0x20D63) = (s8) ((s32) (lbl_80350818 % (lbl_80350836 * lbl_80350834)) / (s32) lbl_80350836);
    M2C_FIELD(temp_r29, u8 *, 0x20D64) = (u8) (M2C_FIELD(temp_r29, u8 *, 0x20D64) | ((((lbl_80350818 % (lbl_80350836 * lbl_80350834)) % lbl_80350836) + 1) & 0x3F));
    temp_r5 = (s32) lbl_80350818 / (s32) (lbl_80350836 * lbl_80350834);
    M2C_FIELD(temp_r29, u8 *, 0x20D64) = (u8) (M2C_FIELD(temp_r29, u8 *, 0x20D64) & 0x3F);
    M2C_FIELD(temp_r29, u8 *, 0x20D64) = (u8) (M2C_FIELD(temp_r29, u8 *, 0x20D64) | ((((s32) temp_r5 >> 8) << 6) & 0xC0));
    M2C_FIELD(temp_r29, s8 *, 0x20D65) = (s8) temp_r5;
    temp_r31 = temp_r29 + 0x20D62;
    if ((u32) (arg0 - lbl_80350818) < 0x7FA8U) {
        M2C_FIELD(temp_r31, s8 *, 4) = 1;
    } else if ((u32) (arg0 - lbl_80350818) < 0x10000U) {
        M2C_FIELD(temp_r31, s8 *, 4) = 4;
    } else {
        M2C_FIELD(temp_r31, s8 *, 4) = 6;
    }
    M2C_FIELD(temp_r31, s8 *, 5) = (s8) ((u32) ((arg0 - 1) % (lbl_80350836 * lbl_80350834)) / (u16) lbl_80350836);
    M2C_FIELD(temp_r31, u8 *, 6) = (u8) (M2C_FIELD(temp_r31, u8 *, 6) | (((((arg0 - 1) % (lbl_80350836 * lbl_80350834)) % lbl_80350836) + 1) & 0x3F));
    temp_r5_2 = (u32) (arg0 - 1) / (u32) (lbl_80350836 * lbl_80350834);
    M2C_FIELD(temp_r31, u8 *, 6) = (u8) (M2C_FIELD(temp_r31, u8 *, 6) & 0xC0);
    M2C_FIELD(temp_r31, u8 *, 6) = (u8) (M2C_FIELD(temp_r31, u8 *, 6) & 0x3F);
    M2C_FIELD(temp_r31, u8 *, 6) = (u8) (M2C_FIELD(temp_r31, u8 *, 6) | ((((s32) temp_r5_2 >> 8) << 6) & 0xC0));
    M2C_FIELD(temp_r31, s8 *, 7) = (s8) temp_r5_2;
    M2C_FIELD(temp_r29, s8 *, 0x20D6A) = (s8) lbl_80350818;
    M2C_FIELD(temp_r29, s8 *, 0x20D6B) = (s8) ((s32) lbl_80350818 >> 8);
    M2C_FIELD(temp_r29, s8 *, 0x20D6C) = (s8) ((s32) lbl_80350818 >> 0x10);
    M2C_FIELD(temp_r29, s8 *, 0x20D6D) = (s8) ((s32) lbl_80350818 >> 0x18);
    M2C_FIELD(temp_r29, s8 *, 0x20D6E) = (s8) (arg0 - lbl_80350818);
    M2C_FIELD(temp_r29, u8 *, 0x20D6F) = (u8) ((u32) (arg0 - lbl_80350818) >> 8U);
    M2C_FIELD(temp_r29, u8 *, 0x20D70) = (u8) ((u32) (arg0 - lbl_80350818) >> 0x10U);
    M2C_FIELD(temp_r29, s8 *, 0x20D71) = (s8) ((u32) (arg0 - lbl_80350818) >> 0x18U);
    M2C_FIELD(temp_r29, s8 *, 0x20DA2) = 0x55;
    M2C_FIELD(temp_r29, s8 *, 0x20DA3) = 0xAA;
    if ((u16) lbl_80350816 != 0) {
        temp_r3_2 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8C7C((long *)(arg1), arg2, arg3))))))))));
        if (temp_r3_2 != 0) {
            return temp_r3_2;
        }
        FS_memset(temp_r29 + 0x20BA4, 0, 0x4000);
        var_r26 = 0;
        while (!((s32) var_r26 >= (s32) (lbl_80350816 - 1))) {
            temp_r3 = (unsigned short)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_800B8C7C((long *)(arg1), arg2, arg3))))))))));
            if (temp_r3 != 0) {
                return temp_r3;
            }
            var_r26 += 1;
        }
        goto block_13;
    }
block_13:
    return 0U;
}

#pragma push
#pragma optimize_for_size on
s32 fn_800B8B3C(u16 arg0, s32 *arg1, u32 *arg2, s32 arg3, s32 arg4) {
    u32 sp20;
    s32 sp1C;
    s32 sp18;
    u16 sp8;
    u16 var_r31;

    sp8 = arg0;
    if (FS_csd_to_size(&sp1C, &sp20, 1) != 0) {
        return 0xA00E;
    }
    if (FS_csd_to_size(&sp18, &sp20, 2, arg3, arg4) != 0) {
        return 0xA00E;
    }
    if (sp8 == 1) {
        *arg1 = sp1C;
    } else {
        *arg1 = sp18;
    }
    *arg2 = sp1C + sp18;
    sp20 = *arg2;
    var_r31 = 0;
    while (!(var_r31 >= 9U)) {
        if ((u32) M2C_FIELD(((u8 *)&lbl_801DA7E0 + ((var_r31 * 8) & 0x7FFF8)), u32 *, 0x60) == 0xFFFFU) {
            return 0xA00E;
        }
        if ((u32) M2C_FIELD(((u8 *)&lbl_801DA7E0 + ((var_r31 * 8) & 0x7FFF8)), u32 *, 0x60) >= sp20) {
            lbl_80350834 = M2C_FIELD(((u8 *)&lbl_801DA7E0 + ((var_r31 * 8) & 0x7FFF8)), u16 *, 0x64);
            lbl_80350836 = M2C_FIELD(((u8 *)&lbl_801DA7E0 + ((var_r31 * 8) & 0x7FFF8)), u16 *, 0x66);
block_14:
            return 0;
        }
        var_r31 += 1;
    }
    goto block_14;
}
#pragma pop

u16 fn_800B8C7C(s32 *arg0, u16 arg1, u16 arg2) {
    s32 sp14;
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    u8 temp_r3;
    void *temp_r31;

    spC = arg1;
    spE = arg2;
    temp_r31 = &lbl_802CFCA8 + (spE * 0x25E48);
    sp10 = 0x2000;
    sp12 = 0;
    sp14 = 0;
    switch (spC) {
    case 0:
        break;
    case 1:
            /* draft: did not compile: temp_r3 = fn_800B702C(temp_r31 + 0x20BA4, 0x20, *arg0, 0, &sp10, M2C_FIELD(temp_r31, u16 *, 2)); */
            if (temp_r3 != 0) {
                return temp_r3;
            }
            *arg0 += 0x20;
            return 0U;
        break;
    }
    return 0xA047U;
}
