/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 EXIDeselect(u16, u8);
s32 EXILock(u16, M2C_UNK, M2C_UNK *, M2C_UNK *);
s32 EXISelect(u16, M2C_UNK, u16);
s32 EXIUnlock(u16, s32);
s32 OSGetTick();
M2C_UNK OSSetAlarm(void *, M2C_UNK *, M2C_UNK, s32, M2C_UNK *);
s32 EXIImmEx(u16, u8 *, s32, M2C_UNK);
M2C_UNK OSWaitSemaphore();
extern M2C_UNK fn_800B2F6C;
extern M2C_UNK fn_800B2F7C;
extern M2C_UNK fn_800B2FA0;
extern M2C_UNK lbl_802CF9F0;
extern M2C_UNK lbl_802CFA08;
extern M2C_UNK lbl_803507D0;
extern M2C_UNK lbl_803507E0;
extern M2C_UNK lbl_803507F4;
extern u16 lbl_803507F8;
extern M2C_UNK lbl_803507FC;
extern M2C_UNK lbl_80350808;
s32 EXISelectSD(u16, M2C_UNK, u16);
extern u8 lbl_802CFC28;
M2C_UNK fn_800B6EB0();
extern M2C_UNK lbl_802CFCA8;
M2C_UNK FS_memset();
M2C_UNK FS_free_FILE_id(void *);
M2C_UNK FS_fat_clear(u16, void *);
u16 FS_Flush(void *);
M2C_UNK FS_set_now_date();
u16 fn_800C10A0(M2C_UNK, M2C_UNK, s32, M2C_UNK, u16, u16);
u16 fn_800C11F4(M2C_UNK, M2C_UNK, s32, M2C_UNK, u16, M2C_UNK, u16);
M2C_UNK FS_strncpy();
u16 FS_Search_Entry(u16 *, s32, M2C_UNK *, M2C_UNK *, s16 *, M2C_UNK *, s32 *, u16 *);
u16 FS_delete_lfn_entry(void *, u16, s32, u16);
s32 fn_800B12C8(s32, s32, s32, M2C_UNK, s32);

u16 fn_800B4E20(u8 *arg0, u16 arg1);
u16 fn_800B5588(u8 *arg0, u16 arg1);
u16 fn_800B5A64(u8 *arg0, u16 arg1);
u16 fn_800B5E8C(u8 *arg0, u16 arg1);
u8 fn_800B6350(u8 *arg0, u16 arg1);
u16 fn_800B643C(u8 *arg0, u16 arg1);
s32 fn_800B65C8(u32 arg0, u32 arg1);
void fn_800B6648(void);
u16 FS_Closedir(void **arg0);
s32 FS_Closedir_sub(void *arg0);
u16 SD_Close(void *arg0);
u16 fn_800B6868(void *arg0);
u16 fn_800B6A7C(void *arg0, u32 arg1);
u16 fn_800B6B24(u16 *arg0, s32 arg1);
u16 fn_800B6C14(void *arg0, s32 arg1, u16 arg2, u16 arg3);
s32 CARD_Write(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4);


#pragma push
#pragma optimize_for_size on
#pragma pop





#pragma push
#pragma optimize_for_size on
#pragma pop




#pragma push
#pragma peephole off
u16 SD_Close(void *arg0) {
    if ((arg0 == NULL) || ((u8 *) M2C_FIELD(arg0, u8 **, 4) == NULL)) {
        return 0xA00CU;
    }
    if ((u16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u16 *, 4) != 1) {
        return 0xA016U;
    }
    if ((u8 *) M2C_FIELD(arg0, u8 **, 4) != (u8 *) ((u8 *)&lbl_802CFCA8 + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u16 *, 0) * 0x25E48) + 8)) {
        return 0xA00CU;
    }
    return fn_800B6868(arg0);
}
#pragma pop

