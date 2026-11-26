/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_8033AE00;
extern M2C_UNK lbl_8033AE40;
extern f32 lbl_80352260;
M2C_UNK __cvt_fp2unsigned();
extern M2C_UNK lbl_802AAFC8;
extern M2C_UNK lbl_802AB1C8;
extern u32 lbl_8032CC00;
extern f32 lbl_80352270;
f64 Pow();
extern f64 lbl_80352278;
extern f32 lbl_80352280;
extern f32 lbl_80352284;
extern M2C_UNK lbl_802AB3C8;
extern M2C_UNK lbl_802AB54C;
extern f32 lbl_80352290;
extern M2C_UNK lbl_8033AEC0[];
M2C_UNK fn_8012E4A0(u8, s32, s32);
s8 fn_8012E4D4(u8, M2C_UNK *);
s16 fn_8012E4E8(u8);
s32 aramGetStreamBufferAddress(u8, M2C_UNK);
M2C_UNK macSampleEndNotify(s32);
M2C_UNK fn_80124938(u8);
M2C_UNK fn_8012E2A4(u8);
u32 fn_8012E4C0(u32);
u32 hwGetPos();
u32 fn_8012EDCC(u8);
u32 fn_8012EDF4();
extern s32 lbl_80350D60;
extern s16 lbl_80350E00;
M2C_UNK dataInsertKeymap();
M2C_UNK fn_8011CD60(s32);
M2C_UNK dataInsertLayer();
M2C_UNK fn_8011D124(s32);
M2C_UNK dataInsertCurve(void *);
M2C_UNK fn_8011D4EC();
M2C_UNK fn_8011DAB8();
M2C_UNK fn_8011DB90();
M2C_UNK dataInsertMacro();
M2C_UNK fn_8011E1A4();
M2C_UNK fn_8012ECE4();
u32 fn_8011D668(s32, s32);
M2C_UNK fn_8011DC28(u16, void *, u16);
s32 fn_8012EBCC(s32, void *);
M2C_UNK fn_8012ED88();
extern M2C_UNK lbl_8033B810;
extern u8 lbl_80350D30;
M2C_UNK fn_80113724(u16);
M2C_UNK fn_8011D7F0(s32);
M2C_UNK fn_8011DD44(u16);
M2C_UNK synthKillVoicesByMacroReferences(s32);
M2C_UNK fn_8012AF44(void *, u16);
M2C_UNK hwEnableIrq();
M2C_UNK hwDisableIrq(void *, M2C_UNK *, s16);
s32 fn_801126D0(s32, s32, u16 *, s32, s32, s32, u16);

void fn_80124EC8(void);
s32 sndPitchUpOne(u16 arg0);
void sndGetPitch(u8 arg0, u32 arg1);
void fn_8012512C(s32 arg0);
s32 salChangeADSRState(void *arg0);
void adsrSetup(void *arg0);
s32 adsrStartRelease(void *arg0, u32 arg1);
s32 adsrRelease(void *arg0);
s32 adsrHandle(void *arg0, s16 *arg1, s16 *arg2);
s32 adsrHandleLowPrecision(s32 arg0, s32 arg1, s32 arg2);
void fn_801258EC(void);
s32 fn_801259A8(u8 arg0);
void fn_80125BF0(u8 arg0);
void fn_80125C98(void *arg0, u32 arg1);
void fn_80125E90(M2C_UNK arg_sp0);
void fn_801260A0(void);
void InsertData(u16 arg0, void *arg1, u8 arg2, u32 arg3);
void fn_80126328(void);
s32 sndPushGroup(void *arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 sndPopGroup(M2C_UNK arg_sp0);
s32 seqPlaySong(u16 arg0, u16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, M2C_UNK arg_sp0);
s32 sndSeqPlayEx(u16 arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);




 /* draft: stub */







#pragma push
#pragma peephole off
void fn_801258EC(void) {
    M2C_UNK *var_r5;
    s32 var_ctr;

    M2C_FIELD(lbl_8033AEC0, u8 *, 0) = 0;
    var_ctr = 2;
    var_r5 = lbl_8033AEC0;
    do {
        M2C_FIELD(var_r5, u8 *, 0x908) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x909) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x90A) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x90B) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x90C) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x90D) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x90E) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x90F) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x910) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x911) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x912) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x913) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x914) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x915) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x916) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x917) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x918) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x919) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x91A) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x91B) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x91C) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x91D) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x91E) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x91F) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x920) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x921) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x922) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x923) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x924) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x925) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x926) = 0xFF;
        M2C_FIELD(var_r5, u8 *, 0x927) = 0xFF;
        var_r5 += 0x20;
        var_ctr -= 1;
    } while (var_ctr != 0);
    M2C_FIELD(lbl_8033AEC0, s16 *, 0x948) = 0;
    M2C_FIELD(lbl_8033AEC0, s32 *, 0x94C) = 0;
}
#pragma pop

