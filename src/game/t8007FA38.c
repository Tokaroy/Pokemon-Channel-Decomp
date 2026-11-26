/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_8007F794(s32 *, void *, M2C_UNK);
M2C_UNK fn_8007F758(void *, s32 *, M2C_UNK);
s32 fn_80152DAC(s32);
s32 ScrCell_ToInt();
f32 ScrCell_ToFloat();
void ScrCell_SetFloat();
void ScrCell_SetInt();
extern f32 lbl_803519F0;
extern M2C_UNK lbl_802C49A8[];
void ScrStack_Push();
void ScrStack_Pop();
extern f32 lbl_803519F4;
extern M2C_UNK lbl_8035068C;
void *ScrCell_ToString();
s32 __nwa__FUl();
void __dla__FPv();
void fn_8007F58C();
void fn_8007F6C0();
void fn_8007F6E4();
void fn_8007F708();
void fn_8007F72C();
void fn_80084358();
void fn_800843E8();
extern M2C_UNK lbl_802282E0;
void fn_80024E80();
u32 __nw__FUl(M2C_UNK);
s32 EraseCallback_80081760();
u8 fn_80082B70(M2C_UNK);
M2C_UNK fn_800834D4(M2C_UNK *, M2C_UNK *, s32 *, M2C_UNK **);
M2C_UNK fn_80083600(M2C_UNK *, M2C_UNK *, M2C_UNK **, s32 *);
M2C_UNK fn_800836C8(M2C_UNK *);
M2C_UNK fn_800836E0(u32, s32, M2C_UNK *);
void *fn_80083864();

void ScrCell_SetString(s8 *arg0, s32 arg1);
s32 fn_8007FA74(void *arg0, u8 *arg1);
void fn_8007FB20(u8 *arg0);
void ScrCell_Decrement(u8 *arg0);
void Scr_FetchInt(void *arg0);
void fn_8007FC78(void *arg0, s32 *arg1, s32 *arg2);
void *fn_8007FCD0(void *arg0);
void fn_8007FD90(void *arg0, u8 arg1);
void fn_8007FF18(u8 *arg0, u8 arg1);
void fn_80080140(void *arg0, u8 arg1);
void fn_800802D8(void *arg0, u8 arg1);
void Scr_PushCell(void);
void Scr_PushInt(s32 arg0);
void Scr_PushFloat(s32 arg0);
void Scr_PushString(void *arg0, s32 arg1);
void *fn_80080710(s32 arg0);
s32 Scr_PopInt(s32 arg0);
void Scr_PopFloat(void);
s32 Scr_PopString(void *arg0);
s32 Scr_GetGlobalInt(s32 arg0);
void Scr_GetGlobalFloat(s32 arg0);
s32 fn_8008082C(s32 arg0, s32 arg1);
void Scr_SetGlobalInt(s32 arg0, s32 arg1);
void fn_8008088C(s32 arg0, s32 arg1);
s32 fn_800808D0(void *arg0, u8 arg1);
s32 fn_80081280(void *arg0);
void fn_80081324(void **arg0, s32 *arg1);
void *fn_80081350(s32 arg0);
void fn_80081364(s32 arg0);
s32 RegisterCallback(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 LookupFirstCallback(void *arg0, s32 arg1, s32 arg2);
s32 LookupNextCallback(void *arg0);

void ScrCell_SetString(s8 *arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg1;
    *arg0 = 4;
    fn_8007F794(&sp8, arg0 + 1, 4);
}

s32 fn_8007FA74(void *arg0, u8 *arg1) {
    s32 spC;
    s32 sp8;
    u8 temp_r5;
    u8 var_r0;

    var_r0 = 0;
    temp_r5 = *arg1;
    if ((temp_r5 == 3) || (temp_r5 == 4)) {
        var_r0 = 1;
    }
    if (((u32) (-(s32) var_r0 | var_r0) >> 0x1FU) == 0) {
        return 0;
    }
    if (temp_r5 == 4) {
        fn_8007F758(arg1 + 1, &sp8, 4);
    } else {
        fn_8007F758(arg1 + 1, &spC, 4);
        sp8 = *(s32 *)(((u8 *)M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x24)) + (spC * 4));
    }
    return fn_80152DAC(sp8);
}

void fn_8007FB20(u8 *arg0) {
    u8 temp_r4;
    u8 var_r0;

    var_r0 = 0;
    temp_r4 = *arg0;
    if ((temp_r4 == 0) || (temp_r4 == 2)) {
        var_r0 = 1;
    }
    if (((u32) (-(s32) var_r0 | var_r0) >> 0x1FU) != 0) {
        ScrCell_SetInt(arg0, ScrCell_ToInt(arg0) + 1);
        return;
    }
    if (temp_r4 == 1) {
        ScrCell_SetFloat(arg0, lbl_803519F0 + ScrCell_ToFloat(arg0));
    }
}

void ScrCell_Decrement(u8 *arg0) {
    int temp;
    u8 var_r0;
    u8 temp_r4;

    var_r0 = 0;
    temp_r4 = *arg0;
    if ((temp_r4 == 0) || (temp_r4 == 2)) {
        temp = 1;
        var_r0 = temp;
    }
    if (((u32) (-(s32) var_r0 | var_r0) >> 0x1FU) != 0) {
        ScrCell_SetInt(arg0, ScrCell_ToInt(arg0) - temp);
        return;
    }
    if (temp_r4 == 1) {
        ScrCell_SetFloat(arg0, ScrCell_ToFloat(arg0) - lbl_803519F0);
    }
}

