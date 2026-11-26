/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u32 HandleTrackEvents(u8, u32, s32);
M2C_UNK synthSendKeyOff(s32);
s8 synthIsFadeOutActive(u8);
s32 sndFXCheck();
s32 __cvt_fp2unsigned(f32);
f64 Floor();
f64 fn_80156E70();
extern s8 lbl_80350D14;
extern s32 lbl_80350D18;
extern M2C_UNK *lbl_80350D1C;
extern void *lbl_80350D20;
extern void *lbl_80350D24;
extern void *lbl_80350D2C;
extern f32 lbl_803521C0;
extern f32 lbl_803521C4;
extern f32 lbl_803521C8;
extern f64 lbl_803521D0;
extern M2C_UNK lbl_8031F180[];
extern M2C_UNK lbl_80320580[];
extern M2C_UNK lbl_8032C8C0[];
extern s32 lbl_80350D10;
extern s32 lbl_80350D28;
extern M2C_UNK lbl_8032C9C0;
M2C_UNK vidRemoveVoiceReferences();
s32 fn_801239C0();
M2C_UNK fn_80124E00(void *);
M2C_UNK inpSetMidiLastNote(u8, u8, u8);
u32 fn_8012E0B4(u32);
extern M2C_UNK lbl_8032CC00;
extern void *lbl_80350D60;
void *fn_8011E6D4(u16 *);
u8 macStart(u8, s32, s32, u8, u8, u8);
u8 fn_801239AC(s32);
u16 inpGetMidiCtrl(M2C_UNK, u8, u8);
u32 fn_8011E668();
u8 fn_80123AC4(s32);

void fn_80115A3C(u32 arg0);
void fn_80116430(void);
void synthSetBpm(s32 arg0, u8 arg1, s32 arg2);
s32 synthGetTicksPerSecond(void *arg0);
void synthInitPortamento(void *arg0);
s32 do_voice_portamento(u8 arg0, u8 arg1, u8 arg2, s32 arg3, s32 *arg4, M2C_UNK arg_sp0);
u8 StartLayer(s16 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u8 arg_spC, u16 arg_sp10, u16 arg_sp14, u32 arg_sp18, u8 arg_sp1C, u8 arg_sp20, s32 arg_sp24);
s32 StartKeymap(s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, u8 arg6, s32 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u8 arg_spC, u16 arg_sp10, u16 arg_sp14, s32 arg_sp18, u8 arg_sp1C, u8 arg_sp20, s32 arg_sp24);
s32 synthStartSound(u16 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u16 arg_spC, u16 arg_sp10, u8 arg_sp14, s16 arg_sp18, u8 arg_sp1C, s32 arg_sp20);

void fn_80115A3C(u32 arg0) {
    u8 var_r25_2;
    M2C_UNK **temp_r3_3;
    M2C_UNK *temp_r0_2;
    M2C_UNK *temp_r0_4;
    M2C_UNK *temp_r0_5;
    M2C_UNK *temp_r0_6;
    M2C_UNK *temp_r0_7;
    M2C_UNK *temp_r25;
    M2C_UNK *temp_r25_2;
    M2C_UNK *temp_r3_2;
    M2C_UNK *temp_r3_9;
    M2C_UNK *temp_r4_3;
    M2C_UNK *temp_r4_5;
    M2C_UNK *var_r26;
    M2C_UNK *var_r26_2;
    M2C_UNK *var_r26_4;
    M2C_UNK *var_r27_2;
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;
    M2C_UNK *var_r5_2;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_r3_11;
    s32 temp_r4_2;
    s32 temp_r4_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_ctr;
    s32 var_r24;
    s32 var_r24_3;
    s32 var_r24_4;
    s32 var_r25;
    s32 var_r25_3;
    s32 var_r3_3;
    u16 temp_r3_4;
    u16 temp_r3_5;
    u16 temp_r4_6;
    u16 temp_r4_7;
    u16 temp_r4_8;
    u16 temp_r4_9;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r3;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r4;
    u32 var_r24_2;
    s8 var_r26_3;
    u32 var_r27;
    u32 var_r31;
    u32 var_r3;
    u32 var_r3_2;
    M2C_UNK **temp_r3_10;
    u8 **temp_r3_12;
    u8 *temp_r24;
    u8 *temp_r26;
    u8 *temp_r26_2;
    u8 *temp_r29;
    u8 *temp_r31;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *var_r30;

    if (arg0 != 0) {
        var_r30 = lbl_80350D2C;
        while (var_r30 != NULL) {
            temp_r29 = M2C_FIELD(var_r30, u8 **, 0);
            lbl_80350D20 = var_r30;
            lbl_80350D18 = (s32) M2C_FIELD(var_r30, u8 *, 9);
            lbl_80350D14 = synthIsFadeOutActive(M2C_FIELD(var_r30, u8 *, 0xEB0));
            if ((u32) M2C_FIELD(lbl_80350D20, u32 *, 0x14E4) == 0U) {
                temp_r31 = (unsigned char *)(((s32)lbl_80350D20) + 0x14E8);
                if ((u32) M2C_FIELD(lbl_80350D20, u32 *, 0x14E8) != 0U) {
                    while (1) {
                        temp_r6 = M2C_FIELD(temp_r31, u8 **, 4);
                        if ((u32) (M2C_FIELD(temp_r6, u32 *, 0) + 0x10000) != 0xFFFFU) {
                            if ((u32) M2C_FIELD(temp_r6, u32 *, 0) <= (u32) *(temp_r31 + ((M2C_FIELD(temp_r31, u8 *, 0x30) * 8) + 0x24))) {
                                if (M2C_FIELD(M2C_FIELD(lbl_80350D20, u8 **, 0x118), s32 *, 0x10) & 0x40000000) {
                                    temp_r0 = M2C_FIELD(temp_r6, u32 *, 4);
                                    M2C_FIELD(temp_r31, u32 *, 8) = temp_r0;
                                    synthSetBpm(temp_r0 >> 0xAU, (u8) lbl_80350D18, 0U);
                                } else {
                                    synthSetBpm(M2C_FIELD(temp_r6, u32 *, 4), (u8) lbl_80350D18, 0U);
                                    M2C_FIELD(temp_r31, u32 *, 8) = (u32) (M2C_FIELD(M2C_FIELD(temp_r31, u8 **, 4), u32 *, 4) << 0xA);
                                }
                                M2C_FIELD(temp_r31, u8 **, 4) = (u8 *) (M2C_FIELD(temp_r31, u8 **, 4) + 8);
                                continue;
                            }
                        }
                        break;
                    }
                }
                temp_r24 = (unsigned char *)(((s32)lbl_80350D20) + 0x14E8);
                temp_r4 = M2C_FIELD(lbl_80350D20, u32 *, 0x14F0);
                temp_f5 = (f32) temp_r4;
                temp_f4 = temp_f5 * (f32) arg0;
                temp_f28 = lbl_803521C0 * temp_f4 * (lbl_803521C4 * (f32) M2C_FIELD(temp_r24, u16 *, 0x32));
                temp_r3 = (u32) (f32) fn_80156E70(temp_r4, lbl_803521C8 * temp_f28, lbl_803521D0, lbl_803521C4, temp_f4);
                temp_r4_2 = M2C_FIELD(temp_r24, u8 *, 0x30) * 8;
                *(temp_r24 + (temp_r4_2 + 0xC)) = temp_r3;
                temp_r5 = (s32) (f32) Floor(temp_r3, temp_r4_2, temp_f28);
                *(temp_r24 + ((M2C_FIELD(temp_r24, u8 *, 0x30) * 8) + 0x10)) = temp_r5;
                var_r27 = 0U;
                var_r31 = HandleTrackEvents(0U, arg0, temp_r5);
                var_r25 = 0;
                var_r24 = 0;
                do {
                    /* draft: did not compile: var_r26 = *(lbl_80350D20 + (var_r25 + 0xE64)); */
                    if (var_r26 != NULL) {
                        while (1) {
                            if (0 /* draft: did not compile */) {
                                synthSendKeyOff(M2C_FIELD(var_r26, s32 *, 8));
                                temp_r4_3 = M2C_FIELD(var_r26, M2C_UNK **, 0);
                                /* draft: did not compile: *(var_r25 + (lbl_80350D20 + 0xE64)) = temp_r4_3; */
                                if (temp_r4_3 != NULL) {
                                    /* draft: did not compile: M2C_FIELD(*(var_r25 + (lbl_80350D20 + 0xE64)), s32 *, 4) = 0; */
                                }
                                temp_r0_2 = M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C);
                                M2C_FIELD(var_r26, M2C_UNK **, 0) = temp_r0_2;
                                if (temp_r0_2 != NULL) {
                                    M2C_FIELD(M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C), M2C_UNK **, 4) = var_r26;
                                }
                                M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C) = var_r26;
                                /* draft: did not compile: var_r26 = *(var_r25 + (lbl_80350D20 + 0xE64)); */
                                if (var_r26 != NULL) {
                                    continue;
                                }
                            }
                            break;
                        }
                    }
                    var_r27 += 1;
                    var_r24 += 8;
                    var_r25 += 4;
                } while (var_r27 < 2U);
                var_r3 = 0U;
                if (((u32) M2C_FIELD(lbl_80350D20, u32 *, 0xE64) != 0U) || ((u32) M2C_FIELD(lbl_80350D20, u32 *, 0xE68) != 0U)) {
                    var_r3 = 1U;
                }
                var_r24_2 = var_r3;
                if ((u8) M2C_FIELD(lbl_80350D20, u8 *, 0xEE2) == 0) {
                    var_r26_2 = M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C);
                    while (var_r26_2 != NULL) {
                        temp_r25 = M2C_FIELD(var_r26_2, M2C_UNK **, 0);
                        if (((u32) (M2C_FIELD(var_r26_2, s32 *, 8) + 0x10000) != -1U) && ((u32) (sndFXCheck() + 0x10000) == -1U)) {
                            temp_r3_2 = M2C_FIELD(var_r26_2, M2C_UNK **, 0);
                            if (temp_r3_2 != NULL) {
                                M2C_FIELD(temp_r3_2, M2C_UNK ***, 4) = (M2C_UNK **) M2C_FIELD(var_r26_2, M2C_UNK ***, 4);
                            }
                            temp_r3_3 = M2C_FIELD(var_r26_2, M2C_UNK ***, 4);
                            if (temp_r3_3 != NULL) {
                                *temp_r3_3 = M2C_FIELD(var_r26_2, M2C_UNK **, 0);
                            } else {
                                M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C) = (M2C_UNK *) M2C_FIELD(var_r26_2, M2C_UNK **, 0);
                            }
                            M2C_FIELD(var_r26_2, M2C_UNK **, 0) = lbl_80350D1C;
                            if ((M2C_UNK *) lbl_80350D1C != NULL) {
                                M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r26_2;
                            }
                            M2C_FIELD(var_r26_2, M2C_UNK ***, 4) = NULL;
                            lbl_80350D1C = var_r26_2;
                        }
                        var_r26_2 = temp_r25;
                    }
                }
                M2C_FIELD(lbl_80350D20, u8 *, 0xEE2) = (u8) ((M2C_FIELD(lbl_80350D20, u8 *, 0xEE2) + 1) % 5);
                temp_r3_4 = M2C_FIELD(lbl_80350D20, s32 *, 0x1508) + M2C_FIELD(lbl_80350D20, s32 *, 0x14F4);
                M2C_FIELD(lbl_80350D20, s32 *, 0x1508) = (s32) temp_r3_4;
                M2C_FIELD(lbl_80350D20, s32 *, 0x150C) = (s32) ((temp_r3_4 >> 0x10U) + (M2C_FIELD(lbl_80350D20, s32 *, 0x14F8) + M2C_FIELD(lbl_80350D20, s32 *, 0x150C)));
                temp_r3_5 = M2C_FIELD(lbl_80350D20, s32 *, 0x1510) + M2C_FIELD(lbl_80350D20, s32 *, 0x14FC);
                M2C_FIELD(lbl_80350D20, s32 *, 0x1510) = (s32) temp_r3_5;
                M2C_FIELD(lbl_80350D20, s32 *, 0x1514) = (s32) ((temp_r3_5 >> 0x10U) + (M2C_FIELD(lbl_80350D20, s32 *, 0x1500) + M2C_FIELD(lbl_80350D20, s32 *, 0x1514)));
            } else {
                temp_f28_2 = lbl_803521C0;
                var_r31 = 0;
                var_r25_2 = 0;
                temp_f30 = lbl_803521C4;
                var_r24_3 = 0;
                temp_f31 = lbl_803521C8;
                do {
                    temp_r26 = (unsigned char *)(((s32)lbl_80350D20) + ((var_r25_2 * 0x38) + 0x14E8));
                    if ((u32) M2C_FIELD(temp_r26, u32 *, 0) != 0U) {
                        while (1) {
                            temp_r6_2 = M2C_FIELD(temp_r26, u8 **, 4);
                            if ((u32) (M2C_FIELD(temp_r6_2, u32 *, 0) + 0x10000) != -1U) {
                                if ((u32) M2C_FIELD(temp_r6_2, u32 *, 0) <= (u32) *(temp_r26 + ((M2C_FIELD(temp_r26, u8 *, 0x30) * 8) + 0x24))) {
                                    if (M2C_FIELD(M2C_FIELD(lbl_80350D20, u8 **, 0x118), s32 *, 0x10) & 0x40000000) {
                                        temp_r0_3 = M2C_FIELD(temp_r6_2, u32 *, 4);
                                        M2C_FIELD(temp_r26, u32 *, 8) = temp_r0_3;
                                        synthSetBpm(temp_r0_3 >> 0xAU, (u8) lbl_80350D18, var_r25_2);
                                    } else {
                                        synthSetBpm(M2C_FIELD(temp_r6_2, u32 *, 4), (u8) lbl_80350D18, var_r25_2);
                                        M2C_FIELD(temp_r26, u32 *, 8) = (u32) (M2C_FIELD(M2C_FIELD(temp_r26, u8 **, 4), u32 *, 4) << 0xA);
                                    }
                                    M2C_FIELD(temp_r26, u8 **, 4) = (u8 *) (M2C_FIELD(temp_r26, u8 **, 4) + 8);
                                    continue;
                                }
                            }
                            break;
                        }
                    }
                    temp_r26_2 = (unsigned char *)(((s32)lbl_80350D20) + (var_r24_3 + 0x14E8));
                    temp_r3_6 = M2C_FIELD(temp_r26_2, u32 *, 8);
                    temp_f3 = (f32) temp_r3_6;
                    temp_f27 = temp_f28_2 * (temp_f3 * (f32) arg0) * (temp_f30 * (f32) M2C_FIELD(temp_r26_2, u16 *, 0x32));
                    temp_r3_7 = (u32) (f32) fn_80156E70(temp_r3_6, temp_f31 * temp_f27, lbl_803521D0, temp_f3);
                    temp_r4_4 = M2C_FIELD(temp_r26_2, u8 *, 0x30) * 8;
                    *(temp_r26_2 + (temp_r4_4 + 0xC)) = temp_r3_7;
                    temp_r5_2 = (s32) (f32) Floor(temp_r3_7, temp_r4_4, temp_f27);
                    *(temp_r26_2 + ((M2C_FIELD(temp_r26_2, u8 *, 0x30) * 8) + 0x10)) = temp_r5_2;
                    temp_r3_8 = HandleTrackEvents(var_r25_2, arg0, temp_r5_2);
                    var_r25_2 += 1;
                    var_r31 |= temp_r3_8;
                    var_r24_3 += 0x38;
                } while (var_r25_2 < 0x10U);
                var_r26_3 = 0U;
                var_r24_4 = 0;
                var_r25_3 = 0;
                do {
                    var_r27_2 = (long *)(*(((u8 *)lbl_80350D20) + (var_r24_4 + 0xE64)));
                    if (var_r27_2 != NULL) {
                        while (1) {
                            if (0 /* draft: did not compile */) {
                                synthSendKeyOff(M2C_FIELD(var_r27_2, s32 *, 8));
                                temp_r4_5 = M2C_FIELD(var_r27_2, M2C_UNK **, 0);
                                /* draft: did not compile: *(var_r24_4 + (lbl_80350D20 + 0xE64)) = temp_r4_5; */
                                if (temp_r4_5 != NULL) {
                                    /* draft: did not compile: M2C_FIELD(*(var_r24_4 + (lbl_80350D20 + 0xE64)), s32 *, 4) = 0; */
                                }
                                temp_r0_4 = M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C);
                                M2C_FIELD(var_r27_2, M2C_UNK **, 0) = temp_r0_4;
                                if (temp_r0_4 != NULL) {
                                    M2C_FIELD(M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C), M2C_UNK **, 4) = var_r27_2;
                                }
                                M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C) = var_r27_2;
                                /* draft: did not compile: var_r27_2 = *(var_r24_4 + (lbl_80350D20 + 0xE64)); */
                                if (var_r27_2 != NULL) {
                                    continue;
                                }
                            }
                            break;
                        }
                    }
                    var_r26_3 += 1;
                    var_r25_3 += 8;
                    var_r24_4 += 4;
                } while (var_r26_3 < 2U);
                var_r3_2 = 0U;
                if (((u32) M2C_FIELD(lbl_80350D20, u32 *, 0xE64) != 0U) || ((u32) M2C_FIELD(lbl_80350D20, u32 *, 0xE68) != 0U)) {
                    var_r3_2 = 1U;
                }
                var_r24_2 = var_r3_2;
                if ((u8) M2C_FIELD(lbl_80350D20, u8 *, 0xEE2) == 0) {
                    var_r26_4 = M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C);
                    while (var_r26_4 != NULL) {
                        temp_r25_2 = M2C_FIELD(var_r26_4, M2C_UNK **, 0);
                        if (((u32) (M2C_FIELD(var_r26_4, s32 *, 8) + 0x10000) != 0xFFFFU) && ((u32) (sndFXCheck() + 0x10000) == -1U)) {
                            temp_r3_9 = M2C_FIELD(var_r26_4, M2C_UNK **, 0);
                            if (temp_r3_9 != NULL) {
                                M2C_FIELD(temp_r3_9, M2C_UNK ***, 4) = (M2C_UNK **) M2C_FIELD(var_r26_4, M2C_UNK ***, 4);
                            }
                            temp_r3_10 = M2C_FIELD(var_r26_4, M2C_UNK ***, 4);
                            if (temp_r3_10 != NULL) {
                                *temp_r3_10 = M2C_FIELD(var_r26_4, M2C_UNK **, 0);
                            } else {
                                M2C_FIELD(lbl_80350D20, M2C_UNK **, 0xE6C) = (M2C_UNK *) M2C_FIELD(var_r26_4, M2C_UNK **, 0);
                            }
                            M2C_FIELD(var_r26_4, M2C_UNK **, 0) = lbl_80350D1C;
                            if ((M2C_UNK *) lbl_80350D1C != NULL) {
                                M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r26_4;
                            }
                            M2C_FIELD(var_r26_4, M2C_UNK ***, 4) = NULL;
                            lbl_80350D1C = var_r26_4;
                        }
                        var_r26_4 = temp_r25_2;
                    }
                }
                var_r3_3 = 0;
                M2C_FIELD(lbl_80350D20, u8 *, 0xEE2) = (u8) ((M2C_FIELD(lbl_80350D20, u8 *, 0xEE2) + 1) % 5);
                var_ctr = 8;
                do {
                    temp_r5_3 = (unsigned char *)(((s32)lbl_80350D20) + var_r3_3);
                    temp_r4_6 = M2C_FIELD(temp_r5_3, s32 *, 0x1508) + M2C_FIELD(temp_r5_3, s32 *, 0x14F4);
                    M2C_FIELD(temp_r5_3, s32 *, 0x1508) = (s32) temp_r4_6;
                    temp_r6_3 = (unsigned char *)(((s32)lbl_80350D20) + var_r3_3);
                    M2C_FIELD(temp_r6_3, s32 *, 0x150C) = (s32) ((temp_r4_6 >> 0x10U) + (M2C_FIELD(temp_r6_3, s32 *, 0x14F8) + M2C_FIELD(temp_r6_3, s32 *, 0x150C)));
                    temp_r5_4 = (unsigned char *)(((s32)lbl_80350D20) + var_r3_3);
                    temp_r4_7 = M2C_FIELD(temp_r5_4, s32 *, 0x1510) + M2C_FIELD(temp_r5_4, s32 *, 0x14FC);
                    M2C_FIELD(temp_r5_4, s32 *, 0x1510) = (s32) temp_r4_7;
                    temp_r6_4 = (unsigned char *)(((s32)lbl_80350D20) + var_r3_3);
                    temp_r3_11 = var_r3_3 + 0x38;
                    M2C_FIELD(temp_r6_4, s32 *, 0x1514) = (s32) ((temp_r4_7 >> 0x10U) + (M2C_FIELD(temp_r6_4, s32 *, 0x1500) + M2C_FIELD(temp_r6_4, s32 *, 0x1514)));
                    temp_r5_5 = (unsigned char *)(((s32)lbl_80350D20) + temp_r3_11);
                    temp_r4_8 = M2C_FIELD(temp_r5_5, s32 *, 0x1508) + M2C_FIELD(temp_r5_5, s32 *, 0x14F4);
                    M2C_FIELD(temp_r5_5, s32 *, 0x1508) = (s32) temp_r4_8;
                    temp_r6_5 = (unsigned char *)(((s32)lbl_80350D20) + temp_r3_11);
                    M2C_FIELD(temp_r6_5, s32 *, 0x150C) = (s32) ((temp_r4_8 >> 0x10U) + (M2C_FIELD(temp_r6_5, s32 *, 0x14F8) + M2C_FIELD(temp_r6_5, s32 *, 0x150C)));
                    temp_r5_6 = (unsigned char *)(((s32)lbl_80350D20) + temp_r3_11);
                    temp_r4_9 = M2C_FIELD(temp_r5_6, s32 *, 0x1510) + M2C_FIELD(temp_r5_6, s32 *, 0x14FC);
                    M2C_FIELD(temp_r5_6, s32 *, 0x1510) = (s32) temp_r4_9;
                    temp_r6_6 = (unsigned char *)(((s32)lbl_80350D20) + temp_r3_11);
                    var_r3_3 = temp_r3_11 + 0x38;
                    M2C_FIELD(temp_r6_6, s32 *, 0x1514) = (s32) ((temp_r4_9 >> 0x10U) + (M2C_FIELD(temp_r6_6, s32 *, 0x1500) + M2C_FIELD(temp_r6_6, s32 *, 0x1514)));
                    var_ctr -= 1;
                } while (var_ctr != 0);
            }
            if ((var_r31 == 0) && (var_r24_2 == 0U)) {
                temp_r3_12 = M2C_FIELD(var_r30, u8 ***, 4);
                if (temp_r3_12 != NULL) {
                    *temp_r3_12 = temp_r29;
                } else {
                    lbl_80350D2C = temp_r29;
                }
                if (temp_r29 != NULL) {
                    M2C_FIELD(temp_r29, u8 ***, 4) = (u8 **) M2C_FIELD(var_r30, u8 ***, 4);
                }
                var_r5 = M2C_FIELD(var_r30, M2C_UNK **, 0xE64);
                if (var_r5 != NULL) {
                    while ((temp_r0_5 = (long *)(*var_r5)) != NULL) {
                        var_r5 = temp_r0_5;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r5 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r5;
                    }
                    lbl_80350D1C = M2C_FIELD(var_r30, M2C_UNK **, 0xE64);
                    M2C_FIELD(var_r30, M2C_UNK **, 0xE64) = NULL;
                }
                var_r5_2 = M2C_FIELD(var_r30, M2C_UNK **, 0xE68);
                if (var_r5_2 != NULL) {
                    while ((temp_r0_6 = (long *)(*var_r5_2)) != NULL) {
                        var_r5_2 = temp_r0_6;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r5_2 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r5_2;
                    }
                    lbl_80350D1C = M2C_FIELD(var_r30, M2C_UNK **, 0xE68);
                    M2C_FIELD(var_r30, M2C_UNK **, 0xE68) = NULL;
                }
                var_r4 = M2C_FIELD(var_r30, M2C_UNK **, 0xE6C);
                if (var_r4 != NULL) {
                    temp_r0_7 = (long *)(*var_r4);
                    while (temp_r0_7 != NULL) {
                        var_r4 = temp_r0_7;
                        temp_r0_7 = (long *)(*var_r4);
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r4 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r4;
                    }
                    lbl_80350D1C = M2C_FIELD(var_r30, M2C_UNK **, 0xE6C);
                    M2C_FIELD(var_r30, M2C_UNK **, 0xE6C) = NULL;
                }
                M2C_FIELD(var_r30, s8 *, 8) = 0;
                M2C_FIELD(var_r30, u8 ***, 4) = NULL;
                M2C_FIELD(var_r30, u8 **, 0) = (u8 *) lbl_80350D24;
                if ((u8 *) lbl_80350D24 != NULL) {
                    M2C_FIELD(lbl_80350D24, u8 **, 4) = var_r30;
                }
                lbl_80350D24 = var_r30;
            }
            var_r30 = temp_r29;
        }
    }
}

void fn_80116430(void) {
    M2C_UNK **temp_r7_7;
    u8 var_ctr;
    M2C_UNK *var_r7;
    u8 *temp_r7_2;
    M2C_UNK *var_r8;
    u32 var_r9;
    M2C_UNK **var_r6;
    u8 *temp_r7;
    M2C_UNK *var_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_6;
    u8 *temp_r7_4;
    u8 *temp_r7_5;
    s32 var_ctr_2;

    var_r7 = lbl_80320580;
    var_r8 = lbl_8032C8C0;
    lbl_80350D2C = 0;
    lbl_80350D28 = 0;
    var_ctr = 8;
    var_r9 = 0;
    do {
        if (var_r9 == 0) {
            lbl_80350D24 = var_r7;
            M2C_FIELD(var_r7, u8 **, 4) = NULL;
        } else {
            M2C_FIELD(var_r7, M2C_UNK **, -0x1868) = var_r7;
            M2C_FIELD(var_r7, u8 **, 4) = (u8 *) ((u8 *)lbl_80320580 + ((var_r9 - 1) * 0x1868));
        }
        M2C_FIELD(var_r8, s16 *, 0) = 0xFFFF;
        var_r6 = NULL;
        M2C_FIELD(var_r8, s16 *, 2) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 4) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 6) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 8) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0xA) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0xC) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0xE) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0x10) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0x12) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0x14) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0x16) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0x18) = 0xFFFF;
        M2C_FIELD(var_r8, s16 *, 0x1A) = 0xFFFF;
        M2C_FIELD(var_r7, u8 *, 9) = var_r9;
        var_r9 += 1;
        M2C_FIELD(var_r8, s16 *, 0x1C) = 0xFFFF;
        M2C_FIELD(var_r7, s8 *, 8) = 0;
        var_r7 += 0x1868;
        M2C_FIELD(var_r8, s16 *, 0x1E) = 0xFFFF;
        var_r8 += 0x20;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r7_2 = lbl_8031F180;
    M2C_FIELD(((u8 *)lbl_80320580 + (var_r9 * 0x1868)), s32 *, -0x1868) = 0;
    lbl_80350D1C = lbl_8031F180;
    var_ctr_2 = 0x20;
    do {
        M2C_FIELD(var_r7_2, M2C_UNK ***, 4) = var_r6;
        if (var_r6 != NULL) {
            *var_r6 = var_r7_2;
        }
        M2C_FIELD(var_r7_2, M2C_UNK **, 0x18) = var_r7_2;
        temp_r7 = (unsigned char *)(var_r7_2 + 0x14);
        if (var_r7_2 != NULL) {
            M2C_FIELD(var_r7_2, u8 **, 0) = temp_r7;
        }
        M2C_FIELD(temp_r7, u8 **, 0x18) = temp_r7;
        temp_r7_2 = temp_r7 + 0x14;
        if (temp_r7 != NULL) {
            M2C_FIELD(var_r7_2, u8 **, 0x14) = temp_r7_2;
        }
        M2C_FIELD(temp_r7_2, u8 **, 0x18) = temp_r7_2;
        temp_r7_3 = temp_r7_2 + 0x14;
        if (temp_r7_2 != NULL) {
            M2C_FIELD(temp_r7, u8 **, 0x14) = temp_r7_3;
        }
        M2C_FIELD(temp_r7_3, u8 **, 0x18) = temp_r7_3;
        temp_r7_4 = temp_r7_3 + 0x14;
        if (temp_r7_3 != NULL) {
            M2C_FIELD(temp_r7_2, u8 **, 0x14) = temp_r7_4;
        }
        M2C_FIELD(temp_r7_4, u8 **, 0x18) = temp_r7_4;
        temp_r7_5 = temp_r7_4 + 0x14;
        if (temp_r7_4 != NULL) {
            M2C_FIELD(temp_r7_3, u8 **, 0x14) = temp_r7_5;
        }
        M2C_FIELD(temp_r7_5, u8 **, 0x18) = temp_r7_5;
        temp_r7_6 = temp_r7_5 + 0x14;
        if (temp_r7_5 != NULL) {
            M2C_FIELD(temp_r7_4, u8 **, 0x14) = temp_r7_6;
        }
        M2C_FIELD(temp_r7_6, u8 **, 0x18) = temp_r7_6;
        temp_r7_7 = (long **)(temp_r7_6 + 0x14);
        if (temp_r7_6 != NULL) {
            M2C_FIELD(temp_r7_5, M2C_UNK ***, 0x14) = temp_r7_7;
        }
        var_r6 = temp_r7_7;
        var_r7_2 = (long *)(temp_r7_7 + 0x14);
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    M2C_FIELD(temp_r7_6, s32 *, 0x14) = 0;
    lbl_80350D10 = 0;
}





 /* draft: stub */

 /* draft: stub */

 /* draft: stub */
