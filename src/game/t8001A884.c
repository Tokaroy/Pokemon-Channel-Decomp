/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void *fn_800A713C(s32);
f32 PSVECDistance();
extern f32 lbl_80351460;
M2C_UNK fn_80070EA8();
M2C_UNK fn_80074F54(s32, M2C_UNK *);
M2C_UNK fn_800754E4(s32, f32 *);
M2C_UNK PSMTXMultVecSR(M2C_UNK *, f32 *, f32 *);
M2C_UNK PSVECSubtract(s32, M2C_UNK *, f32 *);
f64 ArcTan2();
extern f32 lbl_80351458;
void *fn_80013144(f32 *, f32 *);
void *fn_8001A184(s32, s32, s32);
u8 fn_8001A354();
u8 fn_8001D640(void *);
M2C_UNK method_setAnitex(void *, s32);
M2C_UNK method_setAnishape(void *, s32);
M2C_UNK method_playSound(void *, s32, u8, f32);
M2C_UNK method_playSoundEnv(void *, s32, u8, f32);
M2C_UNK PlaySound(s32, s32, u8, M2C_UNK);
s32 GetFloorRegionId(void *, M2C_UNK *);
s32 GetFloorAttr(void *, s32);
extern f32 lbl_80351464;
extern f32 lbl_80351468;
extern f32 *lbl_80352A68;
extern void *lbl_80352A6C;
s32 fn_80013284(s32, u32);
M2C_UNK fn_8001A2B0();
M2C_UNK fn_8001D784();
M2C_UNK method_resetAnitex(void *);
M2C_UNK method_resetAnishape(void *);
M2C_UNK method_requestMotionUrgently(void *, s32, f32);
M2C_UNK fn_80074B04(void *, s32, s32, f32);
extern f32 lbl_8035146C;
M2C_UNK *fn_8001A250(M2C_UNK *, s32, u32, s32);
M2C_UNK fn_8001A280(M2C_UNK *, s32, s32, s32, s32);
M2C_UNK fn_8001D834();
u8 method_isMotionLooped(void *);
void *fn_8001A0E8(s32, M2C_UNK);
M2C_UNK fn_8001D3C8(void *);
M2C_UNK fn_800335EC(void *, M2C_UNK, M2C_UNK);
M2C_UNK fn_80070D60();
M2C_UNK fn_80071314(s32 *, f32 *, M2C_UNK);
f32 method_getCurrentFrame(void *);
M2C_UNK method_getEndFrame(void *);
u8 fn_80075AFC(void *);
M2C_UNK PSMTXQuat(M2C_UNK *, M2C_UNK *);
M2C_UNK C_QUATSlerp(M2C_UNK *, M2C_UNK *, M2C_UNK *, f32);
M2C_UNK fn_80104500(M2C_UNK *, f32 *);
M2C_UNK EulerToQuat();
extern M2C_UNK lbl_801CB288[];
extern s32 lbl_8034EB30;
extern f32 lbl_8035145C;
void *fn_8001A114(s32, s32, M2C_UNK, void *);
M2C_UNK PSMTXConcat(M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK PSMTXTranspose();
M2C_UNK PSMTXTrans();
M2C_UNK PSMTXTransApply();
M2C_UNK PSMTXMultVec();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK HSD_MtxGetTranslate();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8034E710;
extern M2C_UNK lbl_8034E718;
M2C_UNK method_setCarryingObject(void *, s32);
extern f32 lbl_80351470;
s32 fn_800735A0(s32, M2C_UNK);
M2C_UNK fn_80073D4C(void *);
s32 fn_80016CB8(u32);
void *fn_80016CEC(u32);
M2C_UNK fn_80075574(void *, f32 *, f32 *);
M2C_UNK fn_8007965C(void *, M2C_UNK);
u8 fn_80070CFC(M2C_UNK **);
M2C_UNK PSVECNormalize(M2C_UNK **, M2C_UNK **);
M2C_UNK PSVECCrossProduct();
extern M2C_UNK lbl_801CB294[];
extern M2C_UNK lbl_801CB2A0[];
M2C_UNK fn_8001C18C();

void method_setGoalObject(void *arg0, u32 arg1);
void method_setGoal(void *arg0, void *arg1);
s32 fn_8001A920(void *arg0, void *arg1);
f32 method_getGoalDistance(void *arg0);
f32 method_getGoalDistanceXZ(void *arg0);
u32 method_getGoalObject(void *arg0);
f32 method_getGoalRelRotY(s32 arg0);
void fn_8001ABEC(void *arg0);
void fn_8001AE78(void *arg0, void *arg1);
void *fn_8001AFEC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, u32 arg6, s32 arg7, M2C_UNK arg_sp0, s32 *arg_sp8);
void fn_8001B174(void *arg0);
void fn_8001B3D8(f32 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_8001B3E8(void *arg0);
void fn_8001B674();
void fn_8001BADC(s32 **arg0, void *arg1);
void fn_8001BB00(void *arg0);
f32 fn_8001BD38(void *arg0);
void fn_8001BDB0(void *arg0);
void fn_8001BE58(void *arg0);
s32 fn_8001BFD0(void *arg0);
void fn_8001BFD8(M2C_UNK **arg0, void *arg1, s32 arg2);
void fn_8001C104(void *arg0, void *arg1);

void method_setGoalObject(void *arg0, u32 arg1) {
    u8 *temp_r3;

    M2C_FIELD(arg0, u32 *, 0x1B8) = arg1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1B8) != 0U) {
        temp_r3 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24));
        if (temp_r3 == NULL) {
            M2C_FIELD(arg0, u32 *, 0x1B8) = 0U;
            return;
        }
        if (M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), u8 (**)(u8 *), 0x3C)((unsigned char *)(((s32)arg0) + 0x1BC)) == 0) {
            M2C_FIELD(arg0, u32 *, 0x1B8) = 0U;
        }
    }
}

void method_setGoal(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x1B8) = 1;
    M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

s32 fn_8001A920(void *arg0, void *arg1) {
    u32 temp_r4;
    u8 *temp_r3;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x1B8);
    if (temp_r4 == 0U) {
        return 0;
    }
    if (temp_r4 == 1U) {
        if (arg1 != NULL) {
            M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1BC);
            M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x1C0);
            M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x1C4);
        }
        return 1;
    }
    temp_r3 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24));
    if (temp_r3 == NULL) {
        M2C_FIELD(arg0, u32 *, 0x1B8) = 1U;
        if (arg1 != NULL) {
            M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1BC);
            M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x1C0);
            M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x1C4);
        }
        return 1;
    }
    M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *), 0x3C)((unsigned char *)(((s32)arg0) + 0x1BC));
    if (arg1 != NULL) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1BC);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x1C0);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x1C4);
    }
    return 1;
}

#pragma push
#pragma dont_inline on
f32 method_getGoalDistance(void *arg0) {
    M2C_UNK sp8;

    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(&sp8);
    if ((u8)fn_8001A920(arg0, 0) != 0) {
        return PSVECDistance(((s32)arg0) + 0x1BC, &sp8);
    }
    return -1.0f;
}
#pragma pop

f32 method_getGoalDistanceXZ(void *arg0) {
    s32 sp8[2];

    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(sp8);
    if ((u8)fn_8001A920(arg0, 0) == 0) {
        return -1.0f;
    }
    M2C_FIELD(sp8, f32 *, 0x4) = M2C_FIELD(arg0, f32 *, 0x1C0);
    return PSVECDistance(((s32)arg0) + 0x1BC, sp8);
}

u32 method_getGoalObject(void *arg0) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x1B8);
    if (temp_r4 == 0U) {
        return 0U;
    }
    if (temp_r4 == 1U) {
        return M2C_FIELD(arg0, u32 *, 0);
    }
    if (fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24)) != 0U) {
        return M2C_FIELD(arg0, u32 *, 0x1B8);
    }
    M2C_FIELD(arg0, u32 *, 0x1B8) = 1U;
    return 0U;
}

#pragma push
#pragma dont_inline on
f32 method_getGoalRelRotY(s32 arg0) {
    f32 sp14;
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp2C;
    M2C_UNK sp20;
    u32 sp10;
    f32 sp8;

    u8 cmpv = fn_8001A920((void *)arg0, (void *)(0));

    if (cmpv == 0) {
        return lbl_80351458;
    }
    fn_80074F54(arg0, &sp20);
    fn_800754E4(arg0, &sp14);
    PSVECSubtract(arg0 + 0x1BC, &sp20, &sp8);
    fn_80070EA8(&sp2C, sp14);
    PSMTXMultVecSR(&sp2C, &sp8, &sp8);
    return (f32) ArcTan2(sp8);
}
#pragma pop

