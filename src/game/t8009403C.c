/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void fn_8001FFF4();
void fn_80020054();
void fn_8002F774();
void Scr_PushInt();
s32 Scr_PopInt();
u8 IsModelLoaded();
M2C_UNK fn_800202C0();
M2C_UNK VIWaitForRetrace();
M2C_UNK Scr_PushString(s32, s32);
s32 Scr_PopString(s32);
s32 method_addDebugMenu(s32, s32, s32);
void *Scr_PopObject(s32);
s32 method_eraseDebugMenu(s32);
extern s32 lbl_8034EB30;
M2C_UNK __dl__FPv(void **);
M2C_UNK PadSetMux(s32);
M2C_UNK PadResetMux();
s32 PadGetButton();
s32 PadGetTrigger();
s32 PadGetRepeat();
s32 PadGetRelease();
M2C_UNK PadGetNormalAnalogA();
M2C_UNK Scr_PushFloat(s32);
M2C_UNK PadGetNormalAnalogB();
M2C_UNK PadGetNormalAnalogL();
M2C_UNK PadGetNormalAnalogR();
M2C_UNK PadGetNormalStickX();
M2C_UNK PadGetNormalStickY();
M2C_UNK PadGetNormalSubStickX();
M2C_UNK PadGetNormalSubStickY();
M2C_UNK PadGetAnalogA();
M2C_UNK PadGetAnalogB();
M2C_UNK PadGetAnalogL();
M2C_UNK PadGetAnalogR();
M2C_UNK PadGetStickX();
M2C_UNK PadGetStickY();
M2C_UNK PadGetSubStickX();
M2C_UNK PadGetSubStickY();
s32 PadGetResetSwitch();

s32 scr_RequestModel(void *arg0);
s32 scr_IsModelLoaded(void *arg0);
s32 scr_ReleaseModelIndeed(void *arg0, M2C_UNK arg_sp0);
s32 scr_UnloadIfPossible(s32 arg0);
s32 scr_GetModelNameFromMdlId(s32 arg0);
s32 scr_method_addDebugMenu(s32 arg0);
s32 scr_method_eraseDebugMenu(s32 arg0);
s32 scr_SetAttribMask(s32 arg0);
void fn_800947B0(void ***arg0, s32 *arg1, void ***arg2);
s32 scr_PadSetMux(s32 arg0);
s32 scr_PadResetMux(s32 arg0);
s32 scr_PadGetButton(s32 arg0);
s32 scr_PadGetTrigger(s32 arg0);
s32 scr_PadGetRepeat(s32 arg0);
s32 scr_PadGetRelease(s32 arg0);
s32 scr_PadGetNormalAnalogA(s32 arg0);
s32 scr_PadGetNormalAnalogB(s32 arg0);
s32 scr_PadGetNormalAnalogL(s32 arg0);
s32 scr_PadGetNormalAnalogR(s32 arg0);
s32 scr_PadGetNormalStickX(s32 arg0);
s32 scr_PadGetNormalStickY(s32 arg0);
s32 scr_PadGetNormalSubStickX(s32 arg0);
s32 scr_PadGetNormalSubStickY(s32 arg0);
s32 scr_PadGetAnalogA(s32 arg0);
s32 scr_PadGetAnalogB(s32 arg0);
s32 scr_PadGetAnalogL(s32 arg0);
s32 scr_PadGetAnalogR(s32 arg0);
s32 scr_PadGetStickX(s32 arg0);
s32 scr_PadGetStickY(s32 arg0);
s32 scr_PadGetSubStickX(s32 arg0);
s32 scr_PadGetSubStickY(s32 arg0);
s32 scr_PadGetResetSwitch(s32 arg0);

