/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 __nw__FUl();
s32 RegisterCallback();
void fn_80083600();
void *fn_80083864();
void fn_800834D4();
void fn_80083584();
M2C_UNK fn_80078F20();
s32 fn_80078F84();
extern void *lbl_803503E8;
M2C_UNK fn_8007F708(void *);
M2C_UNK Scr_PushInt(void *, void *);
s32 Scr_PopInt(void *);
M2C_UNK fn_800808D0(void *, M2C_UNK);
M2C_UNK string_dtor();
M2C_UNK string_assign(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_80083060(M2C_UNK *, void *, void **);
M2C_UNK fn_8008311C(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_800833DC(M2C_UNK *, s32, s32 *, void **);
M2C_UNK fn_800A5308();
extern M2C_UNK lbl_802255EC[];
extern M2C_UNK lbl_80225604[];
extern M2C_UNK lbl_8034FA88;
extern void *lbl_80350694;
M2C_UNK __dl__FPv();
M2C_UNK fn_80082FCC(void *, u32 *);
M2C_UNK fn_800832FC();
M2C_UNK fn_80081324(void **, s32 *);
M2C_UNK Scr_SetGlobalInt(M2C_UNK, s32);
s32 Scr_GetGlobalInt(M2C_UNK);
M2C_UNK string_ctor(M2C_UNK *);
M2C_UNK fn_80024FD8();
M2C_UNK fn_80031578(void *, s32, M2C_UNK, M2C_UNK);
extern s32 lbl_8035067C;
extern s32 lbl_80350680;
extern s32 lbl_80350684;
M2C_UNK fn_80020A10();
u8 fn_80078FAC();
M2C_UNK fn_80078FCC(s32);
M2C_UNK fn_80079010();
M2C_UNK fn_8007F758(u8 *, s32 *, M2C_UNK);
extern u8 lbl_802C49A8[];
extern void *lbl_80350688;
M2C_UNK memmove();
s32 strlen();
extern M2C_UNK lbl_802CD2CC[];
void *string_ctor_cstr();
extern M2C_UNK lbl_8034FA78;
s32 fn_80078CB8();
s32 __nwa__FUl(s32);
M2C_UNK fn_80021078(u32, s32);
void *fn_80083BB0(void *, void *, M2C_UNK, M2C_UNK);
extern u8 lbl_8034FAA8;
extern u8 lbl_8034FAA9;
void *fn_80083CB8(void *, void *, M2C_UNK, M2C_UNK);
extern u8 lbl_8034FAA6;
extern u8 lbl_8034FAA7;

s32 InsertCallback(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 EraseCallback_80081760(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void method_eraseMessages(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
void fn_80081AB8(void *arg0, void *arg1);
void *fn_80081B7C(void *arg0, s32 *arg1, s32 arg2, M2C_UNK arg_sp0);
void fn_80081F04(void);
s32 fn_80081F24();
void *method_addDebugMenu(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void *fn_800821D0(void *arg0, s16 arg1);
void *fn_800822AC(void *arg0, s16 arg1);
s32 method_eraseDebugMenu(void *arg0, void *arg1, M2C_UNK arg_sp0);
s32 fn_8008243C(void);
void SetCheckSum(void);
s32 VerifyCheckSum(void);
s32 fn_80082598(void *arg0, s32 arg1, u8 arg2);
s32 method_removeLL(s32 arg1);
void fn_800826C0(u8 arg0);
void fn_800829D4(s32 arg0, void *arg1);
void fn_80082AC0(s32 arg0);
s32 fn_80082AE8(void *arg0, void *arg1);
void fn_80082B6C(void);
void *fn_80082B70(void *arg0, s32 arg1);
s32 fn_80082BDC(void);
void fn_80082BE4(void);
void fn_80082BE8(void **arg0, void *arg1, u32 *arg2);
void fn_80082C4C(void **arg0, void *arg1, u32 *arg2);
void fn_80082CB0(void **arg0, void *arg1, u32 *arg2);
void fn_80082D14(void *arg0, u32 *arg1);
void fn_80082D94(void *arg0, void *arg1, u32 *arg2);
void fn_80082E50(void *arg0, u8 *arg1);
void fn_80082E70();
void fn_80082EF0(void *arg0, void *arg1, u32 *arg2);

s32 InsertCallback(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    M2C_UNK sp28;
    u8 *sp24;
    u8 *sp20;
    M2C_UNK sp1C;
    u8 *sp18;
    M2C_UNK sp14;
    u8 *sp10;
    M2C_UNK spC;
    s32 sp8;
    s32 temp_r3;
    s32 var_r0;
    u8 *temp_r0;
    u8 *var_r31;
    u8 *temp_r3_2;

    sp8 = arg3;
    if ((arg1 != 1) || (arg2 < 0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    if ((u8 *) M2C_FIELD(arg0, u8 **, 0x2B4) == NULL) {
        temp_r3 = __nw__FUl(8);
        var_r0 = temp_r3;
        if (var_r0 != 0) {
            var_r0 = (long)(fn_80082B70((u8 *) temp_r3, 0x1F));
        }
        M2C_FIELD(arg0, u8 **, 0x2B4) = (u8 *) var_r0;
    }
    temp_r3_2 = fn_80083864(M2C_FIELD(arg0, u8 **, 0x2B4), arg2);
    if (temp_r3_2 == NULL) {
        return RegisterCallback(arg0, arg1, arg2, sp8);
    }
    if (arg4 == 0) {
        sp20 = M2C_FIELD(temp_r3_2, u8 **, 8);
        fn_80083600(&sp1C, temp_r3_2, &sp20, &sp8);
    } else if (arg4 == -1) {
        sp18 = temp_r3_2 + 4;
        fn_80083600(&sp14, temp_r3_2, &sp18, &sp8);
    } else {
        var_r31 = M2C_FIELD(temp_r3_2, u8 **, 8);
        while (1) {
            if (var_r31 != (u8 *) (temp_r3_2 + 4)) {
                if (arg4 == (s32) M2C_FIELD(var_r31, s32 *, 8)) {
                    sp24 = var_r31;
                    fn_80083600(&sp28, temp_r3_2, &sp24, &sp8);
                } else {
                    var_r31 = M2C_FIELD(var_r31, u8 **, 4);
                    continue;
                }
            }
            break;
        }
        temp_r0 = temp_r3_2;
        temp_r0 += 4;
        if ((void *) *var_r31 == temp_r0) {
            sp10 = temp_r0;
            fn_80083600(&spC, temp_r3_2, &sp10, &sp8);
        }
    }
    return 1;
}

s32 EraseCallback_80081760(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp18;
    u8 *sp14;
    u8 *sp10;
    u8 *spC;
    M2C_UNK sp8;
    u8 *temp_r3;
    u8 *var_r5;

    if ((arg1 != 1) || (arg2 < 0)) {
        return 0;
    }
    if ((u8 *) M2C_FIELD(arg0, u8 **, 0x2B4) == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    temp_r3 = fn_80083864(M2C_FIELD(arg0, u8 **, 0x2B4), arg2);
    if (temp_r3 == NULL) {
        return 0;
    }
    if (arg3 == 0) {
        sp10 = temp_r3 + 4;
        spC = M2C_FIELD(temp_r3, u8 **, 8);
        fn_800834D4(&sp8, temp_r3, &spC, &sp10);
    } else {
        var_r5 = M2C_FIELD(temp_r3, u8 **, 8);
        while (1) {
            if (var_r5 != (u8 *) (temp_r3 + 4)) {
                if (arg3 == (s32) M2C_FIELD(var_r5, s32 *, 8)) {
                    sp14 = var_r5;
                    fn_80083584(&sp18, temp_r3, &sp14);
                } else {
                    var_r5 = M2C_FIELD(var_r5, u8 **, 4);
                    continue;
                }
            }
            break;
        }
    }
    return 1;
}

void method_eraseMessages(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_5;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 var_r0;
    s32 var_r26;
    u32 temp_r6_2;
    int var_r31;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r25;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r4_8;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r6;
    s32 var_r30;
    u32 temp_r6_3;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 temp_r8_3;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r3_2;
    u8 **var_r3;
    u8 *temp_r3_4;

    var_r30 = 0;
    while (1) {
        if (var_r30 >= 0) {
            temp_r4 = M2C_FIELD(arg0, s32 *, 0x2B0);
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x2AC);
            var_r0 = (temp_r4 + 0x200) - temp_r3;
            if (temp_r3 <= temp_r4) {
                var_r0 = temp_r4 - temp_r3;
            }
            if (var_r30 < var_r0) {
                temp_r3_2 = temp_r3 + var_r30;
                temp_r3_3 = temp_r3_2 >> 0x1FU;
                temp_r0 = (temp_r3_2 << 0x17) - temp_r3_3;
                var_r3 = (unsigned char **)(M2C_FIELD(arg0, s32 *, 0x2A8) + ((((temp_r0 << 9) | (temp_r0 >> 0x17U)) + temp_r3_3) * 4));
            } else {
                goto block_23;
            }
        } else {
block_23:
            var_r3 = (unsigned char **)(&lbl_803503E8);
            lbl_803503E8 = NULL;
        }
        temp_r3_4 = *var_r3;
        if (temp_r3_4 != NULL) {
            temp_r0_2 = M2C_FIELD(temp_r3_4, s32 *, 8);
            if ((temp_r0_2 >= arg1) && (temp_r0_2 <= arg2)) {
                temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x2B0);
                var_r31 = var_r30;
                temp_r3_5 = M2C_FIELD(arg0, s32 *, 0x2AC);
                var_r26 = (temp_r4_2 + 0x200) - temp_r3_5;
                if (temp_r3_5 <= temp_r4_2) {
                    var_r26 = temp_r4_2 - temp_r3_5;
                }
                if ((var_r30 >= 0) && (var_r30 < var_r26)) {
                    temp_r3_6 = temp_r3_5 + var_r30;
                    temp_r3_7 = temp_r3_6 >> 0x1FU;
                    temp_r0_3 = (temp_r3_6 << 0x17) - temp_r3_7;
                    temp_r25 = *(((u8 *)M2C_FIELD(arg0, s32 *, 0x2A8)) + ((((temp_r0_3 << 9) | (temp_r0_3 >> 0x17U)) + temp_r3_7) * 4));
                    if ((temp_r25 != 0U) && (fn_80078F84(temp_r25, -1) == 0)) {
                        fn_80078F20(temp_r25, 1);
                    }
                    temp_r0_4 = var_r26 - 1;
                    var_r3_2 = temp_r0_4 - var_r31;
                    if (var_r31 < temp_r0_4) {
                        temp_r0_5 = var_r3_2 >> 1U;
                        var_ctr = temp_r0_5;
                        if (temp_r0_5 != 0) {
                            do {
                                temp_r7 = M2C_FIELD(arg0, s32 *, 0x2A8);
                                temp_r8 = M2C_FIELD(arg0, s32 *, 0x2AC) + var_r31;
                                temp_r31 = var_r31 + 1;
                                temp_r4_3 = temp_r8 + 1;
                                temp_r6 = temp_r4_3 >> 0x1FU;
                                temp_r4_4 = temp_r8 >> 0x1FU;
                                temp_r5 = (temp_r4_3 << 0x17) - temp_r6;
                                temp_r0_6 = (temp_r8 << 0x17) - temp_r4_4;
                                *(((u8 *)temp_r7) + ((((temp_r0_6 << 9) | (temp_r0_6 >> 0x17U)) + temp_r4_4) * 4)) = *(((u8 *)temp_r7) + ((((temp_r5 << 9) | (temp_r5 >> 0x17U)) + temp_r6) * 4));
                                temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x2A8);
                                temp_r8_2 = M2C_FIELD(arg0, s32 *, 0x2AC) + temp_r31;
                                var_r31 = temp_r31 + 1;
                                temp_r4_5 = temp_r8_2 + 1;
                                temp_r6_2 = temp_r4_5 >> 0x1FU;
                                temp_r4_6 = temp_r8_2 >> 0x1FU;
                                temp_r5_2 = (temp_r4_5 << 0x17) - temp_r6_2;
                                temp_r0_7 = (temp_r8_2 << 0x17) - temp_r4_6;
                                *(((u8 *)temp_r7_2) + ((((temp_r0_7 << 9) | (temp_r0_7 >> 0x17U)) + temp_r4_6) * 4)) = *(((u8 *)temp_r7_2) + ((((temp_r5_2 << 9) | (temp_r5_2 >> 0x17U)) + temp_r6_2) * 4));
                                var_ctr -= 1;
                            } while (var_ctr != 0);
                            var_r3_2 &= 1;
                            if (var_r3_2 != 0) {
                                goto block_14;
                            }
                        } else {
block_14:
                            var_ctr_2 = var_r3_2;
                            do {
                                temp_r7_3 = M2C_FIELD(arg0, s32 *, 0x2A8);
                                temp_r8_3 = M2C_FIELD(arg0, s32 *, 0x2AC) + var_r31;
                                var_r31 += 1;
                                temp_r4_7 = temp_r8_3 + 1;
                                temp_r6_3 = temp_r4_7 >> 0x1FU;
                                temp_r4_8 = temp_r8_3 >> 0x1FU;
                                temp_r5_3 = (temp_r4_7 << 0x17) - temp_r6_3;
                                temp_r0_8 = (temp_r8_3 << 0x17) - temp_r4_8;
                                *(((u8 *)temp_r7_3) + ((((temp_r0_8 << 9) | (temp_r0_8 >> 0x17U)) + temp_r4_8) * 4)) = *(((u8 *)temp_r7_3) + ((((temp_r5_3 << 9) | (temp_r5_3 >> 0x17U)) + temp_r6_3) * 4));
                                var_ctr_2 -= 1;
                            } while (var_ctr_2 != 0);
                        }
                    }
                    temp_r3_8 = M2C_FIELD(arg0, s32 *, 0x2B0) + 0x1FF;
                    temp_r3_9 = temp_r3_8 >> 0x1FU;
                    temp_r0_9 = (temp_r3_8 << 0x17) - temp_r3_9;
                    M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (((temp_r0_9 << 9) | (temp_r0_9 >> 0x17U)) + temp_r3_9);
                }
            } else {
                var_r30 += 1;
            }
            continue;
        }
        break;
    }
}

void fn_80081AB8(void *arg0, void *arg1) {
    u32 temp_r4_2;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r4;
    u8 var_r4;
    u32 temp_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2B0) + 1;
    temp_r4_2 = temp_r4 >> 0x1FU;
    temp_r3 = (temp_r4 << 0x17) - temp_r4_2;
    if ((s32) (((temp_r3 << 9) | (temp_r3 >> 0x17U)) + temp_r4_2) != (s32) M2C_FIELD(arg0, s32 *, 0x2AC)) {
        fn_80078F84(arg1, 1);
        var_r4 = 1;
        *(((u8 *)M2C_FIELD(arg0, s32 *, 0x2A8)) + (M2C_FIELD(arg0, s32 *, 0x2B0) * 4)) = (unsigned char)(arg1);
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x2B0) + 1;
        temp_r3_3 = temp_r3_2 >> 0x1FU;
        temp_r0 = (temp_r3_2 << 0x17) - temp_r3_3;
        M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (((temp_r0 << 9) | (temp_r0 >> 0x17U)) + temp_r3_3);
    } else {
        var_r4 = 0;
    }
    if ((var_r4 == 0) && ((s32) M2C_FIELD(arg1, s32 *, 4) == 0)) {
        fn_80078F20(arg1, 1);
    }
}

void *fn_80081B7C(void *arg0, s32 *arg1, s32 arg2, M2C_UNK arg_sp0) {
    s32 *var_r6;
    s32 temp_r0_5;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_4;
    s32 temp_r3_7;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 var_ctr;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r0;
    u32 temp_r0_10;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r3_10;
    u32 temp_r3_11;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r4_8;
    u32 temp_r4_9;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_4;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 temp_r6_5;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 temp_r8_3;
    u32 var_ctr_2;
    u32 var_ctr_3;
    int var_r3_3;
    u8 **var_r3;
    u8 **var_r3_2;
    u8 *temp_r27;
    u8 *temp_r27_2;
    u8 *temp_r28;
    u8 *temp_r30;

    if (arg2 == 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x2B0);
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x2AC);
        var_r0 = (temp_r4 + 0x200) - temp_r3;
        if (temp_r3 <= temp_r4) {
            var_r0 = temp_r4 - temp_r3;
        }
        if (var_r0 > 0) {
            temp_r3_2 = (u32) temp_r3 >> 0x1FU;
            temp_r0 = (temp_r3 << 0x17) - temp_r3_2;
            var_r3 = (unsigned char **)(M2C_FIELD(arg0, s32 *, 0x2A8) + ((((temp_r0 << 9) | (temp_r0 >> 0x17U)) + temp_r3_2) * 4));
        } else {
            var_r3 = (unsigned char **)(&lbl_803503E8);
            lbl_803503E8 = NULL;
        }
        temp_r27 = *var_r3;
        if (temp_r27 == NULL) {
            return NULL;
        }
        fn_80078F84(temp_r27, 1);
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x2AC);
        if (temp_r4_2 != (s32) M2C_FIELD(arg0, s32 *, 0x2B0)) {
            temp_r3_3 = temp_r4_2 + 1;
            temp_r6 = M2C_FIELD(arg0, s32 *, 0x2A8);
            temp_r5 = temp_r3_3 >> 0x1FU;
            /* draft: did not compile: temp_r28 = *(temp_r6 + (temp_r4_2 * 4)); */
            temp_r0_2 = (temp_r3_3 << 0x17) - temp_r5;
            M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (((temp_r0_2 << 9) | (temp_r0_2 >> 0x17U)) + temp_r5);
            if (fn_80078F84(temp_r28, -1, temp_r5, temp_r6) == 0) {
                fn_80078F20(temp_r28, 1);
            }
        }
        fn_80078F84(temp_r27, -1);
        return temp_r27;
    }
    var_r31 = 0;
    while (1) {
        if (var_r31 >= 0) {
            temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x2B0);
            temp_r3_4 = M2C_FIELD(arg0, s32 *, 0x2AC);
            var_r0_2 = (temp_r6_2 + 0x200) - temp_r3_4;
            if (temp_r3_4 <= temp_r6_2) {
                var_r0_2 = temp_r6_2 - temp_r3_4;
            }
            if (var_r31 < var_r0_2) {
                temp_r3_5 = temp_r3_4 + var_r31;
                temp_r3_6 = temp_r3_5 >> 0x1FU;
                temp_r0_3 = (temp_r3_5 << 0x17) - temp_r3_6;
                var_r3_2 = (unsigned char **)(M2C_FIELD(arg0, s32 *, 0x2A8) + ((((temp_r0_3 << 9) | (temp_r0_3 >> 0x17U)) + temp_r3_6) * 4));
            } else {
                goto block_37;
            }
        } else {
block_37:
            var_r3_2 = (unsigned char **)(&lbl_803503E8);
            lbl_803503E8 = NULL;
        }
        temp_r30 = *var_r3_2;
        if (temp_r30 == NULL) {
            return NULL;
        }
        var_r6 = arg1;
        var_ctr = arg2;
        if (arg2 > 0) {
            while (1) {
                if ((s32) *var_r6 == (s32) M2C_FIELD(temp_r30, s32 *, 8)) {
                    fn_80078F84(temp_r30, 1);
                    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x2B0);
                    temp_r3_7 = M2C_FIELD(arg0, s32 *, 0x2AC);
                    var_r28 = (temp_r4_3 + 0x200) - temp_r3_7;
                    if (temp_r3_7 <= temp_r4_3) {
                        var_r28 = temp_r4_3 - temp_r3_7;
                    }
                    if ((var_r31 >= 0) && (var_r31 < var_r28)) {
                        temp_r3_8 = temp_r3_7 + var_r31;
                        temp_r3_9 = temp_r3_8 >> 0x1FU;
                        temp_r0_4 = (temp_r3_8 << 0x17) - temp_r3_9;
                        temp_r27_2 = (unsigned char *)(*(((u8 *)M2C_FIELD(arg0, s32 *, 0x2A8)) + ((((temp_r0_4 << 9) | (temp_r0_4 >> 0x17U)) + temp_r3_9) * 4)));
                        if ((temp_r27_2 != NULL) && (fn_80078F84(temp_r27_2, -1) == 0)) {
                            fn_80078F20(temp_r27_2, 1);
                        }
                        temp_r0_5 = var_r28 - 1;
                        var_r3_3 = temp_r0_5 - var_r31;
                        if (var_r31 < temp_r0_5) {
                            temp_r0_6 = var_r3_3 >> 1U;
                            var_ctr_2 = temp_r0_6;
                            if (temp_r0_6 != 0) {
                                do {
                                    temp_r7 = M2C_FIELD(arg0, s32 *, 0x2A8);
                                    temp_r8 = M2C_FIELD(arg0, s32 *, 0x2AC) + var_r31;
                                    temp_r31 = var_r31 + 1;
                                    temp_r4_4 = temp_r8 + 1;
                                    temp_r6_3 = temp_r4_4 >> 0x1FU;
                                    temp_r4_5 = temp_r8 >> 0x1FU;
                                    temp_r5_2 = (temp_r4_4 << 0x17) - temp_r6_3;
                                    temp_r0_7 = (temp_r8 << 0x17) - temp_r4_5;
                                    *(s32 *)(((u8 *)temp_r7) + ((((temp_r0_7 << 9) | (temp_r0_7 >> 0x17U)) + temp_r4_5) * 4)) = *(s32 *)(((u8 *)temp_r7) + ((((temp_r5_2 << 9) | (temp_r5_2 >> 0x17U)) + temp_r6_3) * 4));
                                    temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x2A8);
                                    temp_r8_2 = M2C_FIELD(arg0, s32 *, 0x2AC) + temp_r31;
                                    var_r31 = temp_r31 + 1;
                                    temp_r4_6 = temp_r8_2 + 1;
                                    temp_r6_4 = temp_r4_6 >> 0x1FU;
                                    temp_r4_7 = temp_r8_2 >> 0x1FU;
                                    temp_r5_3 = (temp_r4_6 << 0x17) - temp_r6_4;
                                    temp_r0_8 = (temp_r8_2 << 0x17) - temp_r4_7;
                                    *(s32 *)(((u8 *)temp_r7_2) + ((((temp_r0_8 << 9) | (temp_r0_8 >> 0x17U)) + temp_r4_7) * 4)) = *(((u8 *)temp_r7_2) + ((((temp_r5_3 << 9) | (temp_r5_3 >> 0x17U)) + temp_r6_4) * 4));
                                    var_ctr_2 -= 1;
                                } while (var_ctr_2 != 0);
                                var_r3_3 &= 1;
                                if (var_r3_3 != 0) {
                                    goto block_26;
                                }
                            } else {
block_26:
                                var_ctr_3 = var_r3_3;
                                do {
                                    temp_r7_3 = M2C_FIELD(arg0, s32 *, 0x2A8);
                                    temp_r8_3 = M2C_FIELD(arg0, s32 *, 0x2AC) + var_r31;
                                    var_r31 += 1;
                                    temp_r4_8 = temp_r8_3 + 1;
                                    temp_r6_5 = temp_r4_8 >> 0x1FU;
                                    temp_r4_9 = temp_r8_3 >> 0x1FU;
                                    temp_r5_4 = (temp_r4_8 << 0x17) - temp_r6_5;
                                    temp_r0_9 = (temp_r8_3 << 0x17) - temp_r4_9;
                                    *(((u8 *)temp_r7_3) + ((((temp_r0_9 << 9) | (temp_r0_9 >> 0x17U)) + temp_r4_9) * 4)) = *(((u8 *)temp_r7_3) + ((((temp_r5_4 << 9) | (temp_r5_4 >> 0x17U)) + temp_r6_5) * 4));
                                    var_ctr_3 -= 1;
                                } while (var_ctr_3 != 0);
                            }
                        }
                        temp_r3_10 = M2C_FIELD(arg0, s32 *, 0x2B0) + 0x1FF;
                        temp_r3_11 = temp_r3_10 >> 0x1FU;
                        temp_r0_10 = (temp_r3_10 << 0x17) - temp_r3_11;
                        M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (((temp_r0_10 << 9) | (temp_r0_10 >> 0x17U)) + temp_r3_11);
                    }
                    fn_80078F84(temp_r30, -1);
                    return temp_r30;
                }
                var_r6 += 4;
                var_ctr -= 1;
                if (var_ctr == 0) {
                    goto block_31;
                }
            }
        }
block_31:
        var_r31 += 1;
    }
}

void fn_80081F04(void) {
    fn_80081F24();
}

s32 fn_80081F24(void *arg0, void *arg1) {
    void *temp_r3;
    void *var_r30;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x2B4) == 0U) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg1, s32 *, 8) < 0) {
        return 0;
    }
    temp_r3 = fn_80083864();
    if ((temp_r3 == NULL) || ((u32) M2C_FIELD(temp_r3, u32 *, 0) == 0U)) {
        return 0;
    }
    var_r30 = M2C_FIELD(temp_r3, void **, 8);
    while (1) {
        if (0 /* draft: did not compile */) {
            Scr_PushInt(arg0, arg1);
            Scr_PushInt(arg0, M2C_FIELD(arg1, void **, 0xC));
            Scr_PushInt(arg0, M2C_FIELD(arg1, void **, 0x14));
            fn_8007F708(arg0);
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(var_r30, s32 *, 8);
            fn_800808D0(arg0, 1);
            if (Scr_PopInt(arg0) == 0) {
                var_r30 = M2C_FIELD(var_r30, void **, 4);
                continue;
            }
        }
        break;
    }
    return 1;
}

void *method_addDebugMenu(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 *sp28;
    M2C_UNK sp2C;
    M2C_UNK sp20;
    u8 *sp1C;
    M2C_UNK sp18;
    s32 sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_r5;
    u8 *temp_r27;
    u8 *temp_r3;
    u8 *temp_r3_2;

    if (arg2 == 0) {
        return NULL;
    }
    temp_r3 = (unsigned char *)(__nw__FUl(0x18));
    if (temp_r3 != NULL) {
        fn_800A5308(&sp18, arg1, &lbl_8034FA88, arg3);
        M2C_FIELD(temp_r3, M2C_UNK **, 4) = lbl_80225604;
        if ((u8 *) lbl_80350694 == NULL) {
            temp_r3_2 = (unsigned char *)(__nw__FUl(0x14));
            if (temp_r3_2 != NULL) {
                fn_8008311C(&sp8, &spC);
                M2C_FIELD(temp_r3_2, s32 *, 0x10) = 1;
            }
            lbl_80350694 = temp_r3_2;
        }
        M2C_FIELD(temp_r3, u8 **, 0) = (u8 *) lbl_80350694;
        temp_r27 = M2C_FIELD(temp_r3, u8 **, 0);
        sp28 = temp_r3;
        string_assign(&sp2C, &sp18);
        fn_80083060(&sp20, temp_r27, (void **)(&sp28));
        string_dtor(sp2C, -1);
        temp_r5 = M2C_FIELD(temp_r27, s32 *, 0x10);
        M2C_FIELD(temp_r27, s32 *, 0x10) = (s32) (temp_r5 + 1);
        string_dtor(&sp18, -1, temp_r5);
        M2C_FIELD(temp_r3, s32 *, 8) = 0;
        M2C_FIELD(temp_r3, M2C_UNK **, 4) = lbl_802255EC;
        M2C_FIELD(temp_r3, s32 *, 0x10) = arg2;
        M2C_FIELD(temp_r3, s32 *, 0xC) = arg0;
        M2C_FIELD(temp_r3, s32 *, 0x14) = arg3;
        fn_80078F84(M2C_FIELD(temp_r3, s32 *, 0x10), 1);
    }
    sp1C = temp_r3;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(temp_r3, s32 *, 8) + 1);
    }
    sp14 = arg0 + 0x2D8;
    fn_800833DC(&sp10, arg0 + 0x2D4, &sp14, (void **)(&sp1C));
    if (sp1C != NULL) {
        M2C_FIELD(sp1C, s32 *, 8) = (s32) (M2C_FIELD(sp1C, s32 *, 8) - 1);
        if (((s32) M2C_FIELD(sp1C, s32 *, 8) == 0) && (sp1C != NULL)) {
            M2C_FIELD(M2C_FIELD(sp1C, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp1C = NULL;
    return temp_r3;
}

void *fn_800821D0(void *arg0, s16 arg1) {
    u32 sp14;
    s32 spC[2];
    u32 sp8;
    u8 *temp_r31;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 4) = lbl_802255EC;
        if (fn_80078F84(M2C_FIELD(arg0, s32 *, 0x10), -1) == 0) {
            fn_80078F20(M2C_FIELD(arg0, s32 *, 0x10), 1);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 4) = lbl_80225604;
            M2C_FIELD(spC, u8* *, 0x0) = arg0;
            temp_r31 = M2C_FIELD(arg0, u8 **, 0);
            fn_80082CB0((void **)(&sp14), temp_r31, (unsigned long *)(spC));
            M2C_FIELD(spC, u32 *, 0x4) = sp14;
            if (0 /* draft: did not compile */) {
                sp8 = sp14;
                fn_80082FCC(temp_r31, &sp8);
                M2C_FIELD(temp_r31, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r31, s32 *, 0x10) + 1);
            }
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void *fn_800822AC(void *arg0, s16 arg1) {
    u32 sp14;
    u32 sp10;
    u8 *spC;
    u32 sp8;
    u8 *temp_r31;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 4) = lbl_80225604;
        spC = arg0;
        temp_r31 = M2C_FIELD(arg0, u8 **, 0);
        fn_80082CB0((void **)(&sp14), temp_r31, (unsigned long *)(&spC));
        sp10 = sp14;
        if (0 /* draft: did not compile */) {
            sp8 = sp14;
            fn_80082FCC(temp_r31, &sp8);
            M2C_FIELD(temp_r31, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r31, s32 *, 0x10) + 1);
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

s32 method_eraseDebugMenu(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    s32 spC[2];
    u8 *sp8;
    u8 *var_r28;
    s32 temp_r29;

    var_r28 = M2C_FIELD(arg0, u8 **, 0x2DC);
    while (var_r28 != (u8 *) (((s32)arg0) + 0x2D8)) {
        M2C_FIELD(spC, u8* *, 0x4) = arg1;
        if (arg1 != NULL) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        }
        temp_r29 = ((u8 *)M2C_FIELD(var_r28, s32 *, 8)) == M2C_FIELD(spC, u8* *, 0x4);
        if (M2C_FIELD(spC, u8* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 8) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 8) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 8) == 0) && (M2C_FIELD(spC, u8* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(spC, u8* *, 0x4) = NULL;
        if (temp_r29 != 0) {
            sp8 = var_r28;
            fn_800832FC(spC, ((s32)arg0) + 0x2D4, &sp8);
            return 1;
        }
        var_r28 = M2C_FIELD(var_r28, u8 **, 4);
    }
    return 0;
}

s32 fn_8008243C(void) {
    u8 *spC;
    s32 sp8;
    s32 temp_r31;
    s32 temp_r3;
    u8 *var_r5;
    s32 var_r31;
    s32 var_r6;
    s8 var_ctr;
    u8 *var_r3;
    u8 temp_r0;
    u8 temp_r0_2;
    s32 temp_r4;
    s32 var_ctr_2;

    var_r31 = 0;
    fn_80081324((void **)(&spC), &sp8);
    var_r6 = 0;
    temp_r4 = sp8 - 0x28;
    var_r5 = spC;
    var_r5 += 0x28;
    spC = var_r5;
    sp8 = temp_r4;
    if (temp_r4 > 0) {
        temp_r3 = temp_r4 - 8;
        if (temp_r4 > 8) {
            var_ctr = (u32) (temp_r3 + 7) >> 3U;
            if (temp_r3 > 0) {
                do {
                    var_r6 = var_r6 + 8;
                    temp_r0 = M2C_FIELD(var_r5, u8 *, 7);
                    temp_r31 = var_r31 ^ M2C_FIELD(var_r5, u8 *, 0) ^ M2C_FIELD(var_r5, u8 *, 1) ^ M2C_FIELD(var_r5, u8 *, 2) ^ M2C_FIELD(var_r5, u8 *, 3) ^ M2C_FIELD(var_r5, u8 *, 4) ^ M2C_FIELD(var_r5, u8 *, 5) ^ M2C_FIELD(var_r5, u8 *, 6);
                    var_r5 = var_r5 + 8;
                    var_r31 = temp_r31 ^ temp_r0;
                    var_ctr = var_ctr - 1;
                } while (var_ctr != 0);
            }
        }
        var_r3 = spC;
        var_r3 += var_r6;
        var_ctr_2 = temp_r4 - var_r6;
        if (var_r6 < temp_r4) {
            do {
                temp_r0_2 = *var_r3;
                var_r3 = var_r3 + 1;
                var_r31 = var_r31 ^ temp_r0_2;
                var_ctr_2 = var_ctr_2 - 1;
            } while (var_ctr_2 != 0);
        }
    }
    return var_r31;
}

void SetCheckSum(void) {
    s32 tmp1 = fn_8008243C();

    Scr_SetGlobalInt(2, tmp1);}

s32 VerifyCheckSum(void) {

    return fn_8008243C() == Scr_GetGlobalInt(2);
}

s32 fn_80082598(void *arg0, s32 arg1, u8 arg2) {
    M2C_UNK sp1C;
    s32 sp14[2];
    s32 sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_r4;
    u8 *temp_r3;
    u8 *temp_r6;

    if (arg2 != 0) {
        temp_r4 = lbl_80350680;
        lbl_80350680 = temp_r4 + 1;
        temp_r3 = (unsigned char *)(__nw__FUl(8, temp_r4));
        if (temp_r3 != NULL) {
            string_ctor(&sp8);
        }
        fn_80031578(temp_r3, arg1, 0, -1);
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) lbl_8035067C;
        temp_r6 = M2C_FIELD(temp_r3, u8 **, 0);
        M2C_FIELD(sp14, s32 *, 0x0) = M2C_FIELD(temp_r6, s32 *, 0xC);
        M2C_FIELD(sp14, u8* *, 0x4) = temp_r3;
        fn_80082EF0((void *)(&sp1C), (void *)(lbl_80350684), (unsigned long *)(sp14));
        return M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0), s32 *, 0xC);
    }
    sp10 = ((s32)arg0) + 0x2BC;
    fn_80024FD8(&spC, ((s32)arg0) + 0x2B8, &sp10, arg1);
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2BC), u8 **, 8), s32 *, 0xC);
}