void fn_8001ABEC(void *arg0) {
    M2C_UNK sp10;
    s32 sp8[2];
    f32 **var_r29;
    f32 *temp_r31;
    s32 temp_r0;
    s32 temp_r28;
    s32 var_r26;
    s32 var_r27;
    u8 *temp_r3;
    u8 *var_r23;

    M2C_FIELD(sp8, f32* *, 0x0) = lbl_80352A68;
    M2C_FIELD(sp8, u8* *, 0x4) = lbl_80352A6C;
    M2C_FIELD(sp8, f32* *, 0x0) = (float *)(s32)(((s32)arg0) + 0x1F0);
    M2C_FIELD(sp8, u8* *, 0x4) = (unsigned char *)(((s32)arg0) + 0x1F8);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x264) == 0) {
        var_r27 = -1;
        if ((u8 *) M2C_FIELD(arg0, u8 **, 0x24) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(&sp10);
            var_r27 = GetFloorAttr(M2C_FIELD(arg0, u8 **, 0x24), GetFloorRegionId(M2C_FIELD(arg0, u8 **, 0x24), &sp10));
        }
        temp_r28 = var_r27 & 0xFFFFFF7F;
        var_r29 = (float **)(s32)(sp8);
        var_r26 = 0;
        do {
            temp_r31 = *var_r29;
            *temp_r31 += 0.016666668f;
            while ((temp_r3 = fn_80013144(temp_r31 + 4, temp_r31)) != NULL) {
                temp_r0 = M2C_FIELD(temp_r3, s32 *, 0);
                switch (temp_r0) {                  /* irregular */
                case 1:
                    method_setAnitex(arg0, M2C_FIELD(temp_r3, s32 *, 8));
                    break;
                case 2:
                    method_setAnishape(arg0, M2C_FIELD(temp_r3, s32 *, 8));
                    break;
                case 4:
                    if (fn_8001D640(arg0) != 0) {
                        PlaySound(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s32 *, 0x38), M2C_FIELD(temp_r3, s32 *, 8), (u8) M2C_FIELD(arg0, s32 *, 0x260), 0x40);
                    } else {
                        method_playSound(arg0, M2C_FIELD(temp_r3, s32 *, 8), (u8) M2C_FIELD(arg0, s32 *, 0x260), 2000.0f);
                    }
                    break;
                case 5:
                    if (fn_8001D640(arg0) != 0) {
                        PlaySound(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s32 *, 0x38), M2C_FIELD(temp_r3, s32 *, 8), (u8) M2C_FIELD(arg0, s32 *, 0x260), 0x40);
                    } else {
                        method_playSoundEnv(arg0, M2C_FIELD(temp_r3, s32 *, 8), (u8) M2C_FIELD(arg0, s32 *, 0x260), 2000.0f);
                    }
                    break;
                case 6:
                    if (var_r27 != -1) {
                        var_r23 = NULL;
                        if (fn_8001A354(((s32)arg0) + 0x200) != 0) {
                            var_r23 = fn_8001A184(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x204), s32 *, 0x34), temp_r28, M2C_FIELD(temp_r3, s32 *, 8));
                        }
                        if (var_r23 == NULL) {
                            var_r23 = fn_8001A184(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8), s32 *, 0x3C), temp_r28, M2C_FIELD(temp_r3, s32 *, 8));
                        }
                        if (var_r23 != NULL) {
                            if (fn_8001D640(arg0) != 0) {
                                PlaySound(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s32 *, 0x38), (s32) M2C_FIELD(var_r23, u16 *, 8), M2C_FIELD(var_r23, u8 *, 0xA), 0x40);
                            } else {
                                method_playSoundEnv(arg0, (s32) M2C_FIELD(var_r23, u16 *, 8), M2C_FIELD(var_r23, u8 *, 0xA), 2000.0f);
                            }
                        }
                    }
                    break;
                }
            }
            var_r26 += 1;
            var_r29 += 4;
        } while (var_r26 < 2);
    }
}

void fn_8001AE78(void *arg0, void *arg1) {
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r0;
    u8 *temp_r31;
    u8 *temp_r7;

    if (fn_8001A354(arg1) == 0) {
        method_requestMotionUrgently(arg0, 0x38000000, 0.0f);
        fn_8001A2B0(((s32)arg0) + 0x200);
        temp_r7 = (unsigned char *)(((s32)arg0) + 0x210);
        sp10 = temp_r7;
        spC = M2C_FIELD(arg0, s32 *, 0x214);
        fn_8001D784(&sp8, ((s32)arg0) + 0x20C, &spC, &sp10, temp_r7);
        fn_8001BDB0(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x200) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u8 **, 0x204) = (u8 *) M2C_FIELD(arg1, u8 **, 4);
    M2C_FIELD(arg0, s32 *, 0x208) = (s32) M2C_FIELD(arg1, s32 *, 8);
    fn_8001BDB0(arg0);
    temp_r31 = M2C_FIELD(arg0, u8 **, 0x204);
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0xC) & 3;
    switch (temp_r0) {                              /* irregular */
    case 2:
        break;
    case 1:
        method_requestMotionUrgently(arg0, M2C_FIELD(temp_r31, s32 *, 0x10), 0.0f);
        break;
    case 3:
        fn_80074B04(arg0, M2C_FIELD(temp_r31, s32 *, 0x14), M2C_FIELD(temp_r31, s32 *, 0x18), 60.0f * M2C_FIELD(temp_r31, f32 *, 0x20));
        break;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x2C) != 0U) {
        M2C_FIELD(arg0, f32 *, 0x1F0) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1F4) = fn_80013284(M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(temp_r31, u32 *, 0x2C));
        method_resetAnitex(arg0);
        method_resetAnishape(arg0);
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x30) != 0U) {
        M2C_FIELD(arg0, f32 *, 0x1F8) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1FC) = fn_80013284(M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(temp_r31, u32 *, 0x30));
    }
}

