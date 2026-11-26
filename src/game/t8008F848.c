/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u8 method_enableFur(s32);
void Scr_PushInt();
s32 Scr_PopInt();
void *Scr_PopObject_0400();
M2C_UNK method_setAnimRate(f32);
f32 Scr_PopFloat();
M2C_UNK method_seekMotion(f32);
s32 method_setTexture();
void method_setAnitex();
M2C_UNK method_resetAnitex();
void method_setAnishape();
M2C_UNK method_resetAnishape();
M2C_UNK method_setShapeMotion(s32, f32);
void method_setItemName();
s32 Scr_PopString();
void method_setItemDesc();
s32 method_getItemName();
M2C_UNK Scr_PushString(s32, s32);
s32 method_getItemDesc();
void method_setAmbientCorrection();
void fn_80075574();
void Scr_PushFloat();
f32 method_getCollSize();
void fn_800335C0();
void *fn_80091348();
M2C_UNK fn_8007B1B0();
void *fn_8007AEC4(M2C_UNK, M2C_UNK);
void *fn_8007AF20();
M2C_UNK fn_8007B1C0();
M2C_UNK method_setManpuObject(s32, s32, s32, s32, f32);
M2C_UNK method_getBeginFrame();
M2C_UNK method_getEndFrame();
M2C_UNK method_getCurrentFrame();
M2C_UNK GetMotionEndFrame(void **, s32);
extern f32 lbl_80351A88;

s32 scr_method_enableFur(s32 arg0);
s32 scr_method_setAnimRate(s32 arg0);
s32 scr_method_seekMotion(s32 arg0);
s32 scr_method_setRootTransScale(s32 arg0);
s32 scr_method_setTexture(void *arg0);
s32 scr_method_setAnitex(void *arg0);
s32 scr_method_resetAnitex(s32 arg0);
s32 scr_method_setAnishape(void *arg0);
s32 scr_method_resetAnishape(s32 arg0);
s32 scr_method_setShapeMotion(s32 arg0);
s32 scr_method_setItemName(void *arg0);
s32 scr_method_setItemDesc(void *arg0);
s32 scr_method_getItemName(s32 arg0);
s32 scr_method_getItemDesc(s32 arg0);
s32 scr_method_setAmbientCorrection(void *arg0);
s32 scr_method_unsetAmbientCorrection(s32 arg0);
s32 scr_method_getCollX(void *arg0);
s32 scr_method_getCollY(s32 arg0);
s32 scr_method_getCollZ(s32 arg0);
s32 scr_method_getCollRadius(void *arg0);
s32 scr_method_getCollSize(void *arg0);
s32 scr_method_throwItem(void *arg0);
s32 scr_method_setAdhocZOrderCorrection(s32 arg0);
void scr_SearchFirstObject(void *arg0);
s32 scr_SearchNextObject(void *arg0);
s32 scr_SearchEnd(void *arg0);
s32 scr_method_setManpuObject(s32 arg0);
s32 scr_method_getManpuObject(s32 arg0);
s32 scr_method_getBeginFrame(s32 arg0);
s32 scr_method_getEndFrame(s32 arg0);
s32 scr_method_getCurrentFrame(s32 arg0);
s32 scr_GetMotionEndFrame(s32 arg0);

s32 scr_method_enableFur(s32 arg0) {
    s8 temp_r31;

    temp_r31 = Scr_PopInt() != 0;
    Scr_PopObject_0400(arg0);
    Scr_PushInt(arg0, method_enableFur(temp_r31));
    return 0;
}

s32 scr_method_setAnimRate(s32 arg0) {
    f32 temp_f31;

    temp_f31 = Scr_PopFloat();
    Scr_PopObject_0400(arg0);
    method_setAnimRate(temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_seekMotion(s32 arg0) {
    f32 temp_f31;

    temp_f31 = Scr_PopFloat();
    Scr_PopObject_0400(arg0);
    method_seekMotion(temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setRootTransScale(s32 arg0) {
    f32 temp_f31;

    temp_f31 = Scr_PopFloat();
    M2C_FIELD(M2C_FIELD(Scr_PopObject_0400(arg0), void **, 0x20), M2C_UNK (**)(f32), 0x44)(temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setTexture(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    method_setTexture(Scr_PopObject_0400(arg0), temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setAnitex(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    method_setAnitex(Scr_PopObject_0400(arg0), temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_resetAnitex(s32 arg0) {
    Scr_PopObject_0400(arg0);
    method_resetAnitex();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setAnishape(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    method_setAnishape(Scr_PopObject_0400(arg0), temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_resetAnishape(s32 arg0) {
    Scr_PopObject_0400(arg0);
    method_resetAnishape();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setShapeMotion(s32 arg0) {
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    Scr_PopObject_0400(arg0);
    method_setShapeMotion(temp_r30, (f32) temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setItemName(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString(arg0);
    method_setItemName(Scr_PopObject_0400(arg0), temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setItemDesc(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString(arg0);
    method_setItemDesc(Scr_PopObject_0400(arg0), temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getItemName(s32 arg0) {
    Scr_PopObject_0400(arg0);
    Scr_PushString(arg0, method_getItemName());
    return 0;
}

s32 scr_method_getItemDesc(s32 arg0) {
    Scr_PopObject_0400(arg0);
    Scr_PushString(arg0, method_getItemDesc());
    return 0;
}

s32 scr_method_setAmbientCorrection(void *arg0) {
    s32 sp8[2];

    M2C_FIELD(sp8, s8 *, 0x2) = Scr_PopInt((s32) arg0);
    M2C_FIELD(sp8, s8 *, 0x1) = Scr_PopInt((s32) arg0);
    M2C_FIELD(sp8, s8 *, 0x0) = Scr_PopInt((s32) arg0);
    method_setAmbientCorrection(Scr_PopObject_0400(arg0), sp8);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_unsetAmbientCorrection(s32 arg0) {
    M2C_FIELD(Scr_PopObject_0400(), s8 *, 0x187) = 0;
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getCollX(void *arg0) {
    f32 sp8;

    fn_80075574(Scr_PopObject_0400(arg0), &sp8, NULL);
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_getCollY(s32 arg0) {
    s32 spC;
    M2C_UNK sp8;

    Scr_PopObject_0400();
    fn_80075574(&sp8, 0);
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_method_getCollZ(s32 arg0) {
    s32 sp10;
    M2C_UNK sp8;

    Scr_PopObject_0400();
    fn_80075574(&sp8, 0);
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_method_getCollRadius(void *arg0) {
    f32 sp8;

    fn_80075574(Scr_PopObject_0400(arg0), NULL, &sp8);
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_getCollSize(void *arg0) {
    s32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = Scr_PopFloat((s32) arg0);
    temp_f31 = Scr_PopFloat((s32) arg0);
    sp8 = Scr_PopFloat((s32) arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    Scr_PushFloat(arg0, method_getCollSize(Scr_PopObject_0400(arg0), sp14, NULL));
    return 0;
}

s32 scr_method_throwItem(void *arg0) {
    s32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = Scr_PopFloat((s32) arg0);
    temp_f31 = Scr_PopFloat((s32) arg0);
    sp8 = Scr_PopFloat((s32) arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    fn_800335C0(fn_80091348(arg0), sp14);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setAdhocZOrderCorrection(s32 arg0) {
    f32 temp_f31;

    temp_f31 = Scr_PopFloat();
    M2C_FIELD(Scr_PopObject_0400(arg0), f32 *, 0x1B0) = temp_f31;
    Scr_PushInt(arg0, 0);
    return 0;
}

void scr_SearchFirstObject(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    fn_8007B1B0();
    scr_SearchNextObject(arg0);
}

s32 scr_SearchNextObject(void *arg0) {
    s32 temp_r31;
    void *temp_r30;

    temp_r31 = Scr_PopInt();
    while (1) {
        if ((void *) M2C_FIELD(arg0, void **, 0x2F0) != NULL) {
            M2C_FIELD(arg0, void **, 0x2F0) = fn_8007AF20();
        } else {
            M2C_FIELD(arg0, void **, 0x2F0) = fn_8007AEC4(0x50000, 0);
        }
        temp_r30 = M2C_FIELD(arg0, void **, 0x2F0);
        if (temp_r30 == NULL) {
            fn_8007B1C0();
            Scr_PushInt(arg0, 0);
            return 0;
        }
        if ((M2C_FIELD(temp_r30, s32 *, 8) & 2) && ((u32) M2C_FIELD(temp_r30, u32 *, 0x24) == (u32) M2C_FIELD(arg0, u32 *, 0x2E0)) && (temp_r31 == M2C_FIELD(M2C_FIELD(temp_r30, void **, 0x20), s32 (**)(void *), 0xC)(temp_r30))) {
            Scr_PushInt(arg0, M2C_FIELD(temp_r30, s32 *, 0));
            return 0;
        }
    }
}

s32 scr_SearchEnd(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x2F0) != 0U) {
        M2C_FIELD(arg0, u32 *, 0x2F0) = 0U;
        fn_8007B1C0();
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setManpuObject(s32 arg0) {
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r29;
    s32 temp_r28;

    temp_f31 = Scr_PopFloat();
    temp_r31 = Scr_PopInt(arg0);
    temp_r30 = Scr_PopInt(arg0);
    temp_r29 = Scr_PopInt(arg0);
    temp_r28 = Scr_PopInt(arg0);
    Scr_PopObject_0400(arg0);
    method_setManpuObject(temp_r28, temp_r29, temp_r30, temp_r31, temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getManpuObject(s32 arg0) {
    Scr_PushInt(arg0, M2C_FIELD(Scr_PopObject_0400(), s32 *, 0x188));
    return 0;
}

s32 scr_method_getBeginFrame(s32 arg0) {
    Scr_PopObject_0400();
    method_getBeginFrame();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_method_getEndFrame(s32 arg0) {
    Scr_PopObject_0400();
    method_getEndFrame();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_method_getCurrentFrame(s32 arg0) {
    Scr_PopObject_0400();
    method_getCurrentFrame();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_GetMotionEndFrame(s32 arg0) {
    s32 spC[3];
    u8 *sp8;
    u32 temp_r3;

    temp_r3 = Scr_PopInt();
    GetMotionEndFrame((void **)(spC), (temp_r3 >> 0xCU) & 0x7FFF);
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
    if ((u32) (M2C_FIELD(spC, u8* *, 0x8) != NULL) != 0) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), u8 **, 4), M2C_UNK (**)(u8 **, u8 *, u32), 0x1C)(&sp8, M2C_FIELD(spC, u8* *, 0x8), temp_r3);
        M2C_FIELD(spC, u8* *, 0x4) = sp8;
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) + 1);
        }
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp8 = NULL;
        if ((u32) (M2C_FIELD(spC, u8* *, 0x4) != NULL) != 0) {
            Scr_PushFloat(arg0, M2C_FIELD(spC, u8* *, 0x4), M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), f32 *, 4) / 0.5f);
            if (M2C_FIELD(spC, u8* *, 0x4) != NULL) {
                M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) - 1);
                if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x4) != NULL)) {
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            M2C_FIELD(spC, u8* *, 0x4) = NULL;
            if (M2C_FIELD(spC, u8* *, 0x8) != NULL) {
                M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) - 1);
                if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x8) != NULL)) {
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            M2C_FIELD(spC, u8* *, 0x8) = NULL;
            return 0;
        }
        if (M2C_FIELD(spC, u8* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(spC, u8* *, 0x4) = NULL;
        goto block_28;
    }
block_28:
    if (M2C_FIELD(spC, u8* *, 0x8) != NULL) {
        M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x8) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x8), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(spC, u8* *, 0x8) = NULL;
    Scr_PushInt(arg0, -1);
    return 0;
}
