/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 __EXIProbe();
extern M2C_UNK lbl_802CF930;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK __OSUnmaskInterrupts(u32);
M2C_UNK EXIClearInterrupts(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK __OSMaskInterrupts(u32);
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
s32 OSGetConsoleType();
extern M2C_UNK lbl_803507B0;
M2C_UNK SetExiInterruptMask(s32, void *);
M2C_UNK memmove();
s32 EXIImm(s32, u32 *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXISync(s32);
void OSCreateAlarm();
void OSInitSemaphore();
extern M2C_UNK lbl_802CF9F0;
extern M2C_UNK lbl_802CFA08[];
extern M2C_UNK lbl_803507E0;
extern s16 lbl_803507F8;
extern M2C_UNK lbl_803507B8;
extern M2C_UNK lbl_803507C0;
extern M2C_UNK lbl_803507C8;
M2C_UNK fn_800B1A64(M2C_UNK *, M2C_UNK, s32, s32);
M2C_UNK fn_800B21F4();
M2C_UNK fn_800B2894();
M2C_UNK fn_800B2AC4();
u16 fn_800B2CF4();
extern M2C_UNK fn_800B2F6C;
extern M2C_UNK lbl_801DA7A0;
extern M2C_UNK lbl_803507D8;
extern M2C_UNK lbl_803507E4;
extern M2C_UNK lbl_803507F4;
extern M2C_UNK lbl_803507FC;
extern M2C_UNK lbl_802CFA58;
extern M2C_UNK lbl_802CFAFC;
M2C_UNK fn_800B1898();
u16 fn_800B4778();
u16 fn_800B4E20(s32, u16);
u16 fn_800B19AC();
M2C_UNK fn_800B400C();
u16 fn_800B5E8C(s32, u16);
extern M2C_UNK lbl_803507EC;
u16 fn_800B1FF8();
extern M2C_UNK lbl_802CFA7C[];
M2C_UNK fn_800B5A64(void *, M2C_UNK);
M2C_UNK fn_800B2FD4(void *, M2C_UNK);

s32 EXIProbeEx(s32 arg0);
s32 EXIAttach(s32 arg0, s32 arg1);
s32 EXIDetach(s32 arg0);
s32 EXISelectSD(s32 arg0, u32 arg1, s32 arg2);
s32 EXISelect(s32 arg0, u32 arg1, s32 arg2);
s32 EXIDeselect(s32 arg0);
void EXIIntrruptHandler(s16 arg0, M2C_UNK *arg1);
void TCIntrruptHandler(s16 arg0, M2C_UNK *arg1);
void EXTIntrruptHandler(s16 arg0, M2C_UNK *arg1);
void EXIInit();
s32 EXILock(s32 arg0, u32 arg1, u32 arg2);
s32 EXIUnlock(s32 arg0);
s32 EXIGetState(s32 arg0);
void UnlockedHandler(void);
s32 EXIGetID(s32 arg0, u32 arg1, u32 *arg2);
s32 fn_800B09DC(void);
u16 fn_800B0A60(s32 arg0, s32 arg1);
u16 CARD_SelectedNo(void);
u16 CARD_Select(u16 arg0);
u16 fn_800B0B58(void);
s32 fn_800B1090(u16 *arg0);
s32 fn_800B1110(u8 *arg0);
u16 fn_800B11A4(s32 arg0, s32 arg1, s32 arg2, void *arg4);
u16 fn_800B12C8(s32 arg0, u32 arg1, s32 arg2, void *arg4);
u16 fn_800B1460(void);
u16 fn_800B15DC(u8 arg0, s32 arg1);
u16 fn_800B169C(void);
u16 fn_800B17B0(void);




#pragma push
#pragma optimize_for_size on
#pragma pop





#pragma push
#pragma peephole off
#pragma pop


 /* draft: stub */





s32 fn_800B09DC(void) {
    u8 var_r31;

    EXIInit();
    lbl_803507F8 = 0;
    var_r31 = 0;
    while (var_r31 < 2) {
        OSInitSemaphore((u8 *)&lbl_802CF9F0 + (var_r31 * 0xC), 0);
        *((u8 *)&lbl_803507E0 + (var_r31 * 2)) = 0;
        OSCreateAlarm((u8 *)lbl_802CFA08 + (var_r31 * 0x28));
        var_r31 += 1;
    }
    return 0;
}

u16 fn_800B0A60(s32 arg0, s32 arg1) {
    s32 spC;
    s32 sp8;
    s32 temp_r3;

    sp8 = arg0;
    spC = arg1;
    *(&lbl_803507C0 + (lbl_803507F8 * 4)) = sp8;
    *(&lbl_803507B8 + (lbl_803507F8 * 4)) = arg1;
    *(&lbl_803507C8 + (lbl_803507F8 * 4)) = 0;
    *(&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    do {
        temp_r3 = EXIProbeEx(lbl_803507F8);
    } while (temp_r3 == 0);
    if (temp_r3 == 1) {
        fn_800B0B58();
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    return 0x90U;
}

u16 CARD_SelectedNo(void) {
    return lbl_803507F8;
}

u16 CARD_Select(u16 arg0) {
    if (lbl_803507F8 != arg0) {
        lbl_803507F8 = arg0;
    }
    *(&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B0B58(void) {
    u8 sp8;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s8 temp_r6;
    s32 temp_r6_2;
    s32 temp_r8;
    u32 temp_r0_2;
    s32 temp_r28;
    u8 temp_r29;

    *(&lbl_803507F4 + (lbl_803507F8 * 2)) = 0;
    if (0 /* draft: did not compile */) {
        temp_r0 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r0) = *(&lbl_803507E0 + temp_r0) | 0x90;
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    temp_r6 = lbl_803507F8 * 4;
    *(&lbl_803507D8 + temp_r6) = 0;
    temp_r5 = lbl_803507F8 * 4;
    *(&lbl_803507C8 + temp_r5) = 0;
    *(&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    *(&lbl_803507FC + (lbl_803507F8 * 4)) = 0;
    fn_800B1A64(&lbl_803507E0, 0, temp_r5, temp_r6);
    if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        *(&lbl_803507FC + (lbl_803507F8 * 4)) = 1;
        fn_800B1A64((long *)(&lbl_803507FC), (long)(1), (long)(0), (long)(0));
        if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
            return *(&lbl_803507E0 + (lbl_803507F8 * 2));
        }
    }
    fn_800B21F4();
    if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B2894();
    if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B2AC4();
    if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    *(&lbl_803507E4 + (lbl_803507F8 * 4)) = 0x200;
    fn_800B2CF4(*(&lbl_803507E4 + (lbl_803507F8 * 4)), 0x200);
    if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    temp_r29 = M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x6B);
    if ((temp_r29 & 7) > 3U) {
        *(&lbl_803507F4 + (lbl_803507F8 * 2)) = 0;
    } else {
        temp_r28 = *(&lbl_801DA7A0 + ((((temp_r29 >> 3U) & 0xF) * 4) & 0x3FC) + (temp_r29 & 7));
        if ((u16) temp_r28 == 0xFF) {
            *(&lbl_803507F4 + (lbl_803507F8 * 2)) = 0;
        } else {
            *(&lbl_803507F4 + (lbl_803507F8 * 2)) = (s16) temp_r28;
        }
    }
    fn_800B1460();
    if ((u16) *(&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *(&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    *(&lbl_803507C8 + ((lbl_803507F8 * 4) + 2)) = ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 6)), u8 *, 0x92) << 8) & 0xFFFF00) + M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 6)), u8 *, 0x93);
    temp_r8 = lbl_803507F8 * 4;
    *(&lbl_803507C8 + temp_r8) = *(&lbl_803507C8 + temp_r8) * (4 << ((((u8) M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x72) >> 7U) & 1 & ~6) | ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x71) << 1) & 6)));
    *(&lbl_803507C8 + (lbl_803507F8 * 4)) = ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 6)), u8 *, 0x90) << 8) & 0xFFFF00) + M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 6)), u8 *, 0x91);
    if (M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x6D) & 0xF) {
        *(&lbl_803507C8 + (lbl_803507F8 * 4)) = *(&lbl_803507C8 + (lbl_803507F8 * 4)) << ((((u8) M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x75) >> 6U) & 3 & ~0xC) | ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x74) << 2) & 0xC));
    }
    temp_r6_2 = lbl_803507F8 * 4;
    *(&lbl_803507C8 + temp_r6_2) = (u32) *(&lbl_803507C8 + temp_r6_2) / (u32) *(&lbl_803507E4 + (lbl_803507F8 * 4));
    sp8 = (((u8) M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x70) >> 6U) & 3) + ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x6F) * 4) + ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x6E) << 0xA) & 0xC00) + 1);
    sp8 = sp8 * (4 << ((((u8) M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x72) >> 7U) & 1 & ~6) | ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x71) << 1) & 6)));
    sp8 = sp8 << ((((u8) M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x75) >> 6U) & 3 & ~0xC) | ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 * 0x12)), u8 *, 0x74) << 2) & 0xC));
    temp_r0_2 = sp8 / (u32) *(&lbl_803507E4 + (lbl_803507F8 * 4));
    sp8 = temp_r0_2;
    temp_r5_2 = lbl_803507F8 * 4;
    *(&lbl_803507C8 + temp_r5_2) = *(&lbl_803507C8 + temp_r5_2) + temp_r0_2;
    return *(&lbl_803507E0 + (lbl_803507F8 * 2));
}

