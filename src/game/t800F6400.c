/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void **hsdNew();
u32 hsdSearchClassInfo();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_80350148;
extern M2C_UNK lbl_80350150;
extern M2C_UNK lbl_802A9468;
extern M2C_UNK *lbl_80350C50;
M2C_UNK HSD_JObjUnrefThis(void *);
void *HSD_IDGetDataFromTable(M2C_UNK, u32, M2C_UNK);
M2C_UNK GXClearVtxDesc();
extern s32 lbl_80350C64;
extern s32 lbl_80350C68;
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9558;
extern M2C_UNK lbl_802A9588;
extern M2C_UNK lbl_802A95A4;
extern M2C_UNK lbl_802A95D4;
s32 HSD_Alloc(M2C_UNK);
extern s32 lbl_80350C54;
extern s32 lbl_80350C58;
extern u32 lbl_80350C5C;
extern u32 lbl_80350C60;
extern f64 lbl_80351F40;
extern f64 lbl_80351F48;
extern M2C_UNK lbl_8031D2C0;
M2C_UNK PSMTXCopy();
M2C_UNK PSMTXConcat();
u32 PSMTXInvXpose();
M2C_UNK GXLoadPosMtxImm();
M2C_UNK GXLoadNrmMtxImm();
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK GXLoadTexMtxImm();
u32 _HSD_TObjGetCurrentByType(M2C_UNK, M2C_UNK);
void *fn_800FC7FC();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
extern M2C_UNK lbl_802AA340;
extern M2C_UNK lbl_80350158;
extern M2C_UNK lbl_80350160;
s32 HSD_Index2TexMtx(s32);
f32 *_HSD_mkEnvelopeModelNodeMtx(void *, M2C_UNK *);
M2C_UNK HSD_MtxScaledAdd(f32 *, f32 *, f32 *, f32);
s32 HSD_Index2PosNrmMtx(s32);
M2C_UNK HSD_PerfCountEnvelopeBlending(s32);
extern M2C_UNK lbl_80350168;
extern f32 lbl_80351F28;
extern f32 lbl_80351F50;

void **HSD_PObjLoadDesc(u32 *arg0);
void HSD_PObjRemoveAll(void *arg0);
s32 HSD_PObjAlloc(void);
void HSD_PObjResolveRefsAll(void *arg0, void *arg1, M2C_UNK arg_sp0);
void HSD_ClearVtxDesc_800F673C(void);
void get_shape_vertex_xyz(void *arg0, s32 arg1, s32 arg2, void *arg3);
void get_shape_normal_xyz(void *arg0, s32 arg1, s32 arg2, void *arg3);
void get_shape_nbt_xyz(void *arg0, s32 arg1, s32 arg2, void *arg3, M2C_UNK arg_sp0);
void interpretShapeAnimDisplayList();
void fn_800F75AC(void *arg0);
void HSD_PObjClearMtxMark(s32 arg0, s32 arg1);
void SetupSharedVtxModelMtx(void *arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK arg_sp0);
void SetupEnvelopeModelMtx(void *arg0, f32 *arg1);

void **HSD_PObjLoadDesc(u32 *arg0) {
    u8 **var_r31;
    u8 *temp_r5;

    if (arg0 != NULL) {
        if (((u32) *arg0 == 0U) || (hsdSearchClassInfo() == 0U)) {
            var_r31 = (unsigned char **)(HSD_PObjAlloc());
        } else {
            var_r31 = (unsigned char **)(hsdNew());
            if (var_r31 == NULL) {
                __assert(&lbl_80350148, 0x247, &lbl_80350150);
            }
        }
        temp_r5 = *var_r31;
        M2C_FIELD(temp_r5, M2C_UNK (**)(u8 **, u32 *, u8 *), 0x44)(var_r31, arg0, temp_r5);
        return (void **)(var_r31);
    }
    return NULL;
}





 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */


 /* draft: stub */

