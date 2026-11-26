/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void PMini_UpdateIRQ();
extern M2C_UNK lbl_802236C8;
extern s32 lbl_80350600;
extern f64 lbl_80350618;
extern u8 lbl_80350620;
extern s32 lbl_80350624;
extern f64 lbl_80350628;
extern f64 lbl_80350630;
extern f64 lbl_80351838;
extern f64 lbl_80351840;
extern f64 lbl_80351848;
extern f64 lbl_80351850;
extern f64 lbl_80351858;
extern f64 lbl_80351860;
extern f64 lbl_80351868;
s32 HeapAllocOrPanic();
s32 sndStreamAllocEx(M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 sndStreamAllocLength(M2C_UNK, M2C_UNK);
extern s32 lbl_8034E9E0;
extern s32 lbl_80350608;
M2C_UNK FreePictureSD(s32);
M2C_UNK sndStreamFree(s32);
M2C_UNK sndStreamDeactivate(s32);
u8 fn_8007C844();
void fn_80102F7C();
void PadRumbleOffN();
extern M2C_UNK lbl_8031EA64[];
extern u8 lbl_8035060D;
extern u8 lbl_80350638;
extern u8 lbl_80350639;
extern u8 lbl_8035063A;
extern u8 lbl_8035063B;
extern s8 lbl_8035063C;
M2C_UNK fn_800278E0(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800279B8(void *);
extern u8 lbl_802C26A0[];
extern M2C_UNK lbl_802C2CA8;
extern void *lbl_80350554;
s32 OSGetTick();
void fn_80038E34();
void fn_8006AB80();
void VIWaitForRetrace();
u32 memmove();
extern u8 lbl_8035060C;
extern void *lbl_80350640;
extern u8 lbl_80350644;
M2C_UNK fn_8006988C(void *, s32);
s32 fn_8006A550();

s32 fn_80067A9C(void *arg0, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_800684D4(void *arg0, void *arg1, s32 arg2);
void fn_80068630(void *arg0, s32 arg1);
void fn_80068678();
u32 fn_800687A0(s16 *arg0, u32 arg1, s32 arg2);
void fn_80068B20(void);
void fn_80068BB8(void);
void fn_80068BF4(M2C_UNK arg_sp0);
void ClsPokemonMini(void);
s32 fn_80068F78(M2C_UNK arg_sp0);
s32 fn_80069508(void);
s32 fn_8006977C(void *arg0);

s32 fn_80067A9C(void *arg0, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    M2C_UNK sp28;
    M2C_UNK sp8;
    M2C_UNK *temp_r11_3;
    M2C_UNK *temp_r11_4;
    M2C_UNK *var_r3_2;
    M2C_UNK *var_r3_3;
    M2C_UNK *var_r3_4;
    M2C_UNK *var_r3_5;
    s32 temp_cr0_lt;
    s32 temp_cr0_lt_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r10_11;
    s32 temp_r10_13;
    s32 temp_r10_14;
    s32 temp_r10_15;
    s32 temp_r10_16;
    s32 temp_r10_17;
    s32 temp_r10_18;
    s32 temp_r10_19;
    s32 temp_r12;
    s32 temp_r23;
    s32 temp_r24;
    s32 temp_r4_10;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_3;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_7;
    s32 temp_r6;
    s32 temp_r6_10;
    s32 temp_r6_11;
    s32 temp_r6_13;
    s32 temp_r6_14;
    s32 temp_r6_16;
    s32 temp_r6_17;
    s32 temp_r6_18;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 temp_r6_8;
    s32 temp_r6_9;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8_10;
    s32 temp_r9;
    s32 temp_r9_3;
    s32 temp_r9_5;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_4;
    s32 var_ctr_6;
    s32 var_ctr_7;
    s32 var_ctr_8;
    s32 var_ctr_9;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r11;
    s32 var_r23;
    s32 var_r23_2;
    s32 var_r30;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r5_3;
    s32 var_r7;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    s32 var_r9;
    s32 var_r9_2;
    s32 var_r4_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r6_2;
    u32 temp_r6_5;
    u32 var_ctr_3;
    u32 var_ctr_5;
    u8 *temp_r8_2;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_r8_5;
    u8 *temp_r8_6;
    u8 *temp_r8_7;
    u8 *temp_r8_8;
    u8 *temp_r8_9;
    u8 *var_r9_3;
    u8 *var_r9_4;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r10_12;
    s32 temp_r11;
    s32 temp_r11_2;
    s32 temp_r12_12;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_11;
    s32 temp_r4_15;
    s32 temp_r4_16;
    s32 temp_r4_2;
    s32 temp_r4_4;
    s32 temp_r5;
    s32 temp_r6_12;
    s32 temp_r6_15;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r8;
    s32 temp_r9_4;
    u8 *temp_r10;
    u8 *temp_r10_10;
    u8 *temp_r10_20;
    u8 *temp_r10_21;
    u8 *temp_r10_2;
    u8 *temp_r10_3;
    u8 *temp_r10_4;
    u8 *temp_r10_5;
    u8 *temp_r10_6;
    u8 *temp_r10_7;
    u8 *temp_r10_8;
    u8 *temp_r10_9;
    u8 *temp_r12_10;
    u8 *temp_r12_11;
    u8 *temp_r12_2;
    u8 *temp_r12_3;
    u8 *temp_r12_4;
    u8 *temp_r12_5;
    u8 *temp_r12_6;
    u8 *temp_r12_7;
    u8 *temp_r12_8;
    u8 *temp_r12_9;
    u8 *temp_r24_2;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r5_6;
    u8 *temp_r5_8;
    u8 *temp_r6_19;
    u8 *temp_r6_20;
    u8 *temp_r9_2;
    u8 *temp_r9_6;
    u8 *temp_r9_7;
    u8 *var_r24;
    u8 *var_r25;
    u8 *var_r28;
    u8 *var_r29;
    u8 *var_r31;
    u8 *var_r3;
    u8 *var_r5;
    u8 *var_r5_2;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x16);
    if ((s32) temp_r4 <= (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 0x60)) {
        M2C_FIELD(arg0, u8 *, 0x14) = temp_r4;
    }
    temp_r4_2 = M2C_FIELD(arg0, u8 *, 0x17);
    if ((s32) temp_r4_2 <= (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 0x40)) {
        M2C_FIELD(arg0, u8 *, 0x15) = temp_r4_2;
    }
    temp_r11 = M2C_FIELD(arg0, u8 *, 8);
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x14);
    temp_r8 = M2C_FIELD(arg0, u8 *, 0x15);
    temp_r4_3 = (temp_r5 >> 3U) & 0x1F;
    temp_r6 = (s32) M2C_FIELD(arg0, s32 *, 0xC) / 8;
    temp_r9 = (temp_r8 >> 3U) & 0x1F;
    if (temp_r11 & 2) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x24);
        if (temp_r3 < 0x2000U) {
            var_r0 = arg2;
        } else {
            var_r0 = arg3 - 0x2100;
        }
        temp_r12 = temp_r5 & 7;
        temp_r7 = var_r0 + temp_r3;
        temp_r0 = arg2 + 0x1360;
        if ((temp_r12 == 0) && !(temp_r8 & 7)) {
            var_r3 = (unsigned char *)(((s32)arg0) + 0x2C);
            var_r11 = temp_r4_3 + (temp_r9 * temp_r6);
            if (!(temp_r11 & 1)) {
                var_r9 = 8;
                do {
                    var_r5 = (unsigned char *)(temp_r0 + var_r11);
                    var_r8 = 0;
                    var_ctr = 2;
                    while (1) {
                        var_r8 += 6;
                        var_r11 += 6;
                        temp_r10 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5, u8 *, 0) * 8));
                        M2C_FIELD(var_r3, s32 *, 0) = (s32) M2C_FIELD(temp_r10, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 4) = (s32) M2C_FIELD(temp_r10, s32 *, 4);
                        temp_r10_2 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5, u8 *, 1) * 8));
                        M2C_FIELD(var_r3, s32 *, 8) = (s32) M2C_FIELD(temp_r10_2, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r10_2, s32 *, 4);
                        temp_r10_3 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5, u8 *, 2) * 8));
                        M2C_FIELD(var_r3, s32 *, 0x10) = (s32) M2C_FIELD(temp_r10_3, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0x14) = (s32) M2C_FIELD(temp_r10_3, s32 *, 4);
                        temp_r10_4 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5, u8 *, 3) * 8));
                        M2C_FIELD(var_r3, s32 *, 0x18) = (s32) M2C_FIELD(temp_r10_4, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r10_4, s32 *, 4);
                        temp_r10_5 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5, u8 *, 4) * 8));
                        M2C_FIELD(var_r3, s32 *, 0x20) = (s32) M2C_FIELD(temp_r10_5, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0x24) = (s32) M2C_FIELD(temp_r10_5, s32 *, 4);
                        temp_r4_4 = M2C_FIELD(var_r5, u8 *, 5);
                        var_r5 += 6;
                        temp_r10_6 = (unsigned char *)(temp_r7 + (temp_r4_4 * 8));
                        M2C_FIELD(var_r3, s32 *, 0x28) = (s32) M2C_FIELD(temp_r10_6, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r10_6, s32 *, 4);
                        var_r3 += 0x30;
                        var_ctr -= 1;
                        if (var_ctr != 0) {
                            continue;
                        }
                        break;
                    }
                    var_r9 -= 1;
                    var_r11 += temp_r6 - var_r8;
                } while (var_r9 > 0);
            } else {
                var_r8_2 = 8;
                do {
                    var_r5_2 = (unsigned char *)(temp_r0 + var_r11);
                    var_r9_2 = 0;
                    var_ctr_2 = 3;
                    while (1) {
                        var_r9_2 += 4;
                        var_r11 += 4;
                        temp_r10_7 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5_2, u8 *, 0) * 8));
                        temp_r4_5 = M2C_FIELD(temp_r10_7, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0) = (s32) ~(temp_r4_5 | temp_r4_5);
                        temp_r4_6 = M2C_FIELD(temp_r10_7, s32 *, 4);
                        M2C_FIELD(var_r3, s32 *, 4) = (s32) ~(temp_r4_6 | temp_r4_6);
                        temp_r10_8 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5_2, u8 *, 1) * 8));
                        temp_r4_7 = M2C_FIELD(temp_r10_8, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 8) = (s32) ~(temp_r4_7 | temp_r4_7);
                        temp_r4_8 = M2C_FIELD(temp_r10_8, s32 *, 4);
                        M2C_FIELD(var_r3, s32 *, 0xC) = (s32) ~(temp_r4_8 | temp_r4_8);
                        temp_r10_9 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r5_2, u8 *, 2) * 8));
                        temp_r4_9 = M2C_FIELD(temp_r10_9, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0x10) = (s32) ~(temp_r4_9 | temp_r4_9);
                        temp_r4_10 = M2C_FIELD(temp_r10_9, s32 *, 4);
                        M2C_FIELD(var_r3, s32 *, 0x14) = (s32) ~(temp_r4_10 | temp_r4_10);
                        temp_r4_11 = M2C_FIELD(var_r5_2, u8 *, 3);
                        var_r5_2 += 4;
                        temp_r10_10 = (unsigned char *)(temp_r7 + (temp_r4_11 * 8));
                        temp_r4_12 = M2C_FIELD(temp_r10_10, s32 *, 0);
                        M2C_FIELD(var_r3, s32 *, 0x18) = (s32) ~(temp_r4_12 | temp_r4_12);
                        temp_r4_13 = M2C_FIELD(temp_r10_10, s32 *, 4);
                        M2C_FIELD(var_r3, s32 *, 0x1C) = (s32) ~(temp_r4_13 | temp_r4_13);
                        var_r3 += 0x20;
                        var_ctr_2 -= 1;
                        if (var_ctr_2 != 0) {
                            continue;
                        }
                        break;
                    }
                    var_r8_2 -= 1;
                    var_r11 += temp_r6 - var_r9_2;
                } while (var_r8_2 > 0);
            }
        } else {
            var_r4 = temp_r4_3 + (temp_r9 * temp_r6);
            var_r5_3 = ((temp_r8 & 7) != 0) + 8;
            var_r3_2 = &sp8;
            temp_r10_11 = (temp_r12 != 0) + 0xC;
            if (!(temp_r11 & 1)) {
                while (var_r5_3 > 0) {
                    var_r8_3 = temp_r10_11;
                    var_r9_3 = (unsigned char *)(temp_r0 + var_r4);
                    if (temp_r10_11 > 0) {
                        temp_r6_2 = (u32) temp_r10_11 >> 2U;
                        var_ctr_3 = temp_r6_2;
                        if (temp_r6_2 != 0) {
                            do {
                                var_r4 += 4;
                                temp_r12_2 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r9_3, u8 *, 0) * 8));
                                M2C_FIELD(var_r3_2, s32 *, 0) = (s32) M2C_FIELD(temp_r12_2, s32 *, 0);
                                M2C_FIELD(var_r3_2, s32 *, 4) = (s32) M2C_FIELD(temp_r12_2, s32 *, 4);
                                temp_r12_3 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r9_3, u8 *, 1) * 8));
                                M2C_FIELD(var_r3_2, s32 *, 8) = (s32) M2C_FIELD(temp_r12_3, s32 *, 0);
                                M2C_FIELD(var_r3_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r12_3, s32 *, 4);
                                temp_r12_4 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r9_3, u8 *, 2) * 8));
                                M2C_FIELD(var_r3_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r12_4, s32 *, 0);
                                M2C_FIELD(var_r3_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_r12_4, s32 *, 4);
                                temp_r6_3 = M2C_FIELD(var_r9_3, u8 *, 3);
                                var_r9_3 += 4;
                                temp_r12_5 = (unsigned char *)(temp_r7 + (temp_r6_3 * 8));
                                M2C_FIELD(var_r3_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_r12_5, s32 *, 0);
                                M2C_FIELD(var_r3_2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r12_5, s32 *, 4);
                                var_r3_2 += 0x20;
                                var_ctr_3 -= 1;
                            } while (var_ctr_3 != 0);
                            var_r8_3 &= 3;
                            if (var_r8_3 != 0) {
                                goto block_27;
                            }
                        } else {
block_27:
                            var_ctr_4 = var_r8_3;
                            do {
                                temp_r6_4 = *var_r9_3;
                                var_r4 += 1;
                                var_r9_3 += 1;
                                temp_r12_6 = (unsigned char *)(temp_r7 + (temp_r6_4 * 8));
                                M2C_FIELD(var_r3_2, s32 *, 0) = (s32) M2C_FIELD(temp_r12_6, s32 *, 0);
                                M2C_FIELD(var_r3_2, s32 *, 4) = (s32) M2C_FIELD(temp_r12_6, s32 *, 4);
                                var_r3_2 += 8;
                                var_ctr_4 -= 1;
                            } while (var_ctr_4 != 0);
                        }
                    }
                    var_r4 += temp_r6 - temp_r10_11;
                    var_r5_3 -= 1;
                }
            } else {
                while (1) {
                    if (var_r5_3 > 0) {
                        var_r8_4 = temp_r10_11;
                        var_r9_4 = (unsigned char *)(temp_r0 + var_r4);
                        if (temp_r10_11 > 0) {
                            temp_r6_5 = (u32) temp_r10_11 >> 2U;
                            var_ctr_5 = temp_r6_5;
                            if (temp_r6_5 != 0) {
                                do {
                                    var_r4 += 4;
                                    temp_r12_7 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r9_4, u8 *, 0) * 8));
                                    temp_r6_6 = M2C_FIELD(temp_r12_7, s32 *, 0);
                                    M2C_FIELD(var_r3_2, s32 *, 0) = (s32) ~(temp_r6_6 | temp_r6_6);
                                    temp_r6_7 = M2C_FIELD(temp_r12_7, s32 *, 4);
                                    M2C_FIELD(var_r3_2, s32 *, 4) = (s32) ~(temp_r6_7 | temp_r6_7);
                                    temp_r12_8 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r9_4, u8 *, 1) * 8));
                                    temp_r6_8 = M2C_FIELD(temp_r12_8, s32 *, 0);
                                    M2C_FIELD(var_r3_2, s32 *, 8) = (s32) ~(temp_r6_8 | temp_r6_8);
                                    temp_r6_9 = M2C_FIELD(temp_r12_8, s32 *, 4);
                                    M2C_FIELD(var_r3_2, s32 *, 0xC) = (s32) ~(temp_r6_9 | temp_r6_9);
                                    temp_r12_9 = (unsigned char *)(temp_r7 + (M2C_FIELD(var_r9_4, u8 *, 2) * 8));
                                    temp_r6_10 = M2C_FIELD(temp_r12_9, s32 *, 0);
                                    M2C_FIELD(var_r3_2, s32 *, 0x10) = (s32) ~(temp_r6_10 | temp_r6_10);
                                    temp_r6_11 = M2C_FIELD(temp_r12_9, s32 *, 4);
                                    M2C_FIELD(var_r3_2, s32 *, 0x14) = (s32) ~(temp_r6_11 | temp_r6_11);
                                    temp_r6_12 = M2C_FIELD(var_r9_4, u8 *, 3);
                                    var_r9_4 += 4;
                                    temp_r12_10 = (unsigned char *)(temp_r7 + (temp_r6_12 * 8));
                                    temp_r6_13 = M2C_FIELD(temp_r12_10, s32 *, 0);
                                    M2C_FIELD(var_r3_2, s32 *, 0x18) = (s32) ~(temp_r6_13 | temp_r6_13);
                                    temp_r6_14 = M2C_FIELD(temp_r12_10, s32 *, 4);
                                    M2C_FIELD(var_r3_2, s32 *, 0x1C) = (s32) ~(temp_r6_14 | temp_r6_14);
                                    var_r3_2 += 0x20;
                                    var_ctr_5 -= 1;
                                } while (var_ctr_5 != 0);
                                var_r8_4 &= 3;
                                if (var_r8_4 != 0) {
                                    goto block_37;
                                }
                            } else {
block_37:
                                var_ctr_6 = var_r8_4;
                                do {
                                    temp_r6_15 = *var_r9_4;
                                    var_r4 += 1;
                                    var_r9_4 += 1;
                                    temp_r12_11 = (unsigned char *)(temp_r7 + (temp_r6_15 * 8));
                                    temp_r6_16 = M2C_FIELD(temp_r12_11, s32 *, 0);
                                    M2C_FIELD(var_r3_2, s32 *, 0) = (s32) ~(temp_r6_16 | temp_r6_16);
                                    temp_r6_17 = M2C_FIELD(temp_r12_11, s32 *, 4);
                                    M2C_FIELD(var_r3_2, s32 *, 4) = (s32) ~(temp_r6_17 | temp_r6_17);
                                    var_r3_2 += 8;
                                    var_ctr_6 -= 1;
                                } while (var_ctr_6 != 0);
                            }
                        }
                        var_r4 += temp_r6 - temp_r10_11;
                        var_r5_3 -= 1;
                        continue;
                    }
                    break;
                }
            }
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x15) & 7;
            temp_r6_18 = M2C_FIELD(arg0, u8 *, 0x14) & 7;
            if (temp_r0_2 == 0) {
                var_r25 = (unsigned char *)(((s32)arg0) + 0x2C);
                var_r24 = (u8 *)&sp8 + temp_r6_18;
                var_r23_2 = 0;
                do {
                    memcpy(var_r25, var_r24, 0x60);
                    var_r23_2 += 1;
                    var_r25 += 0x60;
                    var_r24 += 0x68;
                } while (var_r23_2 < 8);
            } else {
                temp_r4_14 = 8 - temp_r0_2;
                var_r3_3 = &sp8;
                var_r7 = 0;
                temp_r5_2 = ((temp_r6_18 != 0) + 0xC) * 8;
                var_ctr_7 = 0x60;
                do {
                    temp_r8_2 = (unsigned char *)(((u8 *)var_r3_3) + temp_r6_18);
                    temp_r10_12 = *temp_r8_2;
                    temp_r8_3 = temp_r8_2 + temp_r5_2;
                    temp_r11_2 = *temp_r8_3;
                    temp_r9_2 = (unsigned char *)(((s32)arg0) + (var_r7 + 0x2C));
                    temp_r8_4 = temp_r8_3 + temp_r5_2;
                    var_r3_3 += 1;
                    var_r7 += 1;
                    temp_r10_13 = (s32) (u16) ((temp_r10_12 & ~0xFF00) | ((temp_r11_2 << 8) & 0xFF00)) >> temp_r0_2;
                    M2C_FIELD(temp_r9_2, s8 *, 0) = (s8) temp_r10_13;
                    temp_r8_5 = temp_r8_4 + temp_r5_2;
                    temp_r10_14 = (s32) (u16) (((s32) (u16) temp_r10_13 >> temp_r4_14) | ((*temp_r8_4 << 8) & 0xFFFF00)) >> temp_r0_2;
                    M2C_FIELD(temp_r9_2, s8 *, 0x60) = (s8) temp_r10_14;
                    temp_r8_6 = temp_r8_5 + temp_r5_2;
                    temp_r10_15 = (s32) (u16) ((u16) ((s32) (u16) temp_r10_14 >> temp_r4_14) | ((*temp_r8_5 << 8) & 0xFFFF00)) >> temp_r0_2;
                    M2C_FIELD(temp_r9_2, s8 *, 0xC0) = (s8) temp_r10_15;
                    temp_r8_7 = temp_r8_6 + temp_r5_2;
                    temp_r10_16 = (s32) (u16) ((u16) ((s32) (u16) temp_r10_15 >> temp_r4_14) | ((*temp_r8_6 << 8) & 0xFFFF00)) >> temp_r0_2;
                    M2C_FIELD(temp_r9_2, s8 *, 0x120) = (s8) temp_r10_16;
                    temp_r8_8 = temp_r8_7 + temp_r5_2;
                    temp_r10_17 = (s32) (u16) ((u16) ((s32) (u16) temp_r10_16 >> temp_r4_14) | ((*temp_r8_7 << 8) & 0xFFFF00)) >> temp_r0_2;
                    M2C_FIELD(temp_r9_2, s8 *, 0x180) = (s8) temp_r10_17;
                    temp_r8_9 = temp_r8_8 + temp_r5_2;
                    temp_r10_18 = (s32) (u16) ((u16) ((s32) (u16) temp_r10_17 >> temp_r4_14) | ((*temp_r8_8 << 8) & 0xFFFF00)) >> temp_r0_2;
                    M2C_FIELD(temp_r9_2, s8 *, 0x1E0) = (s8) temp_r10_18;
                    temp_r10_19 = (s32) (u16) ((u16) ((s32) (u16) temp_r10_18 >> temp_r4_14) | ((*temp_r8_9 << 8) & 0xFFFF00)) >> temp_r0_2;
                    M2C_FIELD(temp_r9_2, s8 *, 0x240) = (s8) temp_r10_19;
                    M2C_FIELD(temp_r9_2, s8 *, 0x2A0) = (s8) ((s32) (u16) ((u16) ((s32) (u16) temp_r10_19 >> temp_r4_14) | ((*(temp_r8_9 + temp_r5_2) << 8) & 0xFFFF00)) >> temp_r0_2);
                    var_ctr_7 -= 1;
                } while (var_ctr_7 != 0);
            }
        }
        var_r29 = (unsigned char *)(((s32)arg0) + 0x2C);
        var_r28 = (unsigned char *)(arg2 + 0x1000);
    } else {
        var_r28 = (unsigned char *)(((s32)arg0) + 0x2C);
        var_r29 = (unsigned char *)(arg2 + 0x1000);
    }
    if (M2C_FIELD(arg0, u8 *, 8) & 4) {
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x28);
        if (temp_r3_2 < 0x2000U) {
            var_r0_2 = arg2;
        } else {
            var_r0_2 = arg3 - 0x2100;
        }
        var_r31 = (unsigned char *)(arg2 + 0x135C);
        var_r30 = 0x17;
        do {
            temp_r3_3 = M2C_FIELD(var_r31, u8 *, 3);
            if (temp_r3_3 & 8) {
                temp_r24 = M2C_FIELD(var_r31, u8 *, 0) & 0x7F;
                if ((temp_r24 != 0) && (temp_r24 < 0x70)) {
                    temp_r23 = M2C_FIELD(var_r31, u8 *, 1) & 0x7F;
                    if ((temp_r23 != 0) && (temp_r23 < 0x50)) {
                        temp_r5_3 = M2C_FIELD(var_r31, u8 *, 2) << 6;
                        /* draft: did not compile: *((u8 *)&lbl_802236C8 + ((temp_r3_3 * 4) & 0x1C))(&sp8, var_r0_2 + temp_r3_2 + temp_r5_3, temp_r5_3); */
                        temp_r5_4 = temp_r23 - 0x10;
                        var_r4_2 = temp_r24 - 0x10;
                        temp_r7_2 = (temp_r5_4 >> 3) * 0x60;
                        var_r3_4 = &sp8;
                        temp_r8_10 = temp_r5_4 & 7;
                        var_ctr_8 = 8;
                        do {
                            temp_cr0_lt = var_r4_2 < 0;
                            temp_r5_5 = var_r4_2;
                            temp_r11_3 = var_r3_4;
                            var_r4_2 += 1;
                            var_r3_4 += 1;
                            if ((temp_cr0_lt == 0) && (temp_r5_5 < 0x60)) {
                                temp_r6_19 = var_r29 + (temp_r5_5 + temp_r7_2);
                                temp_r5_6 = var_r29 + 0x300;
                                temp_r9_3 = ~((M2C_FIELD(temp_r11_3, u8 *, 0) + (M2C_FIELD(temp_r11_3, u8 *, 8) << 8)) | 0xFFFF0000) << temp_r8_10;
                                temp_r0_3 = ((M2C_FIELD(temp_r11_3, u8 *, 0x10) + (M2C_FIELD(temp_r11_3, u8 *, 0x18) << 8)) << temp_r8_10) & temp_r9_3;
                                temp_r9_4 = ~(temp_r9_3 | temp_r9_3);
                                if (temp_r6_19 < temp_r5_6) {
                                    if (temp_r6_19 >= var_r29) {
                                        M2C_FIELD(temp_r6_19, u8 *, 0) = (u8) (temp_r0_3 | (M2C_FIELD(temp_r6_19, u8 *, 0) & temp_r9_4));
                                    }
                                    temp_r10_20 = ((u8 *)temp_r6_19) + 0x60;
                                    if (temp_r10_20 < temp_r5_6) {
                                        if (temp_r10_20 >= var_r29) {
                                            M2C_FIELD(temp_r6_19, u8 *, 0x60) = (u8) ((u8) (temp_r0_3 >> 8U) | (M2C_FIELD(temp_r6_19, u8 *, 0x60) & (u8) (temp_r9_4 >> 8U)));
                                        }
                                        temp_r10_21 = temp_r6_19 + 0xC0;
                                        if ((temp_r10_21 < temp_r5_6) && (temp_r10_21 >= var_r29)) {
                                            M2C_FIELD(temp_r6_19, u8 *, 0xC0) = (u8) ((u8) (temp_r0_3 >> 0x10U) | (M2C_FIELD(temp_r6_19, u8 *, 0xC0) & (u8) (temp_r9_4 >> 0x10U)));
                                        }
                                    }
                                }
                            }
                            var_ctr_8 -= 1;
                        } while (var_ctr_8 != 0);
                        var_r3_5 = &sp28;
                        var_r4_3 = temp_r24 - 8;
                        var_ctr_9 = 8;
                        do {
                            temp_cr0_lt_2 = var_r4_3 < 0;
                            temp_r5_7 = var_r4_3;
                            temp_r11_4 = var_r3_5;
                            var_r4_3 += 1;
                            var_r3_5 += 1;
                            if ((temp_cr0_lt_2 == 0) && (temp_r5_7 < 0x60)) {
                                temp_r6_20 = var_r29 + (temp_r5_7 + temp_r7_2);
                                temp_r5_8 = ((u8 *)var_r29) + 0x300;
                                temp_r9_5 = ~((M2C_FIELD(temp_r11_4, u8 *, 0) + (M2C_FIELD(temp_r11_4, u8 *, 8) << 8)) | 0xFFFF0000) << temp_r8_10;
                                temp_r0_4 = ((M2C_FIELD(temp_r11_4, u8 *, 0x10) + (M2C_FIELD(temp_r11_4, u8 *, 0x18) << 8)) << temp_r8_10) & temp_r9_5;
                                temp_r12_12 = ~(temp_r9_5 | temp_r9_5);
                                if (temp_r6_20 < temp_r5_8) {
                                    if (temp_r6_20 >= var_r29) {
                                        M2C_FIELD(temp_r6_20, u8 *, 0) = (u8) (temp_r0_4 | (M2C_FIELD(temp_r6_20, u8 *, 0) & temp_r12_12));
                                    }
                                    temp_r9_6 = temp_r6_20 + 0x60;
                                    if (temp_r9_6 < temp_r5_8) {
                                        if (temp_r9_6 >= var_r29) {
                                            M2C_FIELD(temp_r6_20, u8 *, 0x60) = (u8) ((temp_r0_4 >> 8U) | (M2C_FIELD(temp_r6_20, u8 *, 0x60) & (u8) (temp_r12_12 >> 8U)));
                                        }
                                        temp_r9_7 = temp_r6_20 + 0xC0;
                                        if ((temp_r9_7 < temp_r5_8) && (temp_r9_7 >= var_r29)) {
                                            M2C_FIELD(temp_r6_20, u8 *, 0xC0) = (u8) ((u8) (temp_r0_4 >> 0x10U) | (M2C_FIELD(temp_r6_20, u8 *, 0xC0) & (u8) (temp_r12_12 >> 0x10U)));
                                        }
                                    }
                                }
                            }
                            var_ctr_9 -= 1;
                        } while (var_ctr_9 != 0);
                    }
                }
            }
            var_r30 -= 1;
            var_r31 -= 4;
        } while (var_r30 >= 0);
    }
    memcpy(var_r28, var_r29, 0x300);
    temp_r24_2 = M2C_FIELD(arg0, u8 **, 0x334);
    if (temp_r24_2 != NULL) {
        memcpy(temp_r24_2 + (M2C_FIELD(temp_r24_2, u8 *, 0x605) * 0x300), var_r29, 0x300);
        var_r4_4 = 1;
        M2C_FIELD(temp_r24_2, u8 *, 0x605) = (u8) (M2C_FIELD(temp_r24_2, u8 *, 0x605) ^ 1);
        temp_r3_4 = M2C_FIELD(arg0, u8 **, 0x334);
        if (temp_r3_4 != NULL) {
            M2C_FIELD(temp_r3_4, s32 *, 0x600) = 1;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x606) = (s8) M2C_FIELD(arg0, s32 *, 0x330);
            if (!(M2C_FIELD(arg0, u8 *, 0x32C) & 4)) {
                var_r4_4 = 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x604) = var_r4_4;
        }
    }
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) | 0x40);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x21) < (u8) M2C_FIELD(arg0, u8 *, 0x22)) {
        var_r23 = 0;
    } else {
        var_r23 = ((0x45 - M2C_FIELD(arg0, u8 *, 0x20)) * M2C_FIELD(arg0, s32 *, 0x1C)) - M2C_FIELD(arg0, s32 *, 0x18);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x20) = 3U;
    M2C_FIELD(arg0, u8 *, 0x21) = 0U;
    temp_r3_5 = M2C_FIELD(arg0, u8 **, 0);
    temp_r4_15 = M2C_FIELD(temp_r3_5, u8 *, 0x2F);
    if (!(temp_r4_15 & 8)) {
        M2C_FIELD(temp_r3_5, u8 *, 0x2F) = (u8) (temp_r4_15 | 8);
        PMini_UpdateIRQ(3);
    }
    temp_r3_6 = M2C_FIELD(arg0, u8 **, 0);
    temp_r4_16 = M2C_FIELD(temp_r3_6, u8 *, 0x30);
    if (!(temp_r4_16 & 8)) {
        M2C_FIELD(temp_r3_6, u8 *, 0x30) = (u8) (temp_r4_16 | 8);
        PMini_UpdateIRQ(4);
    }
    return var_r23;
}

