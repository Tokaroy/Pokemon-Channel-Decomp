/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 Scr_FetchInt();
void Scr_PushInt();
s32 Scr_PopInt();
M2C_UNK method_forceZoomScreen(s32, s32);
M2C_UNK fn_800A4CEC(s32, s32, s32, s32);
M2C_UNK fn_800A7338(s32, M2C_UNK);
M2C_UNK fn_800A4D50(s32, s32);
M2C_UNK SetViewport(s32, s32, s32);
M2C_UNK fn_8003475C();
s32 fn_80016CB8(u32);
s32 fn_80016CEC(u32);
void *fn_8007AEC4(M2C_UNK, M2C_UNK);
void *fn_8007AF20(void *);
M2C_UNK fn_8007B1B0();
M2C_UNK fn_8007B1C0();
u32 fn_800A71F8(u32, M2C_UNK);
s32 HSD_Randi(s32);
void *FindObjectByID();
void AddApplyRule();
void RemoveApplyRule();
u16 SD_Init(M2C_UNK, M2C_UNK, s32);
u16 SDTerm(u16);
s32 FS_Mount(void *, u16);
extern M2C_UNK lbl_803506F8;
u16 SD_Umount(s32);
u16 SD_Format(M2C_UNK, u16, u16);
s32 Scr_PopString();
s32 FS_Open(s32, void *, s32, u16);
extern M2C_UNK lbl_80350700;
u16 SD_Close(s32);
s32 SD_Mkdir(s32, s32);
s32 fn_800BB400(s32, void *, s32);
extern M2C_UNK lbl_80350708;
u16 FS_Closedir(s32);
u16 fn_800BCB74();
s32 memcmp();
M2C_UNK sprintf(void *, ...);
s32 strlen();
extern M2C_UNK lbl_8022A118[];
extern s8 lbl_802CE710[];
extern M2C_UNK lbl_8034FC68;
extern s8 lbl_80350710;
M2C_UNK string_dtor(M2C_UNK *, M2C_UNK);
M2C_UNK string_ctor_cstr(M2C_UNK *, s32, M2C_UNK *);
M2C_UNK fn_8001D708();
M2C_UNK Scr_PushString(s32, s32);
s32 fn_80082598(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK lbl_8034FC70;
extern M2C_UNK lbl_8022A124[];
extern s8 lbl_802CE71C[];
M2C_UNK OSReport(M2C_UNK *, ...);
u16 fn_800B6A7C(s32, M2C_UNK *);
extern M2C_UNK lbl_8034FC74;
extern M2C_UNK lbl_8034FC7C;
extern M2C_UNK lbl_8034FC84;
extern s32 lbl_80350714;
u16 FS_Write(s32, s32, s32, M2C_UNK, M2C_UNK *);
extern s32 lbl_80350514;
extern s32 lbl_80350518;
M2C_UNK FreePictureSD(s32);

s32 scr_method_forceZoomScreen(s32 arg0);
s32 scr_method_isZoomed(s32 arg0);
s32 scr_method_getProgramObject(s32 arg0);
s32 scr_SetTvPanVolume(void *arg0, M2C_UNK arg_sp0);
s32 scr_SetTvVolume(void *arg0);
s32 scr_GetTvVolume(void *arg0);
s32 scr_method_setRenderMode(s32 arg0);
s32 scr_SetViewport(s32 arg0);
s32 scr_ResetViewport(s32 arg0);
s32 scr_method_getMdlIdOfPokemonInCamera(s32 arg0, M2C_UNK arg_sp0);
void *fn_800962A4();
s32 scr_AddApplyRule(void *arg0);
s32 scr_RemoveApplyRule(void *arg0);
s32 scr_SD_Init(s32 arg0);
s32 scr_SD_Term(s32 arg0);
s32 scr_SD_Mount(s32 arg0);
s32 scr_SD_Umount(s32 arg0);
s32 scr_SD_Format(s32 arg0);
s32 scr_SD_Open(s32 arg0);
s32 scr_SD_Close(s32 arg0);
s32 scr_SD_Mkdir(s32 arg0);
s32 scr_SD_Opendir(s32 arg0);
s32 scr_SD_Closedir(s32 arg0);
s32 scr_SearchPictureDirnameSD(s32 arg0, M2C_UNK arg_sp0);
s32 scr_GetPictureDirnameSD(s32 arg0);
s32 scr_IsNewPictureDirSD(void);
s32 scr_SearchPictureFilenameSD(s32 arg0);
s32 scr_GetPictureFilenameSD(s32 arg0);
s32 scr_ErasePicturesSD(s32 arg0, M2C_UNK arg_sp0);
s32 scr_GetEraseResultSD(s32 arg0);
s32 scr_WritePictureSD(s32 arg0);
s32 scr_FreePictureSD(s32 arg0);

s32 scr_method_forceZoomScreen(s32 arg0) {
    s32 temp_r31;
    s32 var_r30;

    var_r30 = 0;
    if (Scr_FetchInt() == 3) {
        var_r30 = Scr_PopInt(arg0);
    }
    temp_r31 = Scr_PopInt(arg0);
    fn_800962A4((void *)(arg0));
    method_forceZoomScreen(temp_r31 != 0, var_r30);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_isZoomed(s32 arg0) {
    Scr_PushInt(arg0, (u8) (M2C_FIELD(fn_800962A4(), s32 *, 0x23C) == 3));
    return 0;
}

s32 scr_method_getProgramObject(s32 arg0) {
    s32 var_r4;
    u8 *temp_r3;
    u8 *temp_r3_2;

    temp_r3 = M2C_FIELD(fn_800962A4(), u8 **, 0x1D4);
    var_r4 = 0;
    if (temp_r3 != NULL) {
        temp_r3_2 = M2C_FIELD(temp_r3, u8 **, 4);
        if (temp_r3_2 != NULL) {
            var_r4 = *M2C_FIELD(temp_r3_2, s32 **, 0x2E4);
        }
    }
    Scr_PushInt(arg0, var_r4);
    return 0;
}

s32 scr_SetTvPanVolume(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r29;
    s32 temp_r28;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    temp_r29 = Scr_PopInt(arg0);
    temp_r28 = Scr_PopInt(arg0);
    fn_800A7338(M2C_FIELD(arg0, s32 *, 0x2E0), 0);
    fn_800A4CEC(temp_r28, temp_r29, temp_r30, temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetTvVolume(void *arg0) {
    long temp_r31;
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    temp_r31 = fn_800A7338(temp_r31, 0);
    fn_800A4D50(temp_r31, Scr_PopInt(arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_GetTvVolume(void *arg0) {
    Scr_PushInt(arg0, M2C_FIELD(fn_800A7338(M2C_FIELD(arg0, s32 *, 0x2E0), 0), s32 *, 0x24C));
    return 0;
}

s32 scr_method_setRenderMode(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    M2C_FIELD(fn_800962A4(arg0), s32 *, 0x264) = temp_r31;
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetViewport(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r29;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    temp_r29 = Scr_PopInt(arg0);
    Scr_PopInt(arg0);
    SetViewport(temp_r30, temp_r29, temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ResetViewport(s32 arg0) {
    fn_8003475C();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getMdlIdOfPokemonInCamera(s32 arg0, M2C_UNK arg_sp0) {
    u32 var_r29;
    s32 var_r24;
    u32 var_r30;
    s32 var_r28;
    s32 temp_r27;
    s32 var_r26;
    u8 *temp_r3;
    u8 *var_r25;
    s32 temp_r30;

    var_r28 = 0;
    temp_r3 = M2C_FIELD(fn_800962A4(), u8 **, 0x1D4);
    if (temp_r3 != NULL) {
        var_r29 = M2C_FIELD(temp_r3, u32 *, 0x278);
    } else {
        var_r29 = 0U;
    }
    if (var_r29 != 0U) {
        var_r30 = fn_800A71F8(var_r29, 1);
    } else {
        var_r30 = 0U;
    }
    if ((var_r29 != 0U) && (var_r30 != 0U)) {
        temp_r30 = fn_80016CB8(var_r30);
        temp_r27 = fn_80016CEC(var_r30);
        var_r26 = 0;
        fn_8007B1B0();
        var_r25 = fn_8007AEC4(0x40000, 0);
        while ((var_r25 != NULL) && ((u32) ((u32) M2C_FIELD(var_r25, u32 *, 4) >> 0x10U) == 4)) {
            if ((u32) M2C_FIELD(var_r25, u32 *, 0x24) == var_r29) {
                var_r24 = M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x20), s32 (**)(u8 *), 0xC)(var_r25);
                switch (var_r24) {                  /* irregular */
                case 0x341:
                    var_r24 = 0x36;
                    break;
                case 0x342:
                    var_r24 = 0x34;
                    break;
                case 0x343:
                    var_r24 = 0xB2;
                    break;
                case 0x344:
                    var_r24 = 0xBE;
                    break;
                case 0x345:
                    var_r24 = 0x51;
                    break;
                case 0xEDB:
                    var_r24 = 7;
                    break;
                case 0x106E:
                    var_r24 = 0xEE;
                    break;
                case 0x106F:
                    var_r24 = 0xEE;
                    break;
                case 0x10D3:
                    var_r24 = 0xEE;
                    break;
                default:
                    var_r24 = 0;
                    break;
                }
                if ((var_r24 != 0) && (M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x20), u8 (**)(u8 *, s32, s32, M2C_UNK), 0x1C)(var_r25, temp_r30, temp_r27, 1) != 0)) {
                    var_r26 += 1;
                    if (HSD_Randi(var_r26) == 0) {
                        var_r28 = var_r24;
                    }
                }
            }
            var_r25 = fn_8007AF20(var_r25);
        }
        fn_8007B1C0();
    }
    Scr_PushInt(arg0, var_r28);
    return 0;
}

void *fn_800962A4(void *arg0) {
    s32 temp_r4;
    void *var_r3;

    Scr_PopInt();
    var_r3 = FindObjectByID();
    if (var_r3 == NULL) {
        return NULL;
    }
    temp_r4 = M2C_FIELD(var_r3, s32 *, 8);
    if (!(temp_r4 & 0x20000)) {
        return NULL;
    }
    if ((temp_r4 & 2) && !(temp_r4 & 0x2000) && ((u32) M2C_FIELD(arg0, u32 *, 0x2E0) != (u32) M2C_FIELD(var_r3, u32 *, 0x24))) {
        var_r3 = NULL;
    }
    return var_r3;
}

s32 scr_AddApplyRule(void *arg0) {
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r29;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt((s32) arg0);
    temp_r29 = Scr_PopInt((s32) arg0);
    AddApplyRule(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), u8 **, 0x14), temp_r29, Scr_PopInt((s32) arg0), temp_r30, temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_RemoveApplyRule(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    RemoveApplyRule(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), u8 **, 0x14), temp_r31, Scr_PopInt((s32) arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SD_Init(s32 arg0) {
    u16 tmp1 = SD_Init(0, 0, Scr_PopInt());

    Scr_PushInt(arg0, tmp1);
    return 0;
}

s32 scr_SD_Term(s32 arg0) {
    u16 tmp1 = SDTerm(Scr_PopInt());

    Scr_PushInt(arg0, tmp1);
    return 0;
}

s32 scr_SD_Mount(s32 arg0) {
    s32 temp_r3;

    temp_r3 = Scr_PopInt();
    Scr_PushInt(arg0, FS_Mount(((u8 *)&lbl_803506F8) + (temp_r3 * 4), temp_r3));
    return 0;
}

s32 scr_SD_Umount(s32 arg0) {
    s32 temp_r31;
    u16 temp_r4;

    temp_r31 = Scr_PopInt() * 4;
    temp_r4 = SD_Umount(*(&lbl_803506F8 + temp_r31));
    *(&lbl_803506F8 + temp_r31) = 0;
    Scr_PushInt(arg0, temp_r4);
    return 0;
}

s32 scr_SD_Format(s32 arg0) {
    u32 temp_r31;

    temp_r31 = Scr_PopInt();
    Scr_PushInt(arg0, SD_Format(0, (u16) ((temp_r31 != 0) + 1), Scr_PopInt(arg0)));
    return 0;
}

s32 scr_SD_Open(s32 arg0) {
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopString(arg0);
    temp_r0 = Scr_PopInt(arg0) * 4;
    Scr_PushInt(arg0, FS_Open(*(&lbl_803506F8 + temp_r0), &lbl_80350700 + temp_r0, temp_r30, temp_r31));
    return 0;
}

s32 scr_SD_Close(s32 arg0) {
    s32 temp_r31;
    u16 temp_r4;

    temp_r31 = Scr_PopInt() * 4;
    temp_r4 = SD_Close(*(&lbl_80350700 + temp_r31));
    *(&lbl_80350700 + temp_r31) = 0;
    Scr_PushInt(arg0, temp_r4);
    return 0;
}

s32 scr_SD_Mkdir(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString();
    Scr_PushInt(arg0, SD_Mkdir(*((u8 *)&lbl_803506F8 + (Scr_PopInt(arg0) * 4)), temp_r31));
    return 0;
}

s32 scr_SD_Opendir(s32 arg0) {
    s32 temp_r0;
    s32 temp_r31;

    temp_r31 = Scr_PopString(arg0);
    temp_r0 = Scr_PopInt(arg0) * 4;
    Scr_PushInt(arg0, fn_800BB400(*(&lbl_803506F8 + temp_r0), &lbl_80350708 + temp_r0, temp_r31));
    return 0;
}

s32 scr_SD_Closedir(s32 arg0) {
    u16 tmp1 = FS_Closedir(*(&lbl_80350708 + (Scr_PopInt() * 4)));

    Scr_PushInt(arg0, tmp1);
    return 0;
}

s32 scr_SearchPictureDirnameSD(s32 arg0, M2C_UNK arg_sp0) {
    s32 sp4C;
    s32 var_r26;
    M2C_UNK sp8;
    s32 temp_r23;
    s32 temp_r3_2;
    s8 temp_r3_4;
    s8 temp_r5;
    u16 temp_r6;
    s32 var_r25;
    u8 *var_r29;
    u8 *var_r23;
    s32 var_r5;
    u16 temp_r3;
    u8 var_r8;
    u32 temp_r0;
    u32 temp_r3_5;
    u32 temp_r4;
    s32 var_ctr;
    s32 var_r27;
    u8 temp_r3_3;
    s32 sp5C;
    u8 *var_r3;

    temp_r23 = Scr_PopInt();
    var_r27 = 0;
    memset((s32 (*)[]) &((s32 *)sp5C)[0], 0, 0x80);
    temp_r3 = fn_800BCB74(*((u8 *)&lbl_80350708 + (temp_r23 * 4)), &sp8);
    var_r8 = temp_r3;
    while (temp_r3 == 0) {
        temp_r3_2 = strlen(&sp8);
        var_r26 = temp_r3_2 - 1;
        var_r25 = 0;
        var_r3 = (u8 *)&sp8 + var_r26;
        while ((var_r26 > 0) && ((s32) M2C_FIELD(var_r3, u8 *, -1) != 0x5C)) {
            var_r3 -= 1;
            var_r26 -= 1;
        }
        if (temp_r3_2 >= (s32) (var_r26 + 3)) {
            var_r29 = (u8 *)&sp8;
            var_r29 += var_r26;
            var_r23 = (u8 *)&sp8 + var_r26;
            while (1) {
                temp_r3_3 = *var_r23;
                var_r29 += 1;
                var_r26 += 1;
                var_r23 += 1;
                temp_r3_4 = temp_r3_3 - 0x30;
                if ((temp_r3_4 >= 0) && (temp_r3_4 <= 9)) {
                    var_r25 = temp_r3_4 + (var_r25 * 0xA);
                    if (var_r25 != 0) {
                        if (var_r25 >= 0x64) {
                            if (((s32) (var_r26 + 5) == temp_r3_2) && (memcmp(var_r29, &lbl_8034FC68, 5) == 0) && (sp4C & 0x10)) {
                                if (var_r27 < var_r25) {
                                    var_r27 = var_r25;
                                }
                            } else {
                                temp_r5 = var_r25 / 32;
                                temp_r0 = (var_r25 << 0x1B);
                                temp_r3_5 = (u32) var_r25 >> 0x1FU;
                                temp_r0 -= temp_r3_5;
                                (&((s32 *)sp5C)[0])[temp_r5] |= 1 << (((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r3_5);
                            }
                        }
                        continue;
                    }
                }
                break;
            }
        }
        temp_r3 = fn_800BCB74(*((u8 *)&lbl_80350708 + (temp_r23 * 4)), &sp8);
        var_r8 = temp_r3;
    }
    lbl_802CE710[0] = 0;
    lbl_80350710 = 0;
    if (temp_r3 == 0xA030U) {
        if (var_r27 != 0) {
            sprintf(lbl_802CE710, lbl_8022A118, var_r27);
            var_r8 = 0;
        } else {
            var_ctr = 0x384;
            var_r5 = 0x64;
            while (1) {
                temp_r6 = (u32) var_r5 >> 0x1FU;
                if (!((1 << ((((temp_r4 = (var_r5 << 0x1B) - temp_r6) << 5) | (temp_r4 >> 0x1BU)) + temp_r6)) & (&((s32 *)sp5C)[0])[var_r5 / 32])) {
                    sprintf(lbl_802CE710, lbl_8022A118);
                    var_r8 = 0;
                    lbl_80350710 = 1;
                } else {
                    var_r5 += 1;
                    var_ctr -= 1;
                    if (var_ctr != 0) {
                        continue;
                    }
                }
                break;
            }
        }
    }
    Scr_PushInt(arg0, var_r8);
    return 0;
}

s32 scr_GetPictureDirnameSD(s32 arg0) {
    M2C_UNK spC;
    M2C_UNK sp8;

    string_ctor_cstr(&spC, Scr_PopString(), &sp8);
    fn_8001D708(&spC, &lbl_8034FC70, strlen(&lbl_8034FC70));
    fn_8001D708(&spC, lbl_802CE710, strlen(lbl_802CE710));
    Scr_PushString(arg0, fn_80082598(arg0, &spC, 0));
    string_dtor(&spC, -1);
    return 0;
}

s32 scr_IsNewPictureDirSD(void) {
    Scr_PushInt((u8)lbl_80350710);
    return 0;
}

s32 scr_SearchPictureFilenameSD(s32 arg0) {
    s32 sp5C;
    M2C_UNK sp8;
    s32 temp_r30;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s8 temp_r5;
    s32 var_ctr;
    s32 var_r5;
    u32 temp_r3_4;
    u16 temp_r3;
    u8 var_r8;
    u32 temp_r0;
    u8 *var_r8_2;
    u32 temp_r4_2;
    u16 temp_r6;
    u8 *temp_r4;
    s32 var_r9;
    s32 var_r10;

    temp_r30 = Scr_PopInt();
    memset((s32 (*)[]) &((s32 *)sp5C)[0], 0, 0x4E4);
    temp_r3 = fn_800BCB74(*((u8 *)&lbl_80350708 + (temp_r30 * 4)), &sp8);
    var_r8 = temp_r3;
    while (temp_r3 == 0) {
        temp_r3_2 = strlen(&sp8);
        var_r9 = 0;
        var_r10 = 0;
        if (temp_r3_2 >= 0xD) {
            temp_r4 = (u8 *)&sp8 + temp_r3_2;
            if (((s32) M2C_FIELD(temp_r4, u8 *, -0xD) == 0x5C) && ((s32) M2C_FIELD(temp_r4, u8 *, -4) == 0x2E)) {
                var_r8_2 = (u8 *)sp8;
                var_r8_2 += temp_r3_2;
                while (1) {
                    temp_r3_3 = M2C_FIELD(var_r8_2, u8 *, -8) - 0x30;
                    if ((temp_r3_3 >= 0) && (temp_r3_3 <= 9)) {
                        var_r9 += 1;
                        var_r8_2 += 1;
                        var_r10 = temp_r3_3 + (var_r10 * 0xA);
                        if (var_r9 == 4) {
                            temp_r5 = var_r10 / 32;
                            temp_r0 = (var_r10 << 0x1B);
                            temp_r3_4 = (u32) var_r10 >> 0x1FU;
                            temp_r0 -= temp_r3_4;
                            (&((s32 *)sp5C)[0])[temp_r5] |= 1 << (((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r3_4);
                        }
                        continue;
                    }
                    break;
                }
            }
        }
        temp_r3 = fn_800BCB74(*((u8 *)&lbl_80350708 + (temp_r30 * 4)), &sp8);
        var_r8 = (s32) temp_r3;
    }
    lbl_802CE71C[0] = 0;
    if (temp_r3 == 0xA030U) {
        var_ctr = 0x270F;
        var_r5 = 1;
        while (1) {
            temp_r6 = var_r5 >> 0x1FU;
            temp_r4_2 = (var_r5 << 0x1B);
            temp_r4_2 -= temp_r6;
            if (!((1 << (((temp_r4_2 << 5) | (temp_r4_2 >> 0x1BU)) + temp_r6)) & (&((s32 *)sp5C)[0])[var_r5 / 32])) {
                sprintf(lbl_802CE71C, lbl_8022A124);
                var_r8 = 0;
            } else {
                var_r5 += 1;
                var_ctr -= 1;
                if (var_ctr != 0) {
                    continue;
                }
            }
            break;
        }
    }
    Scr_PushInt(arg0, var_r8);
    return 0;
}

s32 scr_GetPictureFilenameSD(s32 arg0) {
    M2C_UNK spC;
    M2C_UNK sp8;

    string_ctor_cstr(&spC, Scr_PopString(), &sp8);
    fn_8001D708(&spC, &lbl_8034FC70, strlen(&lbl_8034FC70));
    fn_8001D708(&spC, lbl_802CE71C, strlen(lbl_802CE71C));
    Scr_PushString(arg0, fn_80082598(arg0, &spC, 0));
    string_dtor(&spC, -1);
    return 0;
}

s32 scr_ErasePicturesSD(s32 arg0, M2C_UNK arg_sp0) {
    s32 temp_r28;
    M2C_UNK sp8;
    s32 *temp_r31;
    s32 temp_r0;
    s32 sp4C;
    s32 temp_r29;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r23;
    s32 var_r24;
    u16 temp_r3;
    u16 temp_r3_2;
    u16 temp_r3_5;
    u16 var_r4;
    u8 *temp_r25;

    temp_r28 = Scr_PopString();
    temp_r29 = Scr_PopInt(arg0) * 4;
    lbl_80350714 = 0;
    temp_r31 = (long *)((u8 *)&lbl_80350708 + temp_r29);
    while (1) {
        temp_r3 = fn_800BB400(*((u8 *)&lbl_803506F8 + temp_r29), temp_r31, temp_r28);
        var_r4 = temp_r3;
        if (temp_r3 == 0) {
            while (1) {
                temp_r3_2 = fn_800BCB74(*temp_r31);
                switch (temp_r3_2) {
                case 0:
                        OSReport(&lbl_8034FC74, &sp8);
                        temp_r3_3 = strlen(&sp8);
                        var_r24 = 0;
                        var_r23 = 1;
                        if ((temp_r3_3 >= 0xD) && (temp_r25 = (u8 *)&sp8 + temp_r3_3, ((memcmp(temp_r25 - 0xD, &lbl_8034FC7C, 5) == 0) != 0)) && (memcmp(temp_r25 - 4, &lbl_8034FC84, 4) == 0) && !(sp4C & 0x10)) {
                            while (1) {
                                temp_r0 = var_r24 - 8;
                                var_r24 += 1;
                                temp_r3_4 = *(temp_r25 + temp_r0) - 0x30;
                                if ((temp_r3_4 >= 0) && (temp_r3_4 <= 9)) {
                                    var_r23 = temp_r3_4 + (var_r23 * 0xA);
                                    if (var_r23 < 0x2710) {
                                        continue;
                                    }
                                }
                                break;
                            }
                            if (var_r23 >= 0x2711) {
                                if (sp4C & 1) {
                                    lbl_80350714 |= 2;
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    break;
                }
                break;
            }
            FS_Closedir(*temp_r31);
            if (temp_r3_2 == 0) {
                temp_r3_5 = fn_800B6A7C(*((u8 *)&lbl_803506F8 + temp_r29), &sp8);
                var_r4 = temp_r3_5;
                if (temp_r3_5 == 0) {
                    lbl_80350714 |= 1;
                    continue;
                }
            } else if (temp_r3_2 == 0xA030U) {
                var_r4 = 0;
            } else {
                continue;
            }
        }
        break;
    }
    Scr_PushInt(arg0, var_r4);
    return 0;
}

s32 scr_GetEraseResultSD(s32 arg0) {
    Scr_PushInt((u8 *) arg0, lbl_80350714);
    return 0;
}

s32 scr_WritePictureSD(s32 arg0) {
    M2C_UNK sp8;

    u16 tmp1 = FS_Write(*(&lbl_80350700 + (Scr_PopInt() * 4)), lbl_80350514, lbl_80350518, 0, &sp8);

    Scr_PushInt(arg0, tmp1);
    return 0;
}

s32 scr_FreePictureSD(s32 arg0) {
    FreePictureSD(lbl_80350514);
    lbl_80350514 = 0;
    Scr_PushInt(arg0, 0);
    return 0;
}