void *fn_8001AFEC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, u32 arg6, s32 arg7, M2C_UNK arg_sp0, s32 *arg_sp8) {
    s32 saved_reg_r28;
    u8 *temp_r26;
    s32 *sp8;
    s32 *var_r5;
    s32 temp_cr0_eq;
    s32 temp_r0;
    u32 temp_r4;
    u32 var_r27;
    s32 var_r28;
    s32 var_r30;
    s32 sp10;
    u8 *var_r29;

    var_r28 = saved_reg_r28;
    if ((s32)(arg5) == arg6) {
        return NULL;
    }
    var_r29 = NULL;
    var_r27 = 0;
    var_r30 = 0;
    while (!(var_r27 >= (s32) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8)), s32 *, 0x70))) {
        temp_r4 = M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8)), s32 *, 0x6C);
        temp_r26 = (unsigned char *)(temp_r4 + var_r30);
        if ((M2C_FIELD(temp_r26, s32 *, 0xC) & 8) && ((s32) M2C_FIELD(temp_r26, s32 *, 0x14) == arg2)) {
            if ((s32) M2C_FIELD(temp_r26, s32 *, 0x18) == arg3) {
                *arg_sp8 = 0;
                return temp_r26;
            }
            var_r5 = arg4;
            while (1) {
                if ((void *) *var_r5 == arg5) {
                    *arg5 = var_r27;
                    sp8 = &sp10;
                    if (fn_8001AFEC((void *)(arg0), (long)(arg1), (long)(M2C_FIELD(temp_r26, s32 *, 0x18)), (long)(arg3), (long *)(arg4), (long *)(arg5 + 4), (unsigned long)(arg6), (long)(M2C_FIELD(temp_r26, s32 *, 0x1C)), (long)(0), (long *)(0)) != NULL) {
                        if ((s32) M2C_FIELD(temp_r26, s32 *, 0) == arg7) {
                            var_r29 = temp_r26;
                            var_r28 = sp10;
block_21:
                            if (var_r29 != NULL) {
                                *arg_sp8 = var_r28 + 1;
                                return var_r29;
                            }
                            return NULL;
                        }
                        temp_cr0_eq = var_r29 == NULL;
                        if ((temp_cr0_eq != 0) || ((temp_cr0_eq == 0) && (sp10 < var_r28))) {
                            var_r29 = temp_r26;
                            var_r28 = sp10;
                        }
                        goto block_19;
                    }
                    goto block_19;
                }
                temp_r0 = *var_r5;
                if (0 /* draft: did not compile */) {
                    var_r5 += 4;
                    continue;
                }
                break;
            }
            goto block_19;
        }
block_19:
        var_r30 += 0x38;
        var_r27 += 1;
    }
    goto block_21;
}

void fn_8001B174(void *arg0) { } /* draft: stub */

void fn_8001B3D8(f32 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    *arg0 = (farg2 * (farg1 - farg0)) + farg0;
}

void fn_8001B3E8(void *arg0) {
    s32 sp64;
    s32 sp10;
    s32 spC;
    s32 sp4C;
    M2C_UNK spB4;
    s32 sp84[12];
    f32 sp7C[2];
    M2C_UNK sp78;
    f32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    f32 sp48[3];
    s32 sp38[4];
    s32 sp28[4];
    s32 sp18[4];
    f32 sp8[4];
    f32 temp_f29;
    f32 temp_f31;
    f32 var_f30;
    u8 *temp_r3;
    u8 *temp_r3_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1D0) != 0) {
        temp_r3 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24));
        if (temp_r3 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
            return;
        }
        fn_8001B674(arg0, temp_r3, &sp78, sp6C);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x3C)(arg0, sp60);
        if (fn_8001A354(((s32)arg0) + 0x200) != 0) {
            if ((M2C_FIELD(temp_r3, s32 *, 8) & 0x8000) && (M2C_FIELD(temp_r3, s32 *, 0xC) & lbl_8034EB30 & 0x400000)) {
                fn_800335EC(temp_r3, 0, 1);
            }
            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x204);
            var_f30 = lbl_80351460;
            if (M2C_FIELD(temp_r3_2, s32 *, 0xC) & 0x800) {
                temp_f29 = M2C_FIELD(fn_8001A0E8(M2C_FIELD(temp_r3_2, s32 *, 0x34), 4), f32 *, 4);
                temp_f31 = method_getCurrentFrame(arg0);
                method_getEndFrame(arg0);
                fn_80070D60(&spB4, sp6C[0], sp6C[1], sp6C[2]);
                sp54[0] = M2C_FIELD(lbl_801CB288, s32 *, 0);
                sp54[1] = M2C_FIELD(lbl_801CB288, s32 *, 4);
                sp54[2] = M2C_FIELD(lbl_801CB288, s32 *, 8);
                /* draft: did not compile: PSMTXMultVecSR(&spB4, sp54, sp54, M2C_FIELD(lbl_801CB288, s32 *, 4), M2C_FIELD(lbl_801CB288, s32 *, 0), lbl_801CB288); */
                fn_80071314(sp54, sp48, 1);
                sp48[2] = lbl_80351458;
                sp48[0] = lbl_80351458;
                if ((fn_80075AFC(arg0) != 0) || (temp_f29 <= temp_f31)) {
                    var_f30 = lbl_8035145C;
                    fn_8001D3C8(arg0);
                    sp6C[0] = sp48[0];
                    sp6C[1] = sp4C;
                    sp6C[2] = sp48[2];
                } else if (temp_f31 < temp_f29) {
                    var_f30 = temp_f31 / temp_f29;
                    EulerToQuat(sp6C, sp38);
                    EulerToQuat(sp48, sp28);
                    C_QUATSlerp(sp38, sp28, sp18, var_f30);
                    PSMTXQuat(sp84, sp18);
                    fn_80104500(sp84, sp8);
                    sp6C[0] = sp8[0];
                    sp6C[1] = spC;
                    sp6C[2] = sp10;
                }
                if (lbl_80351458 <= var_f30) {
                    fn_8001B3D8(sp7C, sp7C[0], sp64, var_f30);
                }
            }
        }
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x30)(temp_r3, sp6C);
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x38)(temp_r3, &sp78);
    }
}

