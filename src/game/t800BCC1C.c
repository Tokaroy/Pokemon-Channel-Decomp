/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u16 FS_get_next_cluster(u16 *, s32);
s32 FS_sector_to_cluster(u16 *, s32);
s32 FS_cluster_to_sector(u16 *, u16);
u16 fn_800C10A0(M2C_UNK, u16, s32, M2C_UNK, u16, u16);
M2C_UNK FS_entname_to_stdname(u8 *);
M2C_UNK FS_uchar_to_dchar(u8 *);
M2C_UNK FS_memset(u8 *, M2C_UNK, M2C_UNK);
M2C_UNK FS_strncpy();
s32 FS_strlen(u8 *);
extern M2C_UNK lbl_802CFCA8[];
extern u8 lbl_8034FF18;
M2C_UNK FS_get_fat_entry(void *, u16, u16 *);
u16 FS_FAT_onmemory_check(void *);
u16 FS_Flush(void *);

u16 fn_800BCC1C(void *arg0, u8 *arg1);
u16 FS_GetAccessClusterCount(void *arg0, s32 arg1);
u16 FS_FatTable_PageChange(void *arg0);
u16 FS_Seek_sub(void *arg0, s32 arg1, u16 arg2);
u16 FS_get_space(void *arg0, u16 arg1, u16 *arg2);
u16 FS_get_space_cache(void *arg0, u16 arg1, u16 arg2, u16 *arg3);
u16 FS_find_fat_memory(void *arg0, u16 arg1, u16 *arg2, u16 *arg3);
void FS_set_frequency(void *arg0, u16 arg1);
u16 FS_set_fat_entry(void *arg0, u16 arg1, u8 arg2);
u16 FS_fat_modify_sector_check(void *arg0, u16 arg1, u16 arg2);

u16 fn_800BCC1C(void *arg0, u8 *arg1) {
    u8 sp34;
    s32 sp10[9];
    s32 temp_r18;
    s8 temp_r18_2;
    s32 var_r24;
    s32 temp_r27;
    s32 temp_r27_2;
    u16 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r19;
    s32 var_r21;
    s32 var_r23;
    s32 var_r25;
    s32 var_r26;
    u32 temp_r30;
    u32 temp_r30_2;
    u8 *var_r31;
    u8 *temp_r20;
    u8 sp35;

    temp_r20 = (u8 *)lbl_802CFCA8 + (*M2C_FIELD(arg0, u16 **, 0) * 0x25E48);
    if (arg1 == NULL) {
        return 0xA00CU;
    }
    if ((u16) M2C_FIELD(M2C_FIELD(arg0, u16 **, 0), u16 *, 6) != 2) {
        return 0xA003U;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xC) + 0x10000) == -1U) {
        return 0xA030U;
    }
    M2C_FIELD(sp10, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(sp10, u16* *, 0x10) = M2C_FIELD(arg0, u16 **, 0);
    M2C_FIELD(sp10, u32 *, 0x18) = M2C_FIELD(arg0, u32 *, 8);
    M2C_FIELD(sp10, u16 *, 0x20) = M2C_FIELD(arg0, u16 *, 0x10);
    M2C_FIELD(sp10, u16 *, 0x22) = M2C_FIELD(arg0, u16 *, 0x12);
    M2C_FIELD(sp10, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xC);
    FS_strncpy(&sp34, ((s32)arg0) + 0x14, 0x40);
    if ((u16) M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E) > 0x20U) {
        var_r23 = 0x20;
    } else {
        var_r23 = M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E);
    }
    var_r25 = (u16) ((s32) ((M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C) * M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E)) - (u16) (M2C_FIELD(sp10, u32 *, 0x18) % (M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C) * M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E)))) / 32);
    var_r31 = temp_r20 + 0x20000 + (M2C_FIELD(sp10, u32 *, 0x18) % (var_r23 * M2C_FIELD(M2C_FIELD((s32)sp10, u16* *, 0x10), u16 *, 0x1C))) + 0xBA4;
    if ((sp34 == 0x5C) && (sp35 == 0)) {
        temp_r27 = M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x28) - ((u32) ((M2C_FIELD(sp10, u32 *, 0x18) % (M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C) * M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E))) + (M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C) * (M2C_FIELD(sp10, s32 *, 0x1C) - M2C_FIELD(sp10, s32 *, 0x14)))) >> 5U);
        if (temp_r27 < var_r25) {
            var_r25 = temp_r27;
        }
    }
    var_r24 = M2C_FIELD(sp10, s32 *, 0x1C) + (var_r23 * ((u32) (M2C_FIELD(sp10, u32 *, 0x18) % (M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C) * M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E))) / (u32) (var_r23 * M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C))));
    var_r19 = 0;
    while (1) {
        if (var_r19 >= -1U) {
            return 0xA029U;
        }
        temp_r3_2 = fn_800C10A0(0, var_r23, var_r24, 0, M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 4), M2C_FIELD(M2C_FIELD(arg0, u16 **, 0), u16 *, 0));
        if (temp_r3_2 != 0) {
            return temp_r3_2;
        }
        var_r21 = 0;
loop_42:
        if (var_r21 >= var_r25) {
            if ((sp34 == 0x5C) && (sp35 == 0)) {
                if ((u32) (M2C_FIELD(sp10, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E)) >= (u32) M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u32 *, 0x64)) {
                    return 0xA030U;
                }
                M2C_FIELD(sp10, s32 *, 0x1C) += M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E);
                var_r24 = M2C_FIELD(sp10, s32 *, 0x1C);
                goto block_53;
            }
            temp_r3_3 = FS_get_next_cluster(M2C_FIELD(sp10, u16* *, 0x10), FS_sector_to_cluster(M2C_FIELD(sp10, u16* *, 0x10), M2C_FIELD(sp10, s32 *, 0x1C)));
            if ((temp_r3_3 > -0xAU) && (temp_r3_3 < -1U)) {
                return 0xA029U;
            }
            M2C_FIELD(sp10, s32 *, 0x1C) = FS_cluster_to_sector(M2C_FIELD(sp10, u16* *, 0x10), temp_r3_3);
            var_r24 = M2C_FIELD(sp10, s32 *, 0x1C);
            if ((u32) (var_r24 + 0x10000) == -1U) {
                return 0xA030U;
            }
block_53:
            var_r25 = ((s32) (M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E) * M2C_FIELD(M2C_FIELD((s32)sp10, u16* *, 0x10), u16 *, 0x1C)) / 32);
            var_r31 = temp_r20 + 0x20BA4;
            if ((sp34 == 0x5C) && (sp35 == 0)) {
                temp_r27_2 = M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x28) - ((u32) (M2C_FIELD(sp10, u32 *, 0x18) + (M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C) * (M2C_FIELD(sp10, s32 *, 0x1C) - M2C_FIELD(sp10, s32 *, 0x14)))) >> 5U);
                if (temp_r27_2 < var_r25) {
                    var_r25 = temp_r27_2;
                }
            }
            var_r19 += 1;
            continue;
        }
        break;
    }
    if ((u8) M2C_FIELD(var_r31, u8 *, 0) == 0) {
        return 0xA030U;
    }
    if (((u8) M2C_FIELD(var_r31, u8 *, 0) == 0xE5) || (M2C_FIELD(var_r31, u8 *, 0xB) & 8) || ((s32) (M2C_FIELD(var_r31, u8 *, 0xB) & 0xF) == 0xF)) {
        if ((var_r31 == (u8 *) (temp_r20 + 0x20000 + (u16) (var_r23 * M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1C)) + 0xB84)) && ((s32) var_r21 != (s32) (var_r25 - 1))) {
            var_r24 += var_r23;
            temp_r3 = fn_800C10A0(0, var_r23, var_r24, 0, M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 4), M2C_FIELD(M2C_FIELD(arg0, u16 **, 0), u16 *, 0));
            if (temp_r3 != 0) {
                return temp_r3;
            }
            var_r31 = temp_r20 + 0x20B84;
            goto block_41;
        }
block_41:
        M2C_FIELD(sp10, u32 *, 0x18) += 0x20;
        var_r21 += 1;
        var_r31 += 0x20;
        goto loop_42;
    }
    FS_entname_to_stdname((unsigned char *)(sp10));
    temp_r18 = (long)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)(FS_strlen((unsigned char *)(sp10)))))))))));
    FS_strncpy(sp10, var_r31, 0xB);
    if ((u32) (FS_strlen((unsigned char *)(((s32)arg0) + 0x14)) + temp_r18 + 1) > 0x3FU) {
        FS_memset(arg1, 0, 0x40);
        var_r26 = 0xA017;
    } else {
        FS_memset(arg1, 0, 0x40);
        FS_strncpy(arg1, ((u8 *)arg0) + 0x14, FS_strlen(((u8 *)arg0) + 0x14));
        FS_strncpy(&arg1[FS_strlen((unsigned char *)(((s32)arg0) + 0x14))], &lbl_8034FF18, 1);
        temp_r18_2 = (long)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)(FS_strlen((unsigned char *)(sp10)))))))))));
        FS_strncpy(&M2C_FIELD(&arg1[FS_strlen((unsigned char *)(((s32)arg0) + 0x14))], u8 *, 1), sp10, temp_r18_2);
        var_r26 = 0;
    }
    FS_uchar_to_dchar(arg1);
    M2C_FIELD(arg1, s16 *, 0x52) = (s16) ((M2C_FIELD(var_r31, u8 *, 0x1A) & ~0xFF00) | ((M2C_FIELD(var_r31, u8 *, 0x1B) << 8) & 0xFF00));
    M2C_FIELD(arg1, s32 *, 0x40) = (s32) (((((((M2C_FIELD(var_r31, u8 *, 0x1E) << 0x10) & 0xFF0000 & ~0xFF000000) | (M2C_FIELD(var_r31, u8 *, 0x1F) << 0x18)) & ~0xFF00) | ((M2C_FIELD(var_r31, u8 *, 0x1D) << 8) & 0xFF00)) & ~0xFF) | (M2C_FIELD(var_r31, u8 *, 0x1C) & 0xFF));
    M2C_FIELD(arg1, s16 *, 0x44) = (s16) ((M2C_FIELD(var_r31, u8 *, 0xB) & ~0xFF00) | ((M2C_FIELD(var_r31, u8 *, 0xC) << 8) & 0xFF00));
    temp_r30 = (M2C_FIELD(var_r31, u8 *, 0x18) & ~0xFF00) | ((M2C_FIELD(var_r31, u8 *, 0x19) << 8) & 0xFF00);
    M2C_FIELD(arg1, s16 *, 0x46) = (s16) (((temp_r30 >> 9U) & 0x7F) + 0x7BC);
    M2C_FIELD(arg1, s16 *, 0x48) = (s16) ((temp_r30 >> 5U) & 0xF);
    M2C_FIELD(arg1, s16 *, 0x4A) = (s16) (temp_r30 & 0x1F);
    temp_r30_2 = (M2C_FIELD(var_r31, u8 *, 0x16) & ~0xFF00) | ((M2C_FIELD(var_r31, u8 *, 0x17) << 8) & 0xFF00);
    M2C_FIELD(arg1, s16 *, 0x4C) = (s16) ((temp_r30_2 >> 0xBU) & 0x1F);
    M2C_FIELD(arg1, s16 *, 0x4E) = (s16) ((temp_r30_2 >> 5U) & 0x3F);
    M2C_FIELD(sp10, u16 *, 0x20) += 1;
    M2C_FIELD(arg1, s16 *, 0x50) = (s16) ((temp_r30_2 * 2) & 0x3E);
    M2C_FIELD(sp10, u32 *, 0x18) += 0x20;
    if ((s32) var_r21 == (s32) (var_r25 - 1)) {
        if ((sp34 == 0x5C) && (sp35 == 0)) {
            if ((u32) (M2C_FIELD(sp10, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E)) < (u32) M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u32 *, 0x64)) {
                M2C_FIELD(sp10, s32 *, 0x1C) += M2C_FIELD(M2C_FIELD(sp10, u16* *, 0x10), u16 *, 0x1E);
            } else {
                M2C_FIELD(sp10, s32 *, 0x1C) = -1;
            }
            goto block_40;
        }
        temp_r3_4 = FS_get_next_cluster(M2C_FIELD(sp10, u16* *, 0x10), FS_sector_to_cluster(M2C_FIELD(sp10, u16* *, 0x10), M2C_FIELD(sp10, s32 *, 0x1C)));
        if ((temp_r3_4 > -0xAU) && (temp_r3_4 < -1U)) {
            return 0xA029U;
        }
        M2C_FIELD(sp10, s32 *, 0x1C) = FS_cluster_to_sector(M2C_FIELD(sp10, u16* *, 0x10), temp_r3_4);
        goto block_40;
    }
block_40:
    M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(sp10, s32 *, 0x1C);
    M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(sp10, u32 *, 0x18);
    M2C_FIELD(arg0, u16 *, 0x10) = M2C_FIELD(sp10, u16 *, 0x20);
    return var_r26;
}




 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

