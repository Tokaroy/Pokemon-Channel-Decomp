/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 EXIDeselect();
s32 EXILock();
s32 EXISelect(u16, M2C_UNK, u16);
s32 EXIUnlock();
s32 OSGetTick();
void OSSetAlarm();
s32 EXIImmEx();
s32 OSWaitSemaphore();
extern M2C_UNK fn_800B2F6C;
extern M2C_UNK fn_800B2F7C[];
extern M2C_UNK fn_800B2FA0;
extern M2C_UNK lbl_802CF9F0[];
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
u16 fn_800B5E8C(void *arg0, u16 arg1);
u8 fn_800B6350(u8 *arg0, u16 arg1);
u16 fn_800B643C(u8 *arg0, u16 arg1);
s32 fn_800B65C8(u32 arg0, u32 arg1);
void fn_800B6648(void);
u16 FS_Closedir(void **arg0);
s32 FS_Closedir_sub(void *arg0);
s32 SD_Close(void *arg0);
u16 fn_800B6868(void *arg0);
s32 fn_800B6A7C(void *arg0, u32 arg1);
u16 fn_800B6B24(u16 *arg0, s32 arg1);
u16 fn_800B6C14(void *arg0, s32 arg1, u16 arg2, u16 arg3);
s32 CARD_Write(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4);

u16 fn_800B4E20(u8 *arg0, u16 arg1) {
    s32 sp10[6];
    s32 temp_r24;
    s32 temp_r4;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_15;
    s32 temp_r4_16;
    s32 temp_r4_18;
    s32 temp_r4_19;
    s32 temp_r4_20;
    s32 temp_r4_21;
    s32 temp_r4_22;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_8;
    s32 temp_r4_9;
    u32 temp_r6;
    u32 var_r29;
    s32 var_r29_2;
    u16 temp_r23;
    u16 var_r27;
    u8 *var_r31;
    u8 temp_r0;
    unsigned int temp_r4_10;
    unsigned int temp_r4_14;
    int temp_r4_17;
    u8 temp_r4_4;
    u8 temp_r4_7;

    temp_r23 = *((u8 *)&lbl_803507F4 + (lbl_803507F8 * 2));
    *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) = 0;
    if (EXILock(lbl_803507F8, 0) == 0) {
        do {

        } while ((s32) *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) == 0);
        if (EXILock(lbl_803507F8, 0, &fn_800B2F6C, &fn_800B2F6C) == 0) {
            temp_r4 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0xA0;
            var_r27 = *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        } else {
            goto block_4;
        }
    } else {
block_4:
        if (EXISelect(lbl_803507F8, 0, temp_r23) == 0) {
            temp_r4_2 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0xB0;
            if (EXIUnlock(lbl_803507F8, temp_r4_2) == 0) {
                temp_r4_3 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 0xD0;
            }
            var_r27 = *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        } else {
            var_r27 = 0;
        }
    }
    if (var_r27 != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    var_r31 = arg0;
    var_r29 = 0;
    while (1) {
        if (var_r29 < arg1) {
            *var_r31 = *((u8 *)&lbl_80350808 + lbl_803507F8);
            var_r31 += 1;
            var_r29 += 1;
            continue;
        }
        break;
    }
    M2C_FIELD(sp10, u16 *, 0x12) = 0;
    M2C_FIELD(sp10, s16 *, 0x14) = 0;
    if (EXIImmEx(lbl_803507F8, arg0, 1, 2) == 0) {
        temp_r4_4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 0xF0;
        if (EXIDeselect(lbl_803507F8, temp_r4_4) == 0) {
            temp_r4_5 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_5) = *((u8 *)&lbl_803507E0 + temp_r4_5) | 0xE0;
        }
        if (EXIUnlock(lbl_803507F8) == 0) {
            temp_r4_6 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_6) = *((u8 *)&lbl_803507E0 + temp_r4_6) | 0xD0;
        }
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    temp_r24 = OSGetTick();
    while (1) {
        if ((u8) *arg0 == 0xFE) {
            goto block_38;
        }
        *arg0 = *((u8 *)&lbl_80350808 + lbl_803507F8);
        if (EXIImmEx(lbl_803507F8, arg0, 1, 2) == 0) {
            temp_r4_7 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_7) = *((u8 *)&lbl_803507E0 + temp_r4_7) | 0xF0;
            if (EXIDeselect(lbl_803507F8, temp_r4_7) == 0) {
                temp_r4_8 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_8) = *((u8 *)&lbl_803507E0 + temp_r4_8) | 0xE0;
            }
            if (EXIUnlock(lbl_803507F8) == 0) {
                temp_r4_9 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_9) = *((u8 *)&lbl_803507E0 + temp_r4_9) | 0xD0;
            }
            return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        }
        if ((u8) *arg0 != 0xFE) {
            if (fn_800B65C8(temp_r24, 0x5DC) != 0) {
                *arg0 = *((u8 *)&lbl_80350808 + lbl_803507F8);
                if (EXIImmEx(lbl_803507F8, arg0) == 0) {
                    temp_r4_10 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r4_10) = *((u8 *)&lbl_803507E0 + temp_r4_10) | 0xF0;
                    if (EXIDeselect(lbl_803507F8, temp_r4_10) == 0) {
                        temp_r4_11 = lbl_803507F8 * 2;
                        *((u8 *)&lbl_803507E0 + temp_r4_11) = *((u8 *)&lbl_803507E0 + temp_r4_11) | 0xE0;
                    }
                    if (EXIUnlock(lbl_803507F8) == 0) {
                        temp_r4_12 = lbl_803507F8 * 2;
                        *((u8 *)&lbl_803507E0 + temp_r4_12) = *((u8 *)&lbl_803507E0 + temp_r4_12) | 0xD0;
                    }
                    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
                }
                if ((u8) *arg0 != 0xFE) {
                    temp_r4_13 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r4_13) = *((u8 *)&lbl_803507E0 + temp_r4_13) | 0x4000;
                }
                goto block_38;
            }
            continue;
        }
        break;
    }
