/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void *string_dtor();
M2C_UNK string_ctor(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_80031578(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
s32 Scr_FetchInt();
M2C_UNK Scr_PushString();
s32 Scr_PopString();
s32 fn_80082598(s32, M2C_UNK *, M2C_UNK);
M2C_UNK string_ctor_cstr(M2C_UNK *, M2C_UNK *);
M2C_UNK string_assign();
s32 Scr_PopInt();
M2C_UNK fn_800829D4(M2C_UNK, s32);
M2C_UNK strcpy(void *, s8 *);
extern s8 lbl_802CD2CC;
extern s32 lbl_803506B0;
extern u8 lbl_803506B4;
void Scr_PushInt();
u8 method_removeLL(s32, s32);
void __dl__FPv();
M2C_UNK fn_8002E674(s32);
void *fn_8002FCC0();
void fn_8002FD20();
M2C_UNK fn_80081364();
extern s32 lbl_803504F0;
extern void *lbl_803506A0;
s32 __nwa__FUl();
M2C_UNK fn_8007EE48();
u8 fn_800847D4();
M2C_UNK ResetSystem();
M2C_UNK fn_80012D5C(void **, s32, M2C_UNK);
M2C_UNK abort();
M2C_UNK fprintf(void *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK __files;
extern M2C_UNK lbl_80229FDC;
u32 __nw__FUl();
M2C_UNK fn_8002FB00();
extern M2C_UNK lbl_80229FA8;
extern M2C_UNK lbl_80229FC0;
void fn_8002FFB0();
M2C_UNK fn_8002FA14(s32, s32, u8 *);
M2C_UNK fn_8002FEA4(f32);
extern M2C_UNK lbl_8022A004;
M2C_UNK PlayMusic();
M2C_UNK fn_80015448();
M2C_UNK fn_800154A8(M2C_UNK, M2C_UNK);
s32 GetMusicVolume();
s32 PlaySound(s32, s32, s32, s32);
void StopSound();
s32 CheckSound();
u8 PitchBendSound();
M2C_UNK SetSoundVolume(s32, s32, s32, s32);
void SetSoundPanpot();
M2C_UNK SetStageVolume(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 EnableSfxGroup();
void DisableSfxGroup();

s32 scr_Concat(s32 arg0);
void fn_800866BC(s32 arg0, s32 arg2);
s32 scr_ConcatSS(s32 arg0);
s32 scr_ConcatLL(s32 arg0);
s32 scr_method_removeLL(s32 arg0);
s32 scr_ClearPortableArea(s32 arg0);
s32 scr_Call(s32 arg0);
s32 scr_EnterInitPart(void *arg0);
s32 scr_LeaveInitPart(void *arg0);
s32 scr_RequestScript(s32 arg0);
s32 scr_ResetSystem(s32 arg0);
void **fn_80086B80(void **arg0, u32 **arg1, u32 arg2, u32 arg3, M2C_UNK arg_sp0);
void fn_80086C58(void *arg0, u32 arg1, s32 arg2, M2C_UNK arg_sp0);
void fn_80086D38(void *arg0, u32 arg1);
void *fn_80086E2C();
void *fn_80086EE4();
void fn_800870A4(u32 *arg0, u32 *arg1, u32 arg2, u32 *arg3, M2C_UNK arg_sp0);
void *fn_80087534(u32 arg0, void *arg1, void *arg2, M2C_UNK arg_sp0);
s32 scr_PlayMusic(s32 arg0);
s32 scr_StopMusic(s32 arg0);
s32 scr_SetMusicVolume(s32 arg0);
s32 scr_GetMusicVolume(s32 arg0);
s32 scr_PlaySound(void *arg0);
s32 scr_StopSound(void *arg0);
s32 scr_CheckSound(s32 arg0);
s32 scr_PitchBendSound(void *arg0);
s32 scr_SetSoundVolume(void *arg0);
s32 scr_SetSoundPanpot(void *arg0);
s32 scr_SetStageVolume(void *arg0);
s32 scr_GetStageVolume(void *arg0);
s32 scr_EnableSfxGroup(void *arg0);
s32 scr_DisableSfxGroup(void *arg0);

s32 scr_Concat(s32 arg0) {
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_r31;
    u8 var_r30;

    temp_r31 = Scr_FetchInt();
    string_ctor(&sp10, &sp8);
    var_r30 = 0;
loop_2:
    if (var_r30 < temp_r31) {
        /* draft: did not compile: fn_800866BC(&spC, Scr_PopString(arg0), &sp10); */
        fn_80031578(&sp10, &spC, 0, -1);
        string_dtor(&spC, -1);
        var_r30 += 1;
        goto loop_2;
    }
    Scr_PushString(arg0, fn_80082598(arg0, &sp10, 0));
    string_dtor(&sp10, -1);
    return 0;
}

void fn_800866BC(s32 arg0, s32 arg2) {
    M2C_UNK spC;
    M2C_UNK sp8;

    string_ctor_cstr(&spC, &sp8);
    /* draft: did not compile: string_assign(arg0, fn_80086B80(&spC, arg2, 0, -1)); */
    string_dtor(&spC, -1);
}

s32 scr_ConcatSS(s32 arg0) {
    s32 temp_r3;
    u8 var_r30;
    void *temp_r31;

    temp_r3 = Scr_FetchInt();
    lbl_802CD2CC = 0;
    var_r30 = 1;
loop_2:
    if (var_r30 < temp_r3) {
        fn_800829D4(0, Scr_PopString(arg0));
        var_r30 += 1;
        goto loop_2;
    }
    temp_r31 = &lbl_802CD2CC + (Scr_PopInt(arg0) * 0x201);
    strcpy(temp_r31, &lbl_802CD2CC);
    Scr_PushString(arg0, temp_r31);
    return 0;
}

s32 scr_ConcatLL(s32 arg0) {
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    u32 temp_r31;
    u8 var_r30;

    if ((s8) lbl_803506B4 == 0) {
        lbl_803506B0 = 0;
        lbl_803506B4 = 1;
    }
    temp_r31 = Scr_FetchInt(arg0);
    string_ctor(&sp10, &sp8);
    var_r30 = 0;
loop_4:
    if (var_r30 < temp_r31) {
        /* draft: did not compile: fn_800866BC(&spC, Scr_PopString(arg0), &sp10); */
        fn_80031578(&sp10, &spC, 0, -1);
        string_dtor(&spC, -1);
        var_r30 += 1;
        goto loop_4;
    }
    Scr_PushString(arg0, fn_80082598(arg0, &sp10, 1));
    string_dtor(&sp10, -1);
    return 0;
}

s32 scr_method_removeLL(s32 arg0) {
    Scr_PushInt(arg0, method_removeLL(arg0, Scr_PopString()));
    return 0;
}

s32 scr_ClearPortableArea(s32 arg0) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r31;
    u8 temp_r0;
    void *temp_r30;
    void *temp_r31_2;
    void *temp_r31_3;

    temp_r31 = Scr_PopInt(arg0);
    fn_80081364();
    if ((temp_r31 == 1) || (temp_r31 == 2)) {
        temp_r30 = lbl_803506A0;
        if (temp_r30 != NULL) {
            temp_r0 = M2C_FIELD(temp_r30, u8 *, 4);
            switch ((s32) temp_r0) {                /* irregular */
            case 3:
                string_dtor(M2C_FIELD(temp_r30, void **, 0), 1);
                break;
            case 4:
                temp_r31_2 = M2C_FIELD(temp_r30, void **, 0);
                temp_cr0_eq = temp_r31_2 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq == 0) {
                        fn_8002FCC0(temp_r31_2, 0);
                    }
                    __dl__FPv(temp_r31_2);
                }
                break;
            case 5:
                temp_r31_3 = M2C_FIELD(temp_r30, void **, 0);
                temp_cr0_eq_2 = temp_r31_3 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r31_3, u32 *, 4) != 0U)) {
                        fn_8002FD20(temp_r31_3);
                    }
                    __dl__FPv(temp_r31_3);
                }
                break;
            }
            M2C_FIELD(temp_r30, s8 *, 4) = 0;
            __dl__FPv(temp_r30);
        }
        lbl_803506A0 = NULL;
        fn_8002E674(lbl_803504F0);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_Call(s32 arg0) {
    s32 *var_r31;
    s32 temp_r3;
    s32 var_r30;

    temp_r3 = Scr_FetchInt();
    var_r30 = temp_r3 - 1;
    var_r31 = (long *)(__nwa__FUl(temp_r3 * 4) + (var_r30 * 4));
loop_2:
    if (var_r30 >= 0) {
        *var_r31 = Scr_PopInt(arg0);
        var_r31 -= 4;
        var_r30 -= 1;
        goto loop_2;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_EnterInitPart(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 1;
    Scr_PushInt(arg0, (unsigned char)(0));
    return 0;
}

s32 scr_LeaveInitPart(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
    Scr_PushInt(arg0, (unsigned char)(0));
    return 0;
}

s32 scr_RequestScript(s32 arg0) {
    Scr_PopString();
    fn_8007EE48();
    Scr_PushInt(arg0, fn_800847D4());
    return 0;
}

s32 scr_ResetSystem(s32 arg0) {
    ResetSystem();
    Scr_PushInt(arg0, 0);
    return 0;
}

void **fn_80086B80(void **arg0, u32 **arg1, u32 arg2, u32 arg3, M2C_UNK arg_sp0) {
    u32 spC;
    u32 sp8;
    s32 temp_r28;
    u32 *var_r3;
    u32 temp_r27;
    u32 temp_r4;

    sp8 = arg3;
    if (arg2 > (u32) **arg1) {
        fprintf((u8 *)&__files + 0xA0, &lbl_80229FDC, &__files);
        abort();
    }
    var_r3 = &sp8;
    temp_r4 = M2C_FIELD(*arg1, u32 *, 0) - arg2;
    spC = temp_r4;
    if (temp_r4 < sp8) {
        var_r3 = &spC;
    }
    temp_r27 = *var_r3;
    if (temp_r27 != 0U) {
        temp_r28 = M2C_FIELD(*arg0, s32 *, 0);
        fn_80012D5C(arg0, temp_r28 + temp_r27, 1);
        memcpy((void *)(M2C_FIELD(*arg0, s32 *, 0xC) + temp_r28), (const void *)(M2C_FIELD(*arg1, s32 *, 0xC) + arg2), temp_r27);
    }
    return arg0;
}

void fn_80086C58(void *arg0, u32 arg1, s32 arg2, M2C_UNK arg_sp0) {
    s32 temp_r28;
    u32 temp_r0;
    u32 temp_r3;
    u32 var_r29;

    if (arg1 != 0) {
        if (arg1 > 0x1FFFFFFFU) {
            fprintf(&__files + 0xA0, &lbl_80229FA8, &__files);
            abort();
        }
        temp_r28 = arg1 * 8;
        temp_r3 = __nw__FUl(temp_r28);
        if (temp_r3 == 0U) {
            fprintf(&__files + 0xA0, &lbl_80229FC0, &__files);
            abort();
        }
        M2C_FIELD(arg0, u32 *, 8) = temp_r3;
        M2C_FIELD(arg0, u32 *, 0) = arg1;
        temp_r0 = M2C_FIELD(arg0, u32 *, 8);
        var_r29 = temp_r0;
loop_7:
        if (var_r29 < (u32) (temp_r0 + temp_r28)) {
            fn_8002FB00(arg0, var_r29, arg2);
            var_r29 += 8;
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
            goto loop_7;
        }
    }
}

void fn_80086D38(void *arg0, u32 arg1) {
    s32 sp8[2];
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r5;
    u32 temp_r6;
    u8 *temp_r4;

    temp_r6 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r6) {
        M2C_FIELD(sp8, u8 *, 0x4) = 0;
        /* draft: did not compile: fn_800870A4(arg0, M2C_FIELD(arg0, s32 *, 8) + (temp_r6 * 8), arg1 - temp_r6, sp8); */
        switch ((s32) M2C_FIELD(sp8, u8 *, 0x4)) {                        /* irregular */
        case 3:
            string_dtor(M2C_FIELD(sp8, u8* *, 0x0), 1);
            break;
        case 4:
            temp_cr0_eq = M2C_FIELD(sp8, u8* *, 0x0) == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(M2C_FIELD(sp8, u8* *, 0x0), 0);
                }
                __dl__FPv((s32) M2C_FIELD(sp8, u8* *, 0x0));
            }
            break;
        case 5:
            temp_cr0_eq_2 = M2C_FIELD(sp8, u8* *, 0x0) == NULL;
            if (temp_cr0_eq_2 == 0) {
                if (temp_cr0_eq_2 == 0) {
                    temp_r4 = M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), u8 **, 4);
                    if (temp_r4 != NULL) {
                        fn_8002FD20(M2C_FIELD(sp8, u8* *, 0x0), temp_r4);
                    }
                }
                __dl__FPv((s32) M2C_FIELD(sp8, u8* *, 0x0));
            }
            break;
        }
        M2C_FIELD(sp8, u8 *, 0x4) = 0;
        return;
    }
    if (arg1 < temp_r6) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 8);
        fn_80086E2C(arg0, temp_r5 + (arg1 * 8), temp_r5 + (temp_r6 * 8));
    }
}

