/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK HSD_TExpSchedule(M2C_UNK *, s32 (*)[], M2C_UNK *);

s32 AssignColorReg(void *, s32, s32);
s32 AssignColorKonst(void *, s32, s32);
s32 AssignAlphaKonst(void *, s32, s32);
M2C_UNK __assert();
extern M2C_UNK lbl_802AA91C;
extern M2C_UNK lbl_802AA9BC;
extern M2C_UNK lbl_80350300;
extern M2C_UNK lbl_802AA6E0;
extern M2C_UNK lbl_80350308;
extern M2C_UNK lbl_80350314;
M2C_UNK GXPixModeSync();
M2C_UNK fn_800E4580(s32, s32 *);
M2C_UNK fn_800E4668(s32, u32 *);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
extern f32 lbl_803521B0;
extern f64 lbl_803521B8;
M2C_UNK HSD_StateAssignTev();
M2C_UNK HSD_SetupTevStage(void *);
s32 HSD_TevStage2Num(s32);
void *hsdAllocMemPiece(M2C_UNK);
s32 HSD_TExpFreeList(s32, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpSimplify(void *);
M2C_UNK HSD_TExpSimplify2(s32);
extern M2C_UNK lbl_8035031C;
M2C_UNK hsdFreeMemPiece(M2C_UNK);
s32 HSD_TExpGetType(void *);
extern s32 lbl_80352A88;
extern s32 lbl_80352A8C;
extern M2C_UNK lbl_802AAA48;
extern M2C_UNK lbl_80350328;

s32 TExpAssignReg(void *arg0, s32 arg1, M2C_UNK arg_sp0);
void TExp2TevDesc(void *arg0, void *arg1, s32 *arg2, s32 *arg3, M2C_UNK arg_sp0);
void HSD_TExpSetReg(void *arg0, M2C_UNK arg_sp0);
void HSD_TExpSetupTev(void *arg0, s32 arg1);
s32 HSD_TExpCompile(void *arg0, void **arg1, s32 *arg2, M2C_UNK arg_sp0);
void HSD_TExpFreeTevDesc(M2C_UNK *arg0);
s32 assign_reg(s32 arg0, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void order_dag(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7, M2C_UNK arg_sp0, void *arg_sp8, s32 *arg_spC, void *arg_sp10);
void CalcDistance(u32 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 HSD_TExpMakeDag(void *arg0, s32 arg1, M2C_UNK arg_sp0);


void TExp2TevDesc(void *arg0, void *arg1, s32 *arg2, s32 *arg3, M2C_UNK arg_sp0) {
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r0_10;
    u32 var_r0_11;
    u32 var_r0_12;
    u32 var_r0_13;
    u32 var_r0_14;
    u32 var_r0_15;
    u32 var_r0_16;
    u32 var_r0_17;
    u32 var_r0_18;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r0_5;
    u32 var_r0_6;
    u32 var_r0_7;
    u32 var_r0_8;
    u32 var_r0_9;

    if (arg0 == NULL) {
        __assert(&lbl_80350300, 0x509, &lbl_80350308);
    }
    if (arg1 == NULL) {
        __assert(&lbl_80350300, 0x50A, &lbl_80350314);
    }
    if (arg0 == NULL) {
        var_r0 = 0;
    } else {
        /* draft: did not compile: temp_r0 = arg0 + 0x10000; */
        if (temp_r0 == -1U) {
            var_r0 = 2;
        } else if (temp_r0 == -2U) {
            var_r0 = 3;
        } else {
            var_r0 = M2C_FIELD(arg0, s32 *, 0);
        }
    }
    if (var_r0 != 1) {
        __assert(&lbl_80350300, 0x50B);
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 1;
    M2C_FIELD(arg1, u32 *, 0x74) = (u32) M2C_FIELD(arg0, u32 *, 0x64);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x64) == 0U) {
        M2C_FIELD(arg1, s32 *, 0xC) = 0xFF;
        M2C_FIELD(arg1, s32 *, 0x10) = 0xFF;
    }
    var_r0_2 = M2C_FIELD(arg0, u8 *, 0x68);
    if (var_r0_2 == 0xFF) {
        var_r0_2 = 0xFF;
    }
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) var_r0_2;
    var_r0_3 = M2C_FIELD(arg0, u8 *, 0x1F);
    if (var_r0_3 == 0xFF) {
        var_r0_3 = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x64) = (s32) var_r0_3;
    var_r0_4 = M2C_FIELD(arg0, u8 *, 0x1E);
    if (var_r0_4 == 0xFF) {
        var_r0_4 = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x68) = (s32) var_r0_4;
    var_r0_5 = M2C_FIELD(arg0, u8 *, 0x20);
    if (var_r0_5 == 0xFF) {
        var_r0_5 = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x6C) = (s32) var_r0_5;
    var_r0_6 = M2C_FIELD(arg0, u8 *, 0x21);
    if (var_r0_6 == 0xFF) {
        var_r0_6 = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x70) = (s32) var_r0_6;
    if (((M2C_FIELD(arg0, u8 *, 0xD)) == 0xFF) || (((s32) M2C_FIELD(arg0, s32 *, 8) == 0) && (temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x19), ((temp_r0_2 == 8) == 0)) && (temp_r0_2 != 9) && (temp_r0_2 != 0xA) && (temp_r0_2 != 0xB) && (temp_r0_2 != 0xC) && (temp_r0_2 != 0xD))) {
        M2C_FIELD(arg1, s32 *, 0x18) = 0;
        M2C_FIELD(arg1, s32 *, 0x1C) = 0xF;
        M2C_FIELD(arg1, s32 *, 0x20) = 0xF;
        M2C_FIELD(arg1, s32 *, 0x24) = 0xF;
        if ((s32) *arg2 != 0) {
            *arg2 = 0;
            M2C_FIELD(arg1, s32 *, 0x28) = 0xF;
        } else {
            M2C_FIELD(arg1, s32 *, 0x28) = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x2C) = 0;
        M2C_FIELD(arg1, s32 *, 0x30) = 0;
        M2C_FIELD(arg1, s8 *, 0x34) = 0;
        M2C_FIELD(arg1, s32 *, 0x38) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, u8 *, 0xD));
        var_r0_7 = M2C_FIELD(arg0, u8 *, 0x26);
        if (var_r0_7 == 0xFF) {
            var_r0_7 = 0xF;
        }
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) var_r0_7;
        var_r0_8 = M2C_FIELD(arg0, u8 *, 0x2E);
        if (var_r0_8 == 0xFF) {
            var_r0_8 = 0xF;
        }
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) var_r0_8;
        var_r0_9 = M2C_FIELD(arg0, u8 *, 0x36);
        if (var_r0_9 == 0xFF) {
            var_r0_9 = 0xF;
        }
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) var_r0_9;
        var_r0_10 = M2C_FIELD(arg0, u8 *, 0x3E);
        if (var_r0_10 == 0xFF) {
            var_r0_10 = 0xF;
        }
        M2C_FIELD(arg1, s32 *, 0x28) = (s32) var_r0_10;
        var_r0_11 = M2C_FIELD(arg0, u8 *, 0x10);
        if (var_r0_11 == 0xFF) {
            var_r0_11 = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) var_r0_11;
        var_r0_12 = M2C_FIELD(arg0, u8 *, 0xF);
        if (var_r0_12 == 0xFF) {
            var_r0_12 = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) var_r0_12;
        M2C_FIELD(arg1, s8 *, 0x34) = (s8) (M2C_FIELD(arg0, u8 *, 0xE) != 0);
        if ((u8) M2C_FIELD(arg0, u8 *, 0xC) == 0xFF) {
            __assert(&lbl_80350300, 0x54A, &lbl_802AA6E0 + 0x2F8);
        }
        M2C_FIELD(arg1, s32 *, 0x38) = (s32) *(&lbl_802AA6E0 + 0x2E8 + (M2C_FIELD(arg0, u8 *, 0xC) * 4));
        if ((s32) M2C_FIELD(arg1, s32 *, 0x38) == 0) {
            *arg2 = 0;
        }
    }
    if (((M2C_FIELD(arg0, u8 *, 0x19)) == 0xFF) || ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
        M2C_FIELD(arg1, s32 *, 0x40) = 7;
        M2C_FIELD(arg1, s32 *, 0x44) = 7;
        M2C_FIELD(arg1, s32 *, 0x48) = 7;
        if ((s32) *arg3 != 0) {
            *arg3 = 0;
            M2C_FIELD(arg1, s32 *, 0x4C) = 7;
        } else {
            M2C_FIELD(arg1, s32 *, 0x4C) = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x50) = 0;
        M2C_FIELD(arg1, s32 *, 0x54) = 0;
        M2C_FIELD(arg1, s8 *, 0x58) = 0;
        M2C_FIELD(arg1, s32 *, 0x5C) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, u8 *, 0x19));
        var_r0_13 = M2C_FIELD(arg0, u8 *, 0x46);
        if (var_r0_13 == 0xFF) {
            var_r0_13 = 7;
        }
        M2C_FIELD(arg1, s32 *, 0x40) = (s32) var_r0_13;
        var_r0_14 = M2C_FIELD(arg0, u8 *, 0x4E);
        if (var_r0_14 == 0xFF) {
            var_r0_14 = 7;
        }
        M2C_FIELD(arg1, s32 *, 0x44) = (s32) var_r0_14;
        var_r0_15 = M2C_FIELD(arg0, u8 *, 0x56);
        if (var_r0_15 == 0xFF) {
            var_r0_15 = 7;
        }
        M2C_FIELD(arg1, s32 *, 0x48) = (s32) var_r0_15;
        var_r0_16 = M2C_FIELD(arg0, u8 *, 0x5E);
        if (var_r0_16 == 0xFF) {
            var_r0_16 = 7;
        }
        M2C_FIELD(arg1, s32 *, 0x4C) = (s32) var_r0_16;
        var_r0_17 = M2C_FIELD(arg0, u8 *, 0x1C);
        if (var_r0_17 == 0xFF) {
            var_r0_17 = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x50) = (s32) var_r0_17;
        var_r0_18 = M2C_FIELD(arg0, u8 *, 0x1B);
        if (var_r0_18 == 0xFF) {
            var_r0_18 = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x54) = (s32) var_r0_18;
        M2C_FIELD(arg1, s8 *, 0x58) = (s8) (M2C_FIELD(arg0, u8 *, 0x1A) != 0);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x18) == 0xFF) {
            __assert(&lbl_80350300, 0x56E, &lbl_802AA6E0 + 0x314);
        }
        M2C_FIELD(arg1, s32 *, 0x5C) = (s32) *(&lbl_802AA6E0 + 0x2E8 + (M2C_FIELD(arg0, u8 *, 0x18) * 4));
        if ((s32) M2C_FIELD(arg1, s32 *, 0x5C) == 0) {
            *arg3 = 0;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x60) = 0;
}

