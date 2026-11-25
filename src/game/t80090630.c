/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 __nw__FUl();
void __dl__FPv();
void *string_dtor();
void *string_ctor_cstr();
void *string_assign();
void *fn_8002FCC0();
void fn_8002FD20();
void *fn_80031578();
void method_setProperty();
u8 fn_8007F61C();
u8 fn_8007F65C(s32);
void Scr_PushInt();
s32 Scr_PopInt();
f32 Scr_PopFloat();
s32 Scr_PopString();
void *Scr_PopObject();
void *fn_8007A5D0();
void Scr_PushCell();
void Scr_PushFloat();
void Scr_PushString();
void *fn_80080710();
extern f32 lbl_80351A78;
u8 method_eraseProperty();
s32 Scr_FetchInt();
M2C_UNK method_getPosYShouldBe(s32, f32 *, void *);
s32 fn_80074FD8();
s32 fn_8007554C();
s32 method_playSound(s32, s32, f32);
extern f32 lbl_80351A8C;
M2C_UNK method_stopSound();
void method_recalcSound();
s32 method_playSoundEnv(s32, s32, f32);
void *fn_800735A0(s32, M2C_UNK);
M2C_UNK fn_80073D4C();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK fn_80104500(f32 *);
M2C_UNK HSD_MtxGetTranslate(f32 *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8034FC40;
extern M2C_UNK lbl_8034FC48;
s32 method_getPlayingMotId();
s32 method_getPlayingMPID();
void *FindObjectByID();
M2C_UNK ClsPokemonMini();
M2C_UNK fn_8006B084(s32, s32);
s32 fn_80081350(M2C_UNK);
M2C_UNK TerminatePokemonMini();
M2C_UNK DisablePokemonMiniController();
M2C_UNK EnablePokemonMiniController();
M2C_UNK SetPokemonMiniVolume();

s32 scr_method_setProperty(void *arg0);
s32 scr_method_getProperty(void *arg0);
s32 scr_method_doesPropertyExist(s32 arg0);
s32 scr_method_eraseProperty(void *arg0);
s32 scr_method_getPosYShouldBe(s32 arg0);
s32 scr_method_getOriginalPosX(void *arg0);
s32 scr_method_getOriginalPosY(s32 arg0);
s32 scr_method_getOriginalPosZ(s32 arg0);
s32 scr_method_getOriginalRotateX(void *arg0);
s32 scr_method_getOriginalRotateY(s32 arg0);
s32 scr_method_getOriginalRotateZ(s32 arg0);
s32 scr_method_playSound(s32 arg0);
s32 scr_method_stopSound(s32 arg0);
s32 scr_method_recalcSound(void *arg0);
s32 scr_method_playSoundEnv(s32 arg0);
s32 fn_80091058(s32 arg0, u8 arg1, s32 arg2);
void scr_method_getNodePosX(s32 arg0);
void scr_method_getNodePosY(s32 arg0);
void scr_method_getNodePosZ(s32 arg0);
void scr_method_getNodeRotateX(s32 arg0);
void scr_method_getNodeRotateY(s32 arg0);
void scr_method_getNodeRotateZ(s32 arg0);
s32 scr_method_getPlayingMotId(s32 arg0);
s32 scr_method_getPlayingMPID(s32 arg0);
void *fn_80091348(void *arg0);
void *Scr_PopObject_0400();
s32 scr_ClsPokemonMini(s32 arg0);
s32 scr_StartPokemonMini(s32 arg0);
s32 scr_TerminatePokemonMini(s32 arg0);
s32 scr_DisablePokemonMiniController(s32 arg0);
s32 scr_EnablePokemonMiniController(s32 arg0);
s32 scr_SetPokemonMiniVolume(s32 arg0);

#pragma push
#pragma peephole off
s32 scr_method_setProperty(void *arg0) {
    u8 *sp10;                                     /* compiler-managed */
    s32 spC[3];
    M2C_UNK sp8;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;

    M2C_FIELD(spC, u8 *, 0x8) = 0;
    if (fn_8007F61C(arg0) != 0) {
        temp_r30 = Scr_PopInt((s32) arg0);
        switch ((s32) M2C_FIELD(spC, u8 *, 0x8)) {                       /* switch 1; irregular */
        case 3:                                     /* switch 1 */
            string_dtor(sp10, 1);
            break;
        case 4:                                     /* switch 1 */
            temp_cr0_eq = sp10 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(sp10, 0);
                }
                __dl__FPv((s32) sp10);
            }
            break;
        case 5:                                     /* switch 1 */
            temp_cr0_eq_2 = sp10 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if (temp_cr0_eq_2 == 0) {
                    temp_r4 = M2C_FIELD(sp10, u8 **, 4);
                    if (temp_r4 != NULL) {
                        fn_8002FD20(sp10, temp_r4);
                    }
                }
                __dl__FPv((s32) sp10);
            }
            break;
        }
        sp10 = (u8 *) temp_r30;
        M2C_FIELD(spC, u8 *, 0x8) = 1;
    } else if (fn_8007F65C((long)(arg0)) != 0) {
        temp_f31 = Scr_PopFloat((s32) arg0);
        switch ((s32) M2C_FIELD(spC, u8 *, 0x8)) {                       /* switch 2; irregular */
        case 3:                                     /* switch 2 */
            string_dtor(sp10, 1);
            break;
        case 4:                                     /* switch 2 */
            temp_cr0_eq_3 = sp10 == NULL;
            if (temp_cr0_eq_3 == 0) {
                if (temp_cr0_eq_3 == 0) {
                    fn_8002FCC0(sp10, 0);
                }
                __dl__FPv((s32) sp10);
            }
            break;
        case 5:                                     /* switch 2 */
            temp_cr0_eq_4 = sp10 == NULL;
            if (temp_cr0_eq_4 == 0) {
                if (temp_cr0_eq_4 == 0) {
                    temp_r4_2 = M2C_FIELD(sp10, u8 **, 4);
                    if (temp_r4_2 != NULL) {
                        fn_8002FD20(sp10, temp_r4_2);
                    }
                }
                __dl__FPv((s32) sp10);
            }
            break;
        }
        sp10 = (unsigned char *)(s32)(temp_f31);
        M2C_FIELD(spC, u8 *, 0x8) = 2;
    } else {
        string_ctor_cstr(spC, Scr_PopString(arg0), &sp8);
        if (M2C_FIELD(spC, u8 *, 0x8) != 3) {
            switch ((s32) M2C_FIELD(spC, u8 *, 0x8)) {                   /* switch 3; irregular */
            case 3:                                 /* switch 3 */
                string_dtor(M2C_BITWISE(u8 *, sp10), 1);
                break;
            case 4:                                 /* switch 3 */
                temp_cr0_eq_5 = M2C_BITWISE(u32, sp10) == 0U;
                if (temp_cr0_eq_5 == 0) {
                    if (temp_cr0_eq_5 == 0) {
                        fn_8002FCC0(M2C_BITWISE(u8 *, sp10), 0);
                    }
                    __dl__FPv(M2C_BITWISE(s32, sp10));
                }
                break;
            case 5:                                 /* switch 3 */
                temp_cr0_eq_6 = M2C_BITWISE(u32, sp10) == 0U;
                if (temp_cr0_eq_6 == 0) {
                    if (temp_cr0_eq_6 == 0) {
                        temp_r4_3 = M2C_FIELD(sp10, u8 **, 4);
                        if (temp_r4_3 != NULL) {
                            fn_8002FD20(M2C_BITWISE(u8 *, sp10), temp_r4_3);
                        }
                    }
                    __dl__FPv(M2C_BITWISE(s32, sp10));
                }
                break;
            }
            M2C_FIELD(spC, u8 *, 0x8) = 3;
            temp_r3 = __nw__FUl(4);
            var_r0 = temp_r3;
            if (var_r0 != 0) {
                var_r0 = (long)(string_assign((u8 *) temp_r3, spC));
            }
            sp10 = (unsigned char *)(var_r0);
        } else {
            fn_80031578((u8 *) sp10, spC, 0U, (u8 *)-1);
        }
        string_dtor(spC, -1);
    }
    temp_r29 = Scr_PopInt((s32) arg0);
    method_setProperty(Scr_PopObject(arg0), temp_r29, &sp10);
    Scr_PushInt(arg0, 0);
    switch ((s32) M2C_FIELD(spC, u8 *, 0x8)) {                           /* switch 4; irregular */
    case 3:                                         /* switch 4 */
        string_dtor((u8 *) sp10, 1);
        break;
    case 4:                                         /* switch 4 */
        temp_cr0_eq_7 = (u32) sp10 == 0U;
        if (temp_cr0_eq_7 == 0) {
            if (temp_cr0_eq_7 == 0) {
                fn_8002FCC0((u8 *) sp10, 0);
            }
            __dl__FPv(sp10);
        }
        break;
    case 5:                                         /* switch 4 */
        temp_cr0_eq_8 = (u32) sp10 == 0U;
        if (temp_cr0_eq_8 == 0) {
            if (temp_cr0_eq_8 == 0) {
                temp_r4_4 = M2C_FIELD(sp10, u8 **, 4);
                if (temp_r4_4 != NULL) {
                    fn_8002FD20((u8 *) sp10, temp_r4_4);
                }
            }
            __dl__FPv(sp10);
        }
        break;
    }
    M2C_FIELD(spC, u8 *, 0x8) = 0;
    return 0;
}
#pragma pop

