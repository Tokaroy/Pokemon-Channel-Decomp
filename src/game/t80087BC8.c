/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void Scr_PushInt();
M2C_UNK DisableAllSfxGroup(s32);
extern u8 lbl_80350489;
M2C_UNK StackSfxGroup();
s32 Scr_PopInt();
M2C_UNK ModifyPrologicMode(s32);
s32 *fn_800A71F8(s32, M2C_UNK);
void *__nw__FUl(M2C_UNK);
void *fn_80016698();
s32 fn_800A6F74(s32);
void method_setInterest();
f32 Scr_PopFloat();
void *Scr_PopObject();
void *Scr_PopObject_0100();
M2C_UNK HSD_CObjSetFov(s32, f32);
extern f32 lbl_80351A10;
extern f64 lbl_80351A18;
void Scr_PushFloat();
f64 HSD_CObjGetFov(s32);
extern f64 lbl_80351A20;
M2C_UNK method_getAspect(s32);
void method_setCameraGoal();
void method_setCameraGoalRel();
M2C_UNK fn_80017814(s32, s32);
s32 __cvt_fp2unsigned(f32);
M2C_UNK method_setCameraGoalDistance(f32);
void method_beginCreatePath();
void method_addPathPoint();
M2C_UNK method_endCreatePath(f32, f32, f32);
f32 method_setPath();
M2C_UNK method_resetPath();
s32 method_getPath();
void fn_80018140();
M2C_UNK fn_80017D3C(s32, M2C_UNK, M2C_UNK, f32);
s32 Scr_FetchInt();
extern f32 lbl_80351A30;
void fn_80016FC8();

s32 scr_DisableAllSfxGroup(void *arg0);
s32 scr_IsSfxGroupStacked(s32 arg0);
s32 scr_PrintARAMlist(s32 arg0);
s32 scr_StackSfxGroup(s32 arg0);
s32 scr_ModifyPrologicMode(s32 arg0);
s32 scr_GetCamera(void *arg0);
s32 scr_CreateCamera(void *arg0);
s32 scr_method_setInterest(void *arg0);
s32 hsdFreeMemPiece_80087E6C(s32 arg0, u8 arg1);
void scr_method_setFovDeg(void);
void scr_method_setFovRad(void);
s32 fn_80087F40(s32 arg0, u8 arg1);
void scr_method_getFovDeg(void);
void scr_method_getFovRad(void);
s32 scr_method_getAspect(s32 arg0);
s32 scr_method_setCameraGoal(void *arg0);
s32 scr_method_setCameraGoalRel(void *arg0);
s32 scr_method_setCameraGoalObject(s32 arg0);
s32 scr_method_setCameraGoalDistance(s32 arg0);
s32 scr_method_beginCreatePath(void *arg0);
s32 scr_method_addPathPoint(void *arg0);
s32 scr_method_endCreatePath(s32 arg0);
s32 scr_method_setPath(void *arg0);
s32 scr_method_resetPath(s32 arg0);
s32 scr_method_getPath(s32 arg0);
s32 scr_method_setCameraMode(void *arg0);
s32 scr_method_getCameraMode(s32 arg0);
s32 scr_method_doesHavePath(s32 arg0);
s32 scr_method_setRailMode(s32 arg0);
s32 scr_method_pauseRailMode(void *arg0);
s32 scr_method_getInterestX(s32 arg0);
s32 scr_method_getInterestY(s32 arg0);

s32 scr_DisableAllSfxGroup(void *arg0) {
    DisableAllSfxGroup(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), s32 *, 0x38));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_IsSfxGroupStacked(s32 arg0) {
    Scr_PushInt((u8 *) arg0, (s32) (u8) (lbl_80350489 == 0));
    return 0;
}

