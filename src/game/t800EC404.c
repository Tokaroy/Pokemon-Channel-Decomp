/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK HSD_ObjAllocInit(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_8031D1B0;
M2C_UNK GXSetChanAmbColor(s32, u32 *);
M2C_UNK GXSetChanMatColor(s32, u32 *);
M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32);
extern M2C_UNK lbl_802A88E0;
extern M2C_UNK lbl_80350BF0;
extern M2C_UNK lbl_80350BF8;
M2C_UNK fn_800E2CA4(u8);
extern s32 lbl_80350BEC;
extern s32 lbl_80350BE8;
M2C_UNK GXSetNumTexGens(u8);
extern s32 lbl_80350C00;
M2C_UNK GXSetNumTevStages(u8);
M2C_UNK GXSetTevOp(s32, s32);
M2C_UNK GXSetTevColorIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevAlphaIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevColorOp(s32, s32, s32, s32, u8, s32);
M2C_UNK GXSetTevAlphaOp(s32, s32, s32, s32, u8, s32);
M2C_UNK GXSetTevKColorSel(s32, s32);
M2C_UNK GXSetTevKAlphaSel(s32, s32);
M2C_UNK GXSetTevSwapMode(s32, s32, s32);
M2C_UNK GXSetTevOrder(s32, s32, s32, s32);
M2C_UNK GXSetTevColorS10(M2C_UNK, s32 *);
extern M2C_UNK lbl_802A88B0;
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_803500B0;
extern M2C_UNK lbl_803500B8;
extern M2C_UNK lbl_802A89E0;
extern s32 lbl_80350C0C;
M2C_UNK HSD_TObjRemoveAnimAll(s32);
M2C_UNK HSD_AObjRemove(s32);
M2C_UNK HSD_TObjAddAnimAll(s32, s32);
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_TObjReqAnimAllByFlags(s32, s32, f32);
M2C_UNK HSD_AObjReqAnim(s32);
M2C_UNK HSD_TObjAnimAll(s32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
s32 HSD_TObjLoadDesc(s32);
s32 HSD_MaterialAlloc();
s32 hsdAllocMemPiece(M2C_UNK);
void **HSD_MObjAlloc();
void **hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_803500C0;
extern M2C_UNK lbl_803500C8;
s32 HSD_TExpGetType(void *);
void *HSD_TExpTev(s32 *);
void *HSD_TExpCnst();
M2C_UNK HSD_TExpColorOp(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpAlphaOp(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpColorIn(void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpAlphaIn(void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK);
M2C_UNK HSD_TExpOrder(void *, void *, M2C_UNK);
extern M2C_UNK lbl_803500CD;
extern M2C_UNK lbl_803500D0;
M2C_UNK HSD_TObjAssignResources(void *);
M2C_UNK HSD_TExpFreeList(M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpCompile(void *, void *);
M2C_UNK HSD_TExpFreeTevDesc();
extern void *lbl_80350C10;
extern void *lbl_80350C14;
M2C_UNK HSD_TObjSetupVolatileTev(s32, s32);
M2C_UNK HSD_TExpSetupTev(u32, s32);
extern M2C_UNK lbl_802A8B50;
M2C_UNK HSD_TObjSetupTextureCoordGen(void *);
M2C_UNK HSD_TObjSetup(void *);
M2C_UNK HSD_SetupRenderModeWithCustomPE(s32, s32);
M2C_UNK HSD_SetMaterialColor(s32 *, s32 *, s32 *, void *, f32);
M2C_UNK HSD_SetMaterialShininess(void *, f32);

void HSD_RenderInitAllocData(void);
void HSD_SetupChannel(void *arg0);
void HSD_DisableChannelLighting(s32 arg0);
void HSD_StateSetNumChans(s32 arg0);
void HSD_StateRegisterTexGen(void);
void HSD_StateSetNumTexGens(void);
void HSD_StateInitTev(void);
s32 HSD_StateGetNumTevStages(void);
void HSD_StateAssignTev(void);
void HSD_StateSetNumTevStages(void);
void HSD_SetupTevStage(void *arg0);
void HSD_TevStage2Num();
void HSD_SetTevRegAll(void);
s32 HSD_TexCoordID2Num(s32 arg0);
void _HSD_StateInvalidateColorChannel(void);
void fn_800EAFA8(void);
void _HSD_StateInvalidateTevRegister(void);
void fn_800EAFD4(void);
void HSD_MObjSetCurrent(s32 arg0);
void HSD_MObjRemoveAnimByFlags(void *arg0, s32 arg1);
void HSD_MObjAddAnim(void *arg0, void *arg1);
void HSD_MObjReqAnimByFlags(void *arg0, s32 arg1, f32 farg0);
void MObjUpdateFunc();
void HSD_MObjAnim(void *arg0);
s32 MObjLoad(void *arg0, void *arg1);
void **HSD_MObjLoadDesc(u32 *arg0);
void *MObjMakeTExp(void *arg0, void *arg1, s32 *arg2, M2C_UNK arg_sp0);
void HSD_MObjCompileTev(void *arg0);
void MObjSetupTev(void *arg0, s32 arg1, s32 arg2);
void HSD_MObjSetup(void *arg0);
void HSD_MObjUnset(void);
void fn_800EC404(void *arg0, s8 arg1, s8 arg2, s8 arg3);












 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop








 /* draft: stub */





 /* draft: stub */


#pragma push
#pragma dont_inline on
#pragma pop


void fn_800EC404(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    void *temp_r7;

    if (arg0 != NULL) {
        temp_r7 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_r7 == NULL) {
            return;
        }
        M2C_FIELD(temp_r7, s8 *, 4) = arg1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s8 *, 5) = arg2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s8 *, 6) = arg3;
    }
}
