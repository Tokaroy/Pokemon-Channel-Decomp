/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
f32 HSD_ByteCodeEval(f32 (*)(f32 *), f32 *, u32);

M2C_UNK OSReport(M2C_UNK *, ...);
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK fn_80104500();
M2C_UNK fn_8010483C();
s32 HSD_GetNbBits(s32);
f32 *HSD_Alloc(s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802AA0DC[];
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

void fn_8010748C(void *arg0, u32 arg1, s32 arg2, M2C_UNK (*arg3)(s32, u32, f32 *), M2C_UNK arg_sp0) {
    s32 sp2C;
    s32 sp28;
    s32 sp1C;
    s32 sp18;
    f32 sp24;
    f32 sp14;
    f32 sp8;
    f32 *var_r30;
    f32 var_f1;
    s32 temp_cr0_eq;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r29_2;
    s32 var_r3;
    u32 temp_r0;
    u32 var_r28;
    u8 *temp_r28;
    u8 *temp_r29;
    u8 *var_r29;
    u8 *var_r31;

    if ((u32) (M2C_FIELD(arg0, u32 *, 8) + 0x10000) == 0xFFFFU) {
        var_r29 = M2C_FIELD(arg0, u8 **, 4);
        var_r28 = 0U;
        while (var_r29 != NULL) {
            var_r28 += HSD_GetNbBits(M2C_FIELD(var_r29, s32 *, 4));
            var_r29 = M2C_FIELD(var_r29, u8 **, 0);
        }
        M2C_FIELD(arg0, u32 *, 8) = var_r28;
    }
    if ((f32 *) lbl_80350CE8 == NULL) {
        if ((u32) lbl_80350CEC == 0) {
            lbl_80350CEC = 0x64;
        }
        lbl_80350CE8 = HSD_Alloc(lbl_80350CEC * 4);
    }
    if ((u32) lbl_80350CEC < (u32) M2C_FIELD(arg0, u32 *, 8)) {
        OSReport(lbl_802AA0DC);
        HSD_Panic(&lbl_80350218, 0x41B, &lbl_80350238);
    }
    var_r30 = lbl_80350CE8;
    var_r31 = M2C_FIELD(arg0, u8 **, 4);
    while (var_r31 != NULL) {
        temp_r28 = M2C_FIELD(var_r31, u8 **, 8);
        if (temp_r28 == NULL) {
            __assert(&lbl_80350218, 0x424, &lbl_80350228);
        }
        temp_r29 = M2C_FIELD(var_r31, u8 **, 8);
        temp_cr0_eq = temp_r29 == NULL;
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq != 0) {
                __assert(&lbl_80350220, 0x25D, &lbl_80350228);
            }
            temp_r4 = M2C_FIELD(temp_r29, s32 *, 0x14);
            var_r3 = 0;
            if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                var_r3 = 1;
            }
            if (var_r3 != 0) {
                HSD_JObjSetupMatrixSub(temp_r29);
            }
        }
        var_r29_2 = 1;
        while (1) {
            if (var_r29_2 != 0) {
                temp_r0 = M2C_FIELD(var_r31, u32 *, 4);
                if ((u32) var_r29_2 <= temp_r0) {
                    temp_r3 = temp_r0 & var_r29_2;
                    switch (temp_r3) {                  /* irregular */
                    case 0x1:
                        *var_r30 = lbl_80352114 * M2C_FIELD(temp_r28, f32 *, 0x1C);
                        var_r30 += 4;
                        break;
                    case 0x2:
                        *var_r30 = lbl_80352114 * M2C_FIELD(temp_r28, f32 *, 0x20);
                        var_r30 += 4;
                        break;
                    case 0x4:
                        *var_r30 = lbl_80352114 * M2C_FIELD(temp_r28, f32 *, 0x24);
                        var_r30 += 4;
                        break;
                    case 0x10:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x38);
                        var_r30 += 4;
                        break;
                    case 0x20:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x3C);
                        var_r30 += 4;
                        break;
                    case 0x40:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x40);
                        var_r30 += 4;
                        break;
                    case 0x80:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x2C);
                        var_r30 += 4;
                        break;
                    case 0x100:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x30);
                        var_r30 += 4;
                        break;
                    case 0x200:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x34);
                        var_r30 += 4;
                        break;
                    case 0x10000:
                        fn_80104500(temp_r28 + 0x44, &sp14);
                        *var_r30 = lbl_80352114 * sp14;
                        var_r30 += 4;
                        break;
                    case 0x20000:
                        fn_80104500(temp_r28 + 0x44, &sp14);
                        *var_r30 = lbl_80352114 * sp18;
                        var_r30 += 4;
                        break;
                    case 0x40000:
                        fn_80104500(temp_r28 + 0x44, &sp14);
                        *var_r30 = lbl_80352114 * sp1C;
                        var_r30 += 4;
                        break;
                    case 0x100000:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x50);
                        var_r30 += 4;
                        break;
                    case 0x200000:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x60);
                        var_r30 += 4;
                        break;
                    case 0x400000:
                        *var_r30 = M2C_FIELD(temp_r28, f32 *, 0x70);
                        var_r30 += 4;
                        break;
                    case 0x800000:
                        fn_8010483C(temp_r28 + 0x44, &sp24);
                        *var_r30 = sp24;
                        var_r30 += 4;
                        break;
                    case 0x1000000:
                        fn_8010483C(temp_r28 + 0x44, &sp24);
                        *var_r30 = sp28;
                        var_r30 += 4;
                        break;
                    case 0x2000000:
                        fn_8010483C(temp_r28 + 0x44, &sp24);
                        *var_r30 = sp2C;
                        var_r30 += 4;
                        break;
                    }
                    var_r29_2 *= 2;
                    continue;
                }
            }
            break;
        }
        var_r31 = M2C_FIELD(var_r31, u8 **, 0);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        var_f1 = HSD_ByteCodeEval(M2C_FIELD(arg0, f32 (**)(f32 *), 0), lbl_80350CE8, M2C_FIELD(arg0, u32 *, 8));
    } else {
        var_f1 = M2C_FIELD(arg0, f32 (**)(f32 *), 0)(lbl_80350CE8);
    }
    sp8 = var_f1;
    if (((u32) (arg1 - 1) <= 1U) || (arg1 == 3U)) {
        sp8 *= lbl_80352110;
    }
    arg3(arg2, arg1, &sp8);
}

f32 fn_80107928(void) {
    return lbl_803520FC;
}









 /* draft: stub */




#pragma push
#pragma peephole off
#pragma pop

















