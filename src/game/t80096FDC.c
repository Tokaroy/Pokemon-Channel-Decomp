/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK ScrStack_Pop(s32, M2C_UNK *);
M2C_UNK fn_8007F58C(s32, s32, M2C_UNK *);
u8 *ScrCell_ToInt(M2C_UNK *);
M2C_UNK ScrCell_ToFloat(M2C_UNK *);
u8 *ScrCell_ToString(s32, M2C_UNK *);
s32 fn_80151938(u8 *, M2C_UNK *);
s32 fn_80152DAC(M2C_UNK *);
s8 *strchr(s8 *, M2C_UNK);
M2C_UNK strncpy(s8 *, void *, s32);
extern M2C_UNK lbl_8022A138[];
extern M2C_UNK lbl_802B0998[];
extern s8 lbl_802CE830[];
extern M2C_UNK lbl_8034FC90;

void Scr_PushInt();
extern s8 lbl_80350510;
s32 HSD_Randi(M2C_UNK);
extern M2C_UNK lbl_801DA070[];
extern M2C_UNK lbl_801DA0A0[];
s32 Scr_PopInt();
u8 __nw__FUl(M2C_UNK);
M2C_UNK string_dtor(s32, M2C_UNK);
u8 string_ctor_cstr(s32, M2C_UNK *);
s32 Scr_PopString();
extern s32 lbl_80350504;
void RequestTzmap();
u8 IsTzmapLoaded(s32);
s32 Scr_FetchInt();
void Scr_PushFloat();
f32 Scr_PopFloat();
f32 fn_800A891C();
f32 fn_800A8984();
s32 GetFloorRegionId();
s32 GetFloorAttr(s32, s32);
M2C_UNK fn_800A89EC();
extern s32 lbl_8035050C;
s32 HSD_Rand();
extern f32 lbl_80350388[];
extern f32 lbl_8035038C[];
extern u32 lbl_803503F4;
extern f64 lbl_80351AD8;
extern f64 lbl_80351AE0;
extern f64 lbl_80351AE8;
extern f64 lbl_80351AF0;
u32 GetTextOrDefault();
void Scr_PushString();
u8 fn_8007F61C();
u8 fn_8007F65C(s32);
M2C_UNK snprintf(void *, ...);
extern M2C_UNK lbl_802CE730[];
s32 strlen();
extern M2C_UNK lbl_801DA0D0[];
extern M2C_UNK lbl_802CEC30[];
void *fn_8008082C(s32, s32);
M2C_UNK Scr_SetGlobalInt(s32, s32);
s32 Scr_GetGlobalInt(s32);
extern M2C_UNK lbl_802CF030[];
void strcpy();
extern M2C_UNK lbl_802CF05C[];
extern M2C_UNK lbl_8034FC94;
extern M2C_UNK lbl_8022A1A4[];
extern M2C_UNK lbl_802CF088[];
extern M2C_UNK lbl_802CF0B4[];
extern M2C_UNK lbl_8034FC9C;
extern M2C_UNK lbl_802CF0E0[];
M2C_UNK fn_8008088C(s32, s32);

