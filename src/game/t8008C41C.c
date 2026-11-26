/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void Scr_PushInt();
M2C_UNK fn_800A3244();
M2C_UNK EnableTouchPanel();
M2C_UNK DisableTouchPanel();
u8 IsTouchPanelShown();
f32 Scr_PopFloat();
void SetFocusHilightRatio();
M2C_UNK *__nw__FUl();
M2C_UNK __dl__FPv(M2C_UNK *);
M2C_UNK string_dtor(M2C_UNK *, M2C_UNK);
M2C_UNK string_ctor_cstr(M2C_UNK *, s32, M2C_UNK *);
M2C_UNK *string_assign(M2C_UNK *);
M2C_UNK fn_8002EF7C(M2C_UNK **, M2C_UNK);
M2C_UNK fn_8002FA14(s32, s32, u8 *);
M2C_UNK fn_8002FCC0(M2C_UNK *, M2C_UNK);
M2C_UNK fn_8002FD20();
M2C_UNK fn_8002FDB4(M2C_UNK *, M2C_UNK);
M2C_UNK fn_8002FEA4(M2C_UNK *);
M2C_UNK fn_80031578(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK fn_80079FDC(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_8007A404(M2C_UNK *, M2C_UNK **, M2C_UNK **);
M2C_UNK fn_8007A934(void **, M2C_UNK *, M2C_UNK *);
u8 fn_8007F61C(s32);
u8 fn_8007F65C(s32);
u32 Scr_FetchInt();
M2C_UNK *Scr_PopInt();
s32 Scr_PopString(s32);
M2C_UNK fn_8014B048(s32, M2C_UNK **);
extern s32 lbl_803504F0;
extern M2C_UNK lbl_8022A038[];
extern M2C_UNK lbl_8022A044[];
extern M2C_UNK lbl_8022A050[];
M2C_UNK RemoveSystemMenuProgram(s32, s32, s32);
M2C_UNK RemoveSystemMenuTV(s32, s32, s32);
M2C_UNK OpenSystemMenu(s32);
M2C_UNK CloseSystemMenu(s32);
M2C_UNK SelectSystemMenu();
M2C_UNK ForceBalloonModel();
s32 CreatePointLight(s32 *, f32, f32, f32);
s32 fn_800A6F74(s32, s32);
s32 CreateAmbientLight();
s32 CreateInfiniteLight();
s32 CreateSpotLight(s32 *, f32, f32, f32);
M2C_UNK fn_80033964(s32, s32 *);
void *fn_800A713C();
M2C_UNK HSD_LObjSetColor(s32, s32 *);
extern f32 lbl_80351A58;
extern f32 lbl_80351A5C;
void *fn_8008D824(s32);

s32 scr_HideTouchPanel(s32 arg0);
s32 scr_EnableTouchPanel(s32 arg0);
s32 scr_DisableTouchPanel(s32 arg0);
s32 scr_IsTouchPanelShown(s32 arg0);
s32 scr_SetFocusHilightRatio(void *arg0);
s32 fn_8008C564(s32 arg0, s32 arg1);
void scr_AddSystemMenuItem(s32 arg0);
void scr_AddSystemMenuTV(s32 arg0);
void scr_AddSystemMenuProgram(s32 arg0);
s32 scr_RemoveSystemMenuProgram(void *arg0);
s32 scr_RemoveSystemMenuTV(void *arg0);
s32 scr_OpenSystemMenu(s32 arg0);
s32 scr_CloseSystemMenu(s32 arg0);
s32 scr_SelectSystemMenu(s32 arg0);
s32 scr_CheckSystemMenu(s32 arg0);
s32 scr_HasSystemMenuBeenUsed(s32 arg0);
s32 scr_NotifyExplainable(s32 arg0);
s32 scr_ForceBalloonModel(s32 arg0);
s32 scr_CreatePointLight(void *arg0);
s32 scr_CreateAmbientLight(void *arg0);
s32 scr_CreateInfiniteLight(void *arg0);
s32 scr_CreateSpotLight(void *arg0);
s32 scr_method_setColor(void *arg0);
s32 fn_8008D318(s32 arg0, s32 arg1);
void scr_method_setDistAttnGentle(s32 arg0);
void scr_method_setDistAttnMedium(s32 arg0);
void scr_method_setDistAttnSteep(s32 arg0);
s32 fn_8008D410(s32 arg0, s32 arg1);
void scr_method_setSpotAttnFlat(s32 arg0);
void scr_method_setSpotAttnCos(s32 arg0);
void scr_method_setSpotAttnCos2(s32 arg0);
void scr_method_setSpotAttnSharp(s32 arg0);

s32 scr_HideTouchPanel(s32 arg0) {
    fn_800A3244();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_EnableTouchPanel(s32 arg0) {
    EnableTouchPanel();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_DisableTouchPanel(s32 arg0) {
    DisableTouchPanel();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_IsTouchPanelShown(s32 arg0) {
    Scr_PushInt(arg0, IsTouchPanelShown());
    return 0;
}

s32 scr_SetFocusHilightRatio(void *arg0) {
    f32 temp_f1;
    u8 *temp_r3;
    u8 *temp_r3_2;

    temp_f1 = Scr_PopFloat((s32) arg0);
    temp_r3 = M2C_FIELD(arg0, u8 **, 0x2E4);
    if (temp_r3 != NULL) {
        temp_r3_2 = M2C_FIELD(temp_r3, u8 **, 0x24);
        if (temp_r3_2 != NULL) {
            SetFocusHilightRatio(temp_r3_2, temp_f1);
        }
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 fn_8008C564(s32 arg0, s32 arg1) {
    s32 spC;
    s32 sp28;
    s32 sp40[3];
    s32 sp34[3];
    M2C_UNK *sp2C;                                  /* compiler-managed */
    s32 sp24[4];
    M2C_UNK *sp20;
    M2C_UNK sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    s32 sp8[2];
    M2C_UNK *temp_r25;
    M2C_UNK *temp_r25_2;
    M2C_UNK *temp_r26;
    M2C_UNK *temp_r3_2;
    M2C_UNK *temp_r3_3;
    M2C_UNK *temp_r3_4;
    M2C_UNK *var_r0;
    M2C_UNK *var_r0_2;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_10;
    s32 temp_cr0_eq_11;
    s32 temp_cr0_eq_12;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_cr0_eq_9;
    s32 temp_r29;
    s32 temp_r4;
    s32 var_r30;
    u32 temp_r3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r27;

    M2C_FIELD(sp40, u8 *, 0x8) = 0;
    temp_r3 = Scr_FetchInt();
    var_r30 = 0;
    temp_r29 = (s32) ((temp_r3 >> 0x1FU) + temp_r3) >> 1;
    while (var_r30 < temp_r29) {
        M2C_FIELD(sp24, u8 *, 0xC) = 0;
        if (fn_8007F61C(arg0) != 0) {
            temp_r26 = Scr_PopInt(arg0);
            switch ((s32) M2C_FIELD(sp24, u8 *, 0xC)) {                   /* switch 1; irregular */
            case 3:                                 /* switch 1 */
                string_dtor(sp2C, 1);
                break;
            case 4:                                 /* switch 1 */
                temp_cr0_eq = sp2C == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq == 0) {
                        fn_8002FCC0(sp2C, 0);
                    }
                    __dl__FPv(sp2C);
                }
                break;
            case 5:                                 /* switch 1 */
                temp_cr0_eq_2 = sp2C == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(sp2C, u32 *, 4) != 0)) {
                        fn_8002FD20(sp2C, arg1);
                    }
                    __dl__FPv(sp2C);
                }
                break;
            }
            sp2C = temp_r26;
            M2C_FIELD(sp24, u8 *, 0xC) = 1;
        } else if (fn_8007F65C(arg0) != 0) {
            temp_f31 = Scr_PopFloat(arg0);
            switch ((s32) M2C_FIELD(sp24, u8 *, 0xC)) {                   /* switch 2; irregular */
            case 3:                                 /* switch 2 */
                string_dtor(sp2C, 1);
                break;
            case 4:                                 /* switch 2 */
                temp_cr0_eq_3 = sp2C == NULL;
                if (temp_cr0_eq_3 == 0) {
                    if (temp_cr0_eq_3 == 0) {
                        fn_8002FCC0(sp2C, 0);
                    }
                    __dl__FPv(sp2C);
                }
                break;
            case 5:                                 /* switch 2 */
                temp_cr0_eq_4 = sp2C == NULL;
                if (temp_cr0_eq_4 == 0) {
                    if ((temp_cr0_eq_4 == 0) && ((u32) M2C_FIELD(sp2C, u32 *, 4) != 0)) {
                        fn_8002FD20(sp2C);
                    }
                    __dl__FPv(sp2C);
                }
                break;
            }
            sp2C = (long *)(s32)(temp_f31);
            M2C_FIELD(sp24, u8 *, 0xC) = 2;
        } else {
            string_ctor_cstr(&sp1C, Scr_PopString(arg0), &sp18);
            if (M2C_FIELD(sp24, u8 *, 0xC) != 3) {
                switch ((s32) M2C_FIELD(sp24, u8 *, 0xC)) {               /* switch 3; irregular */
                case 3:                             /* switch 3 */
                    string_dtor(M2C_BITWISE(M2C_UNK *, sp2C), 1);
                    break;
                case 4:                             /* switch 3 */
                    temp_cr0_eq_5 = M2C_BITWISE(u32, sp2C) == 0U;
                    if (temp_cr0_eq_5 == 0) {
                        if (temp_cr0_eq_5 == 0) {
                            fn_8002FCC0(M2C_BITWISE(M2C_UNK *, sp2C), 0);
                        }
                        __dl__FPv(M2C_BITWISE(M2C_UNK *, sp2C));
                    }
                    break;
                case 5:                             /* switch 3 */
                    temp_cr0_eq_6 = M2C_BITWISE(u32, sp2C) == 0U;
                    if (temp_cr0_eq_6 == 0) {
                        if ((temp_cr0_eq_6 == 0) && ((u32) M2C_FIELD(sp2C, u32 *, 4) != 0)) {
                            fn_8002FD20(M2C_BITWISE(M2C_UNK *, sp2C));
                        }
                        __dl__FPv(M2C_BITWISE(M2C_UNK *, sp2C));
                    }
                    break;
                }
                M2C_FIELD(sp24, u8 *, 0xC) = 3;
                var_r0 = __nw__FUl(4);
                if (var_r0 != NULL) {
                    var_r0 = string_assign(&sp1C);
                }
                sp2C = var_r0;
            } else {
                fn_80031578(sp2C, &sp1C, 0, -1);
            }
            string_dtor(&sp1C, -1);
        }
        sp20 = Scr_PopInt(arg0);
        if (M2C_FIELD(sp40, u8 *, 0x8) != 5) {
            switch ((s32) M2C_FIELD(sp40, u8 *, 0x8)) {                   /* switch 4; irregular */
            case 3:                                 /* switch 4 */
                string_dtor(M2C_FIELD(sp40, M2C_UNK* *, 0x4), 1);
                break;
            case 4:                                 /* switch 4 */
                temp_cr0_eq_7 = M2C_FIELD(sp40, M2C_UNK* *, 0x4) == NULL;
                if (temp_cr0_eq_7 == 0) {
                    if (temp_cr0_eq_7 == 0) {
                        fn_8002FCC0(M2C_FIELD(sp40, M2C_UNK* *, 0x4), 0);
                    }
                    __dl__FPv(M2C_FIELD(sp40, M2C_UNK* *, 0x4));
                }
                break;
            case 5:                                 /* switch 4 */
                temp_cr0_eq_8 = M2C_FIELD(sp40, M2C_UNK* *, 0x4) == NULL;
                if (temp_cr0_eq_8 == 0) {
                    if ((temp_cr0_eq_8 == 0) && ((u32) M2C_FIELD(M2C_FIELD(sp40, M2C_UNK* *, 0x4), u32 *, 4) != 0U)) {
                        fn_8002FD20(M2C_FIELD(sp40, M2C_UNK* *, 0x4));
                    }
                    __dl__FPv(M2C_FIELD(sp40, M2C_UNK* *, 0x4));
                }
                break;
            }
            M2C_FIELD(sp40, u8 *, 0x8) = 5;
            temp_r3_2 = __nw__FUl(0x10);
            if (temp_r3_2 != NULL) {
                fn_80079FDC(&sp10, &sp14);
            }
            M2C_FIELD(sp40, M2C_UNK* *, 0x4) = temp_r3_2;
        }
        fn_8007A404(sp34, &sp20, &sp2C);
        fn_8007A934((void **)(sp24), M2C_FIELD(sp40, M2C_UNK* *, 0x4), sp34);
        fn_8002FDB4(sp34, -1);
        if (sp28 == 0) {
            temp_r27 = M2C_FIELD(sp24, u8* *, 0x0) + 0x10;
            if ((s32)(temp_r27) != (s32)(&sp2C)) {
                temp_r0 = M2C_FIELD(temp_r27, u8 *, 4);
                switch ((s32) temp_r0) {            /* switch 5; irregular */
                case 3:                             /* switch 5 */
                    string_dtor(M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10), 1);
                    break;
                case 4:                             /* switch 5 */
                    temp_r25 = M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10);
                    temp_cr0_eq_9 = temp_r25 == NULL;
                    if (temp_cr0_eq_9 == 0) {
                        if (temp_cr0_eq_9 == 0) {
                            fn_8002FCC0(temp_r25, 0);
                        }
                        __dl__FPv(temp_r25);
                    }
                    break;
                case 5:                             /* switch 5 */
                    temp_r25_2 = M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10);
                    temp_cr0_eq_10 = temp_r25_2 == NULL;
                    if (temp_cr0_eq_10 == 0) {
                        if ((temp_cr0_eq_10 == 0) && ((u32) M2C_FIELD(temp_r25_2, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r25_2);
                        }
                        __dl__FPv(temp_r25_2);
                    }
                    break;
                }
                M2C_FIELD(temp_r27, u8 *, 4) = M2C_FIELD(sp24, u8 *, 0xC);
                temp_r0_2 = M2C_FIELD(temp_r27, u8 *, 4);
                switch ((s32) temp_r0_2) {          /* switch 6; irregular */
                case 1:                             /* switch 6 */
                    M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10) = sp2C;
                    break;
                case 2:                             /* switch 6 */
                    /* draft: did not compile: M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10) = M2C_BITWISE(f32, sp2C); */
                    break;
                case 3:                             /* switch 6 */
                    var_r0_2 = __nw__FUl(4);
                    if (var_r0_2 != NULL) {
                        var_r0_2 = string_assign(sp2C);
                    }
                    M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10) = var_r0_2;
                    break;
                case 4:                             /* switch 6 */
                    temp_r3_3 = __nw__FUl(0xC);
                    if (temp_r3_3 != NULL) {
                        M2C_FIELD(temp_r3_3, s32 *, 0) = 0;
                        M2C_FIELD(temp_r3_3, s32 *, 4) = 0;
                        M2C_FIELD(temp_r3_3, s32 *, 8) = 0;
                        M2C_FIELD(sp8, u8 *, 0x0) = spC;
                        temp_r4 = M2C_FIELD(sp2C, s32 *, 8);
                        fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(sp2C, u32 *, 4) * 8), (unsigned char *)(sp8));
                    }
                    M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10) = temp_r3_3;
                    break;
                case 5:                             /* switch 6 */
                    temp_r3_4 = __nw__FUl(0x10);
                    if (temp_r3_4 != NULL) {
                        fn_8002FEA4(sp2C);
                    }
                    M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), M2C_UNK **, 0x10) = temp_r3_4;
                    break;
                }
            }
        }
        switch ((s32) M2C_FIELD(sp24, u8 *, 0xC)) {                       /* switch 7; irregular */
        case 3:                                     /* switch 7 */
            string_dtor(sp2C, 1);
            break;
        case 4:                                     /* switch 7 */
            temp_cr0_eq_11 = sp2C == NULL;
            if (temp_cr0_eq_11 == 0) {
                if (temp_cr0_eq_11 == 0) {
                    fn_8002FCC0(sp2C, 0);
                }
                __dl__FPv(sp2C);
            }
            break;
        case 5:                                     /* switch 7 */
            temp_cr0_eq_12 = sp2C == NULL;
            if (temp_cr0_eq_12 == 0) {
                if ((temp_cr0_eq_12 == 0) && ((u32) M2C_FIELD(sp2C, u32 *, 4) != 0)) {
                    fn_8002FD20(sp2C);
                }
                __dl__FPv(sp2C);
            }
            break;
        }
        var_r30 += 1;
        M2C_FIELD(sp24, u8 *, 0xC) = 0;
    }
    M2C_FIELD(sp40, M2C_UNK* *, 0x0) = Scr_PopInt(arg0);
    fn_8014B048(lbl_803504F0, (long **)(sp40));
    Scr_PushInt(arg0, 0);
    fn_8002EF7C((long **)(sp40), -1);
    return 0;
}