block_38:
    *arg0 = *((u8 *)&lbl_80350808 + lbl_803507F8);
    if (EXIImmEx(lbl_803507F8, arg0, arg1 - 4) == 0) {
        temp_r4_14 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_14) = *((u8 *)&lbl_803507E0 + temp_r4_14) | 0xF0;
        if (EXIDeselect(lbl_803507F8, temp_r4_14) == 0) {
            temp_r4_15 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_15) = *((u8 *)&lbl_803507E0 + temp_r4_15) | 0xE0;
        }
        if (EXIUnlock(lbl_803507F8) == 0) {
            temp_r4_16 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_16) = *((u8 *)&lbl_803507E0 + temp_r4_16) | 0xD0;
        }
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    M2C_FIELD(sp10, u8 *, 0x0) = 0xC;
    M2C_FIELD(sp10, u8 *, 0x1) = 0;
    M2C_FIELD(sp10, u8 *, 0x2) = 0;
    M2C_FIELD(sp10, u8 *, 0x3) = 0;
    M2C_FIELD(sp10, u8 *, 0x4) = 0;
    M2C_FIELD(sp10, u8 *, 0x0) = 0xC | 0x40;
    M2C_FIELD(sp10, u8 *, 0x5) = (unsigned char)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)((unsigned char *)(fn_800B6350((unsigned char *)(sp10), 5) | 1)))))))));
    if ((s32) *((u8 *)&lbl_803507FC + (lbl_803507F8 * 4)) != 0) {
        var_r29_2 = 0;
        while (1) {
            if (var_r29_2 < 6) {
                temp_r0 = (sp10)[var_r29_2];
                (sp10)[var_r29_2] = ~(temp_r0 | temp_r0);
                var_r29_2 += 1;
                continue;
            }
            break;
        }
    }
    if (EXIImmEx(lbl_803507F8, sp10, 6, 2) == 0) {
        temp_r4_17 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_17) = *((u8 *)&lbl_803507E0 + temp_r4_17) | 0xF0;
        if (EXIDeselect(lbl_803507F8, temp_r4_17) == 0) {
            temp_r4_18 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_18) = *((u8 *)&lbl_803507E0 + temp_r4_18) | 0xE0;
        }
        if (EXIUnlock(lbl_803507F8) == 0) {
            temp_r4_19 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_19) = *((u8 *)&lbl_803507E0 + temp_r4_19) | 0xD0;
        }
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    M2C_FIELD(&arg0[arg1], u8 *, -3) = M2C_FIELD(sp10, u8 *, 0x1);
    M2C_FIELD(&arg0[arg1], u8 *, -2) = M2C_FIELD(sp10, u8 *, 0x2);
    M2C_FIELD(&arg0[arg1], u8 *, -1) = M2C_FIELD(sp10, u8 *, 0x3);
    M2C_FIELD(sp10, u8 *, 0x10) = M2C_FIELD(sp10, u8 *, 0x4);
    M2C_FIELD(sp10, u8 *, 0x11) = M2C_FIELD(sp10, u8 *, 0x5);
    OSSetAlarm((u8 *)&lbl_802CFA08 + (lbl_803507F8 * 0x28), &fn_800B2FA0, 0, (u32) ((u32) *(u32 *)0x800000F8 >> 2U) / 1000000);
    M2C_FIELD(&arg0[arg1], u8 *, -4) = M2C_FIELD(sp10, u8 *, 0x0);
    temp_r6 = lbl_803507F8 * 0xC;
    OSWaitSemaphore((u8 *)lbl_802CF9F0 + temp_r6, lbl_802CF9F0, temp_r6);
    M2C_FIELD(sp10, u16 *, 0x12) = (M2C_FIELD(sp10, u8 *, 0x10) << 8) & 0xFF00;
    M2C_FIELD(sp10, u16 *, 0x12) += M2C_FIELD(sp10, u8 *, 0x5);
    if (EXIDeselect(lbl_803507F8, M2C_FIELD(sp10, u8 *, 0x10)) == 0) {
        temp_r4_20 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_20) = *((u8 *)&lbl_803507E0 + temp_r4_20) | 0xE0;
    }
    if (EXIUnlock(lbl_803507F8) == 0) {
        temp_r4_21 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_21) = *((u8 *)&lbl_803507E0 + temp_r4_21) | 0xD0;
    }
    if (M2C_FIELD(sp10, u16 *, 0x12) != fn_800B643C(arg0, (s32)arg1)) {
        temp_r4_22 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_22) = *((u8 *)&lbl_803507E0 + temp_r4_22) | 2;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

