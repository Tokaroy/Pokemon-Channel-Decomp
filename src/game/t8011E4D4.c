/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 sndBSearch();

M2C_UNK hwEnableIrq();
M2C_UNK hwDisableIrq();
extern M2C_UNK lbl_803300A8[];
extern u16 lbl_80350DBC;
extern M2C_UNK lbl_80330CA8[];
extern u16 lbl_80350DC0;
extern u32 lbl_80334CA8[];
extern u16 lbl_80350DC2;
M2C_UNK hwSaveSample();
M2C_UNK hwRemoveSample();
extern u16 lbl_803352A8[];
extern u16 lbl_80350DB8;
extern M2C_UNK lbl_803356A8[];
extern M2C_UNK lbl_80335EA8;
extern u16 lbl_80350DBA;
extern s32 *lbl_80350DA4;
extern M2C_UNK lbl_80350DA8;
extern s32 lbl_80350DB0;
extern s32 lbl_80350DB4;
extern s16 lbl_80339EA8[];
extern void *lbl_80350D9C;
extern void *lbl_80350DA0;
extern s32 *lbl_80350D90;
extern M2C_UNK lbl_80350D94;
extern M2C_UNK lbl_8032F8A8[];
extern s32 *lbl_80350D84;
extern M2C_UNK lbl_80350D88;
extern u16 lbl_80350DBE;
extern M2C_UNK lbl_80339EC8[];
extern s32 *lbl_80350D80;
extern s16 lbl_80339ED4[];
void hwInitSampleMem();
M2C_UNK TimeQueueAdd(void *);
M2C_UNK macMakeInactive(void *, M2C_UNK);
u16 fn_8012DCEC();
M2C_UNK sndConvertMs(u32 *);
M2C_UNK sndConvertTicks(u32 *, void *);
s32 fn_8012E0B4();
extern s32 lbl_80350DD0;
extern s32 lbl_80350DD4;
M2C_UNK vidRemoveVoiceReferences(void *);
M2C_UNK voiceFree(void *);
M2C_UNK synthFXCloneMidiSetup(s32, void *);
u8 macStart(u32, u8, u32, u16, u8, u8, u8, u8);
extern s32 lbl_80350D60;
u32 fn_80124D8C(void *);
M2C_UNK inpSetMidiLastNote(u8, u8, u8);

s32 fn_8011D124(u16 arg0);
s32 dataInsertCurve(u16 arg0, s32 arg1);
s32 fn_8011D4EC(u16 arg0);
s32 fn_8011D668(u16 *arg0, s32 arg1);
s32 fn_8011D7F0(void *arg0);
s32 fn_8011DAB8(u16 arg0);
s32 fn_8011DB90(u16 arg0);
s32 fn_8011DC28(u16 arg0, void *arg1, u16 arg2);
s32 fn_8011DD44(u16 arg0);
s32 dataInsertMacro(u16 arg0, s32 arg1);
s32 fn_8011E1A4(u16 arg0);
s32 fn_8011E428(void *arg0, void *arg1);
s32 dataGetMacro(u16 arg0);
s32 fn_8011E4C4(u16 *arg0, u16 *arg1);
s32 fn_8011E4D4(s16 arg0, void *arg1, M2C_UNK arg_sp0);
s32 fn_8011E5FC(void *arg0, void *arg1);
s32 fn_8011E60C(s16 arg0);
s32 fn_8011E668(s16 arg0);
s32 fn_8011E6C4(void *arg0, void *arg1);
s32 fn_8011E6D4(s16 arg0, u16 *arg1);
s32 fn_8011E750(u16 *arg0, u16 *arg1);
void *fn_8011E760(s16 arg0);
void fn_8011E7FC(s32 arg0, s32 arg1);
s32 mcmdWait(void *arg0, void *arg1);
s32 mcmdGosub(void *arg0, void *arg1);
void mcmdLoop(void *arg0, void *arg1);
void mcmdPlayMacro(void *arg0, void *arg1);
void mcmdAddKey(void *arg0, u32 *arg1);













 /* draft: stub */


