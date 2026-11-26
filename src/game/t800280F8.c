/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern f32 lbl_8035161C;
void VIWaitForRetrace();
s32 __nw__FUl();
void fn_8001FFF4();
void fn_80020054();
void fn_8002F774();
void fn_8002F854();
extern s32 lbl_80222138[];
extern s32 lbl_80222174[];
extern s32 lbl_8034E828;
void GetMotionEndFrame();
u8 fn_80023230();
void fn_80027F30();
void SelectSystemMenu();
void *fn_80030384();
void *CreateAmbientLight();
void *CreateInfiniteLight();
s32 method_requestMotionUrgently();
extern f32 lbl_80351618;
extern f32 lbl_80351620;
M2C_UNK fn_80030B28(s32);
M2C_UNK fn_80030AD4(s32);
M2C_UNK fn_80030A68(s32);
M2C_UNK fn_80030F44(s32);
s32 fn_80030A54(s32);
M2C_UNK fn_80023B40(s32);
M2C_UNK fn_8002420C(s32);
s32 fn_80024D34(s32);
s32 fn_80024D54(s32);
M2C_UNK fn_8002F924(M2C_UNK *, void *, void **, s32 *);
M2C_UNK fn_8002F9FC();
s32 method_requestNextMotion(void *, M2C_UNK);
s32 OSGetTick();
u8 fn_800137D0(s32, s32, s32, M2C_UNK *, s32 *);
s32 fn_80015570();
void fn_8001E658();
u8 fn_80024DF4(s32);
u8 fn_8002BB24();
void fn_800313CC();
void fn_80079510();
void *FindObjectByID();
s32 fn_8007C618();
u8 fn_8007C844();
u8 fn_800A3860();
u8 fn_800A3868();
s32 HSD_PadRumbleAdd();
u32 __cvt_fp2unsigned(u32, f32, f32);
extern M2C_UNK lbl_8022225C[];
extern s32 lbl_8034EB30;
extern void *lbl_803504F8;
extern f32 lbl_80351624;
extern f32 lbl_80351628;
void fn_8001BADC();
extern f32 lbl_80351638;
extern f64 lbl_80351640;
extern f32 lbl_80351648;
extern f32 lbl_8035164C;
extern f32 lbl_80351650;
M2C_UNK fn_8001E6DC();

void fn_800280F8(void *arg0);
void fn_80028130(void *arg0);
void RequestLoadInitialModels(void *arg0, s32 arg1);
u8 IsInitialModelsLoaded(void *arg0);
void fn_8002892C(void *arg0);
void RequestNextSystemText(void *arg0);
void fn_8002898C(void *arg0);
void HideSystemText(void *arg0);
s32 IsSystemTextShown(void *arg0);
void fn_80028A24(void *arg0);
void HideDialog(void *arg0);
s32 IsDialogShown(void *arg0);
s32 GetDialogState(void *arg0);
void FineTuneDialog(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);
void fn_80028B0C(void *arg0, s32 arg1);
void HideButtons(void *arg0);
void ShowButtons(void *arg0);
void DisableSystemMenu(void *arg0);
void EnableSystemMenu(void *arg0);
void ShowModoru(void *arg0);
void fn_80028D80(void *arg0);
s32 fn_80028E00(void *arg0);
void fn_80028E24(void *arg0, void *arg1, s32 arg2, M2C_UNK arg_sp0);
void fn_800298E8(void *arg0, s32 arg1, u32 arg2);
void fn_80029B5C(void *arg0, f32 farg0, f32 farg1);
void fn_80029C60(void *arg0, f32 *arg1, f32 *arg2);
void fn_80029CE8(void *arg0, s8 arg1);
u8 fn_80029D04(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, M2C_UNK arg_sp0);
s32 fn_80029DD4(void *arg0);
s32 fn_80029E60(void *arg0);
s32 fn_80029EEC(void *arg0);
u8 fn_80029F78(void *arg0, s32 *arg1);

void fn_800280F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = -2;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = -2;
}

void fn_80028130(void *arg0) {
    RequestLoadInitialModels(arg0, 1);
    while (IsInitialModelsLoaded(arg0) == 0) {
        VIWaitForRetrace();
    }
    RequestLoadInitialModels(arg0, 2);
    while (IsInitialModelsLoaded(arg0) == 0) {
        VIWaitForRetrace();
    }
    RequestLoadInitialModels(arg0, 3);
    while (IsInitialModelsLoaded(arg0) == 0) {
        VIWaitForRetrace();
    }
}

