/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK PSMTXMultVec();
M2C_UNK PSMTXMultVecSR(s32, f32 *, f32 *);
M2C_UNK PSVECSubtract(s32 *, f32 *, f32 *);
M2C_UNK PSVECNormalize(f32 *, f32 *);
M2C_UNK GXInitLightAttn();
M2C_UNK GXInitLightSpot(void *, f32, f32);
M2C_UNK GXInitLightDistAttn(void *, f32, f32, f32);
M2C_UNK fn_800E2A08();
M2C_UNK fn_800E2A18(void *, f32, f32, f32);
M2C_UNK GXInitLightColor(void *, s32 *);
M2C_UNK GXLoadLightObjImm(void *, s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_801DA898;
extern M2C_UNK lbl_801DA8A4;
extern void *lbl_8031D268;
extern M2C_UNK lbl_803500F0;
extern M2C_UNK lbl_803500F8;
extern void *lbl_80350C2C;
extern s32 lbl_80350C30;
extern s32 lbl_80350C34;
extern s32 lbl_80350C38;
extern s32 lbl_80350C3C;
extern s32 lbl_80350C40;
extern f32 lbl_80351E70;
extern f32 lbl_80351E74;
extern f64 lbl_80351E80;
extern f32 lbl_80351E88;
extern f32 lbl_80351E90;
extern f32 lbl_80351E94;
M2C_UNK *HSD_SListAllocAndAppend();
extern M2C_UNK lbl_802A91E4;
extern M2C_UNK lbl_802A91F0;
extern M2C_UNK lbl_803500FC;
extern M2C_UNK lbl_80350104;
M2C_UNK *HSD_SListRemove(M2C_UNK *);
M2C_UNK HSD_WObjSetPosition(u32, s32);
u32 HSD_WObjAlloc();
extern M2C_UNK lbl_802A923C;
M2C_UNK HSD_WObjGetPosition();
extern M2C_UNK lbl_802A924C[];
M2C_UNK OSReport(M2C_UNK *);
void *HSD_WObjLoadDesc(s32);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9280;
extern M2C_UNK lbl_80350110;
M2C_UNK *hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_802A9168;
extern M2C_UNK lbl_8035010C;
extern M2C_UNK lbl_80350114;
extern M2C_UNK *lbl_80350C28;

void fn_800EF7E4(s32 arg0);
void HSD_LObjAddCurrent(void *arg0);
void fn_800F0480(void *arg0);
void HSD_LObjDeleteCurrent(void *arg0);
void HSD_LObjDeleteCurrentAll(void *arg0);
void fn_800F0984(void *arg0);
void *HSD_LObjGetCurrentByType(s32 arg0);
s32 HSD_LightID2Index(s32 arg0);
s32 HSD_Index2LightID(u32 arg0);
void HSD_LObjRemoveAll(void *arg0);
void HSD_LObjSetColor(void *arg0, s32 *arg1);
void HSD_LObjGetColor(void *arg0, s32 *arg1);
void HSD_LObjSetSpot(void *arg0, s32 arg1, f32 farg0);
void HSD_LObjSetDistAttn(void *arg0, s32 arg1, f32 farg0, f32 farg1);
void HSD_LObjSetPosition(void *arg0, s32 arg1);
s32 HSD_LObjGetPosition();
void fn_800F116C(void *arg0, s32 arg1);
s32 HSD_LObjGetInterest();
s32 HSD_LObjGetPositionWObj(void *arg0);
s32 HSD_LObjGetInterestWObj(void *arg0);
s32 LObjLoad(void *arg0, void *arg1);
M2C_UNK *HSD_LObjLoadDesc(void *arg0);

















void fn_800F116C(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        __assert(&lbl_803500F0, 0x587, &lbl_80350104);
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) == 0U) {
        M2C_FIELD(arg0, u32 *, 0x1C) = HSD_WObjAlloc();
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) == 0U) {
            __assert(&lbl_803500F0, 0x58A, lbl_802A924C);
        }
    }
    HSD_WObjSetPosition(M2C_FIELD(arg0, u32 *, 0x1C), arg1);
}





