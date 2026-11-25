/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern s32 lbl_80350C34;
extern s32 lbl_80350C40;
extern s32 lbl_80350C38;
extern s32 lbl_80350C30;
s32 HSD_LightID2Index();
extern M2C_UNK lbl_8031D268;
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_LObjGetPositionWObj(void *);
M2C_UNK HSD_LObjGetInterestWObj(void *);
M2C_UNK HSD_WObjInterpretAnim();
M2C_UNK HSD_AObjReqAnim(s32);
M2C_UNK HSD_WObjReqAnim(f32);
M2C_UNK PSVECSubtract();
M2C_UNK PSVECNormalize(void *, void *);
M2C_UNK HSD_LObjGetPosition(s32 *);
M2C_UNK HSD_LObjGetInterest(s32, s32 *);
extern M2C_UNK lbl_801DA898;
extern M2C_UNK lbl_801DA8A4;
extern f32 lbl_80351E70;
extern f32 lbl_80351E74;
extern f64 lbl_80351E80;
M2C_UNK GXInitLightAttn();
M2C_UNK GXInitLightColor();
M2C_UNK GXLoadLightObjImm();
extern f32 lbl_80351E88;
M2C_UNK PSVECAdd();
M2C_UNK fn_800E2A18();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_803500F0;
extern M2C_UNK lbl_803500F8;
extern f32 lbl_80351E8C;

void HSD_ForeachAnim();
void HSD_AObjSetRate(void *arg0, f32 farg0);
void HSD_AObjSetRewindFrame(void *arg0, f32 farg0);
void HSD_AObjSetEndFrame(void *arg0, f32 farg0);
s32 HSD_LObjGetLightMaskDiffuse(void);
s32 fn_800EEF54(void);
s32 fn_800EEF5C(void);
s32 fn_800EEF64(void);
s32 HSD_LObjGetActiveByID(void);
s32 HSD_LObjGetActiveByIndex(s32 arg0);
void LObjUpdateFunc(void *arg0, s32 arg1, f32 *arg2);
void HSD_LObjAnim(void *arg0);
void HSD_LObjReqAnim(void *arg0, f32 farg0);
void HSD_LObjGetLightVector(s32 arg0, void *arg1);
void HSD_LObjSetup(void *arg0, void *arg1, f32 farg0);
void HSD_LObjSetupSpecularInit(void *arg0);

 /* draft: stub */




s32 HSD_LObjGetLightMaskDiffuse(void) {
    return lbl_80350C34;
}

s32 fn_800EEF54(void) {
    return lbl_80350C40;
}

s32 fn_800EEF5C(void) {
    return lbl_80350C38;
}

s32 fn_800EEF64(void) {
    return lbl_80350C30;
}








