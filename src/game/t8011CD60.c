/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK SetHWMix(s32 *);
s32 GetPrivateIndex(s32);
M2C_UNK CheckOutputMode(u8 *, u8 *);
M2C_UNK SetupVolumeAndPan(s32 *, u8, u8, u8, u8, u8);
M2C_UNK hwSetVolume(s32, M2C_UNK, s32, s32, void *, f32, f32, f32, f32);
M2C_UNK hwEnableIrq();
M2C_UNK hwDisableIrq();
extern M2C_UNK lbl_8032DFA8;
extern s32 lbl_80350D5C;
extern f32 lbl_80352220;
M2C_UNK fn_8012EB88();
s32 fn_80124624(u8);
M2C_UNK fn_80124720(s32);
extern M2C_UNK lbl_8032F8A8;
extern u16 lbl_80350DBE;
extern M2C_UNK lbl_803300A8;
extern u16 lbl_80350DBC;

void sndStreamMixParameterEx(u8 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, M2C_UNK arg_sp0);
void sndStreamFree(u32 arg0, M2C_UNK arg_sp0);
s32 sndStreamActivate(u32 arg0);
void sndStreamDeactivate(u32 arg0);
s32 dataInsertKeymap(u16 arg0, s32 arg1);
s32 fn_8011CD60(u16 arg0);
s32 dataInsertLayer(u16 arg0, s32 arg1, s16 arg2);

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */


s32 fn_8011CD60(u16 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r3_2;
    s32 var_r7;
    u16 temp_r3;
    u16 temp_r3_3;
    u32 temp_r0;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r3;
    u8 *temp_r4;
    u8 *var_r5;

    hwDisableIrq();
    var_r4 = &lbl_8032F8A8;
    var_r7 = 0;
loop_2:
    if ((var_r7 < (s32) lbl_80350DBE) && (arg0 != (u16) M2C_FIELD(var_r4, u16 *, 4))) {
        var_r4 += 8;
        var_r7 += 1;
        goto loop_2;
    }
    if (var_r7 != (s32) lbl_80350DBE) {
        temp_r4 = (u8 *)&lbl_8032F8A8 + (var_r7 * 8);
        temp_r3 = M2C_FIELD(temp_r4, u16 *, 6) - 1;
        M2C_FIELD(temp_r4, u16 *, 6) = temp_r3;
        if (temp_r3 == 0) {
            temp_r3_2 = var_r7 + 1;
            var_r3 = lbl_80350DBE - temp_r3_2;
            var_r5 = (u8 *)&lbl_8032F8A8 + (temp_r3_2 * 8);
            if (temp_r3_2 < (s32) lbl_80350DBE) {
                temp_r0 = var_r3 >> 3U;
                var_ctr = temp_r0;
                if (temp_r0 != 0) {
                    do {
                        M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                        M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                        M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 8);
                        M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r5, s32 *, 0xC);
                        M2C_FIELD(var_r5, s32 *, 8) = (s32) M2C_FIELD(var_r5, s32 *, 0x10);
                        M2C_FIELD(var_r5, s32 *, 0xC) = (s32) M2C_FIELD(var_r5, s32 *, 0x14);
                        M2C_FIELD(var_r5, s32 *, 0x10) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
                        M2C_FIELD(var_r5, s32 *, 0x14) = (s32) M2C_FIELD(var_r5, s32 *, 0x1C);
                        M2C_FIELD(var_r5, s32 *, 0x18) = (s32) M2C_FIELD(var_r5, s32 *, 0x20);
                        M2C_FIELD(var_r5, s32 *, 0x1C) = (s32) M2C_FIELD(var_r5, s32 *, 0x24);
                        M2C_FIELD(var_r5, s32 *, 0x20) = (s32) M2C_FIELD(var_r5, s32 *, 0x28);
                        M2C_FIELD(var_r5, s32 *, 0x24) = (s32) M2C_FIELD(var_r5, s32 *, 0x2C);
                        M2C_FIELD(var_r5, s32 *, 0x28) = (s32) M2C_FIELD(var_r5, s32 *, 0x30);
                        M2C_FIELD(var_r5, s32 *, 0x2C) = (s32) M2C_FIELD(var_r5, s32 *, 0x34);
                        M2C_FIELD(var_r5, s32 *, 0x30) = (s32) M2C_FIELD(var_r5, s32 *, 0x38);
                        M2C_FIELD(var_r5, s32 *, 0x34) = (s32) M2C_FIELD(var_r5, s32 *, 0x3C);
                        var_r5 += 0x40;
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                    var_r3 &= 7;
                    if (var_r3 != 0) {
                        goto block_10;
                    }
                } else {
block_10:
                    var_ctr_2 = var_r3;
                    do {
                        M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                        M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                        var_r5 += 8;
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            }
            temp_r3_3 = lbl_80350DBE;
            lbl_80350DBE = temp_r3_3 - 1;
            hwEnableIrq(temp_r3_3);
            return 1;
        }
    }
    hwEnableIrq();
    return 0;
}

