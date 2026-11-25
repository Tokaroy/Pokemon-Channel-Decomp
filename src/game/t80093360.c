/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_80079B1C(s32, s32, M2C_UNK);
void *FindObjectByID();
void Scr_PushInt();
s32 Scr_PopInt();
M2C_UNK fn_800A7008(s32, void *);
f32 Scr_PopFloat();
void *Scr_PopObject();
M2C_UNK Scr_PushFloat(s32, f32);
extern f64 lbl_80351A98;
extern f32 lbl_80351AA0;
extern f32 lbl_80351AA4;
void fn_80070D60();
s32 fn_80071314();
f32 PSMTXMultVecSR();
extern M2C_UNK lbl_801DA060;
extern f32 lbl_80351AA8;
M2C_UNK PSMTXMultVec(M2C_UNK *, f32 *, f32 *);
M2C_UNK PSVECAdd(s32, f32 *, s32);
extern s32 lbl_8034EB30;
s32 GetFocusObjectID(s32);

s32 scr_method_removeObject(void *arg0);
s32 scr_method_alive(void *arg0);
s32 scr_method_setPos(void *arg0);
s32 scr_method_movePos(void *arg0);
s32 scr_method_copyPos(s32 arg0);
s32 fn_800936D0(s32 arg0, s32 arg1);
void scr_method_getPosX(void);
void scr_method_getPosY(void);
void scr_method_getPosZ(void);
s32 fn_800937E0(s32 arg0, u8 arg1);
void scr_method_setRotate(s32 arg0);
void scr_method_setRotateDeg(s32 arg0);
s32 scr_method_copyRotate(s32 arg0);
s32 fn_800939B0(s32 arg0, s32 arg1, u8 arg2);
void scr_method_getRotateX(void);
void scr_method_getRotateY(void);
void scr_method_getRotateZ(void);
void fn_80093AF0(void *arg0, s32 arg1);
s32 scr_method_getNormalizedRotateX(s32 arg0);
s32 scr_method_getNormalizedRotateY(s32 arg0);
s32 scr_method_getNormalizedRotateZ(s32 arg0);
void fn_80093C40(s32 arg0, s32 arg1);
s32 scr_method_localToWorldX(s32 arg0);
s32 scr_method_localToWorldY(s32 arg0);
s32 scr_method_localToWorldZ(s32 arg0);
s32 scr_method_setAttrib(s32 arg0);
s32 scr_method_modifyAttrib(s32 arg0);
s32 scr_method_getAttrib(s32 arg0);
s32 scr_method_hide(s32 arg0);
s32 scr_method_show(s32 arg0);
s32 scr_method_isShown(s32 arg0);
s32 scr_GetFocusObjectID(void *arg0);

s32 scr_method_removeObject(void *arg0) {
    s32 temp_r3;
    u8 *temp_r30;
    u8 *var_r31;

    Scr_PopInt();
    temp_r30 = M2C_FIELD(arg0, u8 **, 0x2E0);
    var_r31 = FindObjectByID();
    Scr_PushInt(arg0, 0);
    temp_r3 = M2C_FIELD(var_r31, s32 *, 8);
    if (temp_r3 & 0x2000) {
        if (var_r31 != NULL) {
            M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK), 8)(var_r31, 1);
        }
        goto block_9;
    }
    if (temp_r3 & 2) {

    } else {
        var_r31 = NULL;
    }
    if (var_r31 != NULL) {
        fn_80079B1C(M2C_FIELD(temp_r30, s32 *, 0x38), M2C_FIELD(var_r31, s32 *, 0), 1);
        fn_800A7008(M2C_FIELD(var_r31, s32 *, 0x24), var_r31);
        if ((s32)(var_r31) == (u32) M2C_FIELD(arg0, u32 *, 0x2E4)) {
            return 1;
        }
    }
block_9:
    return 0;
}

s32 scr_method_alive(void *arg0) {
    s32 temp_r3;
    u8 *var_r4;

    temp_r3 = Scr_PopInt((s32) arg0);
    var_r4 = NULL;
    if (temp_r3 != 0) {
        var_r4 = FindObjectByID((u32) temp_r3);
    }
    Scr_PushInt(arg0, var_r4 != NULL);
    return 0;
}

