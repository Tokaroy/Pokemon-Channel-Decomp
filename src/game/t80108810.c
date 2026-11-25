/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSReport(M2C_UNK *);
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK fn_80104500();
M2C_UNK fn_8010483C();
s32 HSD_GetNbBits(s32);
f32 *HSD_Alloc(s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802AA0DC;
extern M2C_UNK lbl_80350218;
extern M2C_UNK lbl_80350220;
extern M2C_UNK lbl_80350228;
extern M2C_UNK lbl_80350238;
extern f32 *lbl_80350CE8;
extern u32 lbl_80350CEC;
extern f32 lbl_80352110;
extern f32 lbl_80352114;
extern f32 lbl_803520FC;
M2C_UNK HSD_JObjUnrefThis();
M2C_UNK HSD_ObjFree(M2C_UNK *, void *);
extern M2C_UNK lbl_8031EC2C;
M2C_UNK *fn_80105930(M2C_UNK *);
extern M2C_UNK lbl_8035023C;
extern M2C_UNK lbl_802AA018;
M2C_UNK HSD_ObjAllocInit(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_8031EC58;
extern M2C_UNK lbl_8031EC84;
extern M2C_UNK lbl_80350248;
extern M2C_UNK lbl_80350250;
M2C_UNK HSD_AObjRemove(s32);
M2C_UNK HSD_RObjRemoveAnimAll(s32);
M2C_UNK HSD_AObjReqAnim(s32);
M2C_UNK HSD_RObjReqAnimAll(s32, f32);
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_RObjAddAnimAll(s32, s32);
M2C_UNK splArcLengthPoint(M2C_UNK *, u32, f32);
extern M2C_UNK lbl_802AA1C4;
extern M2C_UNK lbl_802AA1D0;
extern M2C_UNK lbl_80350258;
extern M2C_UNK lbl_80350260;
extern f64 lbl_80352118;
extern f32 lbl_80352120;
extern f64 lbl_80352128;
extern f32 lbl_80352130;
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_RObjAnimAll(s32);
M2C_UNK HSD_RObjResolveRefsAll(u32, s32);
u32 HSD_RObjLoadDesc(s32);
M2C_UNK HSD_RObjRemoveAll();
void **hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_80350264;
M2C_UNK PSMTXMultVec();
extern M2C_UNK lbl_8035026C;
extern M2C_UNK lbl_80350274;
extern M2C_UNK lbl_802AA180;
extern M2C_UNK *lbl_80350CF0;
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_802AA3D0;
M2C_UNK fn_800E4B80(s32, s32 *, f32, f32, f32, f32);
M2C_UNK fn_800E4D9C(M2C_UNK *, u16, f32 *);
M2C_UNK fn_800E4F64(M2C_UNK, u16, M2C_UNK *);
M2C_UNK GXGetProjectionv(f32 *);
M2C_UNK GXGetViewportv();
f32 fn_800F39E8(s32);
f32 fn_800F3A10(s32);
s32 HSD_CObjGetCurrent();
s32 fn_80108D98(void *);
extern M2C_UNK lbl_802AA2A4;
extern M2C_UNK lbl_80350280;
extern f32 lbl_80352138;
extern f32 lbl_8035213C;
extern f32 lbl_80352140;
extern f32 lbl_80352144;
extern f32 lbl_80352148;
extern s32 lbl_80352A80;
extern M2C_UNK lbl_802AA228;
extern M2C_UNK lbl_80350288;
s32 HSD_FogAdjLoadDesc();

void fn_8010748C(void *arg0, u32 arg1, s32 arg2, M2C_UNK (*arg3)(s32, u32, f32 *), M2C_UNK arg_sp0);
f32 fn_80107928(void);
void HSD_RvalueRemoveAll(void *arg0);
void expLoadDesc(void *arg0, void *arg1, M2C_UNK arg_sp0);
void bcexpLoadDesc(void *arg0, void *arg1, M2C_UNK arg_sp0);
void HSD_RvalueResolveRefsAll(void *arg0, void *arg1);
void HSD_IDInitAllocData(void);
void fn_80107CA4(void);
void HSD_IDInsertToTable(M2C_UNK *arg0, u32 arg1, s32 arg2, M2C_UNK arg_sp0);
void HSD_IDRemoveByIDFromTable(M2C_UNK *arg0, u32 arg1);
s32 HSD_IDGetDataFromTable(M2C_UNK *arg0, u32 arg1, s32 *arg2);
void HSD_WObjRemoveAnim(void *arg0);
void HSD_WObjReqAnim(void *arg0, f32 farg0);
void HSD_WObjAddAnim(void *arg0, void *arg1);
void WObjUpdateFunc(void *arg0, s32 arg1, f32 *arg2);
void HSD_WObjInterpretAnim(void *arg0);
s32 WObjLoad(void *arg0, void *arg1);
void HSD_WObjInit(void *arg0, void *arg1);
void **HSD_WObjLoadDesc(u32 *arg0);
void HSD_WObjSetPosition(void *arg0, void *arg1);
void HSD_WObjSetPositionX(void *arg0, f32 farg0);
void HSD_WObjSetPositionY(void *arg0, f32 farg0);
void HSD_WObjSetPositionZ(void *arg0, f32 farg0);
void HSD_WObjGetPosition(void *arg0, void *arg1);
s32 HSD_WObjAlloc(void);
void WObjRelease(void *arg0);
void WObjAmnesia(u32 arg0);
void WObjInfoInit(void);
void fn_80108810(void *arg0);
s32 fn_80108ACC(void);
void *HSD_FogLoadDesc(void *arg0);
void HSD_FogInit(void *arg0, void *arg1);






 /* draft: stub */





 /* draft: stub */




#pragma push
#pragma peephole off
#pragma pop














void fn_80108810(void *arg0) {
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s8 sp14;
    u32 sp34;
    f32 sp94;
    f32 sp90;
    f32 sp84;
    f32 sp80;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp64;
    f32 sp60;
    f32 sp58;
    M2C_UNK sp44;
    f32 sp2C;
    f32 sp10;
    s32 spC;
    s32 sp8;
    f32 *var_r30_2;
    f32 temp_f31;
    s32 var_r3;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r28;
    s32 var_r29;
    void *var_r30;

    if (arg0 == NULL) {
        spC = lbl_80352A80;
        fn_800E4B80(0, &spC, lbl_80352138, lbl_80352138, lbl_80352138, lbl_80352138);
        return;
    }
    temp_r3 = HSD_CObjGetCurrent();
    switch (temp_r3) {
    case 0:
            HSD_Panic(&lbl_80350280, 0x58, &lbl_802AA2A4);
        break;
    }
    sp8 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_f31 = fn_800F3A10(temp_r3);
    fn_800E4B80(M2C_FIELD(arg0, s32 *, 8), &sp8, M2C_FIELD(arg0, f32 *, 0x10), M2C_FIELD(arg0, f32 *, 0x14), fn_800F39E8(temp_r3), temp_f31);
    if (arg0 != NULL) {
        var_r30 = M2C_FIELD(arg0, void **, 0xC);
    } else {
        var_r30 = NULL;
    }
    temp_r31 = fn_80108D98(var_r30);
    if ((var_r30 != NULL) && (temp_r31 & 7)) {
        GXGetViewportv(&sp2C);
        if (temp_r31 & 1) {
            if (var_r30 != NULL) {
                var_r3 = M2C_FIELD(var_r30, s16 *, 0xC);
            } else {
                var_r3 = -1;
            }
            var_r29 = (s32) (sp2C + ((sp34 * (var_r3 + 0x140)) / lbl_8035213C));
        } else {
            var_r29 = (s32) ((sp34 * lbl_80352140) + sp2C);
        }
        if (temp_r31 & 2) {
            if (var_r30 != NULL) {
                var_r28 = M2C_FIELD(var_r30, u16 *, 0xE);
            } else {
                var_r28 = -1U;
            }
        } else {
            var_r28 = (s32) sp34;
        }
        if (temp_r31 & 4) {
            if (var_r30 != NULL) {
                /* draft: did not compile: var_r30_2 = var_r30 + 0x10; */
            } else {
                var_r30_2 = NULL;
            }
        } else {
            var_r30_2 = &sp58;
            memset(var_r30_2, 0, 0x40);
            GXGetProjectionv(&sp10);
            if ((s32) sp10 != 0) {
                sp58 = sp14;
                sp64 = sp18;
                sp6C = sp1C;
                sp74 = sp20;
                sp80 = sp24;
                sp84 = sp28;
                sp94 = lbl_80352148;
            } else {
                sp58 = sp14;
                sp60 = sp18;
                sp6C = sp1C;
                sp70 = sp20;
                sp80 = sp24;
                sp84 = sp28;
                sp90 = lbl_80352144;
            }
        }
        fn_800E4D9C(&sp44, var_r28, var_r30_2);
        fn_800E4F64(1, (u16) var_r29, &sp44);
        return;
    }
    fn_800E4F64(0, 0U, NULL);
}

s32 fn_80108ACC(void) {
    s32 temp_r3;

    /* draft: did not compile: temp_r3 = hsdNew(&lbl_802AA228); */
    if (temp_r3 == 0) {
        __assert(&lbl_80350280, 0xA1, &lbl_80350288);
    }
    return temp_r3;
}


