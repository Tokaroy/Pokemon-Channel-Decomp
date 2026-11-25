/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 Scr_GetGlobalInt();
M2C_UNK Scr_SetGlobalInt(s32, s32);
void Scr_PushInt();
s32 Scr_PopInt();
M2C_UNK RequestLoadInitialModels(s32, s32);
extern s32 lbl_803504F0;
u8 IsInitialModelsLoaded(s32);
M2C_UNK string_dtor(void **, M2C_UNK);
M2C_UNK string_ctor();
M2C_UNK fn_8002892C(s32, s32, f32);
M2C_UNK fn_8002898C(s32, s32);
M2C_UNK fn_80031578(void **, void **, M2C_UNK, M2C_UNK);
u8 fn_8007F61C(s32);
u8 fn_8007F65C(s32);
s32 Scr_FetchInt();
f32 Scr_PopFloat();
s32 Scr_PopString();
M2C_UNK fn_800866BC(void **, s32, void **);
M2C_UNK RequestNextSystemText(s32, s32);
M2C_UNK HideSystemText(s32);
u8 IsSystemTextShown(s32);
M2C_UNK fn_80028A24(s32, s32, s32, s32, s32, M2C_UNK);
M2C_UNK string_assign_n(void **, s32, s32);
M2C_UNK string_ctor_cstr(void **, s32, M2C_UNK *);
s32 strlen();
M2C_UNK HideDialog(s32);
u8 IsDialogShown(s32);
s32 GetDialogState(s32);
M2C_UNK FineTuneDialog(s32, s32, s32, f32);
M2C_UNK ShowModoru(s32);
M2C_UNK fn_80028D80(s32);
M2C_UNK HideButtons(s32);
M2C_UNK ShowButtons(s32);
M2C_UNK DisableSystemMenu(s32);
M2C_UNK EnableSystemMenu(s32);
M2C_UNK fn_8002A19C(s32, s32);
M2C_UNK HideFilm(s32);
void InitTouchPanel();
extern f32 lbl_80351A50;
M2C_UNK ScaleTouchPanelText(f32);
M2C_UNK ShowTouchPanel();

void fn_8008B6C0(u32 arg0, u8 arg1);
s32 GetGlobalFlag(s32 arg0);
s32 scr_ModifyGlobalFlag(s32 arg0);
s32 scr_GetGlobalFlag(s32 arg0);
s32 scr_RequestLoadInitialModels(s32 arg0);
s32 scr_IsInitialModelsLoaded(s32 arg0);
s32 scr_ShowSystemText(s32 arg0);
s32 scr_RequestNextSystemText(s32 arg0);
s32 scr_HideSystemText(s32 arg0);
s32 scr_IsSystemTextShown(s32 arg0);
s32 scr_EnableFocusDecision(s32 arg0);
s32 scr_IsFocusDecisionEnabled(s32 arg0);
s32 scr_ShowDialog(s32 arg0);
s32 scr_ShowDialogEx(s32 arg0, M2C_UNK arg_sp0);
s32 scr_HideDialog(s32 arg0);
s32 scr_IsDialogShown(s32 arg0);
s32 scr_GetDialogFlags(s32 arg0);
s32 scr_GetDialogState(s32 arg0);
s32 scr_FineTuneDialog(s32 arg0);
s32 scr_ShowModoru(s32 arg0);
s32 scr_HideModoru(s32 arg0);
s32 scr_NotifyApproach(s32 arg0);
s32 scr_IsApproaching(s32 arg0);
s32 scr_HideButtons(s32 arg0);
s32 scr_ShowButtons(s32 arg0);
s32 scr_DisableSystemMenu(s32 arg0);
s32 scr_EnableSystemMenu(s32 arg0);
s32 scr_ShowFilm(s32 arg0);
s32 scr_HideFilm(s32 arg0);
s32 scr_InitTouchPanel(u8 arg0);
s32 scr_ScaleTouchPanelText(s32 arg0);
s32 scr_ShowTouchPanel(s32 arg0);

