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










s32 fn_800F61C4(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    M2C_UNK *spC;
    M2C_UNK *sp8;
    M2C_UNK *temp_r3;
    M2C_UNK *temp_r3_2;
    M2C_UNK *var_r0;
    M2C_UNK *var_r27;
    M2C_UNK *var_r28;
    f32 temp_f0;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    u8 **temp_r29;
    u8 **var_r26;
    u8 *var_r29;

    M2C_FIELD(arg0, s32 *, 4) = HSD_PObjLoadDesc(M2C_FIELD(arg1, s32 *, 4), &lbl_802A9468);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xC) & 0x3000;
    switch (temp_r0) {                              /* irregular */
    case 0x0:
        break;
    case 0x1000:
        temp_r29 = M2C_FIELD(arg1, u8 ***, 0x14);
        temp_r3 = hsdAllocMemPiece(0x20);
        if (temp_r3 == NULL) {
            __assert(&lbl_80350148, 0x1E2, (long *)((u8 *)&lbl_802A9468 + 0x58));
        }
        memset(temp_r3, 0, 0x20);
        M2C_FIELD(temp_r3, u16 *, 0) = (u16) M2C_FIELD(temp_r29, u16 *, 0);
        M2C_FIELD(temp_r3, u16 *, 2) = (u16) M2C_FIELD(temp_r29, u16 *, 2);
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) M2C_FIELD(temp_r29, s32 *, 4);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(temp_r29, s32 *, 8);
        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r29, s32 *, 0xC);
        M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) M2C_FIELD(temp_r29, s32 *, 0x10);
        M2C_FIELD(temp_r3, s32 *, 0x14) = (s32) M2C_FIELD(temp_r29, s32 *, 0x14);
        M2C_FIELD(temp_r3, s32 *, 0x18) = (s32) M2C_FIELD(temp_r29, s32 *, 0x18);
        if (M2C_FIELD(temp_r3, u16 *, 0) & 2) {
            var_r4 = 0;
            M2C_FIELD(temp_r3, s32 *, 0x1C) = HSD_Alloc(M2C_FIELD(temp_r3, u16 *, 2) * 4);
            var_r5 = 0;
loop_11:
            if (var_r4 < (s32) M2C_FIELD(temp_r3, u16 *, 2)) {
                var_r4 += 1;
                *(((u8 *)M2C_FIELD(temp_r3, s32 *, 0x1C)) + var_r5) = 0.0f;
                var_r5 += 4;
                goto loop_11;
            }
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x1C) = 0.0f;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = temp_r3;
        break;
    case 0x2000:
        var_r26 = M2C_FIELD(arg1, u8 ***, 0x14);
        var_r0 = NULL;
        var_r27 = (long *)(&sp8);
        sp8 = NULL;
        if (var_r26 == NULL) {

        } else {
loop_24:
            if ((u8 *) *var_r26 != NULL) {
                var_r28 = (long *)(&spC);
                spC = NULL;
                var_r29 = *var_r26;
loop_22:
                if ((u32) M2C_FIELD(var_r29, u32 *, 0) != 0U) {
                    temp_r3_2 = hsdAllocMemPiece(0xC);
                    if (temp_r3_2 == NULL) {
                        __assert(&lbl_80350148, 0x1A9, (long *)((u8 *)&lbl_802A9468 + 0x4C));
                    }
                    memset(temp_r3_2, 0, 0xC);
                    *var_r28 = (long)(temp_r3_2);
                    temp_f0 = M2C_FIELD(var_r29, f32 *, 4);
                    var_r29 += 8;
                    M2C_FIELD(*var_r28, f32 *, 8) = temp_f0;
                    var_r28 = (long *)(*var_r28);
                    goto loop_22;
                }
                *var_r27 = (long)(fn_801091F4());
                var_r26 += 4;
                M2C_FIELD(*var_r27, M2C_UNK **, 4) = spC;
                var_r27 = (long *)(*var_r27);
                goto loop_24;
            }
            var_r0 = sp8;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = var_r0;
        break;
    default:
        HSD_Panic(&lbl_80350148, 0x22A, (u8 *)&lbl_802A9468 + 0x64);
        break;
    }
    fn_8010019C(1);
    return 0;
}