void *fn_80086E2C(void *arg0, void *arg1, void *arg2, M2C_UNK arg_sp0) {
    s32 temp_r30;
    u32 temp_r31;
    u8 *var_r30;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r31 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 8);
    temp_r30 = (s32) (temp_r31 - ((s32)arg2)) / 8;
    if (temp_r30 != 0) {
        fn_80086EE4(arg2, temp_r31, arg1);
    }
    var_r30 = (unsigned char *)(((s32)arg1) + (temp_r30 * 8));
loop_6:
    if ((s32)(var_r30) < temp_r31) {
        fn_8002FFB0(arg0, (s32) var_r30);
        var_r30 += 8;
        goto loop_6;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((s32) (((s32)arg2) - ((s32)arg1)) / 8));
    return arg1;
}

void *fn_80086EE4(void *arg0, u32 arg1, void *arg2, M2C_UNK arg_sp0) {
    s32 spC;
    u8 sp8;
    f32 temp_r5;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r30;
    u8 *temp_r27;
    u8 *temp_r27_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r0;
    u8 *var_r28;
    u8 *var_r29;

    var_r28 = arg2;
    var_r29 = arg0;
loop_38:
    if ((s32)(var_r29) < arg1) {
        if (var_r28 != var_r29) {
            temp_r0 = M2C_FIELD(var_r28, u8 *, 4);
            temp_r30 = M2C_FIELD(var_r29, u8 *, 4);
            switch ((s32) temp_r0) {                /* switch 1; irregular */
            case 3:                                 /* switch 1 */
                string_dtor(M2C_FIELD(var_r28, u8 **, 0), 1);
                break;
            case 4:                                 /* switch 1 */
                temp_r27 = M2C_FIELD(var_r28, u8 **, 0);
                temp_cr0_eq = temp_r27 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq == 0) {
                        fn_8002FCC0(temp_r27, 0);
                    }
                    __dl__FPv(temp_r27);
                }
                break;
            case 5:                                 /* switch 1 */
                temp_r27_2 = M2C_FIELD(var_r28, u8 **, 0);
                temp_cr0_eq_2 = temp_r27_2 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r27_2, u32 *, 4) != 0U)) {
                        fn_8002FD20(temp_r27_2);
                    }
                    __dl__FPv(temp_r27_2);
                }
                break;
            }
            M2C_FIELD(var_r28, u8 *, 4) = temp_r30;
            temp_r0_2 = M2C_FIELD(var_r28, u8 *, 4);
            switch ((s32) temp_r0_2) {              /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                /* draft: did not compile: M2C_FIELD(var_r28, u8 **, 0) = M2C_BITWISE(u8 *, M2C_FIELD(var_r29, f32 *, 0)); */
                break;
            case 2:                                 /* switch 2 */
                M2C_FIELD(var_r28, u8 **, 0) = (unsigned char *)(s32)((f32) M2C_FIELD(var_r29, f32 *, 0));
                break;
            case 3:                                 /* switch 2 */
                var_r0 = (unsigned char *)(__nw__FUl(4));
                if (var_r0 != NULL) {
                    var_r0 = (unsigned char *)(string_assign(M2C_FIELD(var_r29, f32 *, 0)));
                }
                M2C_FIELD(var_r28, u8 **, 0) = var_r0;
                break;
            case 4:                                 /* switch 2 */
                temp_r3 = (unsigned char *)(__nw__FUl(0xC));
                if (temp_r3 != NULL) {
                    temp_r5 = M2C_FIELD(var_r29, f32 *, 0);
                    M2C_FIELD(temp_r3, s32 *, 0) = 0;
                    M2C_FIELD(temp_r3, s32 *, 4) = 0;
                    M2C_FIELD(temp_r3, s32 *, 8) = 0;
                    sp8 = spC;
                    /* draft: did not compile: temp_r4 = M2C_FIELD(temp_r5, s32 *, 8); */
                    /* draft: did not compile: fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, s32 *, 4) * 8), &sp8); */
                }
                M2C_FIELD(var_r28, u8 **, 0) = temp_r3;
                break;
            case 5:                                 /* switch 2 */
                temp_r3_2 = (unsigned char *)(__nw__FUl(0x10));
                if (temp_r3_2 != NULL) {
                    fn_8002FEA4(M2C_FIELD(var_r29, f32 *, 0));
                }
                M2C_FIELD(var_r28, u8 **, 0) = temp_r3_2;
                break;
            }
        }
        var_r29 += 8;
        var_r28 += 8;
        goto loop_38;
    }
    return var_r28;
}

void fn_800870A4(u32 *arg0, u32 *arg1, u32 arg2, u32 *arg3, M2C_UNK arg_sp0) {
    s32 spC;
    s32 sp10[3];
    s32 sp8[2];
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r25;
    s32 temp_r26;
    s32 temp_r4_2;
    s32 temp_r4_3;
    u32 *temp_r27;
    u32 *temp_r3;
    u32 *temp_r3_2;
    u32 *temp_r3_4;
    u32 *temp_r3_5;
    u32 *temp_r3_7;
    u32 *var_r0;
    u32 *var_r23;
    u32 *var_r23_3;
    u32 *var_r24;
    u32 *var_r24_2;
    u32 *var_r25;
    u32 *var_r26;
    u32 *var_r29;
    u32 *var_r31;
    u32 temp_r27_3;
    u32 temp_r28;
    u32 temp_r28_2;
    u32 temp_r3_3;
    u32 temp_r3_6;
    u32 temp_r3_8;
    u32 temp_r4;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 var_r0_2;
    u32 var_r23_2;
    u32 var_r30;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r27_2;

    var_r30 = arg2;
    var_r29 = arg1;
    var_r31 = arg3;
    if (var_r30 != 0) {
        if ((var_r30 > 0x1FFFFFFFU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x1FFFFFFF - var_r30))) {
            fprintf((u8 *)&__files + 0xA0, &lbl_8022A004, &__files);
            abort();
        }
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r5 + var_r30;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            temp_r27 = M2C_FIELD(arg0, u32 **, 8) + (temp_r5 * 8);
            temp_r25 = (s32) (temp_r27 - var_r29) / 8;
            if (var_r30 > (u32) temp_r25) {
                var_r26 = temp_r27;
loop_8:
                if (var_r30 > (u32) temp_r25) {
                    fn_8002FB00(arg0, var_r26, var_r31);
                    var_r26 += 8;
                    var_r30 -= 1;
                    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                    goto loop_8;
                }
                var_r25 = var_r29;
loop_11:
                if (var_r25 < temp_r27) {
                    fn_8002FB00(arg0, var_r26, var_r25);
                    var_r25 += 8;
                    var_r26 += 8;
                    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                    goto loop_11;
                }
            } else {
                temp_r26 = var_r30 * 8;
                var_r23 = temp_r27;
                var_r24 = temp_r27 - temp_r26;
loop_15:
                if (var_r24 < temp_r27) {
                    fn_8002FB00(arg0, var_r23, var_r24);
                    var_r24 += 8;
                    var_r23 += 8;
                    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                    goto loop_15;
                }
                temp_r4_2 = (temp_r25 - var_r30) * 8;
                if (((u32) (temp_r27 - temp_r4_2) <= (s32)(var_r31)) && (var_r31 < temp_r27)) {
                    var_r31 += temp_r26;
                }
                fn_80087534((unsigned long)(var_r29), (void *)(var_r29 + temp_r4_2), (void *)(temp_r27), (long)(0));
            }
loop_57:
            if (var_r30 != 0) {
                if (var_r29 != var_r31) {
                    temp_r0 = M2C_FIELD(var_r29, u8 *, 4);
                    temp_r27_2 = M2C_FIELD(var_r31, u8 *, 4);
                    switch ((s32) temp_r0) {        /* switch 1; irregular */
                    case 3:                         /* switch 1 */
                        string_dtor((u32 *) M2C_FIELD(var_r29, u32 *, 0), 1);
                        break;
                    case 4:                         /* switch 1 */
                        temp_r28 = M2C_FIELD(var_r29, u32 *, 0);
                        temp_cr0_eq = temp_r28 == 0;
                        if (temp_cr0_eq == 0) {
                            if (temp_cr0_eq == 0) {
                                fn_8002FCC0((u32 *) temp_r28, 0);
                            }
                            __dl__FPv((u32 *) temp_r28);
                        }
                        break;
                    case 5:                         /* switch 1 */
                        temp_r28_2 = M2C_FIELD(var_r29, u32 *, 0);
                        temp_cr0_eq_2 = temp_r28_2 == 0;
                        if (temp_cr0_eq_2 == 0) {
                            if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r28_2, u32 *, 4) != 0U)) {
                                fn_8002FD20((u32 *) temp_r28_2);
                            }
                            __dl__FPv((u32 *) temp_r28_2);
                        }
                        break;
                    }
                    M2C_FIELD(var_r29, u8 *, 4) = temp_r27_2;
                    temp_r0_2 = M2C_FIELD(var_r29, u8 *, 4);
                    switch ((s32) temp_r0_2) {      /* switch 2; irregular */
                    case 1:                         /* switch 2 */
                        M2C_FIELD(var_r29, u32 *, 0) = M2C_FIELD(var_r31, u32 *, 0);
                        break;
                    case 2:                         /* switch 2 */
                        M2C_FIELD(var_r29, u32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(var_r31, u32 *, 0));
                        break;
                    case 3:                         /* switch 2 */
                        var_r0 = (unsigned long *)(__nw__FUl(4));
                        if (var_r0 != NULL) {
                            var_r0 = (unsigned long *)(string_assign(M2C_BITWISE(f32, M2C_FIELD(var_r31, u32 *, 0))));
                        }
                        M2C_FIELD(var_r29, u32 *, 0) = (u32) var_r0;
                        break;
                    case 4:                         /* switch 2 */
                        temp_r3 = (unsigned long *)(__nw__FUl(0xC));
                        if (temp_r3 != NULL) {
                            temp_r5_2 = M2C_FIELD(var_r31, u32 *, 0);
                            M2C_FIELD(temp_r3, u32 *, 0) = 0;
                            M2C_FIELD(temp_r3, s32 *, 4) = 0;
                            M2C_FIELD(temp_r3, s32 *, 8) = 0;
                            M2C_FIELD(sp8, u8 *, 0x0) = spC;
                            temp_r4_3 = M2C_FIELD(temp_r5_2, s32 *, 8);
                            fn_8002FA14(temp_r4_3, temp_r4_3 + (M2C_FIELD(temp_r5_2, s32 *, 4) * 8), (unsigned char *)(sp8));
                        }
                        M2C_FIELD(var_r29, u32 *, 0) = (u32) temp_r3;
                        break;
                    case 5:                         /* switch 2 */
                        temp_r3_2 = (unsigned long *)(__nw__FUl(0x10));
                        if (temp_r3_2 != NULL) {
                            fn_8002FEA4(M2C_BITWISE(f32, M2C_FIELD(var_r31, u32 *, 0)));
                        }
                        M2C_FIELD(var_r29, u32 *, 0) = (u32) temp_r3_2;
                        break;
                    }
                }
                var_r29 += 8;
                var_r30 -= 1;
                goto loop_57;
            }
            return;
        }
        var_r0_2 = 1;
        M2C_FIELD(sp10, u32 *, 0x0) = 0;
        M2C_FIELD(sp10, u32 *, 0x4) = 0;
        M2C_FIELD(sp10, u32* *, 0x8) = NULL;
        temp_r3_3 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_r3_3 != 0) {
            var_r0_2 = temp_r3_3;
        }
        var_r23_2 = var_r0_2;