void scr_AddSystemMenuItem(s32 arg0) {
    s32 sp8[3];

    sp8[0] = M2C_FIELD(lbl_8022A038, s32 *, 0);
    sp8[1] = M2C_FIELD(lbl_8022A038, s32 *, 4);
    sp8[2] = M2C_FIELD(lbl_8022A038, s32 *, 8);
    fn_8008C564((long)((u8 *) arg0), (s32) sp8);
}

void scr_AddSystemMenuTV(s32 arg0) {
    s32 sp8[3];

    sp8[0] = M2C_FIELD(lbl_8022A044, s32 *, 0);
    sp8[1] = M2C_FIELD(lbl_8022A044, s32 *, 4);
    sp8[2] = M2C_FIELD(lbl_8022A044, s32 *, 8);
    fn_8008C564((long)((u8 *) arg0), (s32) sp8);
}

void scr_AddSystemMenuProgram(s32 arg0) {
    s32 sp8[3];

    sp8[0] = M2C_FIELD(lbl_8022A050, s32 *, 0);
    sp8[1] = M2C_FIELD(lbl_8022A050, s32 *, 4);
    sp8[2] = M2C_FIELD(lbl_8022A050, s32 *, 8);
    fn_8008C564((long)((u8 *) arg0), (s32) sp8);
}

