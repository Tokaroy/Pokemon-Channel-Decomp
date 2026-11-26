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
void __GXFlushTextureState();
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















void fn_800E5144(s32 arg0) {
    M2C_FIELD(gx, s16 *, 2) = 0;
    M2C_FIELD(gx, s32 *, 0x1DC) = (s32) ((M2C_FIELD(gx, s32 *, 0x1DC) & 0xFFFFFFBF) | ((arg0 << 6) & 0x3FC0));
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) M2C_FIELD(gx, s32 *, 0x1DC);
}

void fn_800E517C(s32 arg0, s32 arg1) {
    s32 var_r0;
    u32 *temp_r10;
    u32 temp_r5;
    u32 temp_r8;

    temp_r8 = M2C_FIELD(gx, u32 *, 0x1DC);
    /* draft: did not compile: temp_r10 = &lbl_802A8050 + (arg0 * 4); */
    M2C_FIELD((s32)gx, u32 *, 0x1DC) = (u32) ((M2C_FIELD(gx, u32 *, 0x1DC) & 0xFFFFFFC7) | (arg1 * 8));
    M2C_FIELD(gx, u32 *, 0x1DC) = (u32) ((temp_r8 & 0xFFFFFFF8) | *temp_r10);
    temp_r5 = M2C_FIELD(gx, u32 *, 0x1DC);
    if (temp_r8 != temp_r5) {
        *(s8 *)0xCC008000 = 0x61;
        *(s8 *)0xCC008000 = temp_r5;
        if (arg0 == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(gx, s32 *, 0x204) = (s32) ((M2C_FIELD(gx, s32 *, 0x204) & 0xFFFFFDFF) | ((var_r0 << 9) & 0x1FE00));
        M2C_FIELD(gx, s32 *, 0x4F4) = (s32) (M2C_FIELD(gx, s32 *, 0x4F4) | 4);
    }
    if ((u32) *temp_r10 == 4) {
        M2C_FIELD(gx, s32 *, 0x1D4) = (s32) ((M2C_FIELD(gx, s32 *, 0x1D4) & 0xFFFFF9FF & ~0x600) | (((arg0 - 4) << 9) & 0x600));
        M2C_FIELD(gx, s32 *, 0x1D4) = (s32) ((M2C_FIELD(gx, s32 *, 0x1D4) & 0xFFFFFF) | 0x42000000);
        /* draft: did not compile: *(void *)0xCC008000 = 0x61; */
        /* draft: did not compile: *(void *)0xCC008000 = (s32) M2C_FIELD(gx, s32 *, 0x1D4); */
    }
    M2C_FIELD(gx, s16 *, 2) = 0;
}

void GXSetDither(s32 arg0) {
    u8 temp_r6;

    temp_r6 = (M2C_FIELD(gx, s32 *, 0x1D0) & ~4) | ((arg0 << 2) & 4);
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = temp_r6;
    M2C_FIELD(gx, s32 *, 0x1D0) = temp_r6;
    M2C_FIELD(gx, s16 *, 2) = 0;
}

void GXSetDstAlpha(u8 arg0, u8 arg1) {
    s32 temp_r3;

    temp_r3 = (((arg1 & 0xFF) | (M2C_FIELD(gx, s32 *, 0x1D4) & ~0xFF)) & ~0x100) | ((arg0 << 8) & 0x100);
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = temp_r3;
    M2C_FIELD(gx, s32 *, 0x1D4) = temp_r3;
    M2C_FIELD(gx, s16 *, 2) = 0;
}

void fn_800E52CC(s32 arg0, u8 arg1) {
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) ((((arg1 & 0xFFFFFFFD) | ((arg0 * 2) & 0x1FE)) & 0xFFFFFF) | 0x44000000);
    M2C_FIELD(gx, s16 *, 2) = 0;
}

void fn_800E5304(u8 arg0, s32 arg1) {
    M2C_FIELD(gx, s32 *, 0x7C) = (s32) ((M2C_FIELD(gx, s32 *, 0x7C) & 0xFFBFFFFF) | ((arg1 << 0x16) & 0x3FC00000));
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = 0x61;
    __GXFlushTextureState();
    __GXFlushTextureState();
    *(s8 *)0xCC008000 = (s32) (arg0 | 0x68000000);
    *(s8 *)0xCC008000 = (s32) M2C_FIELD(gx, s32 *, 0x7C);
}

void fn_800E5380(void) {

}

void GXCallDisplayList(s32 arg0, s32 arg1) {
    if ((u32) M2C_FIELD(gx, u32 *, 0x4F4) != 0U) {
        fn_800E1A18();
    }
    if ((u32) M2C_FIELD(gx, u32 *, 0) == 0U) {
        __GXSendFlushPrim();
    }
    *(s8 *)0xCC008000 = 0x40;
    *(s8 *)0xCC008000 = arg0;
    *(s8 *)0xCC008000 = arg1;
}







#pragma push
#pragma peephole off
#pragma pop



