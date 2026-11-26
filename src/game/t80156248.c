/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_801DB0E8;
extern f64 lbl_801DB0F8;
extern f64 lbl_803528F0;
extern f64 lbl_803528F8;
extern f64 lbl_80352900;
extern f64 lbl_80352908;
extern f64 lbl_80352910;
extern f64 lbl_80352918;
extern f64 lbl_80352920;
extern f64 lbl_80352930;
extern f64 lbl_80352938;
extern f64 lbl_80352940;
extern f64 lbl_80352948;
extern f64 lbl_80352950;
extern f64 lbl_80352958;
extern f64 lbl_80352960;
extern M2C_UNK lbl_801DB138;
extern f64 lbl_80352968;
extern f64 lbl_80352970;
extern f64 lbl_80352978;
extern f64 lbl_80352980;
extern f64 lbl_80352988;
extern f64 lbl_80352990;
extern M2C_UNK lbl_801DB1A0;
extern f64 lbl_803529A0;
extern f64 lbl_803529A8;
extern f64 lbl_803529B0;
extern f64 lbl_803529B8;
extern f64 lbl_803529C0;
extern f64 lbl_803529C8;
extern f64 lbl_803529D0;
s32 __ieee754_rem_pio2(f64 *);
f64 __kernel_cos(f64, f64);
extern f64 lbl_803529D8;
extern f64 lbl_803529E0;
extern f64 lbl_803529E8;
extern f64 lbl_803529F0;
extern f64 lbl_803529F8;
extern f64 lbl_80352A00;
extern f64 lbl_80352A08;
extern f64 lbl_80352A10;
extern f64 lbl_80352A18;
extern f64 lbl_80352A20;
extern f64 lbl_80352A28;
M2C_UNK fn_80153338();
M2C_UNK fn_80153648();
M2C_UNK __ieee754_atan2();
M2C_UNK fn_80153B3C();
M2C_UNK __ieee754_fmod();
M2C_UNK __ieee754_log();
M2C_UNK fn_80154310();
M2C_UNK fn_80154420();
M2C_UNK TRKDispatchMessage();
M2C_UNK TRKGetBuffer(s32);
M2C_UNK TRKGetInput();
s32 TRKGetNextEvent(u8 *);
M2C_UNK TRKTargetContinue();
M2C_UNK TRKTargetInterrupt(u8 *);
s32 TRKTargetStopped();
M2C_UNK TRKTargetSupportRequest();
extern u8 *gTRKInputPendingPtr;
M2C_UNK TRKReleaseBuffer(s32);

s32 __kernel_rem_pio2(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
f64 __kernel_sin(s32 arg0, f64 farg0, f64 farg1);
f64 __kernel_tan(s32 arg0, f64 farg0, f64 farg1);
f64 ArcTan(f64 farg0);
f64 Ceil(f64 farg0);
f64 fn_8015658C(f64 farg0, f64 farg1);
f64 cos(f64 farg0);
f64 Floor(f64 farg0);
f64 frexp(s32 *arg0, f64 farg0);
f64 fn_8015685C();
f64 modf(void *arg0, f64 farg0);
f64 fn_80156B1C(f64 farg0, f64 farg1);
f64 sin(f64 farg0);
f64 tan(f64 farg0);
void acos(void);
void ArcSin(void);
void ArcTan2(void);
void fn_80156E50(void);
void fn_80156E70(void);
void fn_80156E90(void);
void Log10(void);
void Pow(void);
f32 tanf(void);
f32 sinf(void);
f32 cosf(void);
f32 acosf(void);
void TRKNubMainLoop(void);
void TRKDestructEvent(void *arg0);
void TRKConstructEvent(void *arg0, s8 arg1);




f64 ArcTan(f64 farg0) {
    f64 sp8;
    f64 temp_f0;
    f64 temp_f10;
    s32 unkspC;
    f64 temp_f2;
    f64 temp_f3;
    f64 var_f1;
    s32 temp_r5;
    u32 temp_r6;
    s32 var_r0;
    void *temp_r3;
    f64 temp_f11;

    sp8 = farg0;
    temp_r6 = M2C_BITWISE(s32, sp8);
    temp_r5 = temp_r6 & 0x7FFFFFFF;
    if (temp_r5 >= 0x44100000) {
        if ((temp_r5 > 0x7FF00000) || (((u32) (temp_r5 + 0x80100000) == 0U) && (unkspC != 0))) {
            return 2.0 * sp8;
        }
        if ((s32) temp_r6 > 0) {
            return M2C_FIELD(&lbl_801DB1A0, f64 *, 0x18) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x38);
        }
        return -M2C_FIELD(&lbl_801DB1A0, f64 *, 0x18) - M2C_FIELD(&lbl_801DB1A0, f64 *, 0x38);
    }
    if (temp_r5 < 0x3FDC0000) {
        if ((temp_r5 < 0x3E200000) && ((lbl_803529A0 + farg0) > lbl_803529A8)) {
            return farg0;
        }
        var_r0 = -1;
        goto block_20;
    }
    temp_f3 = fabs(farg0);
    sp8 = temp_f3;
    if (temp_r5 < 0x3FF30000) {
        if (temp_r5 < 0x3FE60000) {
            var_r0 = 0;
            sp8 = ((lbl_803529B0 * temp_f3) - lbl_803529A8) / (lbl_803529B0 + temp_f3);
        } else {
            var_r0 = 1;
            sp8 = (temp_f3 - lbl_803529A8) / (lbl_803529A8 + temp_f3);
        }
    } else if (temp_r5 < 0x40038000) {
        var_r0 = 2;
        sp8 = (temp_f3 - lbl_803529B8) / ((lbl_803529B8 * temp_f3) + lbl_803529A8);
    } else {
        var_r0 = 3;
        sp8 = lbl_803529C0 / temp_f3;
    }
block_20:
    temp_f11 = sp8 * sp8;
    temp_f10 = temp_f11 * temp_f11;
    temp_f0 = temp_f11 * ((temp_f10 * ((temp_f10 * ((temp_f10 * ((temp_f10 * ((temp_f10 * M2C_FIELD(&lbl_801DB1A0, f64 *, 0x90)) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x80))) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x70))) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x60))) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x50))) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x40));
    temp_f2 = ((temp_f10 * ((temp_f10 * ((temp_f10 * ((temp_f10 * M2C_FIELD(&lbl_801DB1A0, f64 *, 0x88)) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x78))) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x68))) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x58))) + M2C_FIELD(&lbl_801DB1A0, f64 *, 0x48));
    temp_f2 *= temp_f10;
    if (var_r0 < 0) {
        return -((sp8 * (temp_f0 + temp_f2)) - sp8);
    }
    temp_r3 = ((u8 *)&lbl_801DB1A0) + (var_r0 * 8);
    var_f1 = M2C_FIELD(temp_r3, f64 *, 0) - (((sp8 * (temp_f0 + temp_f2)) - M2C_FIELD(temp_r3, f64 *, 0x20)) - sp8);
    if (temp_r6 < 0) {
        var_f1 = -var_f1;
    }
    return var_f1;
}