void RequestLoadInitialModels(void *arg0, s32 arg1) {
    s32 saved_reg_r31;
    s32 saved_reg_r28;
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 *var_r28;
    s32 *var_r29;
    s32 temp_r3;
    s32 var_r28_2;
    s32 var_r31;
    u8 *temp_r4;

    var_r28 = (long *)(saved_reg_r28);
    var_r31 = saved_reg_r31;
    switch (arg1) {                                 /* irregular */
    case 1:
        if ((u8) M2C_FIELD(arg0, u8 *, 0x50) == 0) {
            var_r31 = 0xF;
            var_r28 = lbl_80222138;
        default:
block_12:
            if ((u8 *) M2C_FIELD(arg0, u8 **, 0x20) == NULL) {
                temp_r3 = __nw__FUl(0xC);
                if (temp_r3 != 0) {
                    fn_8002F854((u8 *) temp_r3);
                }
                M2C_FIELD(arg0, u8 **, 0x20) = (u8 *) temp_r3;
            }
            var_r29 = var_r28;
            var_r28_2 = 0;
            while (var_r28_2 < var_r31) {
                fn_80020054(*var_r29);
                fn_8001FFF4(&sp10, *var_r29);
                temp_r4 = M2C_FIELD(arg0, u8 **, 0x20);
                spC = (long)(temp_r4 + 4);
                fn_8002F774(&sp8, temp_r4, &spC, &sp10);
                if (sp10 != NULL) {
                    M2C_FIELD(sp10, s32 *, 0) = (s32) (M2C_FIELD(sp10, s32 *, 0) - 1);
                    if (((s32) M2C_FIELD(sp10, s32 *, 0) == 0) && (sp10 != NULL)) {
                        M2C_FIELD(M2C_FIELD(sp10, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
                var_r28_2 += 1;
                sp10 = NULL;
                var_r29 += 4;
            }
        }
        break;
    case 2:
        if ((u8) M2C_FIELD(arg0, u8 *, 0x51) == 0) {
            var_r31 = 0x3A;
            var_r28 = lbl_80222174;
            goto block_12;
        }
        break;
    case 3:
        if ((u8) M2C_FIELD(arg0, u8 *, 0x52) == 0) {
            var_r28 = &lbl_8034E828;
            var_r31 = 1;
            goto block_12;
        }
        break;
    }
}

u8 IsInitialModelsLoaded(void *arg0) {
    f32 sp44[3];
    f32 sp38[3];
    s32 sp34;
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    u8 *sp8;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r29_3;
    u8 *temp_r29_4;
    u8 *temp_r30;
    u8 *temp_r30_2;
    u8 *temp_r30_3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_14;
    u8 *temp_r3_15;
    u8 *temp_r3_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r29;

    var_r29 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 8);
    while (var_r29 != (u8 *) (M2C_FIELD(arg0, u8 **, 0x20) + 4)) {
        temp_r3_15 = M2C_FIELD(var_r29, u8 **, 8);
        if (M2C_FIELD(M2C_FIELD(temp_r3_15, u8 **, 4), u8 (**)(u8 *), 0x24)(temp_r3_15) == 0) {
            return 0U;
        }
        var_r29 = M2C_FIELD(var_r29, u8 **, 4);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        temp_r3 = __nw__FUl(0x7C);
        var_r0 = temp_r3;
        if (var_r0 != 0) {
            var_r0 = (long)(fn_80023230((u8 *) temp_r3));
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
        temp_r3_2 = __nw__FUl(0x40);
        var_r0_2 = temp_r3_2;
        if (var_r0_2 != 0) {
            var_r0_2 = (long)(fn_80030384((u8 *) temp_r3_2));
        }
        M2C_FIELD(arg0, s32 *, 0x18) = var_r0_2;
        temp_r3_3 = __nw__FUl(0x48);
        if (temp_r3_3 != 0) {
            M2C_FIELD(temp_r3_3, u8 *, 0) = 1;
            M2C_FIELD(temp_r3_3, s32 *, 4) = 0;
            M2C_FIELD(temp_r3_3, s32 *, 8) = 0;
            fn_80027F30(temp_r3_3 + 0x1C);
            M2C_FIELD(temp_r3_3, s32 *, 0x40) = 0;
            M2C_FIELD(temp_r3_3, u8 *, 0x44) = 0;
            M2C_FIELD(temp_r3_3, s32 *, 0x14) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r3_3;
        temp_r3_4 = __nw__FUl(0x80);
        var_r0_3 = temp_r3_4;
        if (var_r0_3 != 0) {
            M2C_FIELD(sp2C, u8 *, 0x4) = 0xCC;
            M2C_FIELD(sp2C, u8 *, 0x5) = 0xCC;
            M2C_FIELD(sp2C, u8 *, 0x6) = 0xCC;
            M2C_FIELD(sp2C, u8 *, 0x7) = 0xFF;
            sp34 = (s32) M2C_FIELD(sp2C, u8 *, 0x4);
            var_r0_3 = (long)(CreateAmbientLight((u8 *) temp_r3_4, &sp34));
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0_3;
        temp_r3_5 = __nw__FUl(0x80);
        var_r0_4 = temp_r3_5;
        if (var_r0_4 != 0) {
            M2C_FIELD(sp24, u8 *, 0x4) = 0xFF;
            M2C_FIELD(sp24, u8 *, 0x5) = 0xFF;
            M2C_FIELD(sp24, u8 *, 0x6) = 0xFF;
            M2C_FIELD(sp24, u8 *, 0x7) = 0xFF;
            M2C_FIELD(sp2C, s32 *, 0x0) = (s32) M2C_FIELD(sp24, u8 *, 0x4);
            var_r0_4 = (long)(CreateInfiniteLight((u8 *) temp_r3_5, sp2C));
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0_4;
        temp_r3_6 = __nw__FUl(0x80);
        var_r0_5 = temp_r3_6;
        if (var_r0_5 != 0) {
            M2C_FIELD(sp1C, u8 *, 0x4) = 0xFF;
            M2C_FIELD(sp1C, u8 *, 0x5) = 0xFF;
            M2C_FIELD(sp1C, u8 *, 0x6) = 0xFF;
            M2C_FIELD(sp1C, u8 *, 0x7) = 0xFF;
            M2C_FIELD(sp24, s32 *, 0x0) = (s32) M2C_FIELD(sp1C, u8 *, 0x4);
            var_r0_5 = (long)(CreateInfiniteLight((u8 *) temp_r3_6, sp24));
        }
        M2C_FIELD(arg0, s32 *, 8) = var_r0_5;
        sp44[0] = 1.0f;
        sp44[1] = 1.0f;
        sp44[2] = 1.0f;
        temp_r3_7 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 0x20), M2C_UNK (**)(s32, f32 *), 0x38)(temp_r3_7, sp44);
        sp38[0] = -1.0f;
        sp38[1] = -1.0f;
        sp38[2] = -1.0f;
        temp_r3_8 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 0x20), M2C_UNK (**)(s32, f32 *), 0x38)(temp_r3_8, sp38);
        GetMotionEndFrame((s32) sp1C, 0x1EF);
        M2C_FIELD(sp14, u8* *, 0x4) = M2C_FIELD(sp1C, u8* *, 0x0);
        if (M2C_FIELD(sp1C, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) + 1);
        }
        if (M2C_FIELD(sp1C, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp1C, u8* *, 0x0) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(sp1C, u8* *, 0x0) = NULL;
        temp_r30 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), u8 **, 4), u8 *(**)(u8 *), 0xC)(M2C_FIELD(sp14, u8* *, 0x4));
        if (M2C_FIELD(sp14, u8* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp14, u8* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp14, u8* *, 0x4), 1);
            }
        }
        temp_r29 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(sp14, u8* *, 0x4) = NULL;
        temp_r3_9 = M2C_FIELD(temp_r29, u8 **, 0x118);
        if (temp_r3_9 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_9, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        M2C_FIELD(temp_r29, u8 **, 0x118) = NULL;
        M2C_FIELD(temp_r29, u8 **, 0x118) = temp_r30;
        temp_r3_10 = M2C_FIELD(temp_r29, u8 **, 0x118);
        if (temp_r3_10 != NULL) {
            M2C_FIELD(temp_r3_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_10, s32 *, 8) & 0xFFDFFFFF);
        }
        temp_r29_2 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r5 = M2C_FIELD(temp_r29_2, u8 **, 0x118);
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) & 0xFFDFFFFF);
            M2C_FIELD(temp_r29_2, s32 *, 0x130) = method_requestMotionUrgently(M2C_FIELD(temp_r29_2, u8 **, 0x118), 0x381EF000, 0.0f);
        }
        M2C_FIELD(arg0, u8 *, 0x50) = 1U;
    } else if ((u8) M2C_FIELD(arg0, u8 *, 0x51) == 0) {
        SelectSystemMenu(arg0, 1);
        GetMotionEndFrame((s32) sp14, 0x1C1);
        M2C_FIELD(spC, u8* *, 0x4) = M2C_FIELD(sp14, u8* *, 0x0);
        if (M2C_FIELD(sp14, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) + 1);
        }
        if (M2C_FIELD(sp14, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp14, u8* *, 0x0) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(sp14, u8* *, 0x0) = NULL;
        temp_r30_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), u8 *(**)(u8 *), 0xC)(M2C_FIELD(spC, u8* *, 0x4));
        if (M2C_FIELD(spC, u8* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(spC, u8* *, 0x4), 1);
            }
        }
        temp_r29_3 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(spC, u8* *, 0x4) = NULL;
        temp_r3_11 = M2C_FIELD(temp_r29_3, u8 **, 0x28);
        if (temp_r3_11 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        M2C_FIELD(temp_r29_3, u8 **, 0x28) = NULL;
        M2C_FIELD(temp_r29_3, u8 **, 0x28) = temp_r30_2;
        temp_r3_12 = M2C_FIELD(temp_r29_3, u8 **, 0x28);
        if (temp_r3_12 != NULL) {
            M2C_FIELD(temp_r3_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_12, s32 *, 8) & 0xFFDFFFFF);
        }
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x28);
        M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 8) | 0x200000);
        GetMotionEndFrame((s32) spC, 0x1EE);
        sp8 = M2C_FIELD(spC, u8* *, 0x0);
        if (M2C_FIELD(spC, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) + 1);
        }
        if (M2C_FIELD(spC, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x0) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(spC, u8* *, 0x0) = NULL;
        temp_r29_4 = M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), u8 *(**)(u8 *), 0xC)(sp8);
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(sp8, 1);
            }
        }
        temp_r30_3 = M2C_FIELD(arg0, u8 **, 0xC);
        sp8 = NULL;
        temp_r3_13 = M2C_FIELD(temp_r30_3, u8 **, 0xA0);
        if (temp_r3_13 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_13, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        M2C_FIELD(temp_r30_3, u8 **, 0xA0) = NULL;
        M2C_FIELD(temp_r30_3, u8 **, 0xA0) = temp_r29_4;
        temp_r3_14 = M2C_FIELD(temp_r30_3, u8 **, 0xA0);
        if (temp_r3_14 != NULL) {
            M2C_FIELD(temp_r3_14, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_14, s32 *, 8) & 0xFFDFFFFF);
        }
        M2C_FIELD(arg0, u8 *, 0x51) = 1U;
    } else if ((u8) M2C_FIELD(arg0, u8 *, 0x52) == 0) {
        M2C_FIELD(arg0, u8 *, 0x52) = 1U;
    }
    return 1U;
}