void fn_8001B674(void *arg0, void *arg1, void *arg2, void *arg3, M2C_UNK arg_sp0) {
    u8 sp48;
    s32 sp14;
    s32 sp10;
    s32 sp24;
    s32 sp20;
    s32 sp30;
    s32 sp2C;
    s32 sp3C;
    s32 sp38;
    s32 sp44;
    M2C_UNK sp16C;
    s32 sp13C[12];
    s32 sp10C[12];
    s32 spDC[12];
    s32 spAC[12];
    s32 sp7C[12];
    s32 sp4C[12];
    f32 sp40[3];
    f32 sp34[3];
    f32 sp28[3];
    f32 sp1C[3];
    f32 spC[4];
    u8 *sp8;
    f32 temp_f2;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_r4;
    s32 temp_r4_2;
    u8 var_r3;
    u8 var_r3_2;
    u8 *temp_r27;
    u8 *temp_r27_2;
    u8 *temp_r29;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r6;

    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x34)(sp40);
    fn_80070D60(&sp16C, sp40[0], sp44, sp48);
    temp_r27 = M2C_FIELD(arg0, u8 **, 0x1EC);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x3C)(arg0, sp40);
    PSMTXTransApply(&sp16C, spDC, sp40[0], sp44);
    PSMTXTranspose(&sp16C, sp13C);
    PSMTXTrans(sp10C, -sp40[0], -sp44);
    PSMTXConcat(sp13C, sp10C, spAC);
    temp_cr0_eq = temp_r27 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq != 0) {
            __assert(&lbl_8034E710, 0x47C, &lbl_8034E718);
        }
        temp_cr0_eq_2 = temp_r27 == NULL;
        if (temp_cr0_eq_2 == 0) {
            if (temp_cr0_eq_2 != 0) {
                __assert(&lbl_8034E710, 0x25D, &lbl_8034E718);
            }
            temp_r4 = M2C_FIELD(temp_r27, s32 *, 0x14);
            var_r3 = 0;
            if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                var_r3 = 1;
            }
            if (var_r3 != 0) {
                HSD_JObjSetupMatrixSub(temp_r27);
            }
        }
        HSD_MtxGetTranslate(temp_r27 + 0x44, arg2);
        PSMTXMultVec(spAC, arg2, arg2);
    } else {
        temp_r3 = fn_8001A0E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x204), s32 *, 0x34), 3);
        if (temp_r3 != NULL) {
            temp_r5 = M2C_FIELD(temp_r3, u8 **, 8);
            M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(temp_r5, f32 *, 0);
            M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_r5, f32 *, 4);
            M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_r5, f32 *, 8);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, u8 *), 0x2C)(arg0, sp34, temp_r5);
            M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg2, f32 *, 0) * sp34[0]);
            M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) * sp38);
            M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) * sp3C);
        } else {
            temp_r27_2 = M2C_FIELD(arg0, u8 **, 0x68);
            temp_cr0_eq_3 = temp_r27_2 == NULL;
            if (temp_cr0_eq_3 == 0) {
                M2C_FIELD(arg2, f32 *, 0) = 0.0f;
                M2C_FIELD(arg2, f32 *, 4) = 0.0f;
                M2C_FIELD(arg2, f32 *, 8) = 1.0f;
                if (temp_cr0_eq_3 != 0) {
                    __assert(&lbl_8034E710, 0x47C, &lbl_8034E718);
                }
                temp_cr0_eq_4 = temp_r27_2 == NULL;
                if (temp_cr0_eq_4 == 0) {
                    if (temp_cr0_eq_4 != 0) {
                        __assert(&lbl_8034E710, 0x25D, &lbl_8034E718);
                    }
                    temp_r4_2 = M2C_FIELD(temp_r27_2, s32 *, 0x14);
                    var_r3_2 = 0;
                    if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                        var_r3_2 = 1;
                    }
                    if (var_r3_2 != 0) {
                        HSD_JObjSetupMatrixSub(temp_r27_2);
                    }
                }
                PSMTXMultVec(temp_r27_2 + 0x44, arg2, arg2);
                PSMTXMultVec(spAC, arg2, arg2);
            } else {
                M2C_FIELD(arg2, f32 *, 0) = 0.0f;
                M2C_FIELD(arg2, f32 *, 4) = 0.0f;
                M2C_FIELD(arg2, f32 *, 8) = 0.0f;
            }
        }
    }
    M2C_FIELD(arg3, f32 *, 0) = 0.0f;
    M2C_FIELD(arg3, f32 *, 4) = 0.0f;
    M2C_FIELD(arg3, f32 *, 8) = 0.0f;
    if (M2C_FIELD(arg1, s32 *, 8) & 0x400) {
        fn_8001BADC((long **)(&sp8), arg1);
        temp_r6 = M2C_FIELD(sp8, u8 **, 8);
        temp_r29 = fn_8001A114(M2C_FIELD(temp_r6, s32 *, 0x3C), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8), s32 *, 4), 0x38000000, temp_r6);
        if (sp8 != NULL) {
            M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp8 = NULL;
        if (temp_r29 != NULL) {
            M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x2C)(arg1, sp28);
            M2C_FIELD(arg2, f32 *, 0) = (f32) ((M2C_FIELD(temp_r29, f32 *, 4) * sp28[0]) + M2C_FIELD(arg2, f32 *, 0));
            M2C_FIELD(arg2, f32 *, 4) = (f32) ((M2C_FIELD(temp_r29, f32 *, 8) * sp2C) + M2C_FIELD(arg2, f32 *, 4));
            M2C_FIELD(arg2, f32 *, 8) = (f32) ((M2C_FIELD(temp_r29, f32 *, 0xC) * sp30) + M2C_FIELD(arg2, f32 *, 8));
            M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(temp_r29, f32 *, 0x10);
            M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(temp_r29, f32 *, 0x14);
            M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(temp_r29, f32 *, 0x18);
        }
    }
    /* draft: did not compile: M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, u8 *), 0x2C)(arg0, sp1C); */
    M2C_FIELD(arg2, f32 *, 4) = (f32) ((M2C_FIELD(arg0, f32 *, 0x1D8) * sp20) + M2C_FIELD(arg2, f32 *, 4));
    M2C_FIELD(arg2, f32 *, 0) = (f32) ((M2C_FIELD(arg0, f32 *, 0x1D4) * sp1C[0]) + M2C_FIELD(arg2, f32 *, 0));
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1DC);
    M2C_FIELD(arg2, f32 *, 8) = (f32) ((temp_f2 * sp24) + M2C_FIELD(arg2, f32 *, 8));
    PSMTXMultVec(spDC, arg2, arg2, sp24, temp_f2);
    fn_80070D60(sp7C, M2C_FIELD(arg3, f32 *, 0), M2C_FIELD(arg3, f32 *, 4), M2C_FIELD(arg3, f32 *, 8), arg_sp0);
    fn_80070D60(sp4C, M2C_FIELD(arg0, f32 *, 0x1E0), M2C_FIELD(arg0, f32 *, 0x1E4), M2C_FIELD(arg0, f32 *, 0x1E8));
    PSMTXConcat(sp4C, sp7C, sp7C);
    PSMTXConcat(&sp16C, sp7C, sp7C);
    fn_80104500(sp7C, spC);
    M2C_FIELD(arg3, f32 *, 4) = sp10;
    M2C_FIELD(arg3, f32 *, 8) = sp14;
    M2C_FIELD(arg3, f32 *, 0) = spC[0];
}