s32 fn_800B1090(u16 *arg0) {
    s32 temp_r3;

    *arg0 = 0x831F;
    do {
        temp_r3 = EXIProbeEx(lbl_803507F8);
    } while (temp_r3 == 0);
    if (temp_r3 != 1) {
        *arg0 |= 0x420;
    }
    if ((s32) *((u8 *)&lbl_803507FC + (lbl_803507F8 * 4)) != 0) {
        *arg0 |= 0x80;
    }
    return 0;
}

s32 fn_800B1110(u8 *arg0) {
    s32 var_r31;
    s32 var_r31_2;
    u8 *var_r30;

    var_r30 = arg0;
    var_r31 = 0;
    while (1) {
        if (var_r31 < 0x10) {
            *var_r30 = *(&lbl_802CFAFC + (lbl_803507F8 * 0x10) + (0xF - var_r31));
            var_r30 += 1;
            var_r31 += 1;
            continue;
        }
        break;
    }
    var_r31_2 = 0;
    while (1) {
        if (var_r31_2 < 0x10) {
            *var_r30 = *(&lbl_802CFA58 + (lbl_803507F8 * 0x12) + (0xF - var_r31_2));
            var_r30 += 1;
            var_r31_2 += 1;
            continue;
        }
        break;
    }
    return 0;
}

u16 fn_800B11A4(s32 arg0, s32 arg1, s32 arg2, void *arg4) {
    void *sp18;
    s32 sp10;
    s32 spC;
    s32 sp8;
    u8 var_r31;
    s32 var_r30;

    sp8 = arg0;
    spC = arg1;
    sp10 = arg2;
    sp18 = arg4;
    *(&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    var_r31 = sp8;
    if ((fn_800B15DC((unsigned char)(0x12), (long)(arg2 * *(&lbl_803507E4 + (lbl_803507F8 * 4)))) == 0) && (fn_800B169C() == 0)) {
        var_r30 = 0U;
        while (1) {
            if (var_r30 < (spC - 1)) {
                if (fn_800B4778(var_r31, (u16) *(&lbl_803507E4 + (lbl_803507F8 * 4))) == 0) {
                    var_r31 += *(&lbl_803507E4 + (lbl_803507F8 * 4));
                    var_r30 += 1;
                    continue;
                }
            }
            break;
        }
        if (fn_800B4E20(var_r31, (u16) *(&lbl_803507E4 + (lbl_803507F8 * 4))) == 0) {
            fn_800B1898();
        }
    }
    M2C_FIELD(sp18, u16 *, 2) = (u16) *(&lbl_803507E0 + (lbl_803507F8 * 2));
    return *(&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B12C8(s32 arg0, u32 arg1, s32 arg2, void *arg4) {
    s32 saved_reg_r31;
    u8 sp1C;
    s32 sp10;
    u32 spC;
    s32 sp8;
    u32 var_r31;

    var_r31 = saved_reg_r31;
    sp8 = arg0;
    spC = arg1;
    sp10 = arg2;
    *(&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    if ((s32) *(&lbl_803507FC + (lbl_803507F8 * 4)) != 0) {
        return 0x400U;
    }
    sp1C = sp8;
    if ((fn_800B15DC((unsigned char)(0x19), (long)(sp10 * *(&lbl_803507E4 + (lbl_803507F8 * 4)))) == 0) && (fn_800B169C() == 0)) {
        var_r31 = 0;
        while (1) {
            if (var_r31 < spC) {
                if ((fn_800B5E8C(sp1C, (u16) *(&lbl_803507E4 + (lbl_803507F8 * 4))) == 0) && (fn_800B19AC() == 0)) {
                    sp1C += *(&lbl_803507E4 + (lbl_803507F8 * 4));
                    var_r31 += 1;
                    continue;
                }
            }
            break;
        }
    }
    *(&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
    fn_800B400C();
    if (((u16) *(((u8 *)&lbl_803507E0) + (lbl_803507F8 * 2)) == 0) && (fn_800B15DC(0xD, *(&lbl_803507EC + (lbl_803507F8 * 4))) == 0)) {
        fn_800B17B0();
    }
    M2C_FIELD(arg4, u16 *, 2) = (u16) *(&lbl_803507E0 + (lbl_803507F8 * 2));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (var_r31 * *(&lbl_803507E4 + (lbl_803507F8 * 4)));
    return *(&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B1460(void) {
    s32 temp_r31;

    temp_r31 = *((u8 *)&lbl_803507E4 + (lbl_803507F8 * 4));
    *((u8 *)&lbl_803507E4 + (lbl_803507F8 * 4)) = 0x40;
    fn_800B2CF4(*((u8 *)&lbl_803507E4 + (lbl_803507F8 * 4)));
    *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) = 0;
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    fn_800B1FF8();
    if ((u16) *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2)) != 0) {
        return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
    }
    *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4)) = 0;
    if ((fn_800B15DC(0x4DU, *((u8 *)&lbl_803507EC + (lbl_803507F8 * 4))) == 0) && (fn_800B17B0() == 0)) {
        fn_800B4778((long)((u8 *)lbl_802CFA7C + (lbl_803507F8 << 6)));
    }
    *((u8 *)&lbl_803507E4 + (lbl_803507F8 * 4)) = temp_r31;
    fn_800B2CF4();
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B15DC(u8 arg0, s32 arg1) {
    s32 unkspF;
    s32 unkspE;
    s32 unkspD;
    s32 spC;
    u8 sp8;

    sp8 = arg0;
    spC = arg1;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12C) = sp8;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12D) = (u8) spC;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12E) = unkspD;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x12F) = unkspE;
    M2C_FIELD(((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5)), u8 *, 0x130) = unkspF;
    fn_800B5A64((u8 *)&lbl_802CF9F0 + (lbl_803507F8 * 5) + 0x12C, 5);
    return *((u8 *)&lbl_803507E0 + (lbl_803507F8 * 2));
}

u16 fn_800B169C(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;

    fn_800B2FD4((u8 *)&lbl_802CF9F0 + (lbl_803507F8 << 7) + 0x138, 1);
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

u16 fn_800B17B0(void) {
    s32 temp_r4;
    s32 temp_r6;

    fn_800B2FD4(((u8 *)&lbl_802CF9F0) + (lbl_803507F8 << 7) + 0x138, 2);
    if ((M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) & 0x7C) || (M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x139) & 0x9E)) {
        temp_r4 = lbl_803507F8 * 2;
        *(&lbl_803507E0 + temp_r4) = *(&lbl_803507E0 + temp_r4) | 8;
        *(&lbl_803507D8 + (lbl_803507F8 * 4)) = M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x138) << 8;
        temp_r6 = 4;
        temp_r6 *= lbl_803507F8;
        *(&lbl_803507D8 + temp_r6) = *(&lbl_803507D8 + temp_r6) + M2C_FIELD((&lbl_802CF9F0 + (lbl_803507F8 << 7)), u8 *, 0x139);
    }
    return *(&lbl_803507E0 + (lbl_803507F8 * 2));
}
