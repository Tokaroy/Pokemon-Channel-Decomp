/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_AObjRemove();
M2C_UNK HSD_WObjAddAnim(s32, s32);
extern M2C_UNK lbl_802A9168;
extern u32 lbl_80350C28;
extern s32 lbl_80350C2C;
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK LObjUpdateFunc;
extern M2C_UNK LObjLoad;
extern M2C_UNK lbl_802AA3D0;
f32 fn_800F39E8(void *);
f32 fn_800F3A10(void *);
s32 HSD_CObjGetProjectionType(void *, f32);
M2C_UNK fn_800FF74C(s32, s32, s32, f32, f32, f32, f32, f32);
f64 tan(f32, f32);
extern f64 lbl_80351E98;
extern f32 lbl_80351EA0;
extern f32 lbl_80351EA4;
M2C_UNK HSD_WObjRemoveAnim();
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_WObjInterpretAnim(s32);
M2C_UNK HSD_AObjReqAnim(s32);
M2C_UNK HSD_WObjReqAnim(s32, f32);
M2C_UNK C_MTXFrustum(M2C_UNK *, f32, f32, f32, f32, f32, f32);
M2C_UNK C_MTXOrtho(M2C_UNK *, f32, f32, f32, f32, f32, f32);
M2C_UNK GXSetProjection(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetViewport(f32, f32, f32, f32);
M2C_UNK GXSetScissor(s32, s32, s32);
s32 __cvt_fp2unsigned();
extern M2C_UNK lbl_8031D320;
extern f32 lbl_80351EA8;
extern f32 lbl_80351EAC;
extern f64 lbl_80351EC0;
extern f32 lbl_80351EC8;
extern f32 lbl_80351ECC;
M2C_UNK C_MTXLookAt();
M2C_UNK HSD_CObjSetFlags(void *, M2C_UNK);
M2C_UNK HSD_CObjClearFlags();
M2C_UNK C_MTXPerspective(M2C_UNK *, f32, f32, f32, f32);
M2C_UNK VIGetNextField();
M2C_UNK GXSetViewportJitter(f32, f32, f32, f32, f32, f32);
M2C_UNK _HSD_ZListClear();
s32 fn_801000E8();
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9360;
extern s32 lbl_80350118;
extern s32 lbl_8035011C;
extern M2C_UNK lbl_80350120;
extern void *lbl_80350C4C;
M2C_UNK fn_800FF4A0();
M2C_UNK _HSD_ZListDisp();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_80350128;
M2C_UNK HSD_WObjGetPosition();
M2C_UNK HSD_WObjSetPosition(s32, s32);
M2C_UNK PSMTXMultVecSR();
M2C_UNK PSVECSubtract(M2C_UNK *, M2C_UNK *, f32 *);
M2C_UNK PSVECNormalize(f32 *, f32 *);
f32 PSVECDotProduct();
f64 ArcTan2();
extern M2C_UNK lbl_802A93A0;
extern M2C_UNK lbl_802A93AC;
extern f64 lbl_80351ED0;
extern f32 lbl_80351ED8;
extern f32 lbl_80351EDC;
extern f32 lbl_80351EE0;
M2C_UNK PSMTXRotAxisRad(M2C_UNK *, f32 *, f32);
extern f64 lbl_80351EE8;
extern f64 lbl_80351EF0;
extern f64 lbl_80351EF8;
M2C_UNK OSReport(void *);
M2C_UNK HSD_CObjSetRoll(void *, f32);
extern M2C_UNK lbl_802A92C8;
extern M2C_UNK lbl_80350130;
M2C_UNK PSMTXCopy(s32);
M2C_UNK PSMTXInverse();
u32 HSD_MtxAlloc();

void HSD_LObjAddAnim(void *arg0, void *arg1);
void LObjRelease(void *arg0);
void fn_800F1960(u32 arg0);
void fn_800F19C0(void);
void HSD_CObjEraseScreen(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void HSD_CObjRemoveAnim(void *arg0);
void HSD_CObjAddAnim(void *arg0, void *arg1);
void CObjUpdateFunc();
void HSD_CObjAnim(void *arg0);
void HSD_CObjReqAnim(void *arg0, f32 farg0);
s32 setupTopHalfCamera(void *arg0);
s32 setupBottomHalfCamera(void *arg0);
void HSD_CObjSetupViewingMtx(void *arg0);
s32 fn_800F24A4(void *arg0);
void HSD_CObjEndCurrent(void);
s32 HSD_CObjGetInterestWObj(void *arg0);
s32 HSD_CObjGetEyePositionWObj_800F2A0C(void *arg0);
void HSD_CObjGetEyePosition(void *arg0, s32 arg1);
void HSD_CObjSetInterest(void *arg0, s32 arg1);
void HSD_CObjGetEyePosition_800F2B24(void *arg0, s32 arg1);
void HSD_CObjSetEyePosition(void *arg0, s32 arg1);
f32 fn_800F2BFC(void *arg0, s32 arg1);
s32 fn_800F2DE4(void *arg0, f32 *arg1, f32 farg0);
s32 HSD_CObjGetUpVector(void *arg0, void *arg1);
void fn_800F3130(void *arg0, f32 *arg1);
void HSD_CObjSetMtxDirty(void *arg0);
s32 HSD_CObjMtxIsDirty(void *arg0);
void HSD_CObjGetViewingMtx(s32 arg1);
u32 HSD_CObjGetInvViewingMtxPtrDirect(void *arg0);
s32 HSD_CObjGetViewingMtxPtr(s32 arg0);




#pragma push
#pragma peephole off
#pragma pop




 /* draft: stub */




 /* draft: stub */


 /* draft: stub */















u32 HSD_CObjGetInvViewingMtxPtrDirect(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) & 0x80000000) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x88) == 0U) {
            M2C_FIELD(arg0, u32 *, 0x88) = HSD_MtxAlloc();
        }
        PSMTXInverse(((s32)arg0) + 0x54, M2C_FIELD(arg0, u32 *, 0x88));
        HSD_CObjClearFlags(arg0, 0x80000000);
    }
    return M2C_FIELD(arg0, u32 *, 0x88);
}