s32 scr_RemoveSystemMenuProgram(void *arg0) {
    RemoveSystemMenuProgram(lbl_803504F0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E4), u8 **, 0x24), s32 *, 0x38), (long)(Scr_PopInt()));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_RemoveSystemMenuTV(void *arg0) {
    RemoveSystemMenuTV(lbl_803504F0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E4), u8 **, 0x24), s32 *, 0x38), (long)(Scr_PopInt()));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_OpenSystemMenu(s32 arg0) {
    OpenSystemMenu(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_CloseSystemMenu(s32 arg0) {
    CloseSystemMenu(lbl_803504F0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SelectSystemMenu(s32 arg0) {
    SelectSystemMenu(lbl_803504F0, Scr_PopInt());
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_CheckSystemMenu(s32 arg0) {
    Scr_PushInt((u8 *) arg0, M2C_FIELD(lbl_803504F0, s32 *, 0xE4));
    return 0;
}

s32 scr_HasSystemMenuBeenUsed(s32 arg0) {
    Scr_PushInt((u8 *) arg0, (s32) M2C_FIELD(lbl_803504F0, u8 *, 0x108));
    return 0;
}

s32 scr_NotifyExplainable(s32 arg0) {
    M2C_FIELD(lbl_803504F0, s8 *, 0x57) = (s8) (Scr_PopInt() != 0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ForceBalloonModel(s32 arg0) {
    ForceBalloonModel(lbl_803504F0, Scr_PopInt());
    Scr_PushInt(arg0, 0);
    return 0;
}

#pragma push
#pragma optimize_for_size on
s32 scr_CreatePointLight(void *arg0) {
    s32 spC[7];
    s8 spB;
    s8 spA;
    s8 sp9;
    s8 sp8;
    f32 temp_f30;
    f32 temp_f31;
    u8 temp_r28;
    s32 var_r4;
    s8 temp_r29;
    s8 temp_r30;
    s8 temp_r31;

    temp_r29 = (signed char)(Scr_PopInt());
    temp_r30 = (signed char)(Scr_PopInt(arg0));
    temp_r31 = (signed char)(Scr_PopInt(arg0));
    temp_f31 = Scr_PopFloat(arg0);
    temp_f30 = Scr_PopFloat(arg0);
    M2C_FIELD(spC, f32 *, 0x4) = Scr_PopFloat(arg0);
    M2C_FIELD(spC, f32 *, 0xC) = temp_f30;
    M2C_FIELD(spC, f32 *, 0x18) = M2C_FIELD(spC, f32 *, 0xC);
    temp_r28 = M2C_FIELD(arg0, s32 *, 0x2E0);
    M2C_FIELD(spC, f32 *, 0x8) = temp_f31;
    M2C_FIELD(spC, f32 *, 0x10) = M2C_FIELD(spC, f32 *, 0x4);
    M2C_FIELD(spC, f32 *, 0x14) = M2C_FIELD(spC, f32 *, 0x8);
    var_r4 = (long)(__nw__FUl(0x84, M2C_FIELD(spC, f32 *, 0x8), M2C_FIELD(spC, f32 *, 0x4)));
    if (var_r4 != 0) {
        sp8 = temp_r31;
        sp9 = temp_r30;
        spA = temp_r29;
        spB = 0xFF;
        var_r4 = CreatePointLight(spC, M2C_FIELD(spC, f32 *, 0x10), M2C_FIELD(spC, f32 *, 0x14), M2C_FIELD(spC, f32 *, 0x18));
        M2C_FIELD(spC, s32 *, 0x0) = (s32) sp8;
    }
    Scr_PushInt(arg0, fn_800A6F74(temp_r28, var_r4));
    return 0;
}
#pragma pop

s32 scr_CreateAmbientLight(void *arg0) {
    s32 sp8[3];
    s32 temp_r31;
    s32 var_r4;

    M2C_FIELD(sp8, s8 *, 0x7) = (signed char)(Scr_PopInt());
    M2C_FIELD(sp8, s8 *, 0x6) = (signed char)(Scr_PopInt(arg0));
    M2C_FIELD(sp8, s8 *, 0x5) = (signed char)(Scr_PopInt(arg0));
    M2C_FIELD(sp8, s8 *, 0x4) = (signed char)(Scr_PopInt(arg0));
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    var_r4 = (long)(__nw__FUl(0x80));
    if (var_r4 != 0) {
        M2C_FIELD(sp8, s32 *, 0x0) = (s32) M2C_FIELD(sp8, s8 *, 0x4);
        var_r4 = CreateAmbientLight();
    }
    Scr_PushInt(arg0, fn_800A6F74(temp_r31, var_r4));
    return 0;
}

s32 scr_CreateInfiniteLight(void *arg0) {
    s32 sp8[3];
    s32 temp_r31;
    s32 var_r4;

    M2C_FIELD(sp8, s8 *, 0x7) = (signed char)(Scr_PopInt());
    M2C_FIELD(sp8, s8 *, 0x6) = (signed char)(Scr_PopInt(arg0));
    M2C_FIELD(sp8, s8 *, 0x5) = (signed char)(Scr_PopInt(arg0));
    M2C_FIELD(sp8, s8 *, 0x4) = (signed char)(Scr_PopInt(arg0));
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    var_r4 = (long)(__nw__FUl(0x80));
    if (var_r4 != 0) {
        M2C_FIELD(sp8, s32 *, 0x0) = (s32) M2C_FIELD(sp8, s8 *, 0x4);
        var_r4 = CreateInfiniteLight();
    }
    Scr_PushInt(arg0, fn_800A6F74(temp_r31, var_r4));
    return 0;
}

s32 scr_CreateSpotLight(void *arg0) {
    s32 sp8[8];
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 var_r4;

    M2C_FIELD(sp8, u8 *, 0x7) = 0xFF;
    M2C_FIELD(sp8, u8 *, 0x6) = (signed char)(Scr_PopInt());
    M2C_FIELD(sp8, u8 *, 0x5) = (signed char)(Scr_PopInt(arg0));
    M2C_FIELD(sp8, u8 *, 0x4) = (signed char)(Scr_PopInt(arg0));
    temp_f30 = Scr_PopFloat(arg0);
    temp_f31 = Scr_PopFloat(arg0);
    M2C_FIELD(sp8, f32 *, 0x8) = Scr_PopFloat(arg0);
    M2C_FIELD(sp8, f32 *, 0xC) = temp_f31;
    M2C_FIELD(sp8, f32 *, 0x18) = M2C_FIELD(sp8, f32 *, 0xC);
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    M2C_FIELD(sp8, f32 *, 0x10) = temp_f30;
    M2C_FIELD(sp8, f32 *, 0x14) = M2C_FIELD(sp8, f32 *, 0x8);
    M2C_FIELD(sp8, f32 *, 0x1C) = M2C_FIELD(sp8, f32 *, 0x10);
    var_r4 = (long)(__nw__FUl(0x84, M2C_FIELD(sp8, f32 *, 0xC), M2C_FIELD(sp8, f32 *, 0x8)));
    if (var_r4 != 0) {
        M2C_FIELD(sp8, s32 *, 0x0) = (s32) M2C_FIELD(sp8, u8 *, 0x4);
        var_r4 = CreateSpotLight(sp8, M2C_FIELD(sp8, f32 *, 0x14), M2C_FIELD(sp8, f32 *, 0x18), M2C_FIELD(sp8, f32 *, 0x1C));
    }
    Scr_PushInt(arg0, fn_800A6F74(temp_r31, var_r4));
    return 0;
}

s32 scr_method_setColor(void *arg0) {
    s32 spC[3];
    s32 sp8;
    f32 var_f31;
    s32 temp_r3;
    u8 *temp_r3_2;

    var_f31 = 0.0f;
    temp_r3 = Scr_FetchInt();
    if (temp_r3 == 5) {
        var_f31 = Scr_PopFloat(arg0);
    }
    M2C_FIELD(spC, u8 *, 0x6) = (signed char)(Scr_PopInt(arg0));
    M2C_FIELD(spC, u8 *, 0x5) = (signed char)(Scr_PopInt(arg0));
    M2C_FIELD(spC, u8 *, 0x4) = (signed char)(Scr_PopInt(arg0));
    temp_r3_2 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x2E0), Scr_PopInt(arg0));
    if (temp_r3 == 5) {
        M2C_FIELD(spC, s32 *, 0x0) = (s32) M2C_FIELD(spC, u8 *, 0x4);
        fn_80033964((s32) (60.0f * var_f31), spC);
    } else {
        sp8 = (s32) M2C_FIELD(spC, u8 *, 0x4);
        HSD_LObjSetColor(M2C_FIELD(temp_r3_2, s32 *, 0x7C), &sp8);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 fn_8008D318(s32 arg0, s32 arg1) {
    f32 temp_f31;
    f32 temp_f30;

    temp_f31 = Scr_PopFloat();
    temp_f30 = Scr_PopFloat(arg0);
    M2C_FIELD(M2C_FIELD(fn_8008D824(arg0), void **, 0x20), M2C_UNK (**)(s32, f32, f32), 0x4C)(arg1, temp_f30, temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

void scr_method_setDistAttnGentle(s32 arg0) {
    fn_8008D318((long)((u8 *) arg0), 1);
}

void scr_method_setDistAttnMedium(s32 arg0) {
    fn_8008D318((long)((u8 *) arg0), 2);
}

void scr_method_setDistAttnSteep(s32 arg0) {
    fn_8008D318((long)((u8 *) arg0), 3);
}

s32 fn_8008D410(s32 arg0, s32 arg1) {
    f32 temp_f31;

    temp_f31 = Scr_PopFloat();
    M2C_FIELD(M2C_FIELD(fn_8008D824(arg0), void **, 0x20), M2C_UNK (**)(s32, f32), 0x50)(arg1, temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

void scr_method_setSpotAttnFlat(s32 arg0) {
    fn_8008D410((long)((u8 *) arg0), 1);
}

void scr_method_setSpotAttnCos(s32 arg0) {
    fn_8008D410((long)((u8 *) arg0), 2);
}

void scr_method_setSpotAttnCos2(s32 arg0) {
    fn_8008D410((long)((u8 *) arg0), 3);
}

void scr_method_setSpotAttnSharp(s32 arg0) {
    fn_8008D410((long)((u8 *) arg0), 4);
}
