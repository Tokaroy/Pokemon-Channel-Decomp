/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_800A6654();
void *fn_800A688C();
void *fn_800A68C0();
M2C_UNK fn_800A69E0();
void *fn_800A69EC();
void *fn_800A6A10(void *);
M2C_UNK fn_800A7B5C(void *, s32);
M2C_UNK fn_800A7EDC(void *, s32, s32, s32);
M2C_UNK fn_80108810(s32);
extern s32 lbl_8034EB30;
f32 fn_8009CB70();
extern f32 lbl_80351CA8;
s32 fn_8009CBD4();
f32 fn_8009CC20();
s32 fn_8009CC88();
M2C_UNK fn_8009CCBC(f32 *);
extern f32 lbl_80351CAC;
void *fn_8007AEC4();
s32 fn_8007AF20();
void fn_8007B1B0();
void fn_8007B1C0();
s32 PSMTXInverse();
f32 PSMTXMultVecSR();
void PSVECSubtract();
f32 PSVECMag();
void HSD_JObjSetupMatrixSub();
void HSD_MtxGetTranslate();
void __assert();
extern M2C_UNK lbl_801DA790;
extern M2C_UNK lbl_8034FE58;
extern M2C_UNK lbl_8034FE60;
extern f32 lbl_80351CB0;
M2C_UNK OSAllocFromHeap(s32, s32);
extern s32 lbl_8034FE78;
M2C_UNK OSFreeToHeap(s32, s32);
extern s32 lbl_8034FE68;
extern s32 lbl_8034FE6C;
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK OSPanic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8022AB18;
extern M2C_UNK lbl_8022AB24;
extern s32 lbl_80350774;
M2C_UNK fn_800AB904();
extern s32 lbl_80350778;

void fn_800A8608(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
f32 fn_800A891C(void *arg0, s32 arg1);
s32 GetFloorRegionId(void *arg0, s32 arg1);
f32 fn_800A8984(void *arg0, s32 arg1, s32 arg2);
s32 GetFloorAttr(void *arg0, s32 arg1);
void fn_800A89EC(void *arg0, void *arg1);
f32 method_getPosYShouldBe(u32 arg0, s32 arg1, u32 arg2);
void fn_800A8CA8(s32 arg0);
void fn_800A8CD0(s32 arg0);
s32 fn_800A8CF8(void);
void fn_800A8D20(void);
void fn_800A8D48(s32 arg0);
void fn_800A8D50(s32 arg0);
void *fn_800A8D58(s32 arg0, u32 arg1);
s32 fn_800A8E64(void);
void fn_800A8E88(void *arg0, M2C_UNK *arg1);
M2C_UNK *fn_800A8EF0(void *arg0);
void fn_800A8F60(void *arg0, void *arg1);
void *fn_800A8FD4(void *arg0);
s32 fn_800A9050(void *arg0);
s32 fn_800A9088(void *arg0);
void *fn_800A9090(s32 arg0, u32 arg1, M2C_UNK arg_sp0);
s32 fn_800A91FC(void *arg0);
void fn_800A9270(void *arg0, M2C_UNK *arg1);
void *fn_800A92DC(void *arg0);
void fn_800A93B0(void *arg0, void *arg1);
void *fn_800A9424(void *arg0);
s32 fn_800A94A0(void *arg0);
s32 fn_800A94D8(void *arg0);
void fn_800A94E0(void);
void fn_800A9510(void);
void fn_800A954C(void);

void fn_800A8608(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 *sp8;
    s32 temp_r25;
    u32 temp_r3;
    u8 temp_r4;
    u8 var_r30;
    u8 **var_r31_2;
    u8 *temp_r24;
    u8 *temp_r24_2;
    u8 *var_r25;
    u8 *var_r25_2;
    u8 *var_r30_2;
    u8 *var_r31;

    fn_80108810(M2C_FIELD(arg0, s32 *, 0x48));
    var_r30 = 0;
    var_r31 = fn_800A688C(((s32)arg0) + 0x10);
loop_16:
    if (var_r31 != NULL) {
        if ((M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), u8 (**)(u8 *, s32, s32, s32), 0x1C)(var_r31, arg1, arg2, arg3) != 0) && (((u8) M2C_FIELD(arg0, u8 *, 0x58) == 0) || (M2C_FIELD(var_r31, s32 *, 8) & 0x20000))) {
            temp_r3 = M2C_FIELD(arg0, u32 *, 0x40);
            temp_r4 = ((u32) (M2C_FIELD(var_r31, s32 *, 0xC) & lbl_8034EB30) >> 0x1CU) & 1;
            /* draft: did not compile: temp_r25 = 0x4000 & ((s32) ~((var_r31 - temp_r3) | (temp_r3 - var_r31)) >> 0x1F); */
            if (temp_r25 != 0) {
                fn_800A7B5C(arg0, arg1);
            } else if (temp_r4 != var_r30) {
                if (temp_r4 != 0) {
                    fn_80108810(0);
                } else {
                    fn_80108810(M2C_FIELD(arg0, s32 *, 0x48));
                }
                var_r30 = temp_r4;
            }
            M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), M2C_UNK (**)(u8 *, s32, s32, s32), 0x20)(var_r31, arg1, arg3, temp_r25 | 4);
            if (temp_r25 != 0) {
                if (var_r30 != 0) {
                    fn_80108810(0);
                } else {
                    fn_80108810(M2C_FIELD(arg0, s32 *, 0x48));
                }
            }
        }
        var_r31 = fn_800A68C0(((s32)arg0) + 0x10, var_r31);
        goto loop_16;
    }
    if (var_r30 != 0) {
        fn_80108810(M2C_FIELD(arg0, s32 *, 0x48));
    }
    var_r31_2 = &sp8;
    var_r25 = fn_800A69EC(((s32)arg0) + 0x20);
    fn_800A69E0(((s32)arg0) + 0x20);
loop_24:
    if (var_r25 != NULL) {
        temp_r24 = fn_800A6A10(var_r25);
        if (M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x20), u8 (**)(u8 *, s32, s32, s32), 0x1C)(var_r25, arg1, arg2, arg3) != 0) {
            M2C_FIELD(var_r25, s32 *, 8) = (s32) (M2C_FIELD(var_r25, s32 *, 8) | 0x10);
            fn_800A6654(((s32)arg0) + 0x20, var_r25);
        } else {
            M2C_FIELD(var_r25, s32 *, 8) = (s32) (M2C_FIELD(var_r25, s32 *, 8) & 0xFFFFFFEF);
            *var_r31_2 = var_r25;
            var_r31_2 = (unsigned char **)(var_r25 + 0x54);
        }
        var_r25 = temp_r24;
        goto loop_24;
    }
    var_r25_2 = M2C_FIELD(arg0, u8 **, 0x34);
loop_30:
    if (var_r25_2 != NULL) {
        temp_r24_2 = M2C_FIELD(var_r25_2, u8 **, 0x54);
        if (M2C_FIELD(M2C_FIELD(var_r25_2, u8 **, 0x20), u8 (**)(u8 *, s32, s32, s32), 0x1C)(var_r25_2, arg1, arg2, arg3) != 0) {
            M2C_FIELD(var_r25_2, s32 *, 8) = (s32) (M2C_FIELD(var_r25_2, s32 *, 8) | 0x10);
            fn_800A6654(((s32)arg0) + 0x20, var_r25_2);
        } else {
            M2C_FIELD(var_r25_2, s32 *, 8) = (s32) (M2C_FIELD(var_r25_2, s32 *, 8) & 0xFFFFFFEF);
            *var_r31_2 = var_r25_2;
            var_r31_2 = (unsigned char **)(var_r25_2 + 0x54);
        }
        var_r25_2 = temp_r24_2;
        goto loop_30;
    }
    *var_r31_2 = NULL;
    M2C_FIELD(arg0, u8 **, 0x34) = sp8;
    var_r30_2 = fn_800A69EC(((s32)arg0) + 0x20);