s32 scr_method_getProperty(void *arg0) {
    f32 var_f1;
    s32 temp_r30;
    s32 var_r4;
    s32 var_r4_2;
    u8 temp_r0;
    u8 *temp_r31;
    u8 *temp_r3;

    temp_r31 = fn_80080710((s32) arg0);
    temp_r30 = Scr_PopInt((s32) arg0);
    temp_r3 = fn_8007A5D0(Scr_PopObject(arg0), temp_r30);
    if (temp_r3 != NULL) {
        temp_r0 = M2C_FIELD(temp_r3, u8 *, 4);
        switch ((s32) temp_r0) {                    /* irregular */
        case 1:
            if (temp_r0 == 1) {
                var_r4 = M2C_FIELD(temp_r3, s32 *, 0);
            } else {
                var_r4 = 0;
            }
            Scr_PushInt(arg0, var_r4);
            break;
        case 2:
            if (temp_r0 == 2) {
                var_f1 = M2C_BITWISE(f32, M2C_FIELD(temp_r3, s32 *, 0));
            } else {
                var_f1 = 0.0f;
            }
            Scr_PushFloat(arg0, var_f1);
            break;
        case 3:
            if (temp_r0 == 3) {
                var_r4_2 = M2C_FIELD(*((u8 *)M2C_FIELD(temp_r3, s32 *, 0)), s32 *, 0xC);
            } else {
                var_r4_2 = 0;
            }
            Scr_PushString(arg0, var_r4_2);
            break;
        }
    } else {
        Scr_PushCell((s32) arg0, (s32) temp_r31);
    }
    return 0;
}