#pragma push
#pragma peephole off
void HSD_TExpSetReg(void *arg0, M2C_UNK arg_sp0) {
    s32 sp14;
    s32 unksp13;
    s32 sp24;
    u32 spC[6];
    s32 sp8;
    u8 *var_r28_2;
    s32 *var_r27_2;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 var_r26;
    s32 var_r31;
    u8 var_r4_2;
    s8 var_r5_3;
    s8 var_r5_4;
    s32 temp_r3_3;
    u16 var_r3;
    u16 var_r5_2;
    u16 var_r7;
    u32 *var_r28;
    u32 temp_r0_2;
    u32 temp_r3_4;
    u32 temp_r5;
    u32 temp_r7_2;
    u32 var_r30;
    u32 var_r4;
    u32 var_r5;
    u32 var_r6;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r7_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r7;
    s32 *var_r27;
    u8 *var_r29;

    var_r29 = arg0;
    var_r30 = 0;
    while (1) {
        if (var_r29 != NULL) {
            if ((s32) M2C_FIELD(var_r29, s32 *, 0) != 4) {
                __assert(&lbl_80350300, 0x586);
            }
            temp_r6 = M2C_FIELD(var_r29, u8 *, 0xE);
            if (temp_r6 < 8U) {
                var_r30 |= 1 << temp_r6;
                if ((u8) M2C_FIELD(var_r29, u8 *, 0xC) == 1) {
                    temp_r0 = M2C_FIELD(var_r29, u8 *, 0xD);
                    if ((s32) 1 != temp_r0) {
                        if ((s32) temp_r0 < 1) {
                            if ((s32) temp_r0 < 0) {
                                goto block_19;
                            }
                            spC[1] = M2C_FIELD(M2C_FIELD(var_r29, u8 **, 8), u32 *, 0);
                            unksp13 = M2C_FIELD(&(&((s32 *)sp14)[0])[temp_r6], u8 *, 3);
                            (&((s32 *)sp14)[0])[temp_r6] = spC[1];
                        } else if ((s32) temp_r0 < 3) {
                            temp_r7 = M2C_FIELD(var_r29, u8 **, 8);
                            var_r4 = 0xFF;
                            temp_r0_2 = M2C_FIELD(temp_r7, u32 *, 0);
                            if (temp_r0_2 < 0x100U) {
                                var_r4 = temp_r0_2;
                            }
                            temp_r5 = M2C_FIELD(temp_r7, u32 *, 4);
                            var_r6 = 0xFFU;
                            *(&((s32 *)sp14)[0] + ((temp_r6 * 4) & 0x3FC)) = var_r4;
                            if (temp_r5 < 0x100U) {
                                var_r6 = temp_r5;
                            }
                            temp_r7_2 = M2C_FIELD(temp_r7, u32 *, 8);
                            var_r5 = 0xFFU;
                            M2C_FIELD(&(&((s32 *)sp14)[0])[M2C_FIELD(var_r29, u8 *, 0xE)], s8 *, 1) = (s8) var_r6;
                            if (temp_r7_2 < 0x100U) {
                                var_r5 = temp_r7_2;
                            }
                            M2C_FIELD(&(&((s32 *)sp14)[0])[M2C_FIELD(var_r29, u8 *, 0xE)], s8 *, 2) = (s8) var_r5;
                        } else {
                            goto block_19;
                        }
                    } else {
block_19:
                        switch ((s32) temp_r0) {        /* switch 1; irregular */
                        case 1:                         /* switch 1 */
                            temp_r4 = M2C_FIELD(var_r29, u8 **, 8);
                            var_r3 = (u16) M2C_FIELD(temp_r4, u32 *, 0);
                            var_r5_2 = M2C_FIELD(temp_r4, u16 *, 2);
                            var_r7 = (u16) M2C_FIELD(temp_r4, u32 *, 4);
                            break;
                        case 3:                         /* switch 1 */
                            temp_r3 = M2C_FIELD(var_r29, u8 **, 8);
                            var_r3 = (u16) (s32) (255.0f * M2C_BITWISE(f32, M2C_FIELD(temp_r3, u32 *, 0)));
                            var_r5_2 = (u16) (s32) (255.0f * M2C_BITWISE(f32, M2C_FIELD(temp_r3, u32 *, 4)));
                            var_r7 = (u16) (s32) (255.0f * M2C_BITWISE(f32, M2C_FIELD(temp_r3, u32 *, 8)));
                            break;
                        default:                        /* switch 1 */
                        case 2:                         /* switch 1 */
                            temp_r3_2 = M2C_FIELD(var_r29, u8 **, 8);
                            var_r3 = (u16) (s32) (255.0 * M2C_BITWISE(f64, M2C_FIELD(temp_r3_2, u32 *, 0)));
                            var_r7 = (u16) (s32) (255.0 * M2C_FIELD(temp_r3_2, f64 *, 0x10));
                            var_r5_2 = (u16) (s32) (255.0 * M2C_BITWISE(f64, M2C_FIELD(temp_r3_2, u32 *, 8)));
                            break;
                        }
                        if ((s32) var_r3 > 0xFF) {
                            var_r4_2 = 0xFF;
                        } else {
                            var_r4_2 = var_r3 & ~((s32) var_r3 >> 0x1F);
                        }
                        *(&((s32 *)sp14)[0] + ((temp_r6 * 4) & 0x3FC)) = var_r4_2;
                        if ((s32) var_r5_2 > 0xFF) {
                            var_r5_3 = 0xFF;
                        } else {
                            var_r5_3 = var_r5_2 & ~((s32) var_r5_2 >> 0x1F);
                        }
                        M2C_FIELD(&(&((s32 *)sp14)[0])[M2C_FIELD(var_r29, u8 *, 0xE)], s8 *, 1) = var_r5_3;
                        if ((s32) var_r7 > 0xFF) {
                            var_r5_4 = 0xFF;
                        } else {
                            var_r5_4 = var_r7 & ~((s32) var_r7 >> 0x1F);
                        }
                        M2C_FIELD(&(&((s32 *)sp14)[0])[M2C_FIELD(var_r29, u8 *, 0xE)], s8 *, 2) = var_r5_4;
                    }
                } else {
                    temp_r0_3 = M2C_FIELD(var_r29, u8 *, 0xD);
                    switch ((s32) temp_r0_3) {          /* switch 2; irregular */
                    case 0:                             /* switch 2 */
                        var_r7_2 = (u8) M2C_FIELD(M2C_FIELD(var_r29, u8 **, 8), u32 *, 0);
                        break;
                    case 1:                             /* switch 2 */
                        temp_r3_3 = (u16) M2C_FIELD(M2C_FIELD(var_r29, u8 **, 8), u32 *, 0);
                        if ((s32) temp_r3_3 > 0xFF) {
                            var_r0 = 0xFF;
                        } else {
                            var_r0 = temp_r3_3 & ~((s32) temp_r3_3 >> 0x1F);
                        }
                        var_r7_2 = var_r0;
                        break;
                    case 2:                             /* switch 2 */
                        temp_r3_4 = M2C_FIELD(M2C_FIELD(var_r29, u8 **, 8), u32 *, 0);
                        if ((s32) temp_r3_4 > 0xFF) {
                            var_r0_2 = 0xFF;
                        } else {
                            var_r0_2 = temp_r3_4 & ~((s32) temp_r3_4 >> 0x1F);
                        }
                        var_r7_2 = var_r0_2;
                        break;
                    case 3:                             /* switch 2 */
                        temp_r3_5 = (s32) (255.0f * M2C_BITWISE(f32, M2C_FIELD(M2C_FIELD(var_r29, u8 **, 8), u32 *, 0)));
                        if (temp_r3_5 > 0xFF) {
                            var_r0_3 = 0xFF;
                        } else {
                            var_r0_3 = temp_r3_5 & ~(temp_r3_5 >> 0x1F);
                        }
                        var_r7_2 = var_r0_3;
                        break;
                    default:                            /* switch 2 */
                        temp_r3_6 = (s32) (255.0 * M2C_BITWISE(f64, M2C_FIELD(M2C_FIELD(var_r29, u8 **, 8), u32 *, 0)));
                        if (temp_r3_6 > 0xFF) {
                            var_r0_4 = 0xFF;
                        } else {
                            var_r0_4 = temp_r3_6 & ~(temp_r3_6 >> 0x1F);
                        }
                        var_r7_2 = var_r0_4;
                        break;
                    }
                    if (temp_r6 < 4U) {
                        temp_r0_4 = M2C_FIELD(var_r29, u8 *, 0xF);
                        switch ((s32) temp_r0_4) {      /* switch 3; irregular */
                        case 0:                         /* switch 3 */
                            *(&((s32 *)sp14)[0] + ((temp_r6 * 4) & 0x3FC)) = var_r7_2;
                            break;
                        case 1:                         /* switch 3 */
                            *(&((s32 *)sp14)[0] + (((temp_r6 * 4) & 0x3FC) + 1)) = var_r7_2;
                            break;
                        case 2:                         /* switch 3 */
                            *(&((s32 *)sp14)[0] + (((temp_r6 * 4) & 0x3FC) + 2)) = var_r7_2;
                            break;
                        default:                        /* switch 3 */
                            *(&((s32 *)sp14)[0] + (((temp_r6 * 4) & 0x3FC) + 3)) = var_r7_2;
                            break;
                        }
                    } else if ((u8) M2C_FIELD(var_r29, u8 *, 0xF) == 3) {
                        *(&((s32 *)sp14)[0] + (((temp_r6 * 4) & 0x3FC) + 3)) = var_r7_2;
                    } else {
                        temp_r0_5 = M2C_FIELD(var_r29, u8 *, 0xE);
                        *(&((s32 *)sp14)[0] + ((temp_r6 * 4) & 0x3FC)) = var_r7_2;
                        M2C_FIELD(&(&((s32 *)sp14)[0])[temp_r0_5], u8 *, 1) = var_r7_2;
                        M2C_FIELD(&(&((s32 *)sp14)[0])[temp_r0_5], u8 *, 2) = var_r7_2;
                    }
                }
            }
            var_r29 = M2C_FIELD(var_r29, u8 **, 4);
            continue;
        }
        break;
    }
    if (var_r30 != 0) {
        GXPixModeSync();
        var_r28 = (unsigned long *)(&((s32 *)sp14)[0]);
        var_r27 = (long *)((u8 *)&lbl_802AA6E0 + 0x330);
        var_r26 = 0;
        do {
            if (var_r30 & (1 << var_r26)) {
                spC[0] = *var_r28;
                fn_800E4668(*var_r27, spC);
            }
            var_r26 += 1;
            var_r27 += 4;
            var_r28 += 4;
        } while (var_r26 < 4);
        var_r27_2 = &sp24;
        var_r31 = 4;
        var_r28_2 = (u8 *)&lbl_802AA6E0 + 0x340 + 0x10;
        do {
            if (var_r30 & (1 << var_r31)) {
                sp8 = *var_r27_2;
                fn_800E4580(M2C_FIELD(var_r28_2, s32 *, -0x10), &sp8);
            }
            var_r31 += 1;
            var_r28_2 += 4;
            var_r27_2 += 4;
        } while (var_r31 < 7);
        HSD_StateInvalidate(0x10);
        GXPixModeSync();
    }
}
#pragma pop







