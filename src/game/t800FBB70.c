/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK HSD_DObjAnimAll(s32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_RObjAnimAll(u32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_80350170;
extern M2C_UNK lbl_80350178;
M2C_UNK HSD_JObjCheckDepend(void *);
s32 HSD_JObjMtxIsDirty();
M2C_UNK HSD_AObjInitEndCallBack();
M2C_UNK HSD_AObjInvokeCallBacks();
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXInverse();
u32 HSD_CObjGetCurrent();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK HSD_JObjDisp();
M2C_UNK PSMTXIdentity();
void *HSD_DObjLoadDesc(void *);
void **HSD_JObjAlloc();
s32 HSD_MtxAlloc();
s32 HSD_RObjLoadDesc(s32);
M2C_UNK HSD_IDInsertToTable(M2C_UNK, void *, void *);
void **hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_80350180;
M2C_UNK HSD_DObjResolveRefsAll(s32, s32);
M2C_UNK HSD_RObjResolveRefsAll(s32, s32);
void *HSD_IDGetDataFromTable();
extern M2C_UNK lbl_802A97A8;
extern M2C_UNK lbl_802A9988[];
extern M2C_UNK lbl_802A9994[];
extern M2C_UNK lbl_802A99BC;
M2C_UNK OSReport(void *);

void fn_800F9F94();
void HSD_JObjAnim(void *arg0);
void JObjAnimAll(void *arg0);
void HSD_JObjAnimAll(s32 arg0);
void fn_800FADC0(void *arg0, void *arg1, s32 arg2);
void HSD_JObjDispAll(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 HSD_CObjGetViewingMtxPtrDirect();
void fn_800FB43C(void *arg0);
s32 fn_800FB4AC(void *arg0, void *arg1);
void **HSD_JObjLoadJoint(u32 *arg0);
void HSD_JObjResolveRefs(void *arg0, void *arg1);
void HSD_JObjResolveRefsAll();
void HSD_JObjRef(void *arg0);
void HSD_IDGetData(s32 arg0, s32 arg1);
void ref_INC_nocheck();
void HSD_JObjUnref(void *arg0);
void HSD_JObjUnrefThis(void *arg0);
void HSD_JObjAddChild(void *arg0, void *arg1);

 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop










void HSD_IDGetData(s32 arg0, s32 arg1) {
    HSD_IDGetDataFromTable(0, arg0, arg1);
}

void ref_INC_nocheck(void *arg0) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
    if ((u16) M2C_FIELD(arg0, u16 *, 4) == 0xFFFFU) {
        __assert(lbl_802A9988, 0x5D, lbl_802A9994);
    }
}



