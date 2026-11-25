/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 hsdNew(M2C_UNK *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A8AA0;
extern M2C_UNK lbl_803500C0;
extern M2C_UNK lbl_803500C8;
extern M2C_UNK *lbl_80350C08;
void *hsdAllocMemPiece(M2C_UNK);
extern M2C_UNK lbl_803500D8;
extern f32 lbl_80351E54;
M2C_UNK HSD_TObjRemoveAll(s32);
M2C_UNK hsdFreeMemPiece(s32, M2C_UNK);
M2C_UNK HSD_TExpFreeList(M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpFreeTevDesc();
extern s32 lbl_80350C10;
extern s32 lbl_80350C14;
void hsdInitClassInfo();
extern M2C_UNK MObjUpdateFunc;
extern M2C_UNK MObjLoad;
extern M2C_UNK MObjMakeTExp;
extern M2C_UNK MObjSetupTev;
extern M2C_UNK HSD_MObjSetup;
extern M2C_UNK HSD_MObjUnset;
extern M2C_UNK lbl_802AA538;
M2C_UNK HSD_ObjAllocInit(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_8031D238;
extern s32 lbl_80350C1C;
extern s32 lbl_80350C20;
extern void *lbl_80350C18;
void HSD_FObjReqAnimAll();
void HSD_FObjStopAnimAll();
void HSD_FObjInterpretAnimAll();
f64 fn_80156E70(f32, f32);
M2C_UNK HSD_AObjSetRewindFrame(void *, f32);
M2C_UNK HSD_AObjSetEndFrame(void *, f32);
M2C_UNK HSD_FObjRemoveAll();
u32 HSD_FObjLoadDesc(s32);
void *HSD_JObjLoadJoint(u32);
M2C_UNK HSD_JObjUnref();
void *HSD_IDGetDataFromTable(M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_802A8C10;
extern M2C_UNK lbl_802A8C1C;
extern f32 lbl_80351E60;
void *fn_80105930(M2C_UNK *);
extern M2C_UNK lbl_803500E0;
extern M2C_UNK lbl_803500E8;
extern f32 lbl_80351E64;
M2C_UNK HSD_ObjFree(M2C_UNK *, u32, M2C_UNK *);

s32 HSD_MObjGetTObj(void *arg0);
void HSD_DObjRemove(void **arg0);
s32 HSD_MObjAlloc(void);
void *HSD_MaterialAlloc(void);
void MObjRelease(void *arg0);
void fn_800EC5F4(u32 arg0);
void JObjInfoInit(void);
void HSD_AObjInitAllocData(void);
void HSD_AObjInitEndCallBack(void);
void HSD_AObjInvokeCallBacks(void);
void HSD_AObjReqAnim(void *arg0, f32 farg0);
void HSD_AObjInterpretAnim(void *arg0, s32 arg1, s32 arg2);
void *HSD_AObjLoadDesc(void *arg0);
void HSD_AObjRemove(void *arg0);
void *HSD_AObjAlloc(void);
void HSD_AObjFree(u32 arg0);
void CObjForeachAnim();
void LObjForeachAnim();
void DObjForeachAnim();
void JObjForeachAnim();






void fn_800EC5F4(u32 arg0) {
    if (arg0 == (u32) lbl_80350C08) {
        lbl_80350C08 = 0U;
    }
    if (arg0 == (s32)(&lbl_802A8AA0)) {
        lbl_80350C10 = 0;
        lbl_80350C14 = 0;
    }
    M2C_FIELD(M2C_FIELD(&lbl_802A8AA0, u8 **, 0x14), M2C_UNK (**)(u8 *), 0x38)(M2C_FIELD(&lbl_802A8AA0, u8 **, 0x14));
}

#pragma push
#pragma peephole off
void JObjInfoInit(void) {
    hsdInitClassInfo(&lbl_802A8AA0, &lbl_802AA538, (s32) ((u8 *)&lbl_802A8AA0 + 0x148), (s32) ((u8 *)&lbl_802A8AA0 + 0x160), 0x54, 0x20);
    M2C_FIELD(&lbl_802A8AA0, M2C_UNK **, 0x30) = (long *)(&MObjRelease);
    M2C_FIELD(&lbl_802A8AA0, void (**)(u32), 0x38) = fn_800EC5F4;
    M2C_FIELD(&lbl_802A8AA0, M2C_UNK **, 0x3C) = &HSD_MObjSetup;
    M2C_FIELD(&lbl_802A8AA0, M2C_UNK **, 0x50) = &HSD_MObjUnset;
    M2C_FIELD(&lbl_802A8AA0, M2C_UNK **, 0x40) = &MObjLoad;
    M2C_FIELD(&lbl_802A8AA0, M2C_UNK **, 0x44) = &MObjMakeTExp;
    M2C_FIELD(&lbl_802A8AA0, M2C_UNK **, 0x48) = &MObjSetupTev;
    M2C_FIELD(&lbl_802A8AA0, M2C_UNK **, 0x4C) = &MObjUpdateFunc;
}
#pragma pop

void HSD_AObjInitAllocData(void) {
    HSD_ObjAllocInit(&lbl_8031D238, 0x1C, 4);
}

void HSD_AObjInitEndCallBack(void) {
    lbl_80350C20 = 0;
    lbl_80350C1C = 0;
}

void HSD_AObjInvokeCallBacks(void) {
    void *var_r31;

    if (((s32) lbl_80350C20 != 0) && ((s32) lbl_80350C1C == 0)) {
        var_r31 = lbl_80350C18;
        while (var_r31 != NULL) {
            M2C_FIELD(var_r31, M2C_UNK (**)(), 4)();
            var_r31 = M2C_FIELD(var_r31, void **, 0);
        }
    }
}

void HSD_AObjReqAnim(void *arg0, f32 farg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, f32 *, 4) = farg0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & 0xBFFFFFFF) | 0x08000000);
        HSD_FObjReqAnimAll(M2C_FIELD(arg0, s32 *, 0x14));
    }
}

