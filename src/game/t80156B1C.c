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
f64 __kernel_sin();
f64 __kernel_tan();
f64 ArcTan(f64 farg0);
f64 Ceil(f64 farg0);
f64 fn_8015658C(f64 farg0, f64 farg1);
f64 cos();
f64 Floor(f64 farg0);
f64 frexp(s32 *arg0, f64 farg0);
f64 fn_8015685C(s32 arg0, f64 farg0);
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

 /* draft: stub */


#pragma push
#pragma peephole off
#pragma pop







#pragma push
#pragma dont_inline on
#pragma pop


f64 fn_80156B1C(f64 farg0, f64 farg1) {
    s32 unksp14;
    u32 unkspC;
    f64 sp10;                                       /* compiler-managed */
    f64 sp8;                                        /* compiler-managed */
    f64 temp_f0;
    f64 temp_f0_2;
    f64 temp_f1;
    s32 var_r4;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r3;
    s32 var_r7;

    sp8 = farg0;
    var_r4 = M2C_BITWISE(s32, sp8);
    sp10 = farg1;
    temp_r5 = var_r4 & 0x7FFFFFFF;
    temp_r3 = M2C_BITWISE(s32, sp10);
    temp_r6 = temp_r3 & 0x7FFFFFFF;
    if (((temp_r5 >= 0x7FF00000) && (((temp_r5 + 0x80100000) | unkspC) != 0)) || ((temp_r6 >= 0x7FF00000) && (((temp_r6 + 0x80100000) | unksp14) != 0))) {
        return M2C_BITWISE(f64, sp8) + M2C_BITWISE(f64, sp10);
    }
    if ((f32) sp8 == (f32) sp10) {
        return sp8;
    }
    if ((temp_r5 | unkspC) == 0) {
        sp8 = temp_r3 & 0x80000000;
        unkspC = 1;
        temp_f0 = M2C_BITWISE(f64, sp8);
        temp_f1 = temp_f0 * temp_f0;
        sp10 = temp_f1;
        if (temp_f1 == temp_f0) {
            return temp_f1;
        }
        return temp_f0;
    }
    if (var_r4 >= 0) {
        if ((var_r4 > temp_r3) || ((var_r4 == temp_r3) && (unkspC > unksp14))) {
            if (unkspC == 0) {
                var_r4 -= 1;
            }
            var_r7 = unkspC - 1;
        } else {
            var_r7 = unkspC + 1;
            if (var_r7 == 0) {
                var_r4 += 1;
            }
        }
    } else if ((temp_r3 >= 0) || (var_r4 > temp_r3) || ((var_r4 == temp_r3) && (unkspC > unksp14))) {
        if (unkspC == 0) {
            var_r4 -= 1;
        }
        var_r7 = unkspC - 1;
    } else {
        var_r7 = unkspC + 1;
        if (var_r7 == 0) {
            var_r4 += 1;
        }
    }
    temp_r3_2 = var_r4 & 0x7FF00000;
    if (temp_r3_2 >= 0x7FF00000) {
        return 2.0 * sp8;
    }
    if (temp_r3_2 < 0x100000) {
        temp_f0_2 = sp8 * sp8;
        sp10 = temp_f0_2;
        if (temp_f0_2 != sp8) {
            sp10 = var_r4;
            unksp14 = var_r7;
            return M2C_BITWISE(f64, sp10);
        }
    }
    sp8 = var_r4;
    unkspC = var_r7;
    return M2C_BITWISE(f64, sp8);
}

