#pragma push
#pragma optimize_for_size on
u16 fn_800B5588(u8 *arg0, u16 arg1) {
    u8 sp18;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s8 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    u16 var_r26;
    u8 *var_r29;
    u8 temp_r0;

    *((u8 *)&lbl_80350808 + lbl_803507F8) = 0xFF;
    var_r29 = arg0;
    *arg0 |= 0x40;
    sp18 = fn_800B6350(arg0, arg1);
    if ((s32) *((u8 *)&lbl_803507FC + (lbl_803507F8 * 4)) != 0) {
        *((u8 *)&lbl_80350808 + lbl_803507F8) = 0;
        var_r30 = 0;
        while (var_r30 < (s32) arg1) {
            temp_r0 = *var_r29;
            *var_r29 = ~(temp_r0 | temp_r0);
            var_r29 += 1;
            var_r30 += 1;
        }
    }
    var_r26 = 0;
    while (var_r26 < arg1) {
        var_r26 = var_r26 + 1;
    }
    var_r30_2 = 0;
    while (var_r30_2 < 0x80) {
        (&lbl_802CFC28)[var_r30_2] = *((u8 *)&lbl_80350808 + lbl_803507F8);
        var_r30_2 += 1;
    }
    *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) = 0;
    if (EXILock(lbl_803507F8, 0, fn_800B2F7C) == 0) {
        do {

        } while ((s32) *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) == 0);
        if (EXILock(lbl_803507F8, 0, &fn_800B2F6C) == 0) {
            temp_r4 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0xA0;
            return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        }
        goto block_15;
    }