void fn_8002892C(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        fn_80030B28(M2C_FIELD(arg0, s32 *, 0x18));
    }
}

void RequestNextSystemText(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        fn_80030AD4(M2C_FIELD(arg0, s32 *, 0x18));
    }
}

void fn_8002898C(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        fn_80030A68(M2C_FIELD(arg0, s32 *, 0x18));
    }
}

void HideSystemText(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        fn_80030F44(M2C_FIELD(arg0, s32 *, 0x18));
    }
}

s32 IsSystemTextShown(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        return fn_80030A54(M2C_FIELD(arg0, s32 *, 0x18));
    }
    return 0;
}

void fn_80028A24(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        fn_80023B40(M2C_FIELD(arg0, s32 *, 0x10));
    }
}

void HideDialog(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        fn_8002420C(M2C_FIELD(arg0, s32 *, 0x10));
    }
}

s32 IsDialogShown(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        return fn_80024D34(M2C_FIELD(arg0, s32 *, 0x10));
    }
    return 0;
}

s32 GetDialogState(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        return fn_80024D54(M2C_FIELD(arg0, s32 *, 0x10));
    }
    return 0;
}

void FineTuneDialog(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r3, f32 *, 0x58) = farg0;
    M2C_FIELD(temp_r3, f32 *, 0x5C) = farg1;
    M2C_FIELD(temp_r3, s32 *, 0x60) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x64) = arg2;
}

void fn_80028B0C(void *arg0, s32 arg1) {
    s32 sp18[3];
    u8 *sp14;
    M2C_UNK sp10;
    u8 *spC;
    u8 *sp8;
    s32 temp_cr0_eq;
    u8 *temp_r30;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r5;

    if ((u8 *) M2C_FIELD(arg0, u8 **, 0x4C) == NULL) {
        temp_r3 = (unsigned char *)(__nw__FUl(0xC));
        if (temp_r3 != NULL) {
            fn_8002F9FC();
        }
        M2C_FIELD(arg0, u8 **, 0x4C) = temp_r3;
    }
    M2C_FIELD(sp18, s32 *, 0x0) = 0;
    M2C_FIELD(sp18, s32 *, 0x4) = 0;
    M2C_FIELD(sp18, u8* *, 0x8) = NULL;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x4C);
    sp14 = temp_r4 + 4;
    fn_8002F924(&sp10, temp_r4, (void **)(&sp14), sp18);
    temp_cr0_eq = M2C_FIELD(sp18, u8* *, 0x8) == NULL;
    if ((temp_cr0_eq == 0) && (temp_cr0_eq == 0)) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(sp18, u8* *, 0x8), u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x4C);
    temp_r30 = M2C_FIELD(temp_r5, u8 **, 4);
    M2C_FIELD(temp_r30, s32 *, 8) = arg1;
    GetMotionEndFrame((void **)(&spC), 0x1A0, temp_r5);
    sp8 = spC;
    if (spC != NULL) {
        M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) + 1);
    }
    if (spC != NULL) {
        M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(spC, s32 *, 0) == 0) && (spC != NULL)) {
            M2C_FIELD(M2C_FIELD(spC, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    spC = NULL;
    temp_r31 = M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), u8 *(**)(u8 *), 0xC)(sp8);
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(sp8, 1);
        }
    }
    M2C_FIELD(temp_r30, u8 **, 0x10) = temp_r31;
    temp_r3_2 = M2C_FIELD(temp_r30, u8 **, 0x10);
    sp8 = NULL;
    M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 8) | 0x200000);
}

void HideButtons(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
}

void ShowButtons(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x55) = 1;
}

void DisableSystemMenu(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
}

void EnableSystemMenu(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x54) = 1;
}

void ShowModoru(void *arg0) {
    s32 temp_r0;
    void *temp_r31;
    void *temp_r3;
    void *temp_r5;

    temp_r31 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0xBC);
    if ((temp_r0 == 0) || (temp_r0 == 3)) {
        temp_r5 = M2C_FIELD(temp_r31, void **, 0xA0);
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) & 0xFFDFFFFF);
            M2C_FIELD(temp_r31, s32 *, 0xB8) = method_requestNextMotion(M2C_FIELD(temp_r31, void **, 0xA0), 0x381EE000);
        }
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xA0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3, s32 *, 8) & 0xFFDFFFFF);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xBC) = 1;
    }
}

void fn_80028D80(void *arg0) {
    s32 temp_r0;
    void *temp_r31;
    void *temp_r5;

    temp_r31 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0xBC);
    if ((temp_r0 == 2) || (temp_r0 == 1)) {
        temp_r5 = M2C_FIELD(temp_r31, void **, 0xA0);
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) & 0xFFDFFFFF);
            M2C_FIELD(temp_r31, s32 *, 0xB8) = method_requestNextMotion(M2C_FIELD(temp_r31, void **, 0xA0), 0x381EE001);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xBC) = 3;
    }
}

s32 fn_80028E00(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xBC);
    if ((temp_r0 == 2) || (temp_r0 == 1)) {
        return 1;
    }
    return 0;
}

void fn_80028E24(void *arg0, void *arg1, s32 arg2, M2C_UNK arg_sp0) {
    M2C_UNK sp14;
    s32 sp10;
    u8 *spC;
    u8 *sp8;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_2;
    s32 temp_r3_6;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r30;
    s32 var_r4;
    s8 var_r15_2;
    u32 temp_r15_2;
    u32 temp_r16;
    u32 temp_r17;
    u32 temp_r18;
    u32 temp_r19;
    u32 temp_r20;
    u32 temp_r21;
    u32 temp_r22;
    u32 temp_r23;
    u32 temp_r24;
    u32 temp_r25;
    u32 temp_r6;
    u32 var_r5;
    u8 temp_r15;
    u8 temp_r26;
    u8 temp_r31;
    u8 temp_r3;
    u8 var_r0;
    u8 var_r14;
    u8 var_r15;
    u8 var_r16_2;
    u8 var_r27;
    u8 var_r4_2;
    u8 *temp_r15_3;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_14;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *var_r16;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        temp_r31 = M2C_FIELD(arg0, u8 *, 0x53);
        temp_r3 = IsDialogShown(arg0);
        temp_r26 = temp_r3;
        temp_r15 = temp_r3 | (temp_r31 == 0);
        M2C_FIELD(arg1, u8 *, 0x1E) = (u8) (temp_r15 | fn_8002BB24());
        var_r15 = 0;
        if ((fn_800A3860() != 0) && (fn_800A3868() != 0)) {
            var_r15 = 1;
        }
        M2C_FIELD(arg1, u8 *, 0x1F) = var_r15;
        var_r30 = 0;
        M2C_FIELD(arg1, u8 *, 0x1D) = (u8) M2C_FIELD(arg0, u8 *, 0x56);
        M2C_FIELD(arg1, u8 *, 0x20) = (u8) M2C_FIELD(arg0, u8 *, 0x57);
        M2C_FIELD(arg1, s32 *, 8) = 0;
        temp_r3_2 = M2C_FIELD(arg1, s32 *, 0);
        if (temp_r3_2 != 0) {
            temp_r3_3 = FindObjectByID((u32) temp_r3_2);
            temp_r4 = M2C_FIELD(temp_r3_3, s32 *, 0xC);
            M2C_FIELD(arg1, s32 *, 4) = (s32) (temp_r4 & lbl_8034EB30);
            M2C_FIELD(arg1, s32 *, 8) = M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0x20), s32 (**)(s32), 0xC)(temp_r4);
        } else {
            M2C_FIELD(arg1, s32 *, 4) = 0;
        }
        temp_r3_4 = M2C_FIELD(arg1, u8 **, 0xC);
        if (temp_r3_4 != NULL) {
            temp_r3_5 = FindObjectByID((u32) temp_r3_4);
            temp_r4_2 = M2C_FIELD(temp_r3_5, s32 *, 0xC);
            M2C_FIELD(arg1, s32 *, 0x10) = (s32) (temp_r4_2 & lbl_8034EB30);
            var_r30 = M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x20), s32 (**)(s32), 0xC)(temp_r4_2);
        } else {
            M2C_FIELD(arg1, s32 *, 0x10) = 0;
        }
        temp_r3_6 = M2C_FIELD(arg1, s32 *, 0x14);
        if (temp_r3_6 != 0) {
            M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(FindObjectByID((u32) temp_r3_6), s32 *, 0xC) & lbl_8034EB30);
        } else {
            M2C_FIELD(arg1, s32 *, 0x18) = 0;
        }
        var_r27 = 0;
        temp_r15_2 = M2C_FIELD(arg0, u8 *, 0x44) != M2C_FIELD(arg1, u8 *, 0x20);
        temp_r16 = M2C_FIELD(arg0, u8 *, 0x43) != M2C_FIELD(arg1, u8 *, 0x1F);
        temp_r17 = M2C_FIELD(arg0, u8 *, 0x42) != M2C_FIELD(arg1, u8 *, 0x1E);
        temp_r18 = M2C_FIELD(arg0, u8 *, 0x41) != M2C_FIELD(arg1, u8 *, 0x1D);
        temp_r19 = M2C_FIELD(arg0, u8 *, 0x40) != M2C_FIELD(arg1, u8 *, 0x1C);
        temp_r20 = M2C_FIELD(arg0, s32 *, 0x3C) != M2C_FIELD(arg1, s32 *, 0x18);
        temp_r21 = M2C_FIELD(arg0, s32 *, 0x38) != M2C_FIELD(arg1, s32 *, 0x14);
        temp_r22 = M2C_FIELD(arg0, s32 *, 0x34) != M2C_FIELD(arg1, s32 *, 0x10);
        temp_r23 = M2C_FIELD(arg0, u8 **, 0x30) != M2C_FIELD(arg1, u8 **, 0xC);
        temp_r24 = M2C_FIELD(arg0, s32 *, 0x28) != M2C_FIELD(arg1, s32 *, 4);
        temp_r25 = M2C_FIELD(arg0, s32 *, 0x24) != M2C_FIELD(arg1, s32 *, 0);
        if (((u32) M2C_FIELD(arg0, u32 *, 0x114) != 0U) && ((u32) (OSGetTick() - M2C_FIELD(arg0, u32 *, 0x114)) >= (u32) M2C_FIELD(arg0, u32 *, 0x118))) {
            var_r27 = 1;
        }
        if (var_r27 != 0) {
            M2C_FIELD(arg0, u32 *, 0x114) = 0U;
        }
        var_r0 = 0;
        if ((temp_r25 != 0) || (temp_r24 != 0) || (temp_r23 != 0) || (temp_r22 != 0) || (temp_r21 != 0) || (temp_r20 != 0) || (temp_r19 != 0) || (temp_r16 != 0) || (temp_r18 != 0) || (temp_r17 != 0) || (temp_r15_2 != 0)) {
            var_r0 = 1;
        }
        if ((var_r0 != 0) || (var_r27 != 0)) {
            if (temp_r25 != 0) {
                FindObjectByID(arg0);
                temp_r4_3 = M2C_FIELD(arg1, s32 *, 8);
                if (temp_r4_3 != 0) {
                    GetMotionEndFrame((s32) &spC, temp_r4_3);
                    sp8 = spC;
                    if (spC != NULL) {
                        M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) + 1);
                    }
                    if (spC != NULL) {
                        M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) - 1);
                        if (((s32) M2C_FIELD(spC, s32 *, 0) == 0) && (spC != NULL)) {
                            M2C_FIELD(M2C_FIELD(spC, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                        }
                    }
                    spC = NULL;
                    var_r16 = M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), u8 *(**)(u8 *), 0xC)(sp8);
                    if (sp8 != NULL) {
                        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
                        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                            M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(sp8, 1);
                        }
                    }
                    sp8 = NULL;
                } else {
                    var_r16 = NULL;
                }
                temp_r15_3 = M2C_FIELD(arg0, u8 **, 0xC);
                temp_r3_7 = M2C_FIELD(temp_r15_3, u8 **, 0xF0);
                if (temp_r3_7 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
                M2C_FIELD(temp_r15_3, u8 **, 0xF0) = NULL;
                M2C_FIELD(temp_r15_3, u8 **, 0xF0) = var_r16;
                temp_r3_8 = M2C_FIELD(temp_r15_3, u8 **, 0xF0);
                if (temp_r3_8 != NULL) {
                    M2C_FIELD(temp_r3_8, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_8, s32 *, 8) & 0xFFDFFFFF);
                }
                fn_80029B5C(arg0, M2C_FIELD(arg0, f32 *, 0x5C), M2C_FIELD(arg0, f32 *, 0x60));
            }
            if ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 0) {
                fn_800298E8(arg0, 0x1EF, 0x381EF000U);
            } else {
                if (((u8) M2C_FIELD(arg1, u8 *, 0x1E) == 0) && ((s32) M2C_FIELD(arg1, s32 *, 0) != 0) && ((u8 *) M2C_FIELD(arg1, u8 **, 0xC) != NULL)) {
                    if (fn_800137D0((long)((u8 *) arg2), M2C_FIELD(arg1, s32 *, 8), var_r30, &sp14, &sp10) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x48) = sp10;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x48) = 0;
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x48) = 0;
                }
                if ((var_r27 != 0) && (temp_r23 == 0) && ((u8) M2C_FIELD(lbl_803504F8, u8 *, 0x41) != 0)) {
                    if ((u8) M2C_FIELD(arg0, u8 *, 0x10B) != 0) {
                        fn_80079510(M2C_FIELD(arg0, u8 **, 0x10C), -1);
                        M2C_FIELD(arg0, u8 *, 0x10B) = 0U;
                        M2C_FIELD(arg0, s32 *, 0x110) = 0;
                        M2C_FIELD(arg0, s32 *, 0x120) = OSGetTick();
                        M2C_FIELD(arg0, u8 **, 0x10C) = NULL;
                        fn_80015570(0x3ED, 0x40U, 0x40);
                    } else {
                        M2C_FIELD(arg0, u8 *, 0x10B) = 1U;
                        M2C_FIELD(arg0, u8 **, 0x10C) = (u8 *) M2C_FIELD(arg1, u8 **, 0xC);
                        fn_80079510(M2C_FIELD(arg0, u8 **, 0x10C), 0);
                        fn_80015570(0x3EC, 0x40U, 0x40);
                        M2C_FIELD(arg0, s32 *, 0x11C) = fn_8007C618(0);
                    }
                }
                if (temp_r23 != 0) {
                    if ((u8) M2C_FIELD(arg0, u8 *, 0x10B) != 0) {
                        if (var_r30 == 0x19) {
                            M2C_FIELD(arg0, u32 *, 0x114) = 0U;
                        } else {
                            M2C_FIELD(arg0, u32 *, 0x114) = OSGetTick();
                            M2C_FIELD(arg0, u32 *, 0x118) = (u32) (0.2f * (f32) ((u32) *(u32 *)0x800000F8 >> 2U));
                        }
                    } else if (var_r30 == 0x19) {
                        M2C_FIELD(arg0, u32 *, 0x114) = OSGetTick();
                        M2C_FIELD(arg0, u32 *, 0x118) = (u32) (1.2f * (f32) ((u32) *(u8 *)0x800000F8 >> 2U));
                    } else {
                        M2C_FIELD(arg0, u32 *, 0x114) = 0U;
                    }
                }
                if ((temp_r26 != 0) || (fn_8002BB24(arg0) != 0)) {
                    var_r4 = 0x1EF;
                    var_r5 = 0x381EF000;
                } else if ((s32) M2C_FIELD(arg1, s32 *, 0) != 0) {
                    var_r4 = 0x1F8;
                    var_r5 = 0x381F8000;
                } else {
                    temp_r3_9 = M2C_FIELD(arg1, u8 **, 0xC);
                    if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 0x40)) {
                        var_r4 = 0x1F3;
                        var_r5 = 0x381F3000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 0x20000)) {
                        var_r4 = 0x1F3;
                        var_r5 = 0x381F3000;
                    } else if ((u8) M2C_FIELD(arg0, u8 *, 0x10B) != 0) {
                        var_r4 = 0x1FA;
                        var_r5 = 0x381FA000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 0x10)) {
                        var_r4 = 0x1F1;
                        var_r5 = 0x381F1000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 0x100)) {
                        var_r4 = 0x1F1;
                        var_r5 = 0x381F1000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 8)) {
                        var_r4 = 0x1F1;
                        var_r5 = 0x381F1000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 0x4000)) {
                        var_r4 = 0x1F1;
                        var_r5 = 0x381F1000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 0x100000)) {
                        var_r4 = 0x1F1;
                        var_r5 = 0x381F1000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 4)) {
                        var_r4 = 0x1F1;
                        var_r5 = 0x381F1000;
                    } else if ((temp_r3_9 != NULL) && (M2C_FIELD(arg1, s32 *, 0x10) & 1)) {
                        var_r4 = 0x1F1;
                        var_r5 = 0x381F1000;
                    } else {
                        var_r4 = 0x1EF;
                        var_r5 = 0x381EF000;
                    }
                }
                fn_800298E8(arg0, var_r4, var_r5);
                if ((temp_r23 != 0) && ((u8 *) M2C_FIELD(arg1, u8 **, 0xC) != NULL) && ((u8) M2C_FIELD(arg0, u8 *, 0x10B) == 0)) {
                    fn_80015570(0x3ED, 0x40U, 0x40);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 8);
            M2C_FIELD(arg0, u8 **, 0x30) = (u8 *) M2C_FIELD(arg1, u8 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
            M2C_FIELD(arg0, u8 *, 0x40) = (u8) M2C_FIELD(arg1, u8 *, 0x1C);
            M2C_FIELD(arg0, u8 *, 0x41) = (u8) M2C_FIELD(arg1, u8 *, 0x1D);
            M2C_FIELD(arg0, u8 *, 0x42) = (u8) M2C_FIELD(arg1, u8 *, 0x1E);
            M2C_FIELD(arg0, u8 *, 0x43) = (u8) M2C_FIELD(arg1, u8 *, 0x1F);
            M2C_FIELD(arg0, u8 *, 0x44) = (u8) M2C_FIELD(arg1, u8 *, 0x20);
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x10B) != 0) {
            temp_r3_10 = fn_8007C618(0);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x11C) != temp_r3_10) {
                if (temp_r3_10 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) + 1);
                    fn_80079510(M2C_FIELD(arg0, u8 **, 0x10C), M2C_FIELD(arg0, s32 *, 0x110));
                    temp_r3_11 = OSGetTick();
                    if ((u32) ((u32) (temp_r3_11 - M2C_FIELD(arg0, s32 *, 0x120)) / (u32) (*(u8 *)0x800000F8 / 4000)) > 0x64U) {
                        if (fn_8007C844() != 0) {
                            temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x110);
                            temp_r6 = (u32) temp_r4_4 >> 0x1FU;
                            HSD_PadRumbleAdd(0U, 0, -2, 0U, (s32) ((u8 *)lbl_8022225C + ((((temp_r4_4 & 1) ^ temp_r6) - temp_r6) * 6)));
                        }
                        fn_80015570(0x3E8, 0x30U, 0x40);
                        M2C_FIELD(arg0, s32 *, 0x120) = temp_r3_11;
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x110) = 0;
                }
                M2C_FIELD(arg0, s32 *, 0x11C) = temp_r3_10;
            }
        }
        var_r16_2 = 0;
        if (((u8) (temp_r26 == 0) != 0) && (temp_r31 != 0)) {
            var_r16_2 = 1;
        }
        var_r14 = 0;
        if ((var_r16_2 != 0) || (fn_80024DF4((long)(M2C_FIELD(arg0, u8 **, 0x10))) != 0)) {
            var_r14 = 1;
        }
        fn_8001E658(lbl_803504F8, var_r14, fn_80024DF4((long)(M2C_FIELD(arg0, u8 **, 0x10))));
        temp_r3_12 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x118);
        if (temp_r3_12 != NULL) {
            if (var_r14 == 0) {
                M2C_FIELD(temp_r3_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_12, s32 *, 8) | 0x200000);
            } else {
                M2C_FIELD(temp_r3_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_12, s32 *, 8) & 0xFFDFFFFF);
            }
        }
        temp_r3_13 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0xF0);
        if (temp_r3_13 != NULL) {
            if (var_r16_2 == 0) {
                M2C_FIELD(temp_r3_13, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_13, s32 *, 8) | 0x200000);
            } else {
                M2C_FIELD(temp_r3_13, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_13, s32 *, 8) & 0xFFDFFFFF);
            }
        }
        var_r4_2 = 0;
        if ((var_r16_2 != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x54) != 0)) {
            var_r4_2 = 1;
        }
        temp_r3_14 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0xC8);
        if (temp_r3_14 != NULL) {
            if (var_r4_2 == 0) {
                M2C_FIELD(temp_r3_14, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_14, s32 *, 8) | 0x200000);
            } else {
                M2C_FIELD(temp_r3_14, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_14, s32 *, 8) & 0xFFDFFFFF);
            }
        }
        var_r15_2 = 0;
        if (((u8) (temp_r26 == 0) != 0) && (fn_8002BB24(arg0) == 0)) {
            var_r15_2 = 1;
        }
        fn_800313CC(M2C_FIELD(arg0, u8 **, 0x18), var_r15_2);
        if (var_r14 == 0) {
            M2C_FIELD(arg0, u8 *, 0x10B) = 0U;
            M2C_FIELD(arg0, u32 *, 0x114) = 0U;
        }
    }
}

void fn_800298E8(void *arg0, s32 arg1, u32 arg2) {
    u8 *temp_r30;
    u8 *sp10;
    u8 *spC;
    u8 *sp8;
    s32 temp_r28_2;
    u32 var_r4;
    u8 *temp_r28;
    u8 *temp_r29;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r5;
    M2C_UNK sp14;

    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x118);
    if (arg1 != M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), s32 (**)(u8 *), 0xC)(temp_r3)) {
        temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x118);
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x3C)(temp_r3_2, &sp14);
        GetMotionEndFrame((s32) &spC, arg1);
        sp8 = spC;
        if (spC != NULL) {
            M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) + 1);
        }
        if (spC != NULL) {
            M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(spC, s32 *, 0) == 0) && (spC != NULL)) {
                M2C_FIELD(M2C_FIELD(spC, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        temp_r28 = M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), u8 *(**)(u8 *), 0xC)(sp8);
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(sp8, 1);
            }
        }
        temp_r29 = M2C_FIELD(arg0, u8 **, 0xC);
        sp8 = NULL;
        temp_r3_3 = M2C_FIELD(temp_r29, u8 **, 0x118);
        if (temp_r3_3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        M2C_FIELD(temp_r29, u8 **, 0x118) = NULL;
        M2C_FIELD(temp_r29, u8 **, 0x118) = temp_r28;
        temp_r3_4 = M2C_FIELD(temp_r29, u8 **, 0x118);
        if (temp_r3_4 != NULL) {
            M2C_FIELD(temp_r3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 8) & 0xFFDFFFFF);
        }
        temp_r3_5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x118);
        M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x38)(temp_r3_5, &sp14);
        if ((u32) (arg2 + 0xC8000000) != 0U) {
            temp_r30 = M2C_FIELD(arg0, u8 **, 0xC);
            var_r4 = arg2;
            temp_r5 = M2C_FIELD(temp_r30, u8 **, 0x118);
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) & 0xFFDFFFFF);
                if (!((arg2 >> 0x1BU) & 0xF)) {
                    fn_8001BADC(&sp10, M2C_FIELD(temp_r30, u8 **, 0x118));
                    temp_r28_2 = M2C_FIELD(M2C_FIELD(sp10, u8 **, 8), s32 *, 4);
                    if (sp10 != NULL) {
                        M2C_FIELD(sp10, s32 *, 0) = (s32) (M2C_FIELD(sp10, s32 *, 0) - 1);
                        if (((s32) M2C_FIELD(sp10, s32 *, 0) == 0) && (sp10 != NULL)) {
                            M2C_FIELD(M2C_FIELD(sp10, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                        }
                    }
                    sp10 = NULL;
                    var_r4 = ((temp_r28_2 << 0xC) & 0x07FFF000) | 0x38000000 | (arg2 & 0xFFF);
                }
                M2C_FIELD(temp_r30, s32 *, 0x130) = method_requestMotionUrgently(M2C_FIELD(temp_r30, u8 **, 0x118), (s32) var_r4, lbl_80351618);
            }
        }
    }
}

