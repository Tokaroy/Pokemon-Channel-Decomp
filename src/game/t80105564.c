/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_80350200;
extern M2C_UNK lbl_80350208;

extern M2C_UNK lbl_8031EBA8;
extern M2C_UNK lbl_8031EBD4;
extern M2C_UNK lbl_802A9FC0;
u32 _HSD_MemAlloc(s32, M2C_UNK);
void __assert();
extern M2C_UNK lbl_802A9FD0;
extern M2C_UNK lbl_80350210;
u32 fn_8010959C();
extern void *lbl_80350CE0;
extern M2C_UNK lbl_8031EC00;
extern M2C_UNK lbl_8031EC2C;
extern f64 lbl_803520E0;
M2C_UNK HSD_AObjRemove();
M2C_UNK HSD_AObjReqAnim(f32);
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_JObjSetupMatrixSub(void *);
extern M2C_UNK lbl_801DA8F8;
extern M2C_UNK lbl_802AA018;
extern M2C_UNK lbl_80350218;
extern M2C_UNK lbl_80350220;
extern M2C_UNK lbl_80350228;
extern f32 lbl_803520E8;
M2C_UNK PSVECSubtract(f32 *, f32 *, f32 *);
M2C_UNK PSVECScale(f32 *, f32 *, f32);
f32 PSVECDotProduct(f32 *, f32 *);
M2C_UNK PSVECCrossProduct(f32 *, f32 *, f32 *);
extern f32 lbl_803520F8;
extern f32 lbl_803520FC;
extern f64 lbl_80352100;
extern f64 lbl_80352108;
M2C_UNK PSMTXCopy();
f32 PSVECMag(f32 *, f32, f32);
extern s32 lbl_802AA024;
extern M2C_UNK lbl_80350230;
M2C_UNK HSD_JObjUnrefThis();
M2C_UNK HSD_RvalueResolveRefsAll(s32, s32);
void *HSD_IDGetDataFromTable(M2C_UNK, void *, M2C_UNK);
M2C_UNK expLoadDesc(void *, void *);
M2C_UNK bcexpLoadDesc(void *, void *);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802AA0A8;
extern f32 lbl_80352110;
M2C_UNK HSD_RvalueRemoveAll(s32);
extern M2C_UNK lbl_80350234;

void HSD_VecInitAllocData(void);
void HSD_MtxInitAllocData(void);
void HSD_MulColor(void *arg0, void *arg1, void *arg2);
s32 HSD_GetNbBits(s32 arg0);
s32 HSD_Index2PosNrmMtx(u32 arg0);
void HSD_ObjSetHeap(s32 arg0, s32 arg1);
u32 fn_801056E0(void *arg0, u32 arg1);
M2C_UNK *fn_80105930(void *arg0);
void HSD_ObjFree(void *arg0, M2C_UNK *arg1);
void HSD_ObjAllocInit(void *arg0, s32 arg1, u32 arg2);
void HSD_ListInitAllocData(void);
void *HSD_RObjGetByType(void *arg0, u32 arg1, u32 arg2);
void RObjUpdateFunc(void *arg0, s32 arg1, f32 *arg2);
void HSD_RObjAnimAll(void *arg0);
void HSD_RObjRemoveAnimAllByFlags(void *arg0, s32 arg1);
void HSD_RObjRemoveAnimAll(void *arg0);
void HSD_RObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void HSD_RObjReqAnimAll(void *arg0, f32 farg0);
void HSD_RObjAddAnimAll(void *arg0, void *arg1);
s32 HSD_RObjGetGlobalPosition(void *arg0, u32 arg1, void *arg2, M2C_UNK arg_sp0);
void resolveCnsDirUp(void *arg0, void *arg1, M2C_UNK (*arg2)(void *, M2C_UNK, f32 *, f32, f32, f32), M2C_UNK arg_sp0);
void resolveLimits();
void HSD_RObjUpdateAll(void *arg0, u32 arg1, M2C_UNK (*arg2)(u32, s32, f32 *, f32, f32, f32));
void HSD_RObjResolveRefsAll(void *arg0, void *arg1);
void *HSD_RObjLoadDesc(void *arg0, M2C_UNK arg_sp0);
void HSD_RObjRemoveAll(void *arg0);
s32 HSD_RObjAlloc(void);
void HSD_RObjFree(s32 arg0);



