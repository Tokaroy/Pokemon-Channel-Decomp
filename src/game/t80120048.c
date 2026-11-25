/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK synthKeyStateUpdate(void *);
s32 fn_8011E4D4(u16, M2C_UNK *);
M2C_UNK fn_8012E0F0(u8, u16, M2C_UNK *, s32, s32, s32, s32, u8);
extern M2C_UNK lbl_80339EE0;
M2C_UNK sndConvertMs();
M2C_UNK sndConvertTicks(u32 *, void *);
extern M2C_UNK lbl_802AAB80;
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
s32 mcmdWait();
s32 fn_80124D8C();
void inpSetMidiLastNote();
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

#pragma push
#pragma peephole off
#pragma pop








#pragma push
#pragma optimize_for_size on
#pragma pop

#pragma push
#pragma optimize_for_size on
#pragma pop


void mcmdRandomKey(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    s32 temp_r3_3;
    s32 temp_r4_2;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r3;
    u32 temp_r5;
    u32 var_r30;
    u8 temp_r3_2;
    u8 var_r27;
    u8 var_r31;

    temp_r5 = M2C_FIELD(arg1, u32 *, 4);
    if ((u8) (temp_r5 >> 8U) == 0) {
        temp_r3 = M2C_FIELD(arg1, u32 *, 0);
        temp_r0 = temp_r3 >> 0x18U;
        var_r31 = (u8) (temp_r3 >> 8U);
        var_r30 = temp_r0;
        if (var_r31 > temp_r0) {
            temp_r3_2 = var_r31;
            var_r31 = (u8) temp_r0;
            var_r30 = (u32) temp_r3_2;
        }
    } else {
        temp_r0_2 = M2C_FIELD(arg1, u32 *, 0);
        temp_r4 = M2C_FIELD(arg0, u16 *, 0x12C);
        temp_r3_3 = temp_r4 - (u8) (temp_r0_2 >> 8U);
        temp_r4_2 = temp_r4 + (temp_r0_2 >> 0x18U);
        if (temp_r3_3 < 0) {
            var_r0 = 0;
        } else {
            var_r0 = 0x7F;
            if (temp_r3_3 <= 0x7F) {
                var_r0 = temp_r3_3;
            }
        }
        var_r31 = (u8) var_r0;
        if (temp_r4_2 < 0) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 0x7F;
            if (temp_r4_2 <= 0x7F) {
                var_r0_2 = temp_r4_2;
            }
        }
        var_r30 = (u32) (u8) var_r0_2;
    }
    if ((u8) temp_r5 != 0) {
        var_r27 = (fn_8012DCEC() % 201) - 0x64;
    } else {
        var_r27 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x10U);
    }
    M2C_FIELD(arg1, u32 *, 0) = (u32) (((var_r27 << 0x10) & 0xFF0000) | 0x19 | ((var_r31 + (fn_8012DCEC() % (((u8) var_r30 - var_r31) + 1))) << 8));
    M2C_FIELD(arg1, u32 *, 4) = 0U;
    M2C_FIELD(arg0, u16 *, 0x12C) = (u16) (((u32) M2C_FIELD(arg1, u32 *, 0) >> 8U) & 0x7F);
    M2C_FIELD(arg0, s8 *, 0x12E) = (s8) ((u32) M2C_FIELD(arg1, u32 *, 0) >> 0x10U);
    if (fn_80124D8C(arg0) != 0U) {
        inpSetMidiLastNote(M2C_FIELD(arg0, u8 *, 0x121), M2C_FIELD(arg0, u8 *, 0x122), (s8) (u8) M2C_FIELD(arg0, u16 *, 0x12C));
    }
    M2C_FIELD(arg1, u32 *, 0) = 4U;
    mcmdWait(arg0, arg1);
}

void fn_801201E4(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x80000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x80000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x218, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 1);
}

void fn_801202E8(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x100000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x100000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x23C, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 2);
}

void fn_801203EC(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x200000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x200000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x284, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 8);
}

void fn_801204F0(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x400000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x400000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x2CC, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x20);
}

void fn_801205F4(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x02000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x02000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x2F0, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x40);
}

void fn_801206F8(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x01000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x01000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x314, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x80);
}

void fn_801207FC(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x800000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x800000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x35C, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x200);
}

void fn_80120900(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x20000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x20000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x338, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x100);
}

void fn_80120A04(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x40000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x40000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x380, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x400);
}

void fn_80120B08(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x80000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x80000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x3A4, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x800);
}

void fn_80120C0C(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x04000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x04000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x260, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 4);
}

void fn_80120D10(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x08000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x08000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x2A8, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x10);
}

void fn_80120E14(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u8 temp_r8_2;
    u8 var_r6;

    var_r6 = 0;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x114);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x118);
    if ((((temp_r8 & 0x10000000) ^ 0) | ((temp_r7 & 0) ^ 0)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r8 | 0x10000000);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r7;
    } else {
        var_r6 = (u8) M2C_FIELD(arg1, u32 *, 4);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    temp_r5 = (temp_r0 & 0xFFFF0000) / 100;
    if (temp_r5 < 0) {
        var_r5 = temp_r5 - (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    } else {
        var_r5 = temp_r5 + (((s8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U) << 8) / 100);
    }
    temp_r8_2 = (u8) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U);
    inpAddCtrl(((s32)arg0) + 0x3C8, (u8) (temp_r0 >> 8U), var_r5, var_r6, temp_r8_2 != 0, temp_r8_2);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | 0x1000);
}
