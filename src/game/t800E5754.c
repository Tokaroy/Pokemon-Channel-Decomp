/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern void *gx;
extern M2C_UNK lbl_802A8028;
s32 __cvt_fp2unsigned(f32);
extern f32 lbl_80351DA0;
extern f32 lbl_80351DA4;
extern f32 lbl_80351DA8;
extern f64 lbl_80351DB0;
extern f32 lbl_80351DB8;
extern f64 lbl_80351DC0;
extern f32 lbl_80351DC8;
extern f64 lbl_80351DD8;
extern f64 lbl_80351DE0;
extern f32 lbl_80351DE8;
extern M2C_UNK lbl_802A8050;
M2C_UNK __GXFlushTextureState(s32, void *);
M2C_UNK fn_800E1A18();
M2C_UNK __GXSendFlushPrim();
M2C_UNK __GXSetMatrixIndex();
extern f32 lbl_80351DF8;
extern f32 lbl_80351E08;
extern f32 lbl_80351E0C;

void GXSetTevKAlphaSel(s32 arg0, s32 arg1);
void GXSetTevSwapMode(s32 arg0, s32 arg1, s32 arg2);
void fn_800E4808(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_800E48A0(s32 arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_800E48F4(s32 arg0, s32 arg1, s32 arg2);
void GXSetTevOrder(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void GXSetNumTevStages(u8 arg0);
void fn_800E4B80(u32 arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800E4D9C(s16 *arg0, u16 arg1, void *arg2);
void fn_800E4F64(u8 arg0, u16 arg1, void *arg2);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void GXSetColorUpdate(s32 arg0);
void GXSetAlphaUpdate(s32 arg0);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);
void fn_800E5144(s32 arg0);
void fn_800E517C(s32 arg0, s32 arg1);
void GXSetDither(s32 arg0);
void GXSetDstAlpha(u8 arg0, u8 arg1);
void fn_800E52CC(s32 arg0, u8 arg1);
void fn_800E5304(u8 arg0, s32 arg1);
void fn_800E5380(void);
void GXCallDisplayList(s32 arg0, s32 arg1);
void GXSetProjection(void *arg0, s32 arg1);
void GXSetProjectionv(void *arg0);
void GXGetProjectionv(void *arg0);
f32 GXLoadPosMtxImm(s32 arg1);
f32 GXLoadNrmMtxImm(void *arg0, s32 arg1);
void GXSetCurrentMtx(s32 arg0);
f32 GXLoadTexMtxImm(u32 arg1, s32 arg2);
void GXSetViewportJitter(u32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void GXSetViewport(void);
void GXGetViewportv(void *arg0);






 /* draft: stub */




 /* draft: stub */



















#pragma push
#pragma peephole off
#pragma pop

void GXSetViewportJitter(u32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f28;
    f32 temp_f29;
    s32 temp_f27;
    f32 temp_f26;
    f32 var_f2;

    var_f2 = farg1;
    if (arg0 == 0U) {
        var_f2 -= lbl_80351DF8;
    }
    M2C_FIELD(gx, f32 *, 0x448) = farg3;
    temp_f29 = -farg3;
    temp_f29 *= lbl_80351DF8;
    temp_f31 = farg2 * lbl_80351DF8;
    M2C_FIELD(gx, f32 *, 0x43C) = farg0;
    temp_f30 = lbl_80351E0C * farg5;
    M2C_FIELD(gx, f32 *, 0x440) = var_f2;
    M2C_FIELD(gx, f32 *, 0x444) = farg2;
    temp_f27 = lbl_80351E08 + (farg0 + temp_f31);
    temp_f26 = lbl_80351E08 + (var_f2 + (farg3 * lbl_80351DF8));
    M2C_FIELD(gx, f32 *, 0x44C) = farg4;
    temp_f28 = temp_f30 - (lbl_80351E0C * farg4);
    M2C_FIELD(gx, f32 *, 0x450) = farg5;
    if ((u8) M2C_FIELD(gx, u8 *, 0x454) != 0) {
        fn_800E5380();
    }
    *(s8 *)0xCC008000 = 0x10;
    *(s8 *)0xCC008000 = 0x5101A;
    *(s8 *)0xCC008000 = temp_f31;
    *(s8 *)0xCC008000 = temp_f29;
    M2C_FIELD(gx, s16 *, 2) = 1;
    *(s8 *)0xCC008000 = temp_f28;
    *(s8 *)0xCC008000 = temp_f27;
    *(s8 *)0xCC008000 = temp_f26;
    *(s8 *)0xCC008000 = temp_f30;
}