void fn_8001BADC(s32 **arg0, void *arg1) {
    s32 *temp_r4;

    *arg0 = M2C_FIELD(arg1, s32 **, 0x5C);
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
}

void fn_8001BB00(void *arg0) {
    s32 sp1C;
    s32 sp18;
    s32 sp80;
    s32 sp8C;
    s32 sp7C;
    s32 sp88;
    M2C_UNK sp90;
    f32 sp84;
    f32 sp78;
    M2C_UNK sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    M2C_UNK sp54;
    M2C_UNK sp44;
    M2C_UNK sp34;
    M2C_UNK sp24;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f31;
    void *temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1CC) != 0) {
        temp_r3 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24));
        if (temp_r3 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
            return;
        }
        if (0 /* draft: did not compile */) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, f32 *), 0x3C)(temp_r3, &sp84);
            fn_8001B674((void *)(arg0), (void *)(temp_r3), (void *)(&sp78), (void *)(&sp6C), (long)(0));
            temp_f29 = M2C_FIELD(fn_8001A0E8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x204), s32 *, 0x34), 2), f32 *, 4);
            temp_f30 = method_getCurrentFrame(arg0);
            temp_f31 = method_getEndFrame(arg0);
            if (fn_80075AFC(arg0) != 0) {
                M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, f32 *), 0x38)(temp_r3, &sp78);
                method_setCarryingObject(arg0, M2C_FIELD(arg0, s32 *, 0x1CC));
                return;
            }
            M2C_ERROR(/* unknown instruction: cror eq, lt, eq */);
            if ((temp_f29 == temp_f30) && (temp_f30 < temp_f31)) {
                temp_f29_2 = lbl_8035145C / (temp_f31 - temp_f30);
                fn_8001B3D8(&sp60, sp84, sp78, temp_f29_2);
                fn_8001B3D8(&sp64, sp88, sp7C, temp_f29_2);
                fn_8001B3D8(&sp68, sp8C, sp80, temp_f29_2);
                M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, f32 *), 0x38)(temp_r3, &sp60);
                M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, M2C_UNK *), 0x34)(temp_r3, &sp54);
                EulerToQuat(&sp54, &sp44);
                EulerToQuat(&sp6C, &sp34);
                C_QUATSlerp(&sp44, &sp34, &sp24, temp_f29_2);
                PSMTXQuat(&sp90, &sp24);
                fn_80104500(&sp90, &sp14);
                sp8 = sp14;
                spC = sp18;
                sp10 = sp1C;
                M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(void *, f32 *, f32, f32), 0x30)(temp_r3, &sp8, sp18, sp14);
            }
        }
    }
}

f32 fn_8001BD38(void *arg0) {
    u8 *var_r3;

    if (fn_8001A354(((s32)arg0) + 0x200) != 0) {
        var_r3 = fn_8001A0E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x204), s32 *, 0x34), 1);
        if (var_r3 == NULL) {
            var_r3 = fn_8001A0E8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8), s32 *, 0x3C), 1);
        }
        if (var_r3 != NULL) {
            return M2C_FIELD(var_r3, f32 *, 4);
        }
        goto block_5;
    }
block_5:
    return 0.05235988f;
}

void fn_8001BDB0(void *arg0) {
    s32 temp_r31;
    u8 *var_r31;

    var_r31 = NULL;
    if (fn_8001A354() != 0) {
        var_r31 = fn_8001A0E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x204), s32 *, 0x34), 5);
    }
    if (var_r31 == NULL) {
        var_r31 = fn_8001A0E8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8), s32 *, 0x3C), 5);
    }
    if (var_r31 == NULL) {
        M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
        return;
    }
    temp_r31 = M2C_FIELD(var_r31, s32 *, 8);
    fn_80073D4C(arg0);
    M2C_FIELD(arg0, s32 *, 0x1EC) = fn_800735A0(temp_r31, 0x4A);
}

