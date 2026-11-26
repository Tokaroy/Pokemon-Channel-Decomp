/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
void fn_8001FFF4();

void __register_global_object();
extern M2C_UNK fn_8001FA14[];
extern M2C_UNK lbl_802CF520[];
extern u8 lbl_80350768;
extern void *lbl_8035076C;
extern f32 lbl_80351C38;
void __dl__FPv();
void fn_8007B070();
M2C_UNK fn_800A6654();
s32 fn_8007AFE0(void *);
M2C_UNK fn_800A671C();
void *FindObjectByID();
void *fn_8007AEC4(M2C_UNK, M2C_UNK);
void *fn_8007AF20();
M2C_UNK fn_8007B1B0();
M2C_UNK fn_8007B1C0();
M2C_UNK fn_80016FAC(void *, f32 *);
M2C_UNK fn_800173C4(void *, f32 *);
u8 IsDialogShown(void *);
u8 fn_8002BB24();
f32 fn_80071054(void *);
M2C_UNK fn_80081280();
M2C_UNK fn_800A3880(M2C_UNK, f32, f32);
M2C_UNK PSMTXInverse(void *, M2C_UNK *);
M2C_UNK PSMTXMultVec();
M2C_UNK PSMTXMultVecSR();
M2C_UNK PSVECAdd();
M2C_UNK PSVECSubtract();
f32 fn_800CC960(f32 *);
f32 PSVECDotProduct(f32 *, f32 *);
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK HSD_MtxGetTranslate(void *, f32 *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
f64 tan(f64);
extern s32 lbl_8034EB30;
extern M2C_UNK lbl_8034FE48;
extern M2C_UNK lbl_8034FE50;
extern void *lbl_803504F0;
extern f64 lbl_80351C40;
extern f32 lbl_80351C48;
extern f32 lbl_80351C4C;
extern f32 lbl_80351C50;
extern f32 lbl_80351C54;
extern f64 lbl_80351C58;
extern f64 lbl_80351C60;
extern f32 lbl_80351C68;
f32 PSVECMag(f32 *);
extern f32 lbl_80351C6C;
M2C_UNK fn_80108810(void *);
void *HSD_FogLoadDesc(M2C_UNK *);
f64 cos();
extern M2C_UNK lbl_8022AAD0[];
extern f64 lbl_80351C70;
extern f64 lbl_80351C78;
extern f32 lbl_80351C80;
extern f32 lbl_80351C84;
extern M2C_UNK lbl_8022AAE4[];
extern M2C_UNK lbl_8022AAF0[];
u8 fn_80070CFC(M2C_UNK **);
M2C_UNK PSMTXTranspose(void *, s32, f32);
M2C_UNK PSVECNormalize();
M2C_UNK PSVECCrossProduct();
extern M2C_UNK lbl_801DA708[];
extern M2C_UNK lbl_801DA714[];
f32 fn_800711C0(f32, f32);
M2C_UNK method_requestMotionUrgently(M2C_UNK, f32);
f32 method_getBeginFrame(void *);
f32 method_getEndFrame(void *);
M2C_UNK method_seekMotion();
f32 method_getPosYShouldBe(void *, f32 *, void *);
M2C_UNK PSMTXConcat(M2C_UNK *, void *, M2C_UNK *);
M2C_UNK PSVECScale(f32 *, f32 *, s32, f32, f32);
M2C_UNK HSD_LObjGetPosition(s32, f32 *);
extern f64 lbl_80351C90;
extern f64 lbl_80351C98;
extern f32 lbl_80351CA0;
extern f32 lbl_80351CA4;

u32 fn_800A67E4(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
void *fn_800A688C(void *arg0);
void *fn_800A68C0(void *arg0, void *arg1);
s32 fn_800A68FC(s32 *arg0, u32 arg1, void *arg2);
s32 fn_800A6948(s32 *arg0, u32 arg1, void *arg2);
s32 fn_800A6994(f32 *arg0, u32 arg1, void *arg2);
void fn_800A69E0(s32 *arg0);
void fn_800A69EC(void **arg0);
s32 fn_800A6A10(void *arg0);
void *fn_800A6A34(void *arg0);
void *fn_800A6CB0(void *arg0, s16 arg1);
void fn_800A6E5C(void *arg0);
void fn_800A6F0C(void *arg0);
s32 fn_800A6F74(void *arg0, void *arg1);
void fn_800A7008(void *arg0, void *arg1);
u32 fn_800A713C(s32 arg0, s32 arg1);
void *fn_800A716C(void *arg0, s32 arg1);
void *fn_800A71F8(void *arg0, s32 arg1);
void *fn_800A7294(u32 arg0, void *arg1);
void *fn_800A7338(u32 arg0, void *arg1);
u32 GetFocusObjectID(void *arg0);
void fn_800A7428(void *arg0, s32 arg1);
void fn_800A7A54(f32 *arg0, void *arg1, void *arg2, s32 arg3, f32 farg0);
void fn_800A7B5C(void *arg0, s32 arg1);
void SetFocusHilightRatio(void *arg0, f32 farg0);
void fn_800A7CC4(void *arg0, void *arg1);
void fn_800A7DB0(M2C_UNK **arg0, void *arg1, s32 arg2);
void fn_800A7EDC(void *arg0, s32 arg1, s32 arg3);

u32 fn_800A67E4(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0) {
    u32 var_r31;
    u32 var_r30;
    u8 temp_r0;

    var_r30 = 0U;
    *(s32 *)(((u8 *)M2C_FIELD(arg0, u32 *, 0)) + M2C_FIELD(arg0, s32 *, 4)) = 0;
    var_r31 = M2C_FIELD(arg0, u32 *, 0);
    while (var_r31 != 0U) {
        temp_r0 = (M2C_FIELD(arg0, u32 (**)(s32, s32, u32), 0xC)(arg1, arg2, var_r31) >> 0x1FU) ^ 1;
        if (temp_r0 == 0) {
            *(var_r31 + ((u8 *)M2C_FIELD(arg0, s32 *, 4))) = var_r30;
            var_r30 = var_r31;
        }
        var_r31 = *(var_r31 + (((u8 *)M2C_FIELD(arg0, s32 *, 4)) + (temp_r0 * 4) + 4));
    }
    return var_r30;
}

void *fn_800A688C(void *arg0) {
    u8 *var_r5;
    u8 *var_r6;

    var_r5 = M2C_FIELD(arg0, u8 **, 0);
    var_r6 = NULL;
    while (var_r5 != NULL) {
        *(var_r5 + M2C_FIELD(arg0, s32 *, 4)) = (unsigned char)(var_r6);
        var_r6 = var_r5;
        var_r5 = (unsigned char *)(*(var_r5 + (M2C_FIELD(arg0, s32 *, 4) + 4)));
    }
    return var_r6;
}

void *fn_800A68C0(void *arg0, void *arg1) {
    u8 *temp_r4;
    u8 *var_r5;
    u8 *var_r6;

    temp_r4 = (unsigned char *)(((s32)arg1) + M2C_FIELD(arg0, s32 *, 4));
    var_r5 = M2C_FIELD(temp_r4, u8 **, 8);
    var_r6 = M2C_FIELD(temp_r4, u8 **, 0);
    while (var_r5 != NULL) {
        *(var_r5 + M2C_FIELD(arg0, s32 *, 4)) = (unsigned char)(var_r6);
        var_r6 = var_r5;
        var_r5 = (unsigned char *)(*(var_r5 + (M2C_FIELD(arg0, s32 *, 4) + 4)));
    }
    return var_r6;
}

s32 fn_800A68FC(s32 *arg0, u32 arg1, void *arg2) {
    s32 temp_r0_2;
    s32 temp_r3;
    u32 temp_r0;

    temp_r0_2 = *arg0;
    temp_r3 = M2C_FIELD(arg2, s32 *, 0x28);
    if (temp_r0_2 < temp_r3) {
        return -1;
    }
    if (temp_r0_2 > temp_r3) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg2, u32 *, 0);
    if (arg1 < temp_r0) {
        return -1;
    }
    return temp_r0 < arg1;
}

s32 fn_800A6948(s32 *arg0, u32 arg1, void *arg2) {
    s32 temp_r0_2;
    s32 temp_r3;
    u32 temp_r0;

    temp_r0_2 = *arg0;
    temp_r3 = M2C_FIELD(arg2, s32 *, 0x38);
    if (temp_r0_2 < temp_r3) {
        return -1;
    }
    if (temp_r0_2 > temp_r3) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg2, u32 *, 0);
    if (arg1 < temp_r0) {
        return -1;
    }
    return temp_r0 < arg1;
}