void Scr_FetchInt(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r4 + 5);
    ScrCell_ToInt(temp_r5 + temp_r4, temp_r4, temp_r5);
}

void fn_8007FC78(void *arg0, s32 *arg1, s32 *arg2) {
    u8 temp_r6;
    void *temp_r6_2;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r6 + 5);
    /* draft: did not compile: temp_r6_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x20) + temp_r6; */
    if (arg1 != NULL) {
        *arg1 = (s32) (s8) M2C_FIELD(temp_r6_2, u8 *, 1);
    }
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(temp_r6_2, u8 *, 4) | (((M2C_FIELD(temp_r6_2, u8 *, 3) << 8) & ~0xFFFF0000) | ((s8) M2C_FIELD(temp_r6_2, u8 *, 2) << 0x10));
    }
}

void *fn_8007FCD0(void *arg0) {
    s32 saved_reg_r30;
    s32 spC;
    s32 sp8;
    u8 *var_r30;

    var_r30 = (unsigned char *)(saved_reg_r30);
    if ((u8) *(u8 *)(((u8 *)M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x20)) + M2C_FIELD(arg0, s32 *, 0x10)) == 5) {
        fn_8007FC78(arg0, &spC, &sp8);
    } else {
        /* draft: did not compile: spC = (long)(Scr_FetchInt(arg0)); */
        /* draft: did not compile: sp8 = (long)(Scr_FetchInt(arg0)); */
    }
    if (spC >= 0) {
        var_r30 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD((((s32)arg0) + (spC * 4)), s32 *, 0x224) + sp8) * 5));
    } else if (spC == -1) {
        var_r30 = (u8 *)lbl_802C49A8 + (sp8 * 5);
    }
    M2C_FIELD(arg0, u8 **, 0x2D0) = var_r30;
    return var_r30;
}

void fn_8007FD90(void *arg0, u8 arg1) {
    f32 temp_f1;
    s32 temp_r4_2;
    u8 *temp_r31;
    u8 temp_r4;
    u8 var_r0;

    var_r0 = 0;
    temp_r31 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(arg0, s32 *, 0x14) - 1) * 5));
    temp_r4 = *temp_r31;
    if ((temp_r4 == 3) || (temp_r4 == 4)) {
        var_r0 = 1;
    }
    if (((u32) (-(s32) var_r0 | var_r0) >> 0x1FU) != 0) {
        ScrCell_SetInt(temp_r31, fn_8007FA74(arg0, temp_r31));
    }
    if ((u8) *temp_r31 == 1) {
        temp_f1 = ScrCell_ToFloat(temp_r31);
        switch ((s32) arg1) {                       /* switch 1; irregular */
        case 3:                                     /* switch 1 */
            ScrCell_SetFloat(temp_r31, -temp_f1);
            return;
        case 17:                                    /* switch 1 */
            ScrCell_SetFloat(temp_r31, (f32) (u8) (((((u32) M2C_ERROR(/* unknown instruction: mfcr $r4 */) >> 0x1DU) & 1) ^ 1) == 0));
            return;
        case 4:                                     /* switch 1 */
            ScrCell_SetInt(temp_r31, 0);
            return;
        }
    } else {
        temp_r4_2 = ScrCell_ToInt(temp_r31);
        switch ((s32) arg1) {                       /* switch 2; irregular */
        case 3:                                     /* switch 2 */
            ScrCell_SetInt(temp_r31, -temp_r4_2);
            return;
        case 17:                                    /* switch 2 */
            ScrCell_SetInt(temp_r31, (s32) (u8) (temp_r4_2 == 0));
            return;
        case 4:                                     /* switch 2 */
            ScrCell_SetInt(temp_r31, ~(temp_r4_2 | temp_r4_2));
            return;
        }
    }
}