loop_37:
    if (var_r30_2 != NULL) {
        if ((s32)(var_r30_2) == (u32) M2C_FIELD(arg0, u32 *, 0x40)) {
            fn_800A7B5C(arg0, arg1);
        }
        M2C_FIELD(M2C_FIELD(var_r30_2, u8 **, 0x20), M2C_UNK (**)(u8 *, s32, s32, M2C_UNK), 0x20)(var_r30_2, arg1, arg3, 8);
        if ((s32)(var_r30_2) == (u32) M2C_FIELD(arg0, u32 *, 0x40)) {
            fn_80108810(M2C_FIELD(arg0, s32 *, 0x48));
        }
        var_r30_2 = fn_800A6A10(var_r30_2);
        goto loop_37;
    }
    fn_800A7EDC(arg0, arg1, arg2, arg3);
    fn_80108810(0);
}

f32 fn_800A891C(void *arg0, s32 arg1) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x38);
    if (temp_r3 != NULL) {
        return fn_8009CB70(temp_r3, (u8 *) arg1);
    }
    return 0.0f;
}

s32 GetFloorRegionId(void *arg0, s32 arg1) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x38);
    if (temp_r3 != NULL) {
        return fn_8009CBD4(temp_r3, (u8 *) arg1);
    }
    return -1;
}

f32 fn_800A8984(void *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x38);
    if (temp_r3 != NULL) {
        return fn_8009CC20(temp_r3, (u8 *) arg1, arg2);
    }
    return 0.0f;
}

s32 GetFloorAttr(void *arg0, s32 arg1) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x38);
    if (temp_r3 != NULL) {
        return fn_8009CC88(temp_r3, arg1);
    }
    return -1;
}

void fn_800A89EC(void *arg0, void *arg1) {
    u32 sp28;
    u32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    if ((u32) M2C_FIELD(arg1, u32 *, 0x38) != 0U) {
        fn_8009CCBC(&sp20);
        sp8 = sp20;
        spC = sp24;
        sp10 = sp28;
    } else {
        sp14 = lbl_80351CA8;
        sp18 = lbl_80351CAC;
        sp1C = lbl_80351CA8;
        sp8 = sp14;
        spC = sp18;
        sp10 = sp1C;
    }
    M2C_FIELD(arg0, f32 *, 0) = sp8;
    M2C_FIELD(arg0, f32 *, 8) = sp10;
    M2C_FIELD(arg0, f32 *, 4) = spC;
}

f32 method_getPosYShouldBe(u32 arg0, s32 arg1, u32 arg2) {
    s32 sp30;
    s32 sp10;
    s32 spC;
    M2C_UNK sp38;
    s32 sp2C[3];
    f32 sp20[3];
    s32 sp14[3];
    f32 sp8[3];
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f1;
    f32 var_f31;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r3;
    s32 temp_r4;
    u8 var_r3;
    u8 *temp_r27;
    u8 *temp_r27_2;
    u8 *var_r31;

    var_f31 = fn_800A891C((u8 *) arg0, arg1);
    fn_8007B1B0();
    var_r31 = fn_8007AEC4(0x50000U, 0U);
loop_25:
    if (var_r31 != NULL) {
        temp_r3 = M2C_FIELD(var_r31, s32 *, 8);
        if ((temp_r3 & 0x400) && !(temp_r3 & 0x200000) && (M2C_FIELD(var_r31, s32 *, 0xC) & lbl_8034EB30 & 0x08000000) && ((u32) M2C_FIELD(var_r31, u32 *, 0x24) == arg0) && (arg2 != (s32)(var_r31))) {
            temp_r27 = M2C_FIELD(var_r31, u8 **, 0x68);
            temp_cr0_eq = temp_r27 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq != 0) {
                    __assert(&lbl_8034FE58, 0x47C, (s32) &lbl_8034FE60);
                }
                temp_cr0_eq_2 = temp_r27 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if (temp_cr0_eq_2 != 0) {
                        __assert(&lbl_8034FE58, 0x25D, (s32) &lbl_8034FE60);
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
                temp_r27_2 = temp_r27 + 0x44;
                if (PSMTXInverse(temp_r27_2, (s32) &sp38) != 0U) {
                    HSD_MtxGetTranslate(temp_r27_2, sp2C);
                    PSVECSubtract(arg1, (s32) sp2C, (s32) sp8);
                    sp20[1] = spC;
                    sp20[0] = sp8[0];
                    sp20[2] = sp10;
                    sp20[1] = lbl_80351CA8;
                    PSMTXMultVecSR((s32) &sp38, (s32) sp20, (s32) sp20);
                    if (!(lbl_80351CAC < ((sp20[2] * sp20[2]) + ((sp20[0] * sp20[0]) + (sp20[1] * sp20[1]))))) {
                        sp14[0] = M2C_FIELD(&lbl_801DA790, s32 *, 0);
                        sp14[1] = M2C_FIELD(&lbl_801DA790, s32 *, 4);
                        sp14[2] = M2C_FIELD(&lbl_801DA790, s32 *, 8);
                        PSMTXMultVecSR((s32) &sp38, (s32) sp14, (s32) sp14);
                        temp_f1 = PSVECMag(sp14);
                        if (temp_f1 < lbl_80351CB0) {
                            var_f1 = lbl_80351CA8;
                        } else {
                            var_f1 = lbl_80351CAC / temp_f1;
                        }
                        temp_f0 = var_f1 + sp30;
                        if (var_f31 < temp_f0) {
                            var_f31 = temp_f0;
                        }
                    }
                }
            }
        }
        var_r31 = (unsigned char *)(fn_8007AF20((s32) var_r31));
        goto loop_25;
    }
    fn_8007B1C0();
    return var_f31;
}

