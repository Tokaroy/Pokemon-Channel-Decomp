/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK fn_80062D94;
M2C_UNK fn_80062EA4();
M2C_UNK fn_80067A9C();

void fn_80063040(void *arg0, M2C_UNK arg_sp0);
void fn_80063238(s32 arg1);
void fn_8006325C(void *arg0);
void fn_80063408(s32 arg1);
void fn_8006342C(void *arg0, M2C_UNK arg_sp0);
void fn_8006364C();
void fn_80063948(s32 arg1);
void fn_8006396C(void *arg0);
void fn_80063A1C(s32 arg1);
void fn_80063A40(void *arg0, M2C_UNK arg_sp0);
void fn_80063C7C(void);
void fn_80063C9C(s32 arg0, s32 arg1);
void fn_80063CCC(void *arg0, void *arg1);

 /* draft: stub */




void fn_8006342C(void *arg0, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    M2C_UNK *var_r3;
    M2C_UNK *var_r3_2;
    s32 var_r26;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r28;
    u8 temp_r0;
    u8 temp_r3;
    u8 temp_r4;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 *temp_r31;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5_3;
    u8 *var_r25;
    u8 *var_r25_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        temp_r31 = M2C_FIELD(arg0, u8 **, 0x10);
        temp_r5 = M2C_FIELD(temp_r31, u8 *, 2);
        M2C_FIELD(temp_r31, u8 *, 2) = (u8) (temp_r5 | 4);
        temp_r5_2 = M2C_FIELD(temp_r31, u8 *, 2);
        temp_r0 = (M2C_FIELD(temp_r31, u8 *, 0) & ~temp_r5_2) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5_2);
        temp_r3 = ((M2C_FIELD(temp_r31, u8 *, 0) & ~temp_r5) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5)) ^ temp_r0;
        if (temp_r3 != 0) {
            if (((u32) M2C_FIELD(temp_r31, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                var_r25 = temp_r31;
                var_r26 = 0;
                var_r27 = 1;
                do {
                    if (temp_r3 & var_r27) {
                        if (((u8) *(temp_r31 + (var_r26 + 6)) != 0) && (var_r27 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 4)))) {
                            M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31, u32 *, 0x50));
                        }
                        temp_r12 = M2C_FIELD(var_r25, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12 != NULL) && (var_r27 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12(temp_r31, M2C_FIELD(var_r25, s32 *, 0x30));
                        }
                    }
                    var_r26 += 1;
                    var_r27 *= 2;
                    var_r25 += 4;
                } while (var_r26 < 8);
            } else {
                var_r25_2 = temp_r31;
                var_r27_2 = 0;
                var_r28 = 1;
                do {
                    if (temp_r3 & var_r28) {
                        temp_r12_2 = M2C_FIELD(var_r25_2, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_2 != NULL) && (var_r28 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12_2(temp_r31, M2C_FIELD(var_r25_2, s32 *, 0x30));
                        }
                    }
                    var_r27_2 += 1;
                    var_r28 *= 2;
                    var_r25_2 += 4;
                } while (var_r27_2 < 8);
            }
        }
    } else {
        fn_8006364C(0);
    }
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 8);
    temp_r4 = M2C_FIELD(temp_r5_3, u8 *, 2);
    if (((M2C_FIELD(temp_r5_3, u8 *, 0) & ~temp_r4) | (M2C_FIELD(temp_r5_3, u8 *, 1) & temp_r4)) & 8) {
        var_r3 = (long *)(&fn_80063408);
        M2C_FIELD(temp_r5_3, u8 *, 5) = (u8) (M2C_FIELD(temp_r5_3, u8 *, 5) | 8);
        if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
            var_r3 = (long *)(&fn_80063A1C);
        }
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(temp_r4_2, M2C_UNK **, 0x1C) = var_r3;
        M2C_FIELD(temp_r4_2, u8 **, 0x3C) = arg0;
        return;
    }
    var_r3_2 = (long *)(&fn_80063238);
    M2C_FIELD(temp_r5_3, u8 *, 5) = (u8) (M2C_FIELD(temp_r5_3, u8 *, 5) & 0xFFFFFFF7);
    if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
        var_r3_2 = (long *)(&fn_80063948);
    }
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(temp_r4_3, M2C_UNK **, 0x1C) = var_r3_2;
    M2C_FIELD(temp_r4_3, u8 **, 0x3C) = arg0;
}

void fn_8006364C(void *arg0, s32 arg1, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    M2C_UNK (*temp_r12_3)(u8 *, s32);
    M2C_UNK (*temp_r12_4)(u8 *, s32);
    s32 var_r28_2;
    int var_r0;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r27_3;
    s32 var_r27_4;
    s32 var_r28;
    u8 *temp_r31;
    s32 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_4;
    unsigned int temp_r7;
    s32 var_r26_2;
    s32 var_r26;
    u8 *temp_r31_2;
    u8 *var_r25;
    u8 *var_r25_2;
    u8 *var_r25_3;
    u8 *var_r25_4;

    temp_r31 = M2C_FIELD(arg0, u8 **, 0x10);
    if (arg1 != 0) {
        var_r0 = M2C_FIELD(temp_r31, u8 *, 0) | 4;
    } else {
        var_r0 = M2C_FIELD(temp_r31, u8 *, 0) & 0xFFFFFFFB;
    }
    temp_r7 = M2C_FIELD(temp_r31, u8 *, 3);
    if ((u8) (temp_r7 & ((M2C_FIELD(temp_r31, u8 *, 0)) ^ var_r0)) != 0) {
        temp_r5 = M2C_FIELD(temp_r31, u8 *, 2);
        temp_r5_2 = M2C_FIELD(temp_r31, u8 *, 2);
        temp_r0 = (M2C_FIELD(temp_r31, u8 *, 0) & ~temp_r5_2) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5_2);
        M2C_FIELD(temp_r31, u8 *, 0) = (u8) (((M2C_FIELD(temp_r31, u8 *, 0)) & ~temp_r7) | (var_r0 & temp_r7));
        temp_r3 = (u8) (((M2C_FIELD(temp_r31, u8 *, 0)) & ~temp_r5) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5)) ^ temp_r0;
        if (temp_r3 != 0) {
            if (((u32) M2C_FIELD(temp_r31, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                var_r25 = temp_r31;
                var_r26 = 0;
                var_r27 = 1;
                do {
                    if (temp_r3 & var_r27) {
                        if (((u8) *(temp_r31 + (var_r26 + 6)) != 0) && (var_r27 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 4)))) {
                            M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31, u32 *, 0x50));
                        }
                        temp_r12 = M2C_FIELD(var_r25, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12 != NULL) && (var_r27 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12(temp_r31, M2C_FIELD(var_r25, s32 *, 0x30));
                        }
                    }
                    var_r26 += 1;
                    var_r27 *= 2;
                    var_r25 += 4;
                } while (var_r26 < 8);
            } else {
                var_r25_2 = temp_r31;
                var_r27_2 = 0;
                var_r28 = 1;
                do {
                    if (temp_r3 & var_r28) {
                        temp_r12_2 = M2C_FIELD(var_r25_2, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_2 != NULL) && (var_r28 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12_2(temp_r31, M2C_FIELD(var_r25_2, s32 *, 0x30));
                        }
                    }
                    var_r27_2 += 1;
                    var_r28 *= 2;
                    var_r25_2 += 4;
                } while (var_r27_2 < 8);
            }
        }
    }
    temp_r31_2 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r5_4 = M2C_FIELD(temp_r31_2, u8 *, 2);
    temp_r0_2 = (M2C_FIELD(temp_r31_2, u8 *, 0) & ~temp_r5_4) | (M2C_FIELD(temp_r31_2, u8 *, 1) & temp_r5_4);
    M2C_FIELD(temp_r31_2, u8 *, 2) = (u8) ((M2C_FIELD(temp_r31_2, u8 *, 2)) & 0xFFFFFFFB);
    temp_r3_2 = ((M2C_FIELD(temp_r31_2, u8 *, 0) & ~(M2C_FIELD(temp_r31_2, u8 *, 2))) | (M2C_FIELD(temp_r31_2, u8 *, 1) & (M2C_FIELD(temp_r31_2, u8 *, 2)))) ^ temp_r0_2;
    if (temp_r3_2 != 0) {
        if (((u32) M2C_FIELD(temp_r31_2, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31_2, M2C_UNK (**)(u32), 0x54)) != NULL)) {
            var_r25_3 = temp_r31_2;
            var_r27_3 = 0;
            var_r26_2 = 1;
            do {
                if (temp_r3_2 & var_r26_2) {
                    if (((u8) *(temp_r31_2 + (var_r27_3 + 6)) != 0) && (var_r26_2 & (temp_r0_2 ^ M2C_FIELD(temp_r31_2, u8 *, 4)))) {
                        M2C_FIELD(temp_r31_2, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31_2, u32 *, 0x50));
                    }
                    temp_r12_3 = M2C_FIELD(var_r25_3, M2C_UNK (**)(u8 *, s32), 0x10);
                    if ((temp_r12_3 != NULL) && (var_r26_2 & (temp_r0_2 ^ M2C_FIELD(temp_r31_2, u8 *, 5)))) {
                        temp_r12_3(temp_r31_2, M2C_FIELD(var_r25_3, s32 *, 0x30));
                    }
                }
                var_r27_3 += 1;
                var_r26_2 *= 2;
                var_r25_3 += 4;
            } while (var_r27_3 < 8);
            return;
        }
        var_r25_4 = temp_r31_2;
        var_r27_4 = 0;
        var_r28_2 = 1;
        do {
            if (temp_r3_2 & var_r28_2) {
                temp_r12_4 = M2C_FIELD(var_r25_4, M2C_UNK (**)(u8 *, s32), 0x10);
                if ((temp_r12_4 != NULL) && (var_r28_2 & (temp_r0_2 ^ M2C_FIELD(temp_r31_2, u8 *, 5)))) {
                    temp_r12_4(temp_r31_2, M2C_FIELD(var_r25_4, s32 *, 0x30));
                }
            }
            var_r27_4 += 1;
            var_r28_2 *= 2;
            var_r25_4 += 4;
        } while (var_r27_4 < 8);
    }
}







