/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u16 fn_800B6EB0();
u16 FS_DrvSel_Init();
extern M2C_UNK lbl_802CFCA8;
extern M2C_UNK lbl_801DA890;
u16 FS_get_space(void *, M2C_UNK, u16 *);
M2C_UNK FS_release_space(void *, u16, u16);
u16 FS_Flush(void *);
u16 FS_allocate_entry(void *, s32, s32 *, u16 *);
s16 FS_set_now_date();
u16 FS_open_check_parent(void *, u8 *);
u32 FS_cluster_to_sector();
u16 fn_800C11F4(M2C_UNK, M2C_UNK, s32, M2C_UNK, u16, M2C_UNK, u16);
u16 FS_entry_name_set();
u16 FS_uchar_to_dchar(u8 *);
void FS_memset();
M2C_UNK FS_strcpy(u8 *, s32);
u32 FS_strlen(s32, s32);
M2C_UNK GetNowData(M2C_UNK *);
void FS_strncpy();
extern M2C_UNK lbl_8022BB30;
extern M2C_UNK lbl_8022BB3C[];
u16 FS_ChkMnt(void *);
u16 FS_DrvSel_Getstatus(u16 *, u16);
u16 FS_csd_to_size(s32 *, M2C_UNK *, u16, u16, u16);
extern M2C_UNK lbl_8034FF10;
u16 fn_800C10A0(void *, M2C_UNK, M2C_UNK, M2C_UNK, u16, u16);
u16 FS_ChkFDC(void *, void *, M2C_UNK);
u16 FS_strncmp();
extern M2C_UNK lbl_8022BB48;
extern M2C_UNK lbl_8022BB54;
M2C_UNK FS_ReadFATSetMemSize(void *, void *);
s32 FS_ReadFATSetFAT(void *);

u16 SD_Init(s32 arg0, s32 arg1, u16 arg2);
s32 fn_800B8E74(u16 arg0, s32 arg1);
void fn_800B9110(u16 arg0);
u16 fn_800B9164(s16 *arg0);
u16 SD_Mkdir(void *arg0, u32 arg1);
u16 fn_800B93C8(void *arg0, s32 arg1);
u16 fn_800B9720(void *arg0, u8 arg1, u8 arg2, void *arg3);
u16 FS_Mount(void **arg0, u16 arg1);
u16 FS_Mount_sub(void *arg0);
u16 FS_GetCardInfo(void *arg0);
void FS_InitGlobalData(void *arg0);
u16 FS_ReadMBR(void *arg0);
u16 FS_ChkMBR(void *arg0, void *arg1, void *arg2);
u16 FS_ReadFDC(void *arg0);
void FS_SetFDC(void *arg0);
s32 FS_SetFATkind(void *arg0);
s32 FS_SetFATsecN(void *arg0);
s32 FS_ReadFAT(void *arg0);
u16 FS_ReadFATSetCacheInfo(void *arg0, void *arg1);
s32 FS_ReadFATSetFATinfo(void *arg0);

u16 SD_Init(s32 arg0, s32 arg1, u16 arg2) {
    u16 sp12;
    s32 spC;
    s32 sp8;
    u8 *temp_r31;
    u16 var_r30;
    s16 temp_r3;

    sp8 = arg0;
    spC = arg1;
    temp_r31 = (u8 *)&lbl_802CFCA8 + (arg2 * 0x25E48);
    if (arg2 > 1U) {
        return 0xA00CU;
    }
    temp_r3 = (long)((long)((long)((long)((long)((long)((long)((long)(fn_800B8E74(arg2, (long)(&sp12))))))))));
    var_r30 = temp_r3;
    fn_800B9110(arg2);
    if (temp_r3 != 0) {
        return var_r30;
    }
    M2C_FIELD(temp_r31, s16 *, 0xE) = 1;
    M2C_FIELD(temp_r31, s16 *, 0xC8) = 0;
    M2C_FIELD(temp_r31, s16 *, 0x102) = 0;
    M2C_FIELD(temp_r31, s16 *, 0xFC) = 0;
    M2C_FIELD(temp_r31, s16 *, 0x200) = 0;
    M2C_FIELD(temp_r31, s16 *, 0x1CC) = 0;
    M2C_FIELD(temp_r31, s16 *, 0x206) = 0;
    M2C_FIELD(temp_r31, s32 *, 0x259D4) = 0;
    M2C_FIELD(temp_r31, s16 *, 0x112) = 1;
    M2C_FIELD(temp_r31, s32 *, 0x259D8) = 1;
    M2C_FIELD(temp_r31, s16 *, 0x259DC) = 0;
    if (sp12 == 1) {
        var_r30 = fn_800B6EB0();
    }
    if (var_r30 == 0) {
        var_r30 = FS_DrvSel_Init(sp8, spC);
    }
    if (var_r30 != 0) {
        return var_r30;
    }
    return 0U;
}