s32 fn_800A6994(f32 *arg0, u32 arg1, void *arg2) {
    f32 temp_f0;
    f32 temp_f1;
    u32 temp_r0;

    temp_f0 = *arg0;
    temp_f1 = M2C_FIELD(arg2, f32 *, 0x48);
    if (temp_f0 < temp_f1) {
        return -1;
    }
    if (temp_f0 > temp_f1) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg2, u32 *, 0);
    if (arg1 < temp_r0) {
        return -1;
    }
    return temp_r0 < arg1;
}

void fn_800A69E0(s32 *arg0) {
    *arg0 = 0;
}

void fn_800A69EC(void **arg0) {
    void *var_r3;
    void *var_r4;

    var_r4 = *arg0;
    var_r3 = NULL;
    while (var_r4 != NULL) {
        M2C_FIELD(var_r4, void **, 0x4C) = var_r3;
        var_r3 = var_r4;
        var_r4 = M2C_FIELD(var_r4, void **, 0x50);
    }
}

s32 fn_800A6A10(void *arg0) {
    u8 *var_r3;
    u8 *var_r4;

    var_r4 = M2C_FIELD(arg0, u8 **, 0x54);
    var_r3 = M2C_FIELD(arg0, u8 **, 0x4C);
    while (var_r4 != NULL) {
        M2C_FIELD(var_r4, u8 **, 0x4C) = var_r3;
        var_r3 = var_r4;
        var_r4 = M2C_FIELD(var_r4, u8 **, 0x50);
    }
    return (s32) var_r3;
}

#pragma push
#pragma optimize_for_size on
void *fn_800A6A34(void *arg0) {
    u8 *spC;
    u8 *sp8;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0x2C;
    M2C_FIELD(arg0, s32 *, 8) = 0x28;
    M2C_FIELD(arg0, s32 (**)(u8 *, u32, u8 *), 0xC) = (long (*)(unsigned char *, unsigned long, unsigned char *))(fn_800A68FC);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x38;
    M2C_FIELD(arg0, s32 (**)(u8 *, u32, u8 *), 0x1C) = (long (*)(unsigned char *, unsigned long, unsigned char *))(fn_800A6948);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x4C;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x48;
    M2C_FIELD(arg0, s32 (**)(u8 *, u32, u8 *), 0x2C) = (long (*)(unsigned char *, unsigned long, unsigned char *))(s32)(fn_800A6994);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.6f;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    fn_8001FFF4(&sp8, 0x19F);
    spC = sp8;
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) + 1);
    }
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp8 = NULL;
    if ((spC != NULL) && (M2C_FIELD(M2C_FIELD(spC, u8 **, 4), s32 (**)(), 0x28)() == 2)) {
        if ((s8) lbl_80350768 == 0) {
            lbl_8035076C = NULL;
            __register_global_object((s32) &lbl_8035076C, (s32) fn_8001FA14, lbl_802CF520);
            lbl_80350768 = 1;
        }
        if ((&spC != &lbl_8035076C) && (spC != (u8 *) lbl_8035076C)) {
            if (spC != NULL) {
                M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) + 1);
            }
            if ((u8 *) lbl_8035076C != NULL) {
                M2C_FIELD(lbl_8035076C, s32 *, 0) = (s32) (M2C_FIELD(lbl_8035076C, s32 *, 0) - 1);
                if (((s32) M2C_FIELD(lbl_8035076C, s32 *, 0) == 0) && ((u8 *) lbl_8035076C != NULL)) {
                    M2C_FIELD(M2C_FIELD(lbl_8035076C, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(M2C_FIELD(spC, u8 **, 4), s32 (**)(u8 *), 0xC)(spC);
    } else {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (spC != NULL) {
        M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(spC, s32 *, 0) == 0) && (spC != NULL)) {
            M2C_FIELD(M2C_FIELD(spC, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    spC = NULL;
    return arg0;
}
#pragma pop

void *fn_800A6CB0(void *arg0, s16 arg1) {
    u16 temp_r4;
    u16 temp_r4_4;
    u8 var_r0;
    u8 var_r0_2;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r3;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *var_r29;

    if (arg0 != NULL) {
        var_r29 = fn_800A688C(arg0);
        while (var_r29 != NULL) {
            M2C_FIELD(M2C_FIELD(var_r29, u8 **, 0x20), M2C_UNK (**)(u8 *), 0x24)(var_r29);
            fn_8007B070(var_r29);
            var_r29 = fn_800A68C0(arg0, var_r29);
        }
        fn_800A6F0C(arg0);
        temp_r3 = M2C_FIELD(arg0, u8 **, 0x5C);
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        temp_r29 = M2C_FIELD(arg0, u8 **, 0x48);
        if (temp_r29 != NULL) {
            temp_r4 = M2C_FIELD(temp_r29, u16 *, 4);
            var_r0 = temp_r4 == 0xFFFF;
            if (var_r0 != 0) {

            } else {
                M2C_FIELD(temp_r29, u16 *, 4) = (u16) (temp_r4 - 1);
                var_r0 = temp_r4 == 0;
            }
            if (((s32) var_r0 != 0) && (temp_r29 != NULL)) {
                temp_r4_2 = M2C_FIELD(temp_r29, u8 **, 0);
                M2C_FIELD(temp_r4_2, M2C_UNK (**)(u8 *, u8 *), 0x30)(temp_r29, temp_r4_2);
                temp_r4_3 = M2C_FIELD(temp_r29, u8 **, 0);
                M2C_FIELD(temp_r4_3, M2C_UNK (**)(u8 *, u8 *), 0x34)(temp_r29, temp_r4_3);
            }
        }
        temp_r29_2 = M2C_FIELD(arg0, u8 **, 0x4C);
        if (temp_r29_2 != NULL) {
            temp_r4_4 = M2C_FIELD(temp_r29_2, u16 *, 4);
            var_r0_2 = temp_r4_4 == 0xFFFF;
            if (var_r0_2 != 0) {

            } else {
                M2C_FIELD(temp_r29_2, u16 *, 4) = (u16) (temp_r4_4 - 1);
                var_r0_2 = temp_r4_4 == 0;
            }
            if (((s32) var_r0_2 != 0) && (temp_r29_2 != NULL)) {
                temp_r4_5 = M2C_FIELD(temp_r29_2, u8 **, 0);
                M2C_FIELD(temp_r4_5, M2C_UNK (**)(u8 *, u8 *), 0x30)(temp_r29_2, temp_r4_5);
                temp_r4_6 = M2C_FIELD(temp_r29_2, u8 **, 0);
                M2C_FIELD(temp_r4_6, M2C_UNK (**)(u8 *, u8 *), 0x34)(temp_r29_2, temp_r4_6);
            }
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

void fn_800A6E5C(void *arg0) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r5;
    u8 *temp_r4;
    u8 *var_r30;
    u8 *temp_r31;

    var_r30 = M2C_FIELD(arg0, u8 **, 0x30);
    M2C_FIELD(arg0, u8 **, 0x30) = NULL;
    while (var_r30 != NULL) {
        temp_r31 = var_r30;
        temp_r0 = M2C_FIELD(var_r30, s32 *, 8);
        temp_r5 = M2C_FIELD(arg0, s32 *, 4) + 8;
        temp_r4 = temp_r31;
        var_r30 = (unsigned char *)(*(s32 *)((u8 *)var_r30 + temp_r5));
        M2C_FIELD(temp_r31, s32 *, 8) = (s32) (temp_r0 & 0xFFFFFFBF);
        fn_800A6654(arg0, temp_r4, temp_r5);
        if (M2C_FIELD(temp_r31, s32 *, 8) & 4) {
            fn_800A6654(((s32)arg0) + 0x10, temp_r31);
        }
        temp_r3 = M2C_FIELD(temp_r31, s32 *, 8);
        if (temp_r3 & 8) {
            M2C_FIELD(temp_r31, s32 *, 8) = (s32) (temp_r3 & 0xFFFFFFEF);
            M2C_FIELD(temp_r31, u8 **, 0x54) = (u8 *) M2C_FIELD(arg0, u8 **, 0x34);
            M2C_FIELD(arg0, u8 **, 0x34) = temp_r31;
        }
    }
}

void fn_800A6F0C(void *arg0) {
    u8 *var_r31;

    var_r31 = M2C_FIELD(arg0, u8 **, 0x30);
    while (var_r31 != NULL) {
        M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), M2C_UNK (**)(u8 *), 0x24)(var_r31);
        fn_8007B070(var_r31);
        var_r31 = (unsigned char *)(*(var_r31 + (M2C_FIELD(arg0, s32 *, 4) + 8)));
    }
}

s32 fn_800A6F74(void *arg0, void *arg1) {
    s32 temp_r3;

    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) | 0x40);
    temp_r3 = fn_8007AFE0(arg1);
    M2C_FIELD(arg1, void **, 0x24) = arg0;
    if (M2C_FIELD(arg1, s32 *, 8) & 0x1000) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), void *(**)(void *), 0x10)(arg1), void **, 0x2E0) = arg0;
    }
    *(((u8 *)arg1) + (M2C_FIELD(arg0, s32 *, 4) + 8)) = (unsigned char)(M2C_FIELD(arg0, void **, 0x30));
    M2C_FIELD(arg0, void **, 0x30) = arg1;
    return temp_r3;
}

void fn_800A7008(void *arg0, void *arg1) {
    u32 var_r6;
    s32 temp_r5;
    u32 *var_r5;
    s32 temp_r3;
    u8 **var_r4;
    u8 *var_r3;

    temp_r5 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_r5 & 0x40) {
        var_r5 = (unsigned long *)(((s32)arg0) + 0x30);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (temp_r5 & 0xFFFFFFBF);
        var_r6 = M2C_FIELD(arg0, u32 *, 0x30);
        while (var_r6 != (s32)(arg1)) {
            var_r5 = (unsigned long *)(var_r6 + (M2C_FIELD(arg0, s32 *, 4) + 8));
            var_r6 = *var_r5;
        }
        *var_r5 = *(var_r6 + (((u8 *)M2C_FIELD(arg0, s32 *, 4)) + 8));
        *(((s32)arg1) + ((u8 *)M2C_FIELD(arg0, s32 *, 4))) = 0;
        *(((s32)arg1) + (((u8 *)M2C_FIELD(arg0, s32 *, 4)) + 8)) = 0;
        *(((s32)arg1) + (((u8 *)M2C_FIELD(arg0, s32 *, 4)) + 4)) = 0;
    } else {
        fn_800A671C();
        if (M2C_FIELD(arg1, s32 *, 8) & 4) {
            fn_800A671C(((s32)arg0) + 0x10, arg1);
        }
        temp_r3 = M2C_FIELD(arg1, s32 *, 8);
        if (temp_r3 & 8) {
            if (temp_r3 & 0x10) {
                fn_800A671C(((s32)arg0) + 0x20, arg1);
            } else {
                var_r3 = M2C_FIELD(arg0, u8 **, 0x34);
                var_r4 = (unsigned char **)(((s32)arg0) + 0x34);
                while (var_r3 != arg1) {
                    var_r4 = (unsigned char **)(var_r3 + 0x54);
                    var_r3 = M2C_FIELD(var_r3, u8 **, 0x54);
                }
                *var_r4 = M2C_FIELD(var_r3, u8 **, 0x54);
                M2C_FIELD(arg1, s32 *, 0x54) = 0;
                M2C_FIELD(arg1, s32 *, 0x50) = 0;
                M2C_FIELD(arg1, s32 *, 0x4C) = 0;
            }
        }
    }
    M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x20), M2C_UNK (**)(u8 *), 0x24)(arg1);
    fn_8007B070(arg1);
}

u32 fn_800A713C(s32 arg0, s32 arg1) {
    u8 *var_r3;

    var_r3 = FindObjectByID((u32) arg1);
    if (var_r3 == NULL) {
        var_r3 = NULL;
    }
    return (u32) var_r3;
}

void *fn_800A716C(void *arg0, s32 arg1) {
    u8 *var_r31;

    var_r31 = fn_800A688C(arg0);
    while (1) {
        if (var_r31 != NULL) {
            if ((M2C_FIELD(var_r31, s32 *, 8) & 0x80) || (arg1 != M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), s32 (**)(u8 *), 0xC)(var_r31))) {
                var_r31 = fn_800A68C0(arg0, var_r31);
                continue;
            }
        }
        break;
    }
    return var_r31;
}

void *fn_800A71F8(void *arg0, s32 arg1) {
    u8 *var_r31;
    u8 *var_r3;

    var_r31 = NULL;
    fn_8007B1B0();
    var_r3 = fn_8007AEC4(0x10000, 0);
    while (1) {
        if ((var_r3 != NULL) && ((u32) ((u32) M2C_FIELD(var_r3, u32 *, 4) >> 0x10U) == 1)) {
            if (((u32) M2C_FIELD(var_r3, u32 *, 0x24) == (s32)(arg0)) && ((s32) M2C_FIELD(var_r3, s32 *, 0x5C) == arg1)) {
                var_r31 = var_r3;
            } else {
                var_r3 = fn_8007AF20();
                continue;
            }
        }
        break;
    }
    fn_8007B1C0();
    M2C_FIELD(arg0, u8 **, 0x3C) = var_r31;
    return var_r31;
}

void *fn_800A7294(u32 arg0, void *arg1) {
    void *var_r31;
    void *var_r3;

    var_r31 = NULL;
    fn_8007B1B0();
    if (arg1 != NULL) {
        var_r3 = fn_8007AEC4(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
    } else {
        var_r3 = fn_8007AEC4(0x20000, 0);
    }
    while (1) {
        if ((var_r3 != NULL) && ((u32) ((u32) M2C_FIELD(var_r3, u32 *, 4) >> 0x10U) == 2)) {
            if ((u32) M2C_FIELD(var_r3, u32 *, 0x24) == arg0) {
                var_r31 = var_r3;
            } else {
                var_r3 = fn_8007AF20();
                continue;
            }
        }
        break;
    }
    fn_8007B1C0();
    return var_r31;
}

void *fn_800A7338(u32 arg0, void *arg1) {
    void *var_r31;
    void *var_r3;

    var_r31 = NULL;
    fn_8007B1B0();
    if (arg1 != NULL) {
        var_r3 = fn_8007AEC4(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
    } else {
        var_r3 = fn_8007AEC4(0x80000, 0);
    }
    while (1) {
        if ((var_r3 != NULL) && ((u32) ((u32) M2C_FIELD(var_r3, u32 *, 4) >> 0x10U) == 8)) {
            if ((u32) M2C_FIELD(var_r3, u32 *, 0x24) == arg0) {
                var_r31 = var_r3;
            } else {
                var_r3 = fn_8007AF20();
                continue;
            }
        }
        break;
    }
    fn_8007B1C0();
    return var_r31;
}

u32 GetFocusObjectID(void *arg0) {
    if (((u32) M2C_FIELD(arg0, u32 *, 0x44) == 0U) || (FindObjectByID(M2C_FIELD(arg0, u32 *, 0x44)) == 0U)) {
        return 0U;
    }
    return M2C_FIELD(arg0, u32 *, 0x44);
}

void fn_800A7428(void *arg0, s32 arg1) {
    void *temp_r25;
    s32 sp10;
    s32 sp14;
    s32 sp2C;
    u32 saved_reg_f28;
    s32 saved_reg_r28;
    M2C_UNK spB4;
    M2C_UNK sp84;
    f32 sp78;
    f32 sp6C;
    f32 sp60;
    f32 sp54;
    f32 sp48;
    f32 sp3C;
    f32 sp30;
    f32 sp24;
    f32 sp18;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f31;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f0;
    f32 var_f27;
    f32 var_f28;
    f32 var_f29;
    f64 temp_f2;
    f64 temp_f2_2;
    f64 temp_f2_3;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_r3;
    void *var_r29;
    s32 temp_r4_2;
    s32 temp_r6;
    u32 temp_r30;
    u32 temp_r3_2;
    u32 var_r3_2;
    u8 var_r3;
    u8 var_r3_3;
    s32 sp28;
    void *temp_r25_2;
    void *temp_r25_3;
    void *temp_r25_4;
    void *temp_r3_3;
    void *var_r28;
    s32 temp_r4;
    void *var_r31;

    temp_f27 = (lbl_80351C48 * (f32) tan(lbl_80351C40)) / lbl_80351C4C;
    var_r28 = (void *)(saved_reg_r28);
    var_f28 = saved_reg_f28;
    temp_r25 = M2C_FIELD(arg0, void **, 0x3C);
    var_f29 = lbl_80351C50;
    var_r31 = temp_r25;
    if (temp_r25 != NULL) {
        if ((u32) M2C_FIELD(temp_r25, u32 *, 0x1D8) == 0U) {
            var_r31 = NULL;
        } else {
            fn_80016FAC(temp_r25, &sp78);
            fn_800173C4(temp_r25, &sp6C);
        }
    }
    M2C_FIELD(arg0, void **, 0x40) = NULL;
    temp_r30 = M2C_FIELD(arg0, u32 *, 0x44);
    var_r29 = fn_800A688C(arg0);
    while (var_r29 != NULL) {
        if ((M2C_FIELD(var_r29, s32 *, 8) & 0x1000) && (M2C_FIELD(M2C_FIELD(var_r29, void **, 0x20), u32 (**)(void *), 0x10)(var_r29) != 0U)) {
            fn_80081280();
        }
        if (!(M2C_FIELD(var_r29, s32 *, 8) & 0x80)) {
            M2C_FIELD(M2C_FIELD(var_r29, void **, 0x20), M2C_UNK (**)(void *, s32), 0x18)(var_r29, arg1);
        }
        if (((u8) M2C_FIELD(lbl_803504F0, u8 *, 0x10A) != 0) && (fn_8002BB24() == 0) && (IsDialogShown(lbl_803504F0) == 0) && (var_r31 != NULL)) {
            temp_r6 = M2C_FIELD(var_r29, s32 *, 8);
            if (!(temp_r6 & 0x80)) {
                if (!(temp_r6 & 0x300) && (M2C_FIELD(var_r29, s32 *, 0xC) & lbl_8034EB30 & 0x2FFF7F) && !(temp_r6 & 0x200000)) {
                    if ((temp_r6 & 0x20000) && ((s32) M2C_FIELD(var_r29, s32 *, 0x23C) == 3)) {
                        M2C_FIELD(arg0, void **, 0x40) = var_r29;
                        var_f29 = lbl_80351C54;
                    } else {
                        if ((temp_r6 & 0x400) && (temp_r25_2 = M2C_FIELD(var_r29, void **, 0x68), temp_cr0_eq = temp_r25_2 == NULL, (temp_cr0_eq == 0))) {
                            if (temp_cr0_eq != 0) {
                                __assert(&lbl_8034FE48, 0x47C, &lbl_8034FE50);
                            }
                            temp_cr0_eq_2 = temp_r25_2 == NULL;
                            if (temp_cr0_eq_2 == 0) {
                                if (temp_cr0_eq_2 != 0) {
                                    __assert(&lbl_8034FE48, 0x25D, &lbl_8034FE50);
                                }
                                temp_r4 = M2C_FIELD(temp_r25_2, s32 *, 0x14);
                                var_r3 = 0;
                                if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                                    var_r3 = 1;
                                }
                                if (var_r3 != 0) {
                                    HSD_JObjSetupMatrixSub(temp_r25_2);
                                }
                            }
                            var_r28 = ((u8 *)temp_r25_2) + 0x44;
                            HSD_MtxGetTranslate(var_r28, &sp60);
                            var_f27 = fn_80071054(var_r28);
                        } else {
                            M2C_FIELD(M2C_FIELD(var_r29, void **, 0x20), M2C_UNK (**)(void *, f32 *), 0x3C)(var_r29, &sp60);
                            var_f27 = lbl_80351C54;
                        }
                        PSVECSubtract(&sp60, &sp78, &sp60);
                        temp_f1 = PSVECDotProduct(&sp60, &sp6C);
                        if (temp_f1 > lbl_80351C54) {
                            if (lbl_80351C54 != var_f27) {
                                if ((fn_800CC960(&sp60) - (temp_f1 * temp_f1)) > (var_f27 * var_f27)) {
                                    var_r3_2 = 0;
                                } else {
                                    PSMTXInverse(var_r28, &spB4);
                                    PSMTXMultVecSR(&spB4, &sp60, &sp54);
                                    PSMTXMultVecSR(&spB4, &sp6C, &sp48);
                                    temp_f31 = PSVECDotProduct(&sp54, &sp48);
                                    temp_f27_2 = fn_800CC960(&sp54);
                                    temp_f1_2 = fn_800CC960(&sp48);
                                    temp_f5 = -((temp_f27_2 * temp_f1_2) - ((temp_f31 * temp_f31) + temp_f1_2));
                                    if ((var_r3_2 = ((u32) M2C_ERROR(/* unknown instruction: mfcr $r0 */) >> 0x1EU) & 1) != 0) {
                                        if (temp_f5 > lbl_80351C54) {
                                            temp_f2 = __frsqrte(temp_f5);
                                            temp_f2_2 = lbl_80351C58 * temp_f2 * -(((f64) temp_f5 * (temp_f2 * temp_f2)) - lbl_80351C60);
                                            temp_f2_3 = lbl_80351C58 * temp_f2_2 * -(((f64) temp_f5 * (temp_f2_2 * temp_f2_2)) - lbl_80351C60);
                                            temp_f0 = (f32) ((f64) temp_f5 * (lbl_80351C58 * temp_f2_3 * -(((f64) temp_f5 * (temp_f2_3 * temp_f2_3)) - lbl_80351C60)));
                                            sp8 = temp_f0;
                                            var_f0 = temp_f0;
                                        } else {
                                            var_f0 = temp_f5;
                                        }
                                        var_f28 = (temp_f31 - var_f0) / temp_f1_2;
                                    }
                                }
                            } else {
                                fn_800CC960(&sp60);
                                var_f28 = temp_f1;
                                var_r3_2 = (u32) M2C_ERROR(/* unknown instruction: mfcr $r0 */) >> 0x1FU;
                            }
                            if (M2C_FIELD(var_r29, s32 *, 8) & 0x400) {
                                var_f28 -= M2C_FIELD(var_r29, f32 *, 0x1B0);
                            }
                            if (((u8) var_r3_2 != 0) && (var_f28 < var_f29)) {
                                var_f29 = var_f28;
                                M2C_FIELD(arg0, void **, 0x40) = var_r29;
                            }
                        }
                    }
                }
                temp_r3 = M2C_FIELD(var_r29, s32 *, 8);
                if ((temp_r3 & 0x20000) && !(temp_r3 & 0x40000)) {
                    fn_800A3880(0, lbl_80351C54, lbl_80351C54);
                    temp_r25_3 = M2C_FIELD(var_r29, void **, 0x1DC);
                    if (temp_r25_3 == NULL) {
                        __assert(&lbl_8034FE48, 0x47C, &lbl_8034FE50);
                    }
                    temp_cr0_eq_3 = temp_r25_3 == NULL;
                    if (temp_cr0_eq_3 == 0) {
                        if (temp_cr0_eq_3 != 0) {
                            __assert(&lbl_8034FE48, 0x25D, &lbl_8034FE50);
                        }
                        temp_r4_2 = M2C_FIELD(temp_r25_3, s32 *, 0x14);
                        var_r3_3 = 0;
                        if (!(temp_r4_2 & 0x800000) && (temp_r4_2 & 0x40)) {
                            var_r3_3 = 1;
                        }
                        if (var_r3_3 != 0) {
                            HSD_JObjSetupMatrixSub(temp_r25_3);
                        }
                    }
                    temp_r25_4 = ((u8 *)temp_r25_3) + 0x44;
                    HSD_MtxGetTranslate(temp_r25_4, &sp60);
                    PSVECSubtract(&sp60, &sp78, &sp3C);
                    if (PSVECDotProduct(&sp3C, &sp6C) > lbl_80351C54) {
                        PSMTXInverse(temp_r25_4, &sp84);
                        PSMTXMultVec(&sp84, &sp78, &sp24);
                        PSVECAdd(&sp78, &sp6C, &sp30);
                        PSMTXMultVec(&sp84, &sp30, &sp18);
                        PSVECSubtract(&sp18, &sp24);
                        temp_f5_2 = -sp2C / sp14;
                        M2C_ERROR(/* unknown instruction: cror eq, lt, eq */);
                        if ((f32) fabs((spC * temp_f5_2) + sp24) == lbl_80351C68) {
                            M2C_ERROR(/* unknown instruction: cror eq, lt, eq */);
                            if ((f32) fabs((sp10 * temp_f5_2) + sp28) == lbl_80351C68) {
                                fn_800A3880((long)(1), (float)(0), (float)(0));
                            }
                        }
                    }
                }
            }
        }
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_r3_2 == 0U) {
            var_r29 = NULL;
        } else if (0 /* draft: did not compile */) {
            var_r29 = (void *)(fn_800A67E4((void *)(arg0), (long)(((s32)var_r29) + M2C_FIELD(arg0, s32 *, 8)), (long)(M2C_FIELD(var_r29, s32 *, 0)), (long)(0)));
        } else {
            var_r29 = fn_800A68C0(arg0, var_r29);
        }
    }
    temp_r3_3 = M2C_FIELD(arg0, void **, 0x40);
    if ((temp_r3_3 != NULL) && !(M2C_FIELD(temp_r3_3, s32 *, 8) & 0x80)) {
        M2C_FIELD(arg0, u32 *, 0x44) = (u32) M2C_FIELD(temp_r3_3, u32 *, 0);
    } else {
        M2C_FIELD(arg0, u32 *, 0x44) = 0U;
    }
    if (temp_r30 != (u32) M2C_FIELD(arg0, u32 *, 0x44)) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
    }
    fn_800A71F8(arg0, 1);
}

#pragma push
#pragma optimize_for_size on
void fn_800A7A54(f32 *arg0, void *arg1, void *arg2, s32 arg3, f32 farg0) {
    s32 sp10;
    u32 spC;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp8;
    f32 temp_f4;
    f64 temp_f1;

    PSVECSubtract(arg3, arg2, &sp8);
    sp14 = sp8;
    sp18 = spC;
    temp_f1 = fabs();
    sp1C = sp10;
    if (temp_f1 < lbl_80351C6C) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    } else {
        temp_f4 = (lbl_80351C68 / sp18);
        temp_f4 *= (farg0 - M2C_FIELD(arg2, f32 *, 4));
        M2C_FIELD(arg1, f32 *, 0) = (f32) ((sp14 * temp_f4) + M2C_FIELD(arg2, f32 *, 0));
        M2C_FIELD(arg1, f32 *, 4) = farg0;
        M2C_FIELD(arg1, f32 *, 8) = (f32) ((sp1C * temp_f4) + M2C_FIELD(arg2, f32 *, 8));
    }
    if (arg0 != NULL) {
        *arg0 = -PSVECMag(&sp14) / sp18;
    }
}
#pragma pop

void fn_800A7B5C(void *arg0, s32 arg1) {
    u32 sp10;
    M2C_UNK sp8;
    f32 temp_f1;
    f32 var_f1;
    s32 temp_r0;
    void *temp_r3;
    void *temp_r3_2;

    if ((void *) M2C_FIELD(arg0, void **, 0x4C) == NULL) {
        M2C_FIELD(arg0, void **, 0x4C) = HSD_FogLoadDesc(lbl_8022AAD0);
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x40);
    if ((temp_r3 != NULL) && !(M2C_FIELD(temp_r3, s32 *, 0xC) & lbl_8034EB30 & 0x40000000)) {
        M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(&sp8);
        PSMTXMultVec(arg1, &sp8, &sp8);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
        if (temp_r0 < 0x5A) {
            var_f1 = (f32) cos((f32) ((lbl_80351C70 * (f64) temp_r0) / lbl_80351C78));
        } else {
            var_f1 = lbl_80351C80;
        }
        temp_f1 = (lbl_80351C68 + var_f1) * lbl_80351C84 * M2C_FIELD(arg0, f32 *, 0x50);
        if (temp_f1 < lbl_80351C6C) {
            fn_80108810(NULL);
            return;
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0x4C);
        if (temp_r3_2 != NULL) {
            M2C_FIELD(temp_r3_2, f32 *, 0x14) = (f32) (-sp10 / temp_f1);
        }
        fn_80108810(M2C_FIELD(arg0, void **, 0x4C));
    }
}

void SetFocusHilightRatio(void *arg0, f32 farg0) {
    f32 temp;
    f32 temp_f1;

    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
    temp = (f32) lbl_80351C54;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x50);
    if (temp_f1 < lbl_80351C54) {
        M2C_FIELD(arg0, f32 *, 0x50) = temp;
        return;
    }
    if (lbl_80351C68 < temp_f1) {
        M2C_FIELD(arg0, f32 *, 0x50) = (f32) lbl_80351C68;
    }
}

void fn_800A7CC4(void *arg0, void *arg1) {
    u16 temp_r4;
    u8 var_r0;
    void *temp_r29;
    void *temp_r4_2;
    void *temp_r4_3;

    if (arg1 != NULL) {
        M2C_FIELD(arg1, u16 *, 4) = (u16) (M2C_FIELD(arg1, u16 *, 4) + 1);
        if ((u16) M2C_FIELD(arg1, u16 *, 4) == 0xFFFFU) {
            __assert(lbl_8022AAE4, 0x5D, lbl_8022AAF0);
        }
    }
    temp_r29 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r29 != NULL) {
        temp_r4 = M2C_FIELD(temp_r29, u16 *, 4);
        var_r0 = temp_r4 == 0xFFFF;
        if (var_r0 != 0) {

        } else {
            M2C_FIELD(temp_r29, u16 *, 4) = (u16) (temp_r4 - 1);
            var_r0 = temp_r4 == 0;
        }
        if (((s32) var_r0 != 0) && (temp_r29 != NULL)) {
            temp_r4_2 = M2C_FIELD(temp_r29, void **, 0);
            M2C_FIELD(temp_r4_2, M2C_UNK (**)(void *, void *), 0x30)(temp_r29, temp_r4_2);
            temp_r4_3 = M2C_FIELD(temp_r29, void **, 0);
            M2C_FIELD(temp_r4_3, M2C_UNK (**)(void *, void *), 0x34)(temp_r29, temp_r4_3);
        }
    }
    M2C_FIELD(arg0, void **, 0x48) = arg1;
}

void fn_800A7DB0(M2C_UNK **arg0, void *arg1, s32 arg2) {
    u32 sp1C;
    u32 sp18;
    s32 sp20[3];
    M2C_UNK *sp14;
    s32 sp8[3];

    M2C_FIELD(sp20, M2C_UNK* *, 0x0) = M2C_FIELD(lbl_801DA708, M2C_UNK **, 0);
    M2C_FIELD(sp20, M2C_UNK** *, 0x4) = M2C_FIELD(lbl_801DA708, M2C_UNK ***, 4);
    M2C_FIELD(sp20, f32 *, 0x8) = M2C_FIELD(lbl_801DA708, f32 *, 8);
    PSVECCrossProduct((long **)(sp20), &sp14, M2C_FIELD(lbl_801DA708, M2C_UNK ***, 4), M2C_FIELD(lbl_801DA708, M2C_UNK **, 0), lbl_801DA708);
    if (fn_80070CFC(&sp14) != 0) {
        M2C_FIELD(sp8, M2C_UNK* *, 0x0) = M2C_FIELD(lbl_801DA714, M2C_UNK **, 0);
        M2C_FIELD(sp8, M2C_UNK* *, 0x4) = M2C_FIELD(lbl_801DA714, M2C_UNK **, 4);
        M2C_FIELD(sp8, s32 *, 0x8) = M2C_FIELD(lbl_801DA714, s32 *, 8);
        PSVECCrossProduct(arg0, sp8, &sp14, M2C_FIELD(lbl_801DA714, M2C_UNK **, 4), M2C_FIELD(lbl_801DA714, M2C_UNK **, 0), lbl_801DA714);
    }
    PSVECNormalize(&sp14, &sp14);
    PSVECCrossProduct(&sp14, arg0, sp20);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(arg0, M2C_UNK **, 0)); */
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 4);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 4) = M2C_BITWISE(f32, M2C_FIELD(sp20, M2C_UNK* *, 0x0)); */
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 0x14) = M2C_BITWISE(f32, M2C_FIELD(sp20, M2C_UNK** *, 0x4)); */
    M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(sp20, f32 *, 0x8);
    /* draft: did not compile: M2C_FIELD(arg1, f32 *, 8) = M2C_BITWISE(f32, sp14); */
    M2C_FIELD(arg1, f32 *, 0x18) = sp18;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) lbl_80351C54;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) lbl_80351C54;
    M2C_FIELD(arg1, f32 *, 0x28) = sp1C;
    M2C_FIELD(arg1, f32 *, 0x2C) = (f32) lbl_80351C54;
    PSMTXTranspose(arg1, arg2, sp1C);
}

void fn_800A7EDC(void *arg0, s32 arg1, s32 arg3) {
    s32 sp1C;
    s32 sp18;
    s32 sp10;
    s32 spC;
    s32 sp34;
    s32 sp30;
    s32 sp40;
    s32 sp3C;
    s32 spDC;
    s32 spD8;
    s32 sp4C;
    s32 sp48;
    s32 sp10C;
    s32 sp108;
    s32 sp28;
    s32 sp24;
    s32 sp118;
    s32 sp114;
    M2C_UNK sp17C;
    M2C_UNK sp14C;
    M2C_UNK sp11C;
    f32 sp110;
    f32 sp104;
    f32 sp100;
    f32 spFC;
    f32 spF8;
    f32 spF4;
    f32 spF0;
    f32 spEC;
    s32 spE8;
    s32 spE4;
    f32 spE0;
    f32 spD4;
    f32 spD0;
    f32 spCC;
    f32 spC8;
    s32 spC4;
    s32 spC0;
    f32 spBC;
    s32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    s32 sp9C;
    f32 sp98;
    s32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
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
    f32 *var_r29;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f28;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f1;
    f32 var_f27;
    f32 var_f27_2;
    f32 var_f28;
    f32 var_f29;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r23;
    s32 var_r23_2;
    u8 var_r3;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *var_r27;
    u8 *var_r28;

    if ((u8 *) M2C_FIELD(arg0, u8 **, 0x5C) != NULL) {
        method_requestMotionUrgently(0x3819F000, 0.0f);
        temp_f31 = method_getBeginFrame(M2C_FIELD(arg0, u8 **, 0x5C));
        temp_f28 = method_getEndFrame(M2C_FIELD(arg0, u8 **, 0x5C));
        var_r28 = (unsigned char *)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)(fn_800A7294((unsigned long)(arg0), NULL))))))))));
        while (1) {
            if (var_r28 != NULL) {
                temp_r0 = M2C_FIELD(var_r28, s32 *, 4);
                if (((u16) temp_r0 != 0) && !(M2C_FIELD(var_r28, s32 *, 0xC) & lbl_8034EB30 & 0x80000000)) {
                    method_seekMotion(M2C_FIELD(arg0, u8 **, 0x5C));
                    HSD_LObjGetPosition(M2C_FIELD(var_r28, s32 *, 0x7C), &sp110);
                    var_f29 = 0.0f;
                    if ((s32) (u16) temp_r0 == 1) {
                        if (!(sp114 <= 0.0f)) {
                            var_f29 = fn_800711C0(-sp110, -sp118);
                            goto block_7;
                        }
                    } else {
block_7:
                        var_r27 = (unsigned char *)(fn_800A688C(arg0));
                        while (var_r27 != NULL) {
                            if (!(M2C_FIELD(var_r27, s32 *, 0xC) & lbl_8034EB30 & 0x80000000)) {
                                temp_r3 = M2C_FIELD(var_r27, s32 *, 8);
                                if (!(temp_r3 & 0x200000) && (temp_r3 & 0x400)) {
                                    temp_r29 = M2C_FIELD(var_r27, u8 **, 0x68);
                                    temp_cr0_eq = temp_r29 == NULL;
                                    if (temp_cr0_eq == 0) {
                                        if (temp_cr0_eq != 0) {
                                            __assert(&lbl_8034FE48, 0x47C, &lbl_8034FE50);
                                        }
                                        temp_cr0_eq_2 = temp_r29 == NULL;
                                        if (temp_cr0_eq_2 == 0) {
                                            if (temp_cr0_eq_2 != 0) {
                                                __assert(&lbl_8034FE48, 0x25D, &lbl_8034FE50);
                                            }
                                            temp_r4 = M2C_FIELD(temp_r29, s32 *, 0x14);
                                            var_r3 = 0;
                                            if (!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) {
                                                var_r3 = 1;
                                            }
                                            if (var_r3 != 0) {
                                                HSD_JObjSetupMatrixSub(temp_r29);
                                            }
                                        }
                                        temp_r29_2 = temp_r29 + 0x44;
                                        HSD_MtxGetTranslate(temp_r29_2, &sp104);
                                        spF8 = sp110;
                                        spFC = sp114;
                                        sp100 = sp118;
                                        if ((s32) (u16) temp_r0 == 1) {
                                            PSVECAdd(&sp104, &spF8, &sp20);
                                            sp80 = sp20;
                                            sp84 = sp24;
                                            sp88 = sp28;
                                            spF8 = sp80;
                                            spFC = sp84;
                                            sp100 = sp88;
                                        }
                                        if (!(spFC <= sp108) && !((spFC - sp108) < M2C_BITWISE(f32, 0.01))) {
                                            spEC = sp104;
                                            spF0 = sp108;
                                            spF4 = sp10C;
                                            if (M2C_FIELD(var_r28, s32 *, 0xC) & lbl_8034EB30 & 0x40000000) {
                                                fn_800A7A54(0, &spEC, &spF8, (long)(s32)(&sp104), M2C_FIELD(var_r28, f32 *, 0x78));
                                                goto block_32;
                                            }
                                            var_r23 = 0;
                                            while (1) {
                                                temp_f1 = method_getPosYShouldBe(arg0, &spEC, var_r27);
                                                if (!(fabs(temp_f1 - spF0) < M2C_BITWISE(f32, 0.1))) {
                                                    if (!(temp_f1 >= sp108)) {
                                                        fn_800A7A54((float *)(0), (void *)(&spEC), (void *)(&spF8), (long)(s32)(&sp104), (float)(0));
                                                        var_r23 += 1;
                                                        if (var_r23 >= 0xA) {
                                                            goto block_32;
                                                        }
                                                        continue;
                                                    }
                                                } else {
block_32:
                                                    var_f27 = 0.0f;
                                                    var_f28 = 0.0f;
                                                    PSVECSubtract(&sp104, &spF8, &sp44);
                                                    spE0 = sp44;
                                                    spE4 = sp48;
                                                    spE8 = sp4C;
                                                    PSVECNormalize(&spE0, &spE0, sp48, sp44);
                                                    fn_800A7DB0((long **)(s32)(&spE0), &sp17C, (long)(&sp14C));
                                                    PSMTXConcat(&sp14C, temp_r29_2, &sp11C);
                                                    var_r23_2 = 0;
                                                    var_r29 = (float *)(s32)((u8 *)lbl_801DA708 + 0x18);
                                                    do {
                                                        PSMTXMultVecSR(&sp11C, var_r29, &spD4);
                                                        var_r23_2 += 1;
                                                        var_r29 += 0xC;
                                                        temp_f2 = (f32) fabs(spD8);
                                                        temp_f3 = (f32) fabs(spDC);
                                                        var_f27 = ((var_f27 - temp_f2) >= 0.0f) ? var_f27 : temp_f2;
                                                        var_f28 = ((var_f28 - temp_f3) >= 0.0f) ? var_f28 : temp_f3;
                                                    } while (var_r23_2 < 6);
                                                    spCC = M2C_FIELD(lbl_801DA708, f32 *, 0x64);
                                                    spC8 = M2C_FIELD(lbl_801DA708, f32 *, 0x60);
                                                    spD0 = M2C_FIELD(lbl_801DA708, f32 *, 0x68);
                                                    spCC = var_f27;
                                                    if ((s32) (u16) temp_r0 == 1) {
                                                        PSMTXMultVecSR(&sp17C, &spC8, &spC8);
                                                        PSVECAdd(&spC8, &sp104, &sp38);
                                                        spBC = sp38;
                                                        spC0 = sp3C;
                                                        spC4 = sp40;
                                                        PSVECAdd(&spC8, &spF8, &sp2C, sp3C, sp38);
                                                        spB0 = sp2C;
                                                        spB4 = sp30;
                                                        spB8 = sp34;
                                                        fn_800A7A54((float *)(0), (void *)(&spC8), (void *)(&spB0), (long)(s32)(&spBC), (float)(sp30));
                                                        PSVECSubtract(&spC8, &spEC, &spC8);
                                                        var_f27_2 = PSVECMag(&spC8);
                                                    } else {
                                                        PSMTXMultVecSR(&sp17C, &spC8, &spC8);
                                                        PSVECAdd(&spC8, &sp104, &spC8);
                                                        spA4 = spF8;
                                                        spA8 = spFC;
                                                        spAC = sp100;
                                                        M2C_ERROR(/* unknown instruction: cror 0x2, 0x0, 0x2 */);
                                                        if (spFC == spCC) {
                                                            spA8 = 10.0f + spCC;
                                                        }
                                                        fn_800A7A54(0, &spC8, &spA4, (long)(s32)(&spC8), spF0);
                                                        spA0 = M2C_FIELD(lbl_801DA708, f32 *, 0x74);
                                                        sp98 = M2C_FIELD(lbl_801DA708, f32 *, 0x6C);
                                                        sp9C = M2C_FIELD(lbl_801DA708, s32 *, 0x70);
                                                        spA0 = var_f28;
                                                        PSMTXMultVecSR(&sp17C, &sp98, &sp98, M2C_FIELD(lbl_801DA708, f32 *, 0x6C));
                                                        PSVECAdd(&sp98, &sp104, &sp98);
                                                        fn_800A7A54(0, &sp98, &spF8, (long)(s32)(&sp98), spF0);
                                                        PSVECSubtract(&sp98, &spEC, &sp98);
                                                        temp_f1_2 = PSVECMag(&sp98);
                                                        sp90 = M2C_FIELD(lbl_801DA708, f32 *, 0x7C);
                                                        var_f28 = temp_f1_2;
                                                        sp8C = M2C_FIELD(lbl_801DA708, f32 *, 0x78);
                                                        sp94 = M2C_FIELD(lbl_801DA708, s32 *, 0x80);
                                                        sp90 = -var_f27;
                                                        PSMTXMultVecSR(&sp17C, &sp8C, &sp8C);
                                                        PSVECAdd(&sp8C, &sp104, &sp8C);
                                                        fn_800A7A54(0, &sp8C, &spF8, (long)(s32)(&sp8C), spF0);
                                                        PSVECAdd(&spC8, &sp8C, &sp8);
                                                        sp68 = sp8;
                                                        sp6C = spC;
                                                        sp70 = sp10;
                                                        PSVECScale(&sp68, &sp14, spC, sp8, 0.5f);
                                                        sp74 = sp14;
                                                        sp78 = sp18;
                                                        sp7C = sp1C;
                                                        spEC = sp74;
                                                        spF0 = sp78;
                                                        spF4 = sp7C;
                                                        PSVECSubtract(&spC8, &spEC, &spC8, sp18, sp14, sp78, sp74);
                                                        var_f27_2 = PSVECMag(&spC8);
                                                    }
                                                    if ((u16) temp_r0 == 1) {
                                                        var_f1 = var_f29;
                                                    } else {
                                                        var_f1 = fn_800711C0(spC8, spD0);
                                                    }
                                                    temp_f3_2 = spF0;
                                                    temp_f2_2 = temp_f3_2 + 0.3f;
                                                    sp60 = var_f1;
                                                    sp5C = 0.0f;
                                                    spF0 = temp_f2_2;
                                                    sp64 = 0.0f;
                                                    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x5C);
                                                    M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *, f32, f32), 0x30)(temp_r3_2, &sp5C, temp_f2_2, temp_f3_2);
                                                    temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x5C);
                                                    M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x38)(temp_r3_3, &spEC);
                                                    sp50 = var_f28;
                                                    sp54 = 1.0f;
                                                    sp58 = var_f27_2;
                                                    temp_r3_4 = M2C_FIELD(arg0, u8 **, 0x5C);
                                                    M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 0x20), M2C_UNK (**)(u8 *, f32 *), 0x28)(temp_r3_4, &sp50);
                                                    temp_r3_5 = M2C_FIELD(arg0, u8 **, 0x5C);
                                                    M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x20), M2C_UNK (**)(u8 *, s32, s32, M2C_UNK), 0x20)(temp_r3_5, arg1, arg3, 8);
                                                }
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            var_r27 = (unsigned char *)((long)((long)((long)((long)((long)((long)((long)((long)(fn_800A68C0(arg0, var_r27))))))))));
                        }
                    }
                }
                var_r28 = (unsigned char *)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)((unsigned long)(fn_800A7294((unsigned long)(arg0), var_r28))))))))));
                continue;
            }
            break;
        }
    }
}
