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

























 /* draft: stub */

 /* draft: stub */

void fn_800E2CA4(u8 arg0) {
    M2C_FIELD(gx, s32 *, 0x204) = (s32) ((M2C_FIELD(gx, s32 *, 0x204) & 0xFFFFFF8F) | ((arg0 * 0x10) & 0xFF0));
    *(s8 *)0xCC008000 = 0x10;
    *(s8 *)0xCC008000 = 0x1009;
    M2C_FIELD(gx, s32 *, 0x4F4) = (s32) (M2C_FIELD(gx, s32 *, 0x4F4) | 4);
    *(s8 *)0xCC008000 = (s32) arg0;
}


 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop
