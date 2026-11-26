/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK synthKeyStateUpdate(void *);
s32 fn_8011E4D4();
M2C_UNK fn_8012E0F0(u8, u16, M2C_UNK *, s32, s32, s32, s32, u8);
extern M2C_UNK lbl_80339EE0[];
M2C_UNK sndConvertMs();
M2C_UNK sndConvertTicks(u32 *, void *);
extern M2C_UNK lbl_802AAB80[];
void *fn_8011E60C();
M2C_UNK fn_8012E2F4(u8, s16 *, M2C_UNK, u16);
extern M2C_UNK lbl_802AB94C;
extern f32 lbl_80352238;
extern f32 lbl_8035223C;
extern f32 lbl_80352240;
extern f64 lbl_80352250;
u32 inpGetMidiCtrl();
s32 __cvt_fp2unsigned(M2C_UNK *, M2C_UNK *, f32);
extern M2C_UNK lbl_802AAB9C;
extern M2C_UNK lbl_802AB54C;
extern f32 lbl_80352258;
s32 fn_8012512C();
M2C_UNK adsrSetup(void *, M2C_UNK *);
s32 fn_8012DE90(u32);
M2C_UNK mcmdWait(void *, void *);
u32 fn_80124D8C(void *, u32, s32, s32, u16);
M2C_UNK inpSetMidiLastNote(u8, u8, u8);
u16 fn_8012DCEC();
M2C_UNK inpAddCtrl();

void mcmdStartSample(void *arg0, void *arg1);
void mcmdVibrato(void *arg0, void *arg1);
void DoSetPitch(void *arg0);
void fn_8011F570(void *arg0, u32 *arg1);
void mcmdSetADSRFromCtrl(void *arg0, void *arg1);
void mcmdSetPitchADSR(void *arg0, void *arg1, M2C_UNK arg_sp0);
void fn_8011FB70(void *arg0, void *arg1);
void mcmdSetPanning(void *arg0, void *arg1);
void mcmdScaleVolume(void *arg0, void *arg1);
void fn_8011FDDC(void *arg0, void *arg1, M2C_UNK arg_sp0);
void mcmdFadeIn(void *arg0, void *arg1);
void mcmdRandomKey(void *arg0, void *arg1, M2C_UNK arg_sp0);
void fn_801201E4(void *arg0, void *arg1);
void fn_801202E8(void *arg0, void *arg1);
void fn_801203EC(void *arg0, void *arg1);
void fn_801204F0(void *arg0, void *arg1);
void fn_801205F4(void *arg0, void *arg1);
void fn_801206F8(void *arg0, void *arg1);
void fn_801207FC(void *arg0, void *arg1);
void fn_80120900(void *arg0, void *arg1);
void fn_80120A04(void *arg0, void *arg1);
void fn_80120B08(void *arg0, void *arg1);
void fn_80120C0C(void *arg0, void *arg1);
void fn_80120D10(void *arg0, void *arg1);
void fn_80120E14(void *arg0, void *arg1);