loop_65:
        if (temp_r4 > var_r23_2) {
            if (var_r23_2 < 0x0FFFFFFFU) {
                var_r23_2 *= 2;
            } else {
                var_r23_2 = 0x1FFFFFFF;
            }
            goto loop_65;
        }
        temp_r3_4 = (unsigned long *)(__nw__FUl(var_r23_2 * 8));
        if (temp_r3_4 == NULL) {
            fprintf((u8 *)&__files + 0xA0, &lbl_80229FC0, &__files);
            abort();
        }
        M2C_FIELD(sp10, u32* *, 0x8) = temp_r3_4;
        var_r24_2 = temp_r3_4;
        M2C_FIELD(sp10, u32 *, 0x0) = var_r23_2;
        temp_r3_5 = M2C_FIELD(arg0, u32 **, 8);
        var_r23_3 = temp_r3_5;
        temp_r27_3 = (unsigned long)(temp_r3_5 + (M2C_FIELD(arg0, u32 *, 4) * 8));
loop_70:
        if (var_r23_3 < var_r29) {
            fn_8002FB00(sp10, var_r24_2, var_r23_3);
            var_r23_3 += 8;
            var_r24_2 += 8;
            M2C_FIELD(sp10, u32 *, 0x4) += 1;
            goto loop_70;
        }
