/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 fn_80091A08(s32);
s32 fn_80091AD0(s32);
s32 fn_80091B5C(s32);
s32 fn_80091C14(s32);
s32 fn_80091D1C(s32);
s32 fn_80091E24(s32);
s32 fn_80091F3C(s32);
s32 fn_80092088(s32);

u8 fn_800916D4(s32);
M2C_UNK fn_80091710();
s32 fn_800919A8(s32);
extern s32 lbl_803506D0;
s32 MiniScore_GetScore();
extern s32 lbl_803506D4;
void Scr_PushInt();
s32 fn_800917CC();
s32 Scr_PopInt();
void Scr_PushString();
extern s32 lbl_803506D8;
s32 fn_80135F40();
s32 __nw__FUl();
s32 __nwa__FUl();
void __dl__FPv();
void *string_dtor();
void *string_ctor_cstr();
void *string_assign();
void *fn_8002FCC0();
void fn_8002FD20();
void *fn_80031578();
void *fn_80078A48();
u8 fn_8007F61C(s32);
u8 fn_8007F65C(s32);
u8 fn_8007F680(s32);
s32 Scr_FetchInt();
f32 Scr_PopFloat();
s32 Scr_PopString();
void __destroy_new_array();
s32 __construct_new_array();
extern M2C_UNK fn_8002F3CC;
extern M2C_UNK fn_80078CAC;
void __dla__FPv();
void *fn_80078F20();
s32 fn_80078F84();
u8 fn_800790BC();
void *FindObjectByID();
void fn_80081AB8();
void fn_80081F04();
s32 fn_80081B7C(s32, s32, s32);
extern s32 lbl_803506E0;
extern s32 lbl_803506E4;
extern u8 lbl_803506E8;
M2C_UNK method_eraseMessages(s32, s32, s32);
void Scr_PushFloat();
extern f32 lbl_80351A90;
s32 LookupFirstCallback(s32, s32, s32);
s32 LookupNextCallback();
void *fn_80016698();
M2C_UNK fn_8001FFF4(void **, s32);
void *fn_80027224();
M2C_UNK fn_800947B0();
M2C_UNK fn_8009C094(s32, void *);
s32 fn_800A6F74();

s32 MiniScore_GetScoreAlt(s32 arg0);
s32 MiniScore_GetName(s32 arg0);
s32 MiniScore_GetRanks(void);
s32 MiniScore_SelectScene(s32 arg0);
void MiniScore_SelectGame(s32 arg0);
s32 scr_MiniScore_GetFirstGame(s32 arg0);
s32 scr_MiniScore_GetNextGame(s32 arg0);
s32 scr_MiniScore_SelectGame(s32 arg0);
s32 scr_MiniScore_SelectScene(void *arg0);
s32 scr_MiniScore_GetRanks(s32 arg0);
s32 scr_MiniScore_GetScore(s32 arg0);
s32 scr_MiniScore_GetScoreAlt(void *arg0);
s32 scr_MiniScore_GetName(s32 arg0);
s32 scr_MouReadButtons(void *arg0);
s32 scr_MouReadX(s32 arg0);
s32 scr_MouReadY(s32 arg0);
s32 scr_CreateMessage(void *arg0);
s32 fn_80092A2C(void *arg0, u8 arg1, M2C_UNK arg_sp0);
void scr_method_sendTo(void);
void scr_method_postTo(void);
s32 scr_method_dispatchMessage(s32 arg0);
s32 scr_method_getMessage(void *arg0);
s32 scr_method_eraseMessages(void *arg0);
s32 scr_method_getMsgSender(s32 arg0);
s32 scr_method_getMsgType(s32 arg0);
s32 scr_method_getMsgFlags(s32 arg0);
s32 scr_method_getMsgArgc(s32 arg0);
s32 scr_method_getMsgArg(void *arg0);
s32 scr_method_destroyMessage(s32 arg0);
s32 scr_LookupFirstCallback(s32 arg0);
s32 scr_LookupNextCallback(s32 arg0);
s32 scr_CreateObjectIndeed(void *arg0);

s32 MiniScore_GetScoreAlt(s32 arg0) {
    fn_80091710();
    if (fn_800916D4(lbl_803506D0) == 0) {
        return -1;
    }
    if ((s32) lbl_803506D0 != 0) {
        return -1;
    }
    return fn_800919A8(arg0);
}