s32 fn_801259A8(u8 arg0) {
    s32 temp_r31;
    s32 temp_r5;
    u16 temp_r5_2;
    u8 var_r31;
    u8 var_r3;
    u8 var_r9;
    u8 *temp_r28;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4;
    u8 *temp_r4_2;

    var_r9 = 0;
    while (var_r9 < M2C_FIELD((s32)lbl_8033AEC0, u8 *, 0)) {
        temp_r3 = (u8 *)lbl_8033AEC0 + (var_r9 * 0x24);
        if (((u8) M2C_FIELD(temp_r3, u8 *, 8) != 0) && ((u8) M2C_FIELD(temp_r3, u8 *, 0xB) == arg0)) {
            M2C_FIELD(temp_r3, u8 *, 8) = 0U;
            M2C_FIELD(((u8 *)lbl_8033AEC0 + M2C_FIELD(temp_r3, u8 *, 0xB)), u8 *, 0x908) = 0xFF;
        }
        var_r9 += 1;
    }
    var_r31 = 0;
    while (1) {
        s32 cmpv = M2C_FIELD(lbl_8033AEC0, u8 *, 0);
        if (cmpv <= var_r31) {
            var_r31 = 0xFF;
        } else {
            if ((u8) M2C_FIELD(((u8 *)lbl_8033AEC0 + (temp_r5 = var_r31 * 0x24)), u8 *, 8) == 0) {
                temp_r3_2 = (u8 *)lbl_8033AEC0 + temp_r5;
                M2C_FIELD(temp_r3_2, u8 *, 8) = 1;
                M2C_FIELD(temp_r3_2, s32 *, 0xC) = 0;
            } else {
                var_r31 = var_r31 + 1;
                continue;
            }
        }
        break;
    }
    temp_r3_3 = (u8 *)lbl_8033AEC0 + arg0;
    M2C_FIELD(temp_r3_3, u8 *, 0x908) = var_r31;
    if (var_r31 != 0xFF) {
        s32 tmp1 = aramGetStreamBufferAddress(M2C_FIELD(temp_r3_3, u8 *, 0x908), 0);
        fn_8012E4A0(arg0, tmp1, M2C_FIELD(lbl_8033AEC0, s32 *, 4));
        temp_r31 = var_r31 * 0x24;
        M2C_FIELD(((u8 *)lbl_8033AEC0 + temp_r31), s16 *, 0x18) = fn_8012E4E8(arg0);
        do {
            temp_r5_2 = M2C_FIELD(lbl_8033AEC0, u16 *, 0x948);
            var_r3 = 0;
            M2C_FIELD(lbl_8033AEC0, u16 *, 0x948) = (u16) (temp_r5_2 + 1);
            while (1) {
                if (var_r3 < M2C_FIELD(lbl_8033AEC0, u8 *, 0)) {
                    temp_r4 = (u8 *)lbl_8033AEC0 + (var_r3 * 0x24);
                    if (((u8) M2C_FIELD(temp_r4, u8 *, 8) == 0) || ((u16) M2C_FIELD(temp_r4, u16 *, 0x1A) != temp_r5_2)) {
                        var_r3 = var_r3 + 1;
                        continue;
                    }
                }
                break;
            }
        } while (var_r3 != (u8) M2C_FIELD(lbl_8033AEC0, u8 *, 0));
        temp_r28 = (u8 *)lbl_8033AEC0 + temp_r31;
        M2C_FIELD(temp_r4_2, u8 *, 0xA) = fn_8012E4D4(arg0, lbl_8033AEC0);
        M2C_FIELD(temp_r28, u16 *, 0x1A) = temp_r5_2;
        temp_r4_2 = (u8 *)lbl_8033AEC0 + temp_r31;
        M2C_FIELD(temp_r4_2, u8 *, 0xB) = arg0;
        if (((M2C_UNK (*)(M2C_UNK, u8 *)) M2C_FIELD(lbl_8033AEC0, M2C_UNK (**)(M2C_UNK, u8 *), 0x94C)) != NULL) {
            M2C_FIELD(lbl_8033AEC0, M2C_UNK (**)(M2C_UNK, u8 *), 0x94C)(0, temp_r4_2 + 0x18);
            return (arg0 & ~0xFFFF00) | ((M2C_FIELD(temp_r28, u16 *, 0x1A) << 8) & 0xFFFF00);
        }
        fn_8012E4A0(arg0, 0, 0);
        goto block_24;
    }
    fn_8012E4A0(arg0, 0, 0);
block_24:
    return -1;
}

void fn_80125BF0(u8 arg0) {
    u8 temp_r31;
    u8 temp_r0;
    u8 *temp_r30;
    u8 *temp_r4;
    u8 *temp_r4_2;

    if ((u32) (arg0 + 0x10000) != 0xFFFFU) {
        temp_r30 = (u8 *)lbl_8033AEC0 + 0x908;
        temp_r0 = *(temp_r30 + arg0);
        if (temp_r0 != 0xFF) {
            temp_r31 = temp_r0 * 0x24;
            temp_r4 = (u8 *)lbl_8033AEC0;
            temp_r4 += temp_r31;
            if ((u16) M2C_FIELD(temp_r4, u16 *, 0x1A) == (u16) (arg0 >> 8U)) {
                if (((M2C_UNK (*)(M2C_UNK, u8 *)) M2C_FIELD(lbl_8033AEC0, M2C_UNK (**)(M2C_UNK, u8 *), 0x94C)) != NULL) {
                    M2C_FIELD(lbl_8033AEC0, M2C_UNK (**)(M2C_UNK, u8 *), 0x94C)(2, temp_r4 + 0x18);
                }
                temp_r4_2 = (u8 *)lbl_8033AEC0 + temp_r31;
                M2C_FIELD(temp_r4_2, s8 *, 8) = 0;
                *(temp_r30 + M2C_FIELD(temp_r4_2, u8 *, 0xB)) = 0xFF;
            }
        }
    }
}