#pragma push
#pragma peephole off
void fn_80029B5C(void *arg0, f32 farg0, f32 farg1) {
    f32 sp20[3];
    f32 sp14[3];
    f32 sp8[3];
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f3;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        temp_f3 = farg1 - M2C_BITWISE(f32, -2.7);
        temp_f31 = (temp_f3 >= 0.0f) ? farg1 : -2.7f;
        M2C_FIELD(arg0, f32 *, 0x5C) = farg0;
        M2C_FIELD(arg0, f32 *, 0x60) = temp_f31;
        sp20[0] = farg0;
        sp20[1] = temp_f31;
        sp20[2] = 0.0f;
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x118);
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32, f32), 0x38)(temp_r3, sp20, -2.7f, temp_f3);
        temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0xF0);
        if (temp_r3_2 != NULL) {
            temp_f1 = temp_f31 - 0.4f;
            sp14[0] = farg0;
            sp14[2] = -0.2f;
            sp14[1] = temp_f1;
            M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(f32 *, f32), 0x38)(sp14, temp_f1);
            sp8[0] = 0.05f;
            sp8[1] = 0.05f;
            sp8[2] = 0.05f;
            temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0xF0);
            M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x28)(temp_r3_3, sp8);
        }
    }
}
#pragma pop

