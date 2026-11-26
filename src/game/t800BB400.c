/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_802CFCA8[];
u16 fn_800C10A0(void *, u16, s32, M2C_UNK, u16, u16);
u16 FS_strncmp();
extern M2C_UNK lbl_8022BB60;
u16 FS_csd_to_size(s32 *, s32 *, M2C_UNK, u16, u16);
u16 FS_get_entry();
s32 FS_cluster_to_sector(void *, u16);
u16 FS_divide_fpathname();
u16 FS_uchar_to_dchar();
M2C_UNK FS_memset();
M2C_UNK FS_strcpy();
u32 FS_strlen();
u16 FS_Seek_sub(s32, M2C_UNK, M2C_UNK);
u16 FS_open_check_parent(void *, M2C_UNK *);
u16 FS_Flush(void *);
u16 FS_allocate_entry(void *, s32, s32 *, u16 *);
u16 FS_entry_name_set();
u16 fn_800B6C14(void *, s32, u16, u16);
M2C_UNK FS_strncpy();
M2C_UNK FS_set_now_date(void *, M2C_UNK);
u16 fn_800C11F4(M2C_UNK, M2C_UNK, s32, M2C_UNK, u16, M2C_UNK, u16);
u16 FS_open_check_all(void *, void *);
s32 fn_800BCC1C(void **, s32);

void FS_ReadFATSetMemSize(void *arg0, void *arg1);
u16 FS_ReadFATSetFAT(void *arg0);
u16 FS_ChkFDC(s32 arg0, s32 arg1, u16 arg2);
s32 FS_ChkFDCfatal(void *arg0, void *arg1);
u16 FS_ChkMnt(void *arg0);
s32 FS_ChkMntOther(void *arg0);
u16 fn_800BB400(void *arg0, void *arg1, void *arg2);
u16 fn_800BB4D4(void *arg0, void ***arg1, u8 *arg2);
u16 FS_Open(void *arg0, void **arg1, u32 arg2, u16 arg3);
u16 FS_Open_sub(void *arg0, s32 *arg1, M2C_UNK *arg2, u16 arg3);
u16 FS_CreateFile_Open(void *arg0, void **arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5);
u16 FS_ExistFile_Open(void *arg0, s32 *arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5);
u16 FS_ExistFile_InfoPrc(void *arg0, void **arg1, void *arg2, u16 *arg3, u16 arg4);
s32 FS_EntryInfo_Set(u16 *arg0, void *arg1, u16 arg2, s32 arg3, u16 arg4, s32 arg5, u16 arg6);
u16 FS_SetDirEntry(void *arg0, s32 arg1, u16 arg2, s32 arg3, u16 arg4, u8 arg5);
u16 FS_get_FILE_id(void *arg0, u16 arg1);
void FS_free_FILE_id(void *arg0);
s32 FS_open_flag_check(u16 *arg0);
s32 FS_file_atr_check(void *arg0, s32 arg1);
s32 FS_check_same_FILE(void *arg0, s32 arg1, u16 arg2);
u16 FS_Search_Entry(void *arg0, s32 arg1, void *arg2, s32 arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8, u16 arg_spC);
s32 fn_800BCB74(void **arg0, s32 arg1);


 /* draft: stub */





u16 fn_800BB400(void *arg0, void *arg1, void *arg2) {
    if ((arg0 == NULL) || (arg1 == NULL) || (arg2 == NULL)) {
        return 0xA00CU;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 4) != 1) {
        return 0xA016U;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 6) != 2) {
        return 0xA003U;
    }
    if (arg0 != (u8 *) ((u8 *)lbl_802CFCA8 + (M2C_FIELD(arg0, u16 *, 0) * 0x25E48) + 8)) {
        return 0xA00CU;
    }
    return fn_800BB4D4(arg0, arg1, arg2);
}