s32 fn_8011E4D4(s16 arg0, void *arg1, M2C_UNK arg_sp0) {
    M2C_UNK *var_r27;
    s32 var_r31;
    u32 temp_r4;
    u8 *temp_r3;

    lbl_80339EA8[0] = arg0;
    var_r27 = (long *)(lbl_80334CA8);
    var_r31 = 0;
    while (!(var_r31 >= (s32) lbl_80350DC2)) {
        temp_r3 = (unsigned char *)(sndBSearch((s32) lbl_80339EA8, M2C_FIELD(var_r27, s32 *, 0), (s32) M2C_FIELD(var_r27, u16 *, 8), 0x20, &fn_8011E4C4));
        lbl_80350DA0 = temp_r3;
        if ((temp_r3 != NULL) && ((u16) M2C_FIELD(temp_r3, u16 *, 2) != 0xFFFFU)) {
            lbl_80350D9C = ((u8 *)temp_r3) + 0xC;
            M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_r3, s32 *, 0xC);
            M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(lbl_80350DA0, s32 *, 8);
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(lbl_80350D9C, s32 *, 8);
            M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(lbl_80350D9C, u32 *, 4) & 0xFFFFFF);
            M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(lbl_80350D9C, s32 *, 0xC);
            M2C_FIELD(arg1, s8 *, 0x1C) = (s8) ((u32) M2C_FIELD(lbl_80350D9C, u32 *, 4) >> 0x18U);
            temp_r4 = M2C_FIELD(lbl_80350DA0, u32 *, 0x1C);
            if (temp_r4 != 0U) {
                M2C_FIELD(arg1, s32 *, 8) = (s32) (temp_r4 + *((u8 *)lbl_80334CA8 + (var_r31 * 0xC)));
            }
            return 0;
        }
        var_r27 += 0xC;
        var_r31 += 1;
    }
    return -1;
}

s32 fn_8011E5FC(void *arg0, void *arg1) {
    return M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg1, u16 *, 4);
}

