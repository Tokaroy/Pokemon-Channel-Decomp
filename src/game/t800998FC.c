/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK Scr_PushInt();
void *Scr_PopInt();
f32 Scr_PopFloat();
M2C_UNK Scr_PushFloat();
extern f32 lbl_80351B10;
extern f32 lbl_80351B14;
M2C_UNK method_setTTColSpacing(s32);
M2C_UNK fn_800A1720(s32, M2C_UNK);
void *__nw__FUl(M2C_UNK);
M2C_UNK string_assign_n();
s32 Scr_PopString(void *);
M2C_UNK fn_80084684(M2C_UNK *, s32, s32 *, void **);
void *fn_800A163C(void *, s32);
M2C_UNK fn_800A17A8(void *);
s32 strlen();
extern M2C_UNK lbl_801CB330;
extern M2C_UNK lbl_802C0270;
extern f32 lbl_80351B18;
extern f32 lbl_80351B1C;
void fn_8008313C();
f32 fn_8007119C();
M2C_UNK fn_800962A4(s32);
void *fn_800A4C60();
M2C_UNK PSVECAdd(f32 *, f32 *, f32 *);
M2C_UNK PSVECScale(f32 *, f32 *, f32);
M2C_UNK fn_800CC960(f32 *);
f32 PSVECMag(f32 *);
f64 tan(f32, f32);
extern f32 lbl_80351B20;
extern f32 lbl_80351B24;
M2C_UNK fn_8003472C();
extern u8 lbl_8035056C;
M2C_UNK OSSetProgressiveMode(s32);
extern s8 lbl_8035056D;
s32 *fn_80013FB4(s32);
extern M2C_UNK lbl_801DB8B0;
extern M2C_UNK lbl_8022A404;
M2C_UNK __dl__FPv(void *);
M2C_UNK fn_8009AB5C();
M2C_UNK fn_8009ABBC();
void *fn_80014298(s32, M2C_UNK *);
M2C_UNK fn_8009AA70();
M2C_UNK fn_8009AAF0();
extern M2C_UNK lbl_8022A3C0;

s32 scr_method_setTTPos(s32 arg0);
s32 scr_method_getTTPosX(s32 arg0);
s32 scr_method_getTTPosY(s32 arg0);
s32 scr_method_setTTTimer(s32 arg0);
s32 scr_method_setTTEffect(s32 arg0);
s32 scr_method_setTTColSpacing(s32 arg0);
s32 scr_method_setTTRowSpacing(s32 arg0);
s32 scr_method_setTTOrder(s32 arg0);
s32 scr_method_showTT(s32 arg0);
s32 scr_method_hideTT(s32 arg0);
s32 scr_method_destroyTT(void *arg0);
s32 scr_ShowTextTelop(void *arg0);
void fn_80099F64(void *arg0, void *arg1);
s32 fn_8009A010(s32 arg0, s32 arg1);
void scr_method_getZoomedCamPosX(s32 arg0);
void scr_method_getZoomedCamPosY(s32 arg0);
void scr_method_getZoomedCamPosZ(s32 arg0);
s32 fn_8009A198(s32 arg0, s32 arg1);
void scr_method_getScreenCenterPosX(s32 arg0);
void scr_method_getScreenCenterPosY(void);
void scr_method_getScreenCenterPosZ(s32 arg0);
s32 scr_IsProgressiveQueryNeeded(s32 arg0);
s32 scr_SetProgressiveMode(s32 arg0);
void *fn_8009A314(void *arg0, s32 arg1);
void *fn_8009A49C(void *arg0, s16 arg1);
s32 fn_8009A594(void *arg0);
void fn_8009A60C(void *arg0);
u32 fn_8009A8A8(void *arg0, s32 arg1);
u32 fn_8009A8E0(void *arg0, s32 arg1, s32 arg2);
u32 fn_8009A944(void *arg0, s32 arg1, s32 arg2);
u32 fn_8009A9AC(void *arg0, s32 arg1, s32 arg2);
u32 fn_8009AA14(void *arg0);