#pragma push
#pragma optimize_for_size on
u16 fn_800BB4D4(void *arg0, void ***arg1, u8 *arg2) {
    s32 sp9A;
    s32 sp8B;
    s32 sp15;
    M2C_UNK sp80;
    M2C_UNK sp7C;
    u16 sp78;
    M2C_UNK sp76;
    M2C_UNK sp74;
    M2C_UNK sp54;
    s16 sp14;
    u8 temp_r4;
    u32 var_r0;
    s16 temp_r3;
    s8 temp_r3_2;
    u16 var_r26;
    s16 var_r29;
    u32 *var_r28;
    void **var_r31;
    void *temp_r25;

    sp78 = 0;
    temp_r4 = M2C_FIELD(arg0, s16 *, 0) * 0x25E48;
    temp_r25 = lbl_802CFCA8 + temp_r4;
    if (FS_strlen(arg2, temp_r4) > 0x3FU) {
        return 0xA017U;
    }
    FS_strcpy(&sp14, arg2);
    if ((s16) M2C_FIELD(arg0, s16 *, 6) != 2) {
        return 0xA003U;
    }
    temp_r3_2 = FS_uchar_to_dchar(&sp14);
    if (temp_r3_2 != 0) {
        return temp_r3_2;
    }
    var_r31 = NULL;
    if ((s16) M2C_FIELD(arg0, s16 *, 4) == 1) {
        var_r28 = (unsigned long *)(((u8 *)temp_r25) + 0x20A00);
    } else {
        var_r28 = (unsigned long *)(((u8 *)temp_r25) + 0x20AFC);
    }
    var_r26 = 0;
    while (1) {
        if ((s16) M2C_FIELD(arg0, s16 *, 4) == 1) {
            var_r0 = 3;
        } else {
            var_r0 = 2;
        }
        if ((s32) var_r26 >= var_r0) {
            if (var_r31 == NULL) {
                return 0xA004U;
            }
            if ((sp14 == 0x5C) && (sp15 == 0)) {
                M2C_FIELD(var_r31, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
                M2C_FIELD(var_r31, s32 *, 8) = 0;
                M2C_FIELD(var_r31, s16 *, 0x10) = 0;
                M2C_FIELD(var_r31, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
                FS_memset(var_r31 + 0x14, 0, 0x40);
                FS_strcpy(var_r31 + 0x14, &sp14);
                M2C_FIELD(var_r31, s16 *, 0x12) = (s16) M2C_FIELD(arg0, s16 *, 0xFA);
                *arg1 = var_r31;
                return 0U;
            }
            FS_memset(var_r31 + 0x14, 0, 0x40);
            FS_strcpy(var_r31 + 0x14, &sp14);
            temp_r3 = FS_divide_fpathname(&sp14, &sp54, &sp78, M2C_FIELD(arg0, s16 *, 0));
            if (temp_r3 != 0) {
                M2C_FIELD(var_r31, void **, 0) = NULL;
                return temp_r3;
            }
            if (FS_get_entry(arg0, &sp80, &sp54, sp78, &sp7C, &sp76, &sp74) != 0) {
                M2C_FIELD(var_r31, void **, 0) = NULL;
                return 0xA00FU;
            }
            if (!(sp8B & 0x10) || ((s32) (sp8B & 0x3F) == 0xF)) {
                M2C_FIELD(var_r31, void **, 0) = NULL;
                return 0xA027U;
            }
            M2C_FIELD(var_r31, s32 *, 4) = FS_cluster_to_sector(arg0, sp9A);
            if ((u32) (M2C_FIELD(var_r31, s32 *, 4) + 0x10000) == -1U) {
                return 0xA032U;
            }
            M2C_FIELD(var_r31, s32 *, 8) = 0;
            M2C_FIELD(var_r31, s16 *, 0x10) = 0;
            M2C_FIELD(var_r31, s32 *, 0xC) = (s32) M2C_FIELD(var_r31, s32 *, 4);
            M2C_FIELD(var_r31, s16 *, 0x12) = (s16) M2C_FIELD(arg0, s16 *, 0xFA);
            *arg1 = var_r31;
            return 0U;
        }
        if ((u32) *var_r28 != 0U) {
            var_r29 = 0;
            while (1) {
                if (var_r29 >= 0x40U) {
                    goto block_30;
                }
                switch (var_r29) {
                case 0x3F:
                        if ((u8) (&sp14)[var_r29] != 0) {
                            return 0xA017U;
                        }
                        if (*(var_r28 + (var_r29 + 0x14)) != 0) {
                            return 0xA02DU;
                        }
                        return 0xA02FU;
                    break;
                }
                if (*(var_r28 + (var_r29 + 0x14)) == 0) {
                    if ((u8) (&sp14)[var_r29] == 0) {
                        return 0xA02FU;
                    }
                    goto block_30;
                }
                if (*(var_r28 + (var_r29 + 0x14)) == (u8) (&sp14)[var_r29]) {
                    var_r29 += 1;
                    continue;
                }
                break;
            }
            goto block_30;
        }
        if (var_r31 == NULL) {
            if ((s16) M2C_FIELD(arg0, s16 *, 4) == 1) {
                /* draft: did not compile: var_r31 = temp_r25 + ((var_r26 * 0x54) + 0x20A00); */
            } else {
                /* draft: did not compile: var_r31 = temp_r25 + ((var_r26 * 0x54) + 0x20AFC); */
            }
            *var_r31 = arg0;
        }
block_30:
        var_r26 = var_r26 + 1;
        var_r28 += 0x54;
    }
}
#pragma pop





#pragma push
#pragma peephole off
#pragma pop



 /* draft: stub */




 /* draft: stub */

 /* draft: stub */

