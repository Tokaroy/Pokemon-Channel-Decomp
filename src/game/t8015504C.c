/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 InitializeUART(M2C_UNK);
s32 fn_800CA148(s32, s32);
M2C_UNK TRKCommSendRead(s32, s32, s32 *, s32);
extern s32 lbl_80350F50;
extern f32 lbl_80350388;
extern f32 lbl_8035038C;
extern f64 lbl_80352498;
extern f64 lbl_803524A0;
extern f64 lbl_803524A8;
extern f64 lbl_803524B0;
extern f64 lbl_803524B8;
extern f64 lbl_803524C0;
extern f64 lbl_803524C8;
extern f64 lbl_803524D0;
extern f64 lbl_803524D8;
extern f64 lbl_803524E0;
extern f64 lbl_803524E8;
extern f64 lbl_803524F0;
extern f64 lbl_803524F8;
extern f64 lbl_80352500;
extern f64 lbl_80352508;
extern f64 lbl_80352510;
extern f64 lbl_80352518;
extern f64 lbl_80352520;
extern f64 lbl_80352528;
extern f64 lbl_80352530;
extern f64 lbl_80352538;
extern f64 lbl_80352540;
extern f64 lbl_80352548;
extern f64 lbl_80352550;
extern f64 lbl_80352558;
extern f64 lbl_80352560;
extern f64 lbl_80352568;
extern f64 lbl_80352570;
extern f64 lbl_80352578;
extern f64 lbl_80352580;
extern f64 lbl_80352588;
extern f64 lbl_80352590;
extern f64 lbl_80352598;
extern f64 lbl_803525A0;
extern f64 lbl_803525A8;
extern f64 lbl_803525B0;
extern f64 lbl_803525B8;
f64 ArcTan(f32);
extern f64 lbl_803525C0;
extern f64 lbl_803525C8;
extern f64 lbl_803525D0;
extern f64 lbl_803525D8;
extern f64 lbl_803525E0;
extern f64 lbl_803525E8;
extern f64 lbl_803525F0;
extern f64 lbl_803525F8;
extern f64 lbl_80352600;
extern f64 lbl_80352608;
extern f64 lbl_80352610;
extern M2C_UNK lbl_801DAEF0;
extern f64 lbl_80352618;
extern f64 lbl_80352620;
extern f64 lbl_80352628;
extern f64 lbl_80352630;
extern f64 lbl_80352638;
extern f64 lbl_80352640;
extern f64 lbl_80352648;
extern f64 lbl_80352650;
extern f64 lbl_80352658;
extern f64 lbl_80352660;
extern f64 lbl_80352668;
extern f64 lbl_80352670;
extern f64 lbl_80352678;
extern f64 lbl_80352680;
extern M2C_UNK lbl_801DAF20;
extern s32 lbl_80350F48;
extern f64 lbl_80350F58;
extern f64 lbl_80352690;
extern f64 lbl_80352698;
extern f64 lbl_803526A0;
extern f64 lbl_803526A8;
extern f64 lbl_803526B0;
extern f64 lbl_803526B8;
extern f64 lbl_803526C0;
extern f64 lbl_803526C8;
extern f64 lbl_803526D0;
extern f64 lbl_803526D8;
extern f64 lbl_803526E0;
extern f64 lbl_803526E8;
extern f64 lbl_803526F0;
extern f64 lbl_803526F8;
extern f64 lbl_80352700;
extern f64 lbl_80350F60;
extern f64 lbl_80352710;
extern f64 lbl_80352718;
extern f64 lbl_80352720;
extern f64 lbl_80352728;
extern f64 lbl_80352730;
f64 fn_8015685C();
extern M2C_UNK lbl_801DAF30;
extern f64 lbl_80352740;
extern f64 lbl_80352748;
extern f64 lbl_80352750;
extern f64 lbl_80352758;
extern f64 lbl_80352760;
extern f64 lbl_80352768;
extern f64 lbl_80352770;
extern f64 lbl_80352778;
extern f64 lbl_80352780;
extern f64 lbl_80352788;
extern f64 lbl_80352790;
extern f64 lbl_80352798;
extern f64 lbl_803527A0;
extern f64 lbl_803527A8;
extern f64 lbl_803527B0;
extern f64 lbl_803527B8;
extern f64 lbl_803527C0;
extern f64 lbl_803527C8;
extern f64 lbl_803527D0;
extern f64 lbl_803527D8;
extern f64 lbl_803527E0;
extern f64 lbl_803527E8;
extern f64 lbl_803527F0;
extern f64 lbl_803527F8;
extern f64 lbl_80352800;
extern f64 lbl_80352808;
extern f64 lbl_80352810;
extern f64 lbl_80352818;
extern f64 lbl_80352820;
extern f64 lbl_80352828;
extern f64 lbl_80352830;
extern f64 lbl_80352838;
extern f64 lbl_80352840;
s32 __kernel_rem_pio2(f64 *, void *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_801DAF60;
extern M2C_UNK lbl_801DB068;
extern f64 lbl_80352850;
extern f64 lbl_80352858;
extern f64 lbl_80352860;
extern f64 lbl_80352868;
extern f64 lbl_80352870;
extern f64 lbl_80352878;
extern f64 lbl_80352880;
extern f64 lbl_80352888;
extern f64 lbl_80352890;
extern f64 lbl_80352898;
extern f64 lbl_803528A8;
extern f64 lbl_803528B0;
extern f64 lbl_803528B8;
extern f64 lbl_803528C0;
extern f64 lbl_803528C8;
extern f64 lbl_803528D0;
extern f64 lbl_803528D8;
extern f64 lbl_803528E0;
extern f64 lbl_803528E8;

s32 fn_801531EC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
void *fwide(void *arg0, s32 arg1);
f64 fn_80153338(f64 farg0);
f64 fn_80153648(f64 farg0, f64 farg1);
f64 __ieee754_atan2(f64 farg0, f64 farg1);
f64 fn_80153B3C(s32 arg3, f64 farg0, f64 farg6, f64 farg7);
M2C_UNK *__ieee754_fmod(f64 farg0, f64 farg1);
f64 __ieee754_log(f64 farg0);
f64 fn_80154310(f64 farg0);
f64 fn_80154420(f64 farg0, f64 farg1);
s32 __ieee754_rem_pio2(void *arg0, f64 farg0);
f64 __kernel_cos(f64 farg0, f64 farg1);





 /* draft: stub */




 /* draft: stub */



f64 __kernel_cos(f64 farg0, f64 farg1) {
    s32 unksp14;
    f64 sp10;                                       /* compiler-managed */
    f64 sp8;
    f64 temp_f3;
    f64 temp_f4;
    f64 temp_f7;
    s32 temp_r4;

    sp8 = farg0;
    temp_r4 = M2C_BITWISE(s32, sp8) & 0x7FFFFFFF;
    if ((temp_r4 < 0x3E400000) && ((s32) farg0 == 0)) {
        return lbl_803528A8;
    }
    temp_f7 = sp8 * sp8;
    temp_f4 = temp_f7 * ((temp_f7 * ((temp_f7 * ((temp_f7 * ((temp_f7 * ((lbl_803528D8 * temp_f7) + lbl_803528D0)) + lbl_803528C8)) + lbl_803528C0)) + lbl_803528B8)) + lbl_803528B0);
    if (temp_r4 < 0x3FD33333) {
        return lbl_803528A8 - ((lbl_803528E0 * temp_f7) - ((temp_f7 * temp_f4) - (sp8 * farg1)));
    }
    if (temp_r4 > 0x3FE90000) {
        sp10 = lbl_803528E8;
    } else {
        sp10 = temp_r4 + 0xFFE00000;
        unksp14 = 0;
    }
    temp_f3 = M2C_BITWISE(f64, sp10);
    return (lbl_803528A8 - temp_f3) - (((lbl_803528E0 * temp_f7) - temp_f3) - ((temp_f7 * temp_f4) - (sp8 * farg1)));
}
