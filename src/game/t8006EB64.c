/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_800704AC(void *);
M2C_UNK PMini_UpdateIRQ(s32);
M2C_UNK fn_80070A98(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_80070984(void *, M2C_UNK, M2C_UNK, u8);
M2C_UNK fn_80070B40(void *, M2C_UNK, M2C_UNK, u8);
M2C_UNK fn_80070BEC(void *, M2C_UNK, M2C_UNK, s32);

void fn_8006EB64(void *arg0, M2C_UNK arg_sp0);
void fn_8006F258(void);
void fn_8006F25C(void);
void fn_8006F260(s32 *arg0, s32 arg1, u8 *arg2);
void fn_8006F364(void *arg0, s32 arg1, u8 arg2);
void fn_8006F508(void *arg0);
void fn_8006F520(void);
void fn_8006F524(void);
void fn_8006F528(void *arg0, u32 arg1, u8 *arg2);
void fn_800700D8(void *arg0, u32 arg1, u8 arg2);

void fn_8006EB64(void *arg0, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    M2C_UNK (*temp_r12_3)(u8 *, s32);
    M2C_UNK (*temp_r12_4)(u8 *, s32);
    M2C_UNK (*temp_r12_5)(u8 *, s32);
    M2C_UNK (*temp_r12_6)(u8 *, s32);
    M2C_UNK (*temp_r12_7)(u8 *, s32);
    M2C_UNK (*temp_r12_8)(u8 *, s32);
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r3_3;
    s32 temp_r4_2;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r26_3;
    s32 var_r26_4;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r29_3;
    s32 var_r29_4;
    s32 var_r29_5;
    s32 var_r29_6;
    s32 var_r29_7;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;
    s32 var_r30_5;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r3_2;
    u8 temp_r3_4;
    u8 temp_r3_6;
    u8 temp_r3_7;
    u8 temp_r4;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_4;
    u8 temp_r5_5;
    u8 temp_r5_6;
    u8 temp_r5_7;
    u8 *temp_r27;
    u8 *temp_r28;
    u8 *temp_r3;
    u8 *temp_r3_5;
    u8 *var_r25;
    u8 *var_r25_2;
    u8 *var_r25_3;
    u8 *var_r25_4;
    u8 *var_r25_5;
    u8 *var_r25_6;
    u8 *var_r25_7;
    u8 *var_r25_8;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0);
    if (temp_r3 != NULL) {
        var_r29 = 0;
        M2C_FIELD(temp_r3, s32 *, 0xA8) = 0;
        temp_r28 = temp_r3 + 0x58;
        M2C_FIELD(temp_r3, s32 *, 0xAC) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x5E) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x68) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x88) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x5F) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x8C) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x60) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x70) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x90) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x61) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x74) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x94) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x62) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x78) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x98) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x63) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x9C) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x64) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x80) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xA0) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x65) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x84) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xA4) = 0;
        M2C_FIELD(temp_r3, u8 *, 0x58) = 0U;
        M2C_FIELD(temp_r3, s8 *, 0x59) = 0;
        M2C_FIELD(temp_r3, u8 *, 0x5A) = 0U;
        M2C_FIELD(temp_r3, s8 *, 0x5B) = 0xFF;
        M2C_FIELD(temp_r3, s8 *, 0x5D) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x5C) = 0;
        M2C_FIELD(temp_r3, u8 *, 0x58) = 0xFFU;
        temp_r5 = M2C_FIELD(temp_r3, u8 *, 0x5A);
        temp_r0 = M2C_FIELD(temp_r28, u8 *, 1) & temp_r5;
        M2C_FIELD(temp_r28, u8 *, 1) = 0xFFU;
        temp_r5_2 = M2C_FIELD(temp_r28, u8 *, 2);
        temp_r0_2 = (M2C_FIELD(temp_r3, u8 *, 0x58) & ~temp_r5_2) | (M2C_FIELD(temp_r28, u8 *, 1) & temp_r5_2);
        temp_r3_2 = (u8) ((M2C_FIELD(temp_r3, u8 *, 0x58) & ~temp_r5) | temp_r0) ^ temp_r0_2;
        if (temp_r3_2 != 0) {
            if (((u8 *) M2C_FIELD(temp_r28, u8 **, 0x50) != NULL) && (((M2C_UNK (*)(u8 *)) M2C_FIELD(temp_r28, M2C_UNK (**)(u8 *), 0x54)) != NULL)) {
                var_r25 = temp_r28;
                var_r26 = 1;
                do {
                    if (temp_r3_2 & var_r26) {
                        if (((u8) *(temp_r28 + (var_r29 + 6)) != 0) && (var_r26 & (temp_r0_2 ^ M2C_FIELD(temp_r28, u8 *, 4)))) {
                            M2C_FIELD(temp_r28, M2C_UNK (**)(u8 *), 0x54)(M2C_FIELD(temp_r28, u8 **, 0x50));
                        }
                        temp_r12 = M2C_FIELD(var_r25, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12 != NULL) && (var_r26 & (temp_r0_2 ^ M2C_FIELD(temp_r28, u8 *, 5)))) {
                            temp_r12(temp_r28, M2C_FIELD(var_r25, s32 *, 0x30));
                        }
                    }
                    var_r29 += 1;
                    var_r26 *= 2;
                    var_r25 += 4;
                } while (var_r29 < 8);
            } else {
                var_r25_2 = temp_r28;
                var_r29_2 = 0;
                var_r30 = 1;
                do {
                    if (temp_r3_2 & var_r30) {
                        temp_r12_2 = M2C_FIELD(var_r25_2, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_2 != NULL) && (var_r30 & (temp_r0_2 ^ M2C_FIELD(temp_r28, u8 *, 5)))) {
                            temp_r12_2(temp_r28, M2C_FIELD(var_r25_2, s32 *, 0x30));
                        }
                    }
                    var_r29_2 += 1;
                    var_r30 *= 2;
                    var_r25_2 += 4;
                } while (var_r29_2 < 8);
            }
        }
        var_r29_3 = 0;
        M2C_FIELD(temp_r28, s8 *, 3) = 0xFF;
        temp_r4 = M2C_FIELD(temp_r28, u8 *, 2);
        temp_r3_3 = M2C_FIELD(temp_r3, u8 *, 0x58) & ~temp_r4;
        M2C_FIELD(temp_r28, u8 *, 2) = 0U;
        temp_r5_3 = M2C_FIELD(temp_r28, u8 *, 2);
        temp_r0_3 = (M2C_FIELD(temp_r3, u8 *, 0x58) & ~temp_r5_3) | (M2C_FIELD(temp_r28, u8 *, 1) & temp_r5_3);
        temp_r3_4 = (u8) (temp_r3_3 | (M2C_FIELD(temp_r28, u8 *, 1) & temp_r4)) ^ temp_r0_3;
        if (temp_r3_4 != 0) {
            if (((u8 *) M2C_FIELD(temp_r28, u8 **, 0x50) != NULL) && (((M2C_UNK (*)(u8 *)) M2C_FIELD(temp_r28, M2C_UNK (**)(u8 *), 0x54)) != NULL)) {
                var_r25_3 = temp_r28;
                var_r26_2 = 1;
                do {
                    if (temp_r3_4 & var_r26_2) {
                        if (((u8) *(temp_r28 + (var_r29_3 + 6)) != 0) && (var_r26_2 & (temp_r0_3 ^ M2C_FIELD(temp_r28, u8 *, 4)))) {
                            M2C_FIELD(temp_r28, M2C_UNK (**)(u8 *), 0x54)(M2C_FIELD(temp_r28, u8 **, 0x50));
                        }
                        temp_r12_3 = M2C_FIELD(var_r25_3, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_3 != NULL) && (var_r26_2 & (temp_r0_3 ^ M2C_FIELD(temp_r28, u8 *, 5)))) {
                            temp_r12_3(temp_r28, M2C_FIELD(var_r25_3, s32 *, 0x30));
                        }
                    }
                    var_r29_3 += 1;
                    var_r26_2 *= 2;
                    var_r25_3 += 4;
                } while (var_r29_3 < 8);
            } else {
                var_r25_4 = temp_r28;
                var_r29_4 = 0;
                var_r30_2 = 1;
                do {
                    if (temp_r3_4 & var_r30_2) {
                        temp_r12_4 = M2C_FIELD(var_r25_4, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_4 != NULL) && (var_r30_2 & (temp_r0_3 ^ M2C_FIELD(temp_r28, u8 *, 5)))) {
                            temp_r12_4(temp_r28, M2C_FIELD(var_r25_4, s32 *, 0x30));
                        }
                    }
                    var_r29_4 += 1;
                    var_r30_2 *= 2;
                    var_r25_4 += 4;
                } while (var_r29_4 < 8);
            }
        }
        M2C_FIELD(temp_r28, u8 **, 0x50) = (u8 *) M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r28, M2C_UNK (**)(u8 *), 0x54) = (long (*)(unsigned char *))(fn_800704AC);
        M2C_FIELD(temp_r28, s8 *, 6) = 0x1C;
        var_r29_5 = 0;
        M2C_FIELD(temp_r28, s8 *, 7) = 0x1B;
        M2C_FIELD(temp_r28, s8 *, 8) = 0x1A;
        M2C_FIELD(temp_r28, s8 *, 9) = 0x19;
        M2C_FIELD(temp_r28, s8 *, 0xA) = 0x18;
        M2C_FIELD(temp_r28, s8 *, 0xB) = 0x17;
        M2C_FIELD(temp_r28, s8 *, 0xC) = 0x16;
        M2C_FIELD(temp_r28, s8 *, 0xD) = 0x15;
        temp_r3_5 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r3_5, s32 *, 0x100) = 0;
        temp_r27 = temp_r3_5 + 0xB0;
        M2C_FIELD(temp_r3_5, s32 *, 0x104) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xB6) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xC0) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xE0) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xB7) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xC4) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xE4) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xB8) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xC8) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xE8) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xB9) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xCC) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xEC) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xBA) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xD0) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xF0) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xBB) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xD4) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xF4) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xBC) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xD8) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xF8) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xBD) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xDC) = 0;
        M2C_FIELD(temp_r3_5, s32 *, 0xFC) = 0;
        M2C_FIELD(temp_r3_5, u8 *, 0xB0) = 0U;
        M2C_FIELD(temp_r3_5, s8 *, 0xB1) = 0;
        M2C_FIELD(temp_r3_5, u8 *, 0xB2) = 0U;
        M2C_FIELD(temp_r3_5, s8 *, 0xB3) = 0xFF;
        M2C_FIELD(temp_r3_5, s8 *, 0xB5) = 0;
        M2C_FIELD(temp_r3_5, s8 *, 0xB4) = 0;
        M2C_FIELD(temp_r3_5, u8 *, 0xB0) = 3U;
        temp_r5_4 = M2C_FIELD(temp_r3_5, u8 *, 0xB2);
        temp_r0_4 = M2C_FIELD(temp_r27, u8 *, 1) & temp_r5_4;
        M2C_FIELD(temp_r27, u8 *, 1) = 3U;
        temp_r5_5 = M2C_FIELD(temp_r27, u8 *, 2);
        temp_r0_5 = (M2C_FIELD(temp_r3_5, u8 *, 0xB0) & ~temp_r5_5) | (M2C_FIELD(temp_r27, u8 *, 1) & temp_r5_5);
        temp_r3_6 = (u8) ((M2C_FIELD(temp_r3_5, u8 *, 0xB0) & ~temp_r5_4) | temp_r0_4) ^ temp_r0_5;
        if (temp_r3_6 != 0) {
            if (((u8 *) M2C_FIELD(temp_r27, u8 **, 0x50) != NULL) && (((M2C_UNK (*)(u8 *)) M2C_FIELD(temp_r27, M2C_UNK (**)(u8 *), 0x54)) != NULL)) {
                var_r25_5 = temp_r27;
                var_r26_3 = 1;
                do {
                    if (temp_r3_6 & var_r26_3) {
                        if (((u8) *(temp_r27 + (var_r29_5 + 6)) != 0) && (var_r26_3 & (temp_r0_5 ^ M2C_FIELD(temp_r27, u8 *, 4)))) {
                            M2C_FIELD(temp_r27, M2C_UNK (**)(u8 *), 0x54)(M2C_FIELD(temp_r27, u8 **, 0x50));
                        }
                        temp_r12_5 = M2C_FIELD(var_r25_5, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_5 != NULL) && (var_r26_3 & (temp_r0_5 ^ M2C_FIELD(temp_r27, u8 *, 5)))) {
                            temp_r12_5(temp_r27, M2C_FIELD(var_r25_5, s32 *, 0x30));
                        }
                    }
                    var_r29_5 += 1;
                    var_r26_3 *= 2;
                    var_r25_5 += 4;
                } while (var_r29_5 < 8);
            } else {
                var_r25_6 = temp_r27;
                var_r29_6 = 0;
                var_r30_3 = 1;
                do {
                    if (temp_r3_6 & var_r30_3) {
                        temp_r12_6 = M2C_FIELD(var_r25_6, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_6 != NULL) && (var_r30_3 & (temp_r0_5 ^ M2C_FIELD(temp_r27, u8 *, 5)))) {
                            temp_r12_6(temp_r27, M2C_FIELD(var_r25_6, s32 *, 0x30));
                        }
                    }
                    var_r29_6 += 1;
                    var_r30_3 *= 2;
                    var_r25_6 += 4;
                } while (var_r29_6 < 8);
            }
        }
        M2C_FIELD(temp_r27, s8 *, 3) = 3;
        temp_r5_6 = M2C_FIELD(temp_r27, u8 *, 2);
        temp_r4_2 = M2C_FIELD(temp_r3_5, u8 *, 0xB0) & ~temp_r5_6;
        M2C_FIELD(temp_r27, u8 *, 2) = 0xFCU;
        temp_r5_7 = M2C_FIELD(temp_r27, u8 *, 2);
        temp_r0_6 = (M2C_FIELD(temp_r3_5, u8 *, 0xB0) & ~temp_r5_7) | (M2C_FIELD(temp_r27, u8 *, 1) & temp_r5_7);
        temp_r3_7 = (u8) (temp_r4_2 | (M2C_FIELD(temp_r27, u8 *, 1) & temp_r5_6)) ^ temp_r0_6;
        if (temp_r3_7 != 0) {
            if (((u8 *) M2C_FIELD(temp_r27, u8 **, 0x50) != NULL) && (((M2C_UNK (*)(u8 *)) M2C_FIELD(temp_r27, M2C_UNK (**)(u8 *), 0x54)) != NULL)) {
                var_r25_7 = temp_r27;
                var_r30_4 = 0;
                var_r26_4 = 1;
                do {
                    if (temp_r3_7 & var_r26_4) {
                        if (((u8) *(temp_r27 + (var_r30_4 + 6)) != 0) && (var_r26_4 & (temp_r0_6 ^ M2C_FIELD(temp_r27, u8 *, 4)))) {
                            M2C_FIELD(temp_r27, M2C_UNK (**)(u8 *), 0x54)(M2C_FIELD(temp_r27, u8 **, 0x50));
                        }
                        temp_r12_7 = M2C_FIELD(var_r25_7, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_7 != NULL) && (var_r26_4 & (temp_r0_6 ^ M2C_FIELD(temp_r27, u8 *, 5)))) {
                            temp_r12_7(temp_r27, M2C_FIELD(var_r25_7, s32 *, 0x30));
                        }
                    }
                    var_r30_4 += 1;
                    var_r26_4 *= 2;
                    var_r25_7 += 4;
                } while (var_r30_4 < 8);
            } else {
                var_r25_8 = temp_r27;
                var_r29_7 = 0;
                var_r30_5 = 1;
                do {
                    if (temp_r3_7 & var_r30_5) {
                        temp_r12_8 = M2C_FIELD(var_r25_8, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_8 != NULL) && (var_r30_5 & (temp_r0_6 ^ M2C_FIELD(temp_r27, u8 *, 5)))) {
                            temp_r12_8(temp_r27, M2C_FIELD(var_r25_8, s32 *, 0x30));
                        }
                    }
                    var_r29_7 += 1;
                    var_r30_5 *= 2;
                    var_r25_8 += 4;
                } while (var_r29_7 < 8);
            }
        }
        M2C_FIELD(temp_r27, u8 **, 0x50) = (u8 *) M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(temp_r27, M2C_UNK (**)(u8 *), 0x54) = (long (*)(unsigned char *))(fn_800704AC);
        M2C_FIELD(temp_r27, s8 *, 6) = 0x14;
        M2C_FIELD(temp_r27, s8 *, 7) = 0x13;
    }
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
}