#pragma push
#pragma dont_inline on
void fn_8007FF18(u8 *arg0, u8 arg1) {
    u32 saved_reg_f30;
    s32 saved_reg_r31;
    u8 sp18;
    u8 sp10;
    u8 sp8;
    f32 temp_f1;
    f32 temp_f31;
    f32 var_f30;
    u8 temp_r28;
    s32 temp_r3;
    s32 var_r31;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r4;
    u8 var_r4_2;

    var_f30 = saved_reg_f30;
    ScrStack_Pop();
    var_r31 = saved_reg_r31;
    var_r4 = 1;
    temp_r0 = sp18 - 3;
    if (((u32) ((1 | ~temp_r0) - ((u32) (1 - temp_r0) >> 1U)) >> 0x1FU) == 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        ScrCell_SetInt(&sp18, fn_8007FA74(arg0, &sp18));
    }
    ScrStack_Pop(arg0, &sp10);
    var_r4_2 = 1;
    temp_r0_2 = sp10 - 3;
    if (((u32) ((1 | ~temp_r0_2) - ((u32) (1 - temp_r0_2) >> 1U)) >> 0x1FU) == 0) {
        var_r4_2 = 0;
    }
    if (var_r4_2 != 0) {
        ScrCell_SetInt(&sp10, fn_8007FA74(arg0, &sp10));
    }
    if ((sp18 == 1) || (sp10 == 1)) {
        temp_f31 = ScrCell_ToFloat(&sp18);
        temp_f1 = ScrCell_ToFloat(&sp10);
        switch ((s32) arg1) {                       /* switch 1; irregular */
        case 5:                                     /* switch 1 */
            var_f30 = temp_f1 + temp_f31;
            break;
        case 6:                                     /* switch 1 */
            var_f30 = temp_f1 - temp_f31;
            break;
        case 7:                                     /* switch 1 */
            var_f30 = temp_f1 * temp_f31;
            break;
        case 8:                                     /* switch 1 */
            var_f30 = temp_f1 / temp_f31;
            break;
        case 9:                                     /* switch 1 */
            var_f30 = lbl_803519F4;
            break;
        }
        ScrCell_SetFloat(&sp8, var_f30);
    } else {
        temp_r28 = ScrCell_ToInt(&sp18);
        temp_r3 = ScrCell_ToInt(&sp10);
        switch ((s32) arg1) {                       /* switch 2; irregular */
        case 5:                                     /* switch 2 */
            var_r31 = temp_r3 + temp_r28;
            break;
        case 6:                                     /* switch 2 */
            var_r31 = temp_r3 - temp_r28;
            break;
        case 7:                                     /* switch 2 */
            var_r31 = temp_r3 * temp_r28;
            break;
        case 8:                                     /* switch 2 */
            var_r31 = temp_r3 / temp_r28;
            break;
        case 9:                                     /* switch 2 */
            var_r31 = temp_r3 % temp_r28;
            break;
        }
        ScrCell_SetInt(&sp8, var_r31);
    }
    ScrStack_Push(arg0, &sp8);
}
#pragma pop

void fn_80080140(void *arg0, u8 arg1) {
    s32 saved_reg_r31;
    u8 sp18;
    u8 sp10;
    M2C_UNK sp8;
    s32 temp_r28;
    s32 temp_r3;
    s32 var_r31;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r4;
    u8 var_r4_2;

    var_r31 = saved_reg_r31;
    ScrStack_Pop(arg0, &sp18);
    var_r4 = 1;
    temp_r0 = sp18 - 3;
    if (((u32) ((1 | ~temp_r0) - ((u32) (1 - temp_r0) >> 1U)) >> 0x1FU) == 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        ScrCell_SetInt(&sp18, fn_8007FA74(arg0, &sp18));
    }
    ScrStack_Pop(arg0, &sp10);
    var_r4_2 = 1;
    temp_r0_2 = sp10 - 3;
    if (((u32) ((1 | ~temp_r0_2) - ((u32) (1 - temp_r0_2) >> 1U)) >> 0x1FU) == 0) {
        var_r4_2 = 0;
    }
    if (var_r4_2 != 0) {
        ScrCell_SetInt(&sp10, fn_8007FA74(arg0, &sp10));
    }
    if ((sp18 == 1) || (sp10 == 1)) {
        ScrCell_SetInt(&sp8, 0);
    } else {
        temp_r28 = ScrCell_ToInt(&sp18);
        temp_r3 = ScrCell_ToInt(&sp10);
        switch ((s32) arg1) {                       /* irregular */
        case 20:
            var_r31 = temp_r3 & temp_r28;
            break;
        case 21:
            var_r31 = temp_r3 ^ temp_r28;
            break;
        case 22:
            var_r31 = temp_r3 | temp_r28;
            break;
        case 23:
            var_r31 = temp_r3 >> temp_r28;
            break;
        case 24:
            var_r31 = temp_r3 << temp_r28;
            break;
        }
        ScrCell_SetInt(&sp8, var_r31);
    }
    ScrStack_Push(arg0, &sp8);
}