void fn_800684D4(void *arg0, void *arg1, s32 arg2) {
    u8 temp_r5;
    s32 temp_r5_2;
    s8 temp_r6_2;
    u8 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8_3;
    s32 var_r5;
    u8 temp_r8;
    u8 temp_r8_2;
    u8 var_r7;
    void *var_r3;

    var_r3 = arg0;
    var_r5 = arg2;
    if ((void *) M2C_FIELD(var_r3, void **, 0) == NULL) {
        M2C_FIELD(arg1, s32 *, 0) = 0x3E80;
        M2C_FIELD(arg1, s32 *, 4) = 0;
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x10) = 2;
    temp_r8 = M2C_FIELD((M2C_FIELD(var_r3, void **, 0)), u8 *, 0x10A);
    temp_r7 = (M2C_FIELD((M2C_FIELD(var_r3, void **, 0)), u8 *, 0x108) & ~temp_r8) | (M2C_FIELD((M2C_FIELD(var_r3, void **, 0)), u8 *, 0x109) & temp_r8);
    if (!(temp_r7 & 1)) {
        M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) - 1);
    }
    if (!(temp_r7 & 3 & 2)) {
        M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) - 1);
    }
    M2C_FIELD(arg1, s32 *, 4) = 1;
    var_r7 = M2C_FIELD(var_r3, u8 *, 0x8C) & M2C_FIELD(var_r3, u8 *, 0x8D);
    if (var_r7 != 0) {
        temp_r8_2 = M2C_FIELD(var_r3, u8 *, 0xB);
        if (!(temp_r8_2 & 0x10)) {
            var_r7 &= ~M2C_FIELD(var_r3, u8 *, 0x8E);
        }
        if (!(temp_r8_2 & 0x20) || !(M2C_FIELD(M2C_FIELD(var_r3, void **, 0), s32 *, 8) & 8)) {
            var_r7 &= M2C_FIELD(var_r3, u8 *, 0x8E);
        }
    }
    if (!(M2C_FIELD(var_r3, u8 *, 0x12) & 0x80)) {
        if (!(var_r7 & 0x20)) {
            M2C_FIELD(arg1, s32 *, 4) = 0;
        } else {
            temp_r5 = M2C_FIELD(var_r3, s32 *, 0x28);
            var_r3 = M2C_FIELD(var_r3, void **, 0x88);
            var_r5 = temp_r5 + 1;
        }
    } else if (!(var_r7 & 0x10)) {
        M2C_FIELD(arg1, s32 *, 4) = 0;
    } else {
        temp_r8_3 = M2C_FIELD(var_r3, s32 *, 0x58) << 8;
        temp_r7_2 = M2C_FIELD(var_r3, s32 *, 0x54);
        temp_r6_2 = M2C_FIELD(var_r3, s32 *, 0x28) << 8;
        temp_r5_2 = 1;
        temp_r5_2 += M2C_FIELD(var_r3, s32 *, 0x24);
        var_r3 = M2C_FIELD(var_r3, void **, 0x84);
        var_r5 = temp_r6_2 + temp_r5_2;
    }
    if ((s32) M2C_FIELD(arg1, s32 *, 4) != 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) ((s32) var_r3 * var_r5);
        M2C_FIELD(arg1, s32 *, 4) = (s32) ((s32) var_r3 * (var_r5 - M2C_ERROR(/* Read from unset register $r0 */)));
    }
}

