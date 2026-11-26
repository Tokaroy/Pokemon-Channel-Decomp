/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u16 fn_800B33A4();
extern M2C_UNK lbl_802CF9F0;
extern M2C_UNK lbl_803507E0;
extern u16 lbl_803507F8;
M2C_UNK fn_800B392C(void *);
u16 fn_800B5588();
u16 fn_800B5A64();
extern M2C_UNK lbl_803507EC;
s32 OSGetTick();
u16 fn_800B169C();
s32 fn_800B65C8();
M2C_UNK fn_800B4778();
s32 EXIDetach(u16, M2C_UNK);
extern M2C_UNK lbl_803507D0;
M2C_UNK OSSignalSemaphore(void *, s32);
s32 EXIDeselect(u16, s32);
s32 EXISelect(u16, M2C_UNK, u16);
s32 EXIUnlock(u16, s32);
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
u16 fn_800B2FD4();

u16 fn_800B1898(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;

    fn_800B33A4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138, 1);
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
        temp_r4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0x1000;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
        temp_r4_2 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0x100;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
        temp_r4_3 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 2;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
        temp_r4_4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 1;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B19AC(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    fn_800B392C((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
    if ((s32) (((u8) M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) >> 1U) & 7) == 5) {
        temp_r4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 2;
    }
    if ((s32) (((u8) M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) >> 1U) & 7) == 6) {
        temp_r4_2 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0x200;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B1A64(void) {
    s32 unkspB;
    s32 unkspA;
    s32 unksp9;
    s32 unksp13;
    s32 unksp12;
    s32 unksp11;
    s32 unksp1B;
    s32 unksp1A;
    s32 unksp19;
    u8 sp1C;
    s32 sp18;
    u8 sp14;
    s32 sp10;
    u8 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 temp_r5;

    *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
    sp18 = *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4));
    *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    sp1C = 0;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = sp1C;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp18;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp19;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unksp1A;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unksp1B;
    fn_800B5588((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5U);
    fn_800B2FD4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138, 1U);
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
        temp_r4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0x1000;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
        temp_r4_2 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0x100;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
        temp_r4_3 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 2;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
        temp_r4_4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 1;
    }
    sp10 = 0;
    sp14 = 0xC;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = sp14;
    fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5U);
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp10;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp11;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unksp12;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unksp13;
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) == 0) {
        fn_800B33A4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
            temp_r4_5 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_5) = *((u8 *)&lbl_803507E0 + temp_r4_5) | 0x1000;
        }
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
            temp_r4_6 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_6) = *((u8 *)&lbl_803507E0 + temp_r4_6) | 0x100;
        }
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
            temp_r4_7 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_7) = *((u8 *)&lbl_803507E0 + temp_r4_7) | 2;
        }
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
            temp_r4_8 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_8) = *((u8 *)&lbl_803507E0 + temp_r4_8) | 1;
        }
    }
    *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
    sp8 = *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4));
    *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    spC = 0;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = spC;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp8;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp9;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unkspA;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unkspB;
    fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5U);
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B2FD4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
        temp_r3 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r3) = *((u8 *)&lbl_803507E0 + temp_r3) | 0x1000;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
        temp_r0 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r0) = *((u8 *)&lbl_803507E0 + temp_r0) | 0x100;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
        temp_r5 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r5) = *((u8 *)&lbl_803507E0 + temp_r5) | 2;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
        temp_r4_9 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_9) = *((u8 *)&lbl_803507E0 + temp_r4_9) | 1;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B1FF8(void) {
    u8 unkspB;
    s32 unkspA;
    s32 unksp9;
    u8 spC;
    s32 sp8;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;

    *(&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
    sp8 = *(&lbl_803507EC + (lbl_803507F8 * 4));
    spC = 0x37;
    M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = spC;
    M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp8;
    M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp9;
    M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unkspA;
    M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unkspB;
    fn_800B5A64(&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5);
    if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B2FD4(&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
    if (M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
        temp_r4 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4) = *(&lbl_803507E0 + temp_r4) | 0x1000;
    }
    if (M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
        temp_r4_2 = lbl_803507F8 * 2;
        *(((u8 *)&lbl_803507E0) + temp_r4_2) = *(&lbl_803507E0 + temp_r4_2) | 0x100;
    }
    if (M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
        temp_r4_3 = lbl_803507F8 * 2;
        *(((u8 *)&lbl_803507E0) + temp_r4_3) = *(&lbl_803507E0 + temp_r4_3) | 2;
    }
    if (M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
        temp_r4_4 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4_4) = *(&lbl_803507E0 + temp_r4_4) | 1;
    }
    return *(&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B21F4(void) {
    s32 unksp1B;
    s32 unksp1A;
    s32 unksp19;
    s32 unkspB;
    s32 unkspA;
    s32 unksp9;
    s32 unksp23;
    s32 unksp22;
    s32 unksp21;
    s32 unksp13;
    s32 unksp12;
    s32 unksp11;
    u8 sp24;
    s32 sp20;
    u8 sp1C;
    s32 sp18;
    u8 sp14;
    s32 sp10;
    u8 spC;
    s32 sp8;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    u8 temp_r4_6;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r29 = OSGetTick();
    while (1) {
        sp10 = *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4));
        *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
        sp14 = 0x37;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = sp14;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp10;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp11;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unksp12;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unksp13;
        fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5U);
        if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {

        } else {
            fn_800B169C();
        }
        if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
            return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        }
        sp20 = *((u8 *)lbl_803507EC + (lbl_803507F8 * 4));
        *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
        sp24 = 0x69;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = sp24;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp20;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp21;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unksp22;
        M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unksp23;
        fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5U);
        if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
            return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
        }
        fn_800B2FD4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
            temp_r4 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0x1000;
        }
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
            temp_r4_2 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0x100;
        }
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
            temp_r4_3 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 2;
        }
        if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
            temp_r4_4 = lbl_803507F8 * 2;
            *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 1;
        }
        if (((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) == 0) && (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 1)) {
            if (fn_800B65C8((u32) temp_r29, 0x5DCU) != 0) {
                sp8 = *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4));
                *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
                spC = 0x37;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = spC;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp8;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp9;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unkspA;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unkspB;
                fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5U);
                if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {

                } else {
                    fn_800B169C();
                }
                if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
                    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
                }
                sp18 = *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4));
                *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
                sp1C = 0x69;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = sp1C;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp18;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp19;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unksp1A;
                M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unksp1B;
                fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5U);
                if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
                    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
                }
                fn_800B2FD4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
                if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
                    temp_r5 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r5) = *((u8 *)&lbl_803507E0 + temp_r5) | 0x1000;
                }
                if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
                    temp_r5_2 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r5_2) = *((u8 *)&lbl_803507E0 + temp_r5_2) | 0x100;
                }
                if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
                    temp_r4_5 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r4_5) = *((u8 *)&lbl_803507E0 + temp_r4_5) | 2;
                }
                if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
                    temp_r3 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r3) = *((u8 *)&lbl_803507E0 + temp_r3) | 1;
                }
                if (((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) == 0) && (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 1)) {
                    temp_r4_6 = lbl_803507F8 * 2;
                    *((u8 *)&lbl_803507E0 + temp_r4_6) = *((u8 *)&lbl_803507E0 + temp_r4_6) | 0x8000;
                }
                goto block_37;
            }
            continue;
        }
        break;
    }