f64 Ceil(f64 farg0) {
    s32 unkspC;
    f64 sp8;                                        /* compiler-managed */
    int var_r5;
    s32 temp_r4;
    s32 temp_r7;
    u32 temp_r0;
    u32 temp_r4_2;
    f64 var_f1;
    u32 var_r6;

    var_f1 = farg0;
    sp8 = var_f1;
    var_r5 = M2C_BITWISE(u32, (s32)sp8);
    var_r6 = unkspC;
    temp_r7 = ((var_r5 >> 0x14U) & 0x7FF) - 0x3FF;
    if (temp_r7 < 0x14) {
        if (temp_r7 < 0) {
            if ((lbl_803529C8 + var_f1) > lbl_803529D0) {
                if ((s32) var_r5 < 0) {
                    var_r5 = 0x80000000;
                    var_r6 = 0;
                } else if ((var_r5 | var_r6) != 0) {
                    var_r5 = 0x3FF00000;
                    var_r6 = 0;
                }
            }
            goto block_26;
        }
        temp_r4 = 0xFFFFF >> temp_r7;
        if ((var_r6 | (var_r5 & temp_r4)) == 0) {
            return var_f1;
        }
        if ((lbl_803529C8 + var_f1) > lbl_803529D0) {
            if ((s32) var_r5 > 0) {
                var_r5 += 0x100000 >> temp_r7;
            }
            var_r5 &= ~temp_r4;
            var_r6 = 0;
        }
        goto block_26;
    }
    if (temp_r7 > 0x33) {
        if (temp_r7 == 0x400) {
            return 2.0 * var_f1;
        }
        /* Duplicate return node #27. Try simplifying control flow for better match */
        return var_f1;
    }
    temp_r4_2 = -1U >> (temp_r7 - 0x14);
    if (!(temp_r4_2 & var_r6)) {
        return var_f1;
    }
    if ((lbl_803529C8 + var_f1) > lbl_803529D0) {
        if ((s32) var_r5 > 0) {
            if (temp_r7 == 0x14) {
                var_r5 += 1;
            } else {
                temp_r0 = var_r6;
                temp_r0 += (1 << (0x34 - temp_r7));
                if (temp_r0 < var_r6) {
                    var_r5 += 1;
                }
                var_r6 = temp_r0;
            }
        }
        var_r6 &= ~temp_r4_2;
    }
block_26:
    sp8 = var_r5;
    unkspC = var_r6;
    var_f1 = M2C_BITWISE(f64, sp8);
    return var_f1;
}





#pragma push
#pragma dont_inline on
#pragma pop



