s32 scr_CaptureSD(s32 arg0);
s32 scr_IsCaptureDoneSD(s32 arg0);
s32 SuouFishingSub(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 scr_SuouFishingSub(s32 arg0, M2C_UNK arg_sp0);
s32 scr_StartStage(s32 arg0);
s32 scr_RequestTzmap(void *arg0);
s32 scr_IsTzmapLoaded(void *arg0);
s32 scr_GetFloorHeight(void *arg0);
s32 scr_GetFloorRegionId(void *arg0);
s32 scr_GetFloorAttr(void *arg0);
s32 scr_GetFloorNormalX(void *arg0);
s32 scr_GetFloorNormalY(void *arg0);
s32 scr_GetFloorNormalZ(void *arg0);
s32 scr_SetDoNurieFlag(s32 arg0);
s32 scr_IsPaintDone(s32 arg0);
s32 scr_GetPicturePrice(s32 arg0);
s32 scr_CatGets(s32 arg0);
s32 scr_FormatNumber(s32 arg0);
s32 scr_Sprintf(s32 arg0, M2C_UNK arg_sp0);
s32 scr_Strlen(s32 arg0);
s32 scr_AsciiToSjis(s32 arg0);
s32 fn_80097E1C(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
M2C_UNK *fn_80097EC8(s32 arg0, s32 arg1);
void *GetPlayerName(void);
void *GetPiktyName(void);
void *GetPaintName(void);
void *GetOldPaintName(void);
void scr_SetPlayerName(void);
s32 scr_GetPlayerName(s32 arg0);
void scr_SetPiktyName(void);
s32 scr_GetPiktyName(s32 arg0);
void scr_SetPaintName(s32 arg0);

s32 scr_CaptureSD(s32 arg0) {
    lbl_80350510 = 1;
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_IsCaptureDoneSD(s32 arg0) {
    Scr_PushInt((u8 *) arg0, (s32) (u8) (lbl_80350510 == 0));
    return 0;
}

s32 SuouFishingSub(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 sp14[12];
    s32 sp8[3];
    s32 *var_r4;
    s32 *var_r4_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8_2;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_r3;
    s32 var_r5;
    s32 var_r9;
    u8 *temp_r8;

    temp_r9 = arg3 + arg2 + arg4 + 3;
    temp_r8 = (u8 *)lbl_801DA0A0 + 0x18;
    sp14[0] = M2C_FIELD(lbl_801DA0A0, s32 *, 0);
    sp14[1] = M2C_FIELD(lbl_801DA0A0, s32 *, 4);
    sp14[2] = M2C_FIELD(lbl_801DA0A0, s32 *, 8);
    sp14[3] = M2C_FIELD(lbl_801DA0A0, s32 *, 0xC);
    var_r4 = sp14;
    sp14[4] = M2C_FIELD(lbl_801DA0A0, s32 *, 0x10);
    sp14[5] = M2C_FIELD(lbl_801DA0A0, s32 *, 0x14);
    var_r9 = 0;
    sp14[6] = M2C_FIELD(lbl_801DA0A0, s32 *, 0x18);
    sp14[7] = M2C_FIELD(temp_r8, s32 *, 4);
    sp14[8] = M2C_FIELD(temp_r8, s32 *, 8);
    sp14[9] = M2C_FIELD(temp_r8, s32 *, 0xC);
    sp14[10] = M2C_FIELD(temp_r8, s32 *, 0x10);
    sp14[11] = M2C_FIELD(temp_r8, s32 *, 0x14);
    sp8[0] = ((s32) ((arg2 + 1) * 0x1C) / temp_r9) + 1;
    sp8[1] = ((s32) ((arg3 + 1) * 0x1C) / temp_r9) + 1;
    sp8[2] = ((s32) ((arg4 + 1) * 0x1C) / temp_r9) + 1;
    var_ctr = 3;
    do {
        temp_r8_2 = var_r9 + 1;
        temp_r7 = var_r9 + 2;
        temp_r5 = var_r9 % 3;
        var_r9 += 3;
        M2C_FIELD(var_r4, s32 *, 0) *= (sp8)[temp_r5];
        M2C_FIELD(var_r4, s32 *, 4) = (s32) (M2C_FIELD(var_r4, s32 *, 4) * (sp8)[temp_r8_2 % 3]);
        M2C_FIELD(var_r4, s32 *, 8) = (s32) (M2C_FIELD(var_r4, s32 *, 8) * (sp8)[temp_r7 % 3]);
        var_r4 += 0xC;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r3 = HSD_Randi(0x3E8);
    var_r4_2 = sp14;
    var_r5 = 0;
    var_ctr_2 = 2;
    while (1) {
        temp_r0 = M2C_FIELD(var_r4_2, s32 *, 0);
        if (var_r3 >= temp_r0) {
            temp_r3 = var_r3 - temp_r0;
            temp_r0_2 = M2C_FIELD(var_r4_2, s32 *, 4);
            var_r5 += 1;
            if (temp_r3 >= temp_r0_2) {
                temp_r3_2 = temp_r3 - temp_r0_2;
                temp_r0_3 = M2C_FIELD(var_r4_2, s32 *, 8);
                var_r5 += 1;
                if (temp_r3_2 >= temp_r0_3) {
                    temp_r3_3 = temp_r3_2 - temp_r0_3;
                    temp_r0_4 = M2C_FIELD(var_r4_2, s32 *, 0xC);
                    var_r5 += 1;
                    if (temp_r3_3 >= temp_r0_4) {
                        temp_r3_4 = temp_r3_3 - temp_r0_4;
                        temp_r0_5 = M2C_FIELD(var_r4_2, s32 *, 0x10);
                        var_r5 += 1;
                        if (temp_r3_4 >= temp_r0_5) {
                            temp_r3_5 = temp_r3_4 - temp_r0_5;
                            temp_r0_6 = M2C_FIELD(var_r4_2, s32 *, 0x14);
                            var_r5 += 1;
                            if (temp_r3_5 >= temp_r0_6) {
                                var_r3 = temp_r3_5 - temp_r0_6;
                                var_r4_2 += 0x18;
                                var_r5 += 1;
                                var_ctr_2 -= 1;
                                if (var_ctr_2 != 0) {
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    var_ctr_3 = 0xB;
    do {
        var_ctr_3 -= 1;
    } while (var_ctr_3 != 0);
    if (var_r5 < 0xB) {
        return *((u8 *)lbl_801DA070 + (var_r5 * 4));
    }
    if (arg0 == 3) {
        return 2;
    }
    switch (arg1) {                                 /* irregular */
    case 2:
        return 0xA;
    case 1:
        return 6;
    default:
        return 8;
    }
}

s32 scr_SuouFishingSub(s32 arg0, M2C_UNK arg_sp0) { return 0; } /* draft: stub */

s32 scr_StartStage(s32 arg0) {
    M2C_UNK sp8;
    s32 temp_r31;
    s32 var_r0;

    temp_r31 = Scr_PopString();
    string_dtor(lbl_80350504, 1);
    var_r0 = __nw__FUl(4);
    if (var_r0 != 0) {
        var_r0 = string_ctor_cstr(temp_r31, &sp8);
    }
    lbl_80350504 = var_r0;
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_RequestTzmap(void *arg0) {
    RequestTzmap(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), Scr_PopString(arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_IsTzmapLoaded(void *arg0) {
    Scr_PushInt(arg0, IsTzmapLoaded(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), s32 *, 0x38)) != 0);
    return 0;
}

s32 scr_GetFloorHeight(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    u8 *temp_r31;
    s32 temp_r30;

    temp_r31 = M2C_FIELD(arg0, u8 **, 0x2E0);
    if (Scr_FetchInt(arg0) == 4) {
        temp_r30 = Scr_PopInt((s32) arg0);
        temp_f31 = Scr_PopFloat((s32) arg0);
        temp_f30 = Scr_PopFloat((s32) arg0);
        sp14 = Scr_PopFloat((s32) arg0);
        sp18 = temp_f30;
        sp1C = temp_f31;
        sp2C[0] = sp14;
        sp2C[1] = sp18;
        sp2C[2] = sp1C;
        Scr_PushFloat(arg0, fn_800A8984(temp_r31, (s32) sp2C, temp_r30));
    } else {
        temp_f30_2 = Scr_PopFloat((s32) arg0);
        temp_f31_2 = Scr_PopFloat((s32) arg0);
        sp8 = Scr_PopFloat((s32) arg0);
        spC = temp_f31_2;
        sp10 = temp_f30_2;
        sp20[0] = sp8;
        sp20[1] = spC;
        sp20[2] = sp10;
        Scr_PushFloat(arg0, fn_800A891C(temp_r31, (s32) sp20));
    }
    return 0;
}

s32 scr_GetFloorRegionId(void *arg0) {
    s32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    u8 *temp_r31;

    temp_r31 = M2C_FIELD(arg0, u8 **, 0x2E0);
    temp_f30 = Scr_PopFloat();
    temp_f31 = Scr_PopFloat((s32) arg0);
    sp8 = Scr_PopFloat((s32) arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    Scr_PushFloat(arg0, (f32) GetFloorRegionId(temp_r31, (s32) sp14));
    return 0;
}

s32 scr_GetFloorAttr(void *arg0) {
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    Scr_PushInt(arg0, GetFloorAttr(temp_r31, Scr_PopInt()));
    return 0;
}

s32 scr_GetFloorNormalX(void *arg0) {
    f32 sp8;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    fn_800A89EC(&sp8, temp_r31, Scr_PopInt());
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_GetFloorNormalY(void *arg0) {
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    fn_800A89EC(&sp8, temp_r31, Scr_PopInt());
    Scr_PushFloat((void *)(arg0));
    return 0;
}

s32 scr_GetFloorNormalZ(void *arg0) {
    s32 sp10;
    M2C_UNK sp8;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    fn_800A89EC(&sp8, temp_r31, Scr_PopInt());
    Scr_PushFloat((void *)(arg0));
    return 0;
}

s32 scr_SetDoNurieFlag(s32 arg0) {
    lbl_8035050C = 1;
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_IsPaintDone(s32 arg0) {
    Scr_PushInt((u8 *) arg0, (s32) (u8) (lbl_8035050C == 0));
    return 0;
}

#pragma push
#pragma peephole off
s32 scr_GetPicturePrice(s32 arg0) {
    f64 temp_f1;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_4;
    f64 temp_f4;
    f64 var_f1;
    f64 var_f2;
    s16 var_r31;

    var_f1 = lbl_80351AF0;
    var_f2 = lbl_80351AD8;
    temp_f4 = (f64) lbl_803503F4;
    if (temp_f4 > var_f2) {
        temp_f1 = __frsqrte(temp_f4);
        temp_f1_2 = lbl_80351AE0 * temp_f1 * -((temp_f4 * (temp_f1 * temp_f1)) - lbl_80351AE8);
        temp_f1_3 = lbl_80351AE0 * temp_f1_2 * -((temp_f4 * (temp_f1_2 * temp_f1_2)) - lbl_80351AE8);
        temp_f1_4 = lbl_80351AE0 * temp_f1_3 * -((temp_f4 * (temp_f1_3 * temp_f1_3)) - lbl_80351AE8);
        var_f1 = lbl_80351AE0 * temp_f1_4;
        var_f2 = temp_f4 * (var_f1 * -((temp_f4 * (temp_f1_4 * temp_f1_4)) - lbl_80351AE8));
    } else if (var_f2 == temp_f4) {

    } else if ((f32) temp_f4 != var_f2) {
        var_f2 = (f64) lbl_80350388[0];
    } else {
        var_f2 = (f64) lbl_8035038C[0];
    }
    var_r31 = (HSD_Rand() % 10) + (s32) var_f2 + 0x1E;
    if (var_r31 < 0x32) {
        var_r31 = 0x32;
    } else if (var_r31 > 0x96) {
        var_r31 = 0x96;
    }
    Scr_PushInt(arg0, var_r31);
    return 0;
}
#pragma pop

s32 scr_CatGets(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString((u8 *) arg0);
    Scr_PushString((u8 *) arg0, GetTextOrDefault(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_FormatNumber(s32 arg0) {
    f32 temp_f31;
    s32 temp_r31;

    if (fn_8007F61C() != 0) {
        temp_r31 = Scr_PopInt(arg0);
        snprintf(lbl_802CE730, 0x100, Scr_PopString(arg0), temp_r31);
    } else if (fn_8007F65C(arg0) != 0) {
        temp_f31 = Scr_PopFloat(arg0);
        snprintf(lbl_802CE730, 0x100, Scr_PopString(arg0), M2C_BITWISE(s32, temp_f31));
    }
    Scr_PushString(arg0, lbl_802CE730);
    return 0;
}

s32 scr_Sprintf(s32 arg0, M2C_UNK arg_sp0) {
    s8 *temp_r23;
    s8 sp10;
    s32 sp8[2];
    int temp_cr0_gt;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r23;
    s8 *temp_r29;
    M2C_UNK sp11;
    u8 *var_r28;
    s8 *temp_r3_2;
    s8 *var_r27;
    s32 var_r26;
    u8 temp_r0;
    u32 temp_r0_2;
    u32 var_r3;
    s8 *var_r25;

    temp_r31 = Scr_FetchInt();
    temp_cr0_gt = temp_r31 > 0;
    lbl_802CE830[0] = 0;
    if (temp_cr0_gt != 0) {
        fn_8007F58C(arg0, temp_r31 - 1, sp8);
        var_r28 = ScrCell_ToString(arg0, sp8);
        var_r26 = 0;
        var_r27 = lbl_802CE830;
        temp_r29 = (signed char *)((u8 *)lbl_802CE830 + 0x3FF);
        while (1) {
            if (*var_r28 != 0) {
                temp_r0 = *var_r28;
                var_r28 += 1;
                if ((s8) temp_r0 != 0x25) {
                    *var_r27 = (s8) temp_r0;
                    var_r27 += 1;
                    continue;
                }
                if ((s32) *var_r28 == 0x25) {
                    *var_r27 = (s8) temp_r0;
                    var_r27 += 1;
                    var_r28 += 1;
                    continue;
                }
                temp_r3 = fn_80151938(var_r28, lbl_8022A138);
                if ((s8) *(u8 *)((u8 *)var_r28 + temp_r3) != 0) {
                    if (var_r26 >= (s32) (temp_r31 - 1)) {
                        var_r26 = 0;
                    }
                    strncpy(&sp10, var_r28 - 1, temp_r3 + 2);
                    temp_r23 = &(&sp10)[temp_r3];
                    var_r28 = temp_r3 + var_r28 + 1;
                    M2C_FIELD(temp_r23, s8 *, 2) = 0;
                    var_r25 = strchr(&sp10, 0x24);
                    if (var_r25 != NULL) {
                        var_r26 = fn_80152DAC(&sp11);
                        *var_r25 = 0x25;
                    } else {
                        var_r26 += 1;
                        var_r25 = &sp10;
                    }
                    fn_8007F58C(arg0, (temp_r31 - 1) - var_r26, sp8);
                    temp_r0_2 = M2C_FIELD(temp_r23, u8 *, 1);
                    if ((s8) temp_r0_2 == -1) {
                        var_r3 = 0xFFFFU;
                    } else {
                        var_r3 = *((u8 *)lbl_802B0998 + (u8) (s8) temp_r0_2);
                    }
                    switch (var_r3) {
                    case 0x63:
                    case 0x64:
                    case 0x69:
                    case 0x6F:
                    case 0x70:
                    case 0x75:
                    case 0x78:
                        snprintf(var_r27, temp_r29 - var_r27, var_r25, ScrCell_ToInt(sp8));
                        break;
                    case 0x65:
                    case 0x66:
                    case 0x67:
                        ScrCell_ToFloat(sp8);
                        snprintf((long *)(var_r27), temp_r29 - var_r27, (long)(var_r25));
                        temp_r3_2 = strchr(var_r27, 0x2E);
                        if (temp_r3_2 != NULL) {
                            /* draft: did not compile: *temp_r3_2 = (s8) *GetTextOrDefault(0x10000, &lbl_8034FC90); */
                        }
                        break;
                    case 0x73:
                        snprintf(var_r27, temp_r29 - var_r27, var_r25, ScrCell_ToString(arg0, sp8));
                        break;
                    }
                    var_r27 = strchr(var_r27, 0);
                    continue;
                }
            }
            break;
        }
        var_r23 = 0;
        *var_r27 = 0;
        while (var_r23 < temp_r31) {
            ScrStack_Pop(arg0, sp8);
            var_r23 += 1;
        }
    }
    Scr_PushString(arg0, lbl_802CE830);
    return 0;
}

s32 scr_Strlen(s32 arg0) {
    Scr_PopString();
    Scr_PushInt(arg0, strlen());
    return 0;
}

s32 scr_AsciiToSjis(s32 arg0) {
    M2C_UNK *var_r6;
    u8 *var_r3;
    s32 var_r5;

    var_r3 = (unsigned char *)(Scr_PopString());
    var_r6 = lbl_802CEC30;
    while ((s32) (var_r5 = *var_r3) != 0) {
        if ((s32) var_r5 >= 0x80) {
            var_r5 = 0x81AC;
        } else if (((s32) var_r5 >= 0x20) && ((s32) var_r5 < 0x7F)) {
            var_r5 = M2C_FIELD(((u8 *)lbl_801DA0D0 + (var_r5 * 4)), s32 *, -0x80);
        }
        if ((s32) var_r5 < 0x100) {
            M2C_FIELD(var_r6, u8 *, 0) = var_r5;
            var_r6 += 1;
        } else {
            M2C_FIELD(var_r6, u8 *, 0) = (u8) ((s32) var_r5 >> 8);
            M2C_FIELD(var_r6, u8 *, 1) = var_r5;
            var_r6 += 2;
        }
        var_r3 += 1;
    }
    M2C_FIELD(var_r6, u8 *, 0) = 0U;
    Scr_PushString(arg0, lbl_802CEC30);
    return 0;
}

s32 fn_80097E1C(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0) {
    s32 temp_r30;
    s32 var_r29;
    u32 var_r4;
    void *temp_r31;

    var_r29 = 0;
    temp_r30 = Scr_PopInt(temp_r30);
    while (var_r29 < temp_r30) {
        temp_r31 = fn_8008082C(arg0, var_r29 + 0x1699);
        if (strlen(arg0) == 1) {
            var_r4 = M2C_FIELD(temp_r31, u8 *, 0);
        } else {
            var_r4 = (M2C_FIELD(temp_r31, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(temp_r31, u8 *, 0) << 8) & 0xFF00);
        }
        Scr_SetGlobalInt(arg1 + var_r29, (s32) var_r4);
        var_r29 += 1;
    }
    Scr_SetGlobalInt(arg2, temp_r30);
    Scr_PushInt(arg0, 0);
    return 0;
}

M2C_UNK *fn_80097EC8(s32 arg0, s32 arg1) {
    M2C_UNK *var_r31;
    s32 var_r30;
    s32 temp_r3;

    var_r31 = lbl_802CF030;
    var_r30 = 0;
    while (var_r30 < arg1) {
        temp_r3 = Scr_GetGlobalInt(arg0 + var_r30);
        if (temp_r3 < 0x100) {
            M2C_FIELD(var_r31, s8 *, 0) = temp_r3;
            var_r31 += 1;
        } else {
            M2C_FIELD(var_r31, s8 *, 0) = (s8) (temp_r3 >> 8);
            M2C_FIELD(var_r31, s8 *, 1) = temp_r3;
            var_r31 += 2;
        }
        var_r30 += 1;
    }
    M2C_FIELD(var_r31, s8 *, 0) = 0;
    return lbl_802CF030;
}

void *GetPlayerName(void) {
    s32 temp_r3;

    temp_r3 = Scr_GetGlobalInt(0x128);
    if (temp_r3 == 0) {
        return (void *)(GetTextOrDefault(0x1830, (u32) &lbl_8034FC94));
    }
    strcpy((s32) lbl_802CF05C, fn_80097EC8(0x129, temp_r3));
    return lbl_802CF05C;
}

void *GetPiktyName(void) {
    s32 temp_r3;

    temp_r3 = Scr_GetGlobalInt(0x14E);
    if (temp_r3 == 0) {
        return (void *)(GetTextOrDefault(0x1831, (u32) lbl_8022A1A4));
    }
    strcpy((s32) lbl_802CF088, fn_80097EC8(0x14F, temp_r3));
    return lbl_802CF088;
}

void *GetPaintName(void) {
    s32 temp_r3;

    temp_r3 = Scr_GetGlobalInt(0xC75);
    if (temp_r3 == 0) {
        return (void *)(GetTextOrDefault(0x1832, (u32) &lbl_8034FC9C));
    }
    strcpy((s32) lbl_802CF0B4, fn_80097EC8(0xC76, temp_r3));
    return lbl_802CF0B4;
}

void *GetOldPaintName(void) {
    s32 temp_r3;

    temp_r3 = Scr_GetGlobalInt(0xC8A);
    if (temp_r3 == 0) {
        return (void *)(GetTextOrDefault(0x1832, (u32) &lbl_8034FC9C));
    }
    strcpy((s32) lbl_802CF0E0, fn_80097EC8(0xC8B, temp_r3));
    return lbl_802CF0E0;
}

void scr_SetPlayerName(void) {
    fn_80097E1C((long)(0x129), (long)(0x128), (long)(0), (long)(0));
}

s32 scr_GetPlayerName(s32 arg0) {
    Scr_PushString(arg0, GetPlayerName());
    return 0;
}

void scr_SetPiktyName(void) {
    fn_80097E1C((long)(0x14F), (long)(0x14E), (long)(0), (long)(0));
}

s32 scr_GetPiktyName(s32 arg0) {
    Scr_PushString(arg0, GetPiktyName());
    return 0;
}

void scr_SetPaintName(s32 arg0) {
    s32 temp_r31;
    s32 var_r30;

    temp_r31 = Scr_GetGlobalInt(0xC75);
    var_r30 = 0;
    while (var_r30 < temp_r31) {
        fn_8008088C(var_r30 + 0xC8B, var_r30 + 0xC76);
        var_r30 += 1;
    }
    Scr_SetGlobalInt(0xC8A, temp_r31);
    fn_80097E1C((long)(arg0), (long)(0xC76), (long)(0xC75), (long)(0));
}
