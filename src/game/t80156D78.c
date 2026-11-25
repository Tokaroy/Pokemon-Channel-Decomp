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
f32 sinf(f32 farg0);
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




f64 tan(f64 farg0) {
    s32 sp18;
    f64 sp10;
    f64 sp8;
    s32 temp_r3;

    sp8 = farg0;
    temp_r3 = M2C_BITWISE(s32, sp8) & 0x7FFFFFFF;
    if (temp_r3 <= 0x3FE921FB) {
        return __kernel_tan(1, 0.0);
    }
    if (temp_r3 >= 0x7FF00000) {
        return farg0 - farg0;
    }
    return __kernel_tan(1 - ((__ieee754_rem_pio2(&sp10) * 2) & 2), sp10, sp18);
}

void acos(void) {
    fn_80153338();
}

void ArcSin(void) {
    fn_80153648();
}

void ArcTan2(void) {
    __ieee754_atan2();
}

void fn_80156E50(void) {
    fn_80153B3C();
}

void fn_80156E70(void) {
    __ieee754_fmod();
}

void fn_80156E90(void) {
    __ieee754_log();
}

void Log10(void) {
    fn_80154310();
}

void Pow(void) {
    fn_80154420();
}

f32 tanf(void) {
    return (f32) tan((double)(0));
}

f32 sinf(f32 farg0) {
    return (f32) sin((f64) farg0);
}

f32 cosf(void) {
    return (f32) cos();
}

f32 acosf(void) {
    return 0;
}

void TRKNubMainLoop(void) {
    s32 sp10;
    u8 sp8;
    s32 var_r30;
    s32 var_r31;

    var_r31 = 0;
    var_r30 = 0;
loop_21:
    if (var_r31 == 0) {
        if (TRKGetNextEvent(&sp8) != 0) {
            var_r30 = 0;
            switch ((s32) sp8) {                    /* irregular */
            case 0:
                break;
            case 2:
                TRKGetBuffer(sp10);
                TRKDispatchMessage();
                break;
            case 1:
                var_r31 = 1;
                break;
            default:
                TRKTargetInterrupt(&sp8);
                break;
            case 5:
                TRKTargetSupportRequest();
                break;
            }
            TRKDestructEvent(&sp8);
        } else if ((var_r30 == 0) || ((u8) *gTRKInputPendingPtr != 0)) {
            var_r30 = 1;
            TRKGetInput();
        } else {
            if (TRKTargetStopped() == 0) {
                TRKTargetContinue();
            }
            var_r30 = 0;
        }
        goto loop_21;
    }
}


