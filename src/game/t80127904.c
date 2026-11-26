/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK DCFlushRange(s32, M2C_UNK);
M2C_UNK DCFlushRangeNoSync(void *, M2C_UNK);
M2C_UNK DCStoreRangeNoSync(u16 *, u16);
u32 adsrSetup();
M2C_UNK adsrStartRelease(void *, M2C_UNK);
M2C_UNK adsrRelease(void *);
u32 adsrHandle(void *, u16 *, u16 *);
s32 salCheckVolErrorAndResetDelta(void *, void *, void *, u16, s16 *, M2C_UNK);
M2C_UNK sal_setup_dspvol();
M2C_UNK sal_update_hostplayinfo(void *);
M2C_UNK DoDepopFade(u32, s32, void *);
M2C_UNK HandleDepopVoice();
M2C_UNK SortVoices(void **, M2C_UNK, s32);
s32 salSynthSendMessage();
M2C_UNK salDeactivateVoice(void *);
extern M2C_UNK lbl_801DA920[];
extern M2C_UNK lbl_801DA960[];
extern M2C_UNK lbl_802ABB50[];
extern M2C_UNK lbl_8033BE10[];
extern void *lbl_8033C3F0[];
extern u32 lbl_80350E08;
extern u16 *lbl_80350E0C;
extern u16 *lbl_80350E10;
extern u16 lbl_80350E14;
extern u16 *lbl_80350E18;
extern u32 lbl_80350E1C;
extern u16 *lbl_80350E20;
extern u16 lbl_80350E24;
extern u16 *lbl_80350E28;
extern u32 lbl_80350E2C;
extern u32 lbl_80350E34;
extern u8 lbl_80350E74;
extern u8 lbl_80350E76;
extern u8 lbl_80350E77;

void fn_80127904(u32 arg0, u32 arg1, M2C_UNK arg_sp0);