void fn_80068630(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r7;

    temp_r7 = M2C_FIELD(arg0, u8 *, 2);
    temp_r6 = M2C_FIELD(arg0, u8 *, 0) & ~temp_r7;
    temp_r5 = temp_r6 | (M2C_FIELD(arg0, u8 *, 1) & temp_r7);
    M2C_FIELD(arg0, u8 *, 5) = (u8) ((temp_r5 & 3) | (M2C_FIELD(arg0, u8 *, 5) & ~3));
    fn_80068678((void *)(arg1));
}

void fn_80068678(void *arg0, s32 arg1, s32 arg2) {
    s32 sp8[5];
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    s32 temp_r4;
    u8 var_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp_r4 < 0) {
        M2C_FIELD(arg0, s32 *, 0x9C) = 0x7F000000;
        temp_r12 = M2C_FIELD(arg0, M2C_UNK (**)(u8 *, s32), 0xA4);
        if (temp_r12 != NULL) {
            temp_r12((unsigned char *)(((s32)arg0) + 0x90), M2C_FIELD(arg0, s32 *, 0xA8));
        }
        M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + ((temp_r4 ^ 0x80000000) + 0x01000000));
        return;
    }
    sp8[4] = 0;
    sp8[3] = 0;
    sp8[2] = 0;
    sp8[1] = 0;
    sp8[0] = 0;
    fn_800684D4(arg0, sp8, arg2);
    var_r4 = 0;
    if ((sp8[0] == (s32) M2C_FIELD(arg0, s32 *, 0x90)) && (sp8[1] == (s32) M2C_FIELD(arg0, s32 *, 0x94)) && (sp8[4] == (s32) M2C_FIELD(arg0, s32 *, 0xA0))) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        temp_r12_2 = M2C_FIELD(arg0, M2C_UNK (**)(u8 *, s32), 0xA4);
        if (temp_r12_2 != NULL) {
            temp_r12_2((unsigned char *)(((s32)arg0) + 0x90), M2C_FIELD(arg0, s32 *, 0xA8));
        }
        M2C_FIELD(arg0, s32 *, 0x90) = sp8[0];
        M2C_FIELD(arg0, s32 *, 0x94) = sp8[1];
        M2C_FIELD(arg0, s32 *, 0x98) = sp8[2];
        M2C_FIELD(arg0, s32 *, 0x9C) = sp8[3];
        M2C_FIELD(arg0, s32 *, 0xA0) = sp8[4];
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    }
}