void mcmdStartSample(void *arg0, void *arg1) {
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r5_2;
    s32 temp_r8;
    u16 temp_r31;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 temp_r4;
    u8 temp_r5;

    temp_r31 = (u16) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 8U);
    if (fn_8011E4D4(temp_r31) == 0) {
        temp_r0 = (u32) M2C_FIELD(arg1, u32 *, 0) >> 0x18U;
        switch ((s32) temp_r0) {                    /* irregular */
        case 0:
            M2C_FIELD(lbl_80339EE0, u32 *, 0xC) = (u32) M2C_FIELD(arg1, u32 *, 4);
            break;
        case 1:
            temp_r0_2 = M2C_FIELD(arg1, u32 *, 4);
            temp_r4 = 0x7F;
            temp_r4 -= ((u32) M2C_FIELD(arg0, u32 *, 0x154) >> 0x10U);
            temp_r4_2 = (temp_r0_2 * temp_r4) / 127;
            M2C_FIELD(lbl_80339EE0, u32 *, 0xC) = (u32) ((u32) (((u32) ((temp_r0_2 * temp_r4) - temp_r4_2) >> 1U) + temp_r4_2) >> 6U);
            break;
        case 2:
            temp_r5 = (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x154) >> 0x10U);
            temp_r4_3 = ((M2C_FIELD(arg1, u32 *, 4)) * temp_r5) / 127;
            M2C_FIELD(lbl_80339EE0, u32 *, 0xC) = (u32) ((u32) (((u32) (((M2C_FIELD(arg1, u32 *, 4)) * temp_r5) - temp_r4_3) >> 1U) + temp_r4_3) >> 6U);
            break;
        default:
            M2C_FIELD(lbl_80339EE0, u32 *, 0xC) = 0U;
            break;
        }
        if ((u32) M2C_FIELD(lbl_80339EE0, u32 *, 0xC) >= (u32) M2C_FIELD(lbl_80339EE0, u32 *, 0x10)) {
            M2C_FIELD(lbl_80339EE0, u32 *, 0xC) = (u32) (M2C_FIELD(lbl_80339EE0, u32 *, 0x10) - 1);
        }
        temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x114);
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x118);
        temp_r8 = M2C_FIELD(arg0, s32 *, 0xF4);
        fn_8012E0F0((u8) temp_r8, temp_r31, lbl_80339EE0, (((temp_r5_2 & 0x100) ^ 0) | ((temp_r4_4 & 0) ^ 0)) == 0, (((u32) M2C_FIELD(arg0, u32 *, 0x110) >> 0xFU) & ~0xFF000000) | (M2C_FIELD(arg0, u8 *, 0x10C) << 0x18), temp_r8, (((temp_r5_2 & 0) ^ 0) | ((temp_r4_4 & 0x800) ^ 0)) == 0, M2C_FIELD(arg0, u8 *, 0x193));
        M2C_FIELD(arg0, s32 *, 0x124) = (s32) M2C_FIELD(lbl_80339EE0, s32 *, 0);
        if ((u32) (M2C_FIELD(arg0, s32 *, 0x128) + 0x10000) != 0xFFFFU) {
            DoSetPitch(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 0x20);
        synthKeyStateUpdate(arg0);
    }
}

void mcmdVibrato(void *arg0, void *arg1) {
    u32 sp8;
    s8 var_r4;
    u32 temp_r0;
    s8 temp_r0_2;

    if (((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x18U) & 3) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 0x4000);
    } else {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & ~0x4000);
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) (M2C_FIELD(arg0, s32 *, 0x114) & ~0);
    }
    sp8 = (u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U;
    if (((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U) & 1) {
        sndConvertMs(&sp8);
    } else {
        sndConvertTicks(&sp8, arg0);
    }
    if (sp8 != 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 0x2000);
        M2C_FIELD(arg0, u32 *, 0x144) = sp8;
        temp_r0 = M2C_FIELD(arg1, u32 *, 0);
        var_r4 = (s8) (temp_r0 >> 8U);
        temp_r0_2 = temp_r0 >> 0x10U;
        if (var_r4 < 0) {
            if (temp_r0_2 < 0) {
                M2C_FIELD(arg0, s8 *, 0x141) = (s8) -temp_r0_2;
            } else {
                M2C_FIELD(arg0, s8 *, 0x141) = (s8) temp_r0_2;
            }
            M2C_FIELD(arg0, s8 *, 0x140) = (s8) -var_r4;
            M2C_FIELD(arg0, u32 *, 0x148) = (u32) ((u32) M2C_FIELD(arg0, u32 *, 0x144) >> 1U);
            return;
        }
        if (temp_r0_2 < 0) {
            if (var_r4 == 0) {
                M2C_FIELD(arg0, s8 *, 0x141) = (s8) -temp_r0_2;
                M2C_FIELD(arg0, u32 *, 0x148) = (u32) ((u32) M2C_FIELD(arg0, u32 *, 0x144) >> 1U);
            } else {
                M2C_FIELD(arg0, s8 *, 0x141) = (s8) (0x64 - temp_r0_2);
                var_r4 -= 1;
                M2C_FIELD(arg0, u32 *, 0x148) = 0U;
            }
        } else {
            M2C_FIELD(arg0, s8 *, 0x141) = (s8) temp_r0_2;
            M2C_FIELD(arg0, u32 *, 0x148) = 0U;
        }
        M2C_FIELD(arg0, s8 *, 0x140) = var_r4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & ~0x2000);
    M2C_FIELD(arg0, s32 *, 0x114) = (s32) (M2C_FIELD(arg0, s32 *, 0x114) & ~0);
}

void DoSetPitch(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r7_2;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r10;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    u16 *var_r4;
    u16 *var_r4_2;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u32 temp_r0;
    u32 temp_r5;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 temp_r7;
    u32 temp_r8;

    temp_r5 = M2C_FIELD(arg0, u32 *, 0x124);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x128) & 0xFFFFFF;
    temp_r7 = temp_r5 & 0xFFFFFF;
    if (temp_r7 == temp_r6) {
        M2C_FIELD(arg0, s16 *, 0x12C) = (s16) (temp_r5 >> 0x18U);
        M2C_FIELD(arg0, s8 *, 0x12E) = 0;
        return;
    }
    if (temp_r7 < temp_r6) {
        temp_r6_2 = (u32) (temp_r6 << 0xC) / temp_r7;
        var_r10 = 0;
        var_ctr = 0xB;
        while (1) {
            if ((u32) (temp_r6_2 >> 0xCU) >= (u32) (1 << (var_r10 + 1))) {
                var_r10 += 1;
                var_ctr -= 1;
                if (var_ctr != 0) {
                    continue;
                }
            }
            break;
        }
        var_r9 = 0xB;
        temp_r8 = temp_r6_2 / (u32) (1 << var_r10);
        var_r4 = (unsigned short *)((u8 *)lbl_802AAB80 + 0x16);
        while (1) {
            if (temp_r8 <= (u16) *var_r4) {
                var_r4 -= 2;
                var_r9 -= 1;
                continue;
            }
            break;
        }
        temp_r7_2 = var_r9 * 2;
        M2C_FIELD(arg0, s16 *, 0x12C) = (s16) ((temp_r5 >> 0x18U) + ((var_r10 * 0xC) + var_r9));
        temp_r5_2 = *((u8 *)lbl_802AAB80 + temp_r7_2);
        M2C_FIELD(arg0, s8 *, 0x12E) = (s8) ((u32) ((temp_r8 - temp_r5_2) * 0x64) / (u32) (M2C_FIELD(((u8 *)lbl_802AAB80 + temp_r7_2), u16 *, 2) - temp_r5_2));
        return;
    }
    temp_r6_3 = (u32) (temp_r7 << 0xC) / temp_r6;
    var_r8 = 0;
    var_ctr_2 = 0xB;
    while (1) {
        if ((u32) (temp_r6_3 >> 0xCU) >= (u32) (1 << (var_r8 + 1))) {
            var_r8 += 1;
            var_ctr_2 -= 1;
            if (var_ctr_2 != 0) {
                continue;
            }
        }
        break;
    }
    var_r7 = 0xB;
    temp_r6_4 = temp_r6_3 / (u32) (1 << var_r8);
    var_r4_2 = (unsigned short *)((u8 *)lbl_802AAB80 + 0x16);
    while (1) {
        if (temp_r6_4 <= (u16) *var_r4_2) {
            var_r4_2 -= 2;
            var_r7 -= 1;
            continue;
        }
        break;
    }
    temp_r0 = temp_r5 >> 0x18U;
    temp_r4 = var_r7 + (var_r8 * 0xC);
    if (temp_r4 > (s32) temp_r0) {
        M2C_FIELD(arg0, s8 *, 0x12E) = 0;
        M2C_FIELD(arg0, s16 *, 0x12C) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x12C) = (s16) (temp_r0 - temp_r4);
    temp_r0_2 = var_r7 * 2;
    temp_r5_3 = *((u8 *)lbl_802AAB80 + temp_r0_2);
    M2C_FIELD(arg0, s8 *, 0x12E) = (s8) ((u32) ((temp_r5_3 - temp_r6_4) * 0x64) / (u32) (M2C_FIELD(((u8 *)lbl_802AAB80 + temp_r0_2), u16 *, 2) - temp_r5_3));
}