void fn_80127904(u32 arg0, u32 arg1, M2C_UNK arg_sp0) {
    s32 saved_reg_r26;
    s32 saved_reg_r25;
    s32 saved_reg_r24;
    s32 saved_reg_r15;
    M2C_UNK *sp28;
    u8 sp24;
    u32 sp20;
    u32 sp1C;
    s16 sp18;
    s16 sp16;
    s16 sp14;
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    u32 sp8;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r17_2;
    s32 temp_r17_3;
    s32 temp_r20;
    s32 temp_r20_2;
    s32 temp_r20_3;
    s32 temp_r20_4;
    s32 temp_r20_5;
    s32 temp_r20_6;
    s32 temp_r23;
    s32 temp_r30;
    s32 temp_r3_18;
    s32 temp_r3_19;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_6;
    s32 temp_r4_9;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 var_r14_3;
    s32 var_r23_2;
    s32 var_r28;
    s32 var_r28_2;
    u16 *temp_r3_20;
    u16 *temp_r3_21;
    u16 *temp_r4_16;
    u16 *var_r22;
    u16 temp_r0;
    u16 temp_r0_9;
    u16 temp_r14;
    u16 temp_r14_2;
    u16 temp_r14_4;
    u16 temp_r14_5;
    u16 temp_r14_7;
    u16 temp_r14_8;
    u16 temp_r17_6;
    u16 temp_r17_7;
    u16 temp_r17_8;
    u16 temp_r17_9;
    u16 temp_r19;
    u16 temp_r3_10;
    u16 temp_r3_11;
    u16 temp_r3_12;
    u16 temp_r3_13;
    u16 temp_r3_14;
    u16 temp_r3_15;
    u16 temp_r3_16;
    u16 temp_r3_8;
    u16 temp_r3_9;
    u16 temp_r4_15;
    u16 temp_r4_7;
    u16 temp_r5_5;
    u16 var_r0;
    u16 var_r21;
    u16 var_r25;
    u16 var_r26;
    u16 var_r5;
    u32 temp_r0_7;
    u32 temp_r14_6;
    u32 temp_r3_17;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r4_10;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_8;
    u32 temp_r5_3;
    u32 temp_r6_5;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 var_r15;
    u32 var_r17_2;
    u32 var_r17_3;
    u32 var_r18;
    u32 var_r23;
    u32 var_r24;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_6;
    u8 temp_r0_8;
    u8 temp_r14_3;
    u8 temp_r3;
    u8 temp_r4_2;
    u8 var_r14_6;
    u8 var_r16;
    u8 var_r27;
    u8 var_r27_2;
    u8 var_r5_2;
    u8 **var_r14_4;
    u8 **var_r14_5;
    u8 **var_r3;
    u8 *temp_r15;
    u8 *temp_r16;
    u8 *temp_r17;
    u8 *temp_r17_4;
    u8 *temp_r17_5;
    u8 *temp_r19_2;
    u8 *temp_r19_3;
    u8 *temp_r21;
    u8 *temp_r29;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r14;
    u8 *var_r14_2;
    u8 *var_r17;
    u8 *var_r18_2;
    u8 *var_r20;
    u8 *var_r4;

    var_r15 = saved_reg_r15;
    var_r24 = saved_reg_r24;
    var_r25 = saved_reg_r25;
    var_r26 = saved_reg_r26;
    lbl_80350E0C = NULL;
    sp8 = arg0;
    lbl_80350E20 = lbl_80350E28;
    lbl_80350E18 = lbl_80350E28;
    lbl_80350E1C = (u32) (lbl_80350E28 + 0x180);
    if (arg1 < 0xC8U) {
        var_r23 = 0x28BEU;
    } else {
        var_r23 = ((arg1 - 0xC8) * ((*(s32 *)0x800000F8 / 400) / 5000)) + 0x28BE;
    }
    if ((u32) lbl_80350E2C != 0U) {
        var_r23 += 0xAFC8;
    }
    sp10 = 0;
    sp28 = lbl_8033BE10;
    sp24 = 0;
    while (1) {
        if (sp24 < (u8) lbl_80350E74) {
            temp_r16 = (unsigned char *)(sp28 + (sp24 * 0xBC));
            if ((u8) M2C_FIELD(temp_r16, u8 *, 0x50) == 1) {
                var_r14 = M2C_FIELD(temp_r16, u8 **, 0x48);
                while (1) {
                    if (var_r14 != NULL) {
                        temp_r17 = M2C_FIELD(var_r14, u8 **, 0xC);
                        if (((u8) M2C_FIELD(var_r14, u8 *, 0xED) != 0) || (M2C_FIELD(var_r14, s32 *, 0x24) & 0x20)) {
                            HandleDepopVoice(temp_r16, var_r14);
                            if ((u32) (M2C_FIELD(var_r14, s32 *, 0xE8) + 0x10000) != -1U) {
                                salSynthSendMessage(var_r14, 3);
                            }
                            if (((u8) M2C_FIELD(var_r14, u8 *, 0xEC) != 1) || ((u8) M2C_FIELD(var_r14, u8 *, 0xEE) != 0)) {
                                salDeactivateVoice(var_r14);
                                M2C_FIELD(var_r14, u8 *, 0xEE) = 0U;
                            }
                        }
                        var_r14 = temp_r17;
                        continue;
                    }
                    break;
                }
                var_r14_2 = M2C_FIELD(temp_r16, u8 **, 0x4C);
                while (var_r14_2 != NULL) {
                    HandleDepopVoice(temp_r16, var_r14_2);
                    var_r14_2 = M2C_FIELD(var_r14_2, u8 **, 0x14);
                }
                M2C_FIELD(temp_r16, u8 **, 0x4C) = NULL;
                if (0 /* draft: did not compile */) {
                    M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                    M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                    M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                    temp_r14 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                    if ((u16 *) lbl_80350E0C != NULL) {
                        M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r14;
                        DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                    } else {
                        lbl_80350E24 = temp_r14;
                    }
                    lbl_80350E0C = lbl_80350E20;
                    lbl_80350E14 = temp_r14;
                    lbl_80350E10 = lbl_80350E18;
                    lbl_80350E20 = (u16 *) lbl_80350E1C;
                    lbl_80350E18 = (u16 *) lbl_80350E1C;
                    lbl_80350E1C += 0x180;
                }
                var_r17 = temp_r16;
                M2C_FIELD(lbl_80350E20, u16 *, 0) = 0;
                var_r18 = 0U;
                var_r23 += 0x2C62;
                M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) M2C_FIELD(temp_r16, u32 *, 0) >> 0x10U);
                M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) M2C_FIELD(temp_r16, u32 *, 0);
                lbl_80350E20 += 6;
                while (1) {
                    if (var_r18 < (u8) M2C_FIELD(temp_r16, u8 *, 0x52)) {
                        if (0 /* draft: did not compile */) {
                            M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                            M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                            M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                            temp_r19 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                            if ((u16 *) lbl_80350E0C != NULL) {
                                M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r19;
                                DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                            } else {
                                lbl_80350E24 = temp_r19;
                            }
                            lbl_80350E0C = lbl_80350E20;
                            lbl_80350E14 = temp_r19;
                            lbl_80350E10 = lbl_80350E18;
                            lbl_80350E20 = (u16 *) lbl_80350E1C;
                            lbl_80350E18 = (u16 *) lbl_80350E1C;
                            lbl_80350E1C += 0x180;
                        }
                        var_r23 += 0x294D;
                        var_r18 += 1;
                        M2C_FIELD(lbl_80350E20, u16 *, 0) = 1;
                        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) M2C_FIELD(((u8 *)lbl_8033BE10 + (M2C_FIELD(var_r17, u8 *, 0x58) * 0xBC) + ((lbl_80350E77 ^ 1) * 4)), u32 *, 0x28) >> 0x10U);
                        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) M2C_FIELD(((u8 *)lbl_8033BE10 + (M2C_FIELD(var_r17, u8 *, 0x58) * 0xBC) + ((lbl_80350E77 ^ 1) * 4)), s32 *, 0x28);
                        M2C_FIELD(lbl_80350E20, u16 *, 6) = (u16) M2C_FIELD(var_r17, u16 *, 0x5A);
                        M2C_FIELD(lbl_80350E20, u16 *, 8) = (u16) M2C_FIELD(var_r17, u16 *, 0x5C);
                        temp_r0 = M2C_FIELD(var_r17, u16 *, 0x5E);
                        var_r17 += 0xC;
                        M2C_FIELD(lbl_80350E20, u16 *, 0xA) = temp_r0;
                        lbl_80350E20 += 0xC;
                        continue;
                    }
                    break;
                }
                var_r4 = M2C_FIELD(temp_r16, u8 **, 0x48);
                var_r3 = (unsigned char **)(lbl_8033C3F0);
                var_r18_2 = NULL;
                var_r14_3 = 0;
                while (var_r4 != NULL) {
                    *var_r3 = var_r4;
                    var_r3 += 4;
                    var_r14_3 += 1;
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0xC);
                }
                SortVoices(lbl_8033C3F0, 0, var_r14_3 - 1);
                var_r28 = var_r14_3;
                var_r14_4 = (unsigned char **)(&(lbl_8033C3F0)[var_r14_3]);
                sp1C = 0U;
                while (1) {
                    if (var_r28 > 0) {
                        temp_r29 = M2C_FIELD(var_r14_4, u8 **, -4);
                        temp_r3 = M2C_FIELD(temp_r29, u8 *, 0xEC);
                        if (temp_r3 != 0) {
                            temp_r19_2 = M2C_FIELD(temp_r29, u8 **, 0);
                            sp12 = 0;
                            sp14 = 0;
                            sp16 = 0;
                            sp18 = 0;
                            if (temp_r3 == 1) {
                                M2C_FIELD(temp_r29, s32 *, 0xE8) = -1;
                                temp_r4 = M2C_FIELD(temp_r29, u8 **, 0);
                                M2C_FIELD(temp_r4, s16 *, 0x66) = 0x8000;
                                if (adsrSetup(temp_r29 + 0xA4, temp_r4) != 0U) {
                                    salSynthSendMessage(temp_r29, 0);
                                    salDeactivateVoice(temp_r29);
                                    goto block_226;
                                }
                                M2C_FIELD(temp_r29, s32 *, 0xE8) = -1;
                                if ((s32) M2C_FIELD(temp_r29, u8 *, 0x90) != 5) {
                                    goto block_45;
                                }
                                M2C_FIELD(temp_r29, u32 *, 0x98) = 0U;
                                M2C_FIELD(temp_r29, s32 *, 0xE8) = salSynthSendMessage(temp_r29, 2);
                                if ((u32) M2C_FIELD(temp_r29, u32 *, 0x98) == 0U) {
                                    salSynthSendMessage(temp_r29, 1);
                                    salDeactivateVoice(temp_r29);
                                    goto block_226;
                                }
block_45:
                                M2C_FIELD(temp_r19_2, s16 *, 0xAA) = 0;
                                M2C_FIELD(temp_r19_2, s16 *, 0xAC) = 0;
                                M2C_FIELD(temp_r19_2, s16 *, 0xAE) = 0;
                                M2C_FIELD(temp_r19_2, s16 *, 0xB0) = 0;
                                M2C_FIELD(temp_r19_2, s16 *, 0xB2) = 0;
                                if (M2C_FIELD(temp_r29, s32 *, 0xF0) & 0x80000000) {
                                    memset((void *)(M2C_FIELD(temp_r29, s32 *, 8)), 0, 0x40);
                                    DCFlushRange(M2C_FIELD(temp_r29, s32 *, 8), 0x40);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x40) = (u16) M2C_FIELD(temp_r29, u16 *, 0xD0);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x3C) = (u16) M2C_FIELD(temp_r29, u16 *, 0xD0);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x42) = (u16) M2C_FIELD(temp_r29, u16 *, 0xD2);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x3E) = (u16) M2C_FIELD(temp_r29, u16 *, 0xD2);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x36) = 1;
                                } else {
                                    M2C_FIELD(temp_r19_2, s16 *, 0x36) = 0;
                                }
                                temp_r0_2 = M2C_FIELD(temp_r29, u8 *, 0x90);
                                switch ((s32) temp_r0_2) {  /* switch 1; irregular */
                                default:                    /* switch 1 */
                                case 0:                     /* switch 1 */
                                    M2C_FIELD(temp_r19_2, s16 *, 0x70) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9E) = 0;
                                    temp_r3_2 = M2C_FIELD(temp_r29, u8 **, 0x7C);
                                    M2C_FIELD(temp_r19_2, s16 *, 0xA4) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0xA2) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0xA0) = (s16) M2C_FIELD(temp_r3_2, u8 *, 2);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x7E) = (s16) M2C_FIELD(temp_r3_2, s16 *, 8);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x80) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0xA);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x82) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0xC);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x84) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0xE);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x86) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x10);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x88) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x12);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8A) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x14);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8C) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x16);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8E) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x18);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x90) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x1A);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x92) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x1C);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x94) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x1E);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x96) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x20);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x98) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x22);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9A) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x24);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9C) = (s16) M2C_FIELD(temp_r3_2, s16 *, 0x26);
                                    M2C_FIELD(temp_r29, s32 *, 0xDC) = 0;
                                    var_r24 = M2C_FIELD(temp_r29, u32 *, 0x78) * 2;
                                    var_r25 = var_r24 + 2;
                                    M2C_FIELD(temp_r29, u32 *, 0xD8) = 0U;
                                    temp_r4_2 = M2C_FIELD(temp_r29, u8 *, 0x90);
                                    if ((temp_r4_2 == 4) || (temp_r4_2 == 5)) {
                                        M2C_FIELD(temp_r19_2, s16 *, 0x10) = 1;
                                    } else {
                                        M2C_FIELD(temp_r19_2, s16 *, 0xB8) = (s16) M2C_FIELD(temp_r3_2, s16 *, 4);
                                        M2C_FIELD(temp_r19_2, s16 *, 0xB6) = (s16) M2C_FIELD(temp_r3_2, s16 *, 6);
                                        M2C_FIELD(temp_r19_2, s16 *, 0xB4) = (s16) M2C_FIELD(temp_r3_2, u8 *, 3);
                                        M2C_FIELD(temp_r19_2, s16 *, 0x10) = 0;
                                    }
                                    break;
                                case 1:                     /* switch 1 */
                                    M2C_FIELD(temp_r19_2, s16 *, 0x70) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9E) = 0;
                                    temp_r4_3 = M2C_FIELD(temp_r29, u32 *, 0x80);
                                    temp_r3_3 = M2C_FIELD(temp_r29, u8 **, 0x7C);
                                    temp_r5 = (temp_r4_3 + 0xD) / 7;
                                    temp_r4_4 = ((u32) ((temp_r4_3 + 0xD) - temp_r5) >> 1U) + temp_r5;
                                    temp_r7 = temp_r4_4 >> 3U;
                                    temp_r6 = temp_r3_3 + (temp_r7 * 6);
                                    M2C_FIELD(temp_r19_2, s16 *, 0xA4) = (s16) M2C_FIELD(temp_r6, s16 *, 0x28);
                                    M2C_FIELD(temp_r19_2, s16 *, 0xA2) = (s16) M2C_FIELD(temp_r6, s16 *, 0x2A);
                                    M2C_FIELD(temp_r19_2, s16 *, 0xA0) = (s16) M2C_FIELD(temp_r6, u8 *, 0x2C);
                                    M2C_FIELD(temp_r19_2, s16 *, 0xB8) = (s16) M2C_FIELD(temp_r3_3, s16 *, 4);
                                    M2C_FIELD(temp_r19_2, s16 *, 0xB6) = (s16) M2C_FIELD(temp_r3_3, s16 *, 6);
                                    M2C_FIELD(temp_r19_2, s16 *, 0xB4) = (s16) M2C_FIELD(temp_r3_3, u8 *, 3);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x7E) = (s16) M2C_FIELD(temp_r3_3, s16 *, 8);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x80) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0xA);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x82) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0xC);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x84) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0xE);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x86) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x10);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x88) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x12);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8A) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x14);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8C) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x16);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8E) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x18);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x90) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x1A);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x92) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x1C);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x94) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x1E);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x96) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x20);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x98) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x22);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9A) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x24);
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9C) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0x26);
                                    M2C_FIELD(temp_r29, u32 *, 0xD8) = (u32) (temp_r7 * 0xE);
                                    var_r24 = M2C_FIELD(temp_r29, u32 *, 0x78) * 2;
                                    var_r25 = var_r24 + (((temp_r4_4 * 2) & 0xFFFFFFF0) + 2);
                                    M2C_FIELD(temp_r29, s32 *, 0xDC) = 0;
                                    break;
                                case 3:                     /* switch 1 */
                                    M2C_FIELD(temp_r19_2, s16 *, 0x70) = 0x19;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9E) = 0x100;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x7E) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x80) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x82) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x84) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x86) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x88) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8A) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8C) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8E) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x90) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x92) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x94) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x96) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x98) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9A) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9C) = 0;
                                    temp_r3_4 = M2C_FIELD(temp_r29, u32 *, 0x80);
                                    var_r24 = M2C_FIELD(temp_r29, u32 *, 0x78);
                                    M2C_FIELD(temp_r29, u32 *, 0xD8) = temp_r3_4;
                                    var_r25 = temp_r3_4 + var_r24;
                                    M2C_FIELD(temp_r29, s32 *, 0xDC) = 0;
                                    break;
                                case 2:                     /* switch 1 */
                                    M2C_FIELD(temp_r19_2, s16 *, 0x70) = 0xA;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9E) = 0x800;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x7E) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x80) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x82) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x84) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x86) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x88) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8A) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8C) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x8E) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x90) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x92) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x94) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x96) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x98) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9A) = 0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x9C) = 0;
                                    temp_r4_5 = M2C_FIELD(temp_r29, u32 *, 0x80);
                                    var_r24 = (u32) M2C_FIELD(temp_r29, u32 *, 0x78) >> 1U;
                                    M2C_FIELD(temp_r29, u32 *, 0xD8) = temp_r4_5;
                                    var_r25 = temp_r4_5 + var_r24;
                                    M2C_FIELD(temp_r29, s32 *, 0xDC) = 0;
                                    break;
                                }
                                M2C_FIELD(temp_r19_2, u16 *, 0x7A) = (u16) (var_r25 >> 0x10U);
                                M2C_FIELD(temp_r19_2, u16 *, 0x7C) = var_r25;
                                M2C_FIELD(temp_r29, s32 *, 0x20) = (s32) var_r25;
                                if ((u32) M2C_FIELD(temp_r29, u32 *, 0x8C) != 0U) {
                                    M2C_FIELD(temp_r19_2, s16 *, 0x6E) = 1;
                                    temp_r0_3 = M2C_FIELD(temp_r29, u8 *, 0x90);
                                    if ((s32) temp_r0_3 != 4) {
                                        if ((s32) temp_r0_3 < 4) {
                                            if ((s32) temp_r0_3 < 2) {
                                                if ((s32) temp_r0_3 < 0) {
                                                    goto block_73;
                                                }
                                                goto block_71;
                                            }
                                            goto block_73;
                                        }
                                        if ((s32) temp_r0_3 < 6) {
                                            temp_r0_4 = M2C_FIELD(temp_r29, s32 *, 0x88);
                                            temp_r6_2 = M2C_FIELD(temp_r29, u32 *, 0x8C) - 1;
                                            temp_r6_3 = temp_r0_4 + temp_r6_2;
                                            temp_r4_6 = (temp_r0_4 + temp_r6_2) / 7;
                                            M2C_FIELD(temp_r29, u8 *, 0x9C) = 0U;
                                            var_r0 = (M2C_FIELD(temp_r29, u32 *, 0x94) * 2) + 2;
                                            temp_r3_5 = ((u32) (temp_r6_3 - temp_r4_6) >> 1U) + temp_r4_6;
                                            var_r5 = temp_r6_3 + ((var_r24 + (((temp_r3_5 * 2) & 0xFFFFFFF0) + 2)) - ((temp_r3_5 >> 3U) * 0xE));
                                        } else {
block_73:
                                            temp_r4_7 = var_r24 + M2C_FIELD(temp_r29, s32 *, 0x88);
                                            var_r0 = temp_r4_7;
                                            var_r5 = M2C_FIELD(temp_r29, u32 *, 0x8C) + (temp_r4_7 - 1);
                                        }
                                    } else {
block_71:
                                        temp_r0_5 = M2C_FIELD(temp_r29, s32 *, 0x88);
                                        temp_r3_6 = M2C_FIELD(temp_r29, u32 *, 0x8C) - 1;
                                        temp_r6_4 = M2C_FIELD(temp_r29, s32 *, 0x88) / 7;
                                        temp_r3_7 = temp_r0_5 + temp_r3_6;
                                        temp_r5_2 = (temp_r0_5 + temp_r3_6) / 7;
                                        temp_r6_5 = ((u32) (temp_r0_5 - temp_r6_4) >> 1U) + temp_r6_4;
                                        temp_r4_8 = ((u32) (temp_r3_7 - temp_r5_2) >> 1U) + temp_r5_2;
                                        var_r0 = var_r24 + (((temp_r6_5 * 2) & 0xFFFFFFF0) + 2 + (temp_r0_5 - ((temp_r6_5 >> 3U) * 0xE)));
                                        var_r5 = temp_r3_7 + ((var_r24 + (((temp_r4_8 * 2) & 0xFFFFFFF0) + 2)) - ((temp_r4_8 >> 3U) * 0xE));
                                    }
                                    M2C_FIELD(temp_r19_2, s16 *, 0x72) = (s16) (var_r0 >> 0x10U);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x74) = var_r0;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x76) = (s16) (var_r5 >> 0x10U);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x78) = var_r5;
                                    M2C_FIELD(temp_r19_2, u16 *, 0xBA) = 0U;
                                } else {
                                    M2C_FIELD(temp_r19_2, s16 *, 0x6E) = 0;
                                    temp_r0_6 = M2C_FIELD(temp_r29, u8 *, 0x90);
                                    switch ((s32) temp_r0_6) { /* switch 2; irregular */
                                    default:                /* switch 2 */
                                        temp_r5_3 = M2C_FIELD(temp_r29, u32 *, 0x84);
                                        temp_r4_9 = M2C_FIELD(temp_r29, u32 *, 0x84) / 7;
                                        var_r15 = (lbl_80350E08 * 2) + 2;
                                        temp_r0_7 = ((u32) (temp_r5_3 - temp_r4_9) >> 1U) + temp_r4_9;
                                        var_r26 = var_r24 + (((temp_r0_7 * 2) & 0xFFFFFFF0) + 2 + (temp_r5_3 - ((temp_r0_7 >> 3U) * 0xE)));
                                        break;
                                    case 3:                 /* switch 2 */
                                        var_r15 = lbl_80350E08;
                                        var_r26 = var_r24 + M2C_FIELD(temp_r29, u32 *, 0x84);
                                        break;
                                    case 2:                 /* switch 2 */
                                        var_r26 = var_r24 + M2C_FIELD(temp_r29, u32 *, 0x84);
                                        var_r15 = (u32) lbl_80350E08 >> 1U;
                                        break;
                                    }
                                    M2C_FIELD(temp_r19_2, s16 *, 0x72) = (s16) (var_r15 >> 0x10U);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x74) = (u16) var_r15;
                                    M2C_FIELD(temp_r19_2, s16 *, 0x76) = (s16) (var_r26 >> 0x10U);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x78) = var_r26;
                                }
                                M2C_FIELD(temp_r19_2, u16 *, 8) = (u16) M2C_FIELD(temp_r29, u16 *, 0xCC);
                                M2C_FIELD(temp_r19_2, u16 *, 0xA) = (u16) M2C_FIELD(temp_r29, u16 *, 0xCE);
                                var_r27 = M2C_FIELD(temp_r29, u8 *, 0xD4);
                                M2C_FIELD(temp_r19_2, u16 *, 0xE) = (u16) (var_r27 == 0);
                                temp_r3_8 = M2C_FIELD(temp_r29, u16 *, 0x4C);
                                M2C_FIELD(temp_r29, u16 *, 0x5E) = temp_r3_8;
                                M2C_FIELD(temp_r19_2, u16 *, 0x12) = temp_r3_8;
                                temp_r3_9 = M2C_FIELD(temp_r29, u16 *, 0x4E);
                                M2C_FIELD(temp_r29, u16 *, 0x60) = temp_r3_9;
                                M2C_FIELD(temp_r19_2, u16 *, 0x16) = temp_r3_9;
                                temp_r3_10 = M2C_FIELD(temp_r29, u16 *, 0x50);
                                M2C_FIELD(temp_r29, u16 *, 0x62) = temp_r3_10;
                                M2C_FIELD(temp_r19_2, u16 *, 0x2E) = temp_r3_10;
                                temp_r3_11 = M2C_FIELD(temp_r29, u16 *, 0x52);
                                M2C_FIELD(temp_r29, u16 *, 0x64) = temp_r3_11;
                                M2C_FIELD(temp_r19_2, u16 *, 0x1A) = temp_r3_11;
                                temp_r3_12 = M2C_FIELD(temp_r29, u16 *, 0x54);
                                M2C_FIELD(temp_r29, u16 *, 0x66) = temp_r3_12;
                                M2C_FIELD(temp_r19_2, u16 *, 0x1E) = temp_r3_12;
                                temp_r3_13 = M2C_FIELD(temp_r29, u16 *, 0x56);
                                M2C_FIELD(temp_r29, u16 *, 0x68) = temp_r3_13;
                                M2C_FIELD(temp_r19_2, u16 *, 0x32) = temp_r3_13;
                                M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) ((M2C_FIELD(temp_r19_2, u16 *, 0x32) | (M2C_FIELD(temp_r19_2, u16 *, 0x1A) | M2C_FIELD(temp_r19_2, u16 *, 0x1E))) != 0);
                                temp_r3_14 = M2C_FIELD(temp_r29, u16 *, 0x58);
                                M2C_FIELD(temp_r29, u16 *, 0x6A) = temp_r3_14;
                                M2C_FIELD(temp_r19_2, u16 *, 0x22) = temp_r3_14;
                                temp_r3_15 = M2C_FIELD(temp_r29, u16 *, 0x5A);
                                M2C_FIELD(temp_r29, u16 *, 0x6C) = temp_r3_15;
                                M2C_FIELD(temp_r19_2, u16 *, 0x26) = temp_r3_15;
                                temp_r3_16 = M2C_FIELD(temp_r29, u16 *, 0x5C);
                                M2C_FIELD(temp_r29, u16 *, 0x6E) = temp_r3_16;
                                M2C_FIELD(temp_r19_2, u16 *, 0x2A) = temp_r3_16;
                                M2C_FIELD(temp_r19_2, s16 *, 0x14) = 0;
                                M2C_FIELD(temp_r19_2, s16 *, 0x18) = 0;
                                M2C_FIELD(temp_r19_2, u16 *, 0x30) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x1C) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x20) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x34) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x24) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x28) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x2C) = 0U;
                                if ((s32) M2C_FIELD(temp_r16, s32 *, 0x54) == 0) {
                                    if ((M2C_FIELD(temp_r19_2, u16 *, 0x2A) | (M2C_FIELD(temp_r19_2, u16 *, 0x22) | M2C_FIELD(temp_r19_2, u16 *, 0x26))) != 0) {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 2);
                                    }
                                    if ((M2C_FIELD(temp_r19_2, u16 *, 0x2A) | (M2C_FIELD(temp_r19_2, u16 *, 0x2E) | M2C_FIELD(temp_r19_2, u16 *, 0x32))) != 0) {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 4);
                                    }
                                } else if ((M2C_FIELD(temp_r19_2, u16 *, 0x32) | (M2C_FIELD(temp_r19_2, u16 *, 0x22) | M2C_FIELD(temp_r19_2, u16 *, 0x26))) != 0) {
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 0x10);
                                }
                                sp20 = 1U;
                                M2C_FIELD(temp_r29, u8 *, 0xEC) = 2U;
                                goto block_163;
                            }
                            temp_r0_8 = M2C_FIELD(temp_r29, u8 *, 0x90);
                            if ((temp_r0_8 == 4) || (temp_r0_8 == 5)) {
                                M2C_FIELD(temp_r19_2, s16 *, 0xB4) = (s16) M2C_FIELD(temp_r29, u8 *, 0xA0);
                                if (((u8) M2C_FIELD(temp_r29, u8 *, 0x90) == 5) && ((u8) M2C_FIELD(temp_r29, u8 *, 0x9C) == 0) && ((u16) M2C_FIELD(temp_r19_2, u16 *, 0xBA) != 0)) {
                                    temp_r4_10 = M2C_FIELD(temp_r29, u32 *, 0x98);
                                    temp_r7_2 = M2C_FIELD(temp_r29, u32 *, 0x94);
                                    temp_r6_6 = temp_r4_10 - 1;
                                    temp_r5_4 = (temp_r4_10 - 1) / 7;
                                    M2C_FIELD(temp_r29, u32 *, 0x78) = temp_r7_2;
                                    temp_r3_17 = ((u32) (temp_r6_6 - temp_r5_4) >> 1U) + temp_r5_4;
                                    var_r26 = (temp_r7_2 * 2) + (((temp_r3_17 * 2) & 0xFFFFFFF0) + 2 + (temp_r6_6 - ((temp_r3_17 >> 3U) * 0xE)));
                                    M2C_FIELD(temp_r19_2, s16 *, 0x76) = (s16) (var_r26 >> 0x10U);
                                    M2C_FIELD(temp_r19_2, u16 *, 0x78) = var_r26;
                                    M2C_FIELD(temp_r29, u8 *, 0x9C) = 1U;
                                }
                            }
                            if (((u32) M2C_FIELD(temp_r29, u32 *, 0x8C) == 0U) && ((u32) M2C_FIELD(temp_r29, u32 *, 0xD8) >= (u32) M2C_FIELD(temp_r29, u32 *, 0x84))) {
                                salSynthSendMessage(temp_r29, 0);
                                salDeactivateVoice(temp_r29);
                                goto block_226;
                            }
                            if ((M2C_FIELD(temp_r29, s32 *, 0x24) & 0x10) && (adsrSetup(temp_r29 + 0xA4) != 0U)) {
                                salSynthSendMessage(temp_r29, 0);
                                salDeactivateVoice(temp_r29);
                                goto block_226;
                            }
                            if (M2C_FIELD(temp_r29, s32 *, 0x24) & 1) {
                                sal_setup_dspvol(temp_r19_2 + 0x14, temp_r29 + 0x5E, M2C_FIELD(temp_r29, u16 *, 0x4C));
                                sal_setup_dspvol(temp_r19_2 + 0x18, temp_r29 + 0x60, M2C_FIELD(temp_r29, u16 *, 0x4E));
                                sal_setup_dspvol(temp_r19_2 + 0x30, temp_r29 + 0x62, M2C_FIELD(temp_r29, u16 *, 0x50));
                                var_r17_2 = 1;
                            } else {
                                temp_r17_2 = salCheckVolErrorAndResetDelta(temp_r19_2 + 0x12, temp_r19_2 + 0x14, temp_r29 + 0x5E, M2C_FIELD(temp_r29, u16 *, 0x4C), &sp10, 1);
                                temp_r17_3 = temp_r17_2 | salCheckVolErrorAndResetDelta(temp_r19_2 + 0x16, temp_r19_2 + 0x18, temp_r29 + 0x60, M2C_FIELD(temp_r29, u16 *, 0x4E), &sp10, 2);
                                var_r17_2 = temp_r17_3 | salCheckVolErrorAndResetDelta(temp_r19_2 + 0x2E, temp_r19_2 + 0x30, temp_r29 + 0x62, M2C_FIELD(temp_r29, u16 *, 0x50), &sp10, 4);
                            }
                            if (M2C_FIELD(temp_r29, s32 *, 0x24) & 2) {
                                sal_setup_dspvol(temp_r19_2 + 0x1C, temp_r29 + 0x64, M2C_FIELD(temp_r29, u16 *, 0x52));
                                sal_setup_dspvol(temp_r19_2 + 0x20, temp_r29 + 0x66, M2C_FIELD(temp_r29, u16 *, 0x54));
                                sal_setup_dspvol(temp_r19_2 + 0x34, temp_r29 + 0x68, M2C_FIELD(temp_r29, u16 *, 0x56));
                                if ((M2C_FIELD(temp_r19_2, u16 *, 0x34) | (M2C_FIELD(temp_r19_2, u16 *, 0x1C) | M2C_FIELD(temp_r19_2, u16 *, 0x20))) != 0) {
                                    var_r17_2 = 1;
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 1);
                                } else if ((M2C_FIELD(temp_r19_2, u16 *, 0x32) | (M2C_FIELD(temp_r19_2, u16 *, 0x1A) | M2C_FIELD(temp_r19_2, u16 *, 0x1E))) != 0) {
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 1);
                                } else {
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFE);
                                }
                            } else if (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 1) {
                                temp_r20 = salCheckVolErrorAndResetDelta(temp_r19_2 + 0x1A, temp_r19_2 + 0x1C, temp_r29 + 0x64, M2C_FIELD(temp_r29, u16 *, 0x52), &sp10, 8);
                                temp_r20_2 = temp_r20 | salCheckVolErrorAndResetDelta(temp_r19_2 + 0x1E, temp_r19_2 + 0x20, temp_r29 + 0x66, M2C_FIELD(temp_r29, u16 *, 0x54), &sp10, 0x10);
                                if ((temp_r20_2 | salCheckVolErrorAndResetDelta(temp_r19_2 + 0x32, temp_r19_2 + 0x34, temp_r29 + 0x68, M2C_FIELD(temp_r29, u16 *, 0x56), &sp10, 0x20) | (M2C_FIELD(temp_r19_2, u16 *, 0x32) | (M2C_FIELD(temp_r19_2, u16 *, 0x1A) | M2C_FIELD(temp_r19_2, u16 *, 0x1E)))) == 0) {
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFE);
                                } else {
                                    var_r17_2 = 1;
                                }
                            } else {
                                M2C_FIELD(temp_r19_2, u16 *, 0x1C) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x20) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x34) = 0U;
                            }
                            if (M2C_FIELD(temp_r29, s32 *, 0x24) & 4) {
                                if ((s32) M2C_FIELD(temp_r16, s32 *, 0x54) == 0) {
                                    sal_setup_dspvol(temp_r19_2 + 0x24, temp_r29 + 0x6A, M2C_FIELD(temp_r29, u16 *, 0x58));
                                    sal_setup_dspvol(temp_r19_2 + 0x28, temp_r29 + 0x6C, M2C_FIELD(temp_r29, u16 *, 0x5A));
                                    sal_setup_dspvol(temp_r19_2 + 0x2C, temp_r29 + 0x6E, M2C_FIELD(temp_r29, u16 *, 0x5C));
                                    if ((M2C_FIELD(temp_r19_2, u16 *, 0x2C) | (M2C_FIELD(temp_r19_2, u16 *, 0x24) | M2C_FIELD(temp_r19_2, u16 *, 0x28))) != 0) {
                                        var_r17_2 = 1;
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 2);
                                    } else if ((M2C_FIELD(temp_r19_2, u16 *, 0x2A) | (M2C_FIELD(temp_r19_2, u16 *, 0x22) | M2C_FIELD(temp_r19_2, u16 *, 0x26))) != 0) {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 2);
                                    } else {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFFFFFD);
                                    }
                                } else {
                                    sal_setup_dspvol(temp_r19_2 + 0x24, temp_r29 + 0x6A, M2C_FIELD(temp_r29, u16 *, 0x58));
                                    sal_setup_dspvol(temp_r19_2 + 0x28, temp_r29 + 0x6C, M2C_FIELD(temp_r29, u16 *, 0x5A));
                                    if ((M2C_FIELD(temp_r19_2, u16 *, 0x24) | M2C_FIELD(temp_r19_2, u16 *, 0x28)) != 0) {
                                        var_r17_2 = 1;
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 0x10);
                                    } else if ((M2C_FIELD(temp_r19_2, u16 *, 0x34) | (M2C_FIELD(temp_r19_2, u16 *, 0x32) | (M2C_FIELD(temp_r19_2, u16 *, 0x22) | M2C_FIELD(temp_r19_2, u16 *, 0x26)))) != 0) {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 0x10);
                                    } else {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFFFFEF);
                                    }
                                }
                            } else if ((s32) M2C_FIELD(temp_r16, s32 *, 0x54) == 0) {
                                if (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 2) {
                                    temp_r20_3 = salCheckVolErrorAndResetDelta(temp_r19_2 + 0x22, temp_r19_2 + 0x24, temp_r29 + 0x6A, M2C_FIELD(temp_r29, u16 *, 0x58), &sp10, 0x40);
                                    temp_r20_4 = temp_r20_3 | salCheckVolErrorAndResetDelta(temp_r19_2 + 0x26, temp_r19_2 + 0x28, temp_r29 + 0x6C, M2C_FIELD(temp_r29, u16 *, 0x5A), &sp10, 0x80);
                                    if ((temp_r20_4 | salCheckVolErrorAndResetDelta(temp_r19_2 + 0x2A, temp_r19_2 + 0x2C, temp_r29 + 0x6E, M2C_FIELD(temp_r29, u16 *, 0x5C), &sp10, 0x100) | (M2C_FIELD(temp_r19_2, u16 *, 0x2A) | (M2C_FIELD(temp_r19_2, u16 *, 0x22) | M2C_FIELD(temp_r19_2, u16 *, 0x26)))) == 0) {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFFFFFD);
                                    } else {
                                        var_r17_2 = 1;
                                    }
                                } else {
                                    M2C_FIELD(temp_r19_2, u16 *, 0x24) = 0U;
                                    M2C_FIELD(temp_r19_2, u16 *, 0x28) = 0U;
                                    M2C_FIELD(temp_r19_2, u16 *, 0x2C) = 0U;
                                }
                            } else if (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0x10) {
                                temp_r20_5 = salCheckVolErrorAndResetDelta(temp_r19_2 + 0x22, temp_r19_2 + 0x24, temp_r29 + 0x6A, M2C_FIELD(temp_r29, u16 *, 0x58), &sp10, 0x40);
                                if ((temp_r20_5 | salCheckVolErrorAndResetDelta(temp_r19_2 + 0x26, temp_r19_2 + 0x28, temp_r29 + 0x6C, M2C_FIELD(temp_r29, u16 *, 0x5A), &sp10, 0x80) | (M2C_FIELD(temp_r19_2, u16 *, 0x22) | M2C_FIELD(temp_r19_2, u16 *, 0x26))) == 0) {
                                    if ((M2C_FIELD(temp_r19_2, u16 *, 0x32) | M2C_FIELD(temp_r19_2, u16 *, 0x34)) == 0) {
                                        M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFFFFEF);
                                    }
                                } else {
                                    var_r17_2 = 1;
                                }
                            } else {
                                M2C_FIELD(temp_r19_2, u16 *, 0x24) = 0U;
                                M2C_FIELD(temp_r19_2, u16 *, 0x28) = 0U;
                                if ((M2C_FIELD(temp_r19_2, u16 *, 0x32) | M2C_FIELD(temp_r19_2, u16 *, 0x34)) != 0) {
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 0x10);
                                }
                            }
                            if (var_r17_2 != 0) {
                                M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 8);
                            } else {
                                M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFFFFF7);
                            }
                            if ((s32) M2C_FIELD(temp_r16, s32 *, 0x54) == 0) {
                                if (((u16) M2C_FIELD(temp_r19_2, u16 *, 0x2E) != 0) || ((u16) M2C_FIELD(temp_r19_2, u16 *, 0x30) != 0) || ((u16) M2C_FIELD(temp_r19_2, u16 *, 0x32) != 0) || ((u16) M2C_FIELD(temp_r19_2, u16 *, 0x34) != 0) || ((u16) M2C_FIELD(temp_r19_2, u16 *, 0x2A) != 0) || ((u16) M2C_FIELD(temp_r19_2, u16 *, 0x2C) != 0)) {
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) | 4);
                                } else {
                                    M2C_FIELD(temp_r19_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r19_2, u16 *, 0xC) & 0xFFFFFFFB);
                                }
                            }
                            if (M2C_FIELD(temp_r29, s32 *, 0x24) & 0x200) {
                                M2C_FIELD(temp_r19_2, u16 *, 0x40) = (u16) M2C_FIELD(temp_r29, u16 *, 0xD0);
                                M2C_FIELD(temp_r19_2, u16 *, 0x42) = (u16) M2C_FIELD(temp_r29, u16 *, 0xD2);
                            }
                            if (M2C_FIELD(temp_r29, s32 *, 0x24) & 0x100) {
                                M2C_FIELD(temp_r19_2, u16 *, 8) = (u16) M2C_FIELD(temp_r29, u16 *, 0xCC);
                            }
                            if (M2C_FIELD(temp_r29, s32 *, 0x24) & 0x80) {
                                M2C_FIELD(temp_r19_2, u16 *, 0xA) = (u16) M2C_FIELD(temp_r29, u16 *, 0xCE);
                            }
                            var_r27 = 0;
                            sp20 = 0U;
                            M2C_FIELD(temp_r29, s32 *, 0x20) = (s32) ((M2C_FIELD(temp_r19_2, u16 *, 0x7C) & ~0xFFFF0000) | (M2C_FIELD(temp_r19_2, u16 *, 0x7A) << 0x10));
block_163:
                            temp_r17_4 = temp_r29 + ((var_r27 * 4) & 0x3FC);
                            if (M2C_FIELD(temp_r17_4, s32 *, 0x24) & 0x40) {
                                adsrRelease(temp_r29 + 0xA4);
                            }
                            if (M2C_FIELD(temp_r17_4, s32 *, 0x24) & 8) {
                                M2C_FIELD(temp_r19_2, u16 *, 0xA6) = (u16) ((u32) M2C_FIELD(temp_r17_4, u32 *, 0x38) >> 0x10U);
                                M2C_FIELD(temp_r19_2, s16 *, 0xA8) = (s16) M2C_FIELD(temp_r17_4, u32 *, 0x38);
                                M2C_FIELD(temp_r29, u32 *, 0xE0) = (u32) M2C_FIELD(temp_r17_4, u32 *, 0x38);
                            }
                            var_r21 = M2C_FIELD(temp_r19_2, u16 *, 0x66);
                            /* draft: did not compile: var_r17_3 = (unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)(adsrHandle(temp_r29 + 0xA4, temp_r1 */
                            M2C_FIELD(temp_r19_2, u16 *, 0x44) = 0U;
                            M2C_FIELD(temp_r19_2, u16 *, 0x46) = 0U;
                            M2C_FIELD(temp_r19_2, u16 *, 0x48) = 0U;
                            M2C_FIELD(temp_r19_2, u16 *, 0x4A) = 0U;
                            M2C_FIELD(temp_r19_2, u16 *, 0x4C) = 0U;
                            var_r22 = M2C_FIELD(temp_r29, u16 **, 4);
                            if (var_r27 != 0) {
                                M2C_FIELD(var_r22, u16 *, 0) = 7;
                                temp_r4_11 = (var_r27 * 2) + 0x44;
                                M2C_FIELD(var_r22, s16 *, 2) = 1;
                                var_r22 += 4;
                                *(s16 *)((u8 *)temp_r19_2 + temp_r4_11) = *(temp_r19_2 + temp_r4_11) + 1;
                            }
                            sal_update_hostplayinfo(temp_r29);
                            var_r27_2 = var_r27 + 1;
                            while (1) {
                                if (var_r27_2 < 5U) {
                                    if (var_r17_3 != 0U) {
                                        M2C_FIELD(var_r22, u16 *, 0) = 7;
                                        temp_r6_7 = ((var_r27_2 * 2) & 0x1FE) + 0x44;
                                        M2C_FIELD(var_r22, s16 *, 2) = 0;
                                        var_r22 += 4;
                                        temp_r5_5 = *(temp_r19_2 + temp_r6_7);
                                        *(temp_r19_2 + temp_r6_7) = temp_r5_5 + 1;
                                        salSynthSendMessage(temp_r29, 0, temp_r5_5, temp_r6_7);
                                        salDeactivateVoice(temp_r29);
                                    } else {
                                        temp_r30 = (var_r27_2 * 2) & 0x1FE;
                                        if ((u16) *((u8 *)&sp10 + temp_r30) != 0) {
                                            temp_r3_18 = temp_r30 + 0x44;
                                            var_r5_2 = 0;
                                            while (var_r5_2 < 9U) {
                                                if ((1 << var_r5_2) & *((u8 *)&sp10 + temp_r30)) {
                                                    M2C_FIELD(var_r22, u16 *, 0) = *((u8 *)lbl_801DA960 + ((var_r5_2 * 2) & 0x1FE));
                                                    M2C_FIELD(var_r22, s16 *, 2) = 0;
                                                    var_r22 += 4;
                                                    *(temp_r19_2 + temp_r3_18) = *(temp_r19_2 + temp_r3_18) + 1;
                                                }
                                                var_r5_2 += 1;
                                            }
                                        }
                                        temp_r17_5 = temp_r29 + (var_r27_2 * 4);
                                        temp_r3_19 = M2C_FIELD(temp_r17_5, s32 *, 0x24);
                                        if (temp_r3_19 & 0x20) {
                                            adsrStartRelease(temp_r29 + 0xA4, 0xA);
                                            M2C_FIELD(temp_r29, u8 *, 0xED) = 1U;
                                        } else if ((u8) M2C_FIELD(temp_r29, u8 *, 0xED) == 0) {
                                            if (temp_r3_19 & 0x40) {
                                                adsrRelease(temp_r29 + 0xA4);
                                            }
                                            if (M2C_FIELD(temp_r17_5, s32 *, 0x24) & 8) {
                                                M2C_FIELD(var_r22, u16 *, 0) = 0x53;
                                                temp_r4_12 = temp_r30 + 0x44;
                                                M2C_FIELD(var_r22, s16 *, 2) = (s16) ((u32) M2C_FIELD(temp_r17_5, u32 *, 0x38) >> 0x10U);
                                                M2C_FIELD(var_r22, s16 *, 4) = 0x54;
                                                M2C_FIELD(var_r22, s16 *, 6) = (s16) M2C_FIELD(temp_r17_5, u32 *, 0x38);
                                                var_r22 += 8;
                                                *(temp_r19_2 + temp_r4_12) = *(temp_r19_2 + temp_r4_12) + 2;
                                                M2C_FIELD(temp_r29, u32 *, 0xE0) = (u32) M2C_FIELD(temp_r17_5, u32 *, 0x38);
                                            }
                                        }
                                        temp_r20_6 = M2C_FIELD(temp_r29, s32 *, 0xB4);
                                        var_r17_3 = adsrHandle(temp_r29 + 0xA4, &spE, &spC);
                                        if (var_r21 == spC) {
                                            if (temp_r20_6 != 0) {
                                                temp_r4_13 = temp_r30 + 0x44;
                                                M2C_FIELD(var_r22, u16 *, 0) = 0x32;
                                                M2C_FIELD(var_r22, u16 *, 2) = spE;
                                                var_r22 += 4;
                                                *(temp_r19_2 + temp_r4_13) = *(temp_r19_2 + temp_r4_13) + 1;
                                            }
                                        } else {
                                            M2C_FIELD(var_r22, u16 *, 0) = 0x32;
                                            temp_r4_14 = temp_r30 + 0x44;
                                            M2C_FIELD(var_r22, u16 *, 2) = spE;
                                            M2C_FIELD(var_r22, s16 *, 4) = 0x33;
                                            M2C_FIELD(var_r22, u16 *, 6) = spC;
                                            var_r22 += 8;
                                            *(temp_r19_2 + temp_r4_14) = *(temp_r19_2 + temp_r4_14) + 2;
                                            var_r21 = spC;
                                        }
                                        sal_update_hostplayinfo(temp_r29);
                                        var_r27_2 += 1;
                                        continue;
                                    }
                                }
                                break;
                            }
                            if (var_r17_3 != 0U) {
                                salSynthSendMessage(temp_r29, 0);
                                salDeactivateVoice(temp_r29);
                            }
                            temp_r3_20 = M2C_FIELD(temp_r29, u16 **, 4);
                            DCStoreRangeNoSync(temp_r3_20, var_r22 - temp_r3_20);
                            temp_r4_15 = M2C_FIELD(temp_r19_2, u16 *, 0xA6);
                            temp_r23 = *((u8 *)lbl_801DA920 + (M2C_FIELD(temp_r19_2, u16 *, 0xC) * 2)) + var_r23 + 0x4FE;
                            if ((s32) temp_r4_15 < 2) {
                                if ((s32) temp_r4_15 < 0) {
                                    goto block_197;
                                }
                                var_r23_2 = temp_r23 + *((u8 *)lbl_802ABB50 + (temp_r4_15 * 6) + (M2C_FIELD(temp_r19_2, u16 *, 8) * 2));
                            } else {
block_197:
                                var_r23_2 = temp_r23 + M2C_FIELD(((u8 *)lbl_802ABB50 + (M2C_FIELD(temp_r19_2, u16 *, 8) * 2)), u16 *, 0xC);
                            }
                            var_r23 = var_r23_2 + (M2C_FIELD(temp_r19_2, u16 *, 0x44) * 4) + (M2C_FIELD(temp_r19_2, u16 *, 0x46) * 4) + (M2C_FIELD(temp_r19_2, u16 *, 0x48) * 4) + (M2C_FIELD(temp_r19_2, u16 *, 0x4A) * 4) + (M2C_FIELD(temp_r19_2, u16 *, 0x4C) * 4);
                            if (var_r23 > (u32) (*(u8 *)0x800000F8 / 400)) {
                                if ((sp20 == 0U) && (var_r17_3 == 0U)) {
                                    HandleDepopVoice(temp_r16, temp_r29);
                                }
                                salDeactivateVoice(temp_r29);
                                salSynthSendMessage(temp_r29, 1);
                                var_r28_2 = var_r28 - 1;
                                var_r14_5 = (unsigned char **)(&(lbl_8033C3F0)[var_r28_2]);
                                while (1) {
                                    if (var_r28_2 > 0) {
                                        if ((u8) M2C_FIELD(M2C_FIELD(var_r14_5, u8 **, -4), u8 *, 0xEC) == 2) {
                                            HandleDepopVoice(temp_r16);
                                        }
                                        salDeactivateVoice(M2C_FIELD(var_r14_5, u8 **, -4));
                                        salSynthSendMessage(M2C_FIELD(var_r14_5, u8 **, -4), 1);
                                        var_r14_5 -= 4;
                                        var_r28_2 -= 1;
                                        continue;
                                    }
                                    break;
                                }
                                var_r14_6 = sp24 + 1;
                                while (var_r14_6 < (u8) lbl_80350E74) {
                                    temp_r19_3 = (u8 *)lbl_8033BE10 + (var_r14_6 * 0xBC);
                                    if ((u8) M2C_FIELD(temp_r19_3, u8 *, 0x50) == 1) {
                                        var_r20 = M2C_FIELD(temp_r19_3, u8 **, 0x48);
                                        while (1) {
                                            if (var_r20 != NULL) {
                                                temp_r21 = M2C_FIELD(var_r20, u8 **, 0xC);
                                                if ((u8) M2C_FIELD(var_r20, u8 *, 0xEC) == 2) {
                                                    HandleDepopVoice(temp_r19_3, var_r20);
                                                }
                                                salDeactivateVoice(var_r20);
                                                salSynthSendMessage(var_r20, 1);
                                                var_r20 = temp_r21;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                    var_r14_6 += 1;
                                }
                            } else {
                                if (var_r18_2 == NULL) {
                                    if (0 /* draft: did not compile */) {
                                        M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                                        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                                        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                                        temp_r17_6 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                                        if ((u16 *) lbl_80350E0C != NULL) {
                                            M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r17_6;
                                            DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                                        } else {
                                            lbl_80350E24 = temp_r17_6;
                                        }
                                        lbl_80350E0C = lbl_80350E20;
                                        lbl_80350E14 = temp_r17_6;
                                        lbl_80350E10 = lbl_80350E18;
                                        lbl_80350E20 = (u16 *) lbl_80350E1C;
                                        lbl_80350E18 = (u16 *) lbl_80350E1C;
                                        lbl_80350E1C += 0x180;
                                    }
                                    M2C_FIELD(lbl_80350E20, u16 *, 0) = 2;
                                    sp1C = 1U;
                                    M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) temp_r19_2 >> 0x10U);
                                    M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) temp_r19_2;
                                    lbl_80350E20 += 6;
                                } else {
                                    M2C_FIELD(var_r18_2, s16 *, 0) = (s16) ((u32) temp_r19_2 >> 0x10U);
                                    sp1C = 1U;
                                    M2C_FIELD(var_r18_2, s16 *, 2) = (s16) temp_r19_2;
                                    DCFlushRangeNoSync(var_r18_2, 0xBC);
                                }
                                var_r18_2 = temp_r19_2;
                                goto block_226;
                            }
                        } else {
block_226:
                            var_r14_4 -= 4;
                            var_r28 -= 1;
                            continue;
                        }
                    }
                    break;
                }
                if (sp1C != 0U) {
                    if (0 /* draft: did not compile */) {
                        M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                        temp_r14_2 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                        if ((u16 *) lbl_80350E0C != NULL) {
                            M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r14_2;
                            DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                        } else {
                            lbl_80350E24 = temp_r14_2;
                        }
                        lbl_80350E0C = lbl_80350E20;
                        lbl_80350E14 = temp_r14_2;
                        lbl_80350E10 = lbl_80350E18;
                        lbl_80350E20 = (u16 *) lbl_80350E1C;
                        lbl_80350E18 = (u16 *) lbl_80350E1C;
                        lbl_80350E1C += 0x180;
                    }
                    temp_r3_21 = lbl_80350E20;
                    lbl_80350E20 = temp_r3_21 + 2;
                    M2C_FIELD(temp_r3_21, u16 *, 0) = 3;
                }
                if (var_r18_2 != NULL) {
                    M2C_FIELD(var_r18_2, s16 *, 0) = 0;
                    M2C_FIELD(var_r18_2, s16 *, 2) = 0;
                    DCFlushRangeNoSync(var_r18_2, 0xBC);
                }
                temp_r14_3 = (lbl_80350E76 + 1) % 3;
                if ((u32) M2C_FIELD(temp_r16, u32 *, 0xAC) != 0U) {
                    if (0 /* draft: did not compile */) {
                        M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                        temp_r17_7 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                        if ((u16 *) lbl_80350E0C != NULL) {
                            M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r17_7;
                            DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                        } else {
                            lbl_80350E24 = temp_r17_7;
                        }
                        lbl_80350E0C = lbl_80350E20;
                        lbl_80350E14 = temp_r17_7;
                        lbl_80350E10 = lbl_80350E18;
                        lbl_80350E20 = (u16 *) lbl_80350E1C;
                        lbl_80350E18 = (u16 *) lbl_80350E1C;
                        lbl_80350E1C += 0x180;
                    }
                    M2C_FIELD(lbl_80350E20, u16 *, 0) = 4;
                    temp_r5_6 = ((temp_r14_3 * 4) & 0x3FC) + 0x30;
                    M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) *(temp_r16 + ((lbl_80350E76 * 4) + 0x30)) >> 0x10U);
                    M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) *(temp_r16 + ((lbl_80350E76 * 4) + 0x30));
                    M2C_FIELD(lbl_80350E20, u16 *, 6) = (u16) ((u32) *(temp_r16 + temp_r5_6) >> 0x10U);
                    M2C_FIELD(lbl_80350E20, u16 *, 8) = (u16) *(temp_r16 + temp_r5_6);
                    lbl_80350E20 += 0xA;
                }
                if ((s32) M2C_FIELD(temp_r16, s32 *, 0x54) == 0) {
                    if ((u32) M2C_FIELD(temp_r16, u32 *, 0xB0) != 0U) {
                        if (0 /* draft: did not compile */) {
                            M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                            M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                            M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                            temp_r17_8 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                            if ((u16 *) lbl_80350E0C != NULL) {
                                M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r17_8;
                                DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                            } else {
                                lbl_80350E24 = temp_r17_8;
                            }
                            lbl_80350E0C = lbl_80350E20;
                            lbl_80350E14 = temp_r17_8;
                            lbl_80350E10 = lbl_80350E18;
                            lbl_80350E20 = (u16 *) lbl_80350E1C;
                            lbl_80350E18 = (u16 *) lbl_80350E1C;
                            lbl_80350E1C += 0x180;
                        }
                        M2C_FIELD(lbl_80350E20, u16 *, 0) = 5;
                        temp_r5_7 = ((temp_r14_3 * 4) & 0x3FC) + 0x3C;
                        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) *(temp_r16 + ((lbl_80350E76 * 4) + 0x3C)) >> 0x10U);
                        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) *(temp_r16 + ((lbl_80350E76 * 4) + 0x3C));
                        M2C_FIELD(lbl_80350E20, u16 *, 6) = (u16) ((u32) *(temp_r16 + temp_r5_7) >> 0x10U);
                        M2C_FIELD(lbl_80350E20, u16 *, 8) = (u16) *(temp_r16 + temp_r5_7);
                        lbl_80350E20 += 0xA;
                    }
                } else {
                    if (0 /* draft: did not compile */) {
                        M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                        temp_r14_4 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                        if ((u16 *) lbl_80350E0C != NULL) {
                            M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r14_4;
                            DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                        } else {
                            lbl_80350E24 = temp_r14_4;
                        }
                        lbl_80350E0C = lbl_80350E20;
                        lbl_80350E14 = temp_r14_4;
                        lbl_80350E10 = lbl_80350E18;
                        lbl_80350E20 = (u16 *) lbl_80350E1C;
                        lbl_80350E18 = (u16 *) lbl_80350E1C;
                        lbl_80350E1C += 0x180;
                    }
                    M2C_FIELD(lbl_80350E20, u16 *, 0) = 0x10;
                    M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) *(temp_r16 + ((lbl_80350E77 * 4) + 0x3C)) >> 0x10U);
                    M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) *(temp_r16 + ((lbl_80350E77 * 4) + 0x3C));
                    M2C_FIELD(lbl_80350E20, u16 *, 6) = (u16) ((u32) *(temp_r16 + (((lbl_80350E77 ^ 1) * 4) + 0x3C)) >> 0x10U);
                    M2C_FIELD(lbl_80350E20, u16 *, 8) = (u16) *(temp_r16 + (((lbl_80350E77 ^ 1) * 4) + 0x3C));
                    lbl_80350E20 += 0xA;
                }
                if (0 /* draft: did not compile */) {
                    M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                    M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                    M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                    temp_r14_5 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                    if ((u16 *) lbl_80350E0C != NULL) {
                        M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r14_5;
                        DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                    } else {
                        lbl_80350E24 = temp_r14_5;
                    }
                    lbl_80350E0C = lbl_80350E20;
                    lbl_80350E14 = temp_r14_5;
                    lbl_80350E10 = lbl_80350E18;
                    lbl_80350E20 = (u16 *) lbl_80350E1C;
                    lbl_80350E18 = (u16 *) lbl_80350E1C;
                    lbl_80350E1C += 0x180;
                }
                M2C_FIELD(lbl_80350E20, u16 *, 0) = 6;
                M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) *(temp_r16 + ((lbl_80350E77 * 4) + 0x28)) >> 0x10U);
                M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) *(temp_r16 + ((lbl_80350E77 * 4) + 0x28));
                temp_r14_6 = M2C_FIELD(temp_r16, u32 *, 0);
                lbl_80350E20 += 6;
                DoDepopFade(temp_r14_6, temp_r14_6 + 4, temp_r16 + 4);
                DoDepopFade(temp_r14_6 + 6, temp_r14_6 + 0xA, temp_r16 + 8);
                DoDepopFade(temp_r14_6 + 0xC, temp_r14_6 + 0x10, temp_r16 + 0xC);
                DoDepopFade(temp_r14_6 + 0x12, temp_r14_6 + 0x16, temp_r16 + 0x10);
                DoDepopFade(temp_r14_6 + 0x18, temp_r14_6 + 0x1C, temp_r16 + 0x14);
                DoDepopFade(temp_r14_6 + 0x1E, temp_r14_6 + 0x22, temp_r16 + 0x18);
                DoDepopFade(temp_r14_6 + 0x24, temp_r14_6 + 0x28, temp_r16 + 0x1C);
                DoDepopFade(temp_r14_6 + 0x2A, temp_r14_6 + 0x2E, temp_r16 + 0x20);
                DoDepopFade(temp_r14_6 + 0x30, temp_r14_6 + 0x34, temp_r16 + 0x24);
                DCFlushRangeNoSync((u8 *) temp_r14_6, 0x36);
            }
            sp24 += 1;
            continue;
        }
        break;
    }
    if (0 /* draft: did not compile */) {
        M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
        temp_r14_7 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
        if ((u16 *) lbl_80350E0C != NULL) {
            M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r14_7;
            DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
        } else {
            lbl_80350E24 = temp_r14_7;
        }
        lbl_80350E0C = lbl_80350E20;
        lbl_80350E14 = temp_r14_7;
        lbl_80350E10 = lbl_80350E18;
        lbl_80350E20 = (u16 *) lbl_80350E1C;
        lbl_80350E18 = (u16 *) lbl_80350E1C;
        lbl_80350E1C += 0x180;
    }
    var_r16 = 0;
    M2C_FIELD(lbl_80350E20, u16 *, 0) = 0x11;
    M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E34 >> 0x10U);
    M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E34;
    lbl_80350E20 += 6;
    while (var_r16 < (u8) lbl_80350E74) {
        temp_r15 = (u8 *)lbl_8033BE10 + (var_r16 * 0xBC);
        if (((u8) M2C_FIELD(temp_r15, u8 *, 0x50) == 1) && ((u8) M2C_FIELD(temp_r15, u8 *, 0x51) != 0)) {
            if (0 /* draft: did not compile */) {
                M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
                M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
                M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
                temp_r17_9 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
                if ((u16 *) lbl_80350E0C != NULL) {
                    M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r17_9;
                    DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
                } else {
                    lbl_80350E24 = temp_r17_9;
                }
                lbl_80350E0C = lbl_80350E20;
                lbl_80350E14 = temp_r17_9;
                lbl_80350E10 = lbl_80350E18;
                lbl_80350E20 = (u16 *) lbl_80350E1C;
                lbl_80350E18 = (u16 *) lbl_80350E1C;
                lbl_80350E1C += 0x180;
            }
            M2C_FIELD(lbl_80350E20, u16 *, 0) = 9;
            M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) *(temp_r15 + ((lbl_80350E77 * 4) + 0x28)) >> 0x10U);
            M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) *(temp_r15 + ((lbl_80350E77 * 4) + 0x28));
            lbl_80350E20 += 6;
        }
        var_r16 += 1;
    }
    if (0 /* draft: did not compile */) {
        M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xD;
        M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E1C >> 0x10U);
        M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E1C;
        temp_r14_8 = (((lbl_80350E20 + 8) - lbl_80350E18) + 3) & 0xFFFC;
        if ((u16 *) lbl_80350E0C != NULL) {
            M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r14_8;
            DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
        } else {
            lbl_80350E24 = temp_r14_8;
        }
        lbl_80350E0C = lbl_80350E20;
        lbl_80350E14 = temp_r14_8;
        lbl_80350E10 = lbl_80350E18;
        lbl_80350E20 = (u16 *) lbl_80350E1C;
        lbl_80350E18 = (u16 *) lbl_80350E1C;
        lbl_80350E1C += 0x180;
    }
    M2C_FIELD(lbl_80350E20, u16 *, 0) = 0xE;
    M2C_FIELD(lbl_80350E20, s16 *, 2) = (s16) ((u32) lbl_80350E34 >> 0x10U);
    M2C_FIELD(lbl_80350E20, s16 *, 4) = (s16) lbl_80350E34;
    M2C_FIELD(lbl_80350E20, u16 *, 6) = (u16) (sp8 >> 0x10U);
    M2C_FIELD(lbl_80350E20, u16 *, 8) = (u16) sp8;
    temp_r4_16 = lbl_80350E20 + 0xA;
    lbl_80350E20 = temp_r4_16;
    lbl_80350E20 = temp_r4_16 + 2;
    M2C_FIELD(lbl_80350E20, u16 *, 0xA) = 0xFU;
    temp_r0_9 = ((lbl_80350E20 - lbl_80350E18) + 3) & 0xFFFC;
    if ((u16 *) lbl_80350E0C != NULL) {
        M2C_FIELD(lbl_80350E0C, u16 *, 6) = temp_r0_9;
        DCStoreRangeNoSync(lbl_80350E10, lbl_80350E14);
    } else {
        lbl_80350E24 = temp_r0_9;
    }
    DCStoreRangeNoSync(lbl_80350E18, lbl_80350E20 - lbl_80350E18);
}