void fn_8001BE58(void *arg0) {
    s32 temp_r29;
    s32 sp14;
    f32 spC;
    f32 sp8;
    s32 sp10;
    u32 temp_r31;
    s8 var_r30;
    void *temp_r31_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x24);
    temp_r31 = M2C_FIELD(temp_r4, u32 *, 0x3C);
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 (**)(void *), 0x10)(temp_r4) == 0U) || (temp_r31 == 0U) || (M2C_FIELD(arg0, s32 *, 8) & 0x200000)) {
        M2C_FIELD(arg0, s32 *, 0x258) = 0;
        return;
    }
    temp_r29 = fn_80016CB8(temp_r31);
    temp_r31_2 = fn_80016CEC(temp_r31);
    fn_80075574(arg0, &spC, &sp8);
    var_r30 = 1;
    PSMTXMultVec(temp_r29, &spC, &spC);
    if ((sp8 + ((sp14 * -M2C_FIELD(temp_r31_2, f32 *, 0)) + (-M2C_FIELD(temp_r31_2, f32 *, 4) * (f32) fabs(spC)))) < lbl_80351458) {
        var_r30 = 0;
    }
    if ((sp8 + ((sp14 * -M2C_FIELD(temp_r31_2, f32 *, 8)) + (-M2C_FIELD(temp_r31_2, f32 *, 0xC) * (f32) fabs()))) < lbl_80351458) {
        var_r30 = 0;
    }
    if (var_r30 != 0) {
        M2C_FIELD(arg0, s32 *, 0x258) = (s32) (M2C_FIELD(arg0, s32 *, 0x258) + 1);
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x258) > 0x2D) {
        fn_8007965C(arg0, 0xF);
    }
    M2C_FIELD(arg0, s32 *, 0x258) = 0;
}

s32 fn_8001BFD0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C8);
}

void fn_8001BFD8(M2C_UNK **arg0, void *arg1, s32 arg2) {
    u32 sp1C;
    u32 sp18;
    s32 sp20[3];
    M2C_UNK *sp14;
    s32 sp8[3];

    M2C_FIELD(sp20, M2C_UNK* *, 0x0) = M2C_FIELD(lbl_801CB294, M2C_UNK **, 0);
    M2C_FIELD(sp20, M2C_UNK** *, 0x4) = M2C_FIELD(lbl_801CB294, M2C_UNK ***, 4);
    M2C_FIELD(sp20, f32 *, 0x8) = M2C_FIELD(lbl_801CB294, f32 *, 8);
    PSVECCrossProduct((long **)(sp20), &sp14, M2C_FIELD(lbl_801CB294, M2C_UNK ***, 4), M2C_FIELD(lbl_801CB294, M2C_UNK **, 0), lbl_801CB294);
    if (fn_80070CFC(&sp14) != 0) {
        M2C_FIELD(sp8, M2C_UNK* *, 0x0) = M2C_FIELD(lbl_801CB2A0, M2C_UNK **, 0);
        M2C_FIELD(sp8, M2C_UNK* *, 0x4) = M2C_FIELD(lbl_801CB2A0, M2C_UNK **, 4);
        M2C_FIELD(sp8, s32 *, 0x8) = M2C_FIELD(lbl_801CB2A0, s32 *, 8);
        PSVECCrossProduct(arg0, sp8, &sp14, M2C_FIELD(lbl_801CB2A0, M2C_UNK **, 4), M2C_FIELD(lbl_801CB2A0, M2C_UNK **, 0), lbl_801CB2A0);
    }
    PSVECNormalize(&sp14, &sp14);
    PSVECCrossProduct(&sp14, arg0, sp20);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(arg0, M2C_UNK **, 0)); */
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 8);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 4) = M2C_BITWISE(f32, M2C_FIELD(sp20, M2C_UNK* *, 0x0)); */
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 0x14) = M2C_BITWISE(f32, M2C_FIELD(sp20, M2C_UNK** *, 0x4)); */
    M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(sp20, f32 *, 0x8);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 8) = M2C_BITWISE(f32, sp14); */
    M2C_FIELD(arg1, f32 *, 0x18) = sp18;
    M2C_FIELD(arg1, f32 *, 0x28) = sp1C;
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x2C) = 0.0f;
    PSMTXTranspose(arg1, (long *)(arg2), sp1C);
}

void fn_8001C104(void *arg0, void *arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    u8 *sp8;
    s32 temp_r5;
    s32 temp_r6;

    if (fn_8001A354(((s32)arg0) + 0x200) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x200000) {
            return;
        }
        temp_r6 = M2C_FIELD(arg1, s32 *, 0);
        temp_r5 = M2C_FIELD(arg1, s32 *, 4);
        sp8 = arg0;
        spC = temp_r6;
        sp10 = temp_r5;
        sp14 = M2C_FIELD(arg1, s32 *, 8);
        fn_8001C18C((void **)(&sp8), ((u32) (M2C_FIELD(arg0, s32 *, 0xC) & lbl_8034EB30) >> 0x16U) & 1, temp_r5);
    }
}