s32 scr_method_setTTPos(s32 arg0) {
    f32 temp_f30;
    f32 temp_f31;
    u8 *temp_r3;

    temp_f30 = Scr_PopFloat();
    temp_f31 = Scr_PopFloat(arg0);
    temp_r3 = Scr_PopInt(arg0);
    M2C_FIELD(temp_r3, f32 *, 0x40) = temp_f31;
    M2C_FIELD(temp_r3, f32 *, 0x44) = temp_f30;
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getTTPosX(s32 arg0) {
    f32 sp8;
    void *temp_r3;

    temp_r3 = Scr_PopInt(arg0);
    if (&sp8 != NULL) {
        sp8 = M2C_FIELD(temp_r3, f32 *, 0x40);
    }
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_getTTPosY(s32 arg0) {
    f32 sp8;
    void *temp_r3;

    temp_r3 = Scr_PopInt(arg0);
    if (&sp8 != NULL) {
        sp8 = M2C_FIELD(temp_r3, f32 *, 0x44);
    }
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_setTTTimer(s32 arg0) {
    f32 temp_f31;
    void *temp_r3;

    temp_f31 = Scr_PopFloat(arg0);
    temp_r3 = Scr_PopInt(arg0);
    if (temp_f31 < lbl_80351B10) {
        M2C_FIELD(temp_r3, s32 *, 0x58) = -1;
    } else {
        M2C_FIELD(temp_r3, s32 *, 0x58) = (s32) (lbl_80351B14 * temp_f31);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setTTEffect(s32 arg0) {
    void *temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    M2C_FIELD(Scr_PopInt(arg0), void **, 0x74) = temp_r31;
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setTTColSpacing(s32 arg0) {
    s32 temp_r31;

    temp_r31 = (long)(Scr_PopInt());
    Scr_PopInt(arg0);
    method_setTTColSpacing(temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setTTRowSpacing(s32 arg0) {
    void *temp_r31;

    temp_r31 = Scr_PopInt();
    M2C_FIELD(Scr_PopInt(arg0), void **, 0x78) = temp_r31;
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setTTOrder(s32 arg0) {
    void *temp_r31;
    void *temp_r3;

    temp_r31 = Scr_PopInt();
    temp_r3 = Scr_PopInt(arg0);
    if (0 /* draft: did not compile */) {
        M2C_FIELD(temp_r3, void **, 0x80) = temp_r31;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_showTT(s32 arg0) {
    void *temp_r3;

    temp_r3 = Scr_PopInt();
    M2C_FIELD(temp_r3, u8 *, 0x10) = 1U;
    if ((u8) M2C_FIELD(temp_r3, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r3, s32 *, 0x58) = -1;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_hideTT(s32 arg0) {
    void *temp_r3;

    temp_r3 = Scr_PopInt();
    M2C_FIELD(temp_r3, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r3, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r3, s32 *, 0x58) = -1;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_destroyTT(void *arg0) {
    s32 sp8;
    s32 sp18;
    u8 sp14;
    s32 sp10;
    s32 spC;
    s32 temp_r31;
    u8 *temp_r5;

    temp_r31 = (long)(Scr_PopInt());
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x2E0);
    sp14 = sp8;
    sp18 = temp_r31;
    spC = (s32) sp14;
    sp10 = temp_r31;
    fn_80099F64((void *)(M2C_FIELD(temp_r5, s32 *, 0x38) + 0x28C), (void *)(&spC));
    fn_800A1720(temp_r31, 1);
    Scr_PushInt(arg0, 0);
    return 0;
}

#pragma push
#pragma optimize_for_size on
s32 scr_ShowTextTelop(void *arg0) {
    s32 sp24;
    s32 sp20;
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r25;
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r31;
    s32 temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r30;

    temp_f29 = Scr_PopFloat();
    temp_f30 = Scr_PopFloat(arg0);
    temp_f31 = Scr_PopFloat(arg0);
    temp_r26 = (long)(Scr_PopInt(arg0));
    temp_r27 = (long)(Scr_PopInt(arg0));
    temp_r31 = (long)(Scr_PopInt(arg0));
    temp_r28 = (long)(Scr_PopInt(arg0));
    temp_r25 = Scr_PopString(arg0);
    var_r30 = __nw__FUl(0x88);
    if (var_r30 != NULL) {
        var_r30 = fn_800A163C(M2C_FIELD(arg0, u8 **, 0x2E0), M2C_FIELD(&lbl_802C0270, s32 *, 8));
    }
    string_assign_n(var_r30 + 0x50, temp_r25, strlen(temp_r25));
    fn_800A17A8(var_r30);
    sp24 = temp_r26 ^ 0x80000000;
    sp20 = 0x43300000;
    M2C_FIELD(var_r30, f32 *, 0x40) = (f32) temp_r27;
    M2C_FIELD(var_r30, f32 *, 0x44) = (f32) temp_r26;
    M2C_FIELD(var_r30, f32 *, 0x48) = (f32) (24.0f * temp_f31 * 0.03125f);
    M2C_FIELD(var_r30, f32 *, 0x4C) = (f32) (24.0f * temp_f30 * 0.03125f);
    M2C_ERROR(/* unknown instruction: cror 0x2, 0x1, 0x2 */);
    if (temp_f29 == 0.0f) {
        M2C_FIELD(var_r30, s32 *, 0x58) = (s32) (60.0f * temp_f29);
    }
    temp_r6 = (u8 *)&lbl_801CB330 + (temp_r28 * 4);
    temp_r5 = (u8 *)&lbl_801CB330 + (temp_r31 * 4);
    M2C_FIELD(var_r30, u8 *, 4) = (u8) M2C_FIELD(temp_r6, u8 *, 0);
    M2C_FIELD(var_r30, u8 *, 5) = (u8) M2C_FIELD(temp_r6, u8 *, 1);
    M2C_FIELD(var_r30, u8 *, 6) = (u8) M2C_FIELD(temp_r6, u8 *, 2);
    M2C_FIELD(var_r30, u8 *, 7) = (u8) M2C_FIELD(temp_r6, u8 *, 3);
    M2C_FIELD(var_r30, u8 *, 0xC) = (u8) M2C_FIELD(temp_r5, u8 *, 0);
    M2C_FIELD(var_r30, u8 *, 0xD) = (u8) M2C_FIELD(temp_r5, u8 *, 1);
    M2C_FIELD(var_r30, u8 *, 0xE) = (u8) M2C_FIELD(temp_r5, u8 *, 2);
    M2C_FIELD(var_r30, u8 *, 0xF) = (u8) M2C_FIELD(temp_r5, u8 *, 3);
    M2C_FIELD(var_r30, u8 *, 0x10) = 1U;
    if ((u8) M2C_FIELD(var_r30, u8 *, 0x10) == 0) {
        M2C_FIELD(var_r30, s32 *, 0x58) = -1;
    }
    sp10 = var_r30;
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), s32 *, 0x38);
    spC = temp_r4 + 0x290;
    fn_80084684(&sp8, temp_r4 + 0x28C, &spC, (void **)(&sp10));
    Scr_PushInt(arg0, var_r30);
    return 0;
}
#pragma pop

void fn_80099F64(void *arg0, void *arg1) {
    u8 *sp10;
    u8 *spC;
    u8 *sp8;
    u32 temp_r4;
    u8 *temp_r31;
    u8 *var_r3;
    u8 *var_r6;

    temp_r31 = (unsigned char *)(((s32)arg0) + 4);
    var_r6 = M2C_FIELD(arg0, u8 **, 8);
loop_8:
    if (var_r6 != temp_r31) {
        temp_r4 = M2C_FIELD(arg1, u32 *, 4);
        if ((u32) M2C_FIELD(var_r6, u32 *, 8) == temp_r4) {
            var_r3 = M2C_FIELD(var_r6, u8 **, 4);
loop_5:
            if (var_r3 != temp_r31) {
                if ((u32) M2C_FIELD(var_r3, u32 *, 8) == temp_r4) {
                    var_r3 = M2C_FIELD(var_r3, u8 **, 4);
                    goto loop_5;
                }
            }
            sp8 = var_r3;
            spC = var_r6;
            fn_8008313C(&sp10, arg0, &spC, &sp8);
            var_r6 = sp10;
            if (var_r6 != temp_r31) {
                goto block_7;
            }
        } else {
block_7:
            var_r6 = M2C_FIELD(var_r6, u8 **, 4);
            goto loop_8;
        }
    }
}

s32 fn_8009A010(s32 arg0, s32 arg1) {
    f32 sp20[3];
    f32 sp14[3];
    f32 sp8[3];
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    u8 *temp_r3;

    temp_f30 = Scr_PopFloat();
    fn_800962A4(arg0);
    temp_r3 = fn_800A4C60();
    sp20[0] = M2C_FIELD(temp_r3, f32 *, 0xC);
    sp20[1] = M2C_FIELD(temp_r3, f32 *, 0x1C);
    sp20[2] = M2C_FIELD(temp_r3, f32 *, 0x2C);
    sp14[0] = M2C_FIELD(temp_r3, f32 *, 8);
    sp14[1] = M2C_FIELD(temp_r3, f32 *, 0x18);
    sp14[2] = M2C_FIELD(temp_r3, f32 *, 0x28);
    sp8[0] = M2C_FIELD(temp_r3, f32 *, 4);
    sp8[1] = M2C_FIELD(temp_r3, f32 *, 0x14);
    sp8[2] = M2C_FIELD(temp_r3, f32 *, 0x24);
    temp_f31 = PSVECMag(sp8);
    temp_f30_2 = (f32) tan(temp_f30 * lbl_80351B20 * lbl_80351B24, lbl_80351B20);
    fn_800CC960(sp14);
    PSVECScale(sp14, sp14, (temp_f31 / temp_f30_2) * fn_8007119C());
    PSVECAdd(sp20, sp14, sp20);
    Scr_PushFloat(arg0, (sp20)[arg1]);
    return 0;
}

void scr_method_getZoomedCamPosX(s32 arg0) {
    fn_8009A010(arg0, 0);
}

void scr_method_getZoomedCamPosY(s32 arg0) {
    fn_8009A010(arg0, 1);
}

void scr_method_getZoomedCamPosZ(s32 arg0) {
    fn_8009A010(arg0, 2);
}

s32 fn_8009A198(s32 arg0, s32 arg1) {
    void *temp_r4;

    fn_800962A4((long)(0));
    /* draft: did not compile: temp_r4 = fn_800A4C60() + (arg1 * 0x10); */
    Scr_PushFloat(arg0, temp_r4, M2C_FIELD(temp_r4, f32 *, 0xC));
    return 0;
}

#pragma push
#pragma dont_inline on
void scr_method_getScreenCenterPosX(s32 arg0) {
    fn_8009A198(arg0, 0);
}
#pragma pop

void scr_method_getScreenCenterPosY(void) {
    fn_8009A198((long)(1), (long)(0));
}

#pragma push
#pragma dont_inline on
void scr_method_getScreenCenterPosZ(s32 arg0) {
    fn_8009A198(arg0, 2);
}
#pragma pop

s32 scr_IsProgressiveQueryNeeded(s32 arg0) {
    if ((u8) lbl_8035056C == 0) {
        fn_8003472C();
    }
    Scr_PushInt(arg0, lbl_8035056C);
    return 0;
}

s32 scr_SetProgressiveMode(s32 arg0) {
    s32 temp_r3;

    lbl_8035056C = 0;
    temp_r3 = (long)(Scr_PopInt());
    OSSetProgressiveMode(temp_r3 != 0);
    lbl_8035056D = temp_r3 != 0;
    fn_8003472C();
    Scr_PushInt(arg0, 0);
    return 0;
}

void *fn_8009A314(void *arg0, s32 arg1) {
    s32 *sp8;
    s32 *temp_r3;
    s32 *temp_r4;
    s32 *var_r4;

    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &lbl_801DB8B0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &lbl_8022A404;
    M2C_FIELD(arg0, s32 **, 0xC) = NULL;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    var_r4 = __nw__FUl((long)(0x2C));
    var_r4 = var_r4 == NULL ? var_r4 : fn_80013FB4(arg1);
    sp8 = var_r4;
    if (var_r4 != NULL) {
        *var_r4 += 1;
    }
    if (0 /* draft: did not compile */) {
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) += 1;
        }
        temp_r4 = M2C_FIELD(arg0, s32 **, 0xC);
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 0) -= 1;
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                temp_r3 = M2C_FIELD(arg0, s32 **, 0xC);
                if (temp_r3 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
        }
        M2C_FIELD(arg0, s32 **, 0xC) = sp8;
    }
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) -= 1;
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, void **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp8 = NULL;
    return arg0;
}

#pragma push
#pragma peephole off
void *fn_8009A49C(void *arg0, s16 arg1) {
    u8 *temp_r3;
    u8 *temp_r4;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 8) = &lbl_8022A404;
        if (0 /* draft: did not compile */) {
            fn_8009ABBC(((s32)arg0) + 0x24, 0);
        }
        if (0 /* draft: did not compile */) {
            fn_8009AB5C(((s32)arg0) + 0x14, 0);
        }
        if ((((s32)arg0) + 0xC) != NULL) {
            temp_r4 = M2C_FIELD(arg0, u8 **, 0xC);
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = M2C_FIELD(arg0, u8 **, 0xC);
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(arg0, u8 **, 0xC) = NULL;
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 8) = &lbl_801DB8B0;
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}
#pragma pop

s32 fn_8009A594(void *arg0) {
    void *temp_r3;

    if (M2C_FIELD(arg0, u16 *, 6) & 1) {
        return 1;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0xC);
    if (M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), u8 (**)(void *), 0xC)(temp_r3) == 0) {
        return 0;
    }
    fn_8009A60C(arg0);
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 1);
    return 1;
}

void fn_8009A60C(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r3_2;
    s32 var_r3_4;
    s32 var_r6;
    s32 var_r7_2;
    u32 *var_r3;
    u32 *var_r3_3;
    u32 *var_r4;
    u32 *var_r4_2;
    u32 *var_r7;
    u32 *var_r8;
    u32 *var_r8_2;
    u32 *var_r8_3;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r7;

    M2C_FIELD(arg0, u8 **, 0x10) = fn_80014298(M2C_FIELD(arg0, s32 *, 0xC), &lbl_8022A3C0);
    temp_r3 = M2C_FIELD(arg0, u8 **, 0x10);
    if (temp_r3 != NULL) {
        var_r3 = M2C_FIELD(temp_r3, u32 **, 0);
        var_r30 = 0;
        if (var_r3 != NULL) {
loop_4:
            if ((u32) *var_r3 != 0U) {
                var_r30 += 1;
                var_r3 += 4;
                goto loop_4;
            }
        }
        fn_8009AA70(((s32)arg0) + 0x14, var_r30);
        var_r3_2 = 0;
        var_r6 = 0;
        var_ctr = var_r30;
        if (var_r30 > 0) {
            do {
                temp_r7 = (unsigned char *)(*(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u32 **, 0) + var_r6));
                *(((u8 *)M2C_FIELD(arg0, s32 *, 0x1C)) + var_r3_2) = 0;
                var_r8 = M2C_FIELD(temp_r7, u32 **, 4);
                if (var_r8 != NULL) {
loop_9:
                    if ((u32) *var_r8 != 0U) {
                        temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
                        var_r8 += 4;
                        /* draft: did not compile: *(var_r3_2 + temp_r5) = *(var_r3_2 + temp_r5) + 1; */
                        goto loop_9;
                    }
                }
                *(((u8 *)M2C_FIELD(arg0, s32 *, 0x1C)) + (var_r3_2 + 4)) = 0;
                var_r8_2 = M2C_FIELD(temp_r7, u32 **, 8);
                if (var_r8_2 != NULL) {
loop_13:
                    if ((u32) *var_r8_2 != 0U) {
                        var_r8_2 += 4;
                        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x1C) + 4;
                        /* draft: did not compile: *(var_r3_2 + temp_r5_2) = *(var_r3_2 + temp_r5_2) + 1; */
                        goto loop_13;
                    }
                }
                *(((u8 *)M2C_FIELD(arg0, s32 *, 0x1C)) + (var_r3_2 + 8)) = 0;
                var_r7 = M2C_FIELD(temp_r7, u32 **, 0xC);
                if (var_r7 != NULL) {
loop_17:
                    if ((u32) *var_r7 != 0U) {
                        var_r7 += 4;
                        temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x1C) + 8;
                        /* draft: did not compile: *(var_r3_2 + temp_r5_3) = *(var_r3_2 + temp_r5_3) + 1; */
                        goto loop_17;
                    }
                }
                var_r6 += 4;
                var_r3_2 += 0xC;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 4);
        if (temp_r3_2 != NULL) {
            var_r4 = M2C_FIELD(temp_r3_2, u32 **, 4);
            if (var_r4 != NULL) {
loop_23:
                if ((u32) *var_r4 != 0U) {
                    var_r4 += 4;
                    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
                    goto loop_23;
                }
            }
        }
        var_r30_2 = 0;
        var_r3_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u32 **, 8);
        if (var_r3_3 != NULL) {
loop_27:
            if ((u32) *var_r3_3 != 0U) {
                var_r30_2 += 1;
                var_r3_3 += 4;
                goto loop_27;
            }
        }
        fn_8009AAF0(((s32)arg0) + 0x24, var_r30_2);
        var_r7_2 = 0;
        var_r3_4 = 0;
        var_ctr_2 = var_r30_2;
        if (var_r30_2 > 0) {
            do {
                *(((u8 *)M2C_FIELD(arg0, s32 *, 0x2C)) + var_r3_4) = 0;
                var_r8_3 = M2C_FIELD(*(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u32 **, 8) + var_r7_2), u32 **, 4);
                if (var_r8_3 != NULL) {
loop_32:
                    if ((u32) *var_r8_3 != 0U) {
                        temp_r5_4 = M2C_FIELD(arg0, s32 *, 0x2C);
                        var_r8_3 += 4;
                        /* draft: did not compile: *(var_r3_4 + temp_r5_4) = *(var_r3_4 + temp_r5_4) + 1; */
                        goto loop_32;
                    }
                }
                var_r7_2 += 4;
                var_r3_4 += 4;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 0xC);
        if (temp_r3_3 != NULL) {
            var_r4_2 = M2C_FIELD(temp_r3_3, u32 **, 4);
            if (var_r4_2 != NULL) {
loop_38:
                if ((u32) *var_r4_2 != 0U) {
                    var_r4_2 += 4;
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
                    goto loop_38;
                }
            }
        }
    }
}