void fn_800A8CA8(s32 arg0) {
    OSAllocFromHeap(lbl_8034FE78, arg0);
}

void fn_800A8CD0(s32 arg0) {
    OSFreeToHeap(lbl_8034FE78, arg0);
}

s32 fn_800A8CF8(void) {
    return 0;
}

void fn_800A8D20(void) {
    /* draft: did not compile: lbl_8034FE6C(); */
}

void fn_800A8D48(s32 arg0) {
    lbl_8034FE68 = arg0;
}

void fn_800A8D50(s32 arg0) {
    lbl_8034FE6C = arg0;
}

#pragma push
#pragma peephole off
void *fn_800A8D58(s32 arg0, u32 arg1) {
    s32 temp_r29;
    s32 temp_r4;
    s32 var_r8;
    u32 var_ctr;
    s8 var_r9;
    void *temp_r3;
    void *temp_r7;
    void *var_r6;

    temp_r4 = ((arg0 + 0x3F) & 0xFFFFFFC0) * arg1;
    temp_r29 = ((arg1 * 0x10) + 0x1F) & 0xFFFFFFE0;
    /* draft: did not compile: temp_r3 = fn_800A8CF8(); */
    if (temp_r3 == NULL) {
        return NULL;
    }
    /* draft: did not compile: temp_r7 = temp_r3 + 0x20; */
    var_r6 = (u8*) &temp_r7;
    var_r9 = 0U;
    /* draft: did not compile: var_r8 = (s32) (temp_r7 + (temp_r29 + 0x3F)) & 0xFFFFFFC0; */
    var_ctr = arg1;
    if (arg1 > 0U) {
        do {
            if (var_r9 == (u32) (arg1 - 1)) {
                M2C_FIELD(var_r6, void **, 0) = NULL;
            } else {
                /* draft: did not compile: M2C_FIELD(var_r6, void **, 0) = (void *) (temp_r7 + ((var_r9 + 1) * 0x10)); */
            }
            var_r9 += 1;
            M2C_FIELD(var_r6, s32 *, 8) = 0;
            M2C_FIELD(var_r6, s32 *, 4) = 0;
            M2C_FIELD(var_r6, s32 *, 0xC) = var_r8;
            /* draft: did not compile: var_r6 += 0x10; */
            var_r8 = (var_r8 + arg0 + 0x3F) & 0xFFFFFFC0;
            var_ctr = (u16)(var_ctr - 1);
        } while (var_ctr != 0);
    }
    M2C_FIELD(temp_r3, void **, 0) = temp_r7;
    /* draft: did not compile: M2C_FIELD(temp_r3, void **, 4) = (void *) (temp_r7 + ((arg1 - 1) * 0x10)); */
    M2C_FIELD(temp_r3, s32 *, 8) = 0;
    M2C_FIELD(temp_r3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x10) = 0;
    return temp_r3;
}
#pragma pop








 /* draft: stub */