block_15:
    if (EXISelectSD(lbl_803507F8, 0, *((u8 *)&lbl_803507F4 + (lbl_803507F8 * 2))) == 0) {
        temp_r4_2 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0xB0;
        if (EXIUnlock(lbl_803507F8, temp_r4_2) == 0) {
            temp_r4_3 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 0xD0;
        }
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    var_r30_3 = 0;
    while (1) {
        if (var_r30_3 >= 0x14) {
            *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
            EXIDeselect();
            if (EXISelect(lbl_803507F8, 0, *((u8 *)&lbl_803507F4 + (lbl_803507F8 * 2))) == 0) {
                temp_r4_4 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 0xB0;
                if (EXIUnlock(lbl_803507F8, temp_r4_4) == 0) {
                    temp_r4_5 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r4_5) = *((u8 *)&lbl_803507E0 + temp_r4_5) | 0xD0;
                }
                return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
            }
            if (EXIImmEx(lbl_803507F8, arg0, arg1, 1) == 0) {
                temp_r4_6 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_6) = *((u8 *)&lbl_803507E0 + temp_r4_6) | 0xF0;
                if (EXIDeselect(lbl_803507F8, temp_r4_6) == 0) {
                    temp_r4_7 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r4_7) = *((u8 *)&lbl_803507E0 + temp_r4_7) | 0xE0;
                }
                if (EXIUnlock(lbl_803507F8) == 0) {
                    temp_r4_8 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r4_8) = *((u8 *)&lbl_803507E0 + temp_r4_8) | 0xD0;
                }
                return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
            }
            sp18 |= 1;
            if ((s32) *((u8 *)&lbl_803507FC + (lbl_803507F8 * 4)) != 0) {
                sp18 = ~(sp18 | sp18);
            }
            if (EXIImmEx() == 0) {
                temp_r4_9 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_9) = *((u8 *)&lbl_803507E0 + temp_r4_9) | 0xF0;
            }
            if (EXIDeselect(lbl_803507F8) == 0) {
                temp_r4_10 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_10) = *((u8 *)&lbl_803507E0 + temp_r4_10) | 0xE0;
            }
            if (EXIUnlock(lbl_803507F8) == 0) {
                temp_r4_11 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_11) = *((u8 *)&lbl_803507E0 + temp_r4_11) | 0xD0;
            }
            return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        }
        if (EXIImmEx(lbl_803507F8, &lbl_802CFC28, 0x80U, 1) == 0) {
            temp_r4_12 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_12) = *((u8 *)&lbl_803507E0 + temp_r4_12) | 0xF0;
            if (EXIDeselect(lbl_803507F8, temp_r4_12) == 0) {
                temp_r4_13 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_13) = *((u8 *)&lbl_803507E0 + temp_r4_13) | 0xE0;
            }
            if (EXIUnlock(lbl_803507F8) == 0) {
                temp_r4_14 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_14) = *((u8 *)&lbl_803507E0 + temp_r4_14) | 0xD0;
            }
            return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        }
        var_r30_3 += 1;
    }
}
#pragma pop

u16 fn_800B5A64(u8 *arg0, u16 arg1) {
    u8 sp30;
    u8 sp10;
    u8 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 var_r29;
    s32 var_r29_2;
    s32 temp_r24;
    u16 var_r25;
    s32 var_r28;
    u8 *var_r30;
    u8 temp_r0;

    *arg0 |= 0x40;
    sp30 = fn_800B6350((unsigned char *)(arg0), (unsigned short)(0));
    var_r30 = arg0;
    if ((s32) *(&lbl_803507FC + (lbl_803507F8 * 4)) != 0) {
        var_r29 = 0;
        while (1) {
            if (var_r29 < (s32) arg1) {
                temp_r0 = *var_r30;
                var_r30 += 1;
                *var_r30 = ~(temp_r0 | temp_r0);
                var_r29 += 1;
                continue;
            }
            break;
        }
    }
    var_r25 = 0;
    while (1) {
        if (var_r25 < arg1) {
            var_r25 += 1;
            continue;
        }
        break;
    }
    temp_r24 = *(&lbl_803507F4 + (lbl_803507F8 * 2));
    *(&lbl_803507D0 + (lbl_803507F8 * 4)) = 0;
    if (EXILock((unsigned short)(lbl_803507F8), (long)(0), (long *)(fn_800B2F7C)) == 0) {
        do {

        } while ((s32) *(&lbl_803507D0 + (lbl_803507F8 * 4)) == 0);
        if (EXILock((unsigned short)(lbl_803507F8), (long)(0), (long *)(&fn_800B2F6C), (long *)(0)) == 0) {
            temp_r4 = lbl_803507F8 * 2;
            *(&lbl_803507E0 + temp_r4) = *(&lbl_803507E0 + temp_r4) | 0xA0;
            var_r28 = *(&lbl_803507E0 + (lbl_803507F8 * 2));
        } else {
            goto block_12;
        }
    } else {
block_12:
        if (EXISelect(lbl_803507F8, 0, temp_r24) == 0) {
            temp_r4_2 = lbl_803507F8 * 2;
            *(&lbl_803507E0 + temp_r4_2) = *(&lbl_803507E0 + temp_r4_2) | 0xB0;
            if (EXIUnlock() == 0) {
                temp_r4_3 = lbl_803507F8 * 2;
                *(&lbl_803507E0 + temp_r4_3) = *(&lbl_803507E0 + temp_r4_3) | 0xD0;
            }
            var_r28 = *(&lbl_803507E0 + (lbl_803507F8 * 2));
        } else {
            var_r28 = 0;
        }
    }
    if (var_r28 != 0) {
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    var_r29_2 = 0;
loop_21:
    if (var_r29_2 < 0x20) {
        var_r29_2 += 1;
        (&sp10)[var_r29_2] = *(&lbl_80350808 + lbl_803507F8);
        goto loop_21;
    }
    if (EXIImmEx(lbl_803507F8, &sp10, 0xAU, 1) == 0) {
        temp_r4_4 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4_4) = *(&lbl_803507E0 + temp_r4_4) | 0xF0;
        if (EXIDeselect(lbl_803507F8, temp_r4_4) == 0) {
            temp_r4_5 = lbl_803507F8 * 2;
            *(&lbl_803507E0 + temp_r4_5) = *(&lbl_803507E0 + temp_r4_5) | 0xE0;
        }
        if (EXIUnlock((unsigned short)(lbl_803507F8), (long)(0)) == 0) {
            temp_r4_6 = lbl_803507F8 * 2;
            *(&lbl_803507E0 + temp_r4_6) = *(&lbl_803507E0 + temp_r4_6) | 0xD0;
        }
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    if (EXIImmEx(lbl_803507F8, arg0, arg1, 1) == 0) {
        temp_r4_7 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4_7) = *(&lbl_803507E0 + temp_r4_7) | 0xF0;
        if (EXIDeselect(lbl_803507F8, temp_r4_7) == 0) {
            temp_r4_8 = lbl_803507F8 * 2;
            *(&lbl_803507E0 + temp_r4_8) = *(&lbl_803507E0 + temp_r4_8) | 0xE0;
        }
        if (EXIUnlock((unsigned short)(lbl_803507F8), (long)(0)) == 0) {
            temp_r4_9 = lbl_803507F8 * 2;
            *(&lbl_803507E0 + temp_r4_9) = *(&lbl_803507E0 + temp_r4_9) | 0xD0;
        }
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    sp30 |= (u8)1;
    if ((s32) *(&lbl_803507FC + (lbl_803507F8 * 4)) != 0) {
        sp30 = ~(sp30 | sp30);
    }
    if (EXIImmEx(lbl_803507F8, &sp30, 1U, 1) == 0) {
        temp_r4_10 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4_10) = *(&lbl_803507E0 + temp_r4_10) | 0xF0;
    }
    if (EXIDeselect((unsigned short)(lbl_803507F8), (unsigned char)(0)) == 0) {
        temp_r4_11 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4_11) = *(&lbl_803507E0 + temp_r4_11) | 0xE0;
    }
    if (EXIUnlock((unsigned short)(lbl_803507F8), (long)(0)) == 0) {
        temp_r4_12 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4_12) = *(&lbl_803507E0 + temp_r4_12) | 0xD0;
    }
    return *(&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B5E8C(void *arg0, u16 arg1) {
    u8 *sp30;
    s8 sp11;
    u8 sp10;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_15;
    s8 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 var_r30;
    s32 var_r30_2;
    u16 temp_r27;
    u16 temp_r28;
    u16 var_r29;

    var_r30 = 0;
    while (1) {
        if (var_r30 < 0x20) {
            (&sp10)[var_r30] = *((u8 *)&lbl_80350808 + lbl_803507F8);
            var_r30 += 1;
            continue;
        }
        break;
    }
    *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) = 0;
    temp_r28 = fn_800B643C(arg0, (s32)arg1);
    temp_r27 = *((u8 *)&lbl_803507F4 + (lbl_803507F8 * 2));
    if (EXILock() == 0) {
        do {

        } while ((s32) *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) == 0);
        if (EXILock((s32) lbl_803507F8, 0U, &fn_800B2F6C) == 0) {
            temp_r4 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0xA0;
            var_r29 = *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        } else {
            goto block_7;
        }
    } else {
block_7:
        if (EXISelect((s32) lbl_803507F8, 0U, (s32) temp_r27) == 0) {
            temp_r4_2 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0xB0;
            if (EXIUnlock((s32) lbl_803507F8) == 0) {
                temp_r4_3 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 0xD0;
            }
            var_r29 = *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    if (EXIImmEx((s32) lbl_803507F8, &sp10, 8, 1U) == 0) {
        temp_r4_4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 0xF0;
        if (EXIDeselect((s32) lbl_803507F8) == 0) {
            temp_r4_5 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_5) = *((u8 *)&lbl_803507E0 + temp_r4_5) | 0xE0;
        }
        if (EXIUnlock((s32) lbl_803507F8) == 0) {
            temp_r4_6 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_6) = *((u8 *)&lbl_803507E0 + temp_r4_6) | 0xD0;
        }
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    var_r30_2 = 0;
    while (1) {
        if (var_r30_2 < 0x20) {
            (&sp10)[var_r30_2] = *((u8 *)&lbl_80350808 + lbl_803507F8);
            var_r30_2 += 1;
            continue;
        }
        break;
    }
    sp30 = arg0;
    sp10 = 0xFC;
    if (EXIImmEx((s32) lbl_803507F8, &sp10, 1, 1U) == 0) {
        temp_r4_7 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_7) = *((u8 *)&lbl_803507E0 + temp_r4_7) | 0xF0;
        if (EXIDeselect((s32) lbl_803507F8) == 0) {
            temp_r4_8 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_8) = *((u8 *)&lbl_803507E0 + temp_r4_8) | 0xE0;
        }
        if (EXIUnlock((s32) lbl_803507F8) == 0) {
            temp_r4_9 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_9) = *((u8 *)&lbl_803507E0 + temp_r4_9) | 0xD0;
        }
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    if (EXIImmEx((s32) lbl_803507F8, sp30, (s32) arg1, 1U) == 0) {
        temp_r4_10 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_10) = *((u8 *)&lbl_803507E0 + temp_r4_10) | 0xF0;
        if (EXIDeselect((s32) lbl_803507F8) == 0) {
            temp_r4_11 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_11) = *((u8 *)&lbl_803507E0 + temp_r4_11) | 0xE0;
        }
        if (EXIUnlock((s32) lbl_803507F8) == 0) {
            temp_r4_12 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_12) = *((u8 *)&lbl_803507E0 + temp_r4_12) | 0xD0;
        }
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    OSSetAlarm((u8 *)&lbl_802CFA08 + (lbl_803507F8 * 0x28), (s32) &fn_800B2FA0, 0, (u8 *) ((u32) ((u32) *(u32 *)0x800000F8 >> 2U) / 1000000), (s32) &fn_800B2FA0);
    OSWaitSemaphore((u8 *)lbl_802CF9F0 + (lbl_803507F8 * 0xC));
    sp10 = (u8) (temp_r28 >> 8U);
    sp11 = (s8) temp_r28;
    if (EXIImmEx((s32) lbl_803507F8, &sp10, 2, 1U) == 0) {
        temp_r4_13 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_13) = *((u8 *)&lbl_803507E0 + temp_r4_13) | 0xF0;
    }
    if (EXIDeselect((s32) lbl_803507F8) == 0) {
        temp_r4_14 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_14) = *((u8 *)&lbl_803507E0 + temp_r4_14) | 0xE0;
    }
    if (EXIUnlock((s32) lbl_803507F8) == 0) {
        temp_r4_15 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_15) = *((u8 *)&lbl_803507E0 + temp_r4_15) | 0xD0;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u8 fn_800B6350(u8 *arg0, u16 arg1) {
    s32 temp_r31_3;
    s32 var_r30;
    s32 temp_r31;
    u16 temp_r31_2;
    s32 var_r28;
    s32 var_r31;
    u8 *var_r27;
    s32 var_r29;

    var_r31 = 0;
    var_r28 = 0;
    var_r27 = arg0;
    while (1) {
        if (var_r28 < arg1) {
            var_r29 = 0x80;
            var_r30 = 0;
            while (1) {
                if (var_r30 < 8) {
                    temp_r31 = var_r31 * 2;
                    if (var_r29 & (*var_r27 ^ ((s32) (var_r31 * 2) >> var_r30))) {
                        temp_r31_2 = temp_r31 | 1;
                        if ((temp_r31_2 ^ 8) & 8) {
                            var_r31 = temp_r31_2 | 8;
                        } else {
                            var_r31 = temp_r31_2 & 0xFFF7;
                        }
                    } else {
                        temp_r31_3 = temp_r31 & 0xFFFE;
                        if (temp_r31_3 & 8) {
                            var_r31 = temp_r31_3 | 8;
                        } else {
                            var_r31 = temp_r31_3 & 0xFFF7;
                        }
                    }
                    var_r29 = (u8) ((s32) var_r29 >> 1);
                    var_r30 += 1;
                    continue;
                }
                break;
            }
            var_r31 = (s16) (u8) var_r31;
            var_r27 += 1;
            var_r28 += 1;
            continue;
        }
        break;
    }
    return (u8) (var_r31 * 2);
}

