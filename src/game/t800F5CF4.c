/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9438;
extern M2C_UNK lbl_80350138;
extern f32 lbl_80351F00;
f32 fn_80103690(f32, f32, f32, f32, f32, f32);
extern M2C_UNK lbl_802A9420;
extern f64 lbl_80351F10;
extern f64 lbl_80351F18;
extern f64 lbl_80351F20;
s32 fn_80105930(M2C_UNK *);
extern M2C_UNK lbl_8031D290;
extern M2C_UNK lbl_80350140;
M2C_UNK HSD_ObjFree(M2C_UNK *, s32, M2C_UNK *);
M2C_UNK HSD_AObjRemove(s32);
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_AObjReqAnim(s32, f32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
s32 HSD_PObjLoadDesc(s32, M2C_UNK *);
M2C_UNK fn_8010019C(M2C_UNK);
M2C_UNK *fn_801091F4();
s32 HSD_Alloc(s32);
M2C_UNK *hsdAllocMemPiece(M2C_UNK);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, void *);
extern M2C_UNK lbl_802A9468;
extern M2C_UNK lbl_80350148;
extern f32 lbl_80351F28;

void HSD_FObjStopAnimAll(void *arg0, s32 arg1, s32 arg2, f32 farg0);
s32 FObjLoadData(void *arg0);
void HSD_FObjInterpretAnim(void *arg0, s32 arg1, f32 (*arg2)(s32, u8, f32 *, f32), f32 farg0);
void HSD_FObjInterpretAnimAll(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0);
void *HSD_FObjLoadDesc(void *arg0, M2C_UNK arg_sp0);
s32 HSD_FObjAlloc(void);
void HSD_FObjFree(s32 arg0);
void HSD_PObjRemoveAnimAllByFlags(void *arg0, s32 arg1);
void HSD_PObjAddAnimAll(void *arg0, void *arg1);
void HSD_PObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void PObjUpdateFunc(void *arg0, s32 arg1, f32 *arg2);
void HSD_PObjAnimAll(void *arg0);
s32 fn_800F61C4(void *arg0, void *arg1, M2C_UNK arg_sp0);


 /* draft: stub */

 /* draft: stub */


