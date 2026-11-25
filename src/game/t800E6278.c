/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK gxData_8031CC20;

extern void *gx;
extern void *__cpReg;
extern s32 lbl_80350B94;
M2C_UNK HSD_MObjRemoveAnimByFlags(s32, s32);
M2C_UNK HSD_AObjRemove(s32);
M2C_UNK HSD_PObjRemoveAnimAllByFlags(s32, s32);
M2C_UNK HSD_MObjAddAnim(s32, M2C_UNK *);
M2C_UNK HSD_PObjAddAnimAll(s32, s32);
M2C_UNK HSD_MObjReqAnimByFlags(s32, s32, f32);
M2C_UNK HSD_PObjReqAnimAllByFlags(s32, s32, f32);
M2C_UNK HSD_MObjAnim(s32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_PObjAnimAll(s32);
M2C_UNK OSReport(M2C_UNK *);
void *HSD_MObjLoadDesc(s32);
s32 HSD_PObjLoadDesc(s32);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A81A8;
extern M2C_UNK lbl_80350060;
extern M2C_UNK lbl_80350068;
void **hsdNew();
u32 hsdSearchClassInfo();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8035006C;
extern M2C_UNK lbl_802A8160;
extern M2C_UNK *lbl_80350B90;
M2C_UNK HSD_PObjResolveRefsAll(s32, s32);
M2C_UNK HSD_MObjSetCurrent(void **);
M2C_UNK HSD_DObjRemove(s32);
M2C_UNK HSD_PObjRemoveAll(s32);
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_802AA538;
M2C_UNK HSD_TlutRemove();
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_Free_801095FC(u32);
u32 HSD_Alloc(s32);
M2C_UNK HSD_AObjReqAnim(s32, f32);
M2C_UNK fn_8010019C(M2C_UNK);
void **HSD_TObjAlloc();
extern M2C_UNK lbl_80350078;
extern M2C_UNK lbl_80350080;
s32 HSD_TlutAlloc();
s32 HSD_TObjTevAlloc();
extern void *lbl_80350B9C;

void GXSetScissor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void GXSetScissorBoxOffset(s32 arg0, s32 arg1);
void GXSetClipMode(s32 arg0);
void __GXSetMatrixIndex(s32 arg0);
void GXSetGPMetric(s32 arg0, s32 arg1);
void fn_800E6278(void);
s32 fn_800E6288(void *arg0, s32 arg1);
void HSD_DObjSetCurrent(s32 arg0);
void HSD_DObjRemoveAnimAllByFlags(void *arg0, s32 arg1);
void HSD_DObjAddAnimAll(void *arg0, M2C_UNK *arg1, void *arg2);
void HSD_DObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void HSD_DObjAnimAll(void *arg0);
s32 DObjLoad(void *arg0, void *arg1);
void **HSD_DObjLoadDesc(u32 *arg0);
void HSD_DObjRemoveAll(void *arg0);
s32 HSD_DObjAlloc(void);
void HSD_DObjResolveRefsAll(void *arg0, void *arg1);
void HSD_DObjDisp(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void DObjRelease(void *arg0);
void DObjAmnesia(u32 arg0);
void DObjInfoInit(void);
void HSD_TObjRemoveAnimAll(void *arg0);
void HSD_TObjAddAnimAll(void *arg0, void *arg1, M2C_UNK arg_sp0);
void HSD_TObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void fn_800E6BC4();
void HSD_TObjAnimAll(void *arg0);
s32 TObjLoad(void *arg0, void *arg1);
void **HSD_TObjLoadDesc(u32 *arg0);
s32 HSD_TlutLoadDesc(s32 arg0);
s32 HSD_TObjTevLoadDesc(s32 arg0);
void *_HSD_TObjGetCurrentByType(void *arg0, u32 arg1);
void HSD_TexMapID2PTTexMtx();






void fn_800E6278(void) {
    M2C_FIELD(__cpReg, s16 *, 4) = 4;
}

s32 fn_800E6288(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + (arg1 * 8);
}

void HSD_DObjSetCurrent(s32 arg0) {
    lbl_80350B94 = arg0;
}













#pragma push
#pragma peephole off
#pragma pop


 /* draft: stub */


 /* draft: stub */


 /* draft: stub */


#pragma push
#pragma peephole off
#pragma pop



 /* draft: stub */