s32 MiniScore_GetName(s32 arg0) {
    fn_80091710();
    if (fn_800916D4(lbl_803506D0) == 0) {
        return 0;
    }
    switch (lbl_803506D0) {
    case 0:
        return fn_80091A08(arg0);
    case 1:
        return fn_80091AD0(arg0);
    case 2:
        return fn_80091B5C(arg0);
    case 3:
        return fn_80091C14(arg0);
    case 4:
        return fn_80091D1C(arg0);
    case 5:
        return fn_80091E24(arg0);
    case 8:
        return fn_80092088(arg0);
    case 9:
        return fn_80091F3C(arg0);
    default:
        return 0;
    }
}

s32 MiniScore_GetRanks(void) {
    s32 var_r31;

    var_r31 = 1;
loop_2:
    if (MiniScore_GetScore(var_r31) >= 0) {
        var_r31 += 1;
        goto loop_2;
    }
    return var_r31 - 1;
}

#pragma push
#pragma dont_inline on
s32 MiniScore_SelectScene(s32 arg0) {
    lbl_803506D4 = arg0 - 1;
    return MiniScore_GetRanks() > 0;
}
#pragma pop

void MiniScore_SelectGame(s32 arg0) {
    lbl_803506D0 = arg0;
    fn_80091710();
    fn_800916D4(lbl_803506D0);
}

s32 scr_MiniScore_GetFirstGame(s32 arg0) {
    fn_80091710();
    lbl_803506D0 = -1;
    Scr_PushInt(arg0, fn_800917CC());
    return 0;
}

s32 scr_MiniScore_GetNextGame(s32 arg0) {
    Scr_PushInt(arg0, fn_800917CC());
    return 0;
}

s32 scr_MiniScore_SelectGame(s32 arg0) {
    Scr_PopInt();
    /* draft: did not compile: Scr_PushInt(arg0, MiniScore_SelectGame((long)(0))); */
    return 0;
}

s32 scr_MiniScore_SelectScene(void *arg0) {
    Scr_PushInt(arg0, (s32) MiniScore_SelectScene(Scr_PopInt((s32) arg0)));
    return 0;
}

#pragma push
#pragma dont_inline on
s32 scr_MiniScore_GetRanks(s32 arg0) {
    Scr_PushInt(arg0, MiniScore_GetRanks());
    return 0;
}
#pragma pop

s32 scr_MiniScore_GetScore(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, MiniScore_GetScore());
    return 0;
}

#pragma push
#pragma dont_inline on
s32 scr_MiniScore_GetScoreAlt(void *arg0) {
    Scr_PushInt(arg0, MiniScore_GetScoreAlt(Scr_PopInt((s32) arg0)));
    return 0;
}
#pragma pop

s32 scr_MiniScore_GetName(s32 arg0) {
    Scr_PopInt();
    /* draft: did not compile: lbl_803506D8 = MiniScore_GetName(); */
    Scr_PushString(arg0, &lbl_803506D8);
    return 0;
}

