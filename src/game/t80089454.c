/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK method_setViewport(f32, f32, f32, f32);
void Scr_PushInt();
f32 Scr_PopFloat();
M2C_UNK method_setScissor(s32, s32, s32, s32);
s32 Scr_PopInt();
M2C_UNK fn_80016FAC(void *, f32 *);
M2C_UNK fn_800173C4(f32 *);
f32 fn_8007119C();
M2C_UNK Scr_PushFloat();
M2C_UNK fn_800CC960(f32 *);
extern f32 lbl_80351A30;
extern f32 lbl_80351A38;
void *FindObjectByID();
M2C_UNK GBAInit();
M2C_UNK CardEInit();
extern s32 lbl_803506BC;
s32 HeapAllocOrPanic(M2C_UNK);
M2C_UNK fn_800AD554(s32, M2C_UNK *, M2C_UNK, M2C_UNK *, u8, s32);
extern M2C_UNK lbl_8022A028[];
extern u8 lbl_8034FC28;
extern M2C_UNK lbl_8034FC2C;
extern s32 lbl_803506C0;
s32 SIProbe(M2C_UNK);
M2C_UNK FreePictureSD();
M2C_UNK OSJoinThread();
extern u8 lbl_803506B8;
extern u32 lbl_803506C4;
M2C_UNK fn_80081350(M2C_UNK);
M2C_UNK fn_8008B6C0(M2C_UNK, M2C_UNK);
M2C_UNK CardECleanup();
void *__nw__FUl(M2C_UNK);
s32 fn_8007EE48(s32);
void *fn_8007F05C(s32);
s32 Scr_PopString();
M2C_UNK fn_80081280(void *);
void *fn_800A713C(u32, s32);
M2C_UNK method_setGoalObject(s32);
s32 method_getGoalObject();
M2C_UNK Scr_PopObject_0800();
M2C_UNK method_setGoal(f32 *);
M2C_UNK method_getGoalDistance();
M2C_UNK method_getGoalDistanceXZ();
u8 fn_8007F61C(s32);
s32 Scr_FetchInt();
extern f32 lbl_80351A40;
extern f64 lbl_80351A48;

s32 scr_method_setViewport(s32 arg0, M2C_UNK arg_sp0);
s32 scr_method_setScissor(s32 arg0, M2C_UNK arg_sp0);
s32 fn_8008957C(s32 arg0, s32 arg1);
void scr_method_getCursorDelusivePosX(s32 arg0);
void scr_method_getCursorDelusivePosY(s32 arg0);
void scr_method_getCursorDelusivePosZ(s32 arg0);
void *Scr_PopObject_0100();
void *Scr_PopObject(void *arg0);
s32 scr_GBAInit(s32 arg0);
s32 scr_CardEInit(s32 arg0);
void fn_8008982C(s32 arg0);
s32 scr_MyRunThread(void *arg0);
s32 scr_MyProbeGBA(s32 arg0);
s32 scr_GetgbaChan(s32 arg0);
s32 MyCheckThreadResult(void);
s32 scr_MyCheckThreadResult(s32 arg0);
s32 scr_SetgcCancelRequest(s32 arg0);
s32 scr_GetcheckThreadResult(s32 arg0);
s32 scr_GetlinkStatus(s32 arg0);
s32 scr_GetgbaButton(s32 arg0);
s32 scr_GetreadCard(s32 arg0);
s32 scr_SetPaintPattern(s32 arg0);
s32 scr_CardECleanup(s32 arg0);
s32 scr_method_attachScriptIndeed(void *arg0, M2C_UNK arg_sp0);
s32 scr_method_getPPUStatus(s32 arg0);
s32 scr_GetThisObject(void *arg0);
s32 scr_method_setGoalObject(void *arg0);
s32 scr_method_getGoalObject(s32 arg0);
s32 scr_method_setGoal(void *arg0);
s32 scr_method_getGoalDistance(s32 arg0);
s32 scr_method_getGoalDistanceXZ(s32 arg0);
void fn_80089FF8(s32 arg0, s32 *arg1, void **arg2, s32 *arg3, s32 *arg4, f32 *arg5, M2C_UNK arg_sp0);

