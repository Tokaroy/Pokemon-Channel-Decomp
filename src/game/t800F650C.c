/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK GXBegin(s32, s32, u16);
M2C_UNK OSReport(M2C_UNK *);
extern M2C_UNK lbl_802A9618;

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
void interpretShapeAnimDisplayList(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
void fn_800F75AC(void *arg0);
void HSD_PObjClearMtxMark(s32 arg0, s32 arg1);
void SetupSharedVtxModelMtx(void *arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK arg_sp0);
void SetupEnvelopeModelMtx(void *arg0, f32 *arg1);



s32 HSD_PObjAlloc(void) {
    M2C_UNK *var_r3;
    s32 temp_r3;

    var_r3 = lbl_80350C50;
    if (var_r3 != NULL) {

    } else {
        var_r3 = &lbl_802A9468;
    }
    temp_r3 = (long)(hsdNew(var_r3));
    if (temp_r3 == 0) {
        __assert(&lbl_80350148, 0x2A9, &lbl_80350150);
    }
    return temp_r3;
}

void HSD_PObjResolveRefsAll(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    s32 temp_r0;
    u32 **var_r26;
    u32 *var_r25;
    void *temp_r4;
    void *temp_r4_2;
    void *var_r27;
    void *var_r28;
    void *var_r30;
    void *var_r31;

    var_r30 = arg0;
    var_r31 = arg1;
loop_31:
    if ((var_r30 != NULL) && (var_r31 != NULL)) {
        if ((var_r30 != NULL) && (var_r31 != NULL)) {
            temp_r0 = M2C_FIELD(var_r30, u16 *, 0xC) & 0x3000;
            switch (temp_r0) {                      /* irregular */
            case 0x2000:
                var_r27 = M2C_FIELD(var_r30, void **, 0x14);
                var_r26 = M2C_FIELD(var_r31, u32 ***, 0x14);
                if (var_r27 != NULL) {
                    if (var_r26 == NULL) {

                    } else {
loop_21:
                        if (var_r27 != NULL) {
                            var_r25 = *var_r26;
                            if (var_r25 == NULL) {

                            } else {
                                var_r28 = M2C_FIELD(var_r27, void **, 4);
loop_18:
                                if ((var_r28 != NULL) && ((u32) *var_r25 != 0U)) {
                                    HSD_JObjUnrefThis(M2C_FIELD(var_r28, void **, 4));
                                    M2C_FIELD(var_r28, void **, 4) = HSD_IDGetDataFromTable(0, *var_r25, 0);
                                    if ((void *) M2C_FIELD(var_r28, void **, 4) == NULL) {
                                        __assert(&lbl_80350148, 0x2CA, &lbl_802A9468 + 0xA0);
                                    }
                                    temp_r4 = M2C_FIELD(var_r28, void **, 4);
                                    if (temp_r4 != NULL) {
                                        M2C_FIELD(temp_r4, u16 *, 6) = (u16) (M2C_FIELD(temp_r4, u16 *, 6) + 1);
                                        if ((u16) M2C_FIELD(temp_r4, u16 *, 6) == 0) {
                                            __assert(&lbl_802A9468 + 0xAC, 0x9E, &lbl_802A9468 + 0xB8);
                                        }
                                    }
                                    var_r28 = M2C_FIELD(var_r28, void **, 0);
                                    var_r25 += 8;
                                    goto loop_18;
                                }
                                var_r27 = M2C_FIELD(var_r27, void **, 0);
                                var_r26 += 4;
                                goto loop_21;
                            }
                        }
                    }
                }
                break;
            case 0x0:
                HSD_JObjUnrefThis(M2C_FIELD(var_r30, void **, 0x14));
                M2C_FIELD(var_r30, void **, 0x14) = NULL;
                if ((u32 **) M2C_FIELD(var_r31, u32 ***, 0x14) != NULL) {
                    M2C_FIELD(var_r30, void **, 0x14) = HSD_IDGetDataFromTable((long)(0), (unsigned long)(0U), (long)(0));
                    if ((void *) M2C_FIELD(var_r30, void **, 0x14) == NULL) {
                        __assert(&lbl_80350148, 0x2E5, &lbl_802A9468 + 0xE0);
                    }
                    temp_r4_2 = M2C_FIELD(var_r30, void **, 0x14);
                    if (temp_r4_2 != NULL) {
                        M2C_FIELD(temp_r4_2, u16 *, 6) = (u16) (M2C_FIELD(temp_r4_2, u16 *, 6) + 1);
                        if ((u16) M2C_FIELD(temp_r4_2, u16 *, 6) == 0) {
                            __assert(&lbl_802A9468 + 0xAC, 0x9E, &lbl_802A9468 + 0xB8);
                        }
                    }
                }
                break;
            }
        }
        var_r30 = M2C_FIELD(var_r30, void **, 4);
        var_r31 = M2C_FIELD(var_r31, void **, 4);
        goto loop_31;
    }
}

void HSD_ClearVtxDesc_800F673C(void) {
    GXClearVtxDesc();
    lbl_80350C64 = 0;
    lbl_80350C68 = 0;
}





 /* draft: stub */



