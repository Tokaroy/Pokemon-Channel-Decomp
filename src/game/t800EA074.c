/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_80350090;
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK OSReport(M2C_UNK *, u32, M2C_UNK *);
extern M2C_UNK lbl_802A866C;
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










#pragma push
#pragma peephole off
#pragma pop





 /* draft: stub */


void HSD_SetMaterialColor(s32 *arg0, s32 *arg1, s32 *arg2, f32 farg0) {
    f32 var_f2;

    var_f2 = lbl_80351E40;
    M2C_FIELD(&lbl_8031D198, s32 *, 4) = (s32) *arg1;
    M2C_FIELD(&lbl_8031D198, s32 *, 0) = (s32) *arg0;
    M2C_FIELD(&lbl_8031D198, s32 *, 8) = (s32) *arg2;
    if (farg0 <= var_f2) {

    } else {
        var_f2 = lbl_80351E44;
        var_f2 = farg0 >= var_f2 ? var_f2 : farg0;
    }
    M2C_FIELD(&lbl_8031D198, s8 *, 0xC) = (s8) (lbl_80351E48 * var_f2);
}

void HSD_SetMaterialShininess(f32 farg0) {
    M2C_FIELD(&lbl_8031D198, f32 *, 0x10) = farg0;
}

void fn_800EA0F8(u8 arg0, s32 arg1) {
    if (((u8) lbl_80350BE0 != arg0) || ((s32) lbl_80350BDC != arg1)) {
        fn_800E1C30(arg0, arg1);
        lbl_80350BE0 = arg0;
        lbl_80350BDC = arg1;
    }
}

void HSD_StateSetCullMode(s32 arg0) {
    if ((s32) lbl_80350BD4 != arg0) {
        fn_800E1D1C();
        lbl_80350BD4 = arg0;
    }
}

void HSD_StateSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (((s32) lbl_80350BD0 != arg0) || ((s32) lbl_80350BCC != arg1) || ((s32) lbl_80350BC8 != arg2) || ((s32) lbl_80350BC4 != arg3)) {
        GXSetBlendMode(arg0, arg1, arg2, arg3);
        lbl_80350BD0 = arg0;
        lbl_80350BCC = arg1;
        lbl_80350BC8 = arg2;
        lbl_80350BC4 = arg3;
    }
}

void HSD_StateSetZMode(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_r30;
    u8 temp_r31;

    temp_r31 = arg0 != 0;
    temp_r30 = arg2 != 0;
    if (((u8) lbl_80350BC0 != temp_r31) || ((s32) lbl_80350BBC != arg1) || ((u8) lbl_80350BB8 != temp_r30)) {
        GXSetZMode((s32)temp_r31, arg1, temp_r30);
        lbl_80350BC0 = temp_r31;
        lbl_80350BBC = arg1;
        lbl_80350BB8 = temp_r30;
    }
}

void HSD_StateSetAlphaCompare(s32 arg0, u8 arg1, s32 arg2, s32 arg3, u8 arg4, M2C_UNK arg_sp0) {
    if (((s32) lbl_80350BB4 != arg0) || ((u8) lbl_80350BB0 != arg1) || ((s32) lbl_80350BAC != arg2) || ((s32) lbl_80350BA8 != arg3) || ((u8) lbl_80350BA6 != arg4)) {
        fn_800E48A0(arg0, arg1, arg2, arg3, arg4);
        lbl_80350BB4 = arg0;
        lbl_80350BB0 = arg1;
        lbl_80350BAC = arg2;
        lbl_80350BA8 = arg3;
        lbl_80350BA6 = arg4;
    }
}

void HSD_StateSetColorUpdate(s32 arg0) {
    u8 temp_r31;

    temp_r31 = arg0 != 0;
    if ((u8) lbl_80350BA5 != temp_r31) {
        GXSetColorUpdate(temp_r31);
        lbl_80350BA5 = temp_r31;
    }
}

void HSD_StateSetAlphaUpdate(s32 arg0) {
    u8 temp_r31;

    temp_r31 = arg0 != 0;
    if ((u8) lbl_80350BA4 != temp_r31) {
        GXSetAlphaUpdate(temp_r31);
        lbl_80350BA4 = temp_r31;
    }
}

void HSD_StateSetDstAlpha(s32 arg0, u8 arg1) {
    u32 temp_r31;

    temp_r31 = arg0 != 0;
    if (((u8) lbl_80350BA3 != temp_r31) || ((u8) lbl_80350BA2 != arg1)) {
        GXSetDstAlpha(temp_r31, arg1);
        lbl_80350BA3 = temp_r31;
        lbl_80350BA2 = arg1;
    }
}

void HSD_StateSetZCompLoc(s32 arg0) {
    u8 temp_r31;

    temp_r31 = arg0 != 0;
    if ((u8) lbl_80350BA1 != temp_r31) {
        fn_800E5144(temp_r31);
        lbl_80350BA1 = temp_r31;
    }
}

void HSD_StateSetDither(s32 arg0) {
    u8 temp_r31;

    temp_r31 = arg0 != 0;
    if ((u8) lbl_80350BA0 != temp_r31) {
        GXSetDither(temp_r31);
        lbl_80350BA0 = temp_r31;
    }
}

void fn_800EA504(void) {
    lbl_80350BD8 = 0;
    lbl_80350BD4 = -1;
    lbl_80350BE0 = 0xFF;
}

void fn_800EA520(void) {
    HSD_ClearVtxDesc_800F673C();
}

void _HSD_StateInvalidateRenderMode(void) {
    lbl_80350BD0 = -1;
    lbl_80350BCC = -1;
    lbl_80350BC8 = -1;
    lbl_80350BC4 = -1;
    lbl_80350BC0 = 0xFF;
    lbl_80350BBC = -1;
    lbl_80350BB8 = 0xFF;
    lbl_80350BB4 = -1;
    lbl_80350BB0 = 0;
    lbl_80350BAC = -1;
    lbl_80350BA8 = -1;
    lbl_80350BA6 = 0;
    lbl_80350BA5 = 0xFF;
    lbl_80350BA4 = 0xFF;
    lbl_80350BA3 = 0xFF;
    lbl_80350BA2 = 0;
    lbl_80350BA1 = 0xFF;
    lbl_80350BA0 = 0xFF;
}

void HSD_StateInvalidate(s32 arg0) {
    M2C_UNK *var_r31;
    s32 temp_r0;

    var_r31 = &lbl_802A8870;
loop_4:
    temp_r0 = M2C_FIELD(var_r31, s32 *, 0);
    if (temp_r0 != 0) {
        if (arg0 & temp_r0) {
            M2C_FIELD(var_r31, M2C_UNK (**)(), 4)();
        }
        var_r31 += 8;
        goto loop_4;
    }
}
