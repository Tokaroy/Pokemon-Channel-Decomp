/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK gxData_8031CC20;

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
M2C_UNK __GXFlushTextureState();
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



void fn_800E4808(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_r10;
    s32 *temp_r11;

    temp_r11 = (long *)(((s32)gx) + ((arg0 * 8) + 0x1B0));
    *temp_r11 = (*temp_r11 & 0xFFFFFFF3) | (arg2 * 4);
    *temp_r11 = (*temp_r11 & 0xFFFFFFFC) | arg1;
    temp_r10 = (long *)(((s32)gx) + ((((arg0 * 2) + 1) * 4) + 0x1B0));
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) *temp_r11;
    *temp_r10 = (*temp_r10 & 0xFFFFFFFC) | arg3;
    *temp_r10 = (*temp_r10 & 0xFFFFFFF3) | (arg4 * 4);
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) *temp_r10;
    M2C_FIELD(gx, s16 *, 2) = 0;
}

void fn_800E48A0(s32 arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(gx, s16 *, 2) = 0;
    *(s8 *)0xCC008000 = (s32) (((((((((arg1 | 0xF3000000) & 0xFFFF00FF & ~0xFF00) | ((arg4 << 8) & 0xFF00)) & 0xFFF8FFFF) | (arg0 << 0x10)) & 0xFFC7FFFF) | (arg3 << 0x13)) & 0xFF3FFFFF) | (arg2 << 0x16));
    *(s8 *)0xCC008000 = 0x61;
}

void fn_800E48F4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r6;

    switch (arg1) {                                 /* irregular */
    case 17:
        var_r6 = 0;
        break;
    case 19:
        var_r6 = 1;
        break;
    case 22:
        var_r6 = 2;
        break;
    default:
        var_r6 = 2;
        break;
    }
    *(s8 *)0xCC008000 = (s32) ((arg2 & 0xFFFFFF) | 0xF4000000);
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) ((((var_r6 & 0xFFFFFFF3) | (arg0 * 4)) & 0xFFFFFF) | 0xF5000000);
    M2C_FIELD(gx, s16 *, 2) = 0;
}
























#pragma push
#pragma peephole off
#pragma pop