s32 method_removeLL(s32 arg1) {
    u32 sp10[2];
    u32 spC;
    s32 sp8;

    sp8 = arg1;
    fn_80082C4C((void **)(sp10), (void *)(lbl_80350684), (unsigned long *)(&sp8));
    sp10[1] = sp10[0];
    if (sp10[0] != (u32) (lbl_80350684 + 4)) {
        spC = sp10[0];
        fn_80082E70(&spC);
    }
    return 1;
}

void fn_800826C0(u8 arg0) {
    s32 sp28;
    u8 *sp30;
    s32 sp2C;
    s32 var_r30;
    s32 sp20[2];
    u8 *sp1C;
    s32 sp18;
    s32 sp14;
    u8 *sp10;
    u8 *spC;
    u8 *sp8;
    u8 *temp_r29;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r29;
    s32 var_r30_3;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *var_r30_2;
    u8 *var_r30_4;
    u8 temp_r3_2;
    s32 var_r28;
    u8 var_r0;
    u8 var_r0_2;
    u8 *temp_r28;
    u8 *temp_r28_2;
    u8 temp_r3_3;

    if ((arg0 != 0) || ((s32) lbl_80350680 > 0x400)) {
        lbl_80350680 = 0;
        lbl_8035067C += 1;
        sp30 = M2C_FIELD(lbl_80350688, u8 **, 8);
        while (sp30 != (u8 *) (((s32)lbl_80350688) + 4)) {
            temp_r29 = M2C_FIELD(sp30, u8 **, 0xC);
            var_r28 = 0;
            var_r30 = 0;
            while (var_r28 < (s32) M2C_FIELD(temp_r29, s32 *, 0x14)) {
                temp_r3 = (unsigned char *)(M2C_FIELD(temp_r29, s32 *, 0x18) + var_r30);
                if ((u8) *temp_r3 == 4) {
                    fn_8007F758(temp_r3 + 1, &sp2C, 4);
                    fn_80082C4C((void **)(&sp10), (void *)(lbl_80350684), (unsigned long *)(&sp2C));
                    if (sp10 != (u8 *) (lbl_80350684 + 4)) {
                        M2C_FIELD(M2C_FIELD(sp10, u8 **, 0x10), s32 *, 4) = (s32) lbl_8035067C;
                    }
                }
                var_r30 += 5;
                var_r28 += 1;
            }
            fn_80020A10(&sp30);
        }
        var_r28_2 = 0;
        var_r30_2 = lbl_802C49A8;
        do {
            if ((u8) *var_r30_2 == 4) {
                fn_8007F758(var_r30_2 + 1, &sp28, 4);
                fn_80082C4C((void **)(&spC), (void *)(lbl_80350684), (unsigned long *)(&sp28));
                if (spC != (u8 *) (lbl_80350684 + 4)) {
                    M2C_FIELD(M2C_FIELD(spC, u8 **, 0x10), s32 *, 4) = (s32) lbl_8035067C;
                }
            }
            var_r28_2 += 1;
            var_r30_2 += 5;
        } while (var_r28_2 < 0x1B67);
        M2C_FIELD(sp20, u8* *, 0x4) = M2C_FIELD(lbl_80350684, u8 **, 0xC);
        while (M2C_FIELD((s32)sp20, u8* *, 0x4) != (u8 *) (lbl_80350684 + 4)) {
            M2C_FIELD(sp20, u8* *, 0x0) = M2C_FIELD(sp20, u8* *, 0x4);
            fn_80020A10(sp20);
            temp_r28 = M2C_FIELD(M2C_FIELD(sp20, u8* *, 0x4), u8 **, 0x10);
            if ((s32) M2C_FIELD(temp_r28, s32 *, 4) != (s32) lbl_8035067C) {
                sp8 = M2C_FIELD(sp20, u8* *, 0x4);
                fn_80082E70(lbl_80350684, &sp8);
                if (temp_r28 != NULL) {
                    string_dtor(temp_r28, -1);
                    __dl__FPv(temp_r28);
                }
            }
            M2C_FIELD(sp20, u8* *, 0x4) = M2C_FIELD(sp20, u8* *, 0x0);
        }
    }
    if ((arg0 != 0) || (fn_80078FAC() != 0)) {
        sp1C = M2C_FIELD(lbl_80350688, u8 **, 8);
        while (sp1C != (u8 *) (((s32)lbl_80350688) + 4)) {
            temp_r28_2 = M2C_FIELD(sp1C, u8 **, 0xC);
            var_r29 = 0;
            var_r30_3 = 0;
            while (var_r29 < (s32) M2C_FIELD(temp_r28_2, s32 *, 0x14)) {
                var_r0 = 0;
                temp_r4 = (unsigned char *)(M2C_FIELD(temp_r28_2, s32 *, 0x18) + var_r30_3);
                temp_r3_2 = *temp_r4;
                if ((temp_r3_2 == 0) || (temp_r3_2 == 2)) {
                    var_r0 = 1;
                }
                if (((u32) (-(s32) var_r0 | var_r0) >> 0x1FU) != 0) {
                    fn_8007F758(temp_r4 + 1, &sp18, 4);
                    fn_80078FCC(sp18);
                }
                var_r30_3 += 5;
                var_r29 += 1;
            }
            fn_80020A10(&sp1C);
        }
        var_r28_3 = 0;
        var_r30_4 = lbl_802C49A8;
        do {
            temp_r3_3 = *var_r30_4;
            var_r0_2 = 0;
            if ((temp_r3_3 == 0) || (temp_r3_3 == 2)) {
                var_r0_2 = 1;
            }
            if (((u32) (-(s32) var_r0_2 | var_r0_2) >> 0x1FU) != 0) {
                fn_8007F758(var_r30_4 + 1, &sp14, 4);
                fn_80078FCC(sp14);
            }
            var_r28_3 += 1;
            var_r30_4 += 5;
        } while (var_r28_3 < 0x1B67);
        fn_80079010();
    }
}

void fn_800829D4(s32 arg0, void *arg1) {
    u8 *temp_r31;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r29;

    temp_r29 = strlen(arg1);
    temp_r31 = (u8 *)lbl_802CD2CC;
    temp_r30 = arg0 * 0x201;
    temp_r31 += temp_r30;
    temp_r3 = strlen(temp_r31);
    if ((s32) (temp_r29 + temp_r3) <= 0x200) {
        memmove(temp_r31 + temp_r29, temp_r31, temp_r3 + 1);
        memmove(temp_r31, arg1, temp_r29);
        return;
    }
    if (temp_r29 < 0x200) {
        memmove(temp_r31 + temp_r29, temp_r31, 0x200 - temp_r29);
        memmove(temp_r31, arg1, temp_r29);
    } else {
        memmove(temp_r31, arg1, 0x200);
    }
    M2C_FIELD(((u8 *)lbl_802CD2CC + temp_r30), s8 *, 0x200) = 0;
}

void fn_80082AC0(s32 arg0) {
    M2C_UNK sp8;

    string_ctor_cstr((u8 *) arg0, &lbl_8034FA78, &sp8);
}

s32 fn_80082AE8(void *arg0, void *arg1) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x14) & 2) {
        M2C_FIELD(arg1, s8 *, 4) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
        fn_80081F04();
    } else {
        var_r4 = __nw__FUl(0x28);
        if (var_r4 != 0) {
            u16 tmp1 = M2C_FIELD(arg0, s32 *, 0x10);
            var_r4 = fn_80078CB8(1);
        }
        fn_80081AB8((void *)(M2C_FIELD(arg0, s32 *, 0xC)), (void *)(var_r4));
    }
    return 0;
}

void fn_80082B6C(void) {

}

void *fn_80082B70(void *arg0, s32 arg1) {
    s32 var_r5;
    u8 var_r6;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0) = __nwa__FUl(M2C_FIELD(arg0, s32 *, 4) * 4);
    var_r6 = 0;
    while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 4)) {
        var_r6 = var_r6 + 1;
        /* draft: did not compile: *(M2C_FIELD(arg0, s32 *, 0) + var_r5) = 0; */
        var_r5 = var_r5 + 4;
    }
    return arg0;
}

s32 fn_80082BDC(void) {
    return 0;
}

void fn_80082BE4(void) {

}

void fn_80082BE8(void **arg0, void *arg1, u32 *arg2) {
    u8 *var_r7;
    u8 *var_r8;

    var_r7 = M2C_FIELD(arg1, u8 **, 4);
    var_r8 = (unsigned char *)(((s32)arg1) + 4);
    while (var_r7 != NULL) {
        if ((u32) M2C_FIELD(var_r7, u32 *, 0xC) >= (u32) *arg2) {
            var_r8 = var_r7;
            var_r7 = M2C_FIELD(var_r7, u8 **, 0);
        } else {
            var_r7 = M2C_FIELD(var_r7, u8 **, 4);
        }
    }
    if ((var_r8 == (u8 *) (((s32)arg1) + 4)) || ((u32) *arg2 < (u32) M2C_FIELD(var_r8, u32 *, 0xC))) {
        *arg0 = (void *)(((s32)arg1) + 4);
        return;
    }
    *arg0 = var_r8;
}

void fn_80082C4C(void **arg0, void *arg1, u32 *arg2) {
    u8 *var_r7;
    u8 *var_r8;

    var_r7 = M2C_FIELD(arg1, u8 **, 4);
    var_r8 = (unsigned char *)(((s32)arg1) + 4);
    while (var_r7 != NULL) {
        if ((u32) M2C_FIELD(var_r7, u32 *, 0xC) >= (u32) *arg2) {
            var_r8 = var_r7;
            var_r7 = M2C_FIELD(var_r7, u8 **, 0);
        } else {
            var_r7 = M2C_FIELD(var_r7, u8 **, 4);
        }
    }
    if ((var_r8 == (u8 *) (((s32)arg1) + 4)) || ((u32) *arg2 < (u32) M2C_FIELD(var_r8, u32 *, 0xC))) {
        *arg0 = (void *)(((s32)arg1) + 4);
        return;
    }
    *arg0 = var_r8;
}

void fn_80082CB0(void **arg0, void *arg1, u32 *arg2) {
    u8 *var_r7;
    u8 *var_r8;

    var_r7 = M2C_FIELD(arg1, u8 **, 4);
    var_r8 = (unsigned char *)(((s32)arg1) + 4);
    while (var_r7 != NULL) {
        if ((u32) M2C_FIELD(var_r7, u32 *, 0xC) >= (u32) *arg2) {
            var_r8 = var_r7;
            var_r7 = M2C_FIELD(var_r7, u8 **, 0);
        } else {
            var_r7 = M2C_FIELD(var_r7, u8 **, 4);
        }
    }
    if ((var_r8 == (u8 *) (((s32)arg1) + 4)) || ((u32) *arg2 < (u32) M2C_FIELD(var_r8, u32 *, 0xC))) {
        *arg0 = (void *)(((s32)arg1) + 4);
        return;
    }
    *arg0 = var_r8;
}

void fn_80082D14(void *arg0, u32 *arg1) {
    u32 temp_r3;

    temp_r3 = *arg1;
    if ((*arg1) == ((u32) M2C_FIELD(arg0, u32 *, 8))) {
        fn_80020A10(arg1);
        M2C_FIELD(arg0, u32 *, 8) = (u32) *arg1;
    }
    fn_80021078(temp_r3, M2C_FIELD(arg0, s32 *, 4));
    __dl__FPv(temp_r3);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - 1);
}

void fn_80082D94(void *arg0, void *arg1, u32 *arg2) {
    M2C_UNK var_r5;
    M2C_UNK var_r6;
    u8 *var_r10;
    u8 *var_r8;
    u8 *var_r9;

    var_r9 = (unsigned char *)(((s32)arg1) + 4);
    var_r8 = NULL;
    var_r5 = 1;
    var_r6 = 1;
    var_r10 = M2C_FIELD(arg1, u8 **, 4);
    while (var_r10 != NULL) {
        var_r9 = var_r10;
        if ((u32) *arg2 < (u32) M2C_FIELD(var_r10, u32 *, 0xC)) {
            var_r10 = M2C_FIELD(var_r10, u8 **, 0);
            var_r5 = 1;
        } else {
            var_r8 = var_r10;
            var_r10 = M2C_FIELD(var_r10, u8 **, 4);
            var_r5 = 0;
            var_r6 = 0;
        }
    }
    if ((var_r8 == NULL) || ((u32) M2C_FIELD(var_r8, u32 *, 0xC) < (u32) *arg2)) {
        M2C_FIELD(arg0, u8 **, 0) = fn_80083BB0(arg1, var_r9, var_r5, var_r6);
        M2C_FIELD(arg0, u8 *, 4) = (u8) lbl_8034FAA8;
        return;
    }
    M2C_FIELD(arg0, u8 **, 0) = var_r8;
    M2C_FIELD(arg0, u8 *, 4) = (u8) lbl_8034FAA9;
}

void fn_80082E50(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = (u8) *arg1;
    M2C_FIELD(arg0, u8 *, 8) = (s32) (((s32)arg0) + 4);
}

void fn_80082E70(void *arg0, u32 *arg1) {
    s8 *temp;
    int temp_r3;
    temp_r3 = *arg1;
    if ((*arg1) == ((u32) M2C_FIELD(arg0, u32 *, 0xC))) {
        fn_80020A10(arg1);
        M2C_FIELD(arg0, u32 *, 0xC) = (u32) (*arg1);
    }
    temp = 0 + ((s8 *) arg0);
    fn_80021078(temp_r3, M2C_FIELD(arg0, s32 *, 4));
    __dl__FPv(temp_r3);
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((*((s32 *) temp)) - 1);
}

void fn_80082EF0(void *arg0, void *arg1, u32 *arg2) {
    M2C_UNK var_r5;
    M2C_UNK var_r6;
    u8 *var_r10;
    u8 *var_r8;
    u8 *var_r9;

    var_r9 = (unsigned char *)(((s32)arg1) + 4);
    var_r8 = NULL;
    var_r5 = 1;
    var_r6 = 1;
    var_r10 = M2C_FIELD(arg1, u8 **, 4);
    while (var_r10 != NULL) {
        var_r9 = var_r10;
        if ((u32) *arg2 < (u32) M2C_FIELD(var_r10, u32 *, 0xC)) {
            var_r10 = M2C_FIELD(var_r10, u8 **, 0);
            var_r5 = 1;
        } else {
            var_r8 = var_r10;
            var_r10 = M2C_FIELD(var_r10, u8 **, 4);
            var_r5 = 0;
            var_r6 = 0;
        }
    }
    if ((var_r8 == NULL) || ((u32) M2C_FIELD(var_r8, u32 *, 0xC) < (u32) *arg2)) {
        M2C_FIELD(arg0, u8 **, 0) = fn_80083CB8(arg1, var_r9, var_r5, var_r6);
        M2C_FIELD(arg0, u8 *, 4) = (u8) lbl_8034FAA6;
        return;
    }
    M2C_FIELD(arg0, u8 **, 0) = var_r8;
    M2C_FIELD(arg0, u8 *, 4) = (u8) lbl_8034FAA7;
}