loop_73:
        if (var_r30 != 0) {
            fn_8002FB00(sp10, var_r24_2, var_r31);
            var_r24_2 += 8;
            var_r30 -= 1;
            M2C_FIELD(sp10, u32 *, 0x4) += 1;
            goto loop_73;
        }
loop_76:
        if ((s32)(var_r23_3) < temp_r27_3) {
            fn_8002FB00(sp10, var_r24_2, var_r23_3);
            var_r23_3 += 8;
            var_r24_2 += 8;
            M2C_FIELD(sp10, u32 *, 0x4) += 1;
            goto loop_76;
        }
        if ((s32)(sp10) != (s32)(arg0)) {
            temp_r3_6 = M2C_FIELD(sp10, u32 *, 0x0);
            M2C_FIELD(sp10, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
            M2C_FIELD(arg0, u32 *, 0) = temp_r3_6;
            temp_r3_7 = M2C_FIELD(sp10, u32* *, 0x8);
            M2C_FIELD(sp10, u32* *, 0x8) = M2C_FIELD(arg0, u32 **, 8);
            M2C_FIELD(arg0, u32 **, 8) = temp_r3_7;
            temp_r3_8 = M2C_FIELD(sp10, u32 *, 0x4);
            M2C_FIELD(sp10, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, u32 *, 4) = temp_r3_8;
        }
        fn_8002FCC0(sp10, -1);
    }
}

void *fn_80087534(u32 arg0, void *arg1, void *arg2, M2C_UNK arg_sp0) {
    s32 spC;
    u8 sp8;
    f32 temp_r5;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r30;
    u8 *temp_r27;
    u8 *temp_r27_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r0;
    u8 *var_r28;
    u8 *var_r29;

    var_r28 = arg2;
    var_r29 = arg1;
loop_37:
    if ((s32)(var_r29) > arg0) {
        var_r29 -= 8;
        var_r28 -= 8;
        if (var_r28 != var_r29) {
            temp_r0 = M2C_FIELD(var_r28, u8 *, 4);
            temp_r30 = M2C_FIELD(var_r29, u8 *, 4);
            switch ((s32) temp_r0) {                /* switch 1; irregular */
            case 3:                                 /* switch 1 */
                string_dtor(M2C_FIELD(var_r28, u8 **, 0), 1);
                break;
            case 4:                                 /* switch 1 */
                temp_r27 = M2C_FIELD(var_r28, u8 **, 0);
                temp_cr0_eq = temp_r27 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq == 0) {
                        fn_8002FCC0(temp_r27, 0);
                    }
                    __dl__FPv(temp_r27);
                }
                break;
            case 5:                                 /* switch 1 */
                temp_r27_2 = M2C_FIELD(var_r28, u8 **, 0);
                temp_cr0_eq_2 = temp_r27_2 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r27_2, u32 *, 4) != 0U)) {
                        fn_8002FD20(temp_r27_2);
                    }
                    __dl__FPv(temp_r27_2);
                }
                break;
            }
            M2C_FIELD(var_r28, u8 *, 4) = temp_r30;
            temp_r0_2 = M2C_FIELD(var_r28, u8 *, 4);
            switch ((s32) temp_r0_2) {              /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                /* draft: did not compile: M2C_FIELD(var_r28, u8 **, 0) = M2C_BITWISE(u8 *, M2C_FIELD(var_r29, f32 *, 0)); */
                break;
            case 2:                                 /* switch 2 */
                M2C_FIELD(var_r28, u8 **, 0) = (unsigned char *)(s32)((f32) M2C_FIELD(var_r29, f32 *, 0));
                break;
            case 3:                                 /* switch 2 */
                var_r0 = (unsigned char *)(__nw__FUl(4));
                if (var_r0 != NULL) {
                    var_r0 = (unsigned char *)(string_assign(M2C_FIELD(var_r29, f32 *, 0)));
                }
                M2C_FIELD(var_r28, u8 **, 0) = var_r0;
                break;
            case 4:                                 /* switch 2 */
                temp_r3 = (unsigned char *)(__nw__FUl(0xC));
                if (temp_r3 != NULL) {
                    temp_r5 = M2C_FIELD(var_r29, f32 *, 0);
                    M2C_FIELD(temp_r3, s32 *, 0) = 0;
                    M2C_FIELD(temp_r3, s32 *, 4) = 0;
                    M2C_FIELD(temp_r3, s32 *, 8) = 0;
                    sp8 = spC;
                    /* draft: did not compile: temp_r4 = M2C_FIELD(temp_r5, s32 *, 8); */
                    /* draft: did not compile: fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, s32 *, 4) * 8), &sp8); */
                }
                M2C_FIELD(var_r28, u8 **, 0) = temp_r3;
                break;
            case 5:                                 /* switch 2 */
                temp_r3_2 = (unsigned char *)(__nw__FUl(0x10));
                if (temp_r3_2 != NULL) {
                    fn_8002FEA4(M2C_FIELD(var_r29, f32 *, 0));
                }
                M2C_FIELD(var_r28, u8 **, 0) = temp_r3_2;
                break;
            }
        }
        goto loop_37;
    }
    return var_r28;
}