u32 fn_8009A8A8(void *arg0, s32 arg1) { return 0; } /* draft: stub */

u32 fn_8009A8E0(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    if ((arg1 < 0) || ((u32) M2C_FIELD(arg0, u32 *, 0x18) <= (u32) arg1)) {
        return 0U;
    }
    if (0 /* draft: did not compile */) {
        return 0U;
    }
    return temp_r3;
}

u32 fn_8009A944(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    if ((arg1 < 0) || ((u32) M2C_FIELD(arg0, u32 *, 0x18) <= (u32) arg1)) {
        return 0U;
    }
    if (0 /* draft: did not compile */) {
        return 0U;
    }
    return temp_r3;
}

u32 fn_8009A9AC(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    if ((arg1 < 0) || ((u32) M2C_FIELD(arg0, u32 *, 0x18) <= (u32) arg1)) {
        return 0U;
    }
    if (0 /* draft: did not compile */) {
        return 0U;
    }
    return temp_r3;
}

u32 fn_8009AA14(void *arg0) {
    u32 *temp_r3_2;
    u32 temp_r3;

    temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u32 **, 4);
    if ((temp_r3_2 == NULL) || (temp_r3 = *temp_r3_2, ((temp_r3 == 0U) != 0))) {
        return 0U;
    }
    return temp_r3;
}