void fn_800802D8(void *arg0, u8 arg1) {
    u8 sp18;
    u8 sp10;
    M2C_UNK sp8;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r29;
    s32 temp_r3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r0;
    u8 var_r0_2;
    s32 var_r28;
    u8 var_r3;
    u8 var_r3_2;
    u8 var_r4;
    u8 var_r4_2;

    ScrStack_Pop(arg0, &sp18);
    var_r4 = 1;
    temp_r0 = sp18 - 3;
    if (((u32) ((1 | ~temp_r0) - ((u32) (1 - temp_r0) >> 1U)) >> 0x1FU) == 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        ScrCell_SetInt(&sp18, fn_8007FA74(arg0, &sp18));
    }
    ScrStack_Pop(arg0, &sp10);
    var_r4_2 = 1;
    temp_r0_2 = sp10 - 3;
    if (((u32) ((1 | ~temp_r0_2) - ((u32) (1 - temp_r0_2) >> 1U)) >> 0x1FU) == 0) {
        var_r4_2 = 0;
    }
    if (var_r4_2 != 0) {
        ScrCell_SetInt(&sp10, fn_8007FA74(arg0, &sp10));
    }
    var_r28 = 0;
    if ((sp18 == 1) || (sp10 == 1)) {
        temp_f31 = ScrCell_ToFloat(&sp18);
        temp_f1 = ScrCell_ToFloat(&sp10);
        switch (arg1) {                             /* switch 1 */
        case 11:                                    /* switch 1 */
            if (temp_f31 == temp_f1) {
                var_r28 = 1;
            } else {
                var_r28 = 0;
            }
            break;
        case 12:                                    /* switch 1 */
            var_r28 = (temp_f31 == temp_f1) == 0;
            break;
        case 13:                                    /* switch 1 */
            if (temp_f1 > temp_f31) {
                var_r28 = 1;
            } else {
                var_r28 = 0;
            }
            break;
        case 14:                                    /* switch 1 */
            if (temp_f1 < temp_f31) {
                var_r28 = 1;
            } else {
                var_r28 = 0;
            }
            break;
        case 15:                                    /* switch 1 */
            if (temp_f1 >= temp_f31) {
                var_r28 = 1;
            } else {
                var_r28 = 0;
            }
            break;
        case 16:                                    /* switch 1 */
            if (temp_f1 <= temp_f31) {
                var_r28 = 1;
            } else {
                var_r28 = 0;
            }
            break;
        case 18:                                    /* switch 1 */
            var_r3 = 0;
            if (((s32) temp_f31 != 0) && ((s32) temp_f1 != 0)) {
                var_r3 = 1;
            }
            var_r28 = var_r3;
            break;
        case 19:                                    /* switch 1 */
            var_r3_2 = 0;
            if (((s32) temp_f31 != 0) || ((s32) temp_f1 != 0)) {
                var_r3_2 = 1;
            }
            var_r28 = var_r3_2;
            break;
        }
    } else {
        temp_r29 = ScrCell_ToInt(&sp18);
        temp_r3 = ScrCell_ToInt(&sp10);
        switch (arg1) {                             /* switch 2 */
        case 11:                                    /* switch 2 */
            var_r28 = temp_r3 == temp_r29;
            break;
        case 12:                                    /* switch 2 */
            var_r28 = temp_r3 != temp_r29;
            break;
        case 13:                                    /* switch 2 */
            var_r28 = temp_r29 < temp_r3;
            break;
        case 14:                                    /* switch 2 */
            var_r28 = temp_r3 < temp_r29;
            break;
        case 15:                                    /* switch 2 */
            var_r28 = temp_r29 <= temp_r3;
            break;
        case 16:                                    /* switch 2 */
            var_r28 = temp_r3 <= temp_r29;
            break;
        case 18:                                    /* switch 2 */
            var_r0 = 0;
            if ((temp_r29 != 0) && (temp_r3 != 0)) {
                var_r0 = 1;
            }
            var_r28 = var_r0;
            break;
        case 19:                                    /* switch 2 */
            var_r0_2 = 0;
            if ((temp_r29 != 0) || (temp_r3 != 0)) {
                var_r0_2 = 1;
            }
            var_r28 = var_r0_2;
            break;
        }
    }
    ScrCell_SetInt(&sp8, (s32) var_r28);
    ScrStack_Push(arg0, &sp8);
}

void Scr_PushCell(void) {
    ScrStack_Push();
}

void Scr_PushInt(s32 arg0) {
    M2C_UNK sp8;

    ScrCell_SetInt(&sp8);
    ScrStack_Push(arg0, &sp8);
}

void Scr_PushFloat(s32 arg0) {
    M2C_UNK sp8;

    ScrCell_SetFloat(&sp8);
    ScrStack_Push(arg0, &sp8);
}

void Scr_PushString(void *arg0, s32 arg1) {
    M2C_UNK sp8;

    ScrCell_SetString((signed char *)(&sp8), arg1);
    ScrStack_Push(arg0, &sp8);
}

void *fn_80080710(s32 arg0) {
    ScrStack_Pop((u8 *) arg0, &lbl_8035068C);
    return &lbl_8035068C;
}

s32 Scr_PopInt(s32 arg0) {
    M2C_UNK sp8;

    ScrStack_Pop((u8 *) arg0, &sp8);
    return ScrCell_ToInt(&sp8);
}

void Scr_PopFloat(void) {
    M2C_UNK sp8;

    ScrStack_Pop(&sp8);
    ScrCell_ToFloat(&sp8);
}

s32 Scr_PopString(void *arg0) {
    M2C_UNK sp8;

    ScrStack_Pop(arg0, &sp8);
    return (long)(ScrCell_ToString(arg0, &sp8));
}

s32 Scr_GetGlobalInt(s32 arg0) {
    return ScrCell_ToInt((u8 *)lbl_802C49A8 + (arg0 * 5));
}

void Scr_GetGlobalFloat(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 * 5;
    ScrCell_ToFloat((u8 *)lbl_802C49A8 + temp_r4, temp_r4);
}

s32 fn_8008082C(s32 arg0, s32 arg1) {
    return (long)(ScrCell_ToString((u8 *) arg0, (u8 *)lbl_802C49A8 + (arg1 * 5)));
}

void Scr_SetGlobalInt(s32 arg0, s32 arg1) {
    ScrCell_SetInt((u8 *)lbl_802C49A8 + (arg0 * 5), arg1);
}

