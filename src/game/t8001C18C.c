/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_8001BFD8(f32 *, M2C_UNK *, M2C_UNK *);
M2C_UNK fn_800335EC(void *, M2C_UNK, M2C_UNK);
u8 fn_80070CFC();
f32 fn_80071054(M2C_UNK *);
f32 fn_800710E4(void *, M2C_UNK *);
M2C_UNK fn_8007965C(void *, M2C_UNK);
void *fn_8007AEC4(M2C_UNK, M2C_UNK);
void *fn_8007AF20(void *);
M2C_UNK fn_8007B1B0();
M2C_UNK fn_8007B1C0();
s32 GetFloorRegionId(u32, f32 *, f32);
s32 GetFloorAttr(u32, s32, void *);
u32 PSMTXInverse(M2C_UNK *, M2C_UNK *);
f32 PSMTXMultVecSR();
void PSVECAdd();
void PSVECSubtract();
void PSVECScale();
M2C_UNK PSVECNormalize(f32 *, f32 *);
f32 PSVECMag();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK HSD_MtxGetTranslate();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_801CB2AC[];
extern f32 lbl_801CB2B8;
extern M2C_UNK lbl_801CB318;
extern M2C_UNK lbl_8034E710;
extern M2C_UNK lbl_8034E718;
extern s32 lbl_8034EB30;
extern f32 lbl_80351458;
extern f32 lbl_8035145C;
extern f32 lbl_80351474;
extern f32 lbl_80351478;
u8 fn_8001A354();
s32 method_isAutoMoveEnabled();
f32 method_getPosYShouldBe(s32, s32 *, void *, u8);
extern f32 lbl_80351488;
M2C_UNK fn_8001ABEC(void *);
M2C_UNK fn_8001C104(void *, M2C_UNK *);
u8 fn_8001A920(f32 *, M2C_UNK);
void fn_8001B174();
void fn_8001B3E8();
void fn_8001BB00();
f32 fn_8001BD38();
void fn_8001BE58();
void fn_80070D60();
void fn_80070EA8();
s32 fn_80074F54();
s32 fn_800754E4();
void fn_80075778();
f32 PSMTXConcat();
void MTXRotRad();
void fn_80104500();
f64 ArcSin();
f64 ArcTan2();
extern M2C_UNK lbl_801CB324[];
extern f32 lbl_8035148C;
extern f32 lbl_80351490;
extern f64 lbl_80351498;
void fn_8001D784();
s32 fn_8001A280();
void fn_8001D8B0();
void fn_8001AE78();
M2C_UNK method_setAnimRate(f32);
s32 fn_80074904(s32);
s32 fn_80075AFC(s32);
void *fn_800A713C(s32, s32);
void *fn_800A7338(s32, M2C_UNK, void *);
extern void *lbl_803504E8;
void __dl__FPv();
void *fn_8009DDC8();
extern M2C_UNK lbl_80221CC0[];

void fn_8001C18C(void *arg0, u8 arg1);
void fn_8001C944(void *arg0, s32 *arg1);
void fn_8001CAD8(void *arg0);
void fn_8001CB30(f32 *arg0);
void fn_8001CF78(s32 arg0);
s32 fn_8001CF98(void *arg0, s32 arg1, s32 arg2);
s32 fn_8001D020(void *arg0, s32 arg1, s32 arg2);
s32 fn_8001D0D0(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
void method_pauseAction(void *arg0, u8 arg1);
void method_setDefaultFeel(void *arg0, s32 arg1);
s32 method_getDefaultFeel(void *arg0);
s32 method_getActionLoopCount(s32 arg0);
s32 fn_8001D244(void *arg0, s32 arg1);
s32 fn_8001D2E0(void *arg0, s32 arg1);
s32 method_willActionEndNextTime(s32 arg0);
void fn_8001D3C8(void *arg0);
void method_setPickObject(void *arg0, s32 arg1);
s32 fn_8001D46C(void *arg0);
s32 fn_8001D474(void *arg0);
void method_setCarryingObject(void *arg0, s32 arg1);
void method_setCarryingObjectRelPos(void *arg0, void *arg1);
s32 fn_8001D4DC(s32 arg0);
void method_setCarryingObjectRelRotate(void *arg0, void *arg1);
s32 fn_8001D500(s32 arg0);
s32 method_getActIdByGA(void *arg0, u32 arg1);
s32 method_getPlayingActId(void *arg0);
s32 method_getPlayingAPID(void *arg0);
s32 method_getPlayingFeelId(void *arg0);
void method_setAfcSfxVolume(void *arg0, s32 arg1);
s32 method_getAfcSfxVolume(void *arg0);
s32 fn_8001D640(void *arg0);
void *fn_8001D6A0(void *arg0, s16 arg1);

void fn_8001C18C(void *arg0, u8 arg1) {
    s32 sp70;
    s32 sp6C;
    s32 sp58;
    s32 sp54;
    s32 sp28;
    u8 sp24;
    s32 sp34;
    s32 sp30;
    s32 sp10;
    s32 spC;
    s32 sp64;
    s32 sp60;
    s32 sp118;
    s32 sp40;
    s32 sp3C;
    s32 sp1C;
    s32 sp18;
    s32 sp4C;
    s32 sp48;
    M2C_UNK sp188;
    M2C_UNK sp158;
    M2C_UNK sp128;
    s32 sp124;
    f32 sp120;
    f32 sp11C;
    f32 sp110;
    s32 sp10C;
    s32 sp108;
    f32 sp104;
    f32 spFC;
    f32 spF8;
    f32 spEC;
    s32 spE8;
    s32 spE4;
    f32 spE0;
    f32 spD4;
    s32 spD0;
    s32 spCC;
    f32 spC8;
    s32 spC4;
    s32 spC0;
    f32 spBC;
    s32 spB8;
    s32 spB4;
    f32 spB0;
    s32 spAC;
    s32 spA8;
    f32 spA4;
    s32 spA0;
    s32 sp9C;
    f32 sp98;
    s32 sp94;
    s32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    f32 sp80;
    s32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp68;
    f32 sp5C;
    f32 sp50;
    f32 sp44;
    f32 sp38;
    f32 sp2C;
    f32 sp20;
    f32 sp14;
    f32 sp8;
    f32 *var_r28;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 var_r29_2;
    s32 var_r30_2;
    s32 var_r31;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r3;
    u8 var_r3_2;
    u8 var_r3_3;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *var_r29;
    u8 *var_r30;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0);
    if (!(M2C_FIELD(temp_r3, s32 *, 8) & 0x200000)) {
        M2C_FIELD(arg0, u8 **, 0x1C) = (u8 *) M2C_FIELD(temp_r3, u8 **, 0x68);
        temp_r29 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_cr0_eq = temp_r29 == NULL;
        if (temp_cr0_eq != 0) {
            var_r3 = 0;
        } else {
            if (temp_cr0_eq != 0) {
                __assert(&lbl_8034E710, 0x47C, &lbl_8034E718);
            }
            temp_cr0_eq_2 = temp_r29 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if (temp_cr0_eq_2 != 0) {
                    __assert(&lbl_8034E710, 0x25D, &lbl_8034E718);
                }
                temp_r4 = M2C_FIELD(temp_r29, s32 *, 0x14);
                var_r3_2 = 0;
                if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                    var_r3_2 = 1;
                }
                if (var_r3_2 != 0) {
                    HSD_JObjSetupMatrixSub(temp_r29);
                }
            }
            M2C_FIELD(arg0, M2C_UNK **, 0x20) = (M2C_UNK *) (temp_r29 + 0x44);
            HSD_MtxGetTranslate(M2C_FIELD(arg0, M2C_UNK **, 0x20), ((s32)arg0) + 0x58);
            M2C_FIELD(arg0, f32 *, 0x64) = fn_80071054(M2C_FIELD(arg0, M2C_UNK **, 0x20));
            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(u8 *, u8 *), 0x3C)(temp_r3_2, (unsigned char *)(((s32)arg0) + 0x10));
            var_r3 = 1;
            M2C_FIELD(arg0, u8 *, 0x54) = 0U;
        }
        if (var_r3 == 0) {
            return;
        }
        var_r31 = 0;
        sp11C = M2C_FIELD(lbl_801CB2AC, f32 *, 0);
        sp120 = M2C_FIELD(lbl_801CB2AC, f32 *, 4);
        sp124 = M2C_FIELD(lbl_801CB2AC, s32 *, 8);
        fn_8007B1B0(M2C_FIELD(lbl_801CB2AC, f32 *, 4), M2C_FIELD(lbl_801CB2AC, f32 *, 0));
        var_r30 = fn_8007AEC4(0x50000, 0);
        while (1) {
            if (var_r30 != NULL) {
                temp_r4_2 = M2C_FIELD(var_r30, s32 *, 8);
                if (!(temp_r4_2 & 0x400)) {
                    var_r0 = 0;
                } else {
                    temp_r5 = M2C_FIELD(var_r30, s32 *, 0);
                    if ((M2C_FIELD(var_r30, s32 *, 0xC) & lbl_8034EB30 & 0x800000) && (temp_r6 = M2C_FIELD(arg0, u8 **, 0), (((u32) M2C_FIELD(var_r30, u32 *, 0x24) == (u32) M2C_FIELD(temp_r6, u32 *, 0x24)) != 0)) && (var_r30 != temp_r6) && !(temp_r4_2 & 0x200000) && (temp_r5 != (s32) M2C_FIELD(temp_r6, s32 *, 0x1CC)) && (temp_r5 != (s32) M2C_FIELD(temp_r6, s32 *, 0x1D0))) {
                        var_r0 = 1;
                    } else {
                        var_r0 = 0;
                    }
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, u8 **, 0x6C) = var_r30;
                    M2C_FIELD(arg0, u8 **, 0x70) = (u8 *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x68);
                    temp_r29_2 = M2C_FIELD(arg0, u8 **, 0x70);
                    temp_cr0_eq_3 = temp_r29_2 == NULL;
                    if (temp_cr0_eq_3 != 0) {
                        var_r0_2 = 0;
                    } else {
                        if (temp_cr0_eq_3 != 0) {
                            __assert(&lbl_8034E710, 0x47C, &lbl_8034E718);
                        }
                        temp_cr0_eq_4 = temp_r29_2 == NULL;
                        if (temp_cr0_eq_4 == 0) {
                            if (temp_cr0_eq_4 != 0) {
                                __assert(&lbl_8034E710, 0x25D, &lbl_8034E718);
                            }
                            temp_r4_3 = M2C_FIELD(temp_r29_2, s32 *, 0x14);
                            var_r3_3 = 0;
                            if (!(temp_r4_3 & 0x800000) && (temp_r4_3 & 0x40)) {
                                var_r3_3 = 1;
                            }
                            if (var_r3_3 != 0) {
                                HSD_JObjSetupMatrixSub(temp_r29_2);
                            }
                        }
                        M2C_FIELD(arg0, M2C_UNK **, 0x74) = (M2C_UNK *) (temp_r29_2 + 0x44);
                        HSD_MtxGetTranslate(M2C_FIELD(arg0, M2C_UNK **, 0x74), ((s32)arg0) + 0x78);
                        M2C_FIELD(arg0, f32 *, 0x84) = fn_80071054(M2C_FIELD(arg0, M2C_UNK **, 0x74));
                        var_r0_2 = 1;
                    }
                    if (var_r0_2 != 0) {
                        temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), s32 *, 0xC);
                        temp_r6_2 = temp_r7 & lbl_8034EB30;
                        M2C_FIELD(arg0, u8 *, 0x8C) = (u8) (((u32) ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0xC) & lbl_8034EB30) | temp_r6_2) >> 0x18U) & 1);
                        /* draft: did not compile: PSVECSubtract(arg0 + 0x58, arg0 + 0x78, &sp44, temp_r6_2, temp_r7, lbl_8034EB30); */
                        sp74 = sp44;
                        sp78 = sp48;
                        sp7C = sp4C;
                        if ((u8) M2C_FIELD(arg0, u8 *, 0x8C) == 0) {
                            sp78 = 0.0f;
                        }
                        M2C_FIELD(arg0, f32 *, 0x9C) = PSVECMag(&sp74);
                        temp_f1 = M2C_FIELD(arg0, f32 *, 0x9C);
                        if (temp_f1 < 0.01f) {
                            M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
                            M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
                            M2C_FIELD(arg0, f32 *, 0x98) = 1.0f;
                        } else {
                            PSVECScale(&sp74, &sp14, 1.0f / temp_f1);
                            sp80 = sp14;
                            sp84 = sp18;
                            sp88 = sp1C;
                            M2C_FIELD(arg0, f32 *, 0x90) = sp80;
                            M2C_FIELD(arg0, f32 *, 0x94) = sp84;
                            M2C_FIELD(arg0, f32 *, 0x98) = sp88;
                        }
                        if (!((M2C_FIELD(arg0, f32 *, 0x64) + M2C_FIELD(arg0, f32 *, 0x84)) < M2C_FIELD(arg0, f32 *, 0x9C))) {
                            var_r29 = NULL;
                            if ((M2C_FIELD(var_r30, s32 *, 8) & 0x8000) && (M2C_FIELD(var_r30, s32 *, 0xC) & lbl_8034EB30 & 0x400000)) {
                                var_r29 = var_r30;
                            }
                            if ((arg1 != 0) || (var_r29 != NULL)) {
                                if ((u8) M2C_FIELD(arg0, u8 *, 0x54) == 0) {
                                    if (PSMTXInverse(M2C_FIELD(arg0, M2C_UNK **, 0x20), (long *)(((s32)arg0) + 0x24)) == 0U) {
                                        var_r0_3 = 0;
                                    } else {
                                        M2C_FIELD(arg0, u8 *, 0x54) = 1U;
                                        goto block_57;
                                    }
                                } else {
block_57:
                                    M2C_FIELD(arg0, f32 *, 0x68) = fn_800710E4(((u8 *)arg0) + 0x90, (long *)(((u8 *)arg0) + 0x24));
                                    if (PSMTXInverse(M2C_FIELD(arg0, M2C_UNK **, 0x74), &sp128) == 0U) {
                                        var_r0_3 = 0;
                                    } else {
                                        M2C_FIELD(arg0, f32 *, 0x88) = fn_800710E4((void *)(((s32)arg0) + 0x90), &sp128);
                                        var_r0_3 = 1;
                                    }
                                }
                                if (var_r0_3 != 0) {
                                    temp_f2 = M2C_FIELD(arg0, f32 *, 0x9C);
                                    temp_f0 = M2C_FIELD(arg0, f32 *, 0x68) + M2C_FIELD(arg0, f32 *, 0x88);
                                    if (!(temp_f0 <= temp_f2)) {
                                        PSVECScale(((s32)arg0) + 0x90, &sp38, temp_f0 - temp_f2);
                                        spC8 = sp38;
                                        spCC = sp3C;
                                        spD0 = sp40;
                                        PSVECAdd(&sp11C, &spC8, &sp11C, sp3C, sp38);
                                        if (var_r29 != NULL) {
                                            fn_800335EC(var_r29, 1, 0);
                                        }
                                        if (arg1 != 0) {
                                            /* draft: did not compile: PSMTXMultVecSR(arg0 + 0x24, arg0 + 0x90, &sp110); */
                                            if (sp118 < 0.0f) {
                                                var_r31 += 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                var_r30 = fn_8007AF20(var_r30);
                continue;
            }
            break;
        }
        fn_8007B1C0();
        if (arg1 != 0) {
            if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0xC) & lbl_8034EB30 & 0x01000000)) {
                var_r28 = &lbl_801CB2B8;
                var_r29_2 = 0;
                var_r30_2 = 0;
                sp104 = M2C_FIELD(&lbl_801CB318, f32 *, 0);
                sp108 = M2C_FIELD(&lbl_801CB318, s32 *, 4);
                sp10C = M2C_FIELD(&lbl_801CB318, s32 *, 8);
                do {
                    PSMTXMultVecSR(M2C_FIELD(arg0, M2C_UNK **, 0x20), var_r28, &spF8);
                    spFC = 0.0f;
                    if ((fn_80070CFC(&spF8) == 0) && ((PSVECAdd(&spF8, (float *)(s32)(((s32)arg0) + 0x58), &sp68), spBC = sp68, spC0 = sp6C, spC4 = sp70, temp_r5_2 = M2C_FIELD(arg0, u8 **, 0), temp_r3_3 = GetFloorAttr(M2C_FIELD(temp_r5_2, u32 *, 0x24), GetFloorRegionId(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 *, 0x24), &spBC, sp68), temp_r5_2), ((temp_r3_3 == -1) != 0)) || (temp_r3_3 & 0x80))) {
                        PSVECNormalize(&spF8, &spF8);
                        PSVECSubtract(&sp104, &spF8, &sp104);
                        var_r29_2 += 1;
                    }
                    var_r30_2 += 1;
                    var_r28 += 0xC;
                } while (var_r30_2 < 8);
                if (var_r29_2 > 0) {
                    PSVECScale(&sp104, &sp104, 1.0f / (f32) var_r29_2, 1.0f);
                    if (fn_80070CFC(&sp104) == 0) {
                        fn_8001BFD8(&sp104, &sp188, &sp158);
                        temp_r3_4 = M2C_FIELD(arg0, u8 **, 0);
                        M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x3C)(temp_r3_4, &spEC);
                        PSVECSubtract(&spEC, ((s32)arg0) + 4, &sp5C);
                        spE0 = sp5C;
                        spE4 = sp60;
                        spE8 = sp64;
                        PSMTXMultVecSR(&sp158, &spE0, &spD4, sp60, sp5C);
                        if (spD4 < 0.0f) {
                            spD4 = 0.0f;
                            PSMTXMultVecSR(&sp188, &spD4, &spE0);
                            var_r31 += 1;
                            PSVECSubtract(&spEC, ((s32)arg0) + 4, &sp8);
                            spA4 = sp8;
                            spA8 = spC;
                            spAC = sp10;
                            PSVECSubtract(&spE0, &spA4, &sp2C, spC, M2C_BITWISE(s32, sp8));
                            spB0 = sp2C;
                            spB4 = sp30;
                            spB8 = sp34;
                            PSVECAdd(&sp11C, &spB0, &sp11C, sp30, sp2C);
                        } else {
                            PSVECScale(&sp104, &sp20, 4.0f);
                            sp98 = sp20;
                            sp9C = sp24;
                            spA0 = sp28;
                            PSVECAdd(&sp11C, &sp98, &sp11C, sp24, sp20);
                        }
                    }
                }
            }
            if (var_r31 > 0) {
                temp_r3_5 = M2C_FIELD(arg0, u8 **, 0);
                if (M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x20), u32 (**)(u8 *), 0x10)(temp_r3_5) != 0U) {
                    fn_8007965C(M2C_FIELD(arg0, u8 **, 0), 0x8D);
                }
            }
            sp120 = 0.0f;
            PSVECAdd(((s32)arg0) + 0x10, &sp11C, &sp50);
            sp8C = sp50;
            sp90 = sp54;
            sp94 = sp58;
            temp_r3_6 = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(M2C_FIELD(temp_r3_6, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32), 0x38)(temp_r3_6, &sp8C, sp50);
        }
    }
}