void fn_8006F258(void) {

}

void fn_8006F25C(void) {

}

void fn_8006F260(s32 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    s32 var_r0;
    u32 temp_r0_2;
    u32 temp_r10;
    u8 temp_r6;
    u32 temp_r7;
    u8 var_r6;
    u8 var_r9;
    void *var_r9_2;

    var_r9 = 0;
    temp_r10 = arg1 & 1;
    temp_r7 = temp_r10 == 0;
    temp_r0 = (u8) (temp_r10 == 0) == 0;
    if ((temp_r0 >= 0) && (temp_r0 < 8)) {
        var_r9 = 1;
    }
    if (var_r9 != 0) {
        /* draft: did not compile: var_r9_2 = *arg0 + (((temp_r7 == 0) * 0x58) + 0x58); */
    } else {
        var_r9_2 = NULL;
    }
    var_r6 = 3;
    var_r6 = temp_r7 == 0 ? var_r6 : 0xFF;
    temp_r0_2 = (u32) (arg1 - 0x50) >> 1U;
    switch ((s32) temp_r0_2) {                      /* irregular */
    case 0:    default:
        *arg2 |= M2C_FIELD(var_r9_2, u8 *, 4) & var_r6;
        return;
    case 1:
        temp_r6 = M2C_FIELD(var_r9_2, u8 *, 2);
        *arg2 |= var_r6 & (u8) ((M2C_FIELD(var_r9_2, u8 *, 0) & ~temp_r6) | (M2C_FIELD(var_r9_2, u8 *, 1) & temp_r6));
        return;
    case 2:
        var_r0 = 0x77;
        var_r0 = temp_r10 == 0 ? var_r0 : 7;
        *arg2 |= M2C_FIELD((arg0 + temp_r10), u8 *, 8) & var_r0;
        return;
    }
}