s32 scr_PlayMusic(s32 arg0) {
    Scr_PopInt(arg0);
    PlayMusic();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_StopMusic(s32 arg0) {
    fn_80015448();
    fn_800154A8(0x7F, 0x64);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetMusicVolume(s32 arg0) {
    extern u8 Scr_PopInt();
    if (Scr_FetchInt() > 1) {
        Scr_PopInt(arg0);
    }
    fn_800154A8(Scr_PopInt(arg0), 0x64);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_GetMusicVolume(s32 arg0) {
    Scr_PushInt(arg0, GetMusicVolume());
    return 0;
}

s32 scr_PlaySound(void *arg0) {
    s32 temp_r3;
    s32 var_r29;
    s32 var_r30;

    var_r30 = 0x40;
    var_r29 = 0x7F;
    temp_r3 = Scr_FetchInt();
    if (temp_r3 > 2) {
        var_r30 = Scr_PopInt(arg0);
    }
    if (temp_r3 > 1) {
        var_r29 = Scr_PopInt(arg0);
    }
    Scr_PushInt(arg0, PlaySound(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), s32 *, 0x38), Scr_PopInt(arg0), var_r29, var_r30));
    return 0;
}

s32 scr_StopSound(void *arg0) {
    StopSound(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), Scr_PopInt((s32) arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_CheckSound(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, CheckSound());
    return 0;
}

s32 scr_PitchBendSound(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    PitchBendSound(Scr_PopInt((s32) arg0), (s32) (u16) temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetSoundVolume(void *arg0) {
    s32 var_r31;
    s32 temp_r30;

    var_r31 = -1;
    if (Scr_FetchInt() > 2) {
        var_r31 = Scr_PopInt(arg0);
    }
    temp_r30 = Scr_PopInt(arg0);
    SetSoundVolume(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), s32 *, 0x38), Scr_PopInt(arg0), temp_r30, var_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetSoundPanpot(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    SetSoundPanpot(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), Scr_PopInt((s32) arg0), (u16) temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetStageVolume(void *arg0) {
    SetStageVolume(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), s32 *, 0x38), Scr_PopInt(), 0, -1, -1, -1);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_GetStageVolume(void *arg0) {
    Scr_PushInt(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), s32 *, 0x2C));
    return 0;
}

s32 scr_EnableSfxGroup(void *arg0) {
    EnableSfxGroup(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), Scr_PopInt((s32) arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_DisableSfxGroup(void *arg0) {
    DisableSfxGroup(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), Scr_PopInt((s32) arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}
