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







void GXSetNumTevStages(u8 arg0) {
    M2C_FIELD(gx, s32 *, 0x204) = (s32) ((M2C_FIELD(gx, s32 *, 0x204) & 0xFFFFC3FF) | ((arg0 - 1) << 0xA));
    M2C_FIELD(gx, s32 *, 0x4F4) = (s32) (M2C_FIELD(gx, s32 *, 0x4F4) | 4);
}

void fn_800E4B80(u32 arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f32 sp2C;
    f32 sp28;
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f5;
    f32 var_f3;
    f32 var_f4;
    f32 var_f5;
    s32 temp_r28;
    s32 temp_r31;
    u8 var_r10;
    s32 var_r11;
    s32 var_r3;

    var_r10 = 0;
    var_r11 = 0;
    temp_r31 = (arg0 >> 3U) & 1;
    if (temp_r31 != 0) {
        if ((farg3 == farg2) || (farg1 == farg0)) {
            sp2C = lbl_80351DA0;
            sp28 = lbl_80351DA0;
        } else {
            temp_f3 = lbl_80351DA4 / (farg1 - farg0);
            sp2C = temp_f3 * (farg3 - farg2);
            sp28 = temp_f3 * (farg0 - farg2);
        }
    } else {
        if ((farg3 == farg2) || (farg1 == farg0)) {
            var_f3 = lbl_80351DA0;
            var_f4 = lbl_80351DA8;
            var_f5 = var_f3;
        } else {
            temp_f0 = farg3 - farg2;
            temp_f5 = farg1 - farg0;
            var_f4 = farg3 / temp_f0;
            var_f5 = farg0 / temp_f5;
            var_f3 = (farg3 * farg2) / (temp_f0 * temp_f5);
        }
        var_r3 = 0;
loop_11:
        if (var_f4 > (f32) lbl_80351DB0) {
            var_f4 *= lbl_80351DA8;
            var_r3 += 1;
            goto loop_11;
        }
loop_14:
        if ((var_f4 > lbl_80351DA0) && (var_f4 < (f32) lbl_80351DC0)) {
            var_f4 *= lbl_80351DB8;
            var_r3 -= 1;
            goto loop_14;
        }
        temp_r28 = var_r3 + 1;
        sp28 = var_f5;
        sp2C = var_f3 / (f32) (1 << temp_r28);
        var_r10 = (__cvt_fp2unsigned(lbl_80351DC8 * var_f4) & 0xFFFFFF) | 0xEF000000;
        var_r11 = (temp_r28 & 0xFFFFFF) | 0xF0000000;
    }
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) (((((M2C_BITWISE(u32, sp2C) >> 0xCU) & 0x80000 & ~0x7FFFF) | ((((M2C_BITWISE(u32, sp2C) >> 0xCU) & 0x7F800 & ~0x7FF) | ((M2C_BITWISE(u32, sp2C) >> 0xCU) & 0x7FF)) & 0x7FFFF)) & 0xFFFFFF) | 0xEE000000);
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = var_r10;
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = var_r11;
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) (((((((temp_r31 << 0x14) & ~0xFFFFF) | ((((M2C_BITWISE(u32, sp28) >> 0xCU) & 0x80000 & ~0x7FFFF) | ((((M2C_BITWISE(u32, sp28) >> 0xCU) & 0x7F800 & ~0x7FF) | ((M2C_BITWISE(u32, sp28) >> 0xCU) & 0x7FF)) & 0x7FFFF)) & 0xFFFFF)) & 0xFF1FFFFF) | ((arg0 & 7) << 0x15)) & 0xFFFFFF) | 0xF1000000);
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) (((((M2C_FIELD(arg1, u8 *, 0) << 0x10) & ~0xFFFF) | ((((M2C_FIELD(arg1, u8 *, 1) << 8) & ~0xFF) | (M2C_FIELD(arg1, u8 *, 2) & 0xFF)) & 0xFFFF)) & 0xFFFFFF) | 0xF2000000);
    M2C_FIELD(gx, s16 *, 2) = 0;
}