#pragma push
#pragma optimize_for_size on
void fn_80125C98(void *arg0, u32 arg1) {
    M2C_UNK *temp_r5;
    M2C_UNK *temp_r5_2;
    M2C_UNK *temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_4;
    s32 temp_r7;
    u32 temp_r3;
    u16 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r6_3;
    u32 temp_r6_5;
    u32 temp_r8;

    temp_r8 = M2C_FIELD((s32)arg0, u32 *, 4);
    if (temp_r8 != arg1) {
        if (temp_r8 < arg1) {
            if (M2C_FIELD(arg0, u8 *, 2) != 5) {
                return;
            }
            temp_r7 = M2C_FIELD(arg0, u32 *, 4) / 7;
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((((u32) (temp_r8 - temp_r7) >> 1U) + temp_r7) & 0xFFFFFFF8);
            temp_r6 = (long *)(arg1 - M2C_FIELD(arg0, u32 *, 4));
            M2C_FIELD(arg0, M2C_UNK **, 0x18) = temp_r6;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, u32 *, 0x20) = 0U;
            temp_r3 = M2C_FIELD(lbl_8033AEC0, u32 (**)(M2C_UNK, u8 *, M2C_UNK *, M2C_UNK *, s32), 0x94C)(1, (unsigned char *)(((s32)arg0) + 0x10), lbl_8033AEC0, temp_r6, temp_r7);
            if (temp_r3 != 0U) {
                M2C_FIELD(arg0, u32 *, 4) = (u32) ((M2C_FIELD(arg0, u32 *, 4) + temp_r3) % M2C_FIELD(lbl_8033AEC0, u32 *, 4));
            }
        } else if (arg1 == 0U) {
            if ((s32) M2C_FIELD(arg0, u8 *, 2) != 5) {
                return;
            }
            temp_r6_2 = M2C_FIELD(arg0, u32 *, 4) / 7;
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((((u32) (temp_r8 - temp_r6_2) >> 1U) + temp_r6_2) & 0xFFFFFFF8);
            temp_r6_3 = M2C_FIELD(arg0, u32 *, 4);
            temp_r5 = (long *)(M2C_FIELD(lbl_8033AEC0, u32 *, 4) - temp_r6_3);
            M2C_FIELD(arg0, M2C_UNK **, 0x18) = temp_r5;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, u32 *, 0x20) = 0U;
            /* draft: did not compile: temp_r3_2 = M2C_FIELD(lbl_8033AEC0, u32 (**)(M2C_UNK, u8 *, M2C_UNK *, M2C_UNK *, s32), 0x94C)(1, arg0 + 0x10, temp_r5, (M2C_UNK *) temp_r6_3); */
            if (temp_r3_2 != 0U) {
                M2C_FIELD(arg0, u32 *, 4) = (u32) ((M2C_FIELD(arg0, u32 *, 4) + temp_r3_2) % M2C_FIELD(lbl_8033AEC0, u32 *, 4));
            }
        } else {
            if ((s32) M2C_FIELD(arg0, u8 *, 2) != 5) {
                return;
            }
            temp_r6_4 = M2C_FIELD(arg0, u32 *, 4) / 7;
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((((u32) (temp_r8 - temp_r6_4) >> 1U) + temp_r6_4) & 0xFFFFFFF8);
            temp_r6_5 = M2C_FIELD(arg0, u32 *, 4);
            temp_r5_2 = (long *)(M2C_FIELD(lbl_8033AEC0, u32 *, 4) - temp_r6_5);
            M2C_FIELD(arg0, M2C_UNK **, 0x18) = temp_r5_2;
            M2C_FIELD(arg0, u32 *, 0x20) = arg1;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            /* draft: did not compile: temp_r3_3 = M2C_FIELD(lbl_8033AEC0, u32 (**)(M2C_UNK, u8 *, M2C_UNK *, M2C_UNK *, s32), 0x94C)(1, arg0 + 0x10, temp_r5_2, (M2C_UNK *) temp_r6_5); */
            if (temp_r3_3 != 0U) {
                M2C_FIELD(arg0, u32 *, 4) = (u32) ((M2C_FIELD(arg0, u32 *, 4) + temp_r3_3) % M2C_FIELD(lbl_8033AEC0, u32 *, 4));
            }
        }
    }
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void fn_80125E90(M2C_UNK arg_sp0) {
    M2C_UNK *var_r30;
    u32 var_r29;
    u32 temp_r28;
    u32 temp_r4_2;
    u32 var_r26;
    s32 temp_r3;
    u8 temp_r0;
    u8 *temp_r27;
    u8 *temp_r4;

    if ((u32) M2C_FIELD(lbl_8033AEC0, u32 *, 0x94C) != 0U) {
        var_r29 = 0U;
        var_r30 = lbl_8033AEC0;
        do {
            if (((u8) M2C_FIELD((s32)var_r30, u8 *, 0x908) != 0xFF) && (fn_8012E4C0(var_r29) != 0U)) {
                temp_r4 = (u8 *)lbl_8033AEC0 + (M2C_FIELD(var_r30, u8 *, 0x908) * 0x24);
                temp_r27 = temp_r4 + 8;
                temp_r28 = hwGetPos(var_r29);
                if ((u8) M2C_FIELD(temp_r27, u8 *, 2) == 5) {
                    temp_r3 = temp_r28 / 7;
                    var_r26 = ((u32) (((u32) (temp_r28 - temp_r3) >> 1U) + temp_r3) >> 3U) * 0xE;
                } else {
                    var_r26 = temp_r28;
                }
                temp_r0 = M2C_FIELD(temp_r4, u8 *, 8);
                if ((s32) temp_r0 != 1) {
                    if (((s32) temp_r0 >= 1) && ((s32) temp_r0 < 4)) {
                        if ((u32) ((M2C_FIELD(temp_r27, u8 *, 3) & ~0xFFFF00) | ((M2C_FIELD(temp_r27, u16 *, 0x12) << 8) & 0xFFFF00)) == fn_8012EDCC(M2C_FIELD(temp_r27, u8 *, 3))) {
                            fn_80125C98(temp_r27, var_r26);
                            temp_r4_2 = M2C_FIELD((s32)temp_r27, u32 *, 0xC);
                            if (temp_r28 >= temp_r4_2) {
                                M2C_FIELD((s32)temp_r27, s32 *, 8) = (s32) (M2C_FIELD(temp_r27, s32 *, 8) - (temp_r28 - temp_r4_2));
                            } else {
                                M2C_FIELD(temp_r27, s32 *, 8) = (s32) (M2C_FIELD(temp_r27, s32 *, 8) - (M2C_FIELD(lbl_8033AEC0, s32 *, 4) - (temp_r4_2 - temp_r28)));
                            }
                            M2C_FIELD(temp_r27, u32 *, 0xC) = temp_r28;
                            if (0 /* draft: did not compile */) {
                                if (fn_8012EDF4() == 0U) {
                                    if ((u8) M2C_FIELD(temp_r4, u8 *, 8) == 2) {
                                        fn_8012E2A4(M2C_FIELD(temp_r27, u8 *, 3));
                                        macSampleEndNotify(lbl_80350D60 + (M2C_FIELD(temp_r27, u8 *, 3) * 0x404));
                                    } else {
                                        fn_80124938(M2C_FIELD(temp_r27, u8 *, 3));
                                    }
                                }
                                M2C_FIELD(temp_r4, u8 *, 8) = 0U;
                                M2C_FIELD(((u8 *)lbl_8033AEC0 + M2C_FIELD(temp_r27, u8 *, 3)), u8 *, 0x908) = 0xFF;
                            }
                        } else {
                            M2C_FIELD((s32)temp_r4, u8 *, 8) = 0U;
                            M2C_FIELD(((u8 *)lbl_8033AEC0 + M2C_FIELD((s32)temp_r27, u8 *, 3)), u8 *, 0x908) = 0xFF;
                        }
                    }
                } else {
                    fn_80125C98(temp_r27, var_r26);
                }
            }
            var_r29 += 1;
            var_r30 += 1;
        } while (var_r29 < 0x40U);
    }
}
#pragma pop

void fn_801260A0(void) {
    lbl_80350E00 = 0;
}

 /* draft: stub */


 /* draft: stub */

 /* draft: stub */