void fn_8006F364(void *arg0, s32 arg1, u8 arg2) {
    s32 temp_r0;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r29;
    s32 var_r29_2;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r3_5;
    u8 temp_r3_6;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;

    temp_r0 = arg1 - 0x50;
    switch (temp_r0) {                              /* irregular */
    default:
        temp_r3 = M2C_FIELD(arg0, u8 **, 0);
        var_r28 = 0x15;
        var_r29 = 0x80;
        temp_r0_2 = M2C_FIELD(temp_r3, u8 *, 0x5C);
        temp_r4 = arg2 ^ temp_r0_2;
        M2C_FIELD(temp_r3, u8 *, 0x5C) = (u8) (temp_r0_2 ^ temp_r4);
loop_12:
        if (var_r29 != 0) {
            if (temp_r4 & var_r29) {
                temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
                temp_r5 = var_r28 + 0x2C;
                temp_r4_2 = *(temp_r3_2 + temp_r5);
                if (!(temp_r4_2 & 8)) {
                    *(temp_r3_2 + temp_r5) = temp_r4_2 | 8;
                    PMini_UpdateIRQ(var_r28);
                }
            }
            var_r29 = var_r29 >> 1;
            var_r28 += 1;
            goto loop_12;
        }
        return;
    case 1:
        temp_r3_3 = M2C_FIELD(arg0, u8 **, 0);
        var_r29_2 = 0x13;
        var_r28_2 = 2;
        temp_r0_3 = M2C_FIELD(temp_r3_3, u8 *, 0xB4);
        temp_r4_3 = (arg2 & 3) ^ temp_r0_3;
        M2C_FIELD(temp_r3_3, u8 *, 0xB4) = (u8) (temp_r0_3 ^ temp_r4_3);
loop_19:
        if (var_r28_2 != 0) {
            if (temp_r4_3 & var_r28_2) {
                temp_r3_4 = M2C_FIELD(arg0, u8 **, 0);
                temp_r5_2 = var_r29_2 + 0x2C;
                temp_r4_4 = *(temp_r3_4 + temp_r5_2);
                if (!(temp_r4_4 & 8)) {
                    *(temp_r3_4 + temp_r5_2) = temp_r4_4 | 8;
                    PMini_UpdateIRQ(var_r29_2);
                }
            }
            var_r28_2 = var_r28_2 >> 1;
            var_r29_2 += 1;
            goto loop_19;
        }
        return;
    case 4:
        temp_r3_5 = M2C_FIELD(arg0, u8 *, 8);
        temp_r4_5 = (u8) (arg2 & 0x77) ^ temp_r3_5;
        M2C_FIELD(arg0, u8 *, 8) = (u8) (temp_r3_5 ^ temp_r4_5);
        if (temp_r4_5 & 7) {
            fn_80070A98(M2C_FIELD(arg0, u8 **, 0), 0x15, 0x1C, -1);
            return;
        }
        return;
    case 5:
        temp_r3_6 = M2C_FIELD(arg0, u8 *, 9);
        temp_r4_6 = (arg2 & 7) ^ temp_r3_6;
        M2C_FIELD(arg0, u8 *, 9) = (u8) (temp_r3_6 ^ temp_r4_6);
        if (temp_r4_6 & 7) {
            fn_80070A98(M2C_FIELD(arg0, u8 **, 0), 0x13, 0x14, -1);
        }
        break;
    }
}