void HSD_AObjInterpretAnim(void *arg0, s32 arg1, s32 arg2) {
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f1;
    s32 temp_r3;
    u32 temp_r4;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r3 & 0x40000000) {
            return;
        }
        if (temp_r3 & 0x08000000) {
            var_f1 = 0.0f;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r3 & 0xF7FFFFFF);
        } else {
            var_f1 = M2C_FIELD(arg0, f32 *, 0x10);
            M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + var_f1);
        }
        if ((M2C_FIELD(arg0, s32 *, 0) & 0x20000000) && (temp_f2 = M2C_FIELD(arg0, f32 *, 0xC), ((temp_f2 <= M2C_FIELD(arg0, f32 *, 4)) != 0))) {
            if (M2C_FIELD(arg0, f32 *, 8) < temp_f2) {
                HSD_FObjStopAnimAll(M2C_FIELD(arg0, u8 **, 0x14), arg1, arg2, var_f1);
                temp_f2_2 = M2C_FIELD(arg0, f32 *, 8);
                M2C_FIELD(arg0, f32 *, 4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 8) + fn_80156E70(M2C_FIELD(arg0, f32 *, 4) - temp_f2_2, M2C_FIELD(arg0, f32 *, 0xC) - temp_f2_2));
                HSD_FObjReqAnimAll(M2C_FIELD(arg0, u8 **, 0x14), M2C_FIELD(arg0, f32 *, 4));
            } else {
                M2C_FIELD(arg0, f32 *, 4) = temp_f2;
            }
            var_f1 = 0.0f;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x04000000);
        } else {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFBFFFFFF);
        }
        if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
            HSD_FObjInterpretAnimAll(M2C_FIELD(arg0, u8 **, 0x14), arg1, 0, var_f1);
        } else {
            HSD_FObjInterpretAnimAll(M2C_FIELD(arg0, u8 **, 0x14), arg1, arg2, var_f1);
        }
        if (!(M2C_FIELD(arg0, s32 *, 0) & 0x20000000) && (M2C_FIELD(arg0, f32 *, 0xC) <= M2C_FIELD(arg0, f32 *, 4)) && (arg0 != NULL)) {
            HSD_FObjStopAnimAll(M2C_FIELD(arg0, u8 **, 0x14), arg1, arg2, M2C_FIELD(arg0, f32 *, 0x10));
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0) & 0x40000000;
        if (temp_r4 != 0) {
            lbl_80350C20 += 1;
        }
        if (temp_r4 == 0) {
            lbl_80350C1C += 1;
        }
    }
}





 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */
