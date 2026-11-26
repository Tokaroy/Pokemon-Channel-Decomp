/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 EXILock();

M2C_UNK fn_800B33A4(void *, M2C_UNK);
extern M2C_UNK lbl_802CF9F0[];
extern M2C_UNK lbl_803507E0;
extern u16 lbl_803507F8;
M2C_UNK fn_800B392C(void *);
M2C_UNK fn_800B5588(void *, M2C_UNK, void *);
M2C_UNK fn_800B5A64(void *, M2C_UNK);
extern M2C_UNK lbl_803507EC;
s32 OSGetTick();
M2C_UNK fn_800B169C();
s32 fn_800B65C8();
M2C_UNK fn_800B4778(void *, M2C_UNK);
s32 EXIDetach(u16, M2C_UNK);
extern M2C_UNK lbl_803507D0;
M2C_UNK OSSignalSemaphore(void *, s32);
s32 EXIDeselect();
s32 EXISelect(u16, M2C_UNK, u16);
s32 EXIUnlock();
s32 EXIImmEx();
extern M2C_UNK lbl_803507F4;
extern M2C_UNK lbl_80350808;

u16 fn_800B1898(void);
u16 fn_800B19AC(void);
u16 fn_800B1A64(void);
u16 fn_800B1FF8(void);
u16 fn_800B21F4(void);
u16 fn_800B2894(void);
u16 fn_800B2AC4(void);
u16 fn_800B2CF4(s32 arg0);
u16 fn_800B2EF4(void);
void fn_800B2F6C(s32 arg0);
void fn_800B2F7C(s32 arg0);
void fn_800B2FA0(void);
u16 fn_800B2FD4(void *arg0, u16 arg1);





 /* draft: stub */






void fn_800B2F7C(s32 arg0) {
    s32 sp8;

    sp8 = arg0;
    *(&lbl_803507D0 + (lbl_803507F8 * 4)) = 1;
}

void fn_800B2FA0(void) {
    u8 temp_r4;

    temp_r4 = lbl_803507F8 * 0xC;
    OSSignalSemaphore(lbl_802CF9F0 + temp_r4, temp_r4);
}

u16 fn_800B2FD4(void *arg0, u16 arg1) {
    s16 spE;
    u8 *sp8;
    s32 temp_r28;
    s32 temp_r4;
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
    u16 temp_r27;
    u16 var_r29;

    sp8 = arg0;
    temp_r27 = *((u8 *)&lbl_803507F4 + (lbl_803507F8 * 2));
    *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) = 0;
    if (EXILock((s32) lbl_803507F8, 0U, fn_800B2F7C) == 0) {
        do {

        } while ((s32) *((u8 *)&lbl_803507D0 + (lbl_803507F8 * 4)) == 0);
        if ((u16)EXILock(lbl_803507F8, 0U, &fn_800B2F6C) == 0) {
            temp_r4 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0xA0;
            var_r29 = *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        } else {
            goto block_4;
        }
    } else {
block_4:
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
    spE = 0;
    M2C_FIELD(sp8, u8 *, 0) = (u8) *((u8 *)&lbl_80350808 + lbl_803507F8);
    if (EXIImmEx((s32) lbl_803507F8, sp8, 1) == 0) {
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
    temp_r28 = OSGetTick(temp_r28);
    while (1) {
        if (M2C_FIELD(sp8, u8 *, 0) & 0x80) {
            M2C_FIELD(sp8, u8 *, 0) = (u8) *((u8 *)&lbl_80350808 + lbl_803507F8);
            if (EXIImmEx((s32) lbl_803507F8, sp8) == 0) {
                temp_r4_7 = lbl_803507F8 * 2;
                *((u8 *)&lbl_803507E0 + temp_r4_7) = *((u8 *)&lbl_803507E0 + temp_r4_7) | 0xF0;
            } else if (M2C_FIELD(sp8, u8 *, 0) & 0x80) {
                if (fn_800B65C8((u32) temp_r28, 0x1F4U) != 0) {
                    M2C_FIELD(sp8, u8 *, 0) = (u8) *((u8 *)&lbl_80350808 + lbl_803507F8);
                    if (EXIImmEx((s32) lbl_803507F8, sp8, 1, 2U) == 0) {
                        temp_r4_8 = lbl_803507F8 * 2;
                        *((u8 *)&lbl_803507E0 + temp_r4_8) = *((u8 *)&lbl_803507E0 + temp_r4_8) | 0xF0;
                    } else if (M2C_FIELD(sp8, u8 *, 0) & 0x80) {
                        temp_r4_9 = lbl_803507F8 * 2;
                        *((u8 *)&lbl_803507E0 + temp_r4_9) = *((u8 *)&lbl_803507E0 + temp_r4_9) | 0x4000;
                    }
                } else {
                    continue;
                }
            }
        }
        break;
    }
    if (arg1 > 1U) {
        M2C_FIELD(sp8, u8 *, 1) = (u8) *((u8 *)&lbl_80350808 + lbl_803507F8);
        if (EXIImmEx((s32) lbl_803507F8, sp8 + 1) == 0) {
            temp_r4_10 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_10) = *((u8 *)&lbl_803507E0 + temp_r4_10) | 0xF0;
        }
    }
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
