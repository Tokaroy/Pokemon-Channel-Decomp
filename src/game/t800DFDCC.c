/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u64 OSGetTime();
void PPCSync();
M2C_UNK __GXAbort(void *, M2C_UNK);
M2C_UNK fn_800E1804(M2C_UNK);
M2C_UNK GXSetDrawDoneCallback(M2C_UNK);
extern void *__cpReg;
extern void *__memReg;
extern void *gx;
extern u32 lbl_80350B40;
extern s32 lbl_80350B48;
extern u32 lbl_80350B4C;
extern u32 lbl_80350B50;
M2C_UNK GXInitTexCacheRegion(void *, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK);
M2C_UNK GXInitTlutRegion(void *, s32, M2C_UNK);
M2C_UNK GXSetMisc(M2C_UNK, M2C_UNK, void *);
M2C_UNK OSRegisterResetFunction(M2C_UNK *);
M2C_UNK OSRegisterVersion(s32, M2C_UNK *);
s32 PPCMfhid2();
M2C_UNK PPCMthid2(s32);
M2C_UNK PPCMtwpar(M2C_UNK, M2C_UNK);
M2C_UNK __GXFlushTextureState(M2C_UNK, M2C_UNK, void *, void *, void *, void *, void *);
M2C_UNK __GXPEInit();
M2C_UNK __GXSetTmemConfig(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK);
extern M2C_UNK GXResetFuncInfo_802A7B30;
extern s32 __GXVersion;
extern s32 __peReg;
extern s32 __piReg;
extern M2C_UNK gxData_8031CC20;
s32 VIGetTvFormat(s32, s32);
M2C_UNK GXSetVtxAttrFmtv(u32, M2C_UNK *);
M2C_UNK fn_800E0FA8(u32, void *, M2C_UNK);
M2C_UNK fn_800E1034();
M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTexGens(M2C_UNK);
M2C_UNK fn_800E16A0(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E16B4(M2C_UNK);
M2C_UNK fn_800E16C8(M2C_UNK);
M2C_UNK GXPokeBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E176C(M2C_UNK);
M2C_UNK fn_800E1788(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E179C(M2C_UNK);
M2C_UNK fn_800E17B8(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E1C30(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E1C78(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E1CC0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E1D1C(M2C_UNK);
M2C_UNK fn_800E1D68(M2C_UNK);
M2C_UNK GXSetDispCopySrc(M2C_UNK, M2C_UNK, u16, u16);
M2C_UNK GXSetDispCopyDst(u16, u16);
M2C_UNK fn_800E2078(M2C_UNK);
M2C_UNK GXSetCopyClamp(M2C_UNK);
M2C_UNK GXSetDispCopyYScale(u16, f32);
M2C_UNK GXSetCopyClear(s32 *, M2C_UNK);
M2C_UNK GXSetCopyFilter(u8, void *, M2C_UNK, void *);
M2C_UNK GXSetDispCopyGamma(M2C_UNK);
M2C_UNK GXClearBoundingBox();
M2C_UNK GXSetChanAmbColor(M2C_UNK, s32 *);
M2C_UNK GXSetChanMatColor(M2C_UNK, s32 *);
M2C_UNK fn_800E2CA4(M2C_UNK);
M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXInvalidateTexAll();
M2C_UNK fn_800E38B0(M2C_UNK *, void *);
M2C_UNK fn_800E38C4(M2C_UNK *);
M2C_UNK GXSetIndTexCoordScale(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumIndStages(M2C_UNK);
M2C_UNK GXSetTevDirect(u32);
M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevKColorSel(u32, M2C_UNK);
M2C_UNK GXSetTevKAlphaSel(u32, M2C_UNK);
M2C_UNK GXSetTevSwapMode(u32, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E4808(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48F4(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTevStages(M2C_UNK);
M2C_UNK fn_800E4B80(M2C_UNK, s32 *, f32, f32, f32, f32);
M2C_UNK fn_800E4F64(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetColorUpdate(M2C_UNK);
M2C_UNK GXSetAlphaUpdate(M2C_UNK);
M2C_UNK GXSetZMode(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E5144(M2C_UNK);
M2C_UNK fn_800E517C(M2C_UNK, M2C_UNK);
M2C_UNK GXSetDither(M2C_UNK);
M2C_UNK GXSetDstAlpha(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E52CC(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E5304(u8, M2C_UNK);
M2C_UNK GXSetProjectionv(M2C_UNK *);
M2C_UNK GXLoadPosMtxImm(f32 *, M2C_UNK, f32);
M2C_UNK GXLoadNrmMtxImm(f32 *, M2C_UNK);
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK GXLoadTexMtxImm(f32 *, M2C_UNK, M2C_UNK);
M2C_UNK GXSetViewport(u16, f32, f32, f32, f32, f32, f32);
M2C_UNK GXSetScissor(M2C_UNK, M2C_UNK, u16, u16);
M2C_UNK GXSetScissorBoxOffset(M2C_UNK, M2C_UNK);
M2C_UNK GXSetClipMode(M2C_UNK);
M2C_UNK GXSetGPMetric(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E6278();
extern M2C_UNK fn_800DE82C;
extern M2C_UNK __GXDefaultTlutRegionCallback;
extern M2C_UNK lbl_802A7A44;
extern M2C_UNK lbl_802A7B14;
extern M2C_UNK lbl_802A7CA0;
extern M2C_UNK lbl_802A7CDC;
extern M2C_UNK lbl_802A7D18;
extern M2C_UNK lbl_802A7D54;
extern s32 lbl_80351D14;
extern s32 lbl_80351D18;
extern s32 lbl_80351D1C;
extern f32 lbl_80351D20;
extern f32 lbl_80351D24;
extern f32 lbl_80351D28;
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
M2C_UNK OSResumeThread(s32);
M2C_UNK OSSuspendThread(s32);
extern s32 lbl_80350B60;
extern s32 lbl_80350B68;
extern s32 lbl_80350B70;
s32 OSDisableInterrupts();
s32 OSRestoreInterrupts();
extern void *lbl_80350B58;
extern u32 lbl_80350B5C;
extern u8 lbl_80350B64;
extern s32 lbl_80350B6C;
M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
s32 OSGetCurrentThread();
extern M2C_UNK lbl_80350010;
extern M2C_UNK lbl_80350014;
extern M2C_UNK lbl_80350018;
extern s32 resetFuncRegistered;

s32 __GXShutdown(s32 arg0);
void *GXInit(s32 arg0, s32 arg1);
void __GXInitGX(void);
void fn_800DFBB0(M2C_UNK *arg1);
void GXInitFifoBase(void *arg0, s32 arg1, u32 arg2);
void GXInitFifoPtrs(void *arg0, s32 arg1, s32 arg2);
void GXInitFifoLimits(void *arg0, s32 arg1, s32 arg2);
void GXSetCPUFifo(void *arg0);
void GXSetGPFifo(void *arg0);
s32 fn_800E0054(s32 arg0);
void __GXFifoInit(void);
void fn_800E00E4(void);
void fn_800E0108(void);
void fn_800E0128(u8 arg0);
void fn_800E0164(s32 arg0, s32 arg1);
void fn_800E01A0(u8 arg0, s32 arg1);
s32 fn_800E01DC(void);
void __GXXfVtxSpecs(void);
void GXSetVtxDesc(u32 arg0, s32 arg1);
void __GXSetVCD(void);
void __GXCalculateVLim(void);
void GXClearVtxDesc(void);


 /* draft: stub */






void GXSetCPUFifo(void *arg0) {
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    lbl_80350B58 = arg0;
    if ((s32)(arg0) == (u32) lbl_80350B5C) {
        M2C_FIELD(__piReg, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0x3FFFFFFF);
        M2C_FIELD(__piReg, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x3FFFFFFF);
        M2C_FIELD(__piReg, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0x3FFFFFE0 & 0xFBFFFFFF);
        lbl_80350B64 = 1;
        fn_800E01A0(1U, 1);
        fn_800E0164(1, 0);
        fn_800E0128(1U);
    } else {
        if ((u8) lbl_80350B64 != 0) {
            fn_800E0128(0U);
            lbl_80350B64 = 0;
        }
        fn_800E0164(0, 0);
        M2C_FIELD(__piReg, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0x3FFFFFFF);
        M2C_FIELD(__piReg, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x3FFFFFFF);
        M2C_FIELD(__piReg, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0x3FFFFFE0 & 0xFBFFFFFF);
    }
    PPCSync();
    OSRestoreInterrupts(temp_r31);
}

void GXSetGPFifo(void *arg0) {
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    fn_800E0108();
    fn_800E0164(0, 0);
    lbl_80350B5C = (unsigned long)(arg0);
    M2C_FIELD(__cpReg, u16 *, 0x20) = (u16) M2C_FIELD(arg0, u32 *, 0);
    M2C_FIELD(__cpReg, u16 *, 0x24) = (u16) M2C_FIELD(arg0, u32 *, 4);
    M2C_FIELD(__cpReg, u16 *, 0x30) = (u16) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(__cpReg, u16 *, 0x38) = (u16) M2C_FIELD(arg0, u32 *, 0x14);
    M2C_FIELD(__cpReg, u16 *, 0x34) = (u16) M2C_FIELD(arg0, u32 *, 0x18);
    M2C_FIELD(__cpReg, u16 *, 0x28) = (u16) M2C_FIELD(arg0, u32 *, 0xC);
    M2C_FIELD(__cpReg, u16 *, 0x2C) = (u16) M2C_FIELD(arg0, u32 *, 0x10);
    M2C_FIELD(__cpReg, u16 *, 0x22) = (u16) (((u32) M2C_FIELD(arg0, u32 *, 0) >> 0x10U) & 0x3FFF);
    M2C_FIELD(__cpReg, u16 *, 0x26) = (u16) (((u32) M2C_FIELD(arg0, u32 *, 4) >> 0x10U) & 0x3FFF);
    M2C_FIELD(__cpReg, u16 *, 0x32) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >> 0x10);
    M2C_FIELD(__cpReg, u16 *, 0x36) = (u16) (((u32) M2C_FIELD(arg0, u32 *, 0x18) >> 0x10U) & 0x3FFF);
    M2C_FIELD(__cpReg, u16 *, 0x3A) = (u16) (((u32) M2C_FIELD(arg0, u32 *, 0x14) >> 0x10U) & 0x3FFF);
    M2C_FIELD(__cpReg, u16 *, 0x2A) = (u16) ((u32) M2C_FIELD(arg0, u32 *, 0xC) >> 0x10U);
    M2C_FIELD(__cpReg, u16 *, 0x2E) = (u16) ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 0x10U);
    PPCSync();
    if ((u32) lbl_80350B58 == (s32)((u8 *) lbl_80350B5C)) {
        lbl_80350B64 = 1;
        fn_800E0164(1, 0);
        fn_800E0128(1U);
    } else {
        lbl_80350B64 = 0;
        fn_800E0164(0, 0);
        fn_800E0128(0U);
    }
    fn_800E01A0(1U, 1);
    fn_800E00E4();
    OSRestoreInterrupts(temp_r31);
}

#pragma push
#pragma peephole off
s32 fn_800E0054(s32 arg0) {
    s32 temp_r31;

    temp_r31 = lbl_80350B6C;
    OSDisableInterrupts();
    lbl_80350B6C = arg0;
    OSRestoreInterrupts();
    return temp_r31;
}
#pragma pop

void __GXFifoInit(void) {
    __OSSetInterruptHandler(0x11, fn_800DFBB0);
    __OSUnmaskInterrupts(0x4000);
    lbl_80350B60 = OSGetCurrentThread();
    lbl_80350B68 = 0;
    lbl_80350B58 = 0;
    lbl_80350B5C = 0;
}

void fn_800E00E4(void) {
    M2C_FIELD((s32)gx, s32 *, 8) = (s32) ((M2C_FIELD(gx, s32 *, 8) & 0xFFFFFFFE) | 1);
    M2C_FIELD(__cpReg, u16 *, 2) = (u16) M2C_FIELD(gx, s32 *, 8);
}

void fn_800E0108(void) {
    M2C_FIELD((s32)gx, s32 *, 8) = (s32) (M2C_FIELD(gx, s32 *, 8) & 0xFFFFFFFE);
    M2C_FIELD(__cpReg, u16 *, 2) = (u16) M2C_FIELD(gx, s32 *, 8);
}

#pragma push
#pragma optimize_for_size on
void fn_800E0128(u8 arg0) {
    s32 var_r0;

    if (arg0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD((s32)gx, s32 *, 8) = (s32) ((M2C_FIELD(gx, s32 *, 8) & 0xFFFFFFEF) | (var_r0 * 0x10));
    M2C_FIELD(__cpReg, u16 *, 2) = (u16) M2C_FIELD(gx, s32 *, 8);
}
#pragma pop

void fn_800E0164(s32 arg0, s32 arg1) {
    M2C_FIELD((s32)gx, s32 *, 8) = (s32) ((M2C_FIELD(gx, s32 *, 8) & 0xFFFFFFFB) | ((arg0 * 4) & 0x3FC));
    M2C_FIELD((s32)gx, s32 *, 8) = (s32) ((M2C_FIELD(gx, s32 *, 8) & 0xFFFFFFF7) | ((arg1 * 8) & 0x7F8));
    M2C_FIELD(__cpReg, u16 *, 2) = (u16) M2C_FIELD(gx, s32 *, 8);
}

void fn_800E01A0(u8 arg0, s32 arg1) {
    M2C_FIELD(gx, s32 *, 0x10) = (s32) ((M2C_FIELD(gx, s32 *, 0x10) & 0xFFFFFFFE) | arg0);
    M2C_FIELD(gx, s32 *, 0x10) = (s32) ((M2C_FIELD(gx, s32 *, 0x10) & 0xFFFFFFFD) | ((arg1 * 2) & 0x1FE));
    M2C_FIELD(__cpReg, s16 *, 4) = (s16) M2C_FIELD(gx, s32 *, 0x10);
}

s32 fn_800E01DC(void) {
    return lbl_80350B5C;
}