s32 scr_MouReadButtons(void *arg0) {
    u16 sp8;

    if (fn_80135F40(Scr_PopInt((s32) arg0), (s32) &sp8) == 0) {
        Scr_PushInt(arg0, (s32) sp8);
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_MouReadX(s32 arg0) {
    s32 spA;
    M2C_UNK sp8;

    Scr_PopInt();
    if (fn_80135F40(&sp8) == 0) {
        Scr_PushInt(arg0, &spA);
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_MouReadY(s32 arg0) {
    s32 spB;
    M2C_UNK sp8;

    Scr_PopInt();
    if (fn_80135F40(&sp8) == 0) {
        Scr_PushInt(arg0, &spB);
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_CreateMessage(void *arg0) {
    M2C_UNK spC;
    M2C_UNK sp8;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r26_3;
    s32 temp_r27;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r0;
    s32 var_r25;
    s32 var_r27;
    s32 var_r28;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r25;
    u8 *temp_r25_2;
    u8 *temp_r25_3;
    u8 *temp_r25_4;
    u8 *temp_r25_5;
    u8 *temp_r25_6;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *var_r29;

    temp_r3 = Scr_FetchInt(arg0);
    var_r28 = 0;
    if ((temp_r3 - 3) > 0) {
        temp_r26 = temp_r3 - 3;
        temp_r3_2 = __construct_new_array(__nwa__FUl((temp_r26 * 8) + 0x10), (s32) &fn_80078CAC, (s32) &fn_8002F3CC, 8, temp_r26);
        var_r27 = temp_r3 - 4;
        var_r28 = temp_r3_2;
        var_r29 = (unsigned char *)(temp_r3_2 + (var_r27 * 8));
loop_62:
        if (var_r27 >= 0) {
            if (fn_8007F61C((long)(arg0)) != 0) {
                temp_r0 = M2C_FIELD(var_r29, u8 *, 4);
                temp_r26_2 = Scr_PopInt((s32) arg0);
                switch ((s32) temp_r0) {            /* switch 1; irregular */
                case 3:                             /* switch 1 */
                    string_dtor(M2C_FIELD(var_r29, u8 **, 0), 1);
                    break;
                case 4:                             /* switch 1 */
                    temp_r25 = M2C_FIELD(var_r29, u8 **, 0);
                    temp_cr0_eq = temp_r25 == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            fn_8002FCC0(temp_r25, 0);
                        }
                        __dl__FPv((s32) temp_r25);
                    }
                    break;
                case 5:                             /* switch 1 */
                    temp_r25_2 = M2C_FIELD(var_r29, u8 **, 0);
                    temp_cr0_eq_2 = temp_r25_2 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if (temp_cr0_eq_2 == 0) {
                            temp_r4 = M2C_FIELD(temp_r25_2, u8 **, 4);
                            if (temp_r4 != NULL) {
                                fn_8002FD20(temp_r25_2, temp_r4);
                            }
                        }
                        __dl__FPv((s32) temp_r25_2);
                    }
                    break;
                }
                M2C_FIELD(var_r29, u8 *, 4) = 1U;
                M2C_FIELD(var_r29, u8 **, 0) = (u8 *) temp_r26_2;
            } else if (fn_8007F65C((long)(arg0)) != 0) {
                temp_r0_2 = M2C_FIELD(var_r29, u8 *, 4);
                temp_f31 = Scr_PopFloat((s32) arg0);
                switch ((s32) temp_r0_2) {          /* switch 2; irregular */
                case 3:                             /* switch 2 */
                    string_dtor(M2C_FIELD(var_r29, u8 **, 0), 1);
                    break;
                case 4:                             /* switch 2 */
                    temp_r25_3 = M2C_FIELD(var_r29, u8 **, 0);
                    temp_cr0_eq_3 = temp_r25_3 == NULL;
                    if (temp_cr0_eq_3 == 0) {
                        if (temp_cr0_eq_3 == 0) {
                            fn_8002FCC0(temp_r25_3, 0);
                        }
                        __dl__FPv((s32) temp_r25_3);
                    }
                    break;
                case 5:                             /* switch 2 */
                    temp_r25_4 = M2C_FIELD(var_r29, u8 **, 0);
                    temp_cr0_eq_4 = temp_r25_4 == NULL;
                    if (temp_cr0_eq_4 == 0) {
                        if (temp_cr0_eq_4 == 0) {
                            temp_r4_2 = M2C_FIELD(temp_r25_4, u8 **, 4);
                            if (temp_r4_2 != NULL) {
                                fn_8002FD20(temp_r25_4, temp_r4_2);
                            }
                        }
                        __dl__FPv((s32) temp_r25_4);
                    }
                    break;
                }
                M2C_FIELD(var_r29, u8 *, 4) = 2U;
                M2C_FIELD(var_r29, u8 **, 0) = (unsigned char *)(s32)(temp_f31);
            } else if (fn_8007F680((long)(arg0)) != 0) {
                string_ctor_cstr(&spC, Scr_PopString(arg0), &sp8);
                temp_r0_3 = M2C_FIELD(var_r29, u8 *, 4);
                if (temp_r0_3 != 3) {
                    switch ((s32) temp_r0_3) {      /* switch 3; irregular */
                    case 3:                         /* switch 3 */
                        string_dtor(M2C_FIELD(var_r29, u8 **, 0), 1);
                        break;
                    case 4:                         /* switch 3 */
                        temp_r25_5 = M2C_FIELD(var_r29, u8 **, 0);
                        temp_cr0_eq_5 = temp_r25_5 == NULL;
                        if (temp_cr0_eq_5 == 0) {
                            if (temp_cr0_eq_5 == 0) {
                                fn_8002FCC0(temp_r25_5, 0);
                            }
                            __dl__FPv((s32) temp_r25_5);
                        }
                        break;
                    case 5:                         /* switch 3 */
                        temp_r25_6 = M2C_FIELD(var_r29, u8 **, 0);
                        temp_cr0_eq_6 = temp_r25_6 == NULL;
                        if (temp_cr0_eq_6 == 0) {
                            if (temp_cr0_eq_6 == 0) {
                                temp_r4_3 = M2C_FIELD(temp_r25_6, u8 **, 4);
                                if (temp_r4_3 != NULL) {
                                    fn_8002FD20(temp_r25_6, temp_r4_3);
                                }
                            }
                            __dl__FPv((s32) temp_r25_6);
                        }
                        break;
                    }
                    M2C_FIELD(var_r29, u8 *, 4) = 3U;
                    temp_r3_3 = __nw__FUl(4);
                    var_r0 = temp_r3_3;
                    if (var_r0 != 0) {
                        var_r0 = (long)(string_assign((u8 *) temp_r3_3, &spC));
                    }
                    M2C_FIELD(var_r29, u8 **, 0) = (u8 *) var_r0;
                } else {
                    fn_80031578(M2C_FIELD(var_r29, u8 **, 0), &spC, 0U, (u8 *)-1);
                }
                string_dtor(&spC, -1);
            }
            var_r29 -= 8;
            var_r27 -= 1;
            goto loop_62;
        }
    }
    temp_r26_3 = Scr_PopInt((s32) arg0);
    temp_r27 = Scr_PopInt((s32) arg0);
    temp_r29 = Scr_PopInt((s32) arg0);
    temp_r3_4 = __nw__FUl(0x28);
    var_r25 = temp_r3_4;
    if (var_r25 != 0) {
        var_r25 = (long)(fn_80078A48((u8 *) temp_r3_4, 1, temp_r29, temp_r27, temp_r26_3, temp_r3 - 3, (u8 *) var_r28));
    }
    __destroy_new_array((u8 *) var_r28, &fn_8002F3CC);
    Scr_PushInt(arg0, var_r25);
    return 0;
}

s32 fn_80092A2C(void *arg0, u8 arg1, M2C_UNK arg_sp0) {
    s32 *var_r30;
    s32 temp_r27;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 var_r24;
    s32 var_r28;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r3;
    u32 temp_r3_2;

    var_r28 = 0;
    temp_r27 = Scr_FetchInt(arg0) - 1;
    if (temp_r27 > 0) {
        temp_r3 = __nwa__FUl(temp_r27 * 4);
        var_r29 = temp_r27 - 1;
        var_r30 = (long *)(temp_r3 + (var_r29 * 4));
loop_3:
        if (var_r29 >= 0) {
            *var_r30 = Scr_PopInt((s32) arg0);
            var_r30 -= 4;
            var_r29 -= 1;
            goto loop_3;
        }
        temp_r3_2 = Scr_PopInt((s32) arg0);
        if (fn_800790BC(temp_r3_2) != 0) {
            fn_80078F84((u8 *) temp_r3_2, 1);
            var_r29_2 = temp_r3;
            var_r24 = 0;
loop_13:
            if (var_r24 < temp_r27) {
                temp_r3_3 = *(s32 *)var_r29_2;
                if (temp_r3_3 == 0) {
                    var_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0), u8 **, 0x38), s32 *, 4);
                } else {
                    var_r3 = M2C_FIELD(M2C_FIELD(FindObjectByID((u32) temp_r3_3), u8 **, 0x20), s32 (**)(), 0x10)();
                }
                if (arg1 != 0) {
                    fn_80081F04(var_r3, (s32) temp_r3_2);
                } else {
                    fn_80081AB8((u8 *) var_r3, (u8 *) temp_r3_2);
                }
                var_r28 += 1;
                var_r29_2 += 4;
                var_r24 += 1;
                goto loop_13;
            }
            __dla__FPv(temp_r3);
            if (fn_80078F84((u8 *) temp_r3_2, -1) == 0) {
                fn_80078F20((u8 *) temp_r3_2, 1);
            }
        }
    }
    Scr_PushInt(arg0, var_r28);
    return 0;
}

