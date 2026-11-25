/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 method_getSerialNo(s32 *);
void Scr_PushInt();
s32 Scr_PopInt();
M2C_UNK Scr_SetGlobalInt(M2C_UNK, s32);
s32 method_setAttr();
s32 method_setAttrAsync();
s32 method_getResultCode();
s32 method_getResultCodeEx();
M2C_UNK CardScheduleExec();
extern s32 lbl_8035055C;
extern void *lbl_80350564;
extern s32 lbl_80350560;
M2C_UNK DCFlushRange(s32, M2C_UNK);
s32 fn_80037E3C(s32, s32, s32, M2C_UNK);
void fn_800278E0();
void fn_800279B8();
void fn_80027E2C();
void fn_8014A474();
extern void *lbl_80350554;
s32 fn_80037ED0(s32, s32, M2C_UNK);
void *__nw__FUl(M2C_UNK);
M2C_UNK ReadBmp(void *, s32);
s32 Scr_PopString(s32);
extern void *lbl_80350568;
void *Scr_PopObject();
f32 Scr_PopFloat();
M2C_UNK Scr_PushFloat(s32, f32);
s32 method_requestMotion();
void *Scr_PopObject_0400();
s32 method_requestNextMotion();
s32 method_requestMotionUrgently();
extern f32 lbl_80351A78;
u8 method_isMotionStarted();
u8 method_isMotionCompleted();
M2C_UNK method_resetMotion();
void method_setRotateRel();
u8 method_isNoMoreMotion();
u8 method_isMotionLooped();
M2C_UNK method_enableAutoMove(s32);
u8 method_isAutoMoveEnabled();
M2C_UNK method_enableAbsoluteMotion(s32);

s32 scr_method_getSerialNo(s32 arg0);
s32 scr_method_setAttr(s32 arg0);
s32 scr_method_setAttrAsync(s32 arg0);
s32 scr_method_getResultCode(s32 arg0);
s32 scr_method_getResultCodeEx(s32 arg0);
s32 scr_CardScheduleExec(s32 arg0);
s32 scr_ClearNurieData(s32 arg0);
s32 scr_PushPaintData(s32 arg0);
s32 scr_PopPaintData(s32 arg0);
s32 scr_method_saveNurieFile(s32 arg0);
s32 scr_DecompNurie(s32 arg0);
s32 scr_method_loadNurieFile(s32 arg0);
s32 scr_ReadBmp(s32 arg0);
s32 scr_method_getMdlId(s32 arg0);
s32 scr_method_setScale(s32 arg0);
s32 scr_method_setScaleV(s32 arg0);
s32 fn_8008F304(s32 arg0, s32 arg1);
void scr_method_getScaleX(void);
void scr_method_getScaleY(void);
void scr_method_getScaleZ(void);
s32 scr_method_requestMotion(s32 arg0);
s32 scr_method_requestNextMotion(s32 arg0);
s32 scr_method_requestMotionUrgently(s32 arg0);
s32 scr_method_isMotionStarted(s32 arg0);
s32 scr_method_isMotionCompleted(s32 arg0);
s32 scr_method_resetMotion(s32 arg0);
s32 scr_method_setRotateRel(s32 arg0);
s32 scr_method_isNoMoreMotion(s32 arg0);
s32 scr_method_isMotionLooped(s32 arg0);
s32 scr_method_enableAutoMove(s32 arg0);
s32 scr_method_isAutoMoveEnabled(s32 arg0);
s32 scr_method_enableAbsoluteMotion(s32 arg0);

s32 scr_method_getSerialNo(s32 arg0) {
    s32 sp8[2];

    sp8[1] = 0;
    sp8[0] = 0;
    Scr_PopInt();
    Scr_PushInt(arg0, method_getSerialNo(sp8));
    Scr_SetGlobalInt(0xCCF, sp8[0]);
    Scr_SetGlobalInt(0xCD0, sp8[1] & ~0);
    return 0;
}