s32 fn_8011E60C(s16 arg0) {
    s32 *temp_r3;

    M2C_FIELD(&lbl_80350D94, s16 *, 4) = arg0;
    temp_r3 = (long *)(sndBSearch((s32) &lbl_80350D94, (s32) lbl_80330CA8, (s32) lbl_80350DC0, 8, fn_8011E5FC));
    lbl_80350D90 = temp_r3;
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

s32 fn_8011E668(s16 arg0) {
    s32 *temp_r3;

    M2C_FIELD(&lbl_80350D88, s16 *, 4) = arg0;
    temp_r3 = (long *)(sndBSearch((s32) &lbl_80350D88, (s32) lbl_8032F8A8, (s32) lbl_80350DBE, 8, fn_8011E5FC));
    lbl_80350D84 = temp_r3;
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

s32 fn_8011E6C4(void *arg0, void *arg1) {
    return M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg1, u16 *, 4);
}

s32 fn_8011E6D4(s16 arg0, u16 *arg1) {
    s32 *temp_r3;

    M2C_FIELD(lbl_80339EC8, s16 *, 4) = arg0;
    temp_r3 = (long *)(sndBSearch(lbl_80339EC8, lbl_803300A8, lbl_80350DBC, 0xC, fn_8011E6C4, lbl_80339EC8));
    lbl_80350D80 = temp_r3;
    if (temp_r3 != NULL) {
        *arg1 = M2C_FIELD(temp_r3, u16 *, 6);
        return *lbl_80350D80;
    }
    return 0;
}

s32 fn_8011E750(u16 *arg0, u16 *arg1) {
    return *arg0 - *arg1;
}

void *fn_8011E760(s16 arg0) {
    M2C_UNK *var_r29;
    s32 var_r28;
    u8 *temp_r3;

    var_r29 = (long *)(lbl_803352A8);
    var_r28 = 0;
    lbl_80339ED4[0] = arg0;
    while (!(var_r28 >= (s32) lbl_80350DB8)) {
        temp_r3 = (unsigned char *)(sndBSearch((s32) lbl_80339ED4, M2C_FIELD(var_r29, s32 *, 4), (s32) M2C_FIELD(var_r29, u16 *, 2), 0xA, fn_8011E750));
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r29 += 8;
        var_r28 += 1;
    }
    return NULL;
}

void fn_8011E7FC(s32 arg0, s32 arg1) {
    M2C_UNK *var_r5;
    s32 var_ctr;

    lbl_80350DC2 = 0;
    lbl_80350DC0 = 0;
    lbl_80350DBE = 0;
    lbl_80350DBC = 0;
    lbl_80350DB8 = 0;
    lbl_80350DBA = 0;
    if (0 < 0x200) {
        var_r5 = lbl_803356A8;
        var_ctr = 0x20;
        do {
            M2C_FIELD(var_r5, s16 *, 0) = 0;
            M2C_FIELD(var_r5, s16 *, 2) = 0;
            M2C_FIELD(var_r5, s16 *, 4) = 0;
            M2C_FIELD(var_r5, s16 *, 6) = 0;
            M2C_FIELD(var_r5, s16 *, 8) = 0;
            M2C_FIELD(var_r5, s16 *, 0xA) = 0;
            M2C_FIELD(var_r5, s16 *, 0xC) = 0;
            M2C_FIELD(var_r5, s16 *, 0xE) = 0;
            M2C_FIELD(var_r5, s16 *, 0x10) = 0;
            M2C_FIELD(var_r5, s16 *, 0x12) = 0;
            M2C_FIELD(var_r5, s16 *, 0x14) = 0;
            M2C_FIELD(var_r5, s16 *, 0x16) = 0;
            M2C_FIELD(var_r5, s16 *, 0x18) = 0;
            M2C_FIELD(var_r5, s16 *, 0x1A) = 0;
            M2C_FIELD(var_r5, s16 *, 0x1C) = 0;
            M2C_FIELD(var_r5, s16 *, 0x1E) = 0;
            M2C_FIELD(var_r5, s16 *, 0x20) = 0;
            M2C_FIELD(var_r5, s16 *, 0x22) = 0;
            M2C_FIELD(var_r5, s16 *, 0x24) = 0;
            M2C_FIELD(var_r5, s16 *, 0x26) = 0;
            M2C_FIELD(var_r5, s16 *, 0x28) = 0;
            M2C_FIELD(var_r5, s16 *, 0x2A) = 0;
            M2C_FIELD(var_r5, s16 *, 0x2C) = 0;
            M2C_FIELD(var_r5, s16 *, 0x2E) = 0;
            M2C_FIELD(var_r5, s16 *, 0x30) = 0;
            M2C_FIELD(var_r5, s16 *, 0x32) = 0;
            M2C_FIELD(var_r5, s16 *, 0x34) = 0;
            M2C_FIELD(var_r5, s16 *, 0x36) = 0;
            M2C_FIELD(var_r5, s16 *, 0x38) = 0;
            M2C_FIELD(var_r5, s16 *, 0x3A) = 0;
            M2C_FIELD(var_r5, s16 *, 0x3C) = 0;
            M2C_FIELD(var_r5, s16 *, 0x3E) = 0;
            var_r5 += 0x40;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    hwInitSampleMem(arg0, arg1);
}

s32 mcmdWait(void *arg0, void *arg1) {
    s32 saved_reg_r29;
    u32 sp8;
    u8 temp_r4;
    u16 temp_r5;
    u8 temp_r6;
    u32 temp_r0;
    u8 temp_r28;
    u8 temp_r5_2;

    temp_r0 = (u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U;
    sp8 = temp_r0;
    if (temp_r0 != 0) {
        if (((u32) M2C_FIELD(arg1, u32 *, 0) >> 8U) & 1) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x114);
            temp_r6 = M2C_FIELD(arg0, s32 *, 0x118);
            if ((((temp_r6 & 8) ^ 0) | ((temp_r5 & 0) ^ 0)) != 0) {
                if ((((temp_r6 & 0) ^ 0) | ((temp_r5 & 0x100) ^ 0)) == 0) {
                    return 0;
                }
                M2C_FIELD(arg0, s32 *, 0x118) = temp_r6;
                M2C_FIELD(arg0, s32 *, 0x114) = (s32) (temp_r5 | 0x400);
                goto block_6;
            }
block_6:
            M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 4);
            goto block_8;
        }
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & ~4);
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) (M2C_FIELD(arg0, s32 *, 0x114) & ~0);
block_8:
        if (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x18U) & 1) {
            if (((((M2C_FIELD(arg0, s32 *, 0x118) & 0x20) ^ 0) | ((M2C_FIELD(arg0, s32 *, 0x114) & 0) ^ 0)) == 0) && (fn_8012E0B4((u8) M2C_FIELD(arg0, s32 *, 0xF4)) == 0U)) {
                return 0;
            }
            M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 0x40000);
            goto block_14;
        }
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & 0xFFFBFFFF);
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) (M2C_FIELD(arg0, s32 *, 0x114) & ~0);
block_14:
        if (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x10U) & 1) {
            sp8 = fn_8012DCEC() % sp8;
        }
        if (sp8 != 0xFFFFU) {
            temp_r28 = ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U) & 1;
            if (temp_r28 != 0) {
                sndConvertMs(&sp8);
            } else {
                sndConvertTicks(&sp8, arg0);
            }
            if (temp_r28 != 0) {
                if (M2C_FIELD(arg1, u32 *, 4) & 1) {
                    M2C_FIELD(arg0, u32 *, 0x9C) = (u32) (M2C_FIELD(arg0, s32 *, 0x94) + sp8);
                    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x90) + M2C_CARRY);
                } else {
                    M2C_FIELD(arg0, u32 *, 0x9C) = (u32) (lbl_80350DD4 + sp8);
                    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (lbl_80350DD0 + M2C_CARRY);
                }
            } else if (M2C_FIELD(arg1, u32 *, 4) & 1) {
                M2C_FIELD(arg0, u32 *, 0x9C) = sp8;
                M2C_FIELD(arg0, s32 *, 0x98) = 0;
            } else {
                M2C_FIELD(arg0, u32 *, 0x9C) = (u32) (M2C_FIELD(arg0, u32 *, 0xA4) + sp8);
                M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + M2C_CARRY);
            }
            if (-((saved_reg_r29 - saved_reg_r29) - !M2C_CARRY) == 0) {
                M2C_FIELD(arg0, u32 *, 0xA4) = (u32) M2C_FIELD(arg0, u32 *, 0x9C);
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) M2C_FIELD(arg0, s32 *, 0x98);
                M2C_FIELD(arg0, u32 *, 0x9C) = 0U;
                M2C_FIELD(arg0, s32 *, 0x98) = 0;
            }
        } else {
            M2C_FIELD(arg0, u32 *, 0x9C) = -1U;
            M2C_FIELD(arg0, s32 *, 0x98) = -1;
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x98);
        temp_r5_2 = M2C_FIELD(arg0, u32 *, 0x9C);
        if (((temp_r5_2 ^ 0) | (temp_r4 ^ 0)) != 0) {
            if (((temp_r5_2 ^ -1) | (temp_r4 ^ -1)) != 0) {
                TimeQueueAdd(arg0);
            }
            macMakeInactive(arg0, 1);
            return 1;
        }
        goto block_34;
    }
block_34:
    return 0;
}

s32 mcmdGosub(void *arg0, void *arg1) {
    u32 temp_r3;
    u8 temp_r4;

    temp_r3 = dataGetMacro((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x10U);
    if (temp_r3 != 0U) {
        M2C_FIELD(arg0, u8 *, 0x8D) = (u8) ((M2C_FIELD(arg0, u8 *, 0x8D) + 1) & 3);
        M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, u8 *, 0x8D) * 8)), u32 *, 0x6C) = (u32) M2C_FIELD(arg0, u32 *, 0x34);
        M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, u8 *, 0x8D) * 8)), s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        temp_r4 = 1;
        temp_r4 += M2C_FIELD(arg0, u8 *, 0x8C);
        M2C_FIELD(arg0, u8 *, 0x8C) = temp_r4;
        if (temp_r4 > 4U) {
            M2C_FIELD(arg0, u8 *, 0x8C) = 4U;
        }
        M2C_FIELD(arg0, u32 *, 0x34) = temp_r3;
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r3 + ((M2C_FIELD(arg1, s32 *, 4) * 8) & 0x7FFF8));
        return 0;
    }
    vidRemoveVoiceReferences(arg0);
    voiceFree(arg0);
    return 1;
}

void mcmdLoop(void *arg0, void *arg1) {
    u16 temp_r0;
    u16 temp_r3;
    u16 temp_r3_2;
    u32 temp_r7;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0xAA);
    if (temp_r0 == 0) {
        if (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x10U) & 1) {
            M2C_FIELD(arg0, u16 *, 0xAA) = (u16) (fn_8012DCEC() % ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U));
        } else {
            M2C_FIELD(arg0, u16 *, 0xAA) = (u16) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U);
        }
        temp_r3 = M2C_FIELD(arg0, u16 *, 0xAA);
        if (temp_r3 != 0xFFFFU) {
            M2C_FIELD(arg0, u16 *, 0xAA) = (u16) (temp_r3 + 1);
            goto block_7;
        }
        goto block_8;
    }
    if (temp_r0 != 0xFFFFU) {
block_7:
        temp_r3_2 = M2C_FIELD(arg0, u16 *, 0xAA);
        temp_r3_2 -= 1;
        M2C_FIELD(arg0, u16 *, 0xAA) = temp_r3_2;
        if (temp_r3_2 != 0) {
            goto block_8;
        }
    } else {
block_8:
        temp_r7 = M2C_FIELD(arg1, u32 *, 0);
        if (((temp_r7 >> 8U) & 1) && ((((M2C_FIELD(arg0, s32 *, 0x118) & 8) ^ 8) | ((M2C_FIELD(arg0, s32 *, 0x114) & 0x100) ^ 0)) == 0)) {
            M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
            return;
        }
        if (((temp_r7 >> 0x18U) & 1) && ((((M2C_FIELD(arg0, s32 *, 0x118) & 0x20) ^ 0) | ((M2C_FIELD(arg0, s32 *, 0x114) & 0) ^ 0)) == 0) && (fn_8012E0B4((s32) (u8) M2C_FIELD(arg0, s32 *, 0xF4)) == 0U)) {
            M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + ((M2C_FIELD(arg1, u32 *, 4) * 8) & 0x7FFF8));
    }
}

void mcmdPlayMacro(void *arg0, void *arg1) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r5;
    u32 temp_r8;
    u8 temp_r3;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x12F) + (s8) (u8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 8U);
    if (temp_r0 < 0) {
        var_r5 = 0;
    } else {
        var_r5 = 0x7F;
        if (temp_r0 <= 0x7F) {
            var_r5 = temp_r0;
        }
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x11D) != 0) {
        var_r5 |= 0x80;
    }
    M2C_FIELD(arg0, s8 *, 0x11C) = 1;
    temp_r8 = M2C_FIELD(arg1, u32 *, 4);
    sp8 = (s32) M2C_FIELD(arg0, u8 *, 0x122);
    spC = (s32) M2C_FIELD(arg0, u8 *, 0x123);
    sp10 = (s32) (u16) temp_r8;
    sp14 = (s32) M2C_FIELD(arg0, u8 *, 0x120);
    M2C_FIELD(arg0, s8 *, 0x11C) = 0;
    sp18 = 0;
    sp1C = (s32) M2C_FIELD(arg0, u8 *, 0x11E);
    sp20 = (s32) M2C_FIELD(arg0, u8 *, 0x11F);
    sp24 = M2C_FIELD(arg0, u8 *, 0x193) == 0;
    temp_r3 = macStart((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x10U, (u8) (temp_r8 >> 0x10U), temp_r8 >> 0x18U, M2C_FIELD(arg0, u16 *, 0x100), (u8) var_r5, (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x154) >> 0x10U), (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x170) >> 0x10U), M2C_FIELD(arg0, u8 *, 0x121));
    temp_cr0_eq = (u32) (temp_r3 + 0x10000) == 0xFFFFU;
    if (!temp_cr0_eq) {
        temp_r6 = 0x404;
        temp_r6 *= temp_r3;
        M2C_FIELD(arg0, s32 *, 0x108) = (s32) M2C_FIELD(M2C_FIELD((lbl_80350D60 + temp_r6), void **, 0xF8), s32 *, 8);
        M2C_FIELD((temp_r6 + lbl_80350D60), s32 *, 0xF0) = (s32) M2C_FIELD(arg0, s32 *, 0xF4);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0xEC);
        if ((u32) (temp_r5 + 0x10000) != 0xFFFFU) {
            M2C_FIELD((lbl_80350D60 + temp_r6), s32 *, 0xEC) = temp_r5;
            M2C_FIELD((lbl_80350D60 + ((u8) M2C_FIELD(arg0, s32 *, 0xEC) * 0x404)), s32 *, 0xF0) = (s32) temp_r3;
        }
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) temp_r3;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x11D) != 0) {
            synthFXCloneMidiSetup(lbl_80350D60 + temp_r6, arg0);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x108) = -1;
    }
}

void mcmdAddKey(void *arg0, u32 *arg1) {
    u16 temp_r3_2;
    u16 var_r0;
    u32 temp_r3;

    temp_r3 = *arg1;
    if ((temp_r3 >> 0x18U) == 0) {
        M2C_FIELD(arg0, u16 *, 0x12C) = (u16) (M2C_FIELD(arg0, u16 *, 0x12C) + (s8) (u8) (temp_r3 >> 8U));
    } else {
        M2C_FIELD(arg0, u16 *, 0x12C) = (u16) (M2C_FIELD(arg0, u8 *, 0x12F) + (s8) (u8) (temp_r3 >> 8U));
    }
    temp_r3_2 = M2C_FIELD(arg0, u16 *, 0x12C);
    if ((s16) temp_r3_2 < 0) {
        var_r0 = 0;
    } else {
        var_r0 = 0x7F;
        if (temp_r3_2 <= 0x7FU) {
            var_r0 = temp_r3_2;
        }
    }
    M2C_FIELD(arg0, u16 *, 0x12C) = var_r0;
    M2C_FIELD(arg0, s8 *, 0x12E) = (s8) ((u32) *arg1 >> 0x10U);
    if (fn_80124D8C(arg0) != 0U) {
        inpSetMidiLastNote(M2C_FIELD(arg0, u8 *, 0x121), M2C_FIELD(arg0, u8 *, 0x122), (u8) M2C_FIELD(arg0, u16 *, 0x12C));
    }
    *arg1 = 4;
    mcmdWait(arg0, arg1);
}
