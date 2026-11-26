/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_80350090;
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK OSReport(M2C_UNK *, u32, M2C_UNK *);
extern M2C_UNK lbl_802A866C[];
extern M2C_UNK lbl_8035009C;

s32 hsdNew(M2C_UNK *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A8280;
extern M2C_UNK lbl_80350078;
extern M2C_UNK lbl_803500A0;
extern M2C_UNK *lbl_80350B98;
s32 hsdAllocMemPiece(M2C_UNK);
extern M2C_UNK lbl_80350094;
M2C_UNK hsdFreeMemPiece(M2C_UNK);
extern M2C_UNK lbl_803500A4;
M2C_UNK GXPixModeSync();
M2C_UNK GXSetTexCopySrc(s32, s32, u16, u16);
M2C_UNK GXSetTexCopyDst(u16, u16, s32, s32);
M2C_UNK GXCopyTex(s32, u8);
M2C_UNK GXInvalidateTexAll();
M2C_UNK HSD_AObjRemove(s32);
M2C_UNK HSD_Free_801095FC(u32);
extern s32 lbl_80350B9C;
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK fn_800E6BC4;
extern M2C_UNK TObjLoad;
extern M2C_UNK MakeTextureMtx;
extern M2C_UNK TObjMakeTExp;
extern M2C_UNK lbl_802AA3D0;
M2C_UNK HSD_SetupChannel();
M2C_UNK HSD_DisableChannelLighting(M2C_UNK);
M2C_UNK HSD_StateSetNumChans(M2C_UNK);
s32 HSD_LObjGetLightMaskDiffuse(void *);
s32 fn_800EEF54();
s32 fn_800EEF5C();
s32 fn_800EEF64();
void *HSD_LObjGetActiveByID(M2C_UNK);
void *HSD_LObjGetActiveByIndex(s32);
M2C_UNK HSD_LObjSetup(s32 *, f32);
M2C_UNK HSD_MulColor();
extern M2C_UNK lbl_802A8750;
extern M2C_UNK lbl_8031D198;
extern s32 lbl_803500A8;
M2C_UNK HSD_StateSetNumTexGens();
s32 HSD_StateGetNumTevStages();
s32 HSD_StateAssignTev();
M2C_UNK HSD_StateSetNumTevStages();
M2C_UNK HSD_SetupTevStage(M2C_UNK *, M2C_UNK);
M2C_UNK HSD_SetTevRegAll();
extern f32 lbl_80351E40;
extern f32 lbl_80351E44;
extern f32 lbl_80351E48;
M2C_UNK fn_800E1C30(u8, s32);
extern s32 lbl_80350BDC;
extern u8 lbl_80350BE0;
M2C_UNK fn_800E1D1C();
extern s32 lbl_80350BD4;
M2C_UNK GXSetBlendMode(s32, s32, s32, s32);
extern s32 lbl_80350BC4;
extern s32 lbl_80350BC8;
extern s32 lbl_80350BCC;
extern s32 lbl_80350BD0;
M2C_UNK GXSetZMode(u8, s32, u8);
extern u8 lbl_80350BB8;
extern s32 lbl_80350BBC;
extern u8 lbl_80350BC0;
M2C_UNK fn_800E48A0(s32, u8, s32, s32, u8);
extern u8 lbl_80350BA6;
extern s32 lbl_80350BA8;
extern s32 lbl_80350BAC;
extern u8 lbl_80350BB0;
extern s32 lbl_80350BB4;
M2C_UNK GXSetColorUpdate(u8);
extern u8 lbl_80350BA5;
M2C_UNK GXSetAlphaUpdate(u8);
extern u8 lbl_80350BA4;
M2C_UNK GXSetDstAlpha(u8, u8);
extern u8 lbl_80350BA2;
extern u8 lbl_80350BA3;
M2C_UNK fn_800E5144(u8);
extern u8 lbl_80350BA1;
M2C_UNK GXSetDither(u8);
extern u8 lbl_80350BA0;
extern s8 lbl_80350BD8;
M2C_UNK HSD_ClearVtxDesc_800F673C();
extern M2C_UNK lbl_802A8870;

s32 HSD_Index2TexMtx(u32 arg0);
s32 HSD_Index2TexMap_800E9594(u32 arg0);
s32 fn_800E9624(u32 arg0);
void HSD_TObjRemoveAll(void *arg0);
s32 HSD_TObjAlloc(void);
s32 HSD_TlutAlloc(void);
void HSD_TlutRemove(u32 arg0);
s32 HSD_TObjTevAlloc(void);
void HSD_ImageDescCopyFromEFB(void *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4);
s32 TObjInit(void *arg0);
void TObjRelease(void *arg0);
void CObjAmnesia(u32 arg0);
void MObjInfoInit(void);
void HSD_SetupChannelMode(s32 arg0, M2C_UNK arg_sp0);
void HSD_SetupRenderModeWithCustomPE(u32 arg0, void *arg1);
void HSD_SetupRenderMode(u32 arg0);
void HSD_SetMaterialColor(s32 *arg0, s32 *arg1, s32 *arg2, f32 farg0);
void HSD_SetMaterialShininess(f32 farg0);
void fn_800EA0F8(u8 arg0, s32 arg1);
void HSD_StateSetCullMode(s32 arg0);
void HSD_StateSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void HSD_StateSetZMode(s32 arg0, s32 arg1, s32 arg2);
void HSD_StateSetAlphaCompare(s32 arg0, u8 arg1, s32 arg2, s32 arg3, u8 arg4, M2C_UNK arg_sp0);
void HSD_StateSetColorUpdate(s32 arg0);
void HSD_StateSetAlphaUpdate(s32 arg0);
void HSD_StateSetDstAlpha(s32 arg0, u8 arg1);
void HSD_StateSetZCompLoc(s32 arg0);
void HSD_StateSetDither(s32 arg0);
void fn_800EA504(void);
void fn_800EA520(void);
void _HSD_StateInvalidateRenderMode(void);
void HSD_StateInvalidate(s32 arg0);

s32 HSD_Index2TexMtx(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0x1E;
    case 1:
        return 0x21;
    case 2:
        return 0x24;
    case 3:
        return 0x27;
    case 4:
        return 0x2A;
    case 5:
        return 0x2D;
    case 6:
        return 0x30;
    case 7:
        return 0x33;
    case 8:
        return 0x36;
    case 9:
        return 0x39;
    case 10:
        return 0x3C;
    default:
        OSReport(lbl_802A866C, arg0, lbl_802A866C);
        HSD_Panic(&lbl_80350078, 0x76F, &lbl_8035009C);
        return 0x3C;
    }
}

s32 HSD_Index2TexMap_800E9594(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    default:
        __assert(&lbl_80350078, 0x795, &lbl_80350090);
        return 0;
    }
}

s32 fn_800E9624(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    default:
        __assert(&lbl_80350078, 0x7AD, &lbl_80350090);
        return 0;
    }
}







#pragma push
#pragma peephole off
#pragma pop





 /* draft: stub */

