void scr_method_sendTo(void) {
    fn_80092A2C((void *)(1), (unsigned char)(0), (long)(0));
}

void scr_method_postTo(void) {
    fn_80092A2C((void *)(0), (unsigned char)(0), (long)(0));
}

s32 scr_method_dispatchMessage(s32 arg0) {
    u8 *temp_r31;

    temp_r31 = (unsigned char *)(Scr_PopInt());
    if (fn_800790BC() != 0) {
        fn_80081F04(arg0, temp_r31);
        if ((s32) M2C_FIELD(temp_r31, s32 *, 4) == 0) {
            fn_80078F20(temp_r31, 1);
        }
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getMessage(void *arg0) {
    s32 temp_r30;
    s32 var_r29;
    s32 var_r31;
    s32 var_r3;

    temp_r30 = Scr_FetchInt() - 1;
    if ((s8) lbl_803506E8 == 0) {
        lbl_803506E4 = 0;
        lbl_803506E8 = 1;
    }
    if ((s32) lbl_803506E4 < temp_r30) {
        __dl__FPv(lbl_803506E0);
        lbl_803506E0 = __nwa__FUl(temp_r30 * 4);
        lbl_803506E4 = temp_r30;
    }
    var_r29 = temp_r30 - 1;
    var_r31 = var_r29 * 4;
loop_6:
    if (var_r29 >= 0) {
        var_r29 -= 1;
        /* draft: did not compile: *(lbl_803506E0 + var_r31) = Scr_PopInt(arg0); */
        var_r31 -= 4;
        goto loop_6;
    }
    if (Scr_PopInt(arg0) == 0) {
        var_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), void **, 0x38), s32 *, 4);
    } else {
        var_r3 = M2C_FIELD(M2C_FIELD(FindObjectByID(), void **, 0x20), s32 (**)(), 0x10)();
    }
    Scr_PushInt(arg0, fn_80081B7C(var_r3, lbl_803506E0, temp_r30));
    return 0;
}