void fn_8008088C(s32 arg0, s32 arg1) {
    void *temp_r4;
    void *temp_r5;

    temp_r5 = lbl_802C49A8 + (arg1 * 5);
    temp_r4 = lbl_802C49A8 + (arg0 * 5);
    M2C_FIELD(temp_r4, u8 *, 0) = (u8) M2C_FIELD(temp_r5, u8 *, 0);
    M2C_FIELD(temp_r4, u8 *, 1) = (u8) M2C_FIELD(temp_r5, u8 *, 1);
    M2C_FIELD(temp_r4, u8 *, 2) = (u8) M2C_FIELD(temp_r5, u8 *, 2);
    M2C_FIELD(temp_r4, u8 *, 3) = (u8) M2C_FIELD(temp_r5, u8 *, 3);
    M2C_FIELD(temp_r4, u8 *, 4) = (u8) M2C_FIELD(temp_r5, u8 *, 4);
}

s32 fn_800808D0(void *arg0, u8 arg1) {
    s32 sp44;
    s32 sp43;
    s32 sp42;
    s32 sp41;
    s32 saved_reg_r29;
    s32 saved_reg_r27;
    M2C_UNK sp50;
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    f32 temp_f1;
    f32 temp_f30;
    f32 temp_f31;
    s32 *temp_r3_3;
    s32 temp_r24_2;
    s32 temp_r24_3;
    s32 temp_r24_4;
    s32 temp_r24_5;
    s32 temp_r24_6;
    s32 temp_r25;
    s32 temp_r25_2;
    s32 temp_r25_3;
    s32 temp_r25_4;
    s32 temp_r25_5;
    s32 temp_r25_6;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r26_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r24_2;
    s32 var_r26_2;
    s32 var_r26_3;
    s32 var_r27;
    s32 var_r29;
    s32 var_r3;
    s32 var_r4;
    u8 *temp_r4_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r5_2;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r26;
    u8 var_r30;
    u8 var_r4_2;
    u8 var_r4_3;
    u8 var_r4_4;
    u8 *temp_r24;
    u8 *temp_r24_7;
    u8 *temp_r24_8;
    u8 *temp_r3_7;
    u8 *temp_r4;
    u8 *var_r24;

    var_r27 = saved_reg_r27;
    var_r29 = saved_reg_r29;
    var_r30 = 0;
    if (arg1 != 0) {
        var_r27 = M2C_FIELD(arg0, s32 *, 0x120);
    }
/* draft: did not compile: case 0:                                             /* switch 3 * / */
    while (1) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x10);
        var_r26 = *(u8 *)(((u8 *)M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x20)) + temp_r3);
        if (var_r26 == 1) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r3 + 1);
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 6);
            var_r26 = *(u8 *)(((u8 *)M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x20)) + M2C_FIELD(arg0, s32 *, 0x10));
        }
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
        if ((s32) var_r26 == 0x23) {
            temp_r24 = fn_8007FCD0(arg0);
            ScrStack_Pop(arg0, sp40);
            temp_r4 = temp_r24 + (Scr_PopInt((s32) arg0) * 5);
            M2C_FIELD(temp_r4, u8 *, 0) = M2C_FIELD(sp40, u8 *, 0x0);
            M2C_FIELD(temp_r4, u8 *, 1) = sp41;
            M2C_FIELD(temp_r4, u8 *, 2) = sp42;
            M2C_FIELD(temp_r4, u8 *, 3) = sp43;
            M2C_FIELD(temp_r4, u8 *, 4) = sp44;
            continue;
        }
        if ((s32) var_r26 < 0x23) {
            if ((s32) var_r26 != 0x19) {
                if ((s32) var_r26 < 0x19) {
                    if ((s32) var_r26 != 0xA) {
                        if ((s32) var_r26 < 0xA) {
                            if ((s32) var_r26 != 2) {
                                if ((s32) var_r26 < 2) {
                                    if ((s32) var_r26 != 0) {
                                        goto block_155;
                                    }
                                    continue;
                                }
                                if ((s32) var_r26 < 5) {
                                    goto block_57;
                                }
                                fn_8007FF18(arg0, var_r26);
                                continue;
                            }
                            continue;
                        }
                        if ((s32) var_r26 != 0x11) {
                            if ((s32) var_r26 >= 0x11) {
                                if ((s32) var_r26 < 0x14) {
                                    goto block_59;
                                }
                                fn_80080140(arg0, var_r26);
                            } else {
block_59:
                                fn_800802D8(arg0, var_r26);
                            }
                        } else {
block_57:
                            fn_8007FD90(arg0, var_r26);
                        }
                        continue;
                    }
                    ScrStack_Pop(arg0, fn_8007FCD0(arg0));
                    continue;
                }
                switch ((s32) var_r26) {                /* switch 1; irregular */
                case 32:                                /* switch 1 */
                    if (var_r30 != 0) {
                        var_r30 = 0;
                    } else {
                        ScrStack_Pop(arg0, sp48);
                    }
                    continue;
                case 29:                                /* switch 1 */
                    /* draft: did not compile: M2C_FIELD(arg0, s32 *, 0x10) = (long)(Scr_FetchInt(arg0)); */
                    continue;
                case 30:                                /* switch 1 */
                    ScrStack_Pop(arg0, sp38);
                    var_r3 = ScrCell_ToInt(sp38);
                    if ((var_r26 == 0x1E) || (var_r26 == 0x2D)) {
                        var_r3 = (s32) (u8) (var_r3 == 0);
                    }
                    if (var_r3 != 0) {
                        if ((var_r26 == 0x2D) || (var_r26 == 0x2E)) {
                            ScrStack_Push(arg0, sp38);
                        }
                        /* draft: did not compile: M2C_FIELD(arg0, s32 *, 0x10) = (long)(Scr_FetchInt(arg0)); */
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 5);
                    }
                    continue;
                case 27:                                /* switch 1 */
                    /* draft: did not compile: temp_r24_2 = (long)(Scr_FetchInt(arg0)); */
                    fn_8007F708(arg0);
                    M2C_FIELD(arg0, s32 *, 0x10) = temp_r24_2;
                    continue;
                case 31:                                /* switch 1 */
                    ScrStack_Pop(arg0, sp30);
                    temp_r25 = Scr_PopInt((s32) arg0);
                    temp_r24_3 = Scr_PopInt((s32) arg0);
                    fn_8007F6E4(arg0);
                    fn_800843E8(arg0);
                    ScrStack_Push(arg0, sp30);
                    /* draft: did not compile: *(arg0 + ((temp_r25 * 4) + 0x224)) = temp_r24_3; */
                    fn_8007F72C(arg0);
                    if ((arg1 != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x120) < var_r27)) {
                        return 2;
                    }
                    continue;
                case 33:                                /* switch 1 */
                    /* draft: did not compile: temp_r24_4 = (long)(Scr_FetchInt(arg0)); */
                    /* draft: did not compile: temp_r26 = (long)(Scr_FetchInt(arg0)); */
                    /* draft: did not compile: temp_r25_2 = (long)(Scr_FetchInt(arg0)); */
                    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - temp_r24_4);
                    fn_8007F6C0(arg0);
                    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
                    memset((void *)(temp_r6 + ((M2C_FIELD(arg0, s32 *, 0x14) + temp_r24_4) * 5)), (int)(0), (unsigned long)((temp_r26 - temp_r24_4) * 5));
                    temp_r5 = (temp_r25_2 * 4) + 0x224;
                    /* draft: did not compile: *(arg0 + temp_r5) = M2C_FIELD(arg0, s32 *, 0x14); */
                    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + temp_r26);
                    /* draft: did not compile: Scr_PushInt(arg0, *(arg0 + temp_r5)); */
                    Scr_PushInt((long)(arg0));
                    continue;
                }
            } else {
                temp_r4_2 = (unsigned char *)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 0x10));
                temp_r5_2 = *temp_r4_2;
                if (((s32) temp_r5_2 >= 6) && ((s32) temp_r5_2 < 0x16)) {
                    Scr_PushInt((long)(arg0));
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
                } else {
                    ScrStack_Push(arg0, temp_r4_2);
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 5);
                }
                continue;
            }
        } else {
            switch ((s32) var_r26) {                    /* switch 2; irregular */
            case 0x37:                                  /* switch 2 */
                fn_8007F58C(arg0, 0, &sp50);
                ScrStack_Push(arg0, &sp50);
                continue;
            case 0x32:                                  /* switch 2 */
            case 28:                                    /* switch 1 */
                /* draft: did not compile: temp_r3_2 = *((u8 *)&lbl_802282E0 + (Scr_FetchInt(arg0) * 0xC))(arg0, &lbl_802282E0); */
                switch (temp_r3_2) {                    /* switch 3; irregular */
                case 1:                                 /* switch 3 */
                case 2:                                 /* switch 3 */
                    return 2;
                }
                break;
            case 0xFE:                                  /* switch 2 */
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
                M2C_FIELD(arg0, s32 *, 0x120) = 0;
                fn_80084358(arg0);
                return 3;
            case 0x38:                                  /* switch 2 */
                /* draft: did not compile: temp_r25_3 = Scr_FetchInt(arg0) - 1; */
                fn_8007F708(arg0);
                if (temp_r25_3 > 0) {
                    var_r26_2 = temp_r25_3 - 1;
                    var_r29 = __nwa__FUl(temp_r25_3 * 5);
                    var_r24 = (unsigned char *)(var_r29 + (var_r26_2 * 5));
                    while (var_r26_2 >= 0) {
                        ScrStack_Pop(arg0, var_r24);
                        var_r24 -= 5;
                        var_r26_2 -= 1;
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x10) = Scr_PopInt((s32) arg0);
                if (temp_r25_3 > 0) {
                    var_r24_2 = var_r29;
                    var_r26_3 = 0;
                    while (1) {
                        if (var_r26_3 < temp_r25_3) {
                            ScrStack_Push(arg0, (u8 *) var_r24_2);
                            var_r24_2 += 5;
                            var_r26_3 += 1;
                            continue;
                        }
                        break;
                    }
                    __dla__FPv(var_r29);
                }
                continue;
            case 0x2F:                                  /* switch 2 */
                temp_r3_3 = M2C_FIELD(arg0, s32 **, 0x2E4);
                var_r4 = 0;
                if (temp_r3_3 != NULL) {
                    var_r4 = *temp_r3_3;
                }
                Scr_PushInt((long)(arg0));
                continue;
            case 0x31:                                  /* switch 2 */
                /* draft: did not compile: temp_r25_4 = (long)(Scr_FetchInt(arg0)); */
                /* draft: did not compile: temp_r24_5 = (long)(Scr_FetchInt(arg0)); */
                if (var_r30 != 0) {
                    var_r30 = 0;
                } else {
                    temp_r3_4 = Scr_PopInt((s32) arg0);
                    if (temp_r3_4 != temp_r25_4) {
                        Scr_PushInt((long)(arg0));
                        M2C_FIELD(arg0, s32 *, 0x10) = temp_r24_5;
                    }
                }
                continue;
            case 0x33:                                  /* switch 2 */
                /* draft: did not compile: temp_r24_6 = (long)(Scr_FetchInt(arg0)); */
                /* draft: did not compile: temp_r26_2 = (long)(Scr_FetchInt(arg0)); */
                /* draft: did not compile: temp_r25_5 = (long)(Scr_FetchInt(arg0)); */
                if (var_r30 != 0) {
                    var_r30 = 0;
                } else {
                    temp_r3_5 = Scr_PopInt((s32) arg0);
                    if ((temp_r24_6 > temp_r3_5) || (temp_r3_5 > temp_r26_2)) {
                        Scr_PushInt((long)(arg0));
                        M2C_FIELD(arg0, s32 *, 0x10) = temp_r25_5;
                    }
                }
                continue;
            case 0x34:                                  /* switch 2 */
                ScrStack_Pop(arg0, sp20);
                ScrStack_Pop(arg0, sp28);
                ScrStack_Pop(arg0, sp18);
                var_r4_2 = 1;
                temp_r0 = M2C_FIELD(sp18, u8 *, 0x0) - 3;
                if (((u32) ((1 | ~temp_r0) - ((u32) (1 - temp_r0) >> 1U)) >> 0x1FU) == 0) {
                    var_r4_2 = 0;
                }
                if (var_r4_2 != 0) {
                    ScrCell_SetInt(sp18, fn_8007FA74(arg0, (unsigned char *)(sp18)));
                }
                var_r4_3 = 1;
                temp_r0_2 = M2C_FIELD(sp28, u8 *, 0x0) - 3;
                if (((u32) ((1 | ~temp_r0_2) - ((u32) (1 - temp_r0_2) >> 1U)) >> 0x1FU) == 0) {
                    var_r4_3 = 0;
                }
                if (var_r4_3 != 0) {
                    ScrCell_SetInt(sp28, fn_8007FA74(arg0, (unsigned char *)(sp28)));
                }
                var_r4_4 = 1;
                temp_r0_3 = M2C_FIELD(sp20, u8 *, 0x0) - 3;
                if (((u32) ((1 | ~temp_r0_3) - ((u32) (1 - temp_r0_3) >> 1U)) >> 0x1FU) == 0) {
                    var_r4_4 = 0;
                }
                if (var_r4_4 != 0) {
                    ScrCell_SetInt(sp20, fn_8007FA74(arg0, (unsigned char *)(sp20)));
                }
                if ((M2C_FIELD(sp18, u8 *, 0x0) == 1) || (M2C_FIELD(sp28, u8 *, 0x0) == 1) || (M2C_FIELD(sp20, u8 *, 0x0) == 1)) {
                    temp_f30 = ScrCell_ToFloat(sp20);
                    temp_f31 = ScrCell_ToFloat(sp28);
                    temp_f1 = ScrCell_ToFloat(sp18);
                    var_r0 = 0;
                    M2C_ERROR(/* unknown instruction: cror 0x2, 0x0, 0x2 */);
                    if (((temp_f31 == temp_f1) && (temp_f1 <= temp_f30)) || ((temp_f30 <= temp_f1) && (temp_f1 <= temp_f31))) {
                        var_r0 = 1;
                    }
                    Scr_PushInt((long)(arg0));
                } else {
                    temp_r26_3 = ScrCell_ToInt(sp20);
                    temp_r25_6 = ScrCell_ToInt(sp28);
                    temp_r3_6 = ScrCell_ToInt(sp18);
                    var_r0_2 = 0;
                    if (((temp_r25_6 <= temp_r3_6) && (temp_r3_6 <= temp_r26_3)) || ((temp_r26_3 <= temp_r3_6) && (temp_r3_6 <= temp_r25_6))) {
                        var_r0_2 = 1;
                    }
                    Scr_PushInt((long)(arg0));
                }
                continue;
            case 0x35:                                  /* switch 2 */
                var_r30 = 1;
                continue;
            case 0x36:                                  /* switch 2 */
                ScrStack_Pop(arg0, sp8);
                ScrStack_Pop(arg0, sp10);
                if (Scr_PopInt((s32) arg0) != 0) {
                    ScrStack_Push(arg0, sp10);
                } else {
                    ScrStack_Push(arg0, (s32) sp8);
                }
                continue;
            case 0x49:                                  /* switch 2 */
block_155:
                return 4;
            }
        }
        break;
    }
    /* bug: did not emit code for node #65; contents below: */
    temp_r3_7 = fn_8007FCD0(arg0);
    /* bug: did not emit code for node #66; contents below: */
    fn_8007FB20(temp_r3_7);
    /* bug: did not emit code for node #67; contents below: */
    /* bug: did not emit code for node #68; contents below: */
    ScrCell_Decrement(temp_r3_7);
    /* bug: did not emit code for node #69; contents below: */
    ScrStack_Push(arg0, temp_r3_7);
    /* bug: did not emit code for node #70; contents below: */
    fn_8007FB20(temp_r3_7);
    /* bug: did not emit code for node #71; contents below: */
    /* bug: did not emit code for node #72; contents below: */
    ScrCell_Decrement(temp_r3_7);
    /* bug: did not emit code for node #74; contents below: */
    temp_r24_7 = fn_8007FCD0(arg0);
    temp_r24_8 = temp_r24_7 + (Scr_PopInt((s32) arg0) * 5);
    /* bug: did not emit code for node #75; contents below: */
    fn_8007FB20(temp_r24_8);
    /* bug: did not emit code for node #76; contents below: */
    /* bug: did not emit code for node #77; contents below: */
    ScrCell_Decrement(temp_r24_8);
    /* bug: did not emit code for node #78; contents below: */
    ScrStack_Push(arg0, temp_r24_8);
    /* bug: did not emit code for node #79; contents below: */
    fn_8007FB20(temp_r24_8);
    /* bug: did not emit code for node #80; contents below: */
    /* bug: did not emit code for node #81; contents below: */
    ScrCell_Decrement(temp_r24_8);
}

