/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSReport(M2C_UNK *);
M2C_UNK PSMTXRotAxisRad(M2C_UNK *, f32 *, f32);
M2C_UNK PSMTXMultVecSR(M2C_UNK *, f32 *, f32 *);
M2C_UNK PSVECSubtract(M2C_UNK *, M2C_UNK *, f32 *);
M2C_UNK PSVECNormalize(f32 *, f32 *);
M2C_UNK HSD_CObjGetInterestWObj(void *);
M2C_UNK HSD_CObjGetEyePositionWObj_800F2A0C(void *);
f32 fn_800F2BFC(void *, f32 *);
M2C_UNK fn_800F2DE4(void *, M2C_UNK *);
M2C_UNK fn_800F3130(void *, M2C_UNK *);
M2C_UNK HSD_CObjSetMtxDirty(void *);
M2C_UNK HSD_WObjGetPosition(M2C_UNK *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A93B8;
extern M2C_UNK lbl_80350120;
extern M2C_UNK lbl_80350128;
extern M2C_UNK lbl_80350130;
extern f64 lbl_80351E98;
extern f32 lbl_80351EA8;
extern f64 lbl_80351ED0;
extern f64 lbl_80351EE8;
extern f64 lbl_80351EF0;
extern f64 lbl_80351EF8;
extern s32 lbl_80350C4C;
s32 hsdNew();
extern M2C_UNK lbl_802A92C8;
extern M2C_UNK *lbl_80350C48;
M2C_UNK HSD_WObjInit(s32, s32);
extern M2C_UNK lbl_802A93F0;
u32 hsdSearchClassInfo();
s32 HSD_WObjAlloc();
M2C_UNK HSD_AObjRemove(s32);
M2C_UNK HSD_MtxFree();
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK CObjUpdateFunc;
extern M2C_UNK lbl_802AA3D0;
M2C_UNK HSD_ObjAllocInit(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_8031D290;
M2C_UNK HSD_FObjFree();
extern f32 lbl_80351F00;

void HSD_CObjSetRoll(void *arg0, f32 farg0);
f32 fn_800F3978(f32 farg0);
f32 HSD_CObjGetFov(void *arg0);
void HSD_CObjSetFov(void *arg0, f32 farg0);
f32 method_getAspect(void *arg0);
f32 fn_800F39E8(void *arg0);
void HSD_CObjSetNear(void *arg0, f32 farg0);
f32 fn_800F3A10(void *arg0);
void HSD_CObjSetFar(void *arg0, f32 farg0);
void HSD_CObjGetScissor(void *arg0, void *arg1);
void HSD_CObjSetScissor(void *arg0, void *arg1);
void HSD_CObjSetScissorx4(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
void HSD_CObjGetViewportf(void *arg0, void *arg1);
void HSD_CObjSetViewport(void *arg0, void *arg1);
void HSD_CObjSetViewportf(void *arg0, void *arg1);
void HSD_CObjSetViewportfx4(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
u8 HSD_CObjGetProjectionType(void *arg0);
void HSD_CObjSetPerspective(void *arg0, f32 farg0, f32 farg1);
void HSD_CObjSetFlags(void *arg0, s32 arg1);
void HSD_CObjClearFlags(void *arg0, s32 arg1);
s32 HSD_CObjGetCurrent(void);
s32 fn_800F3BF8(void);
s32 CObjLoad(void *arg0, void *arg1);
void **HSD_CObjLoadDesc(u32 *arg0);
s32 CObjInit(void *arg0);
void CObjRelease(void *arg0);
void fn_800F413C(u32 arg0);
void PObjInfoInit(void);
void HSD_FObjInitAllocData(void);
void HSD_FObjRemove(u32 arg0);
void HSD_FObjRemoveAll(M2C_UNK *arg0, M2C_UNK arg_sp0);
void HSD_FObjReqAnimAll(void *arg0, f32 farg0);





f32 method_getAspect(void *arg0) {
    if ((arg0 == NULL) || ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 1)) {
        return lbl_80351EA8;
    }
    return M2C_FIELD(arg0, f32 *, 0x44);
}

f32 fn_800F39E8(void *arg0) {
    if (arg0 == NULL) {
        return lbl_80351EA8;
    }
    return M2C_FIELD(arg0, f32 *, 0x38);
}

void HSD_CObjSetNear(void *arg0, f32 farg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, f32 *, 0x38) = farg0;
    }
}

f32 fn_800F3A10(void *arg0) {
    if (arg0 == NULL) {
        return lbl_80351EA8;
    }
    return M2C_FIELD(arg0, f32 *, 0x3C);
}

void HSD_CObjSetFar(void *arg0, f32 farg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    }
}

void HSD_CObjGetScissor(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    }
}















#pragma push
#pragma peephole off
#pragma pop






 /* draft: stub */