u16 fn_800B6868(void *arg0) {
    u16 temp_r3;
    u16 temp_r3_2;
    s16 temp_r3_3;
    u16 var_r0;
    u16 var_r30;
    void *temp_r28;
    void *temp_r29;

    var_r30 = 0;
    if ((void *) M2C_FIELD(arg0, void **, 4) == NULL) {
        return 0xA008U;
    }
    if ((u16) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 6) != 2) {
        return 0xA003U;
    }
    if ((u16) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 4) == 1) {
        var_r0 = 5;
    } else {
        var_r0 = 3;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0) >= var_r0) {
        return 0xA008U;
    }
    if ((u16) M2C_FIELD(M2C_FIELD((s32)arg0, void **, 4), u16 *, 0) > 1U) {
        return 0xA008U;
    }
    temp_r28 = &lbl_802CFCA8 + (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0) * 0x25E48);
    if ((u16) M2C_FIELD(arg0, u16 *, 2) == 1) {
        if ((u32) (u16)M2C_FIELD(arg0, u32 *, 0x24) == 0) {
            FS_fat_clear(M2C_FIELD(arg0, u16 *, 0x22), M2C_FIELD((s32)arg0, void **, 4));
        }
        temp_r3_2 = fn_800C10A0(0, 1, M2C_FIELD(arg0, s32 *, 0x34), 0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0));
        if (temp_r3_2 != 0) {
            return temp_r3_2;
        }
        /* draft: did not compile: temp_r29 = temp_r28 + 0x20000 + M2C_FIELD(arg0, u16 *, 0x38); */
        M2C_FIELD(temp_r29, s8 *, 0xBC0) = (s8) M2C_FIELD(arg0, u32 *, 0x24);
        M2C_FIELD(temp_r29, u8 *, 0xBAF) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
        M2C_FIELD(temp_r29, u8 *, 0xBC1) = (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 8U);
        M2C_FIELD(temp_r29, u8 *, 0xBC2) = (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 0x10U);
        M2C_FIELD(temp_r29, s8 *, 0xBC3) = (s8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 0x18U);
        M2C_FIELD(temp_r29, s8 *, 0xBBE) = (s8) M2C_FIELD(arg0, u16 *, 0x22);
        M2C_FIELD(temp_r29, s8 *, 0xBBF) = (s8) ((s32) M2C_FIELD(arg0, u16 *, 0x22) >> 8);
        /* draft: did not compile: FS_strncpy(temp_r29 + 0xBB0, arg0 + 0x14, 0xA); */
        /* draft: did not compile: FS_set_now_date(temp_r29 + 0xBA4, 0); */
        temp_r3 = fn_800C11F4(0, 1, M2C_FIELD(arg0, s32 *, 0x34), 0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 4), 0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0));
        if (temp_r3 != 0) {
            return temp_r3;
        }
        M2C_FIELD(arg0, u16 *, 2) = 0U;
        temp_r3_3 = FS_Flush(M2C_FIELD(arg0, void **, 4));
        var_r30 = temp_r3_3;
        if (temp_r3_3 != 0) {
            return var_r30;
        }
        goto block_20;
    }
block_20:
    FS_free_FILE_id(arg0);
    return var_r30;
}

u16 fn_800B6A7C(void *arg0, u32 arg1) {
    if ((arg0 == NULL) || (arg1 == 0)) {
        return 0xA00CU;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 4) != 1) {
        return 0xA016U;
    }
    if (arg0 != (u8 *) ((u8 *)&lbl_802CFCA8 + (M2C_FIELD(arg0, u16 *, 0) * 0x25E48) + 8)) {
        return 0xA00CU;
    }
    return fn_800B6B24(arg0, arg1);
}

u16 fn_800B6B24(u16 *arg0, s32 arg1) {
    s8 sp2F;
    M2C_UNK sp68;
    M2C_UNK sp48;
    s16 sp44;
    M2C_UNK sp24;
    s32 sp20;
    u16 sp1E;
    u16 sp1C;
    void *sp18;
    s32 sp14;
    s32 spC;
    u16 *sp8;
    u16 temp_r3;

    sp14 = arg1;
    sp44 = 0;
    sp18 = &lbl_802CFCA8 + (*arg0 * 0x25E48);
    sp8 = &sp1C;
    spC = 1;
    temp_r3 = FS_Search_Entry(arg0, (u16)arg1, &sp68, &sp48, &sp44, &sp24, &sp20, &sp1E);
    if (temp_r3 != 0) {
        return temp_r3;
    }
    if ((sp2F & 1) || (sp2F & 8) || (sp2F & 0x10) || ((s32) (sp2F & 0xF) == 0xF)) {
        return 0xA006U;
    }
    sp1E = fn_800B6C14(arg0, sp20, (u16)sp1E, sp1C);
    return sp1E;}

u16 fn_800B6C14(void *arg0, s32 arg1, u16 arg2, u16 arg3) {
    u16 sp12;
    s32 spC;
    s32 temp_r29;
    u16 temp_r3;
    u16 temp_r3_2;
    u16 var_r31;
    void *temp_r28;

    spC = arg1;
    sp12 = arg3;
    temp_r28 = &lbl_802CFCA8 + (M2C_FIELD(arg0, u16 *, 0) * 0x25E48) + 0x20000 + arg2;
    M2C_FIELD(temp_r28, s8 *, 0xBA4) = 0xE5;
    temp_r29 = (M2C_FIELD(temp_r28, u8 *, 0xBBE) & ~0xFF00) | ((M2C_FIELD(temp_r28, u8 *, 0xBBF) << 8) & 0xFF00);
    temp_r3_2 = FS_delete_lfn_entry(arg0, sp12, spC, arg2);
    if (temp_r3_2 != 0) {
        return temp_r3_2;
    }
    if ((temp_r29 > 1U) && ((s32) temp_r29 <= (s32) (M2C_FIELD(arg0, u16 *, 0xBC) - 1))) {
        temp_r3 = FS_fat_clear(temp_r29, arg0);
        if (temp_r3 != 0) {
            return temp_r3;
        }
        var_r31 = FS_Flush(arg0);
        goto block_10;
    }
    if (temp_r29 == 0) {
        var_r31 = 0;
    } else {
        var_r31 = 0xA032;
    }
block_10:
    return var_r31;
}