u16 fn_800B643C(u8 *arg0, u16 arg1) {
    s32 sp10;
    u16 spC;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r31;
    u16 var_r28;
    u8 *var_r27;
    s8 var_r29;

    spC = arg1;
    sp10 = 0;
    var_r28 = 0;
    var_r27 = arg0;
    while (var_r28 < spC) {
        var_r29 = 0x80;
        var_r31 = 0;
        while (var_r31 < 8) {
            if (var_r29 & ((s8) *var_r27 ^ (s8) ((s32) (u16) sp10 >> (var_r31 + 8)))) {
                temp_r0 = sp10 * 2;
                sp10 = temp_r0;
                temp_r0_2 = temp_r0 | 1;
                sp10 = temp_r0_2;
                if ((temp_r0_2 ^ 0x20) & 0x20) {
                    sp10 = sp10 | 0x20;
                } else {
                    sp10 = sp10 & 0xFFFFFFDF;
                }
                if ((sp10 ^ 0x1000) & 0x1000) {
                    sp10 = sp10 | 0x1000;
                } else {
                    sp10 = sp10 & 0xFFFFEFFF;
                }
            } else {
                sp10 = sp10 * 2;
                temp_r0_3 = (sp10 * 2) & 0xFFFFFFFE;
                sp10 = temp_r0_3;
                if (temp_r0_3 & 0x20) {
                    sp10 = sp10 | 0x20;
                } else {
                    sp10 = sp10 & 0xFFFFFFDF;
                }
                if (sp10 & 0x1000) {
                    sp10 = sp10 | 0x1000;
                } else {
                    sp10 = sp10 & 0xFFFFEFFF;
                }
            }
            var_r29 = (s8) (var_r29 >> 1);
            var_r31 = var_r31 + 1;
        }
        sp10 = (s32) sp10;
        var_r27 = var_r27 + 1;
        var_r28 = var_r28 + 1;
    }
    return (u16) sp10;
}

#pragma push
#pragma optimize_for_size on
s32 fn_800B65C8(u32 arg0, u32 arg1) {
    u32 spC;
    u32 temp_r3;
    u32 var_r31;

    spC = arg1;
    temp_r3 = OSGetTick();
    if (temp_r3 < arg0) {
        var_r31 = temp_r3 + (-1 - arg0) + 1;
    } else {
        var_r31 = temp_r3 - arg0;
    }
    if ((u32) (var_r31 / (u32) ((u32) ((u32) *(u32 *)0x800000F8 >> 2U) / 1000U)) > spC) {
        return 1;
    }
    return 0;
}
#pragma pop




#pragma push
#pragma peephole off
#pragma pop





