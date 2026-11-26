/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 InitializeUART(M2C_UNK);
s32 fn_800CA148(s32, s32);
M2C_UNK TRKCommSendRead(s32, s32, s32 *, s32);
extern s32 lbl_80350F50;
extern f32 lbl_80350388[];
extern f32 lbl_8035038C[];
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



f64 fn_80153338(f64 farg0) {
    s32 unksp14;
    f64 sp10;
    f64 sp8;
    f64 temp_f0;
    f64 temp_f10;
    f64 temp_f1;
    f64 temp_f2;
    f64 temp_f2_2;
    f64 temp_f2_3;
    f64 temp_f2_4;
    f64 temp_f3;
    f64 temp_f3_2;
    f64 temp_f3_3;
    f64 temp_f3_4;
    f64 var_f11;
    f64 var_f9;
    s32 temp_r3;
    s32 temp_r4;
    s32 unkspC;

    sp8 = farg0;
    temp_r4 = M2C_BITWISE(s32, sp8);
    temp_r3 = temp_r4 & 0x7FFFFFFF;
    if (temp_r3 >= 0x3FF00000) {
        if ((unkspC | (temp_r3 + 0xC0100000)) == 0) {
            if (temp_r4 > 0) {
                return lbl_80352498;
            }
            return lbl_803524A0;
        }
        return (f64) lbl_80350388[0];
    }
    if (temp_r3 < 0x3FE00000) {
        if (temp_r3 <= 0x3C600000) {
            return lbl_803524A8;
        }
        temp_f10 = farg0 * farg0;
        return lbl_803524A8 - (farg0 - -((farg0 * ((temp_f10 * ((temp_f10 * ((temp_f10 * ((temp_f10 * ((temp_f10 * ((lbl_803524E0 * temp_f10) + lbl_803524D8)) + lbl_803524D0)) + lbl_803524C8)) + lbl_803524C0)) + lbl_803524B8)) / ((temp_f10 * ((temp_f10 * ((temp_f10 * ((lbl_80352508 * temp_f10) + lbl_80352500)) + lbl_803524F8)) + lbl_803524F0)) + lbl_803524E8))) - lbl_803524B0));
    }
    if (temp_r4 < 0) {
        temp_f1 = (lbl_803524E8 + farg0);
        temp_f1 *= lbl_80352510;
        var_f11 = lbl_80352498;
        if ((f32) temp_f1 > (f32) var_f11) {
            temp_f3 = __frsqrte(temp_f1);
            temp_f3_2 = lbl_80352510 * temp_f3 * -((temp_f1 * (temp_f3 * temp_f3)) - lbl_80352518);
            temp_f3_3 = lbl_80352510 * temp_f3_2 * -((temp_f1 * (temp_f3_2 * temp_f3_2)) - lbl_80352518);
            temp_f3_4 = lbl_80352510 * temp_f3_3 * -((temp_f1 * (temp_f3_3 * temp_f3_3)) - lbl_80352518);
            var_f11 = (lbl_80352510 * temp_f3_4 * -((temp_f1 * (temp_f3_4 * temp_f3_4)) - lbl_80352518));
            var_f11 *= temp_f1;
        } else if ((f32) var_f11 == (f32) temp_f1) {

        } else if ((f32) temp_f1 != (f32) var_f11) {
            var_f11 = (f64) lbl_80350388[0];
        } else {
            var_f11 = (f64) lbl_8035038C[0];
        }
        return -((lbl_80352520 * (var_f11 + ((((temp_f1 * ((temp_f1 * ((temp_f1 * ((temp_f1 * ((temp_f1 * ((lbl_803524E0 * temp_f1) + lbl_803524D8)) + lbl_803524D0)) + lbl_803524C8)) + lbl_803524C0)) + lbl_803524B8)) / ((temp_f1 * ((temp_f1 * ((temp_f1 * ((lbl_80352508 * temp_f1) + lbl_80352500)) + lbl_803524F8)) + lbl_803524F0)) + lbl_803524E8)) * var_f11) - lbl_803524B0))) - lbl_803524A0);
    }
    var_f9 = lbl_80352498;
    temp_f0 = lbl_80352510 * (lbl_803524E8 - farg0);
    if (temp_f0 > (f32) var_f9) {
        temp_f2 = __frsqrte(temp_f0);
        temp_f2_2 = lbl_80352510 * temp_f2 * -((temp_f0 * (temp_f2 * temp_f2)) - lbl_80352518);
        temp_f2_3 = lbl_80352510 * temp_f2_2 * -((temp_f0 * (temp_f2_2 * temp_f2_2)) - lbl_80352518);
        temp_f2_4 = lbl_80352510 * temp_f2_3 * -((temp_f0 * (temp_f2_3 * temp_f2_3)) - lbl_80352518);
        var_f9 = temp_f0 * (lbl_80352510 * temp_f2_4 * -((temp_f0 * (temp_f2_4 * temp_f2_4)) - lbl_80352518));
    } else if ((f32) var_f9 == temp_f0) {

    } else if ((f32) temp_f0 != (f32) var_f9) {
        var_f9 = (f64) lbl_80350388[0];
    } else {
        var_f9 = (f64) lbl_8035038C[0];
    }
    sp10 = var_f9;
    unksp14 = 0;
    return lbl_80352520 * (sp10 + ((((temp_f0 * ((temp_f0 * ((temp_f0 * ((temp_f0 * ((temp_f0 * ((lbl_803524E0 * temp_f0) + lbl_803524D8)) + lbl_803524D0)) + lbl_803524C8)) + lbl_803524C0)) + lbl_803524B8)) / ((temp_f0 * ((temp_f0 * ((temp_f0 * ((temp_f0 * lbl_80352508) + lbl_80352500)) + lbl_803524F8)) + lbl_803524F0)) + lbl_803524E8)) * var_f9) + (-((sp10 * sp10) - temp_f0) / (var_f9 + sp10))));
}