s32 scr_method_eraseMessages(void *arg0) {
    s32 temp_r31;
    s32 var_r3;

    temp_r31 = Scr_PopInt();
    if (Scr_PopInt(arg0) == 0) {
        var_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E0), void **, 0x38), s32 *, 4);
    } else {
        var_r3 = M2C_FIELD(M2C_FIELD(FindObjectByID(), void **, 0x20), s32 (**)(), 0x10)();
    }
    method_eraseMessages(var_r3, temp_r31, temp_r31);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_method_getMsgSender(s32 arg0) {
    s32 *temp_r31;

    temp_r31 = (long *)(Scr_PopInt());
    if (fn_800790BC() != 0) {
        Scr_PushInt(arg0, *temp_r31);
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_method_getMsgType(s32 arg0) {
    u8 *temp_r31;

    temp_r31 = (unsigned char *)(Scr_PopInt());
    if (fn_800790BC() != 0) {
        Scr_PushInt(arg0, M2C_FIELD(temp_r31, s32 *, 8));
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_method_getMsgFlags(s32 arg0) {
    u8 *temp_r31;

    temp_r31 = (unsigned char *)(Scr_PopInt());
    if (fn_800790BC() != 0) {
        Scr_PushInt(arg0, M2C_FIELD(temp_r31, s32 *, 0xC));
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_method_getMsgArgc(s32 arg0) {
    u8 *temp_r31;

    temp_r31 = (unsigned char *)(Scr_PopInt());
    if (fn_800790BC() != 0) {
        Scr_PushInt(arg0, M2C_FIELD(temp_r31, s32 *, 0x14));
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_method_getMsgArg(void *arg0) {
    f32 var_f1;
    s32 temp_r30;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r3;
    u8 temp_r0;
    u8 *temp_r4;

    temp_r30 = Scr_PopInt((s32) arg0);
    temp_r3 = Scr_PopInt((s32) arg0);
    if (fn_800790BC(temp_r3) != 0) {
        temp_r4 = (unsigned char *)(M2C_FIELD(temp_r3, s32 *, 0x18) + (temp_r30 * 8));
        temp_r0 = M2C_FIELD(temp_r4, u8 *, 4);
        switch ((s32) temp_r0) {                    /* irregular */
        case 1:
            if (temp_r0 == 1) {
                var_r4 = M2C_FIELD(temp_r4, s32 *, 0);
            } else {
                var_r4 = 0;
            }
            Scr_PushInt(arg0, var_r4);
            break;
        case 2:
            if (temp_r0 == 2) {
                var_f1 = M2C_BITWISE(f32, M2C_FIELD(temp_r4, s32 *, 0));
            } else {
                var_f1 = 0.0f;
            }
            Scr_PushFloat(arg0, var_f1);
            break;
        case 3:
            if (temp_r0 == 3) {
                var_r4_2 = M2C_FIELD(*((u8 *)M2C_FIELD(temp_r4, s32 *, 0)), s32 *, 0xC);
            } else {
                var_r4_2 = 0;
            }
            Scr_PushString(arg0, var_r4_2);
            break;
        }
    } else {
        Scr_PushInt(arg0, 0);
    }
    return 0;
}

s32 scr_method_destroyMessage(s32 arg0) {
    u8 *temp_r31;

    temp_r31 = (unsigned char *)(Scr_PopInt());
    if ((fn_800790BC() != 0) && ((s32) M2C_FIELD(temp_r31, s32 *, 4) == 0)) {
        fn_80078F20(temp_r31, 1);
    }
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_LookupFirstCallback(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopInt();
    Scr_PushInt(arg0, LookupFirstCallback(arg0, Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_LookupNextCallback(s32 arg0) {
    Scr_PushInt(arg0, LookupNextCallback());
    return 0;
}

s32 scr_CreateObjectIndeed(void *arg0) {
    s32 sp10[2];
    M2C_UNK spC;
    u8 *sp8;
    s32 temp_r3;
    s32 var_r29;
    u8 *temp_r31;
    u8 *temp_r3_2;
    u8 *temp_r5;
    u8 *var_r3;
    u8 *var_r4;

    temp_r3 = Scr_PopInt();
    temp_r31 = M2C_FIELD(arg0, u8 **, 0x2E0);
    if (temp_r3 == 0x19D) {
        var_r29 = fn_800A6F74(temp_r31, fn_80027224());
    } else if (temp_r3 == 0x19E) {
        var_r4 = (unsigned char *)(__nw__FUl(0x1F8));
        if (var_r4 != NULL) {
            var_r4 = fn_80016698();
        }
        M2C_FIELD(var_r4, s32 *, 0x5C) = 1;
        var_r29 = fn_800A6F74(temp_r31);
    } else {
        fn_8001FFF4((void **)(sp10), temp_r3);
        M2C_FIELD(sp10, u8* *, 0x4) = M2C_FIELD(sp10, u8* *, 0x0);
        if (M2C_FIELD(sp10, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x0), s32 *, 0) + 1);
        }
        if (M2C_FIELD(sp10, u8* *, 0x0) != NULL) {
            M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x0), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp10, u8* *, 0x0) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        temp_r5 = (unsigned char *)(((s32)arg0) + 0x2F8);
        M2C_FIELD(sp10, u8* *, 0x0) = NULL;
        var_r3 = M2C_FIELD(arg0, u8 **, 0x2FC);
loop_14:
        if ((var_r3 != temp_r5) && ((u32) M2C_FIELD(var_r3, u32 *, 8) != ((s32)M2C_FIELD(sp10, u8* *, 0x4)))) {
            var_r3 = M2C_FIELD(var_r3, u8 **, 4);
            goto loop_14;
        }
        if (var_r3 != temp_r5) {
            sp8 = var_r3;
            fn_800947B0(&spC, ((s32)arg0) + 0x2F4, &sp8);
        }
        temp_r3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x4), u8 **, 4), u8 *(**)(u8 *), 0xC)(M2C_FIELD(sp10, u8* *, 0x4));
        if (M2C_FIELD(temp_r3_2, s32 *, 8) & 0x2000) {
            fn_8009C094(M2C_FIELD(temp_r31, s32 *, 0x38), temp_r3_2);
            var_r29 = M2C_FIELD(temp_r3_2, s32 *, 0);
        } else {
            var_r29 = fn_800A6F74(temp_r31, temp_r3_2);
        }
        if (M2C_FIELD(sp10, u8* *, 0x4) != NULL) {
            M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x4), s32 *, 0) - 1);
            if (((s32) M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp10, u8* *, 0x4) != NULL)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        M2C_FIELD(sp10, u8* *, 0x4) = NULL;
    }
    Scr_PushInt(arg0, var_r29);
    return 0;
}