s32 scr_method_setPos(void *arg0) {
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    u8 *temp_r3;

    temp_f30 = Scr_PopFloat((s32) arg0);
    temp_f31 = Scr_PopFloat((s32) arg0);
    sp8 = Scr_PopFloat((s32) arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    temp_r3 = Scr_PopObject(arg0);
    if (!(M2C_FIELD(temp_r3, s32 *, 8) & 0x80000)) {
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x38)(sp14);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_movePos(void *arg0) {
    f32 sp14[6];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    u8 *temp_r3;

    temp_f30 = Scr_PopFloat((s32) arg0);
    temp_f31 = Scr_PopFloat((s32) arg0);
    sp8 = Scr_PopFloat((s32) arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[3] = sp8;
    sp14[4] = spC;
    sp14[5] = sp10;
    temp_r3 = Scr_PopObject(arg0);
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x3C)(sp14);
    temp_f3 = sp14[1];
    temp_f4 = sp14[0] + sp14[3];
    temp_f1 = sp14[2];
    temp_f2 = temp_f3 + sp14[4];
    sp14[0] = temp_f4;
    sp14[1] = temp_f2;
    sp14[2] = temp_f1 + sp14[5];
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32, f32, f32, f32), 0x38)(temp_r3, sp14, temp_f1, temp_f2, temp_f3, temp_f4);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_copyPos(s32 arg0) {
    M2C_UNK sp8;
    u8 *temp_r31;
    u8 *temp_r31_2;

    temp_r31 = Scr_PopObject();
    temp_r31_2 = Scr_PopObject(arg0);
    M2C_FIELD(M2C_FIELD(temp_r31, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x3C)(temp_r31, &sp8);
    M2C_FIELD(M2C_FIELD(temp_r31_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x38)(temp_r31_2, &sp8);
    Scr_PushInt(arg0, 0);
    return 0;
}

#pragma push
#pragma peephole off
s32 fn_800936D0(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 spC;
    s32 saved_reg_f31;
    f32 sp8;
    f32 var_f31;

    M2C_FIELD(M2C_FIELD(Scr_PopObject(), void **, 0x20), M2C_UNK (**)(f32 *), 0x3C)(&sp8);
    var_f31 = saved_reg_f31;
    switch (arg1) {                                 /* irregular */
    case 0:
        var_f31 = sp8;
        break;
    case 1:
        var_f31 = spC;
        break;
    case 2:
        var_f31 = sp10;
        break;
    }
    Scr_PushFloat(arg0, var_f31);
    return 0;
}
#pragma pop

void scr_method_getPosX(void) {
    fn_800936D0((long)(0), (long)(0));
}

void scr_method_getPosY(void) {
    fn_800936D0((long)(1), (long)(0));
}

void scr_method_getPosZ(void) {
    fn_800936D0((long)(2), (long)(0));
}

s32 fn_800937E0(s32 arg0, u8 arg1) {
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    u8 *temp_r3;

    temp_f30 = Scr_PopFloat();
    temp_f31 = Scr_PopFloat(arg0);
    sp8 = Scr_PopFloat(arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    temp_r3 = Scr_PopObject(arg0, spC, sp8);
    if (arg1 != 0) {
        sp14[0] = (f32) ((f64) sp14[0] * lbl_80351A98);
        sp14[1] = (f32) ((f64) sp14[1] * lbl_80351A98);
        sp14[2] = (f32) ((f64) sp14[2] * lbl_80351A98);
    }
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x30)(sp14);
    Scr_PushInt(arg0, 0);
    return 0;
}

void scr_method_setRotate(s32 arg0) {
    fn_800937E0((long)((u8 *) arg0), 0U);
}

void scr_method_setRotateDeg(s32 arg0) {
    fn_800937E0((long)((u8 *) arg0), 1U);
}

s32 scr_method_copyRotate(s32 arg0) {
    M2C_UNK sp8;
    void *temp_r31;
    void *temp_r31_2;

    temp_r31 = Scr_PopObject();
    temp_r31_2 = Scr_PopObject(arg0);
    M2C_FIELD(M2C_FIELD(temp_r31_2, void **, 0x20), M2C_UNK (**)(void *, M2C_UNK *), 0x30)(temp_r31_2, &sp8);
    M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x20), M2C_UNK (**)(void *, M2C_UNK *), 0x34)(temp_r31, &sp8);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 fn_800939B0(s32 arg0, s32 arg1, u8 arg2) {
    u32 sp10;
    u32 spC;
    u32 saved_reg_f31;
    f32 sp8;
    f32 var_f31;

    var_f31 = saved_reg_f31;
    M2C_FIELD(M2C_FIELD(Scr_PopObject(), void **, 0x20), M2C_UNK (**)(f32 *), 0x34)(&sp8);
    switch (arg1) {                                 /* irregular */
    case 0:
        var_f31 = sp8;
        break;
    case 1:
        var_f31 = spC;
        break;
    case 2:
        var_f31 = sp10;
        break;
    }
    if (arg2 != 0) {
        var_f31 = (lbl_80351AA0 * var_f31) / lbl_80351AA4;
    }
    Scr_PushFloat(arg0, var_f31);
    return 0;
}

void scr_method_getRotateX(void) {
    fn_800939B0((long)(0), (long)(0), (unsigned char)(0));
}

void scr_method_getRotateY(void) {
    fn_800939B0((long)(1), (long)(0), (unsigned char)(0));
}

void scr_method_getRotateZ(void) {
    fn_800939B0((long)(2), (long)(0), (unsigned char)(0));
}

void fn_80093AF0(void *arg0, s32 arg1) {
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp20;
    f32 sp14[3];
    s32 sp8[3];

    M2C_FIELD(M2C_FIELD(Scr_PopObject(arg0), u8 **, 0x20), M2C_UNK (**)(f32 *), 0x34)(sp14);
    fn_80070D60(&sp20, sp14[0], sp18, sp1C);
    sp8[0] = M2C_FIELD(&lbl_801DA060, s32 *, 0);
    sp8[1] = M2C_FIELD(&lbl_801DA060, s32 *, 4);
    sp8[2] = M2C_FIELD(&lbl_801DA060, s32 *, 8);
    PSMTXMultVecSR((s32) &sp20, (s32) sp8, (s32) sp8);
    fn_80071314(sp8, (u8 *) arg1, 1U);
}

s32 scr_method_getNormalizedRotateX(s32 arg0) {
    f32 sp8;

    /* draft: did not compile: fn_80093AF0(&sp8); */
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_getNormalizedRotateY(s32 arg0) {
    s8 spC;
    M2C_UNK sp8;

    /* draft: did not compile: fn_80093AF0(&sp8); */
    Scr_PushFloat(arg0, spC);
    return 0;
}

s32 scr_method_getNormalizedRotateZ(s32 arg0) {
    Scr_PopObject();
    Scr_PushFloat(arg0, lbl_80351AA8);
    return 0;
}

void fn_80093C40(s32 arg0, s32 arg1) {
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp2C;
    f32 sp20[3];
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    u8 *temp_r3;

    temp_f30 = Scr_PopFloat();
    temp_f31 = Scr_PopFloat(arg0);
    sp8 = Scr_PopFloat(arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp20[0] = sp8;
    sp20[1] = spC;
    sp20[2] = sp10;
    temp_r3 = Scr_PopObject(arg0, spC, sp8);
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x34)(sp14);
    fn_80070D60(&sp2C, sp14[0], sp18, sp1C);
    PSMTXMultVec(&sp2C, sp20, sp20);
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, s32), 0x3C)(temp_r3, arg1);
    PSVECAdd(arg1, sp20, arg1);
}

s32 scr_method_localToWorldX(s32 arg0) {
    f32 sp8;

    /* draft: did not compile: fn_80093C40(&sp8); */
    Scr_PushFloat(arg0, sp8);
    return 0;
}

s32 scr_method_localToWorldY(s32 arg0) {
    s8 spC;
    M2C_UNK sp8;

    /* draft: did not compile: fn_80093C40(&sp8); */
    Scr_PushFloat(arg0, spC);
    return 0;
}

s32 scr_method_localToWorldZ(s32 arg0) {
    s8 sp10;
    M2C_UNK sp8;

    /* draft: did not compile: fn_80093C40(&sp8); */
    Scr_PushFloat(arg0, sp10);
    return 0;
}

s32 scr_method_setAttrib(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    M2C_FIELD(Scr_PopObject(arg0), s32 *, 0xC) = temp_r31;
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_modifyAttrib(s32 arg0) {
    s32 temp_r30;
    s32 temp_r31;
    void *temp_r3;

    temp_r30 = Scr_PopInt();
    temp_r31 = Scr_PopInt(arg0);
    temp_r3 = Scr_PopObject(arg0);
    if (temp_r30 != 0) {
        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xC) | temp_r31);
    } else {
        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xC) & ~temp_r31);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getAttrib(s32 arg0) {
    s8 *temp;
    temp = ((s8 *) Scr_PopObject()) + 0xC;
    Scr_PushInt(arg0, (*((s32 *) temp)) & lbl_8034EB30);
    return 0;
}

s32 scr_method_hide(s32 arg0) {
    void *temp_r3;

    temp_r3 = Scr_PopObject();
    M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3, s32 *, 8) | 0x200000);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_show(s32 arg0) {
    void *temp_r3;

    temp_r3 = Scr_PopObject();
    M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3, s32 *, 8) & 0xFFDFFFFF);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_isShown(s32 arg0) {
    Scr_PushInt(arg0, (u8) ((M2C_FIELD(Scr_PopObject(), s32 *, 8) & 0x200000) == 0));
    return 0;
}

s32 scr_GetFocusObjectID(void *arg0) {
    Scr_PushInt(arg0, GetFocusObjectID(M2C_FIELD(arg0, s32 *, 0x2E0)));
    return 0;
}