f64 fn_80153648(f64 farg0, f64 farg1) {
    f64 temp_f5;
    f64 temp_f8;
    f64 var_f1_2;
    u8 unkspC;
    f64 sp10;
    f64 sp8;
    f64 temp_f0;
    f64 temp_f11;
    f64 temp_f2;
    f64 temp_f3;
    f64 temp_f3_2;
    f64 temp_f3_3;
    f64 temp_f3_4;
    f64 temp_f4;
    f64 var_f1;
    s32 unksp14;
    f64 var_f2;
    s32 temp_r4;
    s32 temp_r5;

    var_f2 = farg1;
    sp8 = farg0;
    temp_r4 = M2C_BITWISE(s32, (u16)sp8);
    temp_r5 = temp_r4 & 0x7FFFFFFF;
    if (temp_r5 >= 0x3FF00000) {
        if ((unkspC | (temp_r5 + 0xC0100000)) == 0) {
            return (lbl_80352528 * farg0) + (lbl_80352530 * farg0);
        }
        return (f64) lbl_80350388[0];
    }
    if (temp_r5 < 0x3FE00000) {
        if (temp_r5 < 0x3E400000) {
            if ((lbl_80352538 + farg0) > lbl_80352540) {
                return farg0;
            }
            goto block_9;
        }
        var_f2 = farg0 * farg0;
block_9:
        temp_f0 = (var_f2 * ((var_f2 * ((var_f2 * ((var_f2 * ((var_f2 * ((lbl_80352570 * var_f2) + lbl_80352568)) + lbl_80352560)) + lbl_80352558)) + lbl_80352550)) + lbl_80352548)) / ((var_f2 * ((var_f2 * ((var_f2 * ((lbl_80352590 * var_f2) + lbl_80352588)) + lbl_80352580)) + lbl_80352578)) + lbl_80352540);
        sp10 = temp_f0;
        return (sp8 * temp_f0) + sp8;
    }
    temp_f11 = lbl_80352540 - fabs(farg0);
    temp_f2 = lbl_80352598 * temp_f11;
    var_f1_2 = lbl_803525A0;
    sp10 = temp_f11;
    temp_f8 = (temp_f2 * ((temp_f2 * ((temp_f2 * ((lbl_80352590 * temp_f2) + lbl_80352588)) + lbl_80352580)) + lbl_80352578)) + lbl_80352540;
    temp_f5 = temp_f2 * ((temp_f2 * ((temp_f2 * ((temp_f2 * ((temp_f2 * ((lbl_80352570 * temp_f2) + lbl_80352568)) + lbl_80352560)) + lbl_80352558)) + lbl_80352550)) + lbl_80352548);
    if ((f32) temp_f2 > (f32) var_f1_2) {
        temp_f3 = __frsqrte(temp_f2);
        temp_f3_2 = lbl_80352598 * temp_f3 * -((temp_f2 * (temp_f3 * temp_f3)) - lbl_803525A8);
        temp_f3_3 = lbl_80352598 * temp_f3_2 * -((temp_f2 * (temp_f3_2 * temp_f3_2)) - lbl_803525A8);
        temp_f3_4 = lbl_80352598 * temp_f3_3 * -((temp_f2 * (temp_f3_3 * temp_f3_3)) - lbl_803525A8);
        var_f1_2 = temp_f2 * (lbl_80352598 * temp_f3_4 * -((temp_f2 * (temp_f3_4 * temp_f3_4)) - lbl_803525A8));
    } else if (var_f1_2 == temp_f2) {

    } else if (temp_f2 != var_f1_2) {
        var_f1_2 = (f64) lbl_80350388[0];
    } else {
        var_f1_2 = (f64) lbl_8035038C[0];
    }
    if (temp_r5 >= 0x3FEF3333) {
        temp_f4 = temp_f5 / temp_f8;
        sp10 = temp_f4;
        var_f1 = lbl_80352528 - ((lbl_803525B0 * ((var_f1_2 * temp_f4) + var_f1_2)) - lbl_80352530);
    } else {
        sp10 = var_f1_2;
        unksp14 = 0;
        var_f1 = lbl_803525B8 - (((lbl_803525B0 * var_f1_2 * (temp_f5 / temp_f8)) - -((lbl_803525B0 * (-((sp10 * sp10) - temp_f2) / (var_f1_2 + sp10))) - lbl_80352530)) - -((lbl_803525B0 * sp10) - lbl_803525B8));
    }
    if (temp_r4 > 0) {
        return var_f1;
    }
    return -var_f1;
}

 /* draft: stub */




 /* draft: stub */