u32 fn_800687A0(s16 *arg0, u32 arg1, s32 arg2) {
    s32 sp8[5];
    f32 var_f9_2;
    f64 temp_f4;
    f64 temp_f4_2;
    f64 temp_f5;
    f64 temp_f7;
    f64 var_f9;
    s16 *var_r4;
    s16 *var_r5;
    s32 var_r6;
    u32 var_ctr;
    u32 var_ctr_2;

    if ((s8) lbl_80350620 == 0) {
        lbl_80350620 = 1;
        lbl_80350618 = 0.0;
    }
    sp8[4] = 0;
    sp8[3] = 0;
    sp8[2] = 0;
    sp8[1] = 0;
    sp8[0] = 0;
    fn_800684D4((void *)(lbl_80350600 + 0x86830), sp8, arg2);
    if ((sp8[0] == 0) || (sp8[4] == 0) || (sp8[1] == 0)) {
        if ((f32) lbl_80350618 != M2C_BITWISE(f32, 0.0)) {
            var_r4 = arg0;
            var_r6 = 0;
            var_ctr = arg1;
            if (arg1 > 0U) {
                while (1) {
                    var_f9 = (f64) (f32) lbl_80350624 * (1.0 - (lbl_80350618 / lbl_80350628));
                    if ((s32) lbl_80350624 < 0) {
                        if ((f32) (3.125000148429535e-05 + lbl_80350618) > (f32) lbl_80350628) {
                            var_r6 += 1;
                            lbl_80350618 = 0.0;
                        } else {
                            goto block_12;
                        }
                    } else {
                        temp_f5 = lbl_80350628 * lbl_80350630;
                        if ((f32) (3.125000148429535e-05 + lbl_80350618) > (f32) temp_f5) {
                            lbl_80350624 = -lbl_80350624;
                            var_f9 = (2.0 * (32000.0 * (temp_f5 - lbl_80350618))) - 1.0;
                        }
block_12:
                        var_r6 += 1;
                        *var_r4 = (s16) (32000.0 * var_f9 * (f64) sp8[4] * 0.5);
                        var_r4 += 2;
                        lbl_80350618 += 3.125000148429535e-05;
                        var_ctr -= 1;
                        if (var_ctr != 0) {
                            continue;
                        }
                    }
                    break;
                }
            }
            memset(((u8 *)arg0) + (var_r6 * 2), 0, (arg1 - var_r6) * 2);
        } else {
            memset(arg0, 0, arg1 * 2);
            lbl_80350624 = 1;
            lbl_80350618 = 0.0;
        }
    } else {
        var_r5 = arg0;
        lbl_80350628 = (f64) sp8[0] / 512000000.0;
        lbl_80350630 = (f64) sp8[1] / (f64) sp8[0];
        var_ctr_2 = arg1;
        if (arg1 > 0U) {
            do {
                var_f9_2 = (f32) lbl_80350624;
                if ((s32) lbl_80350624 < 0) {
                    temp_f4 = 3.125000148429535e-05 + lbl_80350618;
                    if ((f32) temp_f4 > (f32) lbl_80350628) {
                        temp_f7 = lbl_80350628 * lbl_80350630;
                        if ((f32) (temp_f4 - lbl_80350628) > (f32) temp_f7) {
                            var_f9_2 = (f32) ((2.0 * (32000.0 * temp_f7)) - 1.0);
                        } else {
                            lbl_80350624 = -lbl_80350624;
                            var_f9_2 = (f32) -((2.0 * (32000.0 * (lbl_80350628 - lbl_80350618))) - 1.0);
                        }
                        lbl_80350618 -= lbl_80350628;
                    }
                } else {
                    temp_f4_2 = lbl_80350628 * lbl_80350630;
                    if ((f32) (3.125000148429535e-05 + lbl_80350618) > (f32) temp_f4_2) {
                        lbl_80350624 = -lbl_80350624;
                        var_f9_2 = (f32) ((2.0 * (32000.0 * (temp_f4_2 - lbl_80350618))) - 1.0);
                    }
                }
                *var_r5 = (s16) (32000.0 * (f64) var_f9_2 * (f64) sp8[4] * 0.5);
                var_r5 += 2;
                lbl_80350618 += 3.125000148429535e-05;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    return arg1;
}

void fn_80068B20(void) {
    s32 sp1C;
    s32 sp18;
    M2C_UNK (*sp14)();
    s32 sp10;
    s32 spC;
    s32 sp8;
    u8 temp_r31;

    temp_r31 = sndStreamAllocLength(0xA00, 0);
    lbl_80350608 = HeapAllocOrPanic(lbl_80350608);
    memset((void *)(0), (int)(temp_r31), (unsigned long)(0));
    sp8 = 0;
    spC = 0;
    sp10 = 0;
    /* draft: did not compile: sp14 = fn_800687A0; */
    sp18 = 0;
    sp1C = 0;
    lbl_8034E9E0 = sndStreamAllocEx(0xFF, lbl_80350608, 0xA00, 0x7D0F, 0x32, 0x40, 0, 0);
}

void fn_80068BB8(void) {
    sndStreamDeactivate(lbl_8034E9E0);
    sndStreamFree(lbl_8034E9E0);
    lbl_8034E9E0 = -1;
    FreePictureSD(lbl_80350608);
}

void fn_80068BF4(M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r27;
    s32 var_r29;
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r3;
    u8 temp_r4;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r6;
    u8 temp_r7;
    u8 var_r5;
    u8 *temp_r31;
    u8 *temp_r3_2;
    u8 *var_r26;
    u8 *var_r26_2;

    if ((s8) lbl_8035063B == 0) {
        lbl_8035063A = 0;
        lbl_8035063B = 1;
    }
    var_r4 = M2C_FIELD(lbl_8031EA64, s32 *, 0);
    if ((u8) lbl_8035060D == 0) {
        var_r4 = 0;
    }
    var_r5 = 0;
    if (var_r4 & 0x100) {
        var_r5 = 1;
    }
    if (var_r4 & 0x200) {
        var_r5 |= 2;
    }
    if (var_r4 & 0x10) {
        var_r5 |= 4;
    }
    if (var_r4 & 0x10008) {
        var_r5 |= 8;
    }
    if (var_r4 & 0x20004) {
        var_r5 |= 0x10;
    }
    if (var_r4 & 0x40001) {
        var_r5 |= 0x20;
    }
    if (var_r4 & 0x80002) {
        var_r5 |= 0x40;
    }
    if (var_r4 & 0x1000) {
        var_r5 |= 0x80;
    }
    temp_r0 = ~(var_r5 | var_r5);
    temp_r6 = M2C_FIELD(lbl_80350600, u8 *, 0x6C);
    temp_r31 = (unsigned char *)(lbl_80350600 + 0x6C);
    temp_r7 = M2C_FIELD(lbl_80350600, u8 *, 0x6F);
    if ((u8) (temp_r7 & (temp_r6 ^ temp_r0)) != 0) {
        temp_r5 = M2C_FIELD(temp_r31, u8 *, 2);
        temp_r5_2 = M2C_FIELD(temp_r31, u8 *, 2);
        temp_r0_2 = (M2C_FIELD(lbl_80350600, u8 *, 0x6C) & ~temp_r5_2) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5_2);
        M2C_FIELD(lbl_80350600, u8 *, 0x6C) = (u8) ((temp_r6 & ~temp_r7) | (temp_r0 & temp_r7));
        temp_r3 = ((temp_r6 & ~temp_r5) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5)) ^ temp_r0_2;
        if (temp_r3 != 0) {
            if (((u32) M2C_FIELD(temp_r31, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                var_r26 = temp_r31;
                var_r27 = 0;
                var_r28 = 1;
                do {
                    if (temp_r3 & var_r28) {
                        if (((u8) *(temp_r31 + (var_r27 + 6)) != 0) && (var_r28 & (temp_r0_2 ^ M2C_FIELD(temp_r31, u8 *, 4)))) {
                            M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31, u32 *, 0x50));
                        }
                        temp_r12 = M2C_FIELD(var_r26, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12 != NULL) && (var_r28 & (temp_r0_2 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12(temp_r31, M2C_FIELD(var_r26, s32 *, 0x30));
                        }
                    }
                    var_r27 += 1;
                    var_r28 *= 2;
                    var_r26 += 4;
                } while (var_r27 < 8);
            } else {
                var_r26_2 = temp_r31;
                var_r28_2 = 0;
                var_r29 = 1;
                do {
                    if (temp_r3 & var_r29) {
                        temp_r12_2 = M2C_FIELD(var_r26_2, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_2 != NULL) && (var_r29 & (temp_r0_2 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12_2(temp_r31, M2C_FIELD(var_r26_2, s32 *, 0x30));
                        }
                    }
                    var_r28_2 += 1;
                    var_r29 *= 2;
                    var_r26_2 += 4;
                } while (var_r28_2 < 8);
            }
        }
    }
    if (((s8) M2C_FIELD(lbl_8031EA64, u8 *, 0x1A) != 0) || ((s8) M2C_FIELD(lbl_8031EA64, u8 *, 0x1B) != 0)) {
        lbl_80350638 = 1;
    } else if ((u8) lbl_80350638 != 0) {
        lbl_80350638 = 0;
        temp_r3_2 = (unsigned char *)(lbl_80350600 + 0x14);
        temp_r4 = M2C_FIELD(temp_r3_2, u8 *, 0x3C);
        if (!(temp_r4 & 8)) {
            M2C_FIELD(temp_r3_2, u8 *, 0x3C) = (u8) (temp_r4 | 8);
            PMini_UpdateIRQ(temp_r3_2, 0x10);
        }
    }
    if (((u8) M2C_FIELD(lbl_8031EA64, u8 *, 0x1C) != 0) || ((u8) M2C_FIELD(lbl_8031EA64, u8 *, 0x1D) != 0)) {
        lbl_80350639 = 1;
    } else if ((u8) lbl_80350639 != 0) {
        lbl_80350639 = 0;
    }
    temp_r0_3 = M2C_FIELD(lbl_80350600, u8 *, 0x1CC);
    if ((temp_r0_3 != 0xFF) && (temp_r0_3 & 0x10)) {
        if ((u8) lbl_8035063A == 0) {
            lbl_8035063A = 1;
            if (fn_8007C844() != 0) {
                fn_80102F7C(0U);
            }
        }
    } else if ((u8) lbl_8035063A != 0) {
        lbl_8035063A = 0;
        PadRumbleOffN(0U);
    }
}

void ClsPokemonMini(void) {
    lbl_8035063C = 1;
}

s32 fn_80068F78(M2C_UNK arg_sp0) { return 0; } /* draft: stub */

s32 fn_80069508(void) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r30;
    u32 temp_r3_3;
    u32 var_r31;
    u8 temp_r4;
    u8 *temp_r29;
    u8 *temp_r3_4;

    M2C_FIELD(lbl_80350600, M2C_UNK **, 0x86C20) = (long *)(lbl_802C26A0);
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFFBF);
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFFDF);
    M2C_FIELD(lbl_80350600, s32 *, 0x28) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 0x2C) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 0x30) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFBFF);
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFEFF);
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) | 0x200);
    while ((u32) M2C_FIELD(lbl_80350640, u32 *, 0) == 0U) {
        VIWaitForRetrace();
    }
    fn_80038E34(lbl_80350600 + 0x638C, M2C_FIELD(lbl_80350640, s32 *, 4), 0U);
    fn_8006AB80(lbl_80350600);
    var_r31 = 0U;
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFFBF);
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFFDF);
    M2C_FIELD(lbl_80350600, s32 *, 0x28) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 0x2C) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 0x30) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) | 0x400);
    M2C_FIELD(lbl_80350600, s32 *, 0xC) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 8) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 4) = 0;
    M2C_FIELD(lbl_80350600, s32 *, 0x10) = -1;
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFDFF);
    M2C_FIELD(lbl_80350600, s32 *, 0x1C) = (s32) (M2C_FIELD(lbl_80350600, s32 *, 0x1C) & 0xFFFFFEFF);
    temp_r3 = OSGetTick();
    lbl_80350644 = 0;
    var_r30 = temp_r3;
    while ((u8) lbl_8035060C == 0) {
        var_r31 += fn_8006977C((void *)(lbl_80350600));
        if ((u8) lbl_80350644 != 0) {
            temp_r29 = (unsigned char *)(lbl_80350600);
            while (1) {
                temp_r3_2 = M2C_FIELD(temp_r29, s32 *, 0x68);
                switch (temp_r3_2) {                    /* irregular */
                case 0:
                    break;
                default:
                    temp_r3_3 = M2C_FIELD(temp_r29, u32 *, 0x60);
                    memmove(temp_r3_3, temp_r3_3 + 0x14, (temp_r3_2 - 1) * 0x14);
                    /* fallthrough */
                case 1:
                    temp_r0 = M2C_FIELD(temp_r29, s32 *, 0x68) - 1;
                    M2C_FIELD(temp_r29, s32 *, 0x68) = temp_r0;
                    if (temp_r0 <= 0) {
                        M2C_FIELD(temp_r29, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r29, s32 *, 0x1C) & 0xFFFFFFEF);
                    }
                    continue;
                }
                break;
            }
            temp_r3_4 = (unsigned char *)(lbl_80350600 + 0x14);
            temp_r4 = M2C_FIELD(temp_r3_4, u8 *, 0x2E);
            if (!(temp_r4 & 8)) {
                M2C_FIELD(temp_r3_4, u8 *, 0x2E) = (u8) (temp_r4 | 8);
                PMini_UpdateIRQ(temp_r3_4, 2);
            }
            lbl_80350644 = 0;
        }
        if (var_r31 > 0x4E2000U) {
            var_r31 += 0xFFB1E000;
            do {

            } while ((u32) (OSGetTick() - var_r30) < 0x62A84U);
            var_r30 += 0x62A84;
        }
    }
    lbl_8035060C = 0;
    M2C_FIELD(lbl_802C26A0, s8 *, 0x604) = 0;
    M2C_FIELD(lbl_802C26A0, s32 *, 0x600) = 1;
    VIWaitForRetrace();
    PadRumbleOffN(0U);
    return 0;
}

s32 fn_8006977C(void *arg0) {
    int temp_cr0_lt;
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r3;

    temp_r31 = fn_8006A550(((s32)arg0) + 0x86790);
    temp_cr0_lt = temp_r31 < 0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (s8) M2C_FIELD(arg0, u8 *, 0x867D0));
    if (temp_cr0_lt != 0) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 8) + temp_r31;
    M2C_FIELD(arg0, s32 *, 8) = temp_r3;
    if (temp_r3 >= 0x1E848000) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0xE17B8000);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14) + temp_r31;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    if (temp_r0 >= 0x1E848000) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x14) / 512000000));
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) % 512000000);
    }
    fn_8006988C(arg0, temp_r31);
    return temp_r31;
}