s32 scr_method_setAttr(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    Scr_PushInt((u8 *) arg0, method_setAttr(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_setAttrAsync(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    Scr_PushInt((u8 *) arg0, method_setAttrAsync(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_getResultCode(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_getResultCode());
    return 0;
}

s32 scr_method_getResultCodeEx(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_getResultCodeEx());
    return 0;
}

s32 scr_CardScheduleExec(s32 arg0) {
    CardScheduleExec();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_ClearNurieData(s32 arg0) {
    memset((void *)(lbl_8035055C), 0, 4);
    M2C_FIELD(lbl_80350564, s16 *, 0x3A) = 0;
    M2C_FIELD(lbl_80350564, s16 *, 0x38) = 0;
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_PushPaintData(s32 arg0) {
    s32 temp_r5;

    temp_r5 = lbl_8035055C;
    lbl_8035055C = lbl_80350560;
    lbl_80350560 = temp_r5;
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_PopPaintData(s32 arg0) {
    s32 temp_r5;

    temp_r5 = lbl_8035055C;
    lbl_8035055C = lbl_80350560;
    lbl_80350560 = temp_r5;
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_method_saveNurieFile(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    DCFlushRange(lbl_8035055C, 0x21DE0);
    Scr_PushInt(arg0, fn_80037E3C(temp_r30, temp_r31, lbl_8035055C, 0x21DE0));
    return 0;
}

s32 scr_DecompNurie(s32 arg0) {
    u32 temp_r4;
    u8 *temp_r31;

    temp_r31 = lbl_80350554;
    temp_r4 = *(s32 *)lbl_8035055C;
    if (temp_r4 != 0U) {
        fn_8014A474((s32) (lbl_8035055C + 0x20), (s32) temp_r4, M2C_FIELD(temp_r31, s32 *, 0x30));
        fn_800278E0(temp_r31, 0x280U, 0x1E0U, 4U, M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */), M2C_ERROR(/* Read from unset register $r10 */));
        fn_800278E0(lbl_80350564, M2C_FIELD(lbl_80350564, u16 *, 0x3C), M2C_FIELD(lbl_80350564, u16 *, 0x3E), 4U, M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */), M2C_ERROR(/* Read from unset register $r10 */));
        fn_80027E2C(lbl_80350554, lbl_80350564);
        fn_800279B8(lbl_80350564, M2C_ERROR(/* Read from unset register $r4 */), M2C_ERROR(/* Read from unset register $r5 */), M2C_ERROR(/* Read from unset register $r6 */), M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */), M2C_ERROR(/* Read from unset register $r10 */));
    } else {
        M2C_FIELD(lbl_80350564, s16 *, 0x3A) = 0;
        M2C_FIELD(lbl_80350564, s16 *, 0x38) = 0;
    }
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_method_loadNurieFile(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    Scr_PopInt(arg0);
    Scr_PushInt(arg0, fn_80037ED0(temp_r31, lbl_8035055C, 0x21DE0));
    return 0;
}

s32 scr_ReadBmp(s32 arg0) {
    void *temp_r3;

    temp_r3 = __nw__FUl(8);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0) = 0;
        M2C_FIELD(temp_r3, s32 *, 4) = 0;
    }
    lbl_80350568 = temp_r3;
    ReadBmp(lbl_80350568, Scr_PopString(arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getMdlId(s32 arg0) {
    Scr_PushInt(arg0, M2C_FIELD(M2C_FIELD(Scr_PopObject(), void **, 0x20), s32 (**)(), 0xC)());
    return 0;
}

s32 scr_method_setScale(s32 arg0) {
    f32 sp8[3];
    f32 temp_f31;
    u8 *temp_r3;

    temp_f31 = Scr_PopFloat();
    temp_r3 = Scr_PopObject(arg0);
    sp8[0] = temp_f31;
    sp8[1] = temp_f31;
    sp8[2] = temp_f31;
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x28)(sp8);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setScaleV(s32 arg0) {
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = Scr_PopFloat(arg0);
    temp_f31 = Scr_PopFloat(arg0);
    sp8 = Scr_PopFloat(arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    M2C_FIELD(M2C_FIELD(Scr_PopObject((u8 *) arg0), u8 **, 0x20), M2C_UNK (**)(f32 *), 0x28)(sp14);
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

#pragma push
#pragma peephole off
s32 fn_8008F304(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 spC;
    s32 saved_reg_f31;
    f32 sp8;
    f32 var_f31;

    M2C_FIELD(M2C_FIELD(Scr_PopObject(), void **, 0x20), M2C_UNK (**)(f32 *), 0x2C)(&sp8);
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

void scr_method_getScaleX(void) {
    fn_8008F304((long)(0), (long)(0));
}

void scr_method_getScaleY(void) {
    fn_8008F304((long)(1), (long)(0));
}

void scr_method_getScaleZ(void) {
    fn_8008F304((long)(2), (long)(0));
}

s32 scr_method_requestMotion(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    Scr_PushInt((u8 *) arg0, method_requestMotion(Scr_PopObject_0400((u8 *) arg0), temp_r31));
    return 0;
}

s32 scr_method_requestNextMotion(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    Scr_PushInt((u8 *) arg0, method_requestNextMotion(Scr_PopObject_0400((u8 *) arg0), temp_r31));
    return 0;
}

s32 scr_method_requestMotionUrgently(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    Scr_PushInt((u8 *) arg0, method_requestMotionUrgently(Scr_PopObject_0400((u8 *) arg0), temp_r31, lbl_80351A78));
    return 0;
}

s32 scr_method_isMotionStarted(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    Scr_PushInt((u8 *) arg0, (s32) method_isMotionStarted((long)(Scr_PopObject_0400((u8 *) arg0)), temp_r31));
    return 0;
}

s32 scr_method_isMotionCompleted(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    Scr_PushInt((u8 *) arg0, (s32) method_isMotionCompleted((long)(Scr_PopObject_0400((u8 *) arg0)), temp_r31, 0U));
    return 0;
}

s32 scr_method_resetMotion(s32 arg0) {
    Scr_PopObject_0400(arg0);
    method_resetMotion();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_setRotateRel(s32 arg0) {
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = Scr_PopFloat(arg0);
    temp_f31 = Scr_PopFloat(arg0);
    sp8 = Scr_PopFloat(arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    method_setRotateRel(Scr_PopObject_0400((u8 *) arg0), sp14);
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_method_isNoMoreMotion(s32 arg0) {
    Scr_PopObject_0400(arg0);
    Scr_PushInt(arg0, method_isNoMoreMotion());
    return 0;
}

s32 scr_method_isMotionLooped(s32 arg0) {
    Scr_PopObject_0400(arg0);
    Scr_PushInt(arg0, method_isMotionLooped());
    return 0;
}

s32 scr_method_enableAutoMove(s32 arg0) {
    s8 temp_r31;

    temp_r31 = Scr_PopInt() != 0;
    Scr_PopObject_0400(arg0);
    method_enableAutoMove(temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_isAutoMoveEnabled(s32 arg0) {
    Scr_PopObject_0400(arg0);
    Scr_PushInt(arg0, method_isAutoMoveEnabled());
    return 0;
}

s32 scr_method_enableAbsoluteMotion(s32 arg0) {
    s8 temp_r31;

    temp_r31 = Scr_PopInt() != 0;
    Scr_PopObject_0400(arg0);
    method_enableAbsoluteMotion(temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}