#pragma push
#pragma optimize_for_size on
s32 scr_method_setViewport(s32 arg0, M2C_UNK arg_sp0) {
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;

    temp_f31 = Scr_PopFloat();
    temp_f30 = Scr_PopFloat(arg0);
    temp_f29 = Scr_PopFloat(arg0);
    temp_f28 = Scr_PopFloat(arg0);
    Scr_PopObject_0100((void *)(arg0));
    method_setViewport(temp_f28, temp_f29, temp_f30, temp_f31);
    Scr_PushInt(arg0, 0);
    return 0;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
s32 scr_method_setScissor(s32 arg0, M2C_UNK arg_sp0) {
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r29;
    s32 temp_r28;

    temp_r31 = Scr_PopInt();
    temp_r30 = Scr_PopInt(arg0);
    temp_r29 = Scr_PopInt(arg0);
    temp_r28 = Scr_PopInt(arg0);
    Scr_PopObject_0100((void *)(arg0));
    method_setScissor(temp_r28, temp_r29, temp_r30, temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}
#pragma pop

s32 fn_8008957C(s32 arg0, s32 arg1) {
    u8 sp10;
    s32 spC;
    s32 sp1C;
    s32 sp18;
    f32 sp14;
    f32 sp8;
    u32 var_f1;
    u8 *temp_r3;

    temp_r3 = Scr_PopObject_0100();
    var_f1 = 0.0f;
    if ((u32) M2C_FIELD(temp_r3, u32 *, 0x1D8) != 0U) {
        fn_80016FAC(temp_r3, &sp8);
        fn_800CC960(&sp14);
        fn_800173C4(&sp14);
        var_f1 = fn_8007119C() * 70.0f;
        switch (arg1) {                             /* irregular */
        case 0:
            var_f1 = (var_f1 * sp14) + sp8;
            break;
        case 1:
            var_f1 = (var_f1 * sp18) + spC;
            break;
        case 2:
            var_f1 = (var_f1 * sp1C) + sp10;
            break;
        }
    }
    Scr_PushFloat(arg0, var_f1);
    return 0;
}

void scr_method_getCursorDelusivePosX(s32 arg0) {
    fn_8008957C(arg0, 0);
}

void scr_method_getCursorDelusivePosY(s32 arg0) {
    fn_8008957C(arg0, 1);
}

void scr_method_getCursorDelusivePosZ(s32 arg0) {
    fn_8008957C(arg0, 2);
}

void *Scr_PopObject_0100(void *arg0) {
    s32 temp_r4;
    void *var_r3;

    Scr_PopInt(arg0);
    var_r3 = FindObjectByID();
    if (var_r3 == NULL) {
        return NULL;
    }
    temp_r4 = M2C_FIELD(var_r3, s32 *, 8);
    if (!(temp_r4 & 0x100)) {
        return NULL;
    }
    if ((temp_r4 & 2) && !(temp_r4 & 0x2000) && ((u32) M2C_FIELD(arg0, u32 *, 0x2E0) != (u32) M2C_FIELD(var_r3, u32 *, 0x24))) {
        var_r3 = NULL;
    }
    return var_r3;
}

void *Scr_PopObject(void *arg0) {
    s32 temp;
    unsigned char temp_cr0_eq;
    void *var_r3;
    s32 temp_r4;
    Scr_PopInt(arg0);
    var_r3 = FindObjectByID();
    if (!var_r3) {
        return 0;
    }
    temp_r4 = M2C_FIELD(var_r3, s32 *, 8);
    if (!(temp_r4 & 2)) {
        return 0;
    }
    temp = temp_r4;
    if ((((!(temp_r4 & 2)) == 0) && (!(temp & 0x2000))) && (((u32) M2C_FIELD(arg0, u32 *, 0x2E0)) != ((u32) M2C_FIELD(var_r3, u32 *, 0x24)))) {
        var_r3 = 0;
    }
    return var_r3;
}

s32 scr_GBAInit(s32 arg0) {
    GBAInit();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_CardEInit(s32 arg0) {
    CardEInit();
    lbl_803506BC = -1;
    Scr_PushInt(arg0, 0);
    return 0;
}

void fn_8008982C(s32 arg0) {
    lbl_803506C0 = HeapAllocOrPanic(0x33C8);
    fn_800AD554(lbl_803506BC, &lbl_8034FC2C, 0x45, lbl_8022A028, lbl_8034FC28, arg0);
}

#pragma push
#pragma dont_inline on
s32 scr_MyRunThread(void *arg0) {
    fn_8008982C(Scr_PopInt((s32) arg0));
    Scr_PushInt(arg0, 0);
    return 0;
}
#pragma pop

#pragma push
#pragma dont_inline on
s32 scr_MyProbeGBA(s32 arg0) {
    if ((u32) (SIProbe(1) + 0xFFFC0000) == 0U) {
        lbl_803506BC = 1;
        fn_8008982C(7);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}
#pragma pop

s32 scr_GetgbaChan(s32 arg0) {
    Scr_PushInt((u8 *) arg0, lbl_803506BC);
    return 0;
}

s32 MyCheckThreadResult(void) {
    s32 sp8;
    u8 temp_r0;

    OSJoinThread(lbl_803506C0 + 0x28, &sp8);
    M2C_FIELD(lbl_803506C0, s8 *, 0x346) = 0;
    if (sp8 == 0) {
        lbl_803506BC = -1;
        FreePictureSD(lbl_803506C0);
        lbl_803506C0 = NULL;
        return 0;
    }
    if ((u32) (SIProbe(lbl_803506BC) + 0xFFFC0000) != 0U) {
        lbl_803506BC = -1;
        FreePictureSD(lbl_803506C0);
        lbl_803506C0 = NULL;
        return 9;
    }
    if (sp8 == 5) {
        temp_r0 = M2C_FIELD(lbl_803506C0, u8 *, 0x388);
        lbl_803506B8 = temp_r0;
        switch ((s32) temp_r0) {                    /* irregular */
        case 1:
            if ((u32) lbl_803506C4 != 0U) {
                FreePictureSD();
            }
            lbl_803506C4 = HeapAllocOrPanic(0x1040);
            memcpy((void *)(((u8 *)lbl_803506C0) + 0x389), (const void *)(0x103F), (unsigned long)(0));
            break;
        case 2:
            if ((u32) lbl_803506C4 != 0U) {
                FreePictureSD();
            }
            lbl_803506C4 = HeapAllocOrPanic(0xB40);
            memcpy((void *)(((u8 *)lbl_803506C0) + 0x389), (const void *)(0xB40), (unsigned long)(0));
            break;
        }
    }
    FreePictureSD(lbl_803506C0);
    lbl_803506C0 = NULL;
    return sp8;
}

s32 scr_MyCheckThreadResult(s32 arg0) {
    s32 tmp1 = MyCheckThreadResult();

    Scr_PushInt(arg0, tmp1);
    return 0;
}

s32 scr_SetgcCancelRequest(s32 arg0) {
    s32 temp_r3;

    temp_r3 = Scr_PopInt(arg0);
    if ((void *) lbl_803506C0 != NULL) {
        M2C_FIELD(lbl_803506C0, s8 *, 0x342) = temp_r3;
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_GetcheckThreadResult(s32 arg0) {
    s32 var_r4;

    if ((u8 *) lbl_803506C0 != NULL) {
        var_r4 = M2C_FIELD(lbl_803506C0, u8 *, 0x346);
    } else {
        var_r4 = 0;
    }
    Scr_PushInt((u8 *) arg0, (s32) var_r4);
    return 0;
}

s32 scr_GetlinkStatus(s32 arg0) {
    s32 var_r4;

    if ((u8 *) lbl_803506C0 != NULL) {
        var_r4 = M2C_FIELD(lbl_803506C0, u8 *, 0x347);
    } else {
        var_r4 = 0;
    }
    Scr_PushInt((u8 *) arg0, (s32) var_r4);
    return 0;
}

s32 scr_GetgbaButton(s32 arg0) {
    u32 var_r4;

    if ((u8 *) lbl_803506C0 != NULL) {
        var_r4 = M2C_FIELD(lbl_803506C0, u16 *, 0x348);
    } else {
        var_r4 = 0;
    }
    Scr_PushInt((u8 *) arg0, (s32) var_r4);
    return 0;
}

s32 scr_GetreadCard(s32 arg0) {
    Scr_PushInt((u8 *) arg0, (s32) lbl_803506B8);
    return 0;
}

s32 scr_SetPaintPattern(s32 arg0) {
    if ((u32) lbl_803506C4 != 0U) {
        fn_8008B6C0(0x25E, 1);
        fn_80081350(0x9A5);
        memcpy((void *)(lbl_803506C4), (const void *)(0xB40), (unsigned long)(0));
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_CardECleanup(s32 arg0) {
    if ((void *) lbl_803506C0 != NULL) {
        M2C_FIELD(lbl_803506C0, s8 *, 0x342) = 1;
        do {

        } while ((u8) M2C_FIELD(lbl_803506C0, u8 *, 0x346) == 0);
    }
    CardECleanup();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_attachScriptIndeed(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r31;
    s32 temp_r3_2;
    s32 temp_r4;
    u32 temp_r30;
    void *temp_r3;
    void *var_r31;
    s32 temp_r28;

    temp_r31 = Scr_PopString();
    temp_r4 = Scr_PopInt(arg0);
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x2E0);
    if (temp_r30 != 0U) {
        temp_r3 = fn_800A713C(temp_r30, temp_r4);
        if ((temp_r3 != NULL) && ((temp_r3_2 = M2C_FIELD(temp_r3, s32 *, 8), (((temp_r3_2 & 0x800) == 0) == 0)) || (temp_r3_2 & 0x10000)) && (M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), u32 (**)(void *), 0x10)(temp_r3) == 0U)) {
            temp_r28 = fn_8007EE48(temp_r31);
            var_r31 = __nw__FUl(0x308);
            if (var_r31 != NULL) {
                var_r31 = fn_8007F05C(temp_r28);
            }
            M2C_FIELD(var_r31, u32 *, 0x2E0) = temp_r30;
            M2C_FIELD(var_r31, void **, 0x2E4) = temp_r3;
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, void *), 0x14)(temp_r3, var_r31);
            fn_80081280(var_r31);
        }
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getPPUStatus(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(FindObjectByID(), void **, 0x20), void *(**)(), 0x10)(), s32 *, 0xC));
    return 0;
}

s32 scr_GetThisObject(void *arg0) {
    s32 *temp_r5;
    s32 var_r4;

    var_r4 = 0;
    temp_r5 = M2C_FIELD(arg0, s32 **, 0x2E4);
    if (temp_r5 != NULL) {
        var_r4 = *temp_r5;
    }
    Scr_PushInt(arg0, var_r4);
    return 0;
}

s32 scr_method_setGoalObject(void *arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    fn_800A713C(M2C_FIELD(arg0, s32 *, 0x2E0), Scr_PopInt(arg0));
    method_setGoalObject(temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getGoalObject(s32 arg0) {
    Scr_PopObject_0800();
    Scr_PushInt(arg0, method_getGoalObject());
    return 0;
}

s32 scr_method_setGoal(void *arg0) {
    f32 sp14[3];
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = Scr_PopFloat();
    temp_f31 = Scr_PopFloat(arg0);
    sp8 = Scr_PopFloat(arg0);
    spC = temp_f31;
    sp10 = temp_f30;
    sp14[0] = sp8;
    sp14[1] = spC;
    sp14[2] = sp10;
    fn_800A713C(M2C_FIELD(arg0, s32 *, 0x2E0), Scr_PopInt(arg0));
    method_setGoal(sp14);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getGoalDistance(s32 arg0) {
    Scr_PopObject_0800();
    method_getGoalDistance();
    Scr_PushFloat(arg0);
    return 0;
}

s32 scr_method_getGoalDistanceXZ(s32 arg0) {
    Scr_PopObject_0800();
    method_getGoalDistanceXZ();
    Scr_PushFloat(arg0);
    return 0;
}

void fn_80089FF8(s32 arg0, s32 *arg1, void **arg2, s32 *arg3, s32 *arg4, f32 *arg5, M2C_UNK arg_sp0) {
    f64 var_f1;
    s32 temp_r0;
    u32 temp_ret;
    u32 temp_ret_2;

    *arg5 = lbl_80351A40;
    *arg4 = 0;
    temp_ret = Scr_FetchInt();
    var_f1 = M2C_BITWISE(f64, temp_ret);
    *arg1 = temp_ret;
    temp_r0 = *arg1;
    if (temp_r0 == 4) {
        *arg5 = Scr_PopFloat(arg0);
        temp_ret_2 = Scr_PopInt(arg0);
        var_f1 = M2C_BITWISE(f64, temp_ret_2);
        *arg4 = temp_ret_2;
    } else if (temp_r0 == 3) {
        if (fn_8007F61C(arg0) != 0) {
            *arg4 = Scr_PopInt(arg0);
            *arg5 = (f32) *arg4;
            var_f1 = lbl_80351A48;
        } else {
            var_f1 = Scr_PopFloat(arg0);
            *arg5 = (f32) var_f1;
            *arg4 = (s32) *arg5;
        }
    }
    *arg3 = Scr_PopInt(arg0);
    *arg2 = Scr_PopObject((void *)(arg0));
    if (((s32) *arg1 == 2) && (M2C_FIELD(*arg2, s32 *, 8) & 0x800)) {
        *arg4 = 0x50000002;
    }
}