void fn_80029C60(void *arg0, f32 *arg1, f32 *arg2) {
    f32 spC;
    f32 sp8;
    if (((u8) M2C_FIELD(arg0, u8 *, 0x50)) == 0) {
        *arg1 = (*arg2 = lbl_80351618);
    }
    fn_8001E6DC(lbl_803504F8, &spC, &sp8);
    *arg1 = M2C_FIELD(arg0, f32 *, 0x5C) / spC;
    *arg2 = M2C_FIELD(arg0, f32 *, 0x60) / sp8;
}

void fn_80029CE8(void *arg0, s8 arg1) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        M2C_FIELD(arg0, s8 *, 0x53) = arg1;
        M2C_FIELD(arg0, s8 *, 0x54) = arg1;
        M2C_FIELD(arg0, s8 *, 0x55) = arg1;
    }
}

u8 fn_80029D04(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, M2C_UNK arg_sp0) {
    u8 var_r31;
    u8 var_r31_2;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        return 0U;
    }
    var_r31_2 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x48) != 0) && (FindObjectByID(M2C_FIELD(arg0, s32 *, 0x24)) != 0U)) {
        var_r31_2 = 1;
    }
    var_r31 = 0;
    if ((var_r31_2 != 0)) {
        if ((FindObjectByID(M2C_FIELD(arg0, s32 *, 0x30)) != 0U)) {
            var_r31 = 1;
        }
    }
    if (var_r31 != 0) {
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(arg0, s32 *, 0x24);
        }
        if (arg2 != NULL) {
            *arg2 = M2C_FIELD(arg0, s32 *, 0x30);
        }
        if (arg3 != NULL) {
            *arg3 = M2C_FIELD(arg0, s32 *, 0x48);
        }
    }
    return var_r31;
}

s32 fn_80029DD4(void *arg0) {
    s32 var_r31;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        var_r31 = 0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0x30) != 0) && (M2C_FIELD(arg0, s32 *, 0x34) & 0x8000) && ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 0) && ((u8)IsDialogShown(arg0) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x53) != 0)) {
            var_r31 = 1;
        }
    } else {
        var_r31 = 0;
    }
    return var_r31;
}

s32 fn_80029E60(void *arg0) {
    s32 var_r31;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        var_r31 = 0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0x30) != 0) && (M2C_FIELD(arg0, s32 *, 0x34) & 0x4000) && ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 0) && ((u8)IsDialogShown(arg0) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x53) != 0)) {
            var_r31 = 1;
        }
    } else {
        var_r31 = 0;
    }
    return var_r31;
}

s32 fn_80029EEC(void *arg0) {
    s32 var_r31;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        var_r31 = 0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0x30) != 0) && (M2C_FIELD(arg0, s32 *, 0x34) & 0x10000) && ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 0) && ((u8)IsDialogShown(arg0) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x53) != 0)) {
            var_r31 = 1;
        }
    } else {
        var_r31 = 0;
    }
    return var_r31;
}

#pragma push
#pragma dont_inline on
u8 fn_80029F78(void *arg0, s32 *arg1) {
    s32 temp;
    s32 temp_r29;
    u8 var_r0;
    u8 var_r30;
    u8 var_r3_2;
    u8 var_r3;
    if (((u8) M2C_FIELD(arg0, u8 *, 0x50)) == 0) {
        return 0U;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x24);
    temp_r29 = M2C_FIELD(arg0, s32 *, 0x30);
    var_r0 = 0;
    if ((temp_r29 != 0) && (((s32) temp) == 0)) {
        var_r0 = 1;
    }
    var_r3 = 0;
    if ((var_r0 != 0) && (M2C_FIELD(arg0, s32 *, 0x34) & 0x40)) {
        var_r3 = 1;
    }
    var_r30 = 0;
    if ((var_r3 != 0) && (((u8) IsDialogShown(arg0)) == 0)) {
        var_r30 = 1;
    }
    var_r3_2 = 0;
    if ((var_r30 != 0) && (((u8) M2C_FIELD(arg0, u8 *, 0x53)) != 0)) {
        var_r3_2 = 1;
    }
    var_r30 = 0;
    if ((var_r3_2 != 0) && (FindObjectByID(temp_r29) != 0U)) {
        var_r30 = 1;
    }
    if ((var_r30 != 0) && (arg1 != 0)) {
        *arg1 = temp_r29;
    }
    return var_r30;
}
#pragma pop