void *HSD_FObjLoadDesc(void *arg0, M2C_UNK arg_sp0) {
    void *temp_r23;
    void *temp_r24;
    void *var_r30;
    void *temp_r29;
    void *var_r28;
    void *temp_r27;
    void *var_r22;
    void *var_r26;
    void *temp_r25;

    if (arg0 != NULL) {
        temp_r29 = M2C_FIELD(arg0, void **, 0);
        /* draft: did not compile: temp_r23 = HSD_FObjAlloc(); */
        if (temp_r29 != NULL) {
            temp_r27 = M2C_FIELD(temp_r29, void **, 0);
            /* draft: did not compile: var_r30 = HSD_FObjAlloc(); */
            if (temp_r27 != NULL) {
                temp_r25 = M2C_FIELD(temp_r27, void **, 0);
                /* draft: did not compile: var_r28 = HSD_FObjAlloc(); */
                if (temp_r25 != NULL) {
                    temp_r24 = M2C_FIELD(temp_r25, void **, 0);
                    /* draft: did not compile: var_r26 = HSD_FObjAlloc(); */
                    if (temp_r24 != NULL) {
                        /* draft: did not compile: var_r22 = HSD_FObjAlloc(); */
                        M2C_FIELD(var_r22, void **, 0) = HSD_FObjLoadDesc((void *)(M2C_FIELD(temp_r24, void **, 0)), (long)(0));
                        M2C_FIELD(var_r22, s16 *, 0x18) = (s16) M2C_FIELD(temp_r24, f32 *, 8);
                        M2C_FIELD(var_r22, u8 *, 0x13) = (u8) M2C_FIELD(temp_r24, u8 *, 0xC);
                        M2C_FIELD(var_r22, u8 *, 0x14) = (u8) M2C_FIELD(temp_r24, u8 *, 0xD);
                        M2C_FIELD(var_r22, u8 *, 0x15) = (u8) M2C_FIELD(temp_r24, u8 *, 0xE);
                        M2C_FIELD(var_r22, s32 *, 8) = (s32) M2C_FIELD(temp_r24, s32 *, 0x10);
                        M2C_FIELD(var_r22, s32 *, 0xC) = (s32) M2C_FIELD(temp_r24, s32 *, 4);
                        M2C_FIELD(var_r22, s8 *, 0x10) = 0;
                    } else {
                        var_r22 = NULL;
                    }
                    M2C_FIELD(var_r26, void **, 0) = var_r22;
                    M2C_FIELD(var_r26, s16 *, 0x18) = (s16) M2C_FIELD(temp_r25, f32 *, 8);
                    M2C_FIELD(var_r26, u8 *, 0x13) = (u8) M2C_FIELD(temp_r25, u8 *, 0xC);
                    M2C_FIELD(var_r26, u8 *, 0x14) = (u8) M2C_FIELD(temp_r25, u8 *, 0xD);
                    M2C_FIELD(var_r26, u8 *, 0x15) = (u8) M2C_FIELD(temp_r25, u8 *, 0xE);
                    M2C_FIELD(var_r26, s32 *, 8) = (s32) M2C_FIELD(temp_r25, s32 *, 0x10);
                    M2C_FIELD(var_r26, s32 *, 0xC) = (s32) M2C_FIELD(temp_r25, s32 *, 4);
                    M2C_FIELD(var_r26, s8 *, 0x10) = 0;
                } else {
                    var_r26 = NULL;
                }
                M2C_FIELD(var_r28, void **, 0) = var_r26;
                M2C_FIELD(var_r28, s16 *, 0x18) = (s16) M2C_FIELD(temp_r27, f32 *, 8);
                M2C_FIELD(var_r28, u8 *, 0x13) = (u8) M2C_FIELD(temp_r27, u8 *, 0xC);
                M2C_FIELD(var_r28, u8 *, 0x14) = (u8) M2C_FIELD(temp_r27, u8 *, 0xD);
                M2C_FIELD(var_r28, u8 *, 0x15) = (u8) M2C_FIELD(temp_r27, u8 *, 0xE);
                M2C_FIELD(var_r28, s32 *, 8) = (s32) M2C_FIELD(temp_r27, s32 *, 0x10);
                M2C_FIELD(var_r28, s32 *, 0xC) = (s32) M2C_FIELD(temp_r27, s32 *, 4);
                M2C_FIELD(var_r28, s8 *, 0x10) = 0;
            } else {
                var_r28 = NULL;
            }
            M2C_FIELD(var_r30, void **, 0) = var_r28;
            M2C_FIELD(var_r30, s16 *, 0x18) = (s16) M2C_FIELD(temp_r29, f32 *, 8);
            M2C_FIELD(var_r30, u8 *, 0x13) = (u8) M2C_FIELD(temp_r29, u8 *, 0xC);
            M2C_FIELD(var_r30, u8 *, 0x14) = (u8) M2C_FIELD(temp_r29, u8 *, 0xD);
            M2C_FIELD(var_r30, u8 *, 0x15) = (u8) M2C_FIELD(temp_r29, u8 *, 0xE);
            M2C_FIELD(var_r30, s32 *, 8) = (s32) M2C_FIELD(temp_r29, s32 *, 0x10);
            M2C_FIELD(var_r30, s32 *, 0xC) = (s32) M2C_FIELD(temp_r29, s32 *, 4);
            M2C_FIELD(var_r30, s8 *, 0x10) = 0;
        } else {
            var_r30 = NULL;
        }
        M2C_FIELD(temp_r23, void **, 0) = var_r30;
        M2C_FIELD(temp_r23, s16 *, 0x18) = (s16) M2C_FIELD(arg0, f32 *, 8);
        M2C_FIELD(temp_r23, u8 *, 0x13) = (u8) M2C_FIELD(arg0, u8 *, 0xC);
        M2C_FIELD(temp_r23, u8 *, 0x14) = (u8) M2C_FIELD(arg0, u8 *, 0xD);
        M2C_FIELD(temp_r23, u8 *, 0x15) = (u8) M2C_FIELD(arg0, u8 *, 0xE);
        M2C_FIELD(temp_r23, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(temp_r23, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(temp_r23, s8 *, 0x10) = 0;
        return temp_r23;
    }
    return NULL;
}

s32 HSD_FObjAlloc(void) {
    s32 temp_r3;

    temp_r3 = fn_80105930(&lbl_8031D290);
    if (temp_r3 == 0) {
        __assert(&lbl_80350138, 0x2F3, &lbl_80350140);
    }
    memset((void *)(temp_r3), 0, 0x30);
    return temp_r3;
}

void HSD_FObjFree(s32 arg0) {
    HSD_ObjFree(&lbl_8031D290, arg0, &lbl_8031D290);
}






