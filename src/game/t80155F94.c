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


f64 __kernel_sin(s32 arg0, f64 farg0, f64 farg1) {
    f64 temp_f5;
    f64 temp_f1;
    f64 sp8;
    f64 temp_f7;

    sp8 = farg0;
    if (((s32) (M2C_BITWISE(s32, sp8) & 0x7FFFFFFF) < 0x3E400000) && ((s32) farg0 == 0)) {
        return farg0;
    }
    temp_f7 = sp8 * sp8;
    temp_f5 = temp_f7 * sp8;
    temp_f1 = lbl_80352930;
    temp_f1 += (temp_f7 * ((temp_f7 * ((temp_f7 * ((lbl_80352950 * temp_f7) + lbl_80352948)) + lbl_80352940)) + lbl_80352938));
    if (arg0 == 0U) {
        return (temp_f5 * ((temp_f7 * temp_f1) + lbl_80352958)) + sp8;
    }
    return sp8 - -((lbl_80352958 * temp_f5) - ((temp_f7 * ((lbl_80352960 * farg1) - (temp_f5 * temp_f1))) - farg1));
}








#pragma push
#pragma dont_inline on
#pragma pop



