#pragma push
#pragma dont_inline on
s32 fn_80081280(void *arg0) {
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    s8 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x2E8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2E8) + 1);
    M2C_FIELD(arg0, s32 *, 0x2EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x2EC) + 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 < 3) {
        if (temp_r0 < 1) {
            goto block_6;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = fn_800808D0(arg0, 0U);
    } else if (temp_r0 < 5) {

    } else {
block_6:
        M2C_FIELD(arg0, s32 *, 0xC) = 4;
    }
    sp10 = (unsigned char *)(((s32)arg0) + 0x2BC);
    spC = M2C_FIELD(arg0, s32 *, 0x2C0);
    fn_80024E80(&sp8, ((s32)arg0) + 0x2B8, &spC, &sp10);
    return M2C_FIELD(arg0, s32 *, 0xC);
}
#pragma pop

void fn_80081324(void **arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (u8 *)lbl_802C49A8 + 5;
    }
    if (arg1 != NULL) {
        *arg1 = 0x3F9D;
    }
}

void *fn_80081350(s32 arg0) {
    return ((u8 *)lbl_802C49A8) + (arg0 * 5);
}

void fn_80081364(s32 arg0) {
    M2C_UNK *spC;
    s32 sp8;

    switch (arg0) {                                 /* irregular */
    case 0:
        spC = lbl_802C49A8;
        sp8 = 0x8903;
        break;
    case 3:
        fn_80081324((void **)(&spC), &sp8);
        break;
    case 1:
        sp8 = 0x3327;
        spC = (long *)((u8 *)lbl_802C49A8 + 0x401F);
        break;
    case 2:
        sp8 = 0x230;
        spC = (long *)((u8 *)lbl_802C49A8 + 0x734B);
        break;
    }
    memset(spC, 0, sp8);
}