void fn_8011F570(void *arg0, u32 *arg1) {
    s16 sp12;
    s16 sp10;
    s16 spE;
    s16 spC;                                        /* compiler-managed */
    s16 spA;
    s16 sp8;                                        /* compiler-managed */
    u32 temp_r8_2;
    s32 temp_r0;
    s32 temp_r6_4;
    f32 var_f1;
    u16 temp_r3_2;
    u16 temp_r5;
    u16 temp_r6;
    u16 temp_r6_2;
    u16 temp_r6_3;
    u16 temp_r8;
    void *temp_r3;

    temp_r3 = fn_8011E60C((u16) ((u32) *arg1 >> 8U));
    if (temp_r3 != NULL) {
        if (((u32) *arg1 >> 0x18U) == 0) {
            temp_r6 = M2C_FIELD(temp_r3, u16 *, 0);
            sp8 = (((s32) temp_r6 >> 8) & ~0xFFFF00) | ((temp_r6 << 8) & 0xFFFF00);
            temp_r6_2 = M2C_FIELD(temp_r3, u16 *, 2);
            spA = (((s32) temp_r6_2 >> 8) & ~0xFFFF00) | ((temp_r6_2 << 8) & 0xFFFF00);
            temp_r6_3 = M2C_FIELD(temp_r3, u16 *, 4);
            spC = (((s32) temp_r6_3 >> 8) & ~0xFFFF00) | ((temp_r6_3 << 8) & 0xFFFF00);
            temp_r3_2 = M2C_FIELD(temp_r3, u16 *, 6);
            spE = (((s32) temp_r3_2 >> 8) & ~0xFFFF00) | ((temp_r3_2 << 8) & 0xFFFF00);
            fn_8012E2F4((u8) M2C_FIELD(arg0, s32 *, 0xF4), &sp8, 0, temp_r6_3);
        } else {
            temp_r8 = M2C_FIELD(temp_r3, u16 *, 8);
            temp_r0 = ((((((u8) M2C_FIELD(temp_r3, u16 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3, u8 *, 1) << 8) & 0xFF00)) & ~0xFF0000) | (((u8) M2C_FIELD(temp_r3, u16 *, 2) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r3, u8 *, 3) << 0x18);
            var_f1 = *(&lbl_802AB94C + (((s32) (u16) ((((s32) temp_r8 >> 8) & ~0xFFFF00) | ((temp_r8 << 8) & 0xFFFF00)) >> 5) * 4));
            sp8 = temp_r0;
            spC = ((((((u8) M2C_FIELD(temp_r3, u16 *, 4) & ~0xFF00) | ((M2C_FIELD(temp_r3, u8 *, 5) << 8) & 0xFF00)) & ~0xFF0000) | (((u8) M2C_FIELD(temp_r3, u16 *, 6) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r3, u8 *, 7) << 0x18);
            sp10 = (s16) (lbl_80352238 * var_f1);
            temp_r5 = M2C_FIELD(temp_r3, u16 *, 0xA);
            sp12 = (((s32) temp_r5 >> 8) & ~0xFFFF00) | ((temp_r5 << 8) & 0xFFFF00);
            temp_r6_4 = (((((M2C_FIELD(temp_r3, u8 *, 0x10) & ~0xFF00) | ((M2C_FIELD(temp_r3, u8 *, 0x11) << 8) & 0xFF00)) & ~0xFF0000) | ((M2C_FIELD(temp_r3, u8 *, 0x12) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r3, u8 *, 0x13) << 0x18);
            temp_r8_2 = (((((M2C_FIELD(temp_r3, u8 *, 0xC) & ~0xFF00) | ((M2C_FIELD(temp_r3, u8 *, 0xD) << 8) & 0xFF00)) & ~0xFF0000) | ((M2C_FIELD(temp_r3, u8 *, 0xE) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r3, u8 *, 0xF) << 0x18);
            if ((u32) (temp_r8_2 + 0x80000000) != 0U) {
                var_f1 = (f32) lbl_80352250;
                sp8 = temp_r0 + (s32) (lbl_8035223C * (f32) M2C_FIELD(arg0, u32 *, 0x158) * (f32) temp_r8_2);
            }
            if ((u32) (temp_r6_4 + 0x80000000) != 0U) {
                var_f1 = (f32) lbl_80352250;
                spC += (s32) (lbl_80352240 * (f32) M2C_FIELD(arg0, u8 *, 0x12F) * (f32) temp_r6_4);
            }
            fn_8012E2F4((u8) M2C_FIELD(arg0, s32 *, 0xF4), (s16 *) &sp8, 1, M2C_BITWISE(u16, var_f1));
        }
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 0x100);
    }
}





#pragma push
#pragma optimize_for_size on
#pragma pop

#pragma push
#pragma optimize_for_size on
#pragma pop