#pragma push
#pragma optimize_for_size on
#pragma pop

s32 HSD_GetNbBits(s32 arg0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 var_ctr;
    s32 var_r5;
    s32 var_r6;

    var_ctr = 4;
    var_r5 = 0;
    var_r6 = 0;
    do {
        if (arg0 & (1 << var_r6)) {
            var_r5 += 1;
        }
        temp_r6 = var_r6 + 1;
        if (arg0 & (1 << temp_r6)) {
            var_r5 += 1;
        }
        temp_r6_2 = temp_r6 + 1;
        if (arg0 & (1 << temp_r6_2)) {
            var_r5 += 1;
        }
        temp_r6_3 = temp_r6_2 + 1;
        if (arg0 & (1 << temp_r6_3)) {
            var_r5 += 1;
        }
        temp_r6_4 = temp_r6_3 + 1;
        if (arg0 & (1 << temp_r6_4)) {
            var_r5 += 1;
        }
        temp_r6_5 = temp_r6_4 + 1;
        if (arg0 & (1 << temp_r6_5)) {
            var_r5 += 1;
        }
        temp_r6_6 = temp_r6_5 + 1;
        if (arg0 & (1 << temp_r6_6)) {
            var_r5 += 1;
        }
        temp_r6_7 = temp_r6_6 + 1;
        if (arg0 & (1 << temp_r6_7)) {
            var_r5 += 1;
        }
        var_r6 = temp_r6_7 + 1;
        var_ctr -= 1;
    } while (var_ctr != 0);
    return var_r5;
}

s32 HSD_Index2PosNrmMtx(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        return 3;
    case 2:
        return 6;
    case 3:
        return 9;
    case 4:
        return 0xC;
    case 5:
        return 0xF;
    case 6:
        return 0x12;
    case 7:
        return 0x15;
    case 8:
        return 0x18;
    case 9:
        return 0x1B;
    default:
        __assert(&lbl_80350200, 0x84, &lbl_80350208);
        return 0;
    }
}

void HSD_ObjSetHeap(s32 arg0, s32 arg1) {
    M2C_FIELD(&lbl_802A9FC0, s32 *, 4) = arg1;
    M2C_FIELD(&lbl_802A9FC0, s32 *, 0) = arg1;
    M2C_FIELD(&lbl_802A9FC0, s32 *, 0xC) = arg0;
    M2C_FIELD(&lbl_802A9FC0, s32 *, 8) = arg0;
}

u32 fn_801056E0(void *arg0, u32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r29;
    s32 temp_r3_2;
    s32 temp_r3_6;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8_2;
    s32 temp_r9_3;
    s32 var_ctr_2;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r4;
    u32 temp_r8;
    u32 temp_r8_3;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_r9_4;
    u32 temp_r9_5;
    u32 temp_r9_6;
    u32 temp_r9_7;
    u32 temp_r9_8;
    u32 var_ctr;
    u32 var_r31;
    u32 var_r3;
    u32 var_r5;
    u32 var_r6;

    var_r31 = arg1;
    if (arg0 == NULL) {
        __assert(&lbl_802A9FD0, 0xEE, &lbl_80350210);
    }
    temp_r8 = M2C_FIELD(arg0, u32 *, 0x20);
    var_r3 = temp_r8 * var_r31;
    if ((u32) M2C_FIELD(&lbl_802A9FC0, u32 *, 0) != 0U) {
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x24) - 1;
        temp_r9 = M2C_FIELD(&lbl_802A9FC0, u32 *, 0) + M2C_FIELD(&lbl_802A9FC0, s32 *, 8);
        var_r5 = (M2C_FIELD(&lbl_802A9FC0, s32 *, 4) + temp_r7) & ~temp_r7;
        if (var_r5 > temp_r9) {
            return 0U;
        }
        temp_r4 = temp_r9 - var_r5;
        if (temp_r4 < var_r3) {
            var_r3 = temp_r4 - ((temp_r9 - var_r5) % temp_r8);
        }
        var_r31 = var_r3 / temp_r8;
        if (var_r31 == 0) {
            return 0U;
        }
        temp_r4_2 = var_r5 + var_r3;
        M2C_FIELD(&lbl_802A9FC0, s32 *, 4) = temp_r4_2;
        M2C_FIELD(&lbl_802A9FC0, s32 *, 0xC) = (s32) (temp_r9 - temp_r4_2);
        goto block_12;
    }
    var_r5 = _HSD_MemAlloc(M2C_FIELD(arg0, s32 *, 0x24), 1);
    if (var_r5 == 0) {
        return 0U;
    }