void fn_800E4D9C(s16 *arg0, u16 arg1, void *arg2) {
    f32 sp14;
    f32 temp_f0;
    f32 temp_f25;
    f32 temp_f28;
    f32 temp_f29;
    f32 var_f24;
    f32 var_f2;
    f32 var_f2_2;
    f64 temp_f1;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f30;
    f64 temp_f31;
    s16 *var_r30;
    u32 var_r29;
    f32 temp_f23;

    if (lbl_80351DD8 == M2C_FIELD(arg2, f32 *, 0x3C)) {
        var_f2 = M2C_FIELD(arg2, f32 *, 0x2C) / (M2C_FIELD(arg2, f32 *, 0x28) - lbl_80351DA4);
        var_f24 = (var_f2 * (lbl_80351DA4 + M2C_FIELD(arg2, f32 *, 8))) / M2C_FIELD(arg2, f32 *, 0);
    } else {
        var_f2 = (lbl_80351DA4 + M2C_FIELD(arg2, f32 *, 0x2C)) / M2C_FIELD(arg2, f32 *, 0x28);
        var_f24 = -(M2C_FIELD(arg2, f32 *, 0xC) - lbl_80351DA4) / M2C_FIELD(arg2, f32 *, 0);
    }
    var_r30 = arg0;
    temp_f29 = lbl_80351DA0;
    var_r29 = 0U;
    temp_f30 = lbl_80351DC0;
    temp_f31 = lbl_80351DE0;
    temp_f23 = lbl_80351DE8;
    temp_f28 = lbl_80351DA4;
    temp_f25 = lbl_80351DB8 / (f32) arg1;
    do {
        temp_f0 = (f32) ((var_r29 + 1) << 5) * temp_f25 * var_f24;
        var_f2_2 = temp_f28 + ((temp_f0 * temp_f0) / (var_f2 * var_f2));
        if (var_f2_2 > temp_f29) {
            temp_f1 = __frsqrte(var_f2_2);
            temp_f1_2 = temp_f30 * temp_f1 * (temp_f31 - ((f64) var_f2_2 * (temp_f1 * temp_f1)));
            temp_f1_3 = temp_f30 * temp_f1_2 * (temp_f31 - ((f64) var_f2_2 * (temp_f1_2 * temp_f1_2)));
            sp14 = (f32) ((f64) var_f2_2 * (temp_f30 * temp_f1_3 * (temp_f31 - ((f64) var_f2_2 * (temp_f1_3 * temp_f1_3)))));
            var_f2_2 = sp14;
        }
        *var_r30 = __cvt_fp2unsigned(temp_f23 * var_f2_2) & 0xFFF;
        var_r29 += 1;
        var_r30 += 2;
    } while (var_r29 < 0xAU);
}

void fn_800E4F64(u8 arg0, u16 arg1, void *arg2) {
    u8 *temp_r5;

    if (arg0 != 0) {
        *(s8 *)0xCC008000 = 0x61;
        *(s8 *)0xCC008000 = (s32) (((((M2C_FIELD(arg2, u16 *, 2) << 0xC) & ~0xFFF) | (M2C_FIELD(arg2, u16 *, 0) & 0xFFF)) & 0xFFFFFF & ~0xFF000000) | 0xE9000000);
        temp_r5 = (unsigned char *)(((s32)arg2) + 4);
        *(s8 *)0xCC008000 = 0x61;
        *(s8 *)0xCC008000 = (s32) ((0xEA000000 & ~0xFFFFFF) | ((((M2C_FIELD(temp_r5, u16 *, 2) << 0xC) & ~0xFFF) | (M2C_FIELD(arg2, u16 *, 4) & 0xFFF)) & 0xFFFFFF));
        *(s8 *)0xCC008000 = 0x61;
        *(s8 *)0xCC008000 = (s32) ((0xEB000000 & ~0xFFFFFF) | ((((M2C_FIELD(temp_r5, u16 *, 6) << 0xC) & ~0xFFF) | (M2C_FIELD(temp_r5, u16 *, 4) & 0xFFF)) & 0xFFFFFF));
        *(s8 *)0xCC008000 = 0x61;
        *(s8 *)0xCC008000 = (s32) ((0xEC000000 & ~0xFFFFFF) | ((((M2C_FIELD(temp_r5, u16 *, 0xA) << 0xC) & ~0xFFF) | (M2C_FIELD(temp_r5, u16 *, 8) & 0xFFF)) & 0xFFFFFF));
        *(s8 *)0xCC008000 = 0x61;
        *(s8 *)0xCC008000 = (s32) (((((M2C_FIELD(temp_r5, u16 *, 0xE) << 0xC) & ~0xFFF) | (M2C_FIELD(temp_r5, u16 *, 0xC) & 0xFFF)) & 0xFFFFFF & ~0xFF000000) | 0xED000000);
    }
    *(u8 *)0xCC008000 = 0x61;
    *(u8 *)0xCC008000 = (s32) (((((arg1 + 0x156) & 0xFFFFFBFF) | ((arg0 << 0xA) & 0x3FC00)) & 0xFFFFFF) | 0xE8000000);
    M2C_FIELD(gx, s16 *, 2) = 0;
}



















#pragma push
#pragma peephole off
#pragma pop