s32 scr_PrintARAMlist(s32 arg0) {
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_StackSfxGroup(s32 arg0) {
    Scr_PopInt();
    StackSfxGroup();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ModifyPrologicMode(s32 arg0) {
    ModifyPrologicMode(Scr_PopInt() != 0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_GetCamera(void *arg0) {
    Scr_PushInt(arg0, *fn_800A71F8(M2C_FIELD(arg0, s32 *, 0x2E0), 1));
    return 0;
}

s32 scr_CreateCamera(void *arg0) {
    s32 temp_r31;
    void *var_r4;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x2E0);
    var_r4 = __nw__FUl(0x1F8);
    if (var_r4 != NULL) {
        var_r4 = fn_80016698();
    }
    M2C_FIELD(var_r4, s32 *, 0x5C) = 1;
    Scr_PushInt(arg0, fn_800A6F74(temp_r31));
    return 0;
}

s32 scr_method_setInterest(void *arg0) {
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r4;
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
    temp_r4 = M2C_FIELD(temp_r3, s32 *, 8);
    if (temp_r4 & 0x100) {
        method_setInterest(temp_r3, (s32) sp14);
    } else if (temp_r4 & 0x200) {
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x44)(sp14);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 hsdFreeMemPiece_80087E6C(s32 arg0, u8 arg1) {
    f32 var_f31;
    void *temp_r3;

    var_f31 = Scr_PopFloat(arg0);
    temp_r3 = Scr_PopObject_0100(arg0);
    if (arg1 == 0) {
        var_f31 = (f32) ((f64) (lbl_80351A10 * var_f31) / lbl_80351A18);
    }
    HSD_CObjSetFov(M2C_FIELD(temp_r3, s32 *, 0x60), var_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

void scr_method_setFovDeg(void) {
    hsdFreeMemPiece_80087E6C((long)(1), (unsigned char)(0));
}

void scr_method_setFovRad(void) {
    hsdFreeMemPiece_80087E6C((long)(0), (unsigned char)(0));
}

s32 fn_80087F40(s32 arg0, u8 arg1) {
    f64 var_f1;

    var_f1 = HSD_CObjGetFov(M2C_FIELD(Scr_PopObject_0100(), s32 *, 0x60));
    if (arg1 == 0) {
        var_f1 = (f64) ((lbl_80351A18 * var_f1) / lbl_80351A20);
    }
    Scr_PushFloat(arg0, (f32) var_f1);
    return 0;
}

void scr_method_getFovDeg(void) {
    fn_80087F40((long)(1), (unsigned char)(0));
}

void scr_method_getFovRad(void) {
    fn_80087F40((long)(0), (unsigned char)(0));
}

s32 scr_method_getAspect(s32 arg0) {
    method_getAspect(M2C_FIELD(Scr_PopObject_0100(), s32 *, 0x60));
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_method_setCameraGoal(void *arg0) {
    f32 sp2C[3];
    f32 sp20[3];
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

    temp_f31 = Scr_PopFloat((s32) arg0);
    temp_f30 = Scr_PopFloat((s32) arg0);
    sp14 = Scr_PopFloat((s32) arg0);
    sp18 = temp_f30;
    sp1C = temp_f31;
    sp2C[0] = sp14;
    sp2C[1] = sp18;
    sp2C[2] = sp1C;
    temp_f30_2 = Scr_PopFloat((s32) arg0);
    temp_f31_2 = Scr_PopFloat((s32) arg0);
    sp8 = Scr_PopFloat((s32) arg0);
    spC = temp_f31_2;
    sp10 = temp_f30_2;
    sp20[0] = sp8;
    sp20[1] = spC;
    sp20[2] = sp10;
    method_setCameraGoal(Scr_PopObject_0100(arg0), sp20, sp2C);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setCameraGoalRel(void *arg0) {
    f32 sp2C[3];
    f32 sp20[3];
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

    temp_f31 = Scr_PopFloat((s32) arg0);
    temp_f30 = Scr_PopFloat((s32) arg0);
    sp14 = Scr_PopFloat((s32) arg0);
    sp18 = temp_f30;
    sp1C = temp_f31;
    sp2C[0] = sp14;
    sp2C[1] = sp18;
    sp2C[2] = sp1C;
    temp_f30_2 = Scr_PopFloat((s32) arg0);
    temp_f31_2 = Scr_PopFloat((s32) arg0);
    sp8 = Scr_PopFloat((s32) arg0);
    spC = temp_f31_2;
    sp10 = temp_f30_2;
    sp20[0] = sp8;
    sp20[1] = spC;
    sp20[2] = sp10;
    method_setCameraGoalRel(Scr_PopObject_0100(arg0), (s32) sp20, (s32) sp2C);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setCameraGoalObject(s32 arg0) {
    f32 temp_f31;
    s32 temp_r31;

    temp_f31 = (f32) Scr_PopInt();
    /* draft: did not compile: temp_r31 = Scr_PopObject_0100(arg0); */
    Scr_PushInt(arg0, 0);
    fn_80017814(temp_r31, __cvt_fp2unsigned(temp_f31));
    return 0;
}

s32 scr_method_setCameraGoalDistance(s32 arg0) {
    f32 temp_f31;

    temp_f31 = (f32) Scr_PopInt();
    Scr_PopObject_0100(arg0);
    method_setCameraGoalDistance(temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_beginCreatePath(void *arg0) {
    method_beginCreatePath(Scr_PopObject_0100(arg0), 0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_addPathPoint(void *arg0) {
    f32 sp14[3];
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
    method_addPathPoint(Scr_PopObject_0100(arg0), (s32) sp14);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_endCreatePath(s32 arg0) {
    f32 temp_f31;
    f32 temp_f30;
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    temp_f31 = Scr_PopFloat(arg0);
    temp_f30 = Scr_PopFloat(arg0);
    Scr_PopObject_0100(arg0);
    method_endCreatePath(temp_f30, temp_f31, (f32) temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setPath(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    method_setPath(Scr_PopObject_0100(arg0), temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_resetPath(s32 arg0) {
    Scr_PopObject_0100();
    method_resetPath();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getPath(s32 arg0) {
    Scr_PopObject_0100();
    Scr_PushInt(arg0, method_getPath());
    return 0;
}

s32 scr_method_setCameraMode(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    fn_80018140(Scr_PopObject_0100(arg0), temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getCameraMode(s32 arg0) {
    Scr_PushInt(arg0, M2C_FIELD(Scr_PopObject_0100(), s32 *, 0x190));
    return 0;
}

s32 scr_method_doesHavePath(s32 arg0) {
    Scr_PushInt(arg0, M2C_FIELD(Scr_PopObject_0100(), s32 *, 0x194) != 0);
    return 0;
}

s32 scr_method_setRailMode(s32 arg0) {
    s32 temp_r31;
    s32 temp_r31_2;
    s32 var_r30;

    var_r30 = 0;
    if (Scr_FetchInt() == 3) {
        var_r30 = Scr_PopInt(arg0);
    }
    temp_r31 = Scr_PopInt(arg0);
    temp_r31_2 = (long)(Scr_PopObject_0100(arg0));
    fn_80018140(temp_r31 != 0);
    if (var_r30 != 0) {
        fn_80017D3C(temp_r31_2, 0x0819E010, 0, 0.0f);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_pauseRailMode(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt((s32) arg0);
    fn_80018140(Scr_PopObject_0100(arg0), temp_r31 == 0);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getInterestX(s32 arg0) {
    f32 sp8;

    fn_80016FC8(Scr_PopObject_0100((u8 *) arg0), &sp8);
    Scr_PushFloat((u8 *) arg0, sp8);
    return 0;
}

s32 scr_method_getInterestY(s32 arg0) {
    u32 spC;
    M2C_UNK sp8;

    Scr_PopObject_0100();
    fn_80016FC8(&sp8);
    Scr_PushFloat(arg0, spC);
    return 0;
}