block_12:
    temp_r0 = var_r31 - 1;
    var_r6 = 0;
    if (temp_r0 > 0U) {
        temp_r3 = var_r31 - 9;
        if (temp_r0 > 8U) {
            var_ctr = (u32) (temp_r3 + 7) >> 3U;
            if (temp_r3 > 0U) {
                do {
                    temp_r9_2 = M2C_FIELD(arg0, u32 *, 0x20);
                    temp_r10 = var_r6 + 1;
                    temp_r11 = var_r6 + 2;
                    temp_r12 = var_r6 + 3;
                    temp_r29 = var_r6 + 4;
                    temp_r0_2 = var_r6 + 5;
                    temp_r3_2 = var_r6 + 6;
                    temp_r4_3 = var_r6 + 7;
                    temp_r7_2 = var_r6 + 8;
                    temp_r9_3 = temp_r9_2 * var_r6;
                    temp_r8_2 = var_r5 + (temp_r9_2 * temp_r10);
                    var_r6 += 8;
                    /* draft: did not compile: *(var_r5 + temp_r9_3) = temp_r8_2; */
                    temp_r9_4 = M2C_FIELD(arg0, u32 *, 0x20);
                    /* draft: did not compile: *(var_r5 + (temp_r9_4 * temp_r10)) = var_r5 + (temp_r9_4 * temp_r11); */
                    temp_r9_5 = M2C_FIELD(arg0, u32 *, 0x20);
                    /* draft: did not compile: *(var_r5 + (temp_r9_5 * temp_r11)) = var_r5 + (temp_r9_5 * temp_r12); */
                    temp_r9_6 = M2C_FIELD(arg0, u32 *, 0x20);
                    /* draft: did not compile: *(var_r5 + (temp_r9_6 * temp_r12)) = var_r5 + (temp_r9_6 * temp_r29); */
                    temp_r9_7 = M2C_FIELD(arg0, u32 *, 0x20);
                    /* draft: did not compile: *(var_r5 + (temp_r9_7 * temp_r29)) = var_r5 + (temp_r9_7 * temp_r0_2); */
                    temp_r9_8 = M2C_FIELD(arg0, u32 *, 0x20);
                    /* draft: did not compile: *(var_r5 + (temp_r9_8 * temp_r0_2)) = var_r5 + (temp_r9_8 * temp_r3_2); */
                    temp_r8_3 = M2C_FIELD(arg0, u32 *, 0x20);
                    /* draft: did not compile: *(var_r5 + (temp_r8_3 * temp_r3_2)) = var_r5 + (temp_r8_3 * temp_r4_3); */
                    temp_r3_3 = M2C_FIELD(arg0, u32 *, 0x20);
                    /* draft: did not compile: *(var_r5 + (temp_r3_3 * temp_r4_3)) = var_r5 + (temp_r3_3 * temp_r7_2); */
                    var_ctr -= 1;
                } while (var_ctr != 0);
            }
        }
        temp_r3_4 = var_r31 - 1;
        var_ctr_2 = temp_r3_4 - var_r6;
        if (var_r6 < temp_r3_4) {
            do {
                temp_r3_5 = M2C_FIELD(arg0, u32 *, 0x20);
                temp_r0_3 = temp_r3_5 * (var_r6 + 1);
                temp_r3_6 = temp_r3_5 * var_r6;
                var_r6 += 1;
                /* draft: did not compile: *(var_r5 + temp_r3_6) = var_r5 + temp_r0_3; */
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    /* draft: did not compile: *(var_r5 + (M2C_FIELD(arg0, u32 *, 0x20) * var_r6)) = M2C_FIELD(arg0, u32 *, 4); */
    M2C_FIELD(arg0, u32 *, 4) = var_r5;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + var_r31);
    return var_r31;
}

#pragma push
#pragma dont_inline on
M2C_UNK *fn_80105930(void *arg0) {
    M2C_UNK *temp_r3;
    u32 temp_r4;
    u32 var_r3;
    u32 var_r3_2;

    if ((((u8) M2C_FIELD((s32)arg0, u8 *, 0) >> 7U) & 1) && ((u32) M2C_FIELD(arg0, u32 *, 8) >= (u32) M2C_FIELD(arg0, u32 *, 0x14))) {
        return NULL;
    }
    if (((u8) M2C_FIELD(arg0, u8 *, 0) >> 6U) & 1) {
        if ((u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 0x10000) == -1U) {
            if ((u32) M2C_FIELD(&lbl_802A9FC0, u32 *, 0) != 0U) {
                var_r3 = M2C_FIELD(&lbl_802A9FC0, u32 *, 0xC);
            } else {
                var_r3 = fn_8010959C();
            }
            if (var_r3 <= (u32) M2C_FIELD(arg0, u32 *, 0x18)) {
                M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 8) + M2C_FIELD(arg0, u32 *, 0xC));
            }
        } else {
            if ((u32) M2C_FIELD(&lbl_802A9FC0, u32 *, 0) != 0U) {
                var_r3_2 = M2C_FIELD(&lbl_802A9FC0, u32 *, 0xC);
            } else {
                var_r3_2 = fn_8010959C();
            }
            if (var_r3_2 > (u32) M2C_FIELD(arg0, u32 *, 0x18)) {
                M2C_FIELD(arg0, u32 *, 0x1C) = -1U;
            }
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 8) >= (u32) M2C_FIELD(arg0, u32 *, 0x1C)) {
            return NULL;
        }
        goto block_17;
    }