s32 RegisterCallback(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp28;
    M2C_UNK sp24;
    M2C_UNK sp20;
    M2C_UNK *sp1C;
    M2C_UNK sp18;
    s32 sp10;
    M2C_UNK *sp14;
    M2C_UNK spC;
    s32 sp8;
    u32 var_r0;

    sp8 = arg3;
    if ((arg1 != 1) || (arg2 < 0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    if (sp8 == 0) {
        return EraseCallback_80081760();
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x2B4) == 0U) {
        var_r0 = __nw__FUl(8);
        if (var_r0 != 0U) {
            var_r0 = fn_80082B70(0x1F);
        }
        M2C_FIELD(arg0, u32 *, 0x2B4) = var_r0;
    }
    fn_800836C8(&sp20);
    sp1C = &sp24;
    fn_80083600(&sp18, &sp20, &sp1C, &sp8);
    fn_800836E0(M2C_FIELD(arg0, u32 *, 0x2B4), arg2, &sp20);
    sp10 = sp28;
    sp14 = &sp24;
    fn_800834D4(&spC, &sp20, &sp10, &sp14);
    return 1;
}

s32 LookupFirstCallback(void *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;

    if ((arg1 != 1) || (arg2 < 0)) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, u8 **, 0x2B4);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, u8 **, 0x300) = fn_80083864(temp_r3, arg2);
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x300);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, u8 **, 0x304) = (u8 *) M2C_FIELD(temp_r3_2, u8 **, 8);
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x304);
    if (temp_r4 == (u8 *) (M2C_FIELD(arg0, u8 **, 0x300) + 4)) {
        return 0;
    }
    M2C_FIELD(arg0, u8 **, 0x304) = (u8 *) M2C_FIELD(temp_r4, u8 **, 4);
    return M2C_FIELD(temp_r4, s32 *, 8);
}

s32 LookupNextCallback(void *arg0) {
    u32 temp_r4;
    u8 *temp_r5;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x300);
    if (temp_r4 == 0U) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x304);
    if ((s32)(temp_r5) == (u32) (temp_r4 + 4)) {
        return 0;
    }
    M2C_FIELD(arg0, u8 **, 0x304) = (u8 *) M2C_FIELD(temp_r5, u8 **, 4);
    return M2C_FIELD(temp_r5, s32 *, 8);
}
