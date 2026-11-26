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
void fn_8006364C(void *arg0, s32 arg1, M2C_UNK arg_sp0);
void fn_80063948(s32 arg1);
void fn_8006396C(void *arg0);
void fn_80063A1C(s32 arg1);
void fn_80063A40(void *arg0, M2C_UNK arg_sp0);
void fn_80063C7C(void);
void fn_80063C9C(s32 arg0, s32 arg1);
void fn_80063CCC(void *arg0, void *arg1);

 /* draft: stub */


void fn_8006325C(void *arg0) {
    M2C_UNK *var_r4;
    M2C_UNK *var_r4_2;
    M2C_UNK *var_r4_3;
    M2C_UNK *var_r4_4;
    u8 temp_r5;
    u8 temp_r5_4;
    u8 temp_r7;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, u8 *, 0x20) = (u8) ((M2C_FIELD(arg0, u8 *, 0x20) * 2) & 0xFE);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
        temp_r7 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC)), u8 *, 2);
        M2C_FIELD(arg0, u8 *, 0x20) = (u8) (M2C_FIELD(arg0, u8 *, 0x20) + ((((M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC)), u8 *, 0) & ~temp_r7) | (M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC)), u8 *, 1) & temp_r7)) & 4) != 0));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
            temp_r6_2 = M2C_FIELD(arg0, u8 **, 8);
            temp_r5 = M2C_FIELD(temp_r6_2, u8 *, 2);
            if (((M2C_FIELD(temp_r6_2, u8 *, 0) & ~temp_r5) | (M2C_FIELD(temp_r6_2, u8 *, 1) & temp_r5)) & 8) {
                var_r4 = (long *)(&fn_80063408);
                M2C_FIELD(temp_r6_2, u8 *, 5) = (u8) (M2C_FIELD(temp_r6_2, u8 *, 5) | 8);
                if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
                    var_r4 = (long *)(&fn_80063A1C);
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x1C) = var_r4;
                M2C_FIELD(temp_r5_2, u8 **, 0x3C) = arg0;
                temp_r5_2 = M2C_FIELD(arg0, u8 **, 8);
                return;
            }
            var_r4_2 = (long *)(&fn_80063238);
            M2C_FIELD(temp_r6_2, u8 *, 5) = (u8) (M2C_FIELD(temp_r6_2, u8 *, 5) & 0xFFFFFFF7);
            if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
                var_r4_2 = (long *)(&fn_80063948);
            }
            M2C_FIELD(temp_r5_3, M2C_UNK **, 0x1C) = var_r4_2;
            M2C_FIELD(temp_r5_3, u8 **, 0x3C) = arg0;
            temp_r5_3 = M2C_FIELD(arg0, u8 **, 8);
        }
    } else {
        temp_r6_3 = M2C_FIELD(arg0, u8 **, 8);
        temp_r5_4 = M2C_FIELD(temp_r6_3, u8 *, 2);
        if (((M2C_FIELD(temp_r6_3, u8 *, 0) & ~temp_r5_4) | (M2C_FIELD(temp_r6_3, u8 *, 1) & temp_r5_4)) & 8) {
            var_r4_3 = (long *)(&fn_80063408);
            M2C_FIELD(temp_r6_3, u8 *, 5) = (u8) (M2C_FIELD(temp_r6_3, u8 *, 5) | 8);
            if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
                var_r4_3 = (long *)(&fn_80063A1C);
            }
            M2C_FIELD(temp_r5_5, M2C_UNK **, 0x1C) = var_r4_3;
            M2C_FIELD(temp_r5_5, u8 **, 0x3C) = arg0;
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 8);
        } else {
            var_r4_4 = (long *)(&fn_80063238);
            M2C_FIELD(temp_r6_3, u8 *, 5) = (u8) (M2C_FIELD(temp_r6_3, u8 *, 5) & 0xFFFFFFF7);
            if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
                var_r4_4 = (long *)(&fn_80063948);
            }
            M2C_FIELD(temp_r5_6, M2C_UNK **, 0x1C) = var_r4_4;
            M2C_FIELD(temp_r5_6, u8 **, 0x3C) = arg0;
            temp_r5_6 = M2C_FIELD(arg0, u8 **, 8);
        }
        fn_80062EA4();
    }
}


 /* draft: stub */

 /* draft: stub */