block_17:
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) == 0U) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x20) > 0x2000U) {
            __assert(&lbl_802A9FC0 + 0x10, 0x147, &lbl_802A9FC0 + 0x1C);
        }
        fn_801056E0(arg0, 0x2000U / (u32) M2C_FIELD(arg0, u32 *, 0x20));
        if ((u32) M2C_FIELD(arg0, u32 *, 0xC) == 0U) {
            return NULL;
        }
        goto block_22;
    }
block_22:
    temp_r3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(arg0, M2C_UNK **, 4) = (M2C_UNK *) *temp_r3;
    M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
    M2C_FIELD(arg0, u32 *, 0xC) = (u32) (M2C_FIELD(arg0, u32 *, 0xC) - 1);
    temp_r4 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r4 > (u32) M2C_FIELD(arg0, u32 *, 0x10)) {
        M2C_FIELD(arg0, u32 *, 0x10) = temp_r4;
    }
    return temp_r3;
}
#pragma pop

void HSD_ObjFree(void *arg0, M2C_UNK *arg1) {
    *arg1 = (long)(M2C_FIELD(arg0, M2C_UNK **, 4));
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
}

void HSD_ObjAllocInit(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_r3;
    u8 **var_r3;
    u8 *temp_r4;

    if (arg0 == NULL) {
        __assert((u8 *)&lbl_802A9FC0 + 0x10, 0x183, (s32) &lbl_80350210);
    }
    if (arg0 != NULL) {
        var_r3 = (unsigned char **)(&lbl_80350CE0);
loop_7:
        temp_r4 = *var_r3;
        if (temp_r4 != NULL) {
            if (temp_r4 == arg0) {
                *var_r3 = M2C_FIELD(temp_r4, u8 **, 0x28);
            } else {
                var_r3 = (unsigned char **)(temp_r4 + 0x28);
            }
            goto loop_7;
        }
    } else {
        lbl_80350CE0 = NULL;
    }
    memset(arg0, 0, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = -1;
    if (arg2 > 0x20U) {
        __assert((u8 *)&lbl_802A9FC0 + 0x10, 0x18E, (s32) ((u8 *)&lbl_802A9FC0 + 0x30));
    }
    if (HSD_GetNbBits(arg2) != 1) {
        __assert((u8 *)&lbl_802A9FC0 + 0x10, 0x18F, (s32) ((u8 *)&lbl_802A9FC0 + 0x3C));
    }
    M2C_FIELD(arg0, u32 *, 0x24) = arg2;
    temp_r3 = M2C_FIELD(arg0, u32 *, 0x24) - 1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((arg1 + temp_r3) & ~temp_r3);
    M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) lbl_80350CE0;
    lbl_80350CE0 = arg0;
}












 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop


 /* draft: stub */



