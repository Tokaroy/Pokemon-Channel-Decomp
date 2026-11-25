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

void fn_800E1CC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r8;
    u8 *temp_r7;
    u8 *temp_r9;

    temp_r8 = arg0 * 4;
    temp_r7 = (unsigned char *)(((s32)gx) + temp_r8);
    temp_r9 = (unsigned char *)(((s32)gx) + temp_r8);
    M2C_FIELD(temp_r7, s32 *, 0xB8) = (s32) ((M2C_FIELD(temp_r7, s32 *, 0xB8) & 0xFFFBFFFF) | ((arg1 << 0x12) & 0x03FC0000));
    M2C_FIELD(temp_r9, s32 *, 0xB8) = (s32) ((M2C_FIELD(temp_r9, s32 *, 0xB8) & 0xFFF7FFFF) | ((arg2 << 0x13) & 0x07F80000));
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) M2C_FIELD((((s32)gx) + temp_r8), s32 *, 0xB8);
    M2C_FIELD(gx, s16 *, 2) = 0;
}

void fn_800E1D1C(s32 arg0) {
    s32 var_r3;
    s8 *temp;

    var_r3 = arg0;
    switch (var_r3) {                               /* irregular */
    case 1:
        var_r3 = 2;
        break;
    case 2:
        var_r3 = 1;
        break;
    }
    temp = (s8 *) gx;
    *((s32 *) (temp + 0x204)) = (s32) (((*((s32 *) (temp + 0x204))) & 0xFFFF3FFF) | (var_r3 << 0xE));
    *((s32 *) (temp + 0x4F4)) = (s32) ((*((s32 *) (temp + 0x4F4))) | 4);
}

void fn_800E1D68(s32 arg0) {
    M2C_FIELD(gx, s32 *, 0x204) = (s32) ((M2C_FIELD(gx, s32 *, 0x204) & 0xFFF7FFFF) | ((arg0 << 0x13) & 0x07F80000));
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = 0xFE080000;
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) M2C_FIELD(gx, s32 *, 0x204);
}

void fn_800E1DA4(void) {
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) M2C_FIELD(gx, s32 *, 0x204);
    M2C_FIELD(gx, s16 *, 2) = 0;
}





















 /* draft: stub */

 /* draft: stub */



 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop
