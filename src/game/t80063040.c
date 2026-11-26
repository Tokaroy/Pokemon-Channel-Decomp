/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK fn_80062D94[];
M2C_UNK fn_80062EA4();
M2C_UNK fn_80067A9C();

void fn_80063040(void *arg0, M2C_UNK arg_sp0);
void fn_80063238(s32 arg1);
void fn_8006325C(void *arg0);
void fn_80063408(s32 arg1);
void fn_8006342C(void *arg0, M2C_UNK arg_sp0);
void fn_8006364C(void *arg0, s32 arg1, M2C_UNK arg_sp0);
void fn_80063948(s32 arg1);
void fn_8006396C(void *arg0);
void fn_80063A1C(s32 arg1);
void fn_80063A40(void *arg0, M2C_UNK arg_sp0);
void fn_80063C7C(void);
void fn_80063C9C(s32 arg0, s32 arg1);
void fn_80063CCC(void *arg0, void *arg1);

void fn_80063040(void *arg0, M2C_UNK arg_sp0) {
    M2C_UNK (*temp_r12)(u8 *, s32);
    M2C_UNK (*temp_r12_2)(u8 *, s32);
    u8 *temp_r31;
    s32 var_r26;
    s32 var_r27;
    s32 var_r30;
    s32 var_r30_2;
    u8 temp_r0;
    u8 temp_r3;
    u8 temp_r4;
    u8 temp_r5_2;
    u8 *temp_r3_2;
    u8 *temp_r4_2;
    u8 *temp_r5_3;
    u8 *var_r25;
    u8 *var_r25_2;

    var_r30 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFFFFFE);
    if ((u8 *) M2C_FIELD(arg0, u8 **, 8) != NULL) {
        temp_r31 = M2C_FIELD(arg0, u8 **, 0x10);
        temp_r5_2 = M2C_FIELD(temp_r31, u8 *, 2);
        temp_r0 = (M2C_FIELD(temp_r31, u8 *, 0) & ~temp_r5_2) | (M2C_FIELD(temp_r31, u8 *, 1) & temp_r5_2);
        M2C_FIELD(temp_r31, u8 *, 2) = (u8) ((M2C_FIELD(temp_r31, u8 *, 2)) | 4);
        temp_r3 = ((M2C_FIELD(temp_r31, u8 *, 0) & ~(M2C_FIELD(temp_r31, u8 *, 2))) | (M2C_FIELD(temp_r31, u8 *, 1) & (M2C_FIELD(temp_r31, u8 *, 2)))) ^ temp_r0;
        if (temp_r3 != 0) {
            if (((u32) M2C_FIELD(temp_r31, u32 *, 0x50) != 0U) && (((M2C_UNK (*)(u32)) M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)) != NULL)) {
                var_r25 = temp_r31;
                var_r26 = 1;
                do {
                    if (temp_r3 & var_r26) {
                        if (((u8) *(temp_r31 + (var_r30 + 6)) != 0) && (var_r26 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 4)))) {
                            M2C_FIELD(temp_r31, M2C_UNK (**)(u32), 0x54)(M2C_FIELD(temp_r31, u32 *, 0x50));
                        }
                        temp_r12 = M2C_FIELD(var_r25, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12 != NULL) && (var_r26 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12(temp_r31, M2C_FIELD(var_r25, s32 *, 0x30));
                        }
                    }
                    var_r30 += 1;
                    var_r26 *= 2;
                    var_r25 += 4;
                } while (var_r30 < 8);
            } else {
                var_r25_2 = temp_r31;
                var_r27 = 0;
                var_r30_2 = 1;
                do {
                    if (temp_r3 & var_r30_2) {
                        temp_r12_2 = M2C_FIELD(var_r25_2, M2C_UNK (**)(u8 *, s32), 0x10);
                        if ((temp_r12_2 != NULL) && (var_r30_2 & (temp_r0 ^ M2C_FIELD(temp_r31, u8 *, 5)))) {
                            temp_r12_2(temp_r31, M2C_FIELD(var_r25_2, s32 *, 0x30));
                        }
                    }
                    var_r27 += 1;
                    var_r30_2 *= 2;
                    var_r25_2 += 4;
                } while (var_r27 < 8);
            }
        }
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(temp_r3_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 0x3C) = 0;
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r4 = M2C_FIELD(temp_r5_3, u8 *, 2);
        if (((M2C_FIELD(temp_r5_3, u8 *, 0) & ~temp_r4) | (M2C_FIELD(temp_r5_3, u8 *, 1) & temp_r4)) & 4) {
            M2C_FIELD(temp_r5_3, u8 *, 5) = (u8) (M2C_FIELD(temp_r5_3, u8 *, 5) | 4);
        } else {
            M2C_FIELD(temp_r5_3, u8 *, 5) = (u8) (M2C_FIELD(temp_r5_3, u8 *, 5) & 0xFFFFFFFB);
        }
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(temp_r4_2, M2C_UNK **, 0x18) = fn_80062D94;
        M2C_FIELD(temp_r4_2, u8 **, 0x38) = arg0;
    }
}




 /* draft: stub */

 /* draft: stub */







