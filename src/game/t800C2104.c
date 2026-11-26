/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_802CFCA8[];
u16 FS_get_fat_entry(void *, u16, u16 *);
s32 fn_800B6F60(void *, s32, s32, M2C_UNK, void *, u16);
s32 fn_800B702C(void *, s32, s32, M2C_UNK, void *, u16);
s16 FS_DrvSel_Getinfo(M2C_UNK *, u16);
u16 FS_fat_sync(void *);
M2C_UNK FS_set_now_date(void *, M2C_UNK);
u16 FS_Flush(void *);
extern M2C_UNK lbl_8034FF20;
u16 FS_Write_SubPrc(void *, u32, u32, s32, void *);

s32 FS_open_check_all(void *arg0, s32 arg1);
u16 FS_get_next_cluster(void *arg0, u16 arg1);
u16 FS_get_previous_cluster(void *arg0, u16 arg1, u16 arg2);
u16 FS_sector_to_cluster(void *arg0, u32 arg1);
u32 FS_cluster_to_sector(void *arg0, u16 arg1);
s32 fn_800C10A0(void *arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4, u16 arg5);
s32 fn_800C11F4(void *arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4, u16 arg5, u16 arg6);
s32 FS_csd_to_size(u32 *arg0, s32 *arg1, s32 arg2, u16 arg3, u16 arg4);
s32 FS_divide_fpathname(u8 *arg0, u8 **arg1, u16 *arg2, u16 arg3);
s32 FS_fat_strcmp(void *arg0, void *arg1);
s32 FS_entry_name_set(s32 arg0, s32 arg1);
void FS_entname_to_stdname(s32 arg0);
s32 FS_uchar_to_dchar(M2C_UNK *arg0);
void FS_toupper(s32 arg0);
void FS_memset(s32 arg0, s8 arg1, u32 arg2);
void FS_strcpy(s32 arg0, s32 arg1);
void FS_strncpy(s32 arg0, s32 arg1, u32 arg2);
u32 FS_strlen(s32 arg0);
s32 FS_strncmp(s32 arg0, s32 arg1, u32 arg2);
void FS_srand(u16 arg0, u16 arg1);
u16 FS_rand(u16 arg0, u16 arg1);
u16 FS_Sync_sub(void *arg0);
u16 fn_800C2104(void *arg0);
u16 SD_Umount(void *arg0);
u16 fn_800C2344(void *arg0);
u16 FS_Write(void *arg0, u32 arg1, u32 arg2, s32 arg3, void *arg4);

 /* draft: stub */

#pragma push
#pragma peephole off
#pragma pop






#pragma push
#pragma optimize_for_size on
#pragma pop



 /* draft: stub */












u16 fn_800C2104(void *arg0) {
    u16 temp_r3;
    u16 temp_r3_2;
    void *temp_r28;
    void *temp_r29;

    temp_r28 = lbl_802CFCA8 + (*M2C_FIELD(arg0, u16 **, 4) * 0x25E48);
    if (((u16) M2C_FIELD(arg0, u16 *, 0) >= 5U) || ((u16 *) M2C_FIELD(arg0, u16 **, 4) == NULL)) {
        return 0xA02DU;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x13) & 1) || (M2C_FIELD(arg0, u16 *, 0x2C) & 1)) {
        return 0U;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 2) != 1) {
        return 0U;
    }
    temp_r3_2 = fn_800C10A0(0, 1, M2C_FIELD(arg0, s32 *, 0x34), 0, M2C_FIELD(M2C_FIELD(arg0, u16 **, 4), u16 *, 4), M2C_FIELD(M2C_FIELD(arg0, u16 **, 4), u16 *, 0));
    if (temp_r3_2 != 0) {
        return temp_r3_2;
    }
    /* draft: did not compile: temp_r29 = temp_r28 + 0x20000 + M2C_FIELD(arg0, u16 *, 0x38) + 0xBA4; */
    /* draft: did not compile: FS_strncpy(temp_r29, arg0 + 8, 0xB); */
    M2C_FIELD(temp_r29, s8 *, 0x1C) = (s8) M2C_FIELD(arg0, u32 *, 0x24);
    M2C_FIELD(temp_r29, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
    M2C_FIELD(temp_r29, u8 *, 0x1D) = (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 8U);
    M2C_FIELD(temp_r29, u8 *, 0x1E) = (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 0x10U);
    M2C_FIELD(temp_r29, s8 *, 0x1F) = (s8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 0x18U);
    M2C_FIELD(temp_r29, s8 *, 0x1A) = (s8) M2C_FIELD(arg0, u16 *, 0x22);
    M2C_FIELD(temp_r29, s8 *, 0x1B) = (s8) ((s32) M2C_FIELD(arg0, u16 *, 0x22) >> 8);
    FS_strncpy(((s32)temp_r29) + 0xC, ((s32)arg0) + 0x14, 0xA);
    FS_set_now_date(temp_r29, 0);
    temp_r3 = fn_800C11F4(0, 1, M2C_FIELD(arg0, s32 *, 0x34), 0, M2C_FIELD(M2C_FIELD(arg0, u16 **, 4), u16 *, 4), 0, M2C_FIELD(M2C_FIELD(arg0, u16 **, 4), u16 *, 0));
    if (temp_r3 != 0) {
        return temp_r3;
    }
    M2C_FIELD(arg0, u16 *, 2) = 0U;
    return temp_r3;
}

