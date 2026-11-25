/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_80350058;
extern f32 lbl_80351D70;
extern f32 lbl_80351D80;
extern f32 lbl_80351D84;
extern f32 lbl_80351D88;
extern f32 lbl_80351D8C;
extern f32 lbl_80351D90;
extern f32 lbl_80351D94;
extern void *gx;
extern M2C_UNK lbl_80350020;
extern M2C_UNK lbl_80350028;
extern M2C_UNK lbl_80350030;
extern M2C_UNK lbl_80350038;
extern M2C_UNK lbl_80350040;
extern M2C_UNK lbl_80350048;
extern M2C_UNK lbl_80350050;
extern f32 lbl_80351D98;
extern M2C_UNK lbl_802A7FD8;

void GXInitTexObjLOD(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, f32 farg0, f32 farg1, f32 farg2);
s32 GXGetTexObjFmt(void *arg0);
void GXLoadTexObjPreLoaded(void *arg0, void *arg1, s32 arg2);
void GXLoadTexObj(s32 arg0, s32 arg1);
void GXInitTlutObj(void *arg0, u32 arg1, s32 arg2, s16 arg3);
void GXLoadTlut(void *arg0, s32 arg1);
void GXInitTexCacheRegion(void *arg0, s8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg7);
void GXInitTlutRegion(s32 *arg0, s32 arg1, s32 arg2);
void GXInvalidateTexAll(void);
s32 fn_800E38B0(s32 arg0);
s32 fn_800E38C4(s32 arg0);
void __SetSURegs(s32 arg0, s32 arg1);
void __GXSetSUTexRegs(void);
void __GXSetTmemConfig(s32 arg0);
void GXSetTevIndirect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg_sp8, s32 arg_spC);
void GXSetIndTexMtx(s32 arg0, void *arg1, s32 arg2);
void GXSetIndTexCoordScale(s32 arg0, s32 arg1, s32 arg2);
void GXSetIndTexOrder(s32 arg0, s32 arg1, s32 arg2);
void GXSetNumIndStages(s32 arg0);
void GXSetTevDirect(void);
void GXSetTevIndWarp(u8 arg2, u8 arg3);
void __GXUpdateBPMask(s32 arg2);
void __GXFlushTextureState(void);
void GXSetTevOp(s32 arg0, s32 arg1);
void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_800E4580(s32 arg0, void *arg1);
void GXSetTevColorS10(s32 arg0, void *arg1);
void fn_800E4668(s32 arg0, void *arg1);
void GXSetTevKColorSel(s32 arg0, s32 arg1);










s32 fn_800E38B0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(gx, s32 *, 0x410);
    M2C_FIELD(gx, s32 *, 0x410) = arg0;
    return temp_r0;
}

s32 fn_800E38C4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(gx, s32 *, 0x414);
    M2C_FIELD(gx, s32 *, 0x414) = arg0;
    return temp_r0;
}



 /* draft: stub */






#pragma push
#pragma dont_inline on
#pragma pop

#pragma push
#pragma peephole off
#pragma pop






 /* draft: stub */

 /* draft: stub */