void fn_8006F508(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void fn_8006F520(void) {

}

void fn_8006F524(void) {

}

void fn_8006F528(void *arg0, u32 arg1, u8 *arg2) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 temp_r6_8;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r7_5;
    s32 temp_r7_6;
    s32 var_r6_2;
    s32 var_r6_4;
    s32 var_r6_6;
    s32 var_r6_8;
    s32 var_r7_2;
    s32 var_r7_4;
    s32 var_r7_6;
    s32 var_r7_8;
    u32 temp_r0_10;
    u32 temp_r0_12;
    u32 temp_r0_14;
    u32 temp_r0_16;
    u32 temp_r0_18;
    u32 temp_r0_20;
    u32 temp_r0_22;
    u32 temp_r0_24;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 temp_r0_8;
    u32 temp_r4;
    u32 temp_r4_15;
    u32 temp_r4_2;
    u32 var_ctr;
    u32 var_ctr_10;
    u32 var_ctr_11;
    u32 var_ctr_12;
    u32 var_ctr_13;
    u32 var_ctr_14;
    u32 var_ctr_15;
    u32 var_ctr_16;
    u32 var_ctr_17;
    u32 var_ctr_18;
    u32 var_ctr_19;
    u32 var_ctr_20;
    u32 var_ctr_21;
    u32 var_ctr_22;
    u32 var_ctr_23;
    u32 var_ctr_24;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_4;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_ctr_7;
    u32 var_ctr_8;
    u32 var_ctr_9;
    u32 var_r3;
    u32 var_r3_10;
    u32 var_r3_11;
    u32 var_r3_12;
    u32 var_r3_2;
    u32 var_r3_3;
    u32 var_r3_4;
    u32 var_r3_5;
    u32 var_r3_6;
    u32 var_r3_7;
    u32 var_r3_8;
    u32 var_r3_9;
    u8 *var_r7;
    u8 *var_r7_3;
    u8 *var_r7_5;
    u8 *var_r7_7;
    u8 *var_r8;
    u8 *var_r8_2;
    u8 *var_r8_3;
    u8 *var_r8_4;
    u8 *var_r8_5;
    u8 *var_r8_6;
    u8 *var_r8_7;
    u8 *var_r8_8;
    u8 temp_r4_10;
    u8 temp_r4_11;
    u8 temp_r4_12;
    u8 temp_r4_13;
    u8 temp_r4_14;
    u8 temp_r4_16;
    u8 temp_r4_17;
    u8 temp_r4_18;
    u8 temp_r4_19;
    u8 temp_r4_20;
    u8 temp_r4_21;
    u8 temp_r4_22;
    u8 temp_r4_23;
    u8 temp_r4_24;
    u8 temp_r4_25;
    u8 temp_r4_26;
    u8 temp_r4_27;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r4_5;
    u8 temp_r4_6;
    u8 temp_r4_7;
    u8 temp_r4_8;
    u8 temp_r4_9;
    u8 var_r6;
    u8 var_r6_3;
    u8 var_r6_5;
    u8 var_r6_7;
    u8 *temp_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_13;
    u8 *temp_r0_15;
    u8 *temp_r0_17;
    u8 *temp_r0_19;
    u8 *temp_r0_21;
    u8 *temp_r0_23;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r9;
    u8 *temp_r9_2;
    u8 *temp_r9_3;
    u8 *temp_r9_4;

    switch (arg1) {                                 /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        *arg2 |= M2C_FIELD(arg0, u8 *, 8) & 0xFFFFFFFE;
        return;
    case 1:                                         /* switch 1 */
        *arg2 |= M2C_FIELD(arg0, u8 *, 9);
        return;
    case 2:                                         /* switch 1 */
        *arg2 = M2C_FIELD(arg0, u8 *, 0xA) & 0x6F;
        return;
    default:                                        /* switch 1 */
        temp_r4 = arg1 - 0x20;
        switch (temp_r4) {                          /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            temp_r7 = M2C_FIELD(arg0, u8 **, 0);
            *arg2 = (M2C_FIELD(temp_r7, u8 *, 0x36) & 7) + (((M2C_FIELD(temp_r7, u8 *, 0x34) * 4) & 0x1C) + ((M2C_FIELD(temp_r7, u8 *, 0x32) * 0x10) & 0x70) + ((M2C_FIELD(temp_r7, u8 *, 0x2F) << 6) & 0x1C0));
            return;
        case 1:                                     /* switch 2 */
            temp_r7_2 = M2C_FIELD(arg0, u8 **, 0);
            *arg2 = (M2C_FIELD(temp_r7_2, u8 *, 0x49) & 7) + (((M2C_FIELD(temp_r7_2, u8 *, 0x48) * 4) & 0x1C) + ((M2C_FIELD(temp_r7_2, u8 *, 0x40) * 0x10) & 0x70) + ((M2C_FIELD(temp_r7_2, u8 *, 0x3A) << 6) & 0x1C0));
            return;
        case 2:                                     /* switch 2 */
            *arg2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 0x3E) & 7;
            return;
        default:                                    /* switch 2 */
            temp_r4_2 = temp_r4 - 3;
            switch (temp_r4_2) {                    /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                temp_r3 = M2C_FIELD(arg0, u8 **, 0);
                var_r6 = 0;
                var_r7 = temp_r3 + 0x2F;
                temp_r0 = temp_r3 + 0x37;
                var_r3 = temp_r0 - var_r7;
                if (var_r7 < temp_r0) {
                    temp_r0_2 = var_r3 >> 3U;
                    var_ctr = temp_r0_2;
                    if (temp_r0_2 != 0) {
                        do {
                            temp_r4_3 = M2C_FIELD(var_r7, u8 *, 7);
                            temp_r6 = (((((((((((((var_r6 * 2) + (((u8) M2C_FIELD(var_r7, u8 *, 0) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7, u8 *, 1) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7, u8 *, 2) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7, u8 *, 3) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7, u8 *, 4) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7, u8 *, 5) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7, u8 *, 6) >> 4U) & 1);
                            var_r7 += 8;
                            var_r6 = (temp_r6 * 2) + ((temp_r4_3 >> 4U) & 1);
                            var_ctr -= 1;
                        } while (var_ctr != 0);
                        var_r3 &= 7;
                        if (var_r3 != 0) {
                            goto block_28;
                        }
                    } else {
block_28:
                        var_ctr_2 = var_r3;
                        do {
                            temp_r4_4 = *var_r7;
                            var_r7 += 1;
                            var_r6 = (var_r6 * 2) + ((temp_r4_4 >> 4U) & 1);
                            var_ctr_2 -= 1;
                        } while (var_ctr_2 != 0);
                    }
                }
                *arg2 = var_r6;
                return;
            case 1:                                 /* switch 3 */
                temp_r9 = M2C_FIELD(arg0, u8 **, 0);
                var_r7_2 = 0;
                var_r8 = temp_r9 + 0x37;
                temp_r0_3 = temp_r9 + 0x3B;
                var_r3_2 = temp_r0_3 - var_r8;
                if (var_r8 < temp_r0_3) {
                    temp_r0_4 = var_r3_2 >> 3U;
                    var_ctr_3 = temp_r0_4;
                    if (temp_r0_4 != 0) {
                        do {
                            temp_r4_5 = M2C_FIELD(var_r8, u8 *, 7);
                            temp_r7_3 = (((((((((((((var_r7_2 * 2) + (((u8) M2C_FIELD(var_r8, u8 *, 0) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8, u8 *, 1) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8, u8 *, 2) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8, u8 *, 3) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8, u8 *, 4) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8, u8 *, 5) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8, u8 *, 6) >> 4U) & 1);
                            var_r8 += 8;
                            var_r7_2 = (temp_r7_3 * 2) + ((temp_r4_5 >> 4U) & 1);
                            var_ctr_3 -= 1;
                        } while (var_ctr_3 != 0);
                        var_r3_2 &= 7;
                        if (var_r3_2 != 0) {
                            goto block_35;
                        }
                    } else {
block_35:
                        var_ctr_4 = var_r3_2;
                        do {
                            temp_r4_6 = *var_r8;
                            var_r8 += 1;
                            var_r7_2 = (var_r7_2 * 2) + ((temp_r4_6 >> 4U) & 1);
                            var_ctr_4 -= 1;
                        } while (var_ctr_4 != 0);
                    }
                }
                var_r8_2 = temp_r9 + 0x3F;
                temp_r0_5 = temp_r9 + 0x41;
                var_r6_2 = 0;
                var_r3_3 = temp_r0_5 - var_r8_2;
                if (var_r8_2 < temp_r0_5) {
                    temp_r0_6 = var_r3_3 >> 3U;
                    var_ctr_5 = temp_r0_6;
                    if (temp_r0_6 != 0) {
                        do {
                            temp_r4_7 = M2C_FIELD(var_r8_2, u8 *, 7);
                            temp_r6_2 = (((((((((((((var_r6_2 * 2) + (((u8) M2C_FIELD(var_r8_2, u8 *, 0) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_2, u8 *, 1) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_2, u8 *, 2) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_2, u8 *, 3) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_2, u8 *, 4) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_2, u8 *, 5) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_2, u8 *, 6) >> 4U) & 1);
                            var_r8_2 += 8;
                            var_r6_2 = (temp_r6_2 * 2) + ((temp_r4_7 >> 4U) & 1);
                            var_ctr_5 -= 1;
                        } while (var_ctr_5 != 0);
                        var_r3_3 &= 7;
                        if (var_r3_3 != 0) {
                            goto block_41;
                        }
                    } else {
block_41:
                        var_ctr_6 = var_r3_3;
                        do {
                            temp_r4_8 = *var_r8_2;
                            var_r8_2 += 1;
                            var_r6_2 = (var_r6_2 * 2) + ((temp_r4_8 >> 4U) & 1);
                            var_ctr_6 -= 1;
                        } while (var_ctr_6 != 0);
                    }
                }
                *arg2 = (var_r7_2 * 4) + var_r6_2;
                return;
            case 2:                                 /* switch 3 */
                temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
                var_r6_3 = 0;
                var_r7_3 = temp_r3_2 + 0x41;
                temp_r0_7 = temp_r3_2 + 0x49;
                var_r3_4 = temp_r0_7 - var_r7_3;
                if (var_r7_3 < temp_r0_7) {
                    temp_r0_8 = var_r3_4 >> 3U;
                    var_ctr_7 = temp_r0_8;
                    if (temp_r0_8 != 0) {
                        do {
                            temp_r4_9 = M2C_FIELD(var_r7_3, u8 *, 7);
                            temp_r6_3 = (((((((((((((var_r6_3 * 2) + (((u8) M2C_FIELD(var_r7_3, u8 *, 0) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_3, u8 *, 1) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_3, u8 *, 2) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_3, u8 *, 3) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_3, u8 *, 4) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_3, u8 *, 5) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_3, u8 *, 6) >> 4U) & 1);
                            var_r7_3 += 8;
                            var_r6_3 = (temp_r6_3 * 2) + ((temp_r4_9 >> 4U) & 1);
                            var_ctr_7 -= 1;
                        } while (var_ctr_7 != 0);
                        var_r3_4 &= 7;
                        if (var_r3_4 != 0) {
                            goto block_48;
                        }
                    } else {
block_48:
                        var_ctr_8 = var_r3_4;
                        do {
                            temp_r4_10 = *var_r7_3;
                            var_r7_3 += 1;
                            var_r6_3 = (var_r6_3 * 2) + ((temp_r4_10 >> 4U) & 1);
                            var_ctr_8 -= 1;
                        } while (var_ctr_8 != 0);
                    }
                }
                *arg2 = var_r6_3;
                return;
            case 3:                                 /* switch 3 */
                temp_r9_2 = M2C_FIELD(arg0, u8 **, 0);
                var_r7_4 = 0;
                var_r8_3 = temp_r9_2 + 0x3B;
                temp_r0_9 = temp_r9_2 + 0x3F;
                var_r3_5 = temp_r0_9 - var_r8_3;
                if (var_r8_3 < temp_r0_9) {
                    temp_r0_10 = var_r3_5 >> 3U;
                    var_ctr_9 = temp_r0_10;
                    if (temp_r0_10 != 0) {
                        do {
                            temp_r4_11 = M2C_FIELD(var_r8_3, u8 *, 7);
                            temp_r7_4 = (((((((((((((var_r7_4 * 2) + (((u8) M2C_FIELD(var_r8_3, u8 *, 0) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_3, u8 *, 1) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_3, u8 *, 2) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_3, u8 *, 3) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_3, u8 *, 4) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_3, u8 *, 5) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_3, u8 *, 6) >> 4U) & 1);
                            var_r8_3 += 8;
                            var_r7_4 = (temp_r7_4 * 2) + ((temp_r4_11 >> 4U) & 1);
                            var_ctr_9 -= 1;
                        } while (var_ctr_9 != 0);
                        var_r3_5 &= 7;
                        if (var_r3_5 != 0) {
                            goto block_55;
                        }
                    } else {
block_55:
                        var_ctr_10 = var_r3_5;
                        do {
                            temp_r4_12 = *var_r8_3;
                            var_r8_3 += 1;
                            var_r7_4 = (var_r7_4 * 2) + ((temp_r4_12 >> 4U) & 1);
                            var_ctr_10 -= 1;
                        } while (var_ctr_10 != 0);
                    }
                }
                var_r8_4 = temp_r9_2 + 0x49;
                temp_r0_11 = temp_r9_2 + 0x4C;
                var_r6_4 = 0;
                var_r3_6 = temp_r0_11 - var_r8_4;
                if (var_r8_4 < temp_r0_11) {
                    temp_r0_12 = var_r3_6 >> 3U;
                    var_ctr_11 = temp_r0_12;
                    if (temp_r0_12 != 0) {
                        do {
                            temp_r4_13 = M2C_FIELD(var_r8_4, u8 *, 7);
                            temp_r6_4 = (((((((((((((var_r6_4 * 2) + (((u8) M2C_FIELD(var_r8_4, u8 *, 0) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_4, u8 *, 1) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_4, u8 *, 2) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_4, u8 *, 3) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_4, u8 *, 4) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_4, u8 *, 5) >> 4U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_4, u8 *, 6) >> 4U) & 1);
                            var_r8_4 += 8;
                            var_r6_4 = (temp_r6_4 * 2) + ((temp_r4_13 >> 4U) & 1);
                            var_ctr_11 -= 1;
                        } while (var_ctr_11 != 0);
                        var_r3_6 &= 7;
                        if (var_r3_6 != 0) {
                            goto block_61;
                        }
                    } else {
block_61:
                        var_ctr_12 = var_r3_6;
                        do {
                            temp_r4_14 = *var_r8_4;
                            var_r8_4 += 1;
                            var_r6_4 = (var_r6_4 * 2) + ((temp_r4_14 >> 4U) & 1);
                            var_ctr_12 -= 1;
                        } while (var_ctr_12 != 0);
                    }
                }
                *arg2 = (var_r7_4 * 0x10) + var_r6_4;
                return;
            default:                                /* switch 3 */
                temp_r4_15 = temp_r4_2 - 4;
                switch (temp_r4_15) {               /* switch 4; irregular */
                case 0:                             /* switch 4 */
                    temp_r3_3 = M2C_FIELD(arg0, u8 **, 0);
                    var_r6_5 = 0;
                    var_r7_5 = temp_r3_3 + 0x2F;
                    temp_r0_13 = temp_r3_3 + 0x37;
                    var_r3_7 = temp_r0_13 - var_r7_5;
                    if (var_r7_5 < temp_r0_13) {
                        temp_r0_14 = var_r3_7 >> 3U;
                        var_ctr_13 = temp_r0_14;
                        if (temp_r0_14 != 0) {
                            do {
                                temp_r4_16 = M2C_FIELD(var_r7_5, u8 *, 7);
                                temp_r6_5 = (((((((((((((var_r6_5 * 2) + (((u8) M2C_FIELD(var_r7_5, u8 *, 0) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_5, u8 *, 1) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_5, u8 *, 2) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_5, u8 *, 3) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_5, u8 *, 4) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_5, u8 *, 5) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_5, u8 *, 6) >> 3U) & 1);
                                var_r7_5 += 8;
                                var_r6_5 = (temp_r6_5 * 2) + ((temp_r4_16 >> 3U) & 1);
                                var_ctr_13 -= 1;
                            } while (var_ctr_13 != 0);
                            var_r3_7 &= 7;
                            if (var_r3_7 != 0) {
                                goto block_76;
                            }
                        } else {
block_76:
                            var_ctr_14 = var_r3_7;
                            do {
                                temp_r4_17 = *var_r7_5;
                                var_r7_5 += 1;
                                var_r6_5 = (var_r6_5 * 2) + ((temp_r4_17 >> 3U) & 1);
                                var_ctr_14 -= 1;
                            } while (var_ctr_14 != 0);
                        }
                    }
                    *arg2 = var_r6_5;
                    return;
                case 1:                             /* switch 4 */
                    temp_r9_3 = M2C_FIELD(arg0, u8 **, 0);
                    var_r7_6 = 0;
                    var_r8_5 = temp_r9_3 + 0x37;
                    temp_r0_15 = temp_r9_3 + 0x3B;
                    var_r3_8 = temp_r0_15 - var_r8_5;
                    if (var_r8_5 < temp_r0_15) {
                        temp_r0_16 = var_r3_8 >> 3U;
                        var_ctr_15 = temp_r0_16;
                        if (temp_r0_16 != 0) {
                            do {
                                temp_r4_18 = M2C_FIELD(var_r8_5, u8 *, 7);
                                temp_r7_5 = (((((((((((((var_r7_6 * 2) + (((u8) M2C_FIELD(var_r8_5, u8 *, 0) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_5, u8 *, 1) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_5, u8 *, 2) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_5, u8 *, 3) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_5, u8 *, 4) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_5, u8 *, 5) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_5, u8 *, 6) >> 3U) & 1);
                                var_r8_5 += 8;
                                var_r7_6 = (temp_r7_5 * 2) + ((temp_r4_18 >> 3U) & 1);
                                var_ctr_15 -= 1;
                            } while (var_ctr_15 != 0);
                            var_r3_8 &= 7;
                            if (var_r3_8 != 0) {
                                goto block_83;
                            }
                        } else {
block_83:
                            var_ctr_16 = var_r3_8;
                            do {
                                temp_r4_19 = *var_r8_5;
                                var_r8_5 += 1;
                                var_r7_6 = (var_r7_6 * 2) + ((temp_r4_19 >> 3U) & 1);
                                var_ctr_16 -= 1;
                            } while (var_ctr_16 != 0);
                        }
                    }
                    var_r8_6 = temp_r9_3 + 0x3F;
                    temp_r0_17 = temp_r9_3 + 0x41;
                    var_r6_6 = 0;
                    var_r3_9 = temp_r0_17 - var_r8_6;
                    if (var_r8_6 < temp_r0_17) {
                        temp_r0_18 = var_r3_9 >> 3U;
                        var_ctr_17 = temp_r0_18;
                        if (temp_r0_18 != 0) {
                            do {
                                temp_r4_20 = M2C_FIELD(var_r8_6, u8 *, 7);
                                temp_r6_6 = (((((((((((((var_r6_6 * 2) + (((u8) M2C_FIELD(var_r8_6, u8 *, 0) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_6, u8 *, 1) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_6, u8 *, 2) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_6, u8 *, 3) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_6, u8 *, 4) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_6, u8 *, 5) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_6, u8 *, 6) >> 3U) & 1);
                                var_r8_6 += 8;
                                var_r6_6 = (temp_r6_6 * 2) + ((temp_r4_20 >> 3U) & 1);
                                var_ctr_17 -= 1;
                            } while (var_ctr_17 != 0);
                            var_r3_9 &= 7;
                            if (var_r3_9 != 0) {
                                goto block_89;
                            }
                        } else {
block_89:
                            var_ctr_18 = var_r3_9;
                            do {
                                temp_r4_21 = *var_r8_6;
                                var_r8_6 += 1;
                                var_r6_6 = (var_r6_6 * 2) + ((temp_r4_21 >> 3U) & 1);
                                var_ctr_18 -= 1;
                            } while (var_ctr_18 != 0);
                        }
                    }
                    *arg2 = (var_r7_6 * 4) + var_r6_6;
                    return;
                case 2:                             /* switch 4 */
                    temp_r3_4 = M2C_FIELD(arg0, u8 **, 0);
                    var_r6_7 = 0;
                    var_r7_7 = temp_r3_4 + 0x41;
                    temp_r0_19 = temp_r3_4 + 0x49;
                    var_r3_10 = temp_r0_19 - var_r7_7;
                    if (var_r7_7 < temp_r0_19) {
                        temp_r0_20 = var_r3_10 >> 3U;
                        var_ctr_19 = temp_r0_20;
                        if (temp_r0_20 != 0) {
                            do {
                                temp_r4_22 = M2C_FIELD(var_r7_7, u8 *, 7);
                                temp_r6_7 = (((((((((((((var_r6_7 * 2) + (((u8) M2C_FIELD(var_r7_7, u8 *, 0) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_7, u8 *, 1) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_7, u8 *, 2) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_7, u8 *, 3) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_7, u8 *, 4) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_7, u8 *, 5) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r7_7, u8 *, 6) >> 3U) & 1);
                                var_r7_7 += 8;
                                var_r6_7 = (temp_r6_7 * 2) + ((temp_r4_22 >> 3U) & 1);
                                var_ctr_19 -= 1;
                            } while (var_ctr_19 != 0);
                            var_r3_10 &= 7;
                            if (var_r3_10 != 0) {
                                goto block_96;
                            }
                        } else {
block_96:
                            var_ctr_20 = var_r3_10;
                            do {
                                temp_r4_23 = *var_r7_7;
                                var_r7_7 += 1;
                                var_r6_7 = (var_r6_7 * 2) + ((temp_r4_23 >> 3U) & 1);
                                var_ctr_20 -= 1;
                            } while (var_ctr_20 != 0);
                        }
                    }
                    *arg2 = var_r6_7;
                    return;
                case 3:                             /* switch 4 */
                    temp_r9_4 = M2C_FIELD(arg0, u8 **, 0);
                    var_r7_8 = 0;
                    var_r8_7 = temp_r9_4 + 0x3B;
                    temp_r0_21 = temp_r9_4 + 0x3F;
                    var_r3_11 = temp_r0_21 - var_r8_7;
                    if (var_r8_7 < temp_r0_21) {
                        temp_r0_22 = var_r3_11 >> 3U;
                        var_ctr_21 = temp_r0_22;
                        if (temp_r0_22 != 0) {
                            do {
                                temp_r4_24 = M2C_FIELD(var_r8_7, u8 *, 7);
                                temp_r7_6 = (((((((((((((var_r7_8 * 2) + (((u8) M2C_FIELD(var_r8_7, u8 *, 0) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_7, u8 *, 1) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_7, u8 *, 2) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_7, u8 *, 3) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_7, u8 *, 4) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_7, u8 *, 5) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_7, u8 *, 6) >> 3U) & 1);
                                var_r8_7 += 8;
                                var_r7_8 = (temp_r7_6 * 2) + ((temp_r4_24 >> 3U) & 1);
                                var_ctr_21 -= 1;
                            } while (var_ctr_21 != 0);
                            var_r3_11 &= 7;
                            if (var_r3_11 != 0) {
                                goto block_103;
                            }
                        } else {
block_103:
                            var_ctr_22 = var_r3_11;
                            do {
                                temp_r4_25 = *var_r8_7;
                                var_r8_7 += 1;
                                var_r7_8 = (var_r7_8 * 2) + ((temp_r4_25 >> 3U) & 1);
                                var_ctr_22 -= 1;
                            } while (var_ctr_22 != 0);
                        }
                    }
                    var_r8_8 = temp_r9_4 + 0x49;
                    temp_r0_23 = temp_r9_4 + 0x4C;
                    var_r6_8 = 0;
                    var_r3_12 = temp_r0_23 - var_r8_8;
                    if (var_r8_8 < temp_r0_23) {
                        temp_r0_24 = var_r3_12 >> 3U;
                        var_ctr_23 = temp_r0_24;
                        if (temp_r0_24 != 0) {
                            do {
                                temp_r4_26 = M2C_FIELD(var_r8_8, u8 *, 7);
                                temp_r6_8 = (((((((((((((var_r6_8 * 2) + (((u8) M2C_FIELD(var_r8_8, u8 *, 0) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_8, u8 *, 1) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_8, u8 *, 2) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_8, u8 *, 3) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_8, u8 *, 4) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_8, u8 *, 5) >> 3U) & 1)) * 2) + (((u8) M2C_FIELD(var_r8_8, u8 *, 6) >> 3U) & 1);
                                var_r8_8 += 8;
                                var_r6_8 = (temp_r6_8 * 2) + ((temp_r4_26 >> 3U) & 1);
                                var_ctr_23 -= 1;
                            } while (var_ctr_23 != 0);
                            var_r3_12 &= 7;
                            if (var_r3_12 != 0) {
                                goto block_109;
                            }
                        } else {
block_109:
                            var_ctr_24 = var_r3_12;
                            do {
                                temp_r4_27 = *var_r8_8;
                                var_r8_8 += 1;
                                var_r6_8 = (var_r6_8 * 2) + ((temp_r4_27 >> 3U) & 1);
                                var_ctr_24 -= 1;
                            } while (var_ctr_24 != 0);
                        }
                    }
                    *arg2 = (var_r7_8 * 0x10) + var_r6_8;
                    return;
                }
                break;
            }
            break;
        }
        break;
    }
}

void fn_800700D8(void *arg0, u32 arg1, u8 arg2) {
    s32 temp_r0;
    s32 temp_r3;
    u32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r29_3;
    u32 temp_r29_4;
    u32 temp_r3_10;
    u32 temp_r3_11;
    u32 temp_r3_9;
    u8 temp_r0_2;
    u8 var_r0;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;

    if (arg1 < 2U) {
        var_r0 = arg2;
        if (arg1 == 0U) {
            var_r0 = arg2 & 0xFE;
        }
        M2C_FIELD((((s32)arg0) + arg1), u8 *, 8) = var_r0;
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_r3 < 3) {
            temp_r0 = temp_r3 | (arg1 + 1);
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
            if (temp_r0 == 3) {
                temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 8) | 1);
            }
        }
    } else {
        if (arg1 == 2U) {
            temp_r0_2 = arg2 & 0x6F;
            M2C_FIELD(arg0, u8 *, 0xA) = temp_r0_2;
            if ((s32) (temp_r0_2 & 0xD) == 0xC) {
                temp_r3_3 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(temp_r3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 8) | 2);
            } else {
                temp_r3_4 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(temp_r3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 8) & 0xFFFFFFFD);
            }
            if (temp_r0_2 & 8) {
                temp_r3_5 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(temp_r3_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_5, s32 *, 8) | 4);
            } else {
                temp_r3_6 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(temp_r3_6, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_6, s32 *, 8) & 0xFFFFFFFB);
            }
            if (temp_r0_2 & 4) {
                temp_r3_7 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(temp_r3_7, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_7, s32 *, 8) | 8);
                return;
            }
            temp_r3_8 = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(temp_r3_8, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_8, s32 *, 8) & 0xFFFFFFF7);
            return;
        }
        temp_r3_9 = arg1 - 0x20;
        switch (temp_r3_9) {                        /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 9, 0xA, arg2 & 3);
            temp_r29 = (arg2 >> 2U) & 0x3F;
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 7, 8, temp_r29 & 3);
            temp_r29_2 = (temp_r29 >> 2U) & 0x3F;
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 5, 6, temp_r29_2 & 3);
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 3, 4, (temp_r29_2 >> 2U) & 0x3F);
            return;
        case 1:                                     /* switch 1 */
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 0x1D, 0x1F, arg2 & 3);
            temp_r29_3 = (arg2 >> 2U) & 0x3F;
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 0x15, 0x1C, temp_r29_3 & 3);
            temp_r29_4 = (temp_r29_3 >> 2U) & 0x3F;
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 0x13, 0x14, temp_r29_4 & 3);
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 0xB, 0xE, (temp_r29_4 >> 2U) & 0x3F);
            return;
        case 2:                                     /* switch 1 */
            fn_80070BEC(M2C_FIELD(arg0, u8 **, 0), 0xF, 0x12, arg2 & 3);
            return;
        default:                                    /* switch 1 */
            temp_r3_10 = temp_r3_9 - 3;
            switch (temp_r3_10) {                   /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                fn_80070984(M2C_FIELD(arg0, u8 **, 0), 3, 0xA, arg2);
                return;
            case 1:                                 /* switch 2 */
                fn_80070984(M2C_FIELD(arg0, u8 **, 0), 0xB, 0xE, (arg2 >> 2U) & 0x3F);
                fn_80070984(M2C_FIELD(arg0, u8 **, 0), 0x13, 0x14, arg2);
                return;
            case 2:                                 /* switch 2 */
                fn_80070984(M2C_FIELD(arg0, u8 **, 0), 0x15, 0x1C, arg2);
                return;
            case 3:                                 /* switch 2 */
                fn_80070984(M2C_FIELD(arg0, u8 **, 0), 0xF, 0x12, (arg2 >> 4U) & 0xF);
                fn_80070984(M2C_FIELD(arg0, u8 **, 0), 0x1D, 0x1F, arg2);
                return;
            default:                                /* switch 2 */
                temp_r3_11 = temp_r3_10 - 4;
                switch (temp_r3_11) {               /* switch 3; irregular */
                case 0:                             /* switch 3 */
                    fn_80070B40(M2C_FIELD(arg0, u8 **, 0), 3, 0xA, arg2);
                    return;
                case 1:                             /* switch 3 */
                    fn_80070B40(M2C_FIELD(arg0, u8 **, 0), 0xB, 0xE, (arg2 >> 2U) & 0x3F);
                    fn_80070B40(M2C_FIELD(arg0, u8 **, 0), 0x13, 0x14, arg2);
                    return;
                case 2:                             /* switch 3 */
                    fn_80070B40(M2C_FIELD(arg0, u8 **, 0), 0x15, 0x1C, arg2);
                    return;
                case 3:                             /* switch 3 */
                    fn_80070B40(M2C_FIELD(arg0, u8 **, 0), 0xF, 0x12, (arg2 >> 4U) & 0xF);
                    fn_80070B40(M2C_FIELD(arg0, u8 **, 0), 0x1D, 0x1F, arg2);
                    return;
                }
                break;
            }
            break;
        }
    }
}