void fn_8001C944(void *arg0, s32 *arg1) {
    s32 sp8[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    s32 temp_r6;

    if ((fn_8001A354(((s32)arg0) + 0x200) == 0) || ((u8)method_isAutoMoveEnabled(arg0) == 0) || !(M2C_FIELD(arg0, s32 *, 0xC) & lbl_8034EB30 & 0x02000000)) {
        M2C_FIELD(arg0, f32 *, 0x25C) = (f32) lbl_80351458;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, s32 *), 0x38)(arg0, arg1);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x204), f32 *, 8) <= lbl_80351458) {
        M2C_FIELD(arg0, f32 *, 0x25C) = (f32) lbl_80351458;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, s32 *), 0x38)(arg0, arg1);
        return;
    }
    temp_r6 = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp8, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(sp8, s32 *, 0x0) = temp_r6;
    M2C_FIELD(sp8, s32 *, 0x8) = M2C_FIELD(arg1, s32 *, 8);
    temp_f1 = method_getPosYShouldBe(M2C_FIELD(arg0, s32 *, 0x24), sp8, arg0, temp_r6);
    if (M2C_FIELD(sp8, f32 *, 0x4) < temp_f1) {
        temp_f0 = M2C_FIELD(sp8, f32 *, 0x4) + lbl_80351478;
        M2C_FIELD(sp8, f32 *, 0x4) = temp_f0;
        if (temp_f1 < temp_f0) {
            M2C_FIELD(sp8, f32 *, 0x4) = temp_f1;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, s32 *), 0x38)(arg0, sp8);
        M2C_FIELD(arg0, f32 *, 0x25C) = (f32) lbl_80351458;
        return;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & lbl_8034EB30 & 0x01000000)) {
        M2C_FIELD(arg0, f32 *, 0x25C) = (f32) (M2C_FIELD(arg0, f32 *, 0x25C) + lbl_80351488);
        temp_f0_2 = M2C_FIELD(sp8, f32 *, 0x4) + M2C_FIELD(arg0, f32 *, 0x25C);
        M2C_FIELD(sp8, f32 *, 0x4) = temp_f0_2;
        if (temp_f0_2 < temp_f1) {
            M2C_FIELD(sp8, f32 *, 0x4) = temp_f1;
            M2C_FIELD(arg0, f32 *, 0x25C) = (f32) lbl_80351458;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, s32 *), 0x38)(arg0, sp8);
    }
}