s32 scr_method_doesPropertyExist(s32 arg0) {
    s32 temp_r31;

    temp_r31 = (long)(Scr_PopInt());
    Scr_PopObject_0400((void *)(arg0));
    Scr_PushInt(arg0, fn_8007A5D0(temp_r31) != 0);
    return 0;
}

s32 scr_method_eraseProperty(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    Scr_PushInt(arg0, (s32) method_eraseProperty((long)(Scr_PopObject_0400(arg0)), temp_r31));
    return 0;
}

s32 scr_method_getPosYShouldBe(s32 arg0) {
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f64 temp_f1;
    f64 temp_f30;
    f64 temp_f31;
    s32 temp_r3;
    u8 *temp_r3_2;

    temp_r3 = Scr_FetchInt();
    if (temp_r3 == 4) {
        temp_f30 = Scr_PopFloat(arg0);
        temp_f31 = Scr_PopFloat(arg0);
        temp_f1 = Scr_PopFloat(arg0);
        sp8 = (f32) temp_f1;
        spC = (f32) temp_f31;
        sp10 = (f32) temp_f30;
        sp14[0] = (f32) temp_f1;
        sp14[1] = (f32) temp_f31;
        sp14[2] = (f32) temp_f30;
    }
    temp_r3_2 = (void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(Scr_PopObject_0400((void *)(arg0))))))))));
    if (temp_r3 == 1) {
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x3C)(sp14);
    }
    M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x3C)(temp_r3_2, sp14);
    method_getPosYShouldBe(M2C_FIELD(temp_r3_2, s32 *, 0x24), sp14, temp_r3_2);
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_method_getOriginalPosX(void *arg0) {
    f32 sp8;

    fn_80074FD8(Scr_PopObject_0400(arg0), &sp8);
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_getOriginalPosY(s32 arg0) {
    s32 spC;
    M2C_UNK sp8;

    Scr_PopObject_0400();
    fn_80074FD8(&sp8);
    Scr_PushFloat(arg0, spC);
    return 0;
}

s32 scr_method_getOriginalPosZ(s32 arg0) {
    s32 sp10;
    M2C_UNK sp8;

    Scr_PopObject_0400();
    fn_80074FD8(&sp8);
    Scr_PushFloat(arg0, sp10);
    return 0;
}

s32 scr_method_getOriginalRotateX(void *arg0) {
    f32 sp8;

    fn_8007554C(Scr_PopObject_0400(arg0), &sp8);
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_getOriginalRotateY(s32 arg0) {
    s32 spC;
    M2C_UNK sp8;

    Scr_PopObject_0400();
    fn_8007554C(&sp8);
    Scr_PushFloat(arg0, spC);
    return 0;
}

s32 scr_method_getOriginalRotateZ(s32 arg0) {
    s32 sp10;
    M2C_UNK sp8;

    Scr_PopObject_0400();
    fn_8007554C(&sp8);
    Scr_PushFloat(arg0, sp10);
    return 0;
}

s32 scr_method_playSound(s32 arg0) {
    f32 var_f31;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r31;

    temp_r3 = Scr_FetchInt();
    var_f31 = 2000.0f;
    if (temp_r3 > 3) {
        var_f31 = Scr_PopFloat(arg0);
    }
    var_r31 = 0x7F;
    if (temp_r3 > 2) {
        var_r31 = (long)(Scr_PopInt(arg0));
    }
    temp_r30 = (long)(Scr_PopInt(arg0));
    Scr_PopObject_0400(arg0);
    Scr_PushInt(arg0, method_playSound(temp_r30, var_r31, var_f31));
    return 0;
}

s32 scr_method_stopSound(s32 arg0) {
    Scr_PopObject_0400((void *)arg0);
    method_stopSound();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_recalcSound(void *arg0) {
    f32 var_f31;
    s32 temp_r3;
    s32 var_r31;

    temp_r3 = Scr_FetchInt(arg0);
    var_f31 = 2000.0f;
    if (temp_r3 > 2) {
        var_f31 = Scr_PopFloat((s32) arg0);
    }
    var_r31 = 0x7F;
    if (temp_r3 > 1) {
        var_r31 = Scr_PopInt((s32) arg0);
    }
    method_recalcSound(Scr_PopObject_0400(arg0), var_r31, var_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_playSoundEnv(s32 arg0) {
    f32 var_f31;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r31;

    temp_r3 = Scr_FetchInt();
    var_f31 = 2000.0f;
    if (temp_r3 > 3) {
        var_f31 = Scr_PopFloat(arg0);
    }
    var_r31 = 0x7F;
    if (temp_r3 > 2) {
        var_r31 = (long)(Scr_PopInt(arg0));
    }
    temp_r30 = (long)(Scr_PopInt(arg0));
    Scr_PopObject_0400(arg0);
    Scr_PushInt(arg0, method_playSoundEnv(temp_r30, var_r31, var_f31));
    return 0;
}

s32 fn_80091058(s32 arg0, u8 arg1, s32 arg2) {
    s32 sp10;
    s32 spC;
    s32 sp20;
    s32 sp1C;
    f32 sp18;
    f32 sp8[4];
    f32 var_f31;
    s32 temp_cr0_eq;
    s32 temp_r31;
    s32 temp_r4;
    u8 var_r3;
    u8 *temp_r3;

    temp_r31 = Scr_PopString();
    Scr_PopObject_0400(arg0);
    fn_80073D4C();
    temp_r3 = fn_800735A0(temp_r31, 0x4A);
    if (temp_r3 == NULL) {
        __assert(&lbl_8034FC40, 0x47C, &lbl_8034FC48);
    }
    temp_cr0_eq = temp_r3 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq != 0) {
            __assert(&lbl_8034FC40, 0x25D, &lbl_8034FC48);
        }
        temp_r4 = M2C_FIELD(temp_r3, s32 *, 0x14);
        var_r3 = 0;
        if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            HSD_JObjSetupMatrixSub(temp_r3);
        }
    }
    var_f31 = 0.0f;
    if (arg1 != 0) {
        HSD_MtxGetTranslate(&sp18);
        switch (arg2) {                             /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            var_f31 = sp18;
            break;
        case 1:                                     /* switch 1 */
            var_f31 = sp1C;
            break;
        case 2:                                     /* switch 1 */
            var_f31 = sp20;
            break;
        }
    } else {
        fn_80104500(sp8);
        switch (arg2) {                             /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            var_f31 = sp8[0];
            break;
        case 1:                                     /* switch 2 */
            var_f31 = spC;
            break;
        case 2:                                     /* switch 2 */
            var_f31 = sp10;
            break;
        }
    }
    Scr_PushFloat(arg0, var_f31);
    return 0;
}

void scr_method_getNodePosX(s32 arg0) {
    fn_80091058((long)((u8 *) arg0), 1U, 0);
}

void scr_method_getNodePosY(s32 arg0) {
    fn_80091058((long)((u8 *) arg0), 1U, 1);
}

void scr_method_getNodePosZ(s32 arg0) {
    fn_80091058((long)((u8 *) arg0), 1U, 2);
}

void scr_method_getNodeRotateX(s32 arg0) {
    fn_80091058((long)((u8 *) arg0), 0U, 0);
}

void scr_method_getNodeRotateY(s32 arg0) {
    fn_80091058((long)((u8 *) arg0), 0U, 1);
}

void scr_method_getNodeRotateZ(s32 arg0) {
    fn_80091058((long)((u8 *) arg0), 0U, 2);
}

s32 scr_method_getPlayingMotId(s32 arg0) {
    Scr_PopObject_0400((void *)arg0);
    Scr_PushInt(arg0, method_getPlayingMotId());
    return 0;
}

s32 scr_method_getPlayingMPID(s32 arg0) {
    Scr_PopObject_0400((void *)arg0);
    Scr_PushInt(arg0, method_getPlayingMPID());
    return 0;
}

void *fn_80091348(void *arg0) {
    s32 temp_r4;
    void *var_r3;

    Scr_PopInt();
    var_r3 = FindObjectByID();
    if (var_r3 == NULL) {
        return NULL;
    }
    temp_r4 = M2C_FIELD(var_r3, s32 *, 8);
    if (!(temp_r4 & 0x8000)) {
        return NULL;
    }
    if ((temp_r4 & 2) && !(temp_r4 & 0x2000) && ((u32) M2C_FIELD(arg0, u32 *, 0x2E0) != (u32) M2C_FIELD(var_r3, u32 *, 0x24))) {
        var_r3 = NULL;
    }
    return var_r3;
}

void *Scr_PopObject_0400(void *arg0) {
    s32 temp_r4;
    void *var_r3;

    Scr_PopInt();
    var_r3 = FindObjectByID();
    if (var_r3 == NULL) {
        return NULL;
    }
    temp_r4 = M2C_FIELD(var_r3, s32 *, 8);
    if (!(temp_r4 & 0x400)) {
        return NULL;
    }
    if ((temp_r4 & 2) && !(temp_r4 & 0x2000) && ((u32) M2C_FIELD(arg0, u32 *, 0x2E0) != (u32) M2C_FIELD(var_r3, u32 *, 0x24))) {
        var_r3 = NULL;
    }
    return var_r3;
}

s32 scr_ClsPokemonMini(s32 arg0) {
    ClsPokemonMini();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_StartPokemonMini(s32 arg0) {
    s32 temp_r31;

    temp_r31 = (long)(Scr_PopInt());
    fn_8006B084(temp_r31, fn_80081350(0x1A4));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_TerminatePokemonMini(s32 arg0) {
    TerminatePokemonMini();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_DisablePokemonMiniController(s32 arg0) {
    DisablePokemonMiniController();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_EnablePokemonMiniController(s32 arg0) {
    EnablePokemonMiniController();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetPokemonMiniVolume(s32 arg0) {
    Scr_PopInt();
    SetPokemonMiniVolume();
    Scr_PushInt(arg0, 0);
    return 0;
}
