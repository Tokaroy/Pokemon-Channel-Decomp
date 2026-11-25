/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u64 OSGetTime();
void PPCSync();
s32 __GXAbort();
void fn_800E1804();
void GXSetDrawDoneCallback();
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
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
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
s32 fn_800E0054();
void __GXFifoInit(void);
void fn_800E00E4(void);
void fn_800E0108(void);
void fn_800E0128(u8 arg0);
void fn_800E0164(s32 arg0, s32 arg1);
void fn_800E01A0(u8 arg0, s32 arg1);
s32 fn_800E01DC(void);
void __GXXfVtxSpecs(void);
void GXSetVtxDesc();
void __GXSetVCD(void);
void __GXCalculateVLim(void);
void GXClearVtxDesc(void);

s32 __GXShutdown(s32 arg0) {
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_ret;
    s32 temp_ret_2;
    u16 temp_r4;
    u16 temp_r7;
    u32 temp_r4_2;
    u32 temp_r5;

    if (arg0 == 0) {
        if ((u32) lbl_80350B50 == 0U) {
            do {
                temp_r4 = M2C_FIELD(__memReg, u16 *, 0x4E);
            } while (temp_r4 != M2C_FIELD(__memReg, u16 *, 0x4E));
            lbl_80350B40 = (temp_r4 << 0x10) | M2C_FIELD(__memReg, u16 *, 0x50);
            temp_ret = OSGetTime();
            lbl_80350B4C = (u32) (u64) temp_ret;
            lbl_80350B48 = temp_ret;
            lbl_80350B50 = 1U;
            return 0;
        }
        temp_ret_2 = OSGetTime();
        temp_r3 = temp_ret_2;
        temp_r4_2 = (u32) (u64) temp_ret_2;
        do {
            temp_r7 = M2C_FIELD(__memReg, u16 *, 0x4E);
        } while (temp_r7 != M2C_FIELD(__memReg, u16 *, 0x4E));
        temp_r6 = ((temp_r3 - lbl_80350B48) - !M2C_CARRY) ^ 0x80000000;
        temp_r5 = (temp_r7 << 0x10) | M2C_FIELD(__memReg, u16 *, 0x50);
        if ((s32) -((temp_r6 - temp_r6) - !M2C_CARRY) != 0) {
            return 0;
        }
        if (temp_r5 != (u32) lbl_80350B40) {
            lbl_80350B4C = temp_r4_2;
            lbl_80350B48 = temp_r3;
            lbl_80350B40 = temp_r5;
            return 0;
        }
        goto block_14;
    }
    fn_800E0054(0);
    fn_800E1804(0);
    GXSetDrawDoneCallback(0);
    *(s32 *)0xCC008000 = 0;
    *(s32 *)0xCC008000 = 0;
    *(s32 *)0xCC008000 = 0;
    *(s32 *)0xCC008000 = 0;
    *(s32 *)0xCC008000 = 0;
    *(s32 *)0xCC008000 = 0;
    *(s32 *)0xCC008000 = 0;
    *(s32 *)0xCC008000 = 0;
    PPCSync();
    M2C_FIELD(__cpReg, s16 *, 2) = 0;
    M2C_FIELD(__cpReg, s16 *, 4) = 3;
    M2C_FIELD(gx, s8 *, 0x4F2) = 1;
    __GXAbort();
block_14:
    return 1;
}

 /* draft: stub */








#pragma push
#pragma peephole off
#pragma pop




#pragma push
#pragma optimize_for_size on
#pragma pop





 /* draft: stub */