void fn_8001CAD8(void *arg0) {
    M2C_UNK sp8;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(&sp8);
    fn_8001CB30(arg0);
    fn_8001C104(arg0, &sp8);
    fn_8001ABEC(arg0);
}

void fn_8001CB30(f32 *arg0) {
    s32 sp110;
    u32 spA0;
    u32 sp9C;
    s32 spB0;
    s32 sp10C;
    s32 sp10;
    s32 spC;
    s32 sp1C;
    s32 sp18;
    s32 sp28;
    s32 sp24;
    s32 sp34;
    s32 sp30;
    s32 sp40;
    s32 sp3C;
    s32 sp104;
    s32 sp4C;
    s32 sp48;
    s32 sp100;
    s32 sp11C;
    s32 sp118;
    M2C_UNK sp180;
    M2C_UNK sp150;
    M2C_UNK sp120;
    f32 sp114;
    f32 sp108;
    f32 spFC;
    f32 spF8;
    f32 spF4;
    f32 spF0;
    s32 spEC;
    f32 spE8;
    f32 spE4;
    s32 spE0;
    s32 spDC;
    f32 spD8;
    s32 spD4;
    f32 spD0;
    f32 spCC;
    s32 spC8;
    s32 spC4;
    f32 spC0;
    s32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spA8;
    f32 sp98;
    f32 sp94;
    s32 sp90;
    f32 sp8C;
    s32 sp88;
    s32 sp84;
    f32 sp80;
    s32 sp7C;
    s32 sp78;
    f32 sp74;
    s32 sp70;
    s32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    f32 sp44;
    f32 sp38;
    f32 sp2C;
    f32 sp20;
    f32 sp14;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_r6;
    f32 var_f1;

    fn_80074F54(&sp114);
    fn_800754E4(arg0, &sp108);
    fn_80075778(arg0);
    fn_8001B174(arg0);
    fn_8001B3E8(arg0);
    fn_8001BB00(arg0);
    if ((fn_8001A354(((u8 *)arg0) + 0x200) != 0) && (method_isAutoMoveEnabled(arg0) != 0)) {
        fn_80074F54(arg0, &spFC);
        if (fn_8001A920(arg0, 0) == 0) {
            fn_8001C944(arg0, (long *)(s32)(&spFC));
            return;
        }
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x204), s32 *, 0xC) & 0x20)) {
            fn_8001C944(arg0, (long *)(s32)(&spFC));
            return;
        }
        spF4 = sp118;
        spF0 = sp114;
        spF8 = sp11C;
        spF4 = sp100;
        temp_r6 = M2C_FIELD(arg0, f32 *, 0x1BC);
        spE4 = temp_r6;
        spE8 = M2C_FIELD(arg0, f32 *, 0x1C0);
        spEC = M2C_FIELD(arg0, s32 *, 0x1C4);
        spE8 = sp100;
        PSVECSubtract(&spE4, &spF0, &sp44, temp_r6, sp114);
        spD8 = sp44;
        spDC = sp48;
        spE0 = sp4C;
        if (fn_80070CFC(&spD8, sp48, sp44) != 0) {
            fn_8001C944(arg0, (long *)(s32)(&spE4));
            return;
        }
        temp_f1 = PSVECMag(&spD8);
        if (temp_f1 < 0.01f) {
            fn_8001C944(arg0, (long *)(s32)(&spE4));
            return;
        }
        spCC = spFC;
        spD0 = sp100;
        spD4 = sp104;
        PSVECSubtract(&spCC, &spF0, &sp38, sp100, spFC);
        spC0 = sp38;
        spC4 = sp3C;
        spC8 = sp40;
        temp_f1_2 = PSVECMag(&spC0, sp3C, sp38);
        if ((temp_f1_2 / (2.0f * temp_f1)) > 1.0f) {
            fn_8001C944(arg0, (long *)(s32)(&spE4));
            return;
        }
        if (temp_f1 < (10.0f * temp_f1_2)) {
            PSVECSubtract(&spE4, &sp114, &sp2C);
            sp68 = sp2C;
            sp6C = sp30;
            sp70 = sp34;
            PSVECScale(&sp68, &sp20, sp30, sp2C, temp_f1_2);
            sp74 = sp20;
            sp78 = sp24;
            sp7C = sp28;
            PSVECScale(&sp74, &sp14, sp24, sp20, 1.0f / temp_f1);
            sp80 = sp14;
            sp84 = sp18;
            sp88 = sp1C;
            PSVECAdd(&sp80, &sp114, &sp8, sp18, sp14);
            spB8 = spC;
            spB4 = sp8;
            spBC = sp10;
            spB8 = sp100;
            fn_8001C944((void *)(arg0), (long *)(s32)(&spB4));
            return;
        }
        temp_f31 = (f32) (3.0 * ArcSin());
        temp_f1_3 = fn_8001BD38(arg0);
        temp_f31_2 = ((temp_f1_3 - temp_f31) >= 0.0f) ? temp_f1_3 : temp_f31;
        fn_80070EA8();
        PSMTXMultVecSR(&sp180, &spD8, &spA8);
        temp_f0 = (f32) ArcTan2(spA8);
        var_f1 = temp_f0;
        if (temp_f31_2 < temp_f0) {
            var_f1 = temp_f31_2;
        } else {
            temp_f2 = -temp_f31_2;
            if (temp_f0 < temp_f2) {
                var_f1 = temp_f2;
            }
        }
        MTXRotRad(&sp150, 0x79, var_f1);
        fn_80070D60(&sp120, sp108, sp10C, sp110);
        PSMTXConcat(&sp150, &sp120, &sp120);
        fn_80104500(&sp120, &sp98);
        sp5C = sp98;
        sp60 = sp9C;
        sp64 = spA0;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(f32 *, f32 *, f32, f32), 0x30)(arg0, &sp5C, sp9C, sp98);
        sp94 = M2C_FIELD(lbl_801CB324, f32 *, 8);
        sp8C = M2C_FIELD(lbl_801CB324, f32 *, 0);
        sp90 = M2C_FIELD(lbl_801CB324, s32 *, 4);
        sp94 = temp_f1_2;
        PSMTXMultVecSR(&sp120, &sp8C, &sp8C, M2C_FIELD(lbl_801CB324, f32 *, 0), lbl_801CB324);
        temp_f3 = sp114 + sp8C;
        sp50 = temp_f3;
        sp54 = sp100;
        sp58 = sp11C + sp94;
        fn_8001C944((void *)(arg0), (long *)(s32)(&sp50));
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s32 (**)(f32 *), 0xC)(arg0) == 0x19) {
            fn_8001BE58(arg0);
        }
    }
}

void fn_8001CF78(s32 arg0) {
    fn_8001CAD8((u8 *) arg0);
}

s32 fn_8001CF98(void *arg0, s32 arg1, s32 arg2) {
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x264) != 0) {
        method_pauseAction(arg0, 0U);
    }
    sp10 = (unsigned char *)(((s32)arg0) + 0x210);
    spC = M2C_FIELD(arg0, s32 *, 0x214);
    fn_8001D784(&sp8, ((s32)arg0) + 0x20C, &spC, &sp10);
    return fn_8001D020(arg0, arg1, arg2);
}

s32 fn_8001D020(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp10;
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r5;
    s32 var_r7;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x264) != 0) {
        method_pauseAction(arg0, 0U);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x250);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (temp_r5 + 1);
    if ((u32) (arg2 + 0xB0000000) == 2U) {
        var_r7 = M2C_FIELD(arg0, s32 *, 0x254);
    } else {
        var_r7 = arg2;
    }
    fn_8001A280((s32) &sp10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s32 *, 8), temp_r5, arg1, var_r7);
    spC = (unsigned char *)(((s32)arg0) + 0x210);
    fn_8001D8B0(&sp8, ((s32)arg0) + 0x20C, &spC, &sp10);
    return temp_r5;
}

s32 fn_8001D0D0(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0) {
    M2C_UNK sp20;
    u8 *sp1C;
    s32 sp18;
    M2C_UNK sp14;
    u8 *sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 temp_r5;
    s32 var_r7;
    u8 *temp_r31;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x264) != 0) {
        method_pauseAction(arg0, 0U);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x250);
    temp_r31 = (unsigned char *)(((s32)arg0) + 0x210);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (temp_r5 + 1);
    sp1C = temp_r31;
    sp18 = M2C_FIELD(arg0, s32 *, 0x214);
    fn_8001D784(&sp14, ((s32)arg0) + 0x20C, &sp18, &sp1C);
    if ((u32) (arg2 + 0xB0000000) == 2U) {
        var_r7 = M2C_FIELD(arg0, s32 *, 0x254);
    } else {
        var_r7 = arg2;
    }
    fn_8001A280((s32) &sp20, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s32 *, 8), temp_r5, arg1, var_r7);
    fn_8001AE78(arg0, &sp20);
    sp10 = temp_r31;
    spC = M2C_FIELD(temp_r31, s32 *, 4);
    fn_8001D784(&sp8, ((s32)arg0) + 0x20C, &spC, &sp10);
    return temp_r5;
}

void method_pauseAction(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x264) = arg1;
    if (arg1 != 0) {
        method_setAnimRate(lbl_80351458);
        return;
    }
    method_setAnimRate(lbl_8035145C);
}

void method_setDefaultFeel(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x254) = arg1;
}

s32 method_getDefaultFeel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x254);
}

s32 method_getActionLoopCount(s32 arg0) {
    if (fn_8001A354(arg0 + 0x200) != 0) {
        return fn_80074904(arg0);
    }
    return -1;
}

s32 fn_8001D244(void *arg0, s32 arg1) {
    u8 *var_r3;

    if ((fn_8001A354(((s32)arg0) + 0x200) == 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x20C) == 0U)) {
        return 1;
    }
    if (arg1 == (s32) M2C_FIELD(arg0, s32 *, 0x200)) {
        return 1;
    }
    var_r3 = M2C_FIELD(arg0, u8 **, 0x214);
    while (var_r3 != (u8 *) (((s32)arg0) + 0x210)) {
        if (arg1 == (s32) M2C_FIELD(var_r3, s32 *, 8)) {
            return 0;
        }
        var_r3 = M2C_FIELD(var_r3, u8 **, 4);
    }
    return 1;
}

s32 fn_8001D2E0(void *arg0, s32 arg1) {
    u8 *var_r3;

    if ((fn_8001A354(((s32)arg0) + 0x200) == 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x20C) == 0U)) {
        return 1;
    }
    if (arg1 == (s32) M2C_FIELD(arg0, s32 *, 0x200)) {
        return 0;
    }
    var_r3 = M2C_FIELD(arg0, u8 **, 0x214);
    while (var_r3 != (u8 *) (((s32)arg0) + 0x210)) {
        if (arg1 == (s32) M2C_FIELD(var_r3, s32 *, 8)) {
            return 0;
        }
        var_r3 = M2C_FIELD(var_r3, u8 **, 4);
    }
    return 1;
}

s32 method_willActionEndNextTime(s32 arg0) {
    if (fn_8001A354(arg0 + 0x200) != 0) {
        return fn_80075AFC(arg0);
    }
    return 1;
}

void fn_8001D3C8(void *arg0) {
    f32 sp8[3];
    u8 *temp_r3;

    temp_r3 = fn_800A713C(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x1D0));
    if (temp_r3 != NULL) {
        sp8[0] = 0.0f;
        sp8[1] = 0.0f;
        sp8[2] = 0.0f;
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(f32 *), 0x30)(sp8);
    }
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
}

#pragma push
#pragma dont_inline on
void method_setPickObject(void *arg0, s32 arg1) {
    fn_8001D3C8(arg0);
    M2C_FIELD(arg0, s32 *, 0x1CC) = arg1;
}
#pragma pop

s32 fn_8001D46C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1D0);
}

s32 fn_8001D474(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1CC);
}

#pragma push
#pragma dont_inline on
void method_setCarryingObject(void *arg0, s32 arg1) {
    fn_8001D3C8(arg0);
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = arg1;
}
#pragma pop

void method_setCarryingObjectRelPos(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x1D4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

s32 fn_8001D4DC(s32 arg0) {
    return arg0 + 0x1D4;
}

void method_setCarryingObjectRelRotate(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x1E0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1E4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x1E8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

s32 fn_8001D500(s32 arg0) {
    return arg0 + 0x1E0;
}

#pragma push
#pragma peephole off
s32 method_getActIdByGA(void *arg0, u32 arg1) {
    s32 temp_r3;
    s32 var_ctr;
    s32 var_r6;
    s32 var_r7;
    void *temp_r5;

    var_r7 = 0;
    var_r6 = 0;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 8);
    var_ctr = (M2C_FIELD(temp_r5, s32 *, 0x70));
    if ((M2C_FIELD(temp_r5, s32 *, 0x70)) > 0) {
        while (1) {
            temp_r3 = M2C_FIELD(temp_r5, s32 *, 0x6C);
            if (0 /* draft: did not compile */) {
                return 0;
            }
            var_r6 += 0x38;
            var_r7 += 1;
            var_ctr -= 1;
            switch (var_ctr) {
            case 0:
                    /* Duplicate return node #4. Try simplifying control flow for better match */
                    return 0x08000000;
                break;
            }
        }
    }
    return 0x08000000;
}
#pragma pop

s32 method_getPlayingActId(void *arg0) {
    if (fn_8001A354(((s32)arg0) + 0x200) != 0) {
        return *M2C_FIELD(arg0, s32 **, 0x204);
    }
    return 0x08000000;
}

s32 method_getPlayingAPID(void *arg0) {
    if (fn_8001A354(((s32)arg0) + 0x200) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x200);
    }
    return 0;
}

s32 method_getPlayingFeelId(void *arg0) {
    if (fn_8001A354(((s32)arg0) + 0x200) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x208);
    }
    return 0x50000000;
}

void method_setAfcSfxVolume(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x260) = arg1;
}

s32 method_getAfcSfxVolume(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x260);
}

s32 fn_8001D640(void *arg0) {
    void *temp_r3;

    temp_r3 = fn_800A7338(M2C_FIELD(lbl_803504E8, s32 *, 0x278), 0, lbl_803504E8);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x1D4) == M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x38);
    }
    return 0;
}

void *fn_8001D6A0(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 4) = lbl_80221CC0;
        fn_8009DDC8(arg0, 0);
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}