s32 fn_800B8E74(u16 arg0, s32 arg1) {
    u8 *sp10;
    s32 spC;
    u16 sp8;

    sp8 = arg0;
    spC = arg1;
    sp10 = (u8 *)&lbl_802CFCA8 + (sp8 * 0x25E48);
    if ((2U != 1U) && (2U != 2U)) {
        return 0xA042;
    }
    if ((2U != 1U) && (2U != 2U)) {
        return 0xA042;
    }
    if ((2U != 1U) && (2U != 2U)) {
        return 0xA042;
    }
    if ((1U != 2U) && (1U != 1U)) {
        return 0xA042;
    }
    if ((1U != 2U) && (1U != 1U)) {
        return 0xA042;
    }
    if (0x400000U > 0x400000U) {
        return 0xA042;
    }
    if ((5U < 1U) || (5U > 5U)) {
        return 0xA042;
    }
    if ((3U < 1U) || (3U > 5U)) {
        return 0xA042;
    }
    if ((3U < 1U) || (3U > 3U)) {
        return 0xA042;
    }
    if ((2U < 1U) || (2U > 3U)) {
        return 0xA042;
    }
    if ((8U < 1U) || (8U > 8U)) {
        return 0xA042;
    }
    if ((5U < 1U) || (5U > 8U)) {
        return 0xA042;
    }
    if ((2U != 1U) && (2U != 2U)) {
        return 0xA042;
    }
    if (0x20400U < 0x800U) {
        return 0xA042;
    }
    if (0x200U < 0x200U) {
        return 0xA042;
    }
    if (0x200U > -0x7F00U) {
        return 0xA042;
    }
    if (0 != 0) {
        return 0xA042;
    }
    if ((0x200U < 2U) || (0x200U > 0x200U)) {
        return 0xA042;
    }
    if (fn_800B9164((short *)(spC)) != 0) {
        return 0xA042;
    }
    if (0 != 0) {
        return 0xA042;
    }
    return 0;
}

void fn_800B9110(u16 arg0) {
    void *temp_r31;

    M2C_FIELD(temp_r31, u16 *, 2) = (u16) *(&lbl_801DA890 + ((arg0 * 2) & 0x1FFFE));
    temp_r31 = (u8 *)&lbl_802CFCA8 + (arg0 * 0x25E48);
    M2C_FIELD(temp_r31, s16 *, 4) = 0;
    M2C_FIELD(temp_r31, u16 *, 0) = arg0;
}

u16 fn_800B9164(s16 *arg0) {
    u16 temp_r0;
    u16 var_r27;
    u16 var_r28;
    u16 var_r29;
    u16 var_r31;
    u16 var_r31_2;
    u16 var_r31_3;
    void *temp_r26;

    var_r27 = 0;
    var_r29 = 0;
    var_r31 = 1;
loop_8:
    if (var_r31 >= 2U) {
        var_r31_2 = 0;
        while (1) {
            if (var_r31_2 > 1U) {
                var_r31_3 = 0;
                while (1) {
                    if (var_r31_3 > 1U) {
                        *arg0 = 2 - var_r27;
                        return var_r29;
                    }
                    temp_r0 = *(&lbl_801DA890 + ((var_r31_3 * 2) & 0x1FFFE));
                    if ((s32) temp_r0 < 0x102) {
                        if ((s32) temp_r0 != 0) {
                            if ((s32) temp_r0 >= 0) {
                                if ((s32) temp_r0 < 0x100) {
                                    goto block_27;
                                }
                                goto block_25;
                            }
                            goto block_27;
                        }
                        if (var_r31_3 == 0) {
                            var_r29 = 0xA042;
                        }
                        temp_r26 = &lbl_802CFCA8 + (var_r31_3 * 0x25E48);
                        M2C_FIELD(temp_r26, s16 *, 0) = 0xFFFF;
                        M2C_FIELD(temp_r26, u16 *, 2) = (u16) *(&lbl_801DA890 + ((var_r31_3 * 2) & 0x1FFFE));
                        var_r27 += 1;
                    } else if ((s32) temp_r0 != 0x200) {
block_27:
                        var_r29 = 0xA042;
                    } else {
block_25:
                        if (var_r27 != 0) {
                            var_r29 = 0xA042;
                        }
                    }
                    if (var_r29 != 0) {
                        return var_r29;
                    }
                    var_r31_3 += 1;
                }
            }
            if ((s32) (*(&lbl_801DA890 + ((var_r31_2 * 2) & 0x1FFFE)) & 0x200) == 0x200) {
                return 0xA042U;
            }
            var_r31_2 += 1;
        }
    }
    var_r28 = 0;
    while (1) {
        if ((s32) var_r28 >= (s32) (2 - var_r31)) {
            var_r31 += 1;
            goto loop_8;
        }
        if (((u16) *(&lbl_801DA890 + ((var_r28 * 2) & 0x1FFFE)) == (u16) *(&lbl_801DA890 + ((var_r31 + var_r28) * 2))) && ((u16) *(&lbl_801DA890 + ((var_r28 * 2) & 0x1FFFE)) != 0)) {
            return 0xA042U;
        }
        var_r28 += 1;
    }
}

#pragma push
#pragma peephole off
u16 SD_Mkdir(void *arg0, u32 arg1) {
    if ((arg0 == NULL) || (arg1 == 0)) {
        return 0xA00CU;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 6) != 2) {
        return 0xA003U;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 4) != 1) {
        return 0xA016U;
    }
    if (arg0 != (u8 *) ((u8 *)&lbl_802CFCA8 + (M2C_FIELD(arg0, u16 *, 0) * 0x25E48) + 8)) {
        return 0xA00CU;
    }
    return fn_800B93C8(arg0, arg1);
}
#pragma pop

u16 fn_800B93C8(void *arg0, s32 arg1) {
    u16 temp_r3_2;
    s32 sp11;
    M2C_UNK sp88;
    M2C_UNK sp80;
    s32 sp7C;
    s16 sp78;
    u16 sp76;
    u16 sp74;
    u16 sp72;
    u16 sp70;
    u8 sp10;
    s32 temp_r4;
    s32 var_r28;
    u16 temp_r3;
    void *temp_r29;
    u16 temp_r3_3;
    u16 temp_r3_5;
    u16 temp_r3_6;
    s32 temp_r3_4;
    u16 temp_r3_7;
    u16 var_r31;
    s32 sp50;

    sp76 = 0;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0) * 0x25E48;
    if (FS_strlen(arg1, temp_r4) > 0x3FU) {
        return 0xA017U;
    }
    FS_strcpy(&sp10, arg1);
    if ((sp10 == 0x5C) && (sp11 == 0)) {
        return 0xA02CU;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 6) != 2) {
        return 0xA003U;
    }
    temp_r3_7 = FS_uchar_to_dchar(&sp10);
    if (temp_r3_7 != 0) {
        return temp_r3_7;
    }
    temp_r3 = FS_open_check_parent(arg0, &sp10);
    switch (temp_r3) {                              /* irregular */
    case -24529:
        return temp_r3;
    case 0:
        /* draft: did not compile: temp_r3_6 = FS_divide_fpathname(&sp10, (s32 (*)[]) &sp50[0], &sp76, M2C_FIELD(arg0, u16 *, 0)); */
        if (temp_r3_6 != 0) {
            return temp_r3_6;
        }
        if (0 /* draft: did not compile */) {
            return 0xA011U;
        }
        temp_r3_5 = FS_get_space(arg0, 0, &sp74);
        if (temp_r3_5 != 0) {
            return temp_r3_5;
        }
        GetNowData(&sp80);
        if (sp76 == 1) {
            /* draft: did not compile: var_r31 = fn_800B9720(arg0, sp74, 0U, &sp80); */
        } else {
            /* draft: did not compile: var_r31 = fn_800B9720(arg0, sp74, sp70, &sp80); */
        }
        if (var_r31 != 0) {
            FS_release_space(arg0, sp74, sp74);
            return var_r31;
        }
        if (sp76 == 1) {
            var_r28 = M2C_FIELD(arg0, s32 *, 0x60);
            goto block_28;
        }
        var_r28 = FS_cluster_to_sector(arg0, sp70);
        if ((u32) (var_r28 + 0x10000) == -1U) {
            FS_release_space(arg0, sp74, sp74);
            return 0xA02AU;
        }
block_28:
        temp_r3_4 = FS_allocate_entry(arg0, var_r28, &sp7C, &sp72);
        if (temp_r3_4 != 0) {
            FS_release_space(arg0, sp74, sp74);
            return temp_r3_4;
        }
        temp_r29 = &lbl_802CFCA8 + temp_r4 + ((((s32) sp72 / 32) << 5) + 0x20BA4);
        FS_memset(temp_r29, 0, 0x20);
        /* draft: did not compile: temp_r3_3 = FS_entry_name_set(temp_r29, (&sp50[0])[sp76 - 1]); */
        if (temp_r3_3 != 0) {
            FS_release_space(arg0, sp74, sp74);
            return temp_r3_3;
        }
        M2C_FIELD(temp_r29, s8 *, 0xB) = 0x10;
        M2C_FIELD(temp_r29, s8 *, 0x1A) = (s8) sp74;
        M2C_FIELD(temp_r29, s8 *, 0x1B) = (s8) ((s32) sp74 >> 8);
        sp78 = FS_set_now_date(temp_r29, &sp80);
        temp_r3_2 = fn_800C11F4(0, 1, sp7C, 0, M2C_FIELD(arg0, u16 *, 4), 0, M2C_FIELD(arg0, u16 *, 0));
        if (temp_r3_2 != 0) {
            FS_release_space(arg0, sp74, sp74);
            return temp_r3_2;
        }
        return FS_Flush(arg0);
    default:
        return 0xA011U;
    }
}

u16 fn_800B9720(void *arg0, u8 arg1, u8 arg2, void *arg3) {
    u16 temp_r3;
    u16 temp_r3_2;
    u16 var_r25;
    u16 var_r28;
    u32 temp_r3_3;
    u16 var_r29;
    u8 *temp_r26;
    u8 *temp_r31;
    u8 *temp_r31_2;

    temp_r26 = (u8 *)&lbl_802CFCA8 + (M2C_FIELD(arg0, u16 *, 0) * 0x25E48);
    FS_memset((s32) (temp_r26 + 0x20BA4), 0, 0x4000U);
    temp_r31 = temp_r26 + 0x20BA4;
    FS_strncpy((s32) temp_r31, (s32) &lbl_8022BB30, 0xBU);
    M2C_FIELD(temp_r31, s8 *, 0xB) = 0x10;
    FS_set_now_date(temp_r31, arg3);
    M2C_FIELD(temp_r31, u8 *, 0x1A) = arg1;
    M2C_FIELD(temp_r31, u8 *, 0x1B) = (u8) (arg1 >> 8U);
    temp_r31_2 = temp_r31 + 0x20;
    FS_strncpy((s32) temp_r31_2, (s32) lbl_8022BB3C, 0xBU);
    M2C_FIELD(temp_r31_2, s8 *, 0xB) = 0x10;
    FS_set_now_date(temp_r31_2, arg3);
    M2C_FIELD(temp_r31_2, u8 *, 0x1A) = arg2;
    M2C_FIELD(temp_r31_2, u8 *, 0x1B) = (u8) (arg2 >> 8U);
    temp_r3_3 = FS_cluster_to_sector(arg0, (u16) arg1);
    if ((u32) (temp_r3_3 + 0x10000) == 0xFFFFU) {
        return 0xA029U;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x1E) > 0x20U) {
        var_r28 = 0x20;
    } else {
        var_r28 = M2C_FIELD(arg0, u16 *, 0x1E);
    }
    temp_r3_2 = fn_800C11F4(NULL, var_r28, (u16)temp_r3_3, NULL, M2C_FIELD(arg0, u16 *, 4), 0U, M2C_FIELD(arg0, u16 *, 0));
    if (temp_r3_2 != 0) {
        return temp_r3_2;
    }
    var_r29 = var_r28;
    var_r29 += temp_r3_3;
    var_r25 = 0;
    FS_memset((s32) (temp_r26 + 0x20BA4), 0, 0x40U);
    while (!((s32) var_r25 >= (s32) (((s32) M2C_FIELD(arg0, u16 *, 0x1E) / var_r28) - 1))) {
        temp_r3 = fn_800C11F4(NULL, var_r28, var_r29, NULL, M2C_FIELD(arg0, u16 *, 4), 0U, M2C_FIELD(arg0, u16 *, 0));
        if (temp_r3 != 0) {
            return temp_r3;
        }
        var_r29 += var_r28;
        var_r25 += 1;
    }
    return 0U;
}




 /* draft: stub */





 /* draft: stub */