u16 SD_Umount(void *arg0) {
    if (arg0 == NULL) {
        return 0xA00CU;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 4) != 1) {
        return 0xA016U;
    }
    if (arg0 != (u8 *) ((u8 *)lbl_802CFCA8 + (M2C_FIELD(arg0, u16 *, 0) * 0x25E48) + 8)) {
        return 0xA00CU;
    }
    return fn_800C2344(arg0);
}

u16 fn_800C2344(void *arg0) {
    s32 spC;
    u16 var_r25;
    u16 var_r26;
    u16 var_r27;
    u16 var_r28;
    u16 var_r30;
    u16 var_r30_2;
    u16 var_r30_3;
    u16 var_r30_4;
    u8 *temp_r29;

    temp_r29 = (u8 *)lbl_802CFCA8 + (M2C_FIELD(arg0, u16 *, 0) * 0x25E48);
    if ((u16) M2C_FIELD(arg0, u16 *, 6) == 1) {
        return 0xA003U;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0xF4) != 0) {
        return 0xA009U;
    }
    var_r28 = FS_Flush(arg0);
    var_r30 = 0;
    var_r26 = 0;
    while (1) {
        if (var_r30 < (u32) ((u32) M2C_FIELD(temp_r29, u32 *, 0x5F0) >> 9U)) {
            if ((u16) *(temp_r29 + (((var_r30 * 2) & 0x1FFFE) + 0x24FC0)) == (u16) M2C_FIELD(arg0, u16 *, 4)) {
                *(temp_r29 + (((var_r30 * 2) & 0x1FFFE) + 0x251C4)) = 0;
                *(temp_r29 + (((var_r30 * 2) & 0x1FFFE) + 0x253C8)) = 0;
                *(temp_r29 + (((var_r30 * 2) & 0x1FFFE) + 0x255CC)) = 0;
                *(temp_r29 + (((var_r30 * 2) & 0x1FFFE) + 0x257D0)) = 0;
                *(temp_r29 + (((var_r30 * 4) & 0x3FFFC) + 0x24BB8)) = 0;
                *(temp_r29 + (((var_r30 * 2) & 0x1FFFE) + 0x24FC0)) = 3;
                var_r26 = var_r26 + 1;
            }
            var_r30 = var_r30 + 1;
            continue;
        }
        break;
    }
    if (var_r26 != 0) {
        var_r30_2 = 0;
        while (1) {
            if (var_r30_2 < (u32) (((u32) M2C_FIELD(temp_r29, u32 *, 0x5F0) >> 9U) + 1)) {
                *(&((s32 *)spC)[0] + ((var_r30_2 * 2) & 0x1FFFE)) = 0xFFFF;
                var_r30_2 = var_r30_2 + 1;
                continue;
            }
            break;
        }
        var_r30_3 = 0;
        var_r25 = 0;
        while (1) {
            if (var_r30_3 < (u32) ((u32) M2C_FIELD(temp_r29, u32 *, 0x5F0) >> 9U)) {
                if ((u16) *(temp_r29 + (((var_r30_3 * 2) & 0x1FFFE) + 0x255CC)) != 0) {
                    (&((s32 *)spC)[0])[*(temp_r29 + (((var_r30_3 * 2) & 0x1FFFE) + 0x255CC))] = var_r30_3;
                    var_r25 = var_r25 + 1;
                }
                var_r30_3 = var_r30_3 + 1;
                continue;
            }
            break;
        }
        var_r30_4 = 0;
        var_r27 = 1;
        while (var_r30_4 < (u32) (((u32) M2C_FIELD(temp_r29, u32 *, 0x5F0) >> 9U) + 1)) {
            if ((u16) *(&((s32 *)spC)[0] + ((var_r30_4 * 2) & 0x1FFFE)) != -1U) {
                *(s16 *)((u8 *)temp_r29 + ((*(&((s32 *)spC)[0] + ((var_r30_4 * 2) & 0x1FFFE)) * 2) + 0x255CC)) = var_r27;
                var_r27 = var_r27 + 1;
            }
            var_r30_4 = var_r30_4 + 1;
        }
        if (((s32) (var_r27 - 1) != (s32) var_r25) && (var_r28 == 0)) {
            var_r28 = 0xA02D;
        }
    }
    M2C_FIELD(arg0, u16 *, 6) = 1U;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2E) = 0;
    M2C_FIELD(arg0, s8 *, 0x53) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    FS_memset(((s32)arg0) + 0x3E, 0, 0xC);
    FS_memset(((s32)arg0) + 0x4A, 0, 9);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0;
    M2C_FIELD(arg0, s16 *, 0x72) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    FS_memset(((s32)arg0) + 0x76, 0, 0x40);
    FS_strncpy(((s32)arg0) + 0x76, (long)(&lbl_8034FF20), 1);
    M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    M2C_FIELD(arg0, s16 *, 0xBA) = 0;
    M2C_FIELD(arg0, s16 *, 0xBC) = 0;
    M2C_FIELD(arg0, s16 *, 0xBE) = 0;
    M2C_FIELD(arg0, s16 *, 0xC0) = 0;
    FS_memset(((s32)arg0) + 0xC2, 0, 0x20);
    M2C_FIELD(arg0, s16 *, 0xE2) = 0;
    M2C_FIELD(arg0, s16 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s16 *, 0xF0) = 0;
    M2C_FIELD(arg0, u16 *, 0xF4) = 0U;
    M2C_FIELD(arg0, s16 *, 0xF6) = 0;
    M2C_FIELD(arg0, s16 *, 0xF8) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s16 *, 0x100) = 0;
    M2C_FIELD(arg0, s16 *, 0x102) = 0;
    return var_r28;
}

#pragma push
#pragma optimize_for_size on
#pragma pop