block_37:
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B2894(void) {
    s32 unkspB;
    s32 unkspA;
    s32 unksp9;
    u8 spC;
    s32 sp8;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r29;

    *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
    sp8 = *((u8 *)lbl_803507EC + (lbl_803507F8 * 4));
    spC = 9;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = spC;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp8;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp9;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unkspA;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unkspB;
    fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5);
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B2FD4();
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
        temp_r4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0x1000;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
        temp_r4_2 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0x100;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
        temp_r4_3 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 2;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
        temp_r4_4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 1;
    }
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) == 0) {
        fn_800B4778((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 0x12) + 0x68, 0x10);
    }
    var_r29 = 0;
    while (var_r29 < 0x10) {
        var_r29 += 1;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

#pragma push
#pragma optimize_for_size on
u16 fn_800B2AC4(void) {
    s32 unkspB;
    s32 unkspA;
    s32 unksp9;
    u8 spC;
    s32 sp8;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s8 var_r29;

    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unksp9;
    sp8 = *((u8 *)lbl_803507EC + (lbl_803507F8 * 4));
    *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
    spC = 0xA;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = spC;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) sp8;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unkspA;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unkspB;
    fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5);
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B2FD4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
        temp_r4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0x1000;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
        temp_r4_2 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0x100;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
        temp_r4_3 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 2;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
        temp_r4_4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 1;
    }
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) == 0) {
        fn_800B4778((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 0x10) + 0x10C);
    }
    var_r29 = 0;
    while (var_r29 < 0x10) {
        var_r29 += 1;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}
#pragma pop

u16 fn_800B2CF4(s32 arg0) {
    s32 unkspF;
    s32 unkspE;
    s32 unkspD;
    u8 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;

    sp8 = arg0;
    *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = sp8;
    spC = *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4));
    sp10 = 0x10;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = sp10;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) spC;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unkspD;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unkspE;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unkspF;
    fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5);
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B2FD4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138);
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x40) {
        temp_r4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0x1000;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x20) {
        temp_r4_2 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_2) = *((u8 *)&lbl_803507E0 + temp_r4_2) | 0x100;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 8) {
        temp_r4_3 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_3) = *((u8 *)&lbl_803507E0 + temp_r4_3) | 2;
    }
    if (M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 4) {
        temp_r4_4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4_4) = *((u8 *)&lbl_803507E0 + temp_r4_4) | 1;
    }
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B2EF4(void) {
    s32 temp_r4;

    *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    if (EXIDetach(lbl_803507F8, 0) == 0) {
        temp_r4 = lbl_803507F8 * 2;
        *((u8 *)&lbl_803507E0 + temp_r4) = *((u8 *)&lbl_803507E0 + temp_r4) | 0xC0;
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    return 0U;
}