void fn_8008B6C0(u32 arg0, u8 arg1) {
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r4;
    u32 temp_r5;
    u32 temp_r0;

    temp_r5 = arg0 >> 0x1FU;
    temp_r0 = (arg0 << 0x1B) - temp_r5;
    temp_r31 = (s32) arg0 / 32;
    temp_r30 = ((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r5;
    temp_r4 = Scr_GetGlobalInt(temp_r31 + 9, temp_r5);
    if (arg1 != 0) {
        Scr_SetGlobalInt(temp_r31 + 9, temp_r4 | (1 << temp_r30));
        return;
    }
    Scr_SetGlobalInt(temp_r31 + 9, temp_r4 & ~(1 << temp_r30));
}

#pragma push
#pragma peephole off
s32 GetGlobalFlag(s32 arg0) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = (u32) arg0 >> 0x1FU;
    temp_r0 = (arg0 << 0x1B) - temp_r4;
    return ((1 << (((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r4)) & Scr_GetGlobalInt((arg0 / 32) + 9)) != 0;
}
#pragma pop

s32 scr_ModifyGlobalFlag(s32 arg0) {
    u8 temp_r31;

    Scr_PushInt(arg0, 0);
    temp_r31 = Scr_PopInt((long)(0)) != 0;
    Scr_PopInt(arg0);
    fn_8008B6C0((unsigned long)(temp_r31), (unsigned char)(0));
    return 0;
}

s32 scr_GetGlobalFlag(s32 arg0) {
    Scr_PopInt(arg0);
    Scr_PushInt(arg0, GetGlobalFlag((long)(0)));
    return 0;
}

s32 scr_RequestLoadInitialModels(s32 arg0) {
    s32 tmp1 = Scr_PopInt(arg0);

    RequestLoadInitialModels(lbl_803504F0, tmp1);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_IsInitialModelsLoaded(s32 arg0) {
    u8 tmp1 = IsInitialModelsLoaded(lbl_803504F0);

    Scr_PushInt(arg0, tmp1);
    return 0;
}

s32 scr_ShowSystemText(s32 arg0) {
    void *sp14;
    void *sp10;
    void *spC;
    M2C_UNK sp8;
    f32 temp_f31;
    s32 temp_r31;
    s32 var_r31;
    s32 var_r31_2;

    temp_r31 = Scr_FetchInt();
    string_ctor(&sp14, &sp8);
    if ((fn_8007F65C(arg0) != 0) || (fn_8007F61C(arg0) != 0)) {
        temp_f31 = Scr_PopFloat(arg0);
        var_r31 = temp_r31 - 2;
loop_4:
        if (var_r31 >= 0) {
            fn_800866BC(&sp10, Scr_PopString(arg0), &sp14);
            fn_80031578(&sp14, &sp10, 0, -1);
            string_dtor(&sp10, -1);
            var_r31 -= 1;
            goto loop_4;
        }
        fn_8002892C(lbl_803504F0, M2C_FIELD(sp14, s32 *, 0xC), temp_f31);
    } else {
        var_r31_2 = temp_r31 - 1;
loop_8:
        if (var_r31_2 >= 0) {
            fn_800866BC(&spC, Scr_PopString(arg0), &sp14);
            fn_80031578(&sp14, &spC, 0, -1);
            string_dtor(&spC, -1);
            var_r31_2 -= 1;
            goto loop_8;
        }
        fn_8002898C(lbl_803504F0, M2C_FIELD(sp14, s32 *, 0xC));
    }
    Scr_PushInt(arg0, 0);
    string_dtor(&sp14, -1);
    return 0;
}

s32 scr_RequestNextSystemText(s32 arg0) {
    u8 *sp10;
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r31;
    s32 var_r31;

    temp_r31 = Scr_FetchInt();
    string_ctor(&sp10, &sp8);
    var_r31 = temp_r31 - 1;
loop_2:
    if (var_r31 >= 1) {
        /* draft: did not compile: fn_800866BC(&spC, Scr_PopString(arg0), &sp10); */
        /* draft: did not compile: fn_80031578(&sp10, &spC, 0, -1); */
        string_dtor((void **)(&spC), -1);
        var_r31 -= 1;
        goto loop_2;
    }
    Scr_PopFloat(arg0);
    RequestNextSystemText(lbl_803504F0, M2C_FIELD(sp10, s32 *, 0xC));
    Scr_PushInt(arg0, 0);
    string_dtor((void **)(&sp10), -1);
    return 0;
}

s32 scr_HideSystemText(s32 arg0) {
    HideSystemText(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_IsSystemTextShown(s32 arg0) {
    Scr_PushInt(arg0, IsSystemTextShown(lbl_803504F0));
    return 0;
}

s32 scr_EnableFocusDecision(s32 arg0) {
    M2C_FIELD(lbl_803504F0, s8 *, 0x10A) = (s8) (Scr_PopInt(arg0) != 0);
    Scr_PushInt((long)(arg0), (long)(0));
    return 0;
}

s32 scr_IsFocusDecisionEnabled(s32 arg0) {
    Scr_PushInt((u8 *) arg0, (s32) M2C_FIELD(lbl_803504F0, u8 *, 0x10A));
    return 0;
}

s32 scr_ShowDialog(s32 arg0) {
    u8 *sp10;
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 var_r30;

    temp_r31 = Scr_FetchInt() - 3;
    string_ctor(&sp10, &sp8);
    var_r30 = 0;
loop_2:
    if (var_r30 < temp_r31) {
        /* draft: did not compile: fn_800866BC(&spC, Scr_PopString(arg0), &sp10); */
        /* draft: did not compile: fn_80031578(&sp10, &spC, 0, -1); */
        string_dtor((void **)(&spC), -1);
        var_r30 += 1;
        goto loop_2;
    }
    temp_r30 = Scr_PopString(arg0);
    temp_r31_2 = Scr_PopInt(arg0);
    fn_80028A24(lbl_803504F0, temp_r30, M2C_FIELD(sp10, s32 *, 0xC), temp_r31_2, Scr_PopInt(arg0), 0);
    Scr_PushInt(arg0, 0);
    string_dtor((void **)(&sp10), -1);
    return 0;
}

s32 scr_ShowDialogEx(s32 arg0, M2C_UNK arg_sp0) {
    s32 sp24;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    u8 *sp20;
    u8 *sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 *var_r26;
    s32 temp_r25;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 var_r25;
    u8 **var_r27;
    u8 *temp_r3;

    temp_r28 = Scr_FetchInt();
    string_ctor((u8 *(*)[]) &((s32 *)sp30)[0], &sp18);
    string_ctor((u8 *(*)[]) &((s32 *)sp34)[0], &sp14);
    string_ctor((u8 *(*)[]) &((s32 *)sp38)[0], &sp10);
    var_r25 = temp_r28 - 5;
    var_r27 = (unsigned char **)(&(&((s32 *)sp30)[0])[var_r25]);
    var_r26 = &(&((s32 *)sp24)[0])[var_r25];
loop_2:
    if (var_r25 >= 0) {
        temp_r28_2 = Scr_PopString(arg0);
        string_assign_n((void **)(var_r27), temp_r28_2, strlen());
        temp_r3 = *var_r27;
        var_r27 -= 4;
        var_r25 -= 1;
        *var_r26 = M2C_FIELD(temp_r3, s32 *, 0xC);
        var_r26 -= 4;
        goto loop_2;
    }
    string_ctor_cstr((void **)(&sp20), Scr_PopString(arg0), &spC);
    string_ctor_cstr((void **)(&sp1C), Scr_PopString(arg0), &sp8);
    temp_r25 = Scr_PopInt(arg0);
    fn_80028A24(lbl_803504F0, M2C_FIELD(sp1C, s32 *, 0xC), M2C_FIELD(sp20, s32 *, 0xC), temp_r25, Scr_PopInt(arg0), (long)(&((s32 *)sp24)[0]));
    Scr_PushInt(arg0, 0);
    string_dtor((void **)(&sp1C), -1);
    string_dtor((void **)(&sp20), -1);
    string_dtor((void **)(&((s32 *)sp38)[0]), -1);
    string_dtor((void **)(&((s32 *)sp34)[0]), -1);
    string_dtor((void **)(&((s32 *)sp30)[0]), -1);
    return 0;
}

s32 scr_HideDialog(s32 arg0) {
    HideDialog(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_IsDialogShown(s32 arg0) {
    Scr_PushInt(arg0, IsDialogShown(lbl_803504F0));
    return 0;
}

s32 scr_GetDialogFlags(s32 arg0) {
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_GetDialogState(s32 arg0) {
    Scr_PushInt(arg0, GetDialogState(lbl_803504F0));
    return 0;
}

s32 scr_FineTuneDialog(s32 arg0) {
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_r30;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    temp_f31 = Scr_PopFloat(arg0);
    Scr_PopFloat(arg0);
    FineTuneDialog(lbl_803504F0, temp_r30, temp_r31, temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ShowModoru(s32 arg0) {
    ShowModoru(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_HideModoru(s32 arg0) {
    fn_80028D80(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_NotifyApproach(s32 arg0) {
    M2C_FIELD(lbl_803504F0, s8 *, 0x56) = (s8) (Scr_PopInt() != 0);
    Scr_PushInt((long)(arg0), (long)(0));
    return 0;
}

s32 scr_IsApproaching(s32 arg0) {
    Scr_PushInt((u8 *) arg0, (s32) M2C_FIELD(lbl_803504F0, u8 *, 0x56));
    return 0;
}

s32 scr_HideButtons(s32 arg0) {
    HideButtons(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ShowButtons(s32 arg0) {
    ShowButtons(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_DisableSystemMenu(s32 arg0) {
    DisableSystemMenu(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_EnableSystemMenu(s32 arg0) {
    EnableSystemMenu(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ShowFilm(s32 arg0) {
    s8 var_r4;

    fn_80028D80(lbl_803504F0);
    var_r4 = 2;
    var_r4 = Scr_FetchInt(arg0) == 0 ? var_r4 : Scr_PopInt(arg0);
    if (var_r4 == 1) {
        var_r4 = 2;
    }
    fn_8002A19C(lbl_803504F0, var_r4);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_HideFilm(s32 arg0) {
    HideFilm(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_InitTouchPanel(u8 arg0) {
    s32 sp8;
    f32 temp_f31;
    s32 *var_r31;
    s32 temp_r29;
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = Scr_FetchInt((u8 *) arg0) - 3;
    var_r29 = temp_r30 - 1;
    var_r31 = &(&((s32 *)sp8)[0])[var_r29];
loop_2:
    if (var_r29 >= 0) {
        *var_r31 = Scr_PopString((u8 *) arg0);
        var_r31 -= 4;
        var_r29 -= 1;
        goto loop_2;
    }
    temp_r29 = Scr_PopString((u8 *) arg0);
    temp_f31 = Scr_PopFloat((s32) arg0);
    InitTouchPanel((u8 *) arg0, Scr_PopInt((s32) arg0), (s32) (60.0f * temp_f31), (u8 *) temp_r29, temp_r30, &((s32 *)sp8)[0]);
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_ScaleTouchPanelText(s32 arg0) {
    f32 temp_f31;

    temp_f31 = Scr_PopFloat(arg0);
    Scr_PopFloat(arg0);
    ScaleTouchPanelText(temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ShowTouchPanel(s32 arg0) {
    ShowTouchPanel();
    Scr_PushInt(arg0, 0);
    return 0;
}
