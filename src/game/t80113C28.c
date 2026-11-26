/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 synthStartSound(u8, u8, u8, u8, M2C_UNK, u8);
M2C_UNK synthSendKeyOff(s32);
M2C_UNK inpSetMidiCtrl();
M2C_UNK inpSetMidiCtrl14(M2C_UNK, u8, u8, u16);
M2C_UNK inpResetMidiCtrl(u8, u8, M2C_UNK);
extern M2C_UNK lbl_8032C8C0;
extern M2C_UNK lbl_8032D654;
extern u8 lbl_80350D14;
extern M2C_UNK *lbl_80350D1C;

M2C_UNK synthVolume(u8, u16, u8, M2C_UNK);
M2C_UNK sndSeqSpeed(s32, u16);
M2C_UNK fn_80119924();
M2C_UNK sndSeqMute(s32, s32, s32);
M2C_UNK sndSeqVolume(u8, u16, s32, M2C_UNK);
s32 seqPlaySong(u16, u16, s32, s32 *, M2C_UNK, u8);
s32 sndSeqPlayEx(u16, u16, s32, s32 *, u8);
extern M2C_UNK lbl_80320580[];
extern void *lbl_80350D28;
extern void *lbl_80350D2C;
extern void *lbl_80350D20;
M2C_UNK synthSetBpm(u32, u8, u8);
s32 __cvt_fp2unsigned(f32);
f64 Floor();
f64 fn_80156E70(u32, f32, f64, f32, f32, f32, f32);
extern s32 lbl_80350D18;
extern f32 lbl_803521C0;
extern f32 lbl_803521C4;
extern f32 lbl_803521C8;
extern f64 lbl_803521D0;

void fn_80113C28(void *arg0, s32 *arg1, u8 arg2, M2C_UNK arg_sp0);
void *GenerateNextTrackEvent(u8 arg0);
s32 fn_80114998(void *arg0, u16 arg1, s32 *arg2, u16 arg4, M2C_UNK arg_sp0);
void InitTrackEvents(void);
s32 HandleTrackEvents(u8 arg0, u32 arg1);

void fn_80113C28(void *arg0, s32 *arg1, u8 arg2, M2C_UNK arg_sp0) {
    s32 sp8[7];
    s32 temp_r25;
    s32 temp_r25_2;
    s32 temp_r25_3;
    s32 temp_r26;
    s32 temp_r3_12;
    s32 temp_r3_15;
    s32 temp_r3_16;
    s32 temp_r3_18;
    s32 temp_r3_5;
    s32 temp_r3_9;
    s32 temp_r4_8;
    s32 temp_r5_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r3_10;
    s32 var_r3_3;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r4_10;
    s32 var_r4_13;
    s32 var_r4_6;
    s32 var_r4_7;
    s32 var_r6_5;
    u16 temp_r0;
    u16 temp_r30;
    u16 temp_r5_4;
    u16 var_r3_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r4;
    u32 temp_r4_5;
    u32 temp_r4_7;
    u32 temp_r5_2;
    u32 temp_r5_5;
    u32 temp_r6;
    u32 temp_r7_3;
    u32 var_r27;
    u32 var_r27_2;
    u32 var_r27_3;
    u32 var_r27_4;
    u8 *temp_r26_2;
    u8 *temp_r26_3;
    u8 *temp_r26_4;
    u8 *temp_r26_5;
    u8 temp_r28;
    u8 temp_r3_4;
    u8 temp_r4_2;
    u8 **temp_r3_6;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_13;
    u8 *temp_r3_14;
    u8 *temp_r3_17;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_6;
    u8 *temp_r4_9;
    u8 *temp_r5;
    u8 *var_r25;
    u8 *var_r25_2;
    u8 *var_r25_3;
    u8 *var_r25_4;
    u8 *var_r3;
    u8 *var_r3_2;
    u8 *var_r3_8;
    u8 *var_r3_9;
    u8 *var_r4;
    u8 *var_r4_11;
    u8 *var_r4_12;
    u8 *var_r4_2;
    u8 *var_r4_3;
    u8 *var_r4_4;
    u8 *var_r4_5;
    u8 *var_r4_8;
    u8 *var_r4_9;
    u8 *var_r5;
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r6_3;
    u8 *var_r6_4;

    var_r6 = lbl_80350D2C;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0);
    var_r3 = var_r6;
    temp_r4 = temp_r7 & 0x7FFFFFFF;
    while (1) {
        if (var_r3 == NULL) {
            var_r3_2 = lbl_80350D28;
            while (1) {
                if (var_r3_2 == NULL) {
                    var_r3_3 = -1;
                } else if ((u32) M2C_FIELD(var_r3_2, u32 *, 0xC) == temp_r4) {
                    var_r3_3 = (M2C_FIELD(var_r3_2, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
                } else {
                    var_r3_2 = M2C_FIELD(var_r3_2, u8 **, 0);
                    continue;
                }
                break;
            }
        } else if ((u32) M2C_FIELD(var_r3, u32 *, 0xC) == temp_r4) {
            var_r3_3 = (M2C_FIELD(var_r3, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
        } else {
            var_r3 = M2C_FIELD(var_r3, u8 **, 0);
            continue;
        }
        break;
    }
    temp_r4_2 = M2C_FIELD(arg0, u8 *, 0x26);
    if (temp_r4_2 & 4) {
        temp_r5 = (u8 *)lbl_80320580 + (var_r3_3 * 0x1868);
        M2C_FIELD(temp_r5, s32 *, 0xEB4) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(temp_r5, s32 *, 0xEB8) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(temp_r5, s32 *, 0xEBC) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_r5, s32 *, 0xEC0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_r5, s32 *, 0xEC4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(temp_r5, s32 *, 0xEC8) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(temp_r5, s32 *, 0xECC) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(temp_r5, s32 *, 0xED0) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(temp_r5, s32 *, 0xED4) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(temp_r5, s32 *, 0xED8) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(temp_r5, s8 *, 0xEE0) = 1;
        M2C_FIELD(temp_r5, s32 **, 0xEDC) = arg1;
        M2C_FIELD(temp_r5, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r5, u8 *, 0xEDA) & 0xFFFFFFFB);
        *arg1 = M2C_FIELD(arg0, s32 *, 0) | 0x80000000;
        return;
    }
    if (arg2 != 0) {
        temp_r0 = (u16) M2C_FIELD(arg0, s32 *, 4);
        var_r3_4 = 5;
        if (temp_r0 >= 5U) {
            var_r3_4 = temp_r0;
        }
        if (temp_r4_2 & 1) {
            temp_r3 = temp_r7 & 0x7FFFFFFF;
            while (1) {
                if (var_r6 == NULL) {
                    var_r4 = lbl_80350D28;
                    while (1) {
                        if (var_r4 == NULL) {
                            var_r3_5 = -1;
                        } else if ((u32) M2C_FIELD(var_r4, u32 *, 0xC) == temp_r3) {
                            var_r3_5 = (M2C_FIELD(var_r4, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
                        } else {
                            var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                            continue;
                        }
                        break;
                    }
                } else if ((u32) M2C_FIELD(var_r6, u32 *, 0xC) == temp_r3) {
                    var_r3_5 = (M2C_FIELD(var_r6, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
                } else {
                    var_r6 = M2C_FIELD(var_r6, u8 **, 0);
                    continue;
                }
                break;
            }
            if ((u32) (var_r3_5 + 0x10000) != 0xFFFFU) {
                if (!(var_r3_5 & 0x80000000)) {
                    temp_r26 = var_r3_5 * 0x1868;
                    synthVolume(0U, var_r3_4, M2C_FIELD(((u8 *)lbl_80320580 + temp_r26), u8 *, 0xEB0), 2);
                    var_r27 = 0U;
                    var_r25 = (u8 *)lbl_80320580 + temp_r26;
                    temp_r26_2 = var_r25 + 0xEB0;
                    do {
                        if ((u8) M2C_FIELD(var_r25, u8 *, 0x324) != (u8) *temp_r26_2) {
                            synthVolume(0U, var_r3_4, 0U, -1);
                        }
                        var_r27 += 1;
                        var_r25 += 1;
                    } while (var_r27 < 0x40U);
                } else {
                    temp_r4_3 = (u8 *)lbl_80320580 + ((var_r3_5 & 0x7FFFFFFF) * 0x1868);
                    M2C_FIELD(temp_r4_3, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r4_3, u8 *, 0xEDA) | 8);
                    M2C_FIELD(temp_r4_3, s8 *, 0xECC) = 0;
                }
            }
        } else if (temp_r4_2 & 0x40) {
            temp_r3_2 = temp_r7 & 0x7FFFFFFF;
            while (1) {
                if (var_r6 == NULL) {
                    var_r4_2 = lbl_80350D28;
                    while (1) {
                        if (var_r4_2 == NULL) {
                            var_r3_6 = -1;
                        } else if ((u32) M2C_FIELD(var_r4_2, u32 *, 0xC) == temp_r3_2) {
                            var_r3_6 = (M2C_FIELD(var_r4_2, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
                        } else {
                            var_r4_2 = M2C_FIELD(var_r4_2, u8 **, 0);
                            continue;
                        }
                        break;
                    }
                } else if ((u32) M2C_FIELD(var_r6, u32 *, 0xC) == temp_r3_2) {
                    var_r3_6 = (M2C_FIELD(var_r6, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
                } else {
                    var_r6 = M2C_FIELD(var_r6, u8 **, 0);
                    continue;
                }
                break;
            }
            if ((u32) (var_r3_6 + 0x10000) != -1U) {
                if (!(var_r3_6 & 0x80000000)) {
                    temp_r25 = var_r3_6 * 0x1868;
                    synthVolume(0U, var_r3_4, M2C_FIELD(((u8 *)lbl_80320580 + temp_r25), u8 *, 0xEB0), 3);
                    var_r27_2 = 0U;
                    var_r25_2 = (u8 *)lbl_80320580 + temp_r25;
                    temp_r26_3 = var_r25_2 + 0xEB0;
                    do {
                        if ((u8) M2C_FIELD(var_r25_2, u8 *, 0x324) != (u8) *temp_r26_3) {
                            synthVolume(0U, var_r3_4, 0U, -1);
                        }
                        var_r27_2 += 1;
                        var_r25_2 += 1;
                    } while (var_r27_2 < 0x40U);
                } else {
                    temp_r4_4 = (u8 *)lbl_80320580 + ((var_r3_6 & 0x7FFFFFFF) * 0x1868);
                    M2C_FIELD(temp_r4_4, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r4_4, u8 *, 0xEDA) | 0x80);
                    M2C_FIELD(temp_r4_4, s8 *, 0xECC) = 0;
                }
            }
        } else {
            temp_r3_3 = temp_r7 & 0x7FFFFFFF;
            while (1) {
                if (var_r6 == NULL) {
                    var_r4_3 = lbl_80350D28;
                    while (1) {
                        if (var_r4_3 == NULL) {
                            var_r3_7 = -1;
                        } else if ((u32) M2C_FIELD(var_r4_3, u32 *, 0xC) == temp_r3_3) {
                            var_r3_7 = (M2C_FIELD(var_r4_3, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
                        } else {
                            var_r4_3 = M2C_FIELD(var_r4_3, u8 **, 0);
                            continue;
                        }
                        break;
                    }
                } else if ((u32) M2C_FIELD(var_r6, u32 *, 0xC) == temp_r3_3) {
                    var_r3_7 = (M2C_FIELD(var_r6, u8 *, 9) & ~0x80000000) | (temp_r7 & 0x80000000);
                } else {
                    var_r6 = M2C_FIELD(var_r6, u8 **, 0);
                    continue;
                }
                break;
            }
            if ((u32) (var_r3_7 + 0x10000) != -1U) {
                if (!(var_r3_7 & 0x80000000)) {
                    temp_r25_2 = var_r3_7 * 0x1868;
                    synthVolume(0U, var_r3_4, M2C_FIELD(((u8 *)lbl_80320580 + temp_r25_2), u8 *, 0xEB0), 1);
                    var_r27_3 = 0U;
                    var_r25_3 = (u8 *)lbl_80320580 + temp_r25_2;
                    temp_r26_4 = var_r25_3 + 0xEB0;
                    do {
                        if ((u8) M2C_FIELD(var_r25_3, u8 *, 0x324) != (u8) *temp_r26_4) {
                            synthVolume(0U, var_r3_4, 0U, -1);
                        }
                        var_r27_3 += 1;
                        var_r25_3 += 1;
                    } while (var_r27_3 < 0x40U);
                } else {
                    M2C_FIELD(((u8 *)lbl_80320580 + ((var_r3_7 & 0x7FFFFFFF) * 0x1868)), s32 *, 0xEDC) = 0;
                }
            }
        }
    } else if (temp_r4_2 & 1) {
        sndSeqVolume(0U, (u16) M2C_FIELD(arg0, s32 *, 4), temp_r7, 2);
    } else if (temp_r4_2 & 0x40) {
        sndSeqVolume(0U, (u16) M2C_FIELD(arg0, s32 *, 4), temp_r7, 3);
    } else {
        sndSeqVolume(0U, (u16) M2C_FIELD(arg0, s32 *, 4), temp_r7, 1);
    }
    if (arg1 != NULL) {
        temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x26);
        if (temp_r3_4 & 2) {
            temp_r3_5 = M2C_FIELD(arg0, s32 *, 8);
            var_r6_2 = lbl_80350D2C;
            temp_r5_2 = temp_r3_5 & 0x7FFFFFFF;
            var_r4_4 = var_r6_2;
            while (1) {
                if (var_r4_4 == NULL) {
                    var_r4_5 = lbl_80350D28;
                    while (1) {
                        if (var_r4_5 == NULL) {
                            var_r4_6 = -1;
                        } else if ((u32) M2C_FIELD(var_r4_5, u32 *, 0xC) == temp_r5_2) {
                            var_r4_6 = (M2C_FIELD(var_r4_5, u8 *, 9) & ~0x80000000) | (temp_r3_5 & 0x80000000);
                        } else {
                            var_r4_5 = M2C_FIELD(var_r4_5, u8 **, 0);
                            continue;
                        }
                        break;
                    }
                } else if ((u32) M2C_FIELD(var_r4_4, u32 *, 0xC) == temp_r5_2) {
                    var_r4_6 = (M2C_FIELD(var_r4_4, u8 *, 9) & ~0x80000000) | (temp_r3_5 & 0x80000000);
                } else {
                    var_r4_4 = M2C_FIELD(var_r4_4, u8 **, 0);
                    continue;
                }
                break;
            }
            if ((u32) (var_r4_6 + 0x10000) != 0xFFFFU) {
                if (arg2 != 0) {
                    temp_r4_5 = temp_r3_5 & 0x7FFFFFFF;
                    while (1) {
                        if (var_r6_2 == NULL) {
                            var_r5 = lbl_80350D28;
                            while (1) {
                                if (var_r5 == NULL) {
                                    var_r4_7 = -1;
                                } else if ((u32) M2C_FIELD(var_r5, u32 *, 0xC) == temp_r4_5) {
                                    var_r4_7 = (M2C_FIELD(var_r5, u8 *, 9) & ~0x80000000) | (temp_r3_5 & 0x80000000);
                                } else {
                                    var_r5 = M2C_FIELD(var_r5, u8 **, 0);
                                    continue;
                                }
                                break;
                            }
                        } else if ((u32) M2C_FIELD(var_r6_2, u32 *, 0xC) == temp_r4_5) {
                            var_r4_7 = (M2C_FIELD(var_r6_2, u8 *, 9) & ~0x80000000) | (temp_r3_5 & 0x80000000);
                        } else {
                            var_r6_2 = M2C_FIELD(var_r6_2, u8 **, 0);
                            continue;
                        }
                        break;
                    }
                    if (!(var_r4_7 & 0x80000000)) {
                        temp_r4_6 = (u8 *)lbl_80320580 + (var_r4_7 * 0x1868);
                        if ((u8) M2C_FIELD(temp_r4_6, u8 *, 8) == 2) {
                            temp_r3_6 = M2C_FIELD(temp_r4_6, u8 ***, 4);
                            if (temp_r3_6 != NULL) {
                                *temp_r3_6 = M2C_FIELD(temp_r4_6, u8 **, 0);
                            } else {
                                lbl_80350D28 = M2C_FIELD(temp_r4_6, u8 **, 0);
                            }
                            temp_r3_7 = M2C_FIELD(temp_r4_6, u8 **, 0);
                            if (temp_r3_7 != NULL) {
                                M2C_FIELD(temp_r3_7, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r4_6, u8 ***, 4);
                            }
                            M2C_FIELD(temp_r4_6, u8 **, 0) = (u8 *) lbl_80350D2C;
                            if ((u8 *) lbl_80350D2C != NULL) {
                                M2C_FIELD(lbl_80350D2C, u8 **, 4) = temp_r4_6;
                            }
                            M2C_FIELD(temp_r4_6, u8 ***, 4) = NULL;
                            lbl_80350D2C = temp_r4_6;
                            M2C_FIELD(temp_r4_6, u8 *, 8) = 1U;
                        }
                    } else {
                        temp_r3_8 = (u8 *)lbl_80320580 + ((var_r4_7 & 0x7FFFFFFF) * 0x1868);
                        M2C_FIELD(temp_r3_8, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_8, u8 *, 0xEDA) & 0xFFFFFFF7);
                    }
                    temp_r7_2 = M2C_FIELD(arg0, s32 *, 8);
                    temp_r30 = (u16) M2C_FIELD(arg0, s32 *, 0xC);
                    temp_r28 = (u8) M2C_FIELD(arg0, s32 *, 0x18);
                    temp_r4_7 = temp_r7_2 & 0x7FFFFFFF;
                    var_r3_8 = lbl_80350D2C;
                    while (1) {
                        if (var_r3_8 == NULL) {
                            var_r3_9 = lbl_80350D28;
                            while (1) {
                                if (var_r3_9 == NULL) {
                                    var_r3_10 = -1;
                                } else if ((u32) M2C_FIELD(var_r3_9, u32 *, 0xC) == temp_r4_7) {
                                    var_r3_10 = (M2C_FIELD(var_r3_9, u8 *, 9) & ~0x80000000) | (temp_r7_2 & 0x80000000);
                                } else {
                                    var_r3_9 = M2C_FIELD(var_r3_9, u8 **, 0);
                                    continue;
                                }
                                break;
                            }
                        } else if ((u32) M2C_FIELD(var_r3_8, u32 *, 0xC) == temp_r4_7) {
                            var_r3_10 = (M2C_FIELD(var_r3_8, u8 *, 9) & ~0x80000000) | (temp_r7_2 & 0x80000000);
                        } else {
                            var_r3_8 = M2C_FIELD(var_r3_8, u8 **, 0);
                            continue;
                        }
                        break;
                    }
                    if ((u32) (var_r3_10 + 0x10000) != -1U) {
                        if (!(var_r3_10 & 0x80000000)) {
                            temp_r25_3 = var_r3_10 * 0x1868;
                            synthVolume(temp_r28, temp_r30, M2C_FIELD(((u8 *)lbl_80320580 + temp_r25_3), u8 *, 0xEB0), 0);
                            var_r27_4 = 0U;
                            var_r25_4 = (u8 *)lbl_80320580 + temp_r25_3;
                            temp_r26_5 = var_r25_4 + 0xEB0;
                            do {
                                if ((u8) M2C_FIELD(var_r25_4, u8 *, 0x324) != (u8) *temp_r26_5) {
                                    synthVolume(temp_r28, temp_r30, 0U, -1);
                                }
                                var_r27_4 += 1;
                                var_r25_4 += 1;
                            } while (var_r27_4 < 0x40U);
                        } else {
                            M2C_FIELD(((u8 *)lbl_80320580 + ((var_r3_10 & 0x7FFFFFFF) * 0x1868)), u8 *, 0xECC) = temp_r28;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x26) & 0x10) {
                        temp_r3_9 = M2C_FIELD(arg0, s32 *, 8);
                        temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x20);
                        temp_r4_8 = M2C_FIELD(arg0, s32 *, 0x1C);
                        temp_r7_3 = temp_r3_9 & 0x7FFFFFFF;
                        var_r6_3 = lbl_80350D2C;
                        while (1) {
                            if (var_r6_3 == NULL) {
                                var_r6_4 = lbl_80350D28;
                                while (1) {
                                    if (var_r6_4 == NULL) {
                                        var_r6_5 = -1;
                                    } else if ((u32) M2C_FIELD(var_r6_4, u32 *, 0xC) == temp_r7_3) {
                                        var_r6_5 = (M2C_FIELD(var_r6_4, u8 *, 9) & ~0x80000000) | (temp_r3_9 & 0x80000000);
                                    } else {
                                        var_r6_4 = M2C_FIELD(var_r6_4, u8 **, 0);
                                        continue;
                                    }
                                    break;
                                }
                            } else if ((u32) M2C_FIELD(var_r6_3, u32 *, 0xC) == temp_r7_3) {
                                var_r6_5 = (M2C_FIELD(var_r6_3, u8 *, 9) & ~0x80000000) | (temp_r3_9 & 0x80000000);
                            } else {
                                var_r6_3 = M2C_FIELD(var_r6_3, u8 **, 0);
                                continue;
                            }
                            break;
                        }
                        if ((u32) (var_r6_5 + 0x10000) != -1U) {
                            if (!(var_r6_5 & 0x80000000)) {
                                temp_r3_10 = (u8 *)lbl_80320580 + (var_r6_5 * 0x1868);
                                M2C_FIELD(temp_r3_10, s32 *, 0x11C) = temp_r4_8;
                                M2C_FIELD(temp_r3_10, s32 *, 0x120) = temp_r5_3;
                            } else {
                                temp_r3_11 = (u8 *)lbl_80320580 + ((var_r6_5 & 0x7FFFFFFF) * 0x1868);
                                M2C_FIELD(temp_r3_11, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_11, u8 *, 0xEDA) | 0x10);
                                M2C_FIELD(temp_r3_11, s32 *, 0xED0) = temp_r4_8;
                                M2C_FIELD(temp_r3_11, s32 *, 0xED4) = temp_r5_3;
                            }
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x26) & 0x20) {
                        temp_r3_12 = M2C_FIELD(arg0, s32 *, 8);
                        temp_r5_4 = (u16) M2C_FIELD(arg0, s32 *, 0x24);
                        var_r4_8 = lbl_80350D2C;
                        temp_r6 = temp_r3_12 & 0x7FFFFFFF;
                        while (1) {
                            if (var_r4_8 == NULL) {
                                var_r4_9 = lbl_80350D28;
                                while (1) {
                                    if (var_r4_9 == NULL) {
                                        var_r4_10 = -1;
                                    } else if ((u32) M2C_FIELD(var_r4_9, u32 *, 0xC) == temp_r6) {
                                        var_r4_10 = (M2C_FIELD(var_r4_9, u8 *, 9) & ~0x80000000) | (temp_r3_12 & 0x80000000);
                                    } else {
                                        var_r4_9 = M2C_FIELD(var_r4_9, u8 **, 0);
                                        continue;
                                    }
                                    break;
                                }
                            } else if ((u32) M2C_FIELD(var_r4_8, u32 *, 0xC) == temp_r6) {
                                var_r4_10 = (M2C_FIELD(var_r4_8, u8 *, 9) & ~0x80000000) | (temp_r3_12 & 0x80000000);
                            } else {
                                var_r4_8 = M2C_FIELD(var_r4_8, u8 **, 0);
                                continue;
                            }
                            break;
                        }
                        if (!(var_r4_10 & 0x80000000)) {
                            temp_r3_13 = (u8 *)lbl_80320580 + (var_r4_10 * 0x1868);
                            M2C_FIELD(temp_r3_13, u16 *, 0x151A) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x1552) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x158A) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x15C2) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x15FA) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x1632) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x166A) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x16A2) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x16DA) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x1712) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x174A) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x1782) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x17BA) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x17F2) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x182A) = temp_r5_4;
                            M2C_FIELD(temp_r3_13, u16 *, 0x1862) = temp_r5_4;
                        } else {
                            temp_r3_14 = (u8 *)lbl_80320580 + ((var_r4_10 & 0x7FFFFFFF) * 0x1868);
                            M2C_FIELD(temp_r3_14, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_14, u8 *, 0xEDA) | 0x20);
                            M2C_FIELD(temp_r3_14, u16 *, 0xED8) = temp_r5_4;
                        }
                    }
                } else {
                    fn_80119924();
                    sndSeqVolume((u8) M2C_FIELD(arg0, s32 *, 0x18), (u16) M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), 0);
                    if (M2C_FIELD(arg0, u8 *, 0x26) & 0x10) {
                        sndSeqMute(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x26) & 0x20) {
                        sndSeqSpeed(M2C_FIELD(arg0, s32 *, 8), (u16) M2C_FIELD(arg0, s32 *, 0x24));
                    }
                }
                *arg1 = M2C_FIELD(arg0, s32 *, 8);
                return;
            }
            *arg1 = -1;
            return;
        }
        M2C_FIELD(sp8, s32 *, 0x0) = 4;
        if (temp_r3_4 & 8) {
            M2C_FIELD(sp8, s32 *, 0x0) = 4 | 0x10;
        }
        if (M2C_FIELD(arg0, u8 *, 0x26) & 0x20) {
            M2C_FIELD(sp8, s32 *, 0x0) |= 2;
            M2C_FIELD(sp8, u16 *, 0xC) = (u16) M2C_FIELD(arg0, s32 *, 0x24);
        }
        if (M2C_FIELD(arg0, u8 *, 0x26) & 0x10) {
            M2C_FIELD(sp8, s32 *, 0x0) |= 1;
            M2C_FIELD(sp8, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(sp8, s32 *, 0x8) = M2C_FIELD(arg0, s32 *, 0x20);
        }
        M2C_FIELD(sp8, u16 *, 0xE) = (u16) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(sp8, u8 *, 0x10) = (u8) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(sp8, s8 *, 0x18) = 0;
        if (arg2 != 0) {
            temp_r3_15 = seqPlaySong((u16) M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u16 *, 0x16), M2C_FIELD(arg0, s32 *, 0x10), sp8, 1, M2C_FIELD(arg0, u8 *, 0x19));
            *arg1 = temp_r3_15;
            if (((u32) (temp_r3_15 + 0x10000) != 0xFFFFU) && (M2C_FIELD(arg0, u8 *, 0x26) & 0x80)) {
                temp_r3_16 = *arg1;
                var_r4_11 = lbl_80350D2C;
                temp_r5_5 = temp_r3_16 & 0x7FFFFFFF;
                while (1) {
                    if (var_r4_11 == NULL) {
                        var_r4_12 = lbl_80350D28;
                        while (1) {
                            if (var_r4_12 == NULL) {
                                var_r4_13 = -1;
                            } else if ((u32) M2C_FIELD(var_r4_12, u32 *, 0xC) == temp_r5_5) {
                                var_r4_13 = (M2C_FIELD(var_r4_12, u8 *, 9) & ~0x80000000) | (temp_r3_16 & 0x80000000);
                            } else {
                                var_r4_12 = M2C_FIELD(var_r4_12, u8 **, 0);
                                continue;
                            }
                            break;
                        }
                    } else if ((u32) M2C_FIELD(var_r4_11, u32 *, 0xC) == temp_r5_5) {
                        var_r4_13 = (M2C_FIELD(var_r4_11, u8 *, 9) & ~0x80000000) | (temp_r3_16 & 0x80000000);
                    } else {
                        var_r4_11 = M2C_FIELD(var_r4_11, u8 **, 0);
                        continue;
                    }
                    break;
                }
                if ((u32) (var_r4_13 + 0x10000) != -1U) {
                    if (!(var_r4_13 & 0x80000000)) {
                        temp_r3_17 = (u8 *)lbl_80320580 + (var_r4_13 * 0x1868);
                        M2C_FIELD(temp_r3_17, s32 *, 0x11C) = 0;
                        M2C_FIELD(temp_r3_17, s32 *, 0x120) = 0;
                        return;
                    }
                    temp_r4_9 = (u8 *)lbl_80320580 + ((var_r4_13 & 0x7FFFFFFF) * 0x1868);
                    M2C_FIELD(temp_r4_9, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r4_9, u8 *, 0xEDA) | 0x10);
                    M2C_FIELD(temp_r4_9, s32 *, 0xED0) = 0;
                    M2C_FIELD(temp_r4_9, s32 *, 0xED4) = 0;
                }
            }
        } else {
            temp_r3_18 = sndSeqPlayEx((u16) M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u16 *, 0x16), M2C_FIELD(arg0, s32 *, 0x10), sp8, M2C_FIELD(arg0, u8 *, 0x19));
            *arg1 = temp_r3_18;
            if (((u32) (temp_r3_18 + 0x10000) != -1U) && (M2C_FIELD(arg0, u8 *, 0x26) & 0x80)) {
                sndSeqMute(*arg1, 0, 0);
            }
        }
    }
}




