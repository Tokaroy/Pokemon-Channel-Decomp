/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 synthStartSound(u8, u8, u8, u8, M2C_UNK, u8);
M2C_UNK synthSendKeyOff(s32);
M2C_UNK inpSetMidiCtrl();
M2C_UNK inpSetMidiCtrl14(M2C_UNK, u8, u8, u16);
M2C_UNK inpResetMidiCtrl(u8, u8, M2C_UNK);
extern M2C_UNK lbl_8032C8C0[];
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
extern M2C_UNK lbl_80320580;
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



s32 fn_80114998(void *arg0, u16 arg1, s32 *arg2, u16 arg4, M2C_UNK arg_sp0) {
    s32 saved_reg_lr;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    M2C_UNK *temp_r30;
    M2C_UNK *temp_r3_6;
    M2C_UNK *temp_r3_7;
    M2C_UNK *temp_r8_6;
    M2C_UNK *var_r10;
    M2C_UNK *var_r11_3;
    s16 temp_r7_4;
    s16 temp_r7_6;
    s16 temp_r8_4;
    s16 temp_r9;
    s32 temp_r0_4;
    s32 temp_r0_8;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r5_4;
    s32 temp_r6_7;
    s32 temp_r6_8;
    s32 temp_r6_9;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 var_r30;
    u16 var_r0;
    u16 var_r4;
    u16 var_r7;
    u32 temp_r6;
    u32 temp_r8;
    u32 var_r29;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r10_2;
    u8 temp_r26;
    u8 temp_r27;
    u8 temp_r3;
    u8 temp_r3_10;
    u8 temp_r3_11;
    u8 temp_r3_4;
    u8 temp_r3_8;
    u8 temp_r3_9;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r6_10;
    u8 temp_r6_11;
    u8 temp_r6_2;
    u8 temp_r6_3;
    u8 temp_r8_2;
    u8 temp_r8_3;
    u8 temp_r8_5;
    u8 temp_r9_2;
    u8 temp_r9_5;
    u8 var_r0_2;
    u8 var_r5;
    u8 *temp_r0_7;
    u8 *temp_r10;
    u8 *temp_r10_3;
    u8 *temp_r10_4;
    u8 *temp_r11;
    u8 *temp_r11_2;
    u8 *temp_r28;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r5;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_5;
    u8 *var_r11;
    u8 *var_r11_2;
    u8 *var_r27;
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r6_3;
    u8 *var_r6_4;
    u8 *var_r7_2;
    u8 *var_r7_3;
    u8 *var_r9;

    var_r4 = arg1;
    var_r7 = arg4;
    var_r0 = saved_reg_lr;
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x14);
    switch ((s32) temp_r3) {                        /* switch 1; irregular */
    case 4:                                         /* switch 1 */
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 0xC);
        var_r9 = NULL;
        temp_r10 = M2C_FIELD(lbl_80350D20, u8 **, 0x118);
        temp_r5 = temp_r10 + *(M2C_FIELD(temp_r10, s32 *, 4) + (temp_r10 + (M2C_FIELD(temp_r3_2, u16 *, 8) * 4)));
        temp_r4 = (unsigned char *)(((s32)lbl_80350D20) + ((M2C_FIELD(arg0, u8 *, 0x15) * 0x2C) + 0x364));
        M2C_FIELD(temp_r4, u8 **, 8) = (u8 *) (temp_r5 + 0xC);
        M2C_FIELD(temp_r4, s32 *, 0) = 0;
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(temp_r3_2, s32 *, 0);
        M2C_FIELD(temp_r4, u8 **, 0xC) = temp_r3_2;
        temp_r8 = M2C_FIELD(temp_r5, u32 *, 4);
        if (temp_r8 != 0U) {
            temp_r11 = temp_r8 + M2C_FIELD(lbl_80350D20, u8 **, 0x118);
            temp_r10_2 = M2C_FIELD(temp_r11, u8 *, 0);
            temp_r8_2 = M2C_FIELD(temp_r11, u8 *, 1);
            if ((temp_r10_2 == 0x80) && (temp_r8_2 == 0)) {

            } else {
                if (temp_r10_2 & 0x80) {
                    var_r11 = temp_r11 + 2;
                    var_r7 = (temp_r8_2 & ~0x7F00) | ((temp_r10_2 << 8) & 0x7F00);
                } else {
                    var_r7 = (u16) temp_r10_2;
                    var_r11 = ((u8 *)temp_r11) + 1;
                }
                temp_r8_3 = M2C_FIELD(var_r11, u8 *, 0);
                if (temp_r8_3 & 0x80) {
                    temp_r9 = (M2C_FIELD(var_r11, u8 *, 1) & ~0x7F00) | ((temp_r8_3 << 8) & 0x7F00);
                    var_r11_2 = var_r11 + 2;
                    M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) (temp_r9 | ((temp_r9 * 2) & 0x8000));
                } else {
                    var_r11_2 = var_r11 + 1;
                    M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) (s8) (u8) (temp_r8_3 | ((temp_r8_3 * 2) & 0x80));
                }
                var_r9 = var_r11_2;
            }
            M2C_FIELD(temp_r4, u8 **, 0x10) = var_r9;
            if (var_r9 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) var_r7;
            } else {
                M2C_FIELD(temp_r4, s32 *, 0x18) = 0x7FFFFFFF;
            }
        } else {
            M2C_FIELD(temp_r4, s32 *, 0x18) = 0x7FFFFFFF;
        }
        M2C_FIELD(temp_r4, s16 *, 0x14) = 0x2000;
        temp_r6 = M2C_FIELD(temp_r5, u32 *, 8);
        if (temp_r6 != 0U) {
            temp_r7 = temp_r6 + M2C_FIELD(lbl_80350D20, u8 **, 0x118);
            temp_r6_2 = M2C_FIELD(temp_r7, u8 *, 0);
            temp_r5_2 = M2C_FIELD(temp_r7, u8 *, 1);
            if ((temp_r6_2 == 0x80) && (temp_r5_2 == 0)) {
                var_r7_2 = NULL;
            } else {
                if (temp_r6_2 & 0x80) {
                    var_r7_3 = temp_r7 + 2;
                    var_r0 = (temp_r5_2 & ~0x7F00) | ((temp_r6_2 << 8) & 0x7F00);
                } else {
                    var_r0 = (u16) temp_r6_2;
                    var_r7_3 = temp_r7 + 1;
                }
                temp_r6_3 = M2C_FIELD(var_r7_3, u8 *, 0);
                if (temp_r6_3 & 0x80) {
                    temp_r8_4 = (M2C_FIELD(var_r7_3, u8 *, 1) & ~0x7F00) | ((temp_r6_3 << 8) & 0x7F00);
                    var_r7_2 = var_r7_3 + 2;
                    M2C_FIELD(temp_r4, s16 *, 0x22) = (s16) (temp_r8_4 | ((temp_r8_4 * 2) & 0x8000));
                } else {
                    var_r7_2 = var_r7_3 + 1;
                    M2C_FIELD(temp_r4, s16 *, 0x22) = (s16) (s8) (u8) (temp_r6_3 | ((temp_r6_3 * 2) & 0x80));
                }
            }
            M2C_FIELD(temp_r4, u8 **, 0x1C) = var_r7_2;
            if (var_r7_2 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) var_r0;
            } else {
                M2C_FIELD(temp_r4, s32 *, 0x24) = 0x7FFFFFFF;
            }
        } else {
            M2C_FIELD(temp_r4, s32 *, 0x24) = 0x7FFFFFFF;
        }
        M2C_FIELD(temp_r4, s16 *, 0x20) = 0;
        temp_r6_4 = M2C_FIELD(lbl_80350D20, u8 **, 0x118);
        M2C_FIELD(temp_r4, u8 *, 0x28) = (u8) *(M2C_FIELD(temp_r6_4, s32 *, 8) + (((u8 *)temp_r6_4) + M2C_FIELD(arg0, u8 *, 0x15)));
        temp_r9_2 = (u8) M2C_FIELD(temp_r3_2, u16 *, 4);
        if (temp_r9_2 != 0xFF) {
            temp_r8_5 = M2C_FIELD(temp_r4, u8 *, 0x28);
            *((u8 *)lbl_8032C8C0 + (lbl_80350D18 << 5) + ((temp_r8_5 * 2) & 0x1FE)) = 0xFFFF;
            if (temp_r8_5 != 9) {
                temp_r0 = M2C_FIELD((((s32)lbl_80350D20) + temp_r9_2), u8 *, 0x14);
                if (temp_r0 != 0xFF) {
                    temp_r9_3 = temp_r0 * 6;
                    temp_r6_5 = (unsigned char *)(((s32)lbl_80350D20) + (temp_r8_5 * 4));
                    M2C_FIELD(temp_r6_5, u16 *, 0xE70) = (u16) *(((u8 *)M2C_FIELD(lbl_80350D20, s32 *, 0x10)) + temp_r9_3);
                    M2C_FIELD(temp_r6_5, u8 *, 0xE72) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x10) + temp_r9_3), u8 *, 2);
                    M2C_FIELD(temp_r6_5, u8 *, 0xE73) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x10) + temp_r9_3), u8 *, 3);
                }
            } else {
                temp_r0_2 = M2C_FIELD((((s32)lbl_80350D20) + temp_r9_2), u8 *, 0x98);
                if (temp_r0_2 != 0xFF) {
                    temp_r9_4 = temp_r0_2 * 6;
                    temp_r6_6 = (unsigned char *)(((s32)lbl_80350D20) + (temp_r8_5 * 4));
                    M2C_FIELD(temp_r6_6, u16 *, 0xE70) = (u16) *(((u8 *)M2C_FIELD(lbl_80350D20, s32 *, 0x94)) + temp_r9_4);
                    M2C_FIELD(temp_r6_6, u8 *, 0xE72) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x94) + temp_r9_4), u8 *, 2);
                    M2C_FIELD(temp_r6_6, u8 *, 0xE73) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x94) + temp_r9_4), u8 *, 3);
                }
            }
        }
        if ((u8) M2C_FIELD(temp_r3_2, u8 *, 5) != 0xFF) {
            inpSetMidiCtrl(7U, M2C_FIELD(temp_r4, u8 *, 0x28), (u8) lbl_80350D18);
        }
    while (1) {
        default:                                        /* switch 1 */
            return (long)(GenerateNextTrackEvent(M2C_FIELD(arg0, u8 *, 0x15)));
        case 0:                                         /* switch 1 */
            temp_r7_2 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r11_2 = M2C_FIELD(arg0, u8 **, 0x10);
            temp_r0_3 = M2C_FIELD(temp_r7_2, u8 *, 2);
            temp_r5_3 = M2C_FIELD(temp_r7_2, u8 *, 3);
            temp_r9_5 = M2C_FIELD(temp_r11_2, u8 *, 0x28);
            if (temp_r0_3 & 0x80) {
                switch ((s32) temp_r5_3) {              /* switch 2; irregular */
                case 0:                                 /* switch 2 */
                    *((u8 *)lbl_8032C8C0 + (lbl_80350D18 << 5) + ((temp_r9_5 * 2) & 0x1FE)) = 0xFFFF;
                    temp_r0_4 = temp_r0_3 & 0x7F;
                    if (temp_r9_5 != 9) {
                        temp_r0_5 = M2C_FIELD((((s32)lbl_80350D20) + temp_r0_4), u8 *, 0x14);
                        if (temp_r0_5 != 0xFF) {
                            temp_r6_7 = temp_r0_5 * 6;
                            temp_r4_2 = (unsigned char *)(((s32)lbl_80350D20) + (temp_r9_5 * 4));
                            M2C_FIELD(temp_r4_2, u16 *, 0xE70) = (u16) *(((u8 *)M2C_FIELD(lbl_80350D20, s32 *, 0x10)) + temp_r6_7);
                            M2C_FIELD(temp_r4_2, u8 *, 0xE72) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x10) + temp_r6_7), u8 *, 2);
                            M2C_FIELD(temp_r4_2, u8 *, 0xE73) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x10) + temp_r6_7), u8 *, 3);
                        }
                    } else {
                        temp_r0_6 = M2C_FIELD((((s32)lbl_80350D20) + temp_r0_4), u8 *, 0x98);
                        if (temp_r0_6 != 0xFF) {
                            temp_r6_8 = temp_r0_6 * 6;
                            temp_r4_3 = (unsigned char *)(((s32)lbl_80350D20) + (temp_r9_5 * 4));
                            M2C_FIELD(temp_r4_3, u16 *, 0xE70) = (u16) *(((u8 *)M2C_FIELD(lbl_80350D20, s32 *, 0x94)) + temp_r6_8);
                            M2C_FIELD(temp_r4_3, u8 *, 0xE72) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x94) + temp_r6_8), u8 *, 2);
                            M2C_FIELD(temp_r4_3, u8 *, 0xE73) = (u8) M2C_FIELD((M2C_FIELD(lbl_80350D20, s32 *, 0x94) + temp_r6_8), u8 *, 3);
                        }
                    }
                    break;
                case 1:                                 /* switch 2 */
                    inpSetMidiCtrl(0x82U, temp_r9_5, (u8) lbl_80350D18, temp_r0_3 & 0x7F);
                    break;
                default:                                /* switch 2 */
                    if ((s32) (temp_r5_3 & 0x80) == 0x80) {
                        temp_r3_3 = temp_r5_3 & 0x7F;
                        switch (temp_r3_3) {            /* switch 3 */
                        case 0x68:                      /* switch 3 */
                            if ((u8) M2C_FIELD(lbl_80350D20, u8 *, 0xEE0) != 0) {
                                fn_80113C28((void *)(((s32)lbl_80350D20) + 0xEB4), (long *)(M2C_FIELD(lbl_80350D20, s32 *, 0xEDC)), (unsigned char)(1), (long)(0));
                                M2C_FIELD(lbl_80350D20, u8 *, 0xEE0) = 0U;
                            }
                            break;
                        case 0x69:                      /* switch 3 */
                            *((u8 *)lbl_8032C8C0 + (lbl_80350D18 << 5) + ((temp_r9_5 * 2) & 0x1FE)) = temp_r0_3 & 0x7F;
                            break;
                        case 0x6A:                      /* switch 3 */
                            *((u8 *)lbl_8032C8C0 + (lbl_80350D18 << 5) + ((temp_r9_5 * 2) & 0x1FE)) = (temp_r0_3 & 0x7F) + 0x80;
                            break;
                        case 0x79:                      /* switch 3 */
                            inpResetMidiCtrl(temp_r9_5, (u8) lbl_80350D18, 0);
                            break;
                        case 0x7B:                      /* switch 3 */
                            var_r29 = 0U;
                            var_r30 = 0;
                            do {
                                var_r27 = (unsigned char *)(*(((u8 *)lbl_80350D20) + (var_r30 + 0xE64)));
                                while (var_r27 != NULL) {
                                    temp_r28 = M2C_FIELD(var_r27, u8 **, 0);
                                    synthSendKeyOff(M2C_FIELD(var_r27, s32 *, 8));
                                    temp_r4_4 = M2C_FIELD(var_r27, u8 **, 0);
                                    *(var_r30 + (((u8 *)lbl_80350D20) + 0xE64)) = (unsigned char)(temp_r4_4);
                                    if (temp_r4_4 != NULL) {
                                        M2C_FIELD(*(var_r30 + (((u8 *)lbl_80350D20) + 0xE64)), s32 *, 4) = 0;
                                    }
                                    temp_r0_7 = M2C_FIELD(lbl_80350D20, u8 **, 0xE6C);
                                    M2C_FIELD(var_r27, u8 **, 0) = temp_r0_7;
                                    if (temp_r0_7 != NULL) {
                                        M2C_FIELD(M2C_FIELD(lbl_80350D20, u8 **, 0xE6C), u8 **, 4) = var_r27;
                                    }
                                    M2C_FIELD(lbl_80350D20, u8 **, 0xE6C) = var_r27;
                                    var_r27 = temp_r28;
                                }
                                var_r29 += 1;
                                var_r30 += 4;
                            } while (var_r29 < 2U);
                            break;
                        default:                        /* switch 3 */
                            inpSetMidiCtrl(temp_r9_5, (u8) lbl_80350D18, temp_r0_3 & 0x7F);
                            break;
                        }
                    }
                    break;
                }
            } else {
                temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x15);
                if (M2C_FIELD((((s32)lbl_80350D20) + ((temp_r3_4 >> 3U) & 0x1C)), s32 *, 0x11C) & (1 << (temp_r3_4 & 0x1F))) {
                    temp_r6_9 = (temp_r9_5 * 4) & 0x3FC;
                    if ((u16) M2C_FIELD((((s32)lbl_80350D20) + temp_r6_9), u16 *, 0xE70) != 0xFFFFU) {
                        temp_r10_3 = M2C_FIELD(temp_r11_2, u8 **, 0xC);
                        temp_r0_8 = temp_r0_3 + (s8) M2C_FIELD(temp_r10_3, u8 *, 0xA);
                        if (temp_r0_8 > 0x7F) {
                            var_r0_2 = 0x7F;
                        } else {
                            var_r0_2 = temp_r0_8 & ~(temp_r0_8 >> 0x1F);
                        }
                        temp_r5_4 = temp_r5_3 + (s8) M2C_FIELD(temp_r10_3, u8 *, 0xB);
                        if (temp_r5_4 > 0x7F) {
                            var_r5 = 0x7F;
                        } else {
                            var_r5 = temp_r5_4 & ~(temp_r5_4 >> 0x1F);
                        }
                        temp_r30 = lbl_80350D1C;
                        if (temp_r30 != NULL) {
                            temp_r8_6 = M2C_FIELD(temp_r30, M2C_UNK **, 0);
                            lbl_80350D1C = temp_r8_6;
                            if (temp_r8_6 != NULL) {
                                M2C_FIELD(temp_r8_6, M2C_UNK **, 4) = NULL;
                            }
                            M2C_FIELD(temp_r30, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(temp_r7_2, u16 *, 4));
                            var_r10 = NULL;
                            M2C_FIELD(temp_r30, s8 *, 0x10) = (s8) var_r4;
                            M2C_FIELD(temp_r30, u8 *, 0x11) = (u8) M2C_FIELD((((s32)lbl_80350D20) + ((u8) var_r4 * 0x38)), u8 *, 0x1518);
                            var_r11_3 = M2C_FIELD((((s32)lbl_80350D20) + (M2C_FIELD(temp_r30, u8 *, 0x11) * 4)), M2C_UNK **, 0xE64);
                            while (1) {
                                if (var_r11_3 == NULL) {
                                    M2C_FIELD(temp_r30, M2C_UNK **, 4) = var_r10;
                                    if (var_r10 != NULL) {
                                        *var_r10 = (long)(temp_r30);
                                    } else {
                                        M2C_FIELD((((s32)lbl_80350D20) + (M2C_FIELD(temp_r30, u8 *, 0x11) * 4)), M2C_UNK **, 0xE64) = temp_r30;
                                    }
                                    M2C_FIELD(temp_r30, M2C_UNK **, 0) = NULL;
                                } else if ((s32) M2C_FIELD(var_r11_3, s32 *, 0xC) > (s32) M2C_FIELD(temp_r30, s32 *, 0xC)) {
                                    M2C_FIELD(temp_r30, M2C_UNK **, 0) = var_r11_3;
                                    M2C_FIELD(temp_r30, M2C_UNK **, 4) = var_r10;
                                    if (var_r10 != NULL) {
                                        *var_r10 = (long)(temp_r30);
                                    } else {
                                        M2C_FIELD((((s32)lbl_80350D20) + (M2C_FIELD(temp_r30, u8 *, 0x11) * 4)), M2C_UNK **, 0xE64) = temp_r30;
                                    }
                                    M2C_FIELD(var_r11_3, M2C_UNK **, 4) = temp_r30;
                                } else {
                                    var_r10 = var_r11_3;
                                    var_r11_3 = M2C_FIELD(var_r11_3, M2C_UNK **, 0);
                                    continue;
                                }
                                break;
                            }
                        }
                        if (temp_r30 != NULL) {
                            temp_r26 = M2C_FIELD(arg0, u8 *, 0x15);
                            temp_r27 = M2C_FIELD(lbl_80350D20, u8 *, 0xEE1);
                            sp8 = (s32) var_r4;
                            temp_r10_4 = (unsigned char *)(((s32)lbl_80350D20) + temp_r6_9);
                            spC = 0;
                            sp10 = (s32) temp_r26;
                            sp14 = (s32) M2C_FIELD((((s32)lbl_80350D20) + temp_r26), u8 *, 0x324);
                            sp18 = (s32) (s16) ((s32) (-(s32) lbl_80350D14 | lbl_80350D14) >> 0x1F);
                            sp1C = (s32) temp_r27;
                            sp20 = (s32) *((u8 *)&lbl_8032D654 + ((temp_r27 * 2) & 0x1FE));
                            temp_r3_5 = synthStartSound(M2C_FIELD(temp_r10_4, u8 *, 0xE72), M2C_FIELD(temp_r10_4, u8 *, 0xE73), var_r0_2, var_r5, 0x40, (u8) lbl_80350D18);
                            M2C_FIELD(temp_r30, s32 *, 8) = temp_r3_5;
                            if ((u32) (temp_r3_5 + 0x10000) == -1U) {
                                temp_r3_6 = M2C_FIELD(temp_r30, M2C_UNK **, 0);
                                if (temp_r3_6 != NULL) {
                                    M2C_FIELD(temp_r3_6, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_r30, M2C_UNK **, 4);
                                }
                                temp_r3_7 = M2C_FIELD(temp_r30, M2C_UNK **, 4);
                                if (temp_r3_7 != NULL) {
                                    *temp_r3_7 = (long)(M2C_FIELD(temp_r30, M2C_UNK **, 0));
                                } else {
                                    M2C_FIELD((((s32)lbl_80350D20) + (M2C_FIELD(temp_r30, u8 *, 0x11) * 4)), M2C_UNK **, 0xE64) = (M2C_UNK *) M2C_FIELD(temp_r30, M2C_UNK **, 0);
                                }
                                M2C_FIELD(temp_r30, M2C_UNK **, 0) = lbl_80350D1C;
                                if ((M2C_UNK *) lbl_80350D1C != NULL) {
                                    M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = temp_r30;
                                }
                                M2C_FIELD(temp_r30, M2C_UNK **, 4) = NULL;
                                lbl_80350D1C = temp_r30;
                            }
                        }
                    }
                }
            }
            continue;
        case 2:                                         /* switch 1 */
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x10);
            M2C_FIELD(temp_r5_5, u16 *, 0x14) = (u16) (M2C_FIELD(temp_r5_5, u16 *, 0x14) + M2C_FIELD(temp_r5_5, s16 *, 0x16));
            temp_r7_3 = M2C_FIELD(temp_r5_5, u8 **, 0x10);
            if (temp_r7_3 != NULL) {
                temp_r6_10 = M2C_FIELD(temp_r7_3, u8 *, 0);
                temp_r3_8 = M2C_FIELD(temp_r7_3, u8 *, 1);
                if ((temp_r6_10 == 0x80) && (temp_r3_8 == 0)) {
                    var_r6 = NULL;
                } else {
                    if (temp_r6_10 & 0x80) {
                        var_r6_2 = temp_r7_3 + 2;
                        var_r4 = (temp_r3_8 & ~0x7F00) | ((temp_r6_10 << 8) & 0x7F00);
                    } else {
                        var_r4 = (u16) temp_r6_10;
                        var_r6_2 = temp_r7_3 + 1;
                    }
                    temp_r3_9 = M2C_FIELD(var_r6_2, u8 *, 0);
                    if (temp_r3_9 & 0x80) {
                        temp_r7_4 = (M2C_FIELD(var_r6_2, u8 *, 1) & ~0x7F00) | ((temp_r3_9 << 8) & 0x7F00);
                        var_r6 = var_r6_2 + 2;
                        M2C_FIELD(temp_r5_5, s16 *, 0x16) = (s16) (temp_r7_4 | ((temp_r7_4 * 2) & 0x8000));
                    } else {
                        var_r6 = var_r6_2 + 1;
                        M2C_FIELD(temp_r5_5, s16 *, 0x16) = (s16) (s8) (u8) (temp_r3_9 | ((temp_r3_9 * 2) & 0x80));
                    }
                }
                M2C_FIELD(temp_r5_5, u8 **, 0x10) = var_r6;
                if (var_r6 != NULL) {
                    M2C_FIELD(temp_r5_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r5_5, s32 *, 0x18) + var_r4);
                } else {
                    M2C_FIELD(temp_r5_5, s32 *, 0x18) = 0x7FFFFFFF;
                }
            } else {
                M2C_FIELD(temp_r5_5, s32 *, 0x18) = 0x7FFFFFFF;
            }
            inpSetMidiCtrl14(0x80, M2C_FIELD(temp_r5_5, u8 *, 0x28), (u8) lbl_80350D18, M2C_FIELD(temp_r5_5, u16 *, 0x14));
            continue;
        case 1:                                         /* switch 1 */
            temp_r5_6 = M2C_FIELD(arg0, u8 **, 0x10);
            M2C_FIELD(temp_r5_6, u16 *, 0x20) = (u16) (M2C_FIELD(temp_r5_6, u16 *, 0x20) + M2C_FIELD(temp_r5_6, s16 *, 0x22));
            temp_r7_5 = M2C_FIELD(temp_r5_6, u8 **, 0x1C);
            if (temp_r7_5 != NULL) {
                temp_r6_11 = M2C_FIELD(temp_r7_5, u8 *, 0);
                temp_r3_10 = M2C_FIELD(temp_r7_5, u8 *, 1);
                if ((temp_r6_11 == 0x80) && (temp_r3_10 == 0)) {
                    var_r6_3 = NULL;
                } else {
                    if (temp_r6_11 & 0x80) {
                        var_r6_4 = temp_r7_5 + 2;
                        var_r4 = (temp_r3_10 & ~0x7F00) | ((temp_r6_11 << 8) & 0x7F00);
                    } else {
                        var_r4 = (u16) temp_r6_11;
                        var_r6_4 = temp_r7_5 + 1;
                    }
                    temp_r3_11 = M2C_FIELD(var_r6_4, u8 *, 0);
                    if (temp_r3_11 & 0x80) {
                        temp_r7_6 = (M2C_FIELD(var_r6_4, u8 *, 1) & ~0x7F00) | ((temp_r3_11 << 8) & 0x7F00);
                        var_r6_3 = var_r6_4 + 2;
                        M2C_FIELD(temp_r5_6, s16 *, 0x22) = (s16) (temp_r7_6 | ((temp_r7_6 * 2) & 0x8000));
                    } else {
                        var_r6_3 = var_r6_4 + 1;
                        M2C_FIELD(temp_r5_6, s16 *, 0x22) = (s16) (s8) (u8) (temp_r3_11 | ((temp_r3_11 * 2) & 0x80));
                    }
                }
                M2C_FIELD(temp_r5_6, u8 **, 0x1C) = var_r6_3;
                if (var_r6_3 != NULL) {
                    M2C_FIELD(temp_r5_6, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r5_6, s32 *, 0x24) + var_r4);
                } else {
                    M2C_FIELD(temp_r5_6, s32 *, 0x24) = 0x7FFFFFFF;
                }
            } else {
                M2C_FIELD(temp_r5_6, s32 *, 0x24) = 0x7FFFFFFF;
            }
            inpSetMidiCtrl14(1, M2C_FIELD(temp_r5_6, u8 *, 0x28), (u8) lbl_80350D18, M2C_FIELD(temp_r5_6, u16 *, 0x20));
            continue;
        break;
    }
    case 3:                                         /* switch 1 */
        *arg2 |= 1;
        return 0;
    }
}