s32 scr_RequestModel(void *arg0) {
    u8 *sp14;
    u8 *sp10;
    u8 *spC;
    M2C_UNK sp8;
    u8 *temp_r30;
    s32 temp_r3;
    u8 *var_r3;

    temp_r3 = Scr_PopInt((s32) arg0);
    if (temp_r3 != 0x19D) {
        fn_8001FFF4(&sp10, temp_r3);
        sp14 = sp10;
        if (sp10 != NULL) {
            M2C_FIELD(sp10, s32 *, 0) = (s32) (M2C_FIELD(sp10, s32 *, 0) + 1);
        }
        if (sp10 != NULL) {
            M2C_FIELD(sp10, s32 *, 0) = (s32) (M2C_FIELD(sp10, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp10, s32 *, 0) == 0) && (sp10 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp10, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        temp_r30 = (unsigned char *)(((s32)arg0) + 0x2F8);
        sp10 = NULL;
        var_r3 = M2C_FIELD(arg0, u8 **, 0x2FC);
        while ((var_r3 != temp_r30) && ((u32) M2C_FIELD(var_r3, u32 *, 8) != (s32)(sp14))) {
            var_r3 = M2C_FIELD(var_r3, u8 **, 4);
        }
        if (var_r3 == temp_r30) {
            fn_80020054(temp_r3);
            spC = temp_r30;
            fn_8002F774(&sp8, ((s32)arg0) + 0x2F4, &spC, &sp14);
        }
        if (sp14 != NULL) {
            M2C_FIELD(sp14, s32 *, 0) = (s32) (M2C_FIELD(sp14, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp14, s32 *, 0) == 0) && (sp14 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp14, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp14 = NULL;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_IsModelLoaded(void *arg0) {
    u8 *var_r31;
    u8 var_r29;
    u8 *temp_r3_2;
    s32 temp_r3;

    temp_r3 = Scr_PopInt();
    var_r29 = 0;
    if (temp_r3 == 0x19D) {
        var_r29 = 1;
    } else if ((u8) (temp_r3 == 0) != 0) {
        var_r31 = M2C_FIELD(arg0, u8 **, 0x2FC);
        while (1) {
            if ((s32)(var_r31) == (u32) (((s32)arg0) + 0x2F8)) {
                var_r29 = 1;
            } else {
                temp_r3_2 = M2C_FIELD(var_r31, u8 **, 8);
                if (IsModelLoaded(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 4), u8 *(**)(u8 *), 0x18)(temp_r3_2), s32 *, 4)) != 0) {
                    var_r31 = M2C_FIELD(var_r31, u8 **, 4);
                    continue;
                }
            }
            break;
        }
    } else {
        var_r29 = IsModelLoaded();
    }
    Scr_PushInt(arg0, var_r29);
    return 0;
}

#pragma push
#pragma optimize_for_size on
s32 scr_ReleaseModelIndeed(void *arg0, M2C_UNK arg_sp0) {
    u8 *sp14;
    u8 *sp10;
    u8 *spC;
    u8 *sp8;
    s32 temp_r3;
    u8 var_r25;
    u8 var_r26;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *var_r28;
    u8 *var_r29;
    M2C_UNK var_r31;

    temp_r3 = Scr_PopInt();
    var_r26 = 0;
    var_r25 = 0;
    var_r31 = 0;
    if (temp_r3 != 0x19D) {
        if ((u8) (temp_r3 == 0) != 0) {
            var_r29 = M2C_FIELD(arg0, u8 **, 0x2FC);
            while (1) {
                if ((s32)(var_r29) != (u32) (((s32)arg0) + 0x2F8)) {
                    temp_r3_2 = M2C_FIELD(var_r29, u8 **, 8);
                    if (M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 4), s32 (**)(u8 *), 0x28)(temp_r3_2) == 2) {
                        sp10 = var_r29;
                        fn_800947B0((void ***)(&sp14), (long *)(((u8 *)arg0) + 0x2F4), (void ***)(&sp10));
                        var_r29 = sp14;
                        var_r25 = 1;
                    } else {
                        var_r29 = M2C_FIELD(var_r29, u8 **, 4);
                        var_r26 = 1;
                    }
                    continue;
                }
                break;
            }
        } else {
            var_r28 = M2C_FIELD(arg0, u8 **, 0x2FC);
            while (1) {
                if (var_r28 != (u8 *) (((s32)arg0) + 0x2F8)) {
                    temp_r3_3 = M2C_FIELD(var_r28, u8 **, 8);
                    if (temp_r3 == (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 4), u8 *(**)(u8 *), 0x18)(temp_r3_3), s32 *, 4)) {
                        temp_r3_4 = M2C_FIELD(var_r28, u8 **, 8);
                        if (M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), s32 (**)(u8 *), 0x28)(temp_r3_4) == 2) {
                            sp8 = var_r28;
                            fn_800947B0((void ***)(&spC), (long *)(((u8 *)arg0) + 0x2F4), (void ***)(&sp8));
                            var_r25 = 1;
                        } else {
                            var_r26 = 1;
                        }
                    } else {
                        var_r28 = M2C_FIELD(var_r28, u8 **, 4);
                        continue;
                    }
                }
                break;
            }
        }
    }
    if (var_r25 != 0) {
        fn_800202C0();
    }
    if (var_r26 != 0) {
        var_r31 = 1;
    } else if (var_r25 == 0) {
        var_r31 = -1;
    }
    Scr_PushInt(arg0, var_r31);
    return 0;
}
#pragma pop

s32 scr_UnloadIfPossible(s32 arg0) {
    s32 var_r31;

    var_r31 = 0;
    do {
        VIWaitForRetrace();
        var_r31 += 1;
    } while (var_r31 < 0xC);
    fn_800202C0();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_GetModelNameFromMdlId(s32 arg0) {
    s32 spC[3];
    u8 *sp8;
    s32 temp_r3;

    temp_r3 = Scr_PopInt();
    if (temp_r3 > 0) {
        fn_8001FFF4((void **)(spC));
        M2C_FIELD(spC, u8* *, 0x8) = M2C_FIELD(spC, u8* *, 0x0);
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
        Scr_PushString(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), u8 **, 4), s32 (**)(u8 *), 0x34)(M2C_FIELD(spC, u8* *, 0x8)));
        if (M2C_FIELD(spC, u8* *, 0x8) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x8) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(spC, u8* *, 0x8) = NULL;
    } else {
        fn_8001FFF4(&sp8, -temp_r3);
        M2C_FIELD(spC, u8* *, 0x4) = sp8;
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) + 1);
        }
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp8 = NULL;
        Scr_PushString(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0x30)(M2C_FIELD(spC, u8* *, 0x4)));
        if (M2C_FIELD(spC, u8* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(spC, u8* *, 0x4) = NULL;
    }
    return 0;
}

s32 scr_method_addDebugMenu(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r29;
    void *temp_r3;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    temp_r29 = Scr_PopString(arg0);
    temp_r3 = Scr_PopObject(arg0);
    if ((temp_r3 != NULL) && (M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), u32 (**)(), 0x10)() != 0U)) {
        Scr_PushInt(arg0, method_addDebugMenu(temp_r29, temp_r30, temp_r31));
        return 0;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_eraseDebugMenu(s32 arg0) {
    s32 temp_r31;
    void *temp_r3;

    temp_r31 = Scr_PopInt();
    temp_r3 = Scr_PopObject(arg0);
    if ((temp_r3 != NULL) && (M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), u32 (**)(), 0x10)() != 0U)) {
        Scr_PushInt(arg0, method_eraseDebugMenu(temp_r31));
        return 0;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_SetAttribMask(s32 arg0) {
    s32 temp_r3;

    temp_r3 = Scr_PopInt();
    lbl_8034EB30 = ~(temp_r3 | temp_r3);
    Scr_PushInt(arg0, 0);
    return 0;
}

void fn_800947B0(void ***arg0, s32 *arg1, void ***arg2) {
    void **temp_r5;
    void *temp_r3;
    void *temp_r4;

    temp_r5 = *arg2;
    *arg2 = M2C_FIELD(temp_r5, void ***, 4);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r5, void ***, 4);
    *M2C_FIELD(temp_r5, void ***, 4) = M2C_FIELD(temp_r5, void **, 0);
    if ((temp_r5 + 8) != NULL) {
        temp_r4 = M2C_FIELD(temp_r5, void **, 8);
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                temp_r3 = M2C_FIELD(temp_r5, void **, 8);
                if (temp_r3 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
        }
        M2C_FIELD(temp_r5, void **, 8) = NULL;
    }
    __dl__FPv(temp_r5);
    *arg1 -= 1;
    *arg0 = *arg2;
}

s32 scr_PadSetMux(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    Scr_PopInt(arg0);
    PadSetMux(temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_PadResetMux(s32 arg0) {
    Scr_PopInt();
    PadResetMux();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_PadGetButton(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, PadGetButton());
    return 0;
}

s32 scr_PadGetTrigger(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, PadGetTrigger());
    return 0;
}

s32 scr_PadGetRepeat(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, PadGetRepeat());
    return 0;
}

s32 scr_PadGetRelease(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, PadGetRelease());
    return 0;
}

s32 scr_PadGetNormalAnalogA(s32 arg0) {
    Scr_PopInt();
    PadGetNormalAnalogA();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetNormalAnalogB(s32 arg0) {
    Scr_PopInt();
    PadGetNormalAnalogB();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetNormalAnalogL(s32 arg0) {
    Scr_PopInt();
    PadGetNormalAnalogL();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetNormalAnalogR(s32 arg0) {
    Scr_PopInt();
    PadGetNormalAnalogR();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetNormalStickX(s32 arg0) {
    Scr_PopInt();
    PadGetNormalStickX();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetNormalStickY(s32 arg0) {
    Scr_PopInt();
    PadGetNormalStickY();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetNormalSubStickX(s32 arg0) {
    Scr_PopInt();
    PadGetNormalSubStickX();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetNormalSubStickY(s32 arg0) {
    Scr_PopInt();
    PadGetNormalSubStickY();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetAnalogA(s32 arg0) {
    Scr_PopInt();
    PadGetAnalogA();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetAnalogB(s32 arg0) {
    Scr_PopInt();
    PadGetAnalogB();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetAnalogL(s32 arg0) {
    Scr_PopInt();
    PadGetAnalogL();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetAnalogR(s32 arg0) {
    Scr_PopInt();
    PadGetAnalogR();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetStickX(s32 arg0) {
    Scr_PopInt();
    PadGetStickX();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetStickY(s32 arg0) {
    Scr_PopInt();
    PadGetStickY();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetSubStickX(s32 arg0) {
    Scr_PopInt();
    PadGetSubStickX();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetSubStickY(s32 arg0) {
    Scr_PopInt();
    PadGetSubStickY();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_PadGetResetSwitch(s32 arg0) {
    Scr_PushInt(arg0, PadGetResetSwitch());
    return 0;
}
