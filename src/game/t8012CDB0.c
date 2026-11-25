/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 synthFXStart(u16, M2C_UNK, M2C_UNK, u8, s32);
M2C_UNK synthFXSetCtrl(s32, u8, s32);
M2C_UNK synthFXSetCtrl14(s32, u16, u16);
M2C_UNK synthSendKeyOff(s32);
s32 sndFXCheck(s32);
f32 fn_80119F74(u8, void *);
f32 fn_80119F94(u8, void *, s32);
f32 fn_8012A574();
M2C_UNK fn_8012AA28(void *, f32 *, f32 *, f32 *, f32 *, f32 *);
u32 fn_8012B040(void *, f32, f32, f32, f32);
M2C_UNK fn_8012B18C();
u16 __cvt_fp2unsigned(f32);
extern u32 lbl_8033C4F0;
extern M2C_UNK lbl_8033C8F0;
extern u8 lbl_80350E48;
extern s8 lbl_80350E49;
extern u8 lbl_80350E4A;
extern void *lbl_80350E54;
extern void *lbl_80350E60;
extern u8 lbl_80350E64;
extern f32 lbl_803522D8;
extern f32 lbl_803522F8;
extern f32 lbl_803522FC;
extern f32 lbl_8035230C;
extern f32 lbl_80352310;
extern f32 lbl_8035231C;
extern s8 lbl_80350E4B;
extern s8 lbl_80350E4C;
extern s8 lbl_80350E4D;
extern s32 lbl_80350E50;
extern s32 lbl_80350E58;
extern s32 lbl_80350E5C;
M2C_UNK fn_80116430();
M2C_UNK fn_80119368(M2C_UNK, u8);
M2C_UNK fn_80119FB4();
M2C_UNK fn_8011E7FC(M2C_UNK, s32);
M2C_UNK fn_801258EC();
M2C_UNK fn_801260A0();
s32 hwInit(s32 *, u8, u8, s32);
extern M2C_UNK lbl_8032CC00;
extern s8 lbl_80350D30;
extern s8 lbl_80350D68;
extern f32 lbl_80352320;
extern f64 lbl_80352328;
extern f64 lbl_80352330;
extern M2C_UNK lbl_8033D2F0;
M2C_UNK synthKeyStateUpdate(s32);
extern s32 lbl_80350D60;
extern M2C_UNK lbl_801DA978;
extern M2C_UNK lbl_801DAA00;
extern M2C_UNK lbl_8033D4F0;
extern M2C_UNK lbl_80341870;
extern M2C_UNK lbl_803417F0;
extern M2C_UNK lbl_803439F0;
s8 inpTranslateExCtrl(s8);
extern M2C_UNK lbl_80343A30;
extern M2C_UNK lbl_80343AB0;
s16 varGet(void *, M2C_UNK, u8);
extern s32 lbl_80350D70;
extern s32 lbl_80350D74;

void fn_8012B53C(void);
void fn_8012BD68(u32 arg0);
s32 fn_8012BDA0(u8 arg0, s8 arg1, s8 arg2, u8 arg3, s32 arg4, s32 arg5);
void salApplyMatrix(void *arg0, void *arg1, void *arg2);
void salNormalizeVector(void *arg0);
void inpSetGlobalMIDIDirtyFlag(s32 arg0, s32 arg1, s32 arg2);
void inpSetMidiCtrl(u8 arg0, u8 arg1, u8 arg2, u8 arg3, M2C_UNK arg_sp0);
void inpSetMidiCtrl14(u8 arg0, u8 arg1, s32 arg2, u16 arg3);
void inpResetMidiCtrl(u8 arg0, u8 arg1, u32 arg2);
u16 inpGetMidiCtrl(u8 arg0, u8 arg1, u8 arg2);
void *inpGetChannelDefaults(u8 arg0, u8 arg1);
void inpResetChannelDefaults(u8 arg0, u8 arg1);
void inpAddCtrl(void *arg0, s8 arg1, s32 arg2, u8 arg3, u32 arg4, M2C_UNK arg_sp0);
void inpFXCopyCtrl(u8 arg0, void *arg1, void *arg2);
void inpSetMidiLastNote(u8 arg0, u8 arg1, s8 arg2);
u8 inpGetMidiLastNote(u8 arg0, u8 arg1);
u16 _GetInputValue(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
u16 inpGetVolume(void *arg0);
u16 inpGetPanning(void *arg0);
u16 inpGetSurPanning(void *arg0);
u16 inpGetPitchBend(void *arg0);
u16 inpGetDoppler(void *arg0);
u16 inpGetModulation(void *arg0);
u16 inpGetPedal(void *arg0);
u16 inpGetPreAuxA(void *arg0);
u16 inpGetReverb(void *arg0);
u16 inpGetPreAuxB(void *arg0);

 /* draft: stub */


#pragma push
#pragma dont_inline on
#pragma pop




 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop









u16 _GetInputValue(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 saved_reg_r28;
    s16 var_r0;
    s16 var_r3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_9;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0_2;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r3_8;
    s32 var_r3_9;
    s32 var_r5;
    u32 temp_r0_4;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r30;
    u32 var_r0_3;
    u32 var_r28;
    u32 var_r29;
    u32 var_r30;
    u8 temp_r3;
    void *var_r31;

    var_r28 = saved_reg_r28;
    var_r31 = arg1;
    var_r30 = 0;
    var_r29 = 0U;
loop_111:
    if (var_r29 < (u8) M2C_FIELD(arg1, u8 *, 0x22)) {
        if (M2C_FIELD(var_r31, u8 *, 1) & 0x10) {
            if (arg0 != NULL) {
                var_r0 = varGet(arg0, 0, M2C_FIELD(var_r31, u8 *, 0));
            } else {
                var_r0 = 0;
            }
            var_r3 = var_r0;
            goto block_18;
        }
        temp_r3 = M2C_FIELD(var_r31, u8 *, 0);
        if ((temp_r3 == 0x80) || (temp_r3 == 1) || (temp_r3 == 0xA) || ((u8) (temp_r3 - 0xA0) <= 1U) || (temp_r3 == 0x83)) {
            if ((s32) temp_r3 < 0xA2) {
                if ((s32) temp_r3 < 0xA0) {
                    goto block_17;
                }
                if (arg0 != NULL) {
                    /* draft: did not compile: *(arg0 + (temp_r3 + 0x134)) = 1; */
                    /* draft: did not compile: var_r3 = *(arg0 + ((temp_r3 * 0xC) - 0x5BC)) * 2; */
                } else {
                    var_r3 = 0;
                }
            } else {
block_17:
                var_r3 = inpGetMidiCtrl((unsigned char)(arg2), (unsigned char)(arg3), (unsigned char)(0)) - 0x2000;
            }
block_18:
            temp_r0 = (s32) (var_r3 * ((s32) M2C_FIELD(var_r31, s32 *, 4) >> 1)) >> 0xF;
            if (temp_r0 < -0x2000) {
                var_r3_2 = -0x2000;
            } else {
                var_r3_2 = 0x1FFF;
                if (temp_r0 <= 0x1FFF) {
                    var_r3_2 = temp_r0;
                }
            }
            temp_r0_2 = M2C_FIELD(var_r31, u8 *, 1) & 0xF;
            switch (temp_r0_2) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                var_r30 = var_r3_2 + 0x2000;
                var_r28 = 1U;
                break;
            case 1:                                 /* switch 1 */
                if (var_r28 != 0U) {
                    temp_r4 = (var_r30 + var_r3_2) - 0x2000;
                    if (temp_r4 < -0x2000) {
                        var_r3_3 = -0x2000;
                    } else {
                        var_r3_3 = 0x1FFF;
                        if (temp_r4 <= 0x1FFF) {
                            var_r3_3 = temp_r4;
                        }
                    }
                    var_r30 = var_r3_3 + 0x2000;
                } else {
                    temp_r3_2 = var_r30 + var_r3_2;
                    if (temp_r3_2 > 0x3FFF) {
                        var_r30 = 0x3FFF;
                    } else {
                        var_r30 = temp_r3_2 & ~(temp_r3_2 >> 0x1F);
                    }
                }
                break;
            case 2:                                 /* switch 1 */
                if (var_r28 != 0U) {
                    var_r0_2 = (s32) ((var_r30 - 0x2000) * var_r3_2) >> 0xD;
                } else {
                    var_r28 = 1U;
                    var_r0_2 = (s32) ((u32) (var_r3_2 * var_r30) >> 0xDU);
                }
                if (var_r0_2 < -0x2000) {
                    var_r3_4 = -0x2000;
                } else {
                    var_r3_4 = 0x1FFF;
                    if (var_r0_2 <= 0x1FFF) {
                        var_r3_4 = var_r0_2;
                    }
                }
                var_r30 = var_r3_4 + 0x2000;
                break;
            case 3:                                 /* switch 1 */
                if (var_r28 != 0U) {
                    temp_r0_3 = (var_r30 - 0x2000) - var_r3_2;
                    if (temp_r0_3 < -0x2000) {
                        var_r3_5 = -0x2000;
                    } else {
                        var_r3_5 = 0x1FFF;
                        if (temp_r0_3 <= 0x1FFF) {
                            var_r3_5 = temp_r0_3;
                        }
                    }
                    var_r30 = var_r3_5 + 0x2000;
                } else {
                    temp_r3_3 = var_r30 - var_r3_2;
                    if (temp_r3_3 > 0x3FFF) {
                        var_r30 = 0x3FFF;
                    } else {
                        var_r30 = temp_r3_3 & ~(temp_r3_3 >> 0x1F);
                    }
                }
                break;
            }
        } else {
            switch ((s32) temp_r3) {                /* switch 2; irregular */
            case 0xA2:                              /* switch 2 */
                if (arg0 != NULL) {
                    var_r5 = M2C_FIELD(arg0, u8 *, 0x12F) << 7;
                } else {
                    var_r5 = 0;
                }
                break;
            case 0xA3:                              /* switch 2 */
                if (arg0 != NULL) {
                    var_r5 = (s32) ((u32) M2C_FIELD(arg0, u32 *, 0x158) >> 9U);
                } else {
                    var_r5 = 0;
                }
                break;
            case 0xA4:                              /* switch 2 */
                if (arg0 != NULL) {
                    temp_r0_4 = lbl_80350D74 - M2C_FIELD(arg0, s32 *, 0x94);
                    var_r5 = (((temp_r0_4 << 0x18) | (temp_r0_4 >> 8U)) & ~0xFF000000) | (((lbl_80350D70 - M2C_FIELD(arg0, s32 *, 0x90)) - !M2C_CARRY) << 0x18);
                    if (var_r5 > 0x3FFF) {
                        var_r5 = 0x3FFF;
                    }
                    M2C_FIELD(arg0, s8 *, 0xA8) = 1;
                } else {
                    var_r5 = 0;
                }
                break;
            default:                                /* switch 2 */
                var_r5 = (s32) inpGetMidiCtrl((unsigned char)(arg2), (unsigned char)(arg3), (unsigned char)(0));
                break;
            }
            var_r3_6 = (s32) (var_r5 * ((s32) M2C_FIELD(var_r31, s32 *, 4) >> 1)) >> 0xF;
            if (var_r3_6 > 0x3FFF) {
                var_r3_6 = 0x3FFF;
            }
            temp_r0_5 = M2C_FIELD(var_r31, u8 *, 1) & 0xF;
            switch (temp_r0_5) {                    /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                var_r30 = (u32) var_r3_6;
                var_r28 = 0U;
                break;
            case 1:                                 /* switch 3 */
                if (var_r28 != 0U) {
                    temp_r4_2 = (var_r30 + var_r3_6) - 0x2000;
                    if (temp_r4_2 < -0x2000) {
                        var_r3_7 = -0x2000;
                    } else {
                        var_r3_7 = 0x1FFF;
                        if (temp_r4_2 <= 0x1FFF) {
                            var_r3_7 = temp_r4_2;
                        }
                    }
                    var_r30 = var_r3_7 + 0x2000;
                } else {
                    temp_r30 = var_r30 + var_r3_6;
                    var_r0_3 = 0x3FFF;
                    if (temp_r30 <= 0x3FFFU) {
                        var_r0_3 = temp_r30;
                    }
                    var_r30 = var_r0_3;
                }
                break;
            case 2:                                 /* switch 3 */
                if (var_r28 != 0U) {
                    temp_r0_6 = (s32) (var_r3_6 * (var_r30 - 0x2000)) >> 0xE;
                    if (temp_r0_6 < -0x2000) {
                        var_r3_8 = -0x2000;
                    } else {
                        var_r3_8 = 0x1FFF;
                        if (temp_r0_6 <= 0x1FFF) {
                            var_r3_8 = temp_r0_6;
                        }
                    }
                    var_r30 = var_r3_8 + 0x2000;
                } else {
                    temp_r0_7 = var_r30 * var_r3_6;
                    var_r30 = 0x3FFF;
                    temp_r0_8 = temp_r0_7 >> 0xEU;
                    if (temp_r0_8 <= 0x3FFFU) {
                        var_r30 = temp_r0_8;
                    }
                }
                break;
            case 3:                                 /* switch 3 */
                if (var_r28 != 0U) {
                    temp_r0_9 = (var_r30 - 0x2000) - var_r3_6;
                    if (temp_r0_9 < -0x2000) {
                        var_r3_9 = -0x2000;
                    } else {
                        var_r3_9 = 0x1FFF;
                        if (temp_r0_9 <= 0x1FFF) {
                            var_r3_9 = temp_r0_9;
                        }
                    }
                    var_r30 = var_r3_9 + 0x2000;
                } else {
                    temp_r3_4 = var_r30 - var_r3_6;
                    if (temp_r3_4 > 0x3FFF) {
                        var_r30 = 0x3FFF;
                    } else {
                        var_r30 = temp_r3_4 & ~(temp_r3_4 >> 0x1F);
                    }
                }
                break;
            }
        }
        /* draft: did not compile: var_r31 += 8; */
        var_r29 += 1;
        goto loop_111;
    }
    M2C_FIELD(arg1, s16 *, 0x20) = (s16) var_r30;
    return (u16) var_r30;
}

u16 inpGetVolume(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 1)) {
        return M2C_FIELD(arg0, u16 *, 0x238);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFFFE);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x218), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetPanning(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 2)) {
        return M2C_FIELD(arg0, u16 *, 0x25C);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFFFD);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x23C), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetSurPanning(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 4)) {
        return M2C_FIELD(arg0, u16 *, 0x280);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFFFB);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x260), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetPitchBend(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 8)) {
        return M2C_FIELD(arg0, u16 *, 0x2A4);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFFF7);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x284), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetDoppler(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 0x10)) {
        return M2C_FIELD(arg0, u16 *, 0x2C8);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFFEF);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x2A8), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetModulation(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 0x20)) {
        return M2C_FIELD(arg0, u16 *, 0x2EC);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFFDF);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x2CC), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetPedal(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 0x40)) {
        return M2C_FIELD(arg0, u16 *, 0x310);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFFBF);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x2F0), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetPreAuxA(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 0x100)) {
        return M2C_FIELD(arg0, u16 *, 0x358);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFEFF);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x338), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetReverb(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 0x200)) {
        return M2C_FIELD(arg0, u16 *, 0x37C);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFDFF);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x35C), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}

u16 inpGetPreAuxB(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x214);
    if (!(temp_r4 & 0x400)) {
        return M2C_FIELD(arg0, u16 *, 0x3A0);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (temp_r4 & 0xFFFFFBFF);
    return _GetInputValue((void *)(arg0), (void *)(((s32)arg0) + 0x380), (long)(M2C_FIELD(arg0, u8 *, 0x121)), (long)((s32) M2C_FIELD(arg0, u8 *, 0x122)), (long)(0));
}
