/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
f32 cosf(f32, f32);
extern f32 lbl_80351D44;
extern f32 lbl_80351D48;
extern f32 lbl_80351D4C;
extern f32 lbl_80351D50;
extern f32 lbl_80351D54;
extern f32 lbl_80351D5C;
extern f32 lbl_80351D60;
extern f32 lbl_80351D64;
extern f32 lbl_80351D68;
extern M2C_UNK gxData_8031CC20;

extern void *gx;
s32 __cvt_fp2unsigned(f32);
extern f32 lbl_80351D38;
extern f32 lbl_80351D40;
extern f32 lbl_80351D58;
extern f32 lbl_80351D6C;

void fn_800E1CC0(s32 arg0, s32 arg1, s32 arg2);
void fn_800E1D1C(s32 arg0);
void fn_800E1D68(s32 arg0);
void fn_800E1DA4(void);
void GXSetDispCopySrc(u16 arg0, s32 arg1, u16 arg2, u16 arg3);
void GXSetTexCopySrc(u16 arg0, s32 arg1, u16 arg2, u16 arg3);
void GXSetDispCopyDst(s32 arg0);
void GXSetTexCopyDst(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800E2078(s32 arg0);
void GXSetCopyClamp(s32 arg0);
u32 GXSetDispCopyYScale(f32 farg0);
void GXSetCopyClear(void *arg0, s32 arg1);
void GXSetCopyFilter(u8 arg0, void *arg1, u8 arg2, void *arg3);
void GXSetDispCopyGamma(s32 arg0);
void GXCopyDisp(u32 arg0, u8 arg1);
void GXCopyTex(u32 arg0, u8 arg1);
void GXClearBoundingBox(void);
void GXInitLightAttn(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void GXInitLightSpot(void *arg0, u32 arg1, f32 farg0);
void GXInitLightDistAttn(void *arg0, s32 arg1, f32 farg0, f32 farg1);
void fn_800E2A08(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_800E2A18(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void GXInitLightColor(void *arg0, s32 *arg1);
f32 GXLoadLightObjImm(void *arg0, s32 arg1, s32 arg3);
void GXSetChanAmbColor(s32 arg0, void *arg1);
void GXSetChanMatColor(s32 arg0, void *arg1);
void fn_800E2CA4(u8 arg0);
void GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void GXGetTexBufferSize();
void __GetImageTileCount();
void GXInitTexObj();
void GXInitTexObjCI(void *arg0, s32 arg_sp8);


















void GXInitLightAttn(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    M2C_FIELD(arg0, f32 *, 0x10) = farg0;
    M2C_FIELD(arg0, f32 *, 0x14) = farg1;
    M2C_FIELD(arg0, f32 *, 0x18) = farg2;
    M2C_FIELD(arg0, f32 *, 0x1C) = farg3;
    M2C_FIELD(arg0, f32 *, 0x20) = farg4;
    M2C_FIELD(arg0, f32 *, 0x24) = farg5;
}

void GXInitLightSpot(void *arg0, u32 arg1, f32 farg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 var_f3;
    f32 var_f4;
    f32 var_f6;
    u32 var_r31;

    var_r31 = arg1;
    if ((farg0 <= lbl_80351D40) || (farg0 > lbl_80351D44)) {
        var_r31 = 0;
    }
    temp_f1 = cosf((lbl_80351D48 * farg0) / lbl_80351D4C, lbl_80351D48);
    switch (var_r31) {
    case 1:
        var_f4 = lbl_80351D54;
        var_f3 = lbl_80351D50 * temp_f1;
        var_f6 = lbl_80351D40;
        break;
    case 2:
        var_f6 = lbl_80351D40;
        temp_f1_2 = lbl_80351D58 / (lbl_80351D58 - temp_f1);
        var_f4 = temp_f1_2;
        var_f3 = -temp_f1 * temp_f1_2;
        break;
    case 3:
        var_f3 = lbl_80351D40;
        temp_f1_3 = lbl_80351D58 / (lbl_80351D58 - temp_f1);
        var_f6 = temp_f1_3;
        var_f4 = -temp_f1 * temp_f1_3;
        break;
    case 4:
        temp_f3 = lbl_80351D58 - temp_f1;
        temp_f1_4 = lbl_80351D58 / (temp_f3 * temp_f3);
        var_f3 = temp_f1_4 * (temp_f1 * (temp_f1 - lbl_80351D5C));
        var_f4 = lbl_80351D5C * temp_f1_4;
        var_f6 = -temp_f1_4;
        break;
    case 5:
        temp_f4 = lbl_80351D58 - temp_f1;
        temp_f4_2 = lbl_80351D58 / (temp_f4 * temp_f4);
        temp_f2 = lbl_80351D60 * temp_f4_2;
        var_f4 = lbl_80351D64 * (lbl_80351D58 + temp_f1) * temp_f4_2;
        var_f6 = temp_f2;
        var_f3 = temp_f2 * temp_f1;
        break;
    case 6:
        temp_f4_3 = lbl_80351D58 - temp_f1;
        temp_f3_2 = lbl_80351D58 / (temp_f4_3 * temp_f4_3);
        var_f4 = lbl_80351D64 * temp_f1 * temp_f3_2;
        var_f6 = lbl_80351D68 * temp_f3_2;
        var_f3 = lbl_80351D58 - (temp_f3_2 * (lbl_80351D5C * temp_f1 * temp_f1));
        break;
    default:
        var_f4 = lbl_80351D40;
        var_f3 = lbl_80351D58;
        var_f6 = var_f4;
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x10) = var_f3;
    M2C_FIELD(arg0, f32 *, 0x14) = var_f4;
    M2C_FIELD(arg0, f32 *, 0x18) = var_f6;
}

void GXInitLightDistAttn(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 temp_f1;
    f32 temp_f4;
    f32 var_f4;
    f32 var_f3;
    s32 var_r4;

    var_r4 = arg1;
    if (farg0 < 0.0f) {
        var_r4 = 0;
    }
    if ((farg1 <= 0.0f) || (farg1 >= 1.0f)) {
        var_r4 = 0;
    }
    switch (var_r4) {                               /* irregular */
    case 1:
        var_f4 = 0.0f;
        var_f3 = (1.0f - farg1) / (farg1 * farg0);
        break;
    case 2:
        temp_f4 = farg1 * farg0;
        temp_f1 = 0.5f * (1.0f - farg1);
        var_f3 = temp_f1 / temp_f4;
        var_f4 = temp_f1 / (farg0 * temp_f4);
        break;
    case 3:
        var_f3 = 0.0f;
        var_f4 = (1.0f - farg1) / (farg0 * (farg1 * farg0));
        break;
    default:
    case 0:
        var_f3 = 0.0f;
        var_f4 = 0.0f;
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = var_f3;
    M2C_FIELD(arg0, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = var_f4;
}





 /* draft: stub */

 /* draft: stub */



 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop
