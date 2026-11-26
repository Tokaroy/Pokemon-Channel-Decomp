/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK HSD_TExpRef(void *, u8);
M2C_UNK HSD_TExpUnref(void *, u8);
s32 HSD_TExpGetType(void *);
s32 SimplifySrc(s32);
s32 SimplifyThis(s32);
M2C_UNK OSFillFPUContext(M2C_UNK *, u16);
extern M2C_UNK lbl_8031EEB8;
M2C_UNK OSReport();
extern M2C_UNK lbl_802AAB00;
extern M2C_UNK lbl_80350338;
M2C_UNK OSPanic(s32, s32, s32);
extern M2C_UNK lbl_802AAB18;
extern s32 lbl_80350D08;

s32 SimplifyByMerge(void *arg0, M2C_UNK arg_sp0);
void HSD_TExpCalcCost(void *arg0);
s32 HSD_TExpSimplify(s32 arg0);
s32 HSD_TExpSimplify2(void *arg0, M2C_UNK arg_sp0);
void HSD_SaveContext(void);
void __assert(s32 arg0, s32 arg1, s32 arg2);
void HSD_Panic(s32 arg0, s32 arg1, s32 arg2);

s32 SimplifyByMerge(void *arg0, M2C_UNK arg_sp0) {
    s32 saved_reg_r29;
    s32 saved_reg_r28;
    u8 *sp14;
    s32 sp10;
    u8 *spC;
    s32 sp8;
    s32 temp_r0_11;
    s32 temp_r0_15;
    s32 temp_r0_19;
    s32 temp_r0_22;
    s32 temp_r0_4;
    s32 temp_r0_8;
    s32 temp_r5_12;
    s32 temp_r5_6;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_12;
    s32 var_r0_13;
    s32 var_r0_14;
    s32 var_r0_15;
    s32 var_r0_16;
    s32 var_r0_17;
    s32 var_r0_18;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r22;
    s32 var_r22_2;
    s32 var_r22_3;
    s32 var_r22_4;
    s32 var_r22_5;
    s32 var_r22_6;
    s32 var_r30;
    s32 var_r31;
    s32 var_r3;
    s32 var_r3_10;
    s32 var_r3_11;
    s32 var_r3_12;
    s32 var_r3_13;
    s32 var_r3_14;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r3_8;
    s32 var_r3_9;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    u32 temp_r0_16;
    u32 temp_r0_5;
    u32 temp_r3_10;
    u32 temp_r3_13;
    u32 temp_r3_14;
    u32 temp_r3_17;
    u32 temp_r3_19;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_7;
    u32 temp_r4_5;
    u32 temp_r4_7;
    u32 temp_r5;
    u32 temp_r5_10;
    u32 temp_r5_4;
    u32 temp_r5_8;
    u32 temp_r6;
    u32 temp_r6_3;
    u8 temp_r0;
    u8 temp_r0_10;
    u8 temp_r0_12;
    u8 temp_r0_13;
    u8 temp_r0_14;
    u8 temp_r0_17;
    u8 temp_r0_18;
    u8 temp_r0_20;
    u8 temp_r0_21;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r0_9;
    u8 temp_r20;
    u8 temp_r21_2;
    u8 temp_r21_3;
    u8 temp_r25;
    u8 temp_r25_2;
    u8 temp_r25_3;
    u8 temp_r3;
    u8 temp_r3_12;
    u8 temp_r3_15;
    u8 temp_r3_16;
    u8 temp_r3_18;
    u8 temp_r3_2;
    u8 temp_r3_5;
    u8 temp_r3_6;
    u8 temp_r3_8;
    u8 temp_r3_9;
    u8 temp_r4_10;
    u8 temp_r4_11;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r4_6;
    u8 temp_r4_8;
    u8 temp_r5_11;
    u8 temp_r5_13;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_5;
    u8 temp_r5_7;
    u8 temp_r5_9;
    u8 temp_r6_2;
    u8 temp_r6_4;
    u8 temp_r6_5;
    u8 temp_r7;
    u8 temp_r7_2;
    u8 var_r25_2;
    u8 var_r26;
    u8 var_r28;
    u8 var_r29;
    u8 *temp_r20_2;
    u8 *temp_r20_3;
    u8 *temp_r21;
    u8 *temp_r23;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_9;
    u8 *var_r23;
    u8 *var_r23_2;
    u8 *var_r23_3;
    u8 *var_r23_4;
    u8 *var_r24;
    u8 *var_r24_2;
    u8 *var_r24_3;
    u8 *var_r24_4;
    u8 *var_r24_5;
    u8 *var_r25;
    u8 *var_r26_2;
    u8 *var_r26_3;
    u8 *var_r26_4;
    u8 *var_r30_2;

    var_r28 = saved_reg_r28;
    var_r29 = saved_reg_r29;
    var_r31 = 0;
    do {
        temp_r7 = M2C_FIELD(arg0, u8 *, 0xD);
        var_r30 = 0;
        if (((temp_r7 == 0) || (temp_r7 == 1)) && ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 7)) {
            temp_r3 = M2C_FIELD(arg0, u8 *, 0x24);
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x28);
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x25);
            var_r25 = temp_r4;
            var_r26 = temp_r0;
            if ((temp_r3 == 1) && (temp_r0 == 1) && ((u8) M2C_FIELD(temp_r4, u8 *, 0x11) == 0) && ((u8) M2C_FIELD(temp_r4, u8 *, 0x3D) == 7)) {
                temp_r6 = M2C_FIELD(arg0, u32 *, 0x64);
                if ((temp_r6 != 0U) && (temp_r5 = M2C_FIELD(temp_r4, u32 *, 0x64), ((temp_r5 == 0U) == 0)) && (temp_r6 != temp_r5)) {
                    var_r5 = 1;
                } else {
                    temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x68);
                    if ((temp_r6_2 != 0xFF) && (temp_r5_2 = M2C_FIELD(var_r25, u8 *, 0x68), ((temp_r5_2 == 0xFF) == 0)) && (temp_r6_2 != temp_r5_2)) {
                        var_r5 = 1;
                    } else {
                        var_r5 = 0;
                    }
                }
                if (var_r5 == 0) {
                    var_r6 = 0;
                    if ((temp_r3 == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x2C) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x34) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x3C) == 4)) {
                        var_r6 = 1;
                    }
                    if (var_r6 != 0) {
                        var_r6_2 = 0;
                        if (((u8) M2C_FIELD(var_r25, u8 *, 0x24) == 4) || ((u8) M2C_FIELD(var_r25, u8 *, 0x2C) == 4) || ((u8) M2C_FIELD(var_r25, u8 *, 0x34) == 4) || ((u8) M2C_FIELD(var_r25, u8 *, 0x3C) == 4)) {
                            var_r6_2 = 1;
                        }
                        if (var_r6_2 != 0) {
                            goto block_30;
                        }
                        goto block_65;
                    }
                    goto block_65;
                }
                goto block_30;
            }
block_30:
            temp_r5_3 = M2C_FIELD(arg0, u8 *, 0x3D);
            var_r25 = M2C_FIELD(arg0, u8 **, 0x40);
            var_r26 = temp_r5_3;
            if (temp_r7 == 0) {
                temp_r7_2 = M2C_FIELD(arg0, u8 *, 0x3C);
                if ((temp_r7_2 == 1) && (temp_r5_3 == 1) && ((u8) M2C_FIELD(var_r25, u8 *, 0x11) == 0) && ((u8) M2C_FIELD(var_r25, u8 *, 0x3D) == 7)) {
                    temp_r6_3 = M2C_FIELD(arg0, u32 *, 0x64);
                    if ((temp_r6_3 != 0U) && (temp_r5_4 = M2C_FIELD(var_r25, u32 *, 0x64), ((temp_r5_4 == 0U) == 0)) && (temp_r6_3 != temp_r5_4)) {
                        var_r5_2 = 1;
                    } else {
                        temp_r6_4 = M2C_FIELD(arg0, u8 *, 0x68);
                        if ((temp_r6_4 != 0xFF) && (temp_r5_5 = M2C_FIELD(var_r25, u8 *, 0x68), ((temp_r5_5 == 0xFF) == 0)) && (temp_r6_4 != temp_r5_5)) {
                            var_r5_2 = 1;
                        } else {
                            var_r5_2 = 0;
                        }
                    }
                    if (var_r5_2 == 0) {
                        var_r6_3 = 0;
                        if ((temp_r3 == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x2C) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x34) == 4) || (temp_r7_2 == 4)) {
                            var_r6_3 = 1;
                        }
                        if (var_r6_3 != 0) {
                            var_r6_4 = 0;
                            if (((u8) M2C_FIELD(var_r25, u8 *, 0x24) == 4) || ((u8) M2C_FIELD(var_r25, u8 *, 0x2C) == 4) || ((u8) M2C_FIELD(var_r25, u8 *, 0x34) == 4) || ((u8) M2C_FIELD(var_r25, u8 *, 0x3C) == 4)) {
                                var_r6_4 = 1;
                            }
                            if (var_r6_4 == 0) {
                                goto block_57;
                            }
                        } else {
block_57:
                            if (temp_r3 == 1) {
                                if (temp_r0 == 1) {
                                    if ((u8) M2C_FIELD(temp_r4, u8 *, 0x11) != 0) {
                                        if ((u8) M2C_FIELD(temp_r4, u8 *, 0xE) == 1) {
                                            goto block_64;
                                        }
                                    } else {
                                        goto block_64;
                                    }
                                } else if (((u8) M2C_FIELD(temp_r4, u8 *, 0x1D) == 0) || ((u8) M2C_FIELD(temp_r4, u8 *, 0x1A) == 1)) {
                                    goto block_64;
                                }
                            } else {
block_64:
                                temp_r5_6 = (s32) M2C_FIELD(arg0, u8 *, 0x24);
                                temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x28);
                                sp10 = temp_r5_6;
                                M2C_FIELD(arg0, u8 *, 0x24) = (s32) M2C_FIELD(arg0, u8 *, 0x3C);
                                M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) M2C_FIELD(arg0, u8 **, 0x40);
                                M2C_FIELD(arg0, u8 *, 0x3C) = temp_r5_6;
                                sp14 = temp_r4_2;
                                M2C_FIELD(arg0, u8 **, 0x40) = temp_r4_2;
block_65:
                                temp_r3_2 = M2C_FIELD(var_r25, u8 *, 0x10);
                                if (temp_r3_2 == 0) {
                                    temp_r0_2 = M2C_FIELD(var_r25, u8 *, 0xF);
                                    temp_r5_7 = M2C_FIELD(arg0, u8 *, 0xF);
                                    switch ((s32) temp_r0_2) { /* switch 1; irregular */
                                    case 1:         /* switch 1 */
                                        var_r3 = 1;
                                        break;
                                    case 2:         /* switch 1 */
                                        var_r3 = -1;
                                        break;
                                    default:        /* switch 1 */
                                        var_r3 = 0;
                                        break;
                                    }
                                    if ((s32) M2C_FIELD(arg0, u8 *, 0xD) == 1) {
                                        var_r3 = -var_r3;
                                    }
                                    switch ((s32) temp_r5_7) { /* switch 2; irregular */
                                    case 1:         /* switch 2 */
                                        var_r3 += 1;
                                        break;
                                    case 2:         /* switch 2 */
                                        var_r3 -= 1;
                                        break;
                                    }
                                    switch (var_r3) { /* switch 3; irregular */
                                    case 0:         /* switch 3 */
                                        var_r29 = 0;
                                        var_r0 = 1;
                                        break;
                                    case 1:         /* switch 3 */
                                        var_r29 = 1;
                                        var_r0 = 1;
                                        break;
                                    case -1:        /* switch 3 */
                                        var_r29 = 2;
                                        var_r0 = 1;
                                        break;
                                    default:        /* switch 3 */
                                        var_r0 = 0;
                                        break;
                                    }
                                    if (var_r0 != 0) {
                                        var_r28 = M2C_FIELD(arg0, u8 *, 0x10);
                                        goto block_135;
                                    }
                                } else if (((u8) M2C_FIELD(arg0, u8 *, 0x3D) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0)) {
                                    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x10);
                                    switch ((s32) temp_r0_3) { /* switch 4; irregular */
                                    case 0:         /* switch 4 */
                                        var_r0_2 = 2;
                                        break;
                                    case 1:         /* switch 4 */
                                        var_r0_2 = 4;
                                        break;
                                    case 2:         /* switch 4 */
                                        var_r0_2 = 8;
                                        break;
                                    case 3:         /* switch 4 */
                                        var_r0_2 = 1;
                                        break;
                                    default:        /* switch 4 */
                                        var_r0_2 = 2;
                                        break;
                                    }
                                    switch ((s32) temp_r3_2) { /* switch 5; irregular */
                                    case 0:         /* switch 5 */
                                        var_r3_2 = 2;
                                        break;
                                    case 1:         /* switch 5 */
                                        var_r3_2 = 4;
                                        break;
                                    case 2:         /* switch 5 */
                                        var_r3_2 = 8;
                                        break;
                                    case 3:         /* switch 5 */
                                        var_r3_2 = 1;
                                        break;
                                    default:        /* switch 5 */
                                        var_r3_2 = 2;
                                        break;
                                    }
                                    temp_r3_3 = var_r0_2 * var_r3_2;
                                    temp_r0_4 = (s32) ((temp_r3_3 >> 0x1FU) + temp_r3_3) >> 1;
                                    switch (temp_r0_4) { /* switch 6; irregular */
                                    case 1:         /* switch 6 */
                                        var_r28 = 3;
block_132:
                                        var_r0_3 = 1;
                                        break;
                                    case 2:         /* switch 6 */
                                        var_r28 = 0;
                                        goto block_132;
                                    case 4:         /* switch 6 */
                                        var_r28 = 1;
                                        goto block_132;
                                    case 8:         /* switch 6 */
                                        var_r28 = 2;
                                        goto block_132;
                                    default:        /* switch 6 */
                                        var_r0_3 = 0;
                                        break;
                                    }
                                    if (var_r0_3 != 0) {
                                        var_r29 = M2C_FIELD(var_r25, u8 *, 0xF);
block_135:
                                        if ((u8) M2C_FIELD(arg0, u8 *, 0xD) == 1) {
                                            M2C_FIELD(arg0, u8 *, 0xD) = (u8) (M2C_FIELD(var_r25, u8 *, 0xD) == 0);
                                        } else {
                                            M2C_FIELD(arg0, u8 *, 0xD) = (u8) M2C_FIELD(var_r25, u8 *, 0xD);
                                        }
                                        var_r30_2 = var_r25;
                                        var_r24 = arg0;
                                        var_r22 = 0;
                                        do {
                                            M2C_STRUCT_COPY(var_r24, var_r30_2, 8);
                                            HSD_TExpRef(M2C_FIELD(var_r24, u8 **, 0x28), M2C_FIELD(var_r24, u8 *, 0x25));
                                            var_r22 += 1;
                                            var_r24 += 8;
                                            var_r30_2 += 8;
                                        } while (var_r22 < 3);
                                        M2C_FIELD(arg0, u8 *, 0xF) = var_r29;
                                        M2C_FIELD(arg0, u8 *, 0x10) = var_r28;
                                        HSD_TExpUnref(var_r25, var_r26);
                                        if ((u32) M2C_FIELD(arg0, u32 *, 0x64) == 0U) {
                                            M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(var_r25, u32 *, 0x64);
                                        }
                                        if ((u8) M2C_FIELD(arg0, u8 *, 0x68) == 0xFF) {
                                            M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(var_r25, u8 *, 0x68);
                                        }
                                        if ((u8) M2C_FIELD(arg0, u8 *, 0x1E) == 0xFF) {
                                            M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(var_r25, u8 *, 0x1E);
                                        }
                                        if ((u8) M2C_FIELD(arg0, u8 *, 0x1F) == 0xFF) {
                                            M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(var_r25, u8 *, 0x1F);
                                        }
                                        var_r30 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        temp_r4_3 = M2C_FIELD(arg0, u8 *, 0x3C);
        var_r26_2 = M2C_FIELD(arg0, u8 **, 0x40);
        temp_r25 = M2C_FIELD(arg0, u8 *, 0x3D);
        if ((temp_r4_3 == 1) && (temp_r25 == 1)) {
            temp_r3_4 = M2C_FIELD(arg0, u32 *, 0x64);
            if ((temp_r3_4 != 0U) && (temp_r0_5 = M2C_FIELD(var_r26_2, u32 *, 0x64), ((temp_r0_5 == 0U) == 0)) && (temp_r3_4 != temp_r0_5)) {
                var_r0_4 = 1;
            } else {
                temp_r3_5 = M2C_FIELD(arg0, u8 *, 0x68);
                if ((temp_r3_5 != 0xFF) && (temp_r0_6 = M2C_FIELD(var_r26_2, u8 *, 0x68), ((temp_r0_6 == 0xFF) == 0)) && (temp_r3_5 != temp_r0_6)) {
                    var_r0_4 = 1;
                } else {
                    var_r0_4 = 0;
                }
            }
            if (var_r0_4 == 0) {
                var_r3_3 = 0;
                if (((u8) M2C_FIELD(arg0, u8 *, 0x24) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x2C) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x34) == 4) || (temp_r4_3 == 4)) {
                    var_r3_3 = 1;
                }
                if (var_r3_3 != 0) {
                    var_r3_4 = 0;
                    if (((u8) M2C_FIELD(var_r26_2, u8 *, 0x24) == 4) || ((u8) M2C_FIELD(var_r26_2, u8 *, 0x2C) == 4) || ((u8) M2C_FIELD(var_r26_2, u8 *, 0x34) == 4) || ((u8) M2C_FIELD(var_r26_2, u8 *, 0x3C) == 4)) {
                        var_r3_4 = 1;
                    }
                    if (var_r3_4 == 0) {
                        goto block_173;
                    }
                } else {
block_173:
                    if (((u8) M2C_FIELD(var_r26_2, u8 *, 0x11) != 0) && ((u8) M2C_FIELD(var_r26_2, u8 *, 0xE) == 1)) {
                        if (((u8) M2C_FIELD(arg0, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0)) {
                            temp_r3_6 = M2C_FIELD(arg0, u8 *, 0x10);
                            if (temp_r3_6 != 3) {
                                temp_r0_7 = M2C_FIELD(var_r26_2, u8 *, 0x10);
                                switch ((s32) temp_r3_6) { /* switch 7; irregular */
                                case 0:             /* switch 7 */
                                    var_r3_5 = 2;
                                    break;
                                case 1:             /* switch 7 */
                                    var_r3_5 = 4;
                                    break;
                                case 2:             /* switch 7 */
                                    var_r3_5 = 8;
                                    break;
                                case 3:             /* switch 7 */
                                    var_r3_5 = 1;
                                    break;
                                default:            /* switch 7 */
                                    var_r3_5 = 2;
                                    break;
                                }
                                switch ((s32) temp_r0_7) { /* switch 8; irregular */
                                case 0:             /* switch 8 */
                                    var_r0_5 = 2;
                                    break;
                                case 1:             /* switch 8 */
                                    var_r0_5 = 4;
                                    break;
                                case 2:             /* switch 8 */
                                    var_r0_5 = 8;
                                    break;
                                case 3:             /* switch 8 */
                                    var_r0_5 = 1;
                                    break;
                                default:            /* switch 8 */
                                    var_r0_5 = 2;
                                    break;
                                }
                                temp_r3_7 = var_r3_5 * var_r0_5;
                                temp_r0_8 = (s32) ((temp_r3_7 >> 0x1FU) + temp_r3_7) >> 1;
                                switch (temp_r0_8) { /* switch 9; irregular */
                                case 1:             /* switch 9 */
                                    var_r28 = 3;
block_216:
                                    var_r0_6 = 1;
                                    break;
                                case 2:             /* switch 9 */
                                    var_r28 = 0;
                                    goto block_216;
                                case 4:             /* switch 9 */
                                    var_r28 = 1;
                                    goto block_216;
                                case 8:             /* switch 9 */
                                    var_r28 = 2;
                                    goto block_216;
                                default:            /* switch 9 */
                                    var_r0_6 = 0;
                                    break;
                                }
                                if (var_r0_6 != 0) {
                                    var_r30 = 1;
                                    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(var_r26_2, u8 *, 0xF);
                                    M2C_FIELD(arg0, u8 *, 0x10) = var_r28;
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0xE) != 1) {
                                        M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD(var_r26_2, u8 *, 0xE);
                                    }
                                    if ((u32) M2C_FIELD(arg0, u32 *, 0x64) == 0U) {
                                        M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(var_r26_2, u32 *, 0x64);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x68) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(var_r26_2, u8 *, 0x68);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1E) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(var_r26_2, u8 *, 0x1E);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1F) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(var_r26_2, u8 *, 0x1F);
                                    }
                                    var_r24_2 = arg0;
                                    var_r22_2 = 0;
                                    do {
                                        temp_r23 = M2C_FIELD(var_r24_2, u8 **, 0x28);
                                        temp_r25_2 = M2C_FIELD(var_r24_2, u8 *, 0x25);
                                        M2C_STRUCT_COPY(var_r24_2, var_r26_2, 8);
                                        HSD_TExpRef(M2C_FIELD(var_r24_2, u8 **, 0x28), M2C_FIELD(var_r24_2, u8 *, 0x25));
                                        HSD_TExpUnref(temp_r23, temp_r25_2);
                                        var_r22_2 += 1;
                                        var_r26_2 += 8;
                                        var_r24_2 += 8;
                                    } while (var_r22_2 < 4);
                                }
                            }
                        }
                    } else {
                        temp_r3_8 = M2C_FIELD(arg0, u8 *, 0x19);
                        if ((temp_r3_8 == 0xFF) || ((u8) (temp_r3_8 - 0xE) <= 1U) || (temp_r3_8 <= 1U) || (((u8) M2C_FIELD(var_r26_2, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(var_r26_2, u8 *, 0x2D) == 7) && ((u8) M2C_FIELD(var_r26_2, u8 *, 0x35) == 7))) {
                            temp_r3_9 = M2C_FIELD(var_r26_2, u8 *, 0x10);
                            if (temp_r3_9 == 0) {
                                if ((((u8) M2C_FIELD(arg0, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 7)) || (((u8) M2C_FIELD(var_r26_2, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(var_r26_2, u8 *, 0x35) == 7))) {
                                    temp_r0_9 = M2C_FIELD(var_r26_2, u8 *, 0xF);
                                    temp_r4_4 = M2C_FIELD(arg0, u8 *, 0xF);
                                    switch ((s32) temp_r0_9) { /* switch 10; irregular */
                                    case 1:         /* switch 10 */
                                        var_r3_6 = 1;
                                        break;
                                    case 2:         /* switch 10 */
                                        var_r3_6 = -1;
                                        break;
                                    default:        /* switch 10 */
                                        var_r3_6 = 0;
                                        break;
                                    }
                                    switch ((s32) temp_r4_4) { /* switch 11; irregular */
                                    case 1:         /* switch 11 */
                                        var_r3_6 += 1;
                                        break;
                                    case 2:         /* switch 11 */
                                        var_r3_6 -= 1;
                                        break;
                                    }
                                    switch (var_r3_6) { /* switch 12; irregular */
                                    case 0:         /* switch 12 */
                                        var_r29 = 0;
                                        var_r0_7 = 1;
                                        break;
                                    case 1:         /* switch 12 */
                                        var_r29 = 1;
                                        var_r0_7 = 1;
                                        break;
                                    case -1:        /* switch 12 */
                                        var_r29 = 2;
                                        var_r0_7 = 1;
                                        break;
                                    default:        /* switch 12 */
                                        var_r0_7 = 0;
                                        break;
                                    }
                                    if (var_r0_7 != 0) {
                                        var_r28 = M2C_FIELD(arg0, u8 *, 0x10);
                                        goto block_311;
                                    }
                                }
                            } else if (((u8) M2C_FIELD(arg0, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x2D) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0)) {
                                temp_r0_10 = M2C_FIELD(arg0, u8 *, 0x10);
                                switch ((s32) temp_r0_10) { /* switch 13; irregular */
                                case 0:             /* switch 13 */
                                    var_r0_8 = 2;
                                    break;
                                case 1:             /* switch 13 */
                                    var_r0_8 = 4;
                                    break;
                                case 2:             /* switch 13 */
                                    var_r0_8 = 8;
                                    break;
                                case 3:             /* switch 13 */
                                    var_r0_8 = 1;
                                    break;
                                default:            /* switch 13 */
                                    var_r0_8 = 2;
                                    break;
                                }
                                switch ((s32) temp_r3_9) { /* switch 14; irregular */
                                case 0:             /* switch 14 */
                                    var_r3_7 = 2;
                                    break;
                                case 1:             /* switch 14 */
                                    var_r3_7 = 4;
                                    break;
                                case 2:             /* switch 14 */
                                    var_r3_7 = 8;
                                    break;
                                case 3:             /* switch 14 */
                                    var_r3_7 = 1;
                                    break;
                                default:            /* switch 14 */
                                    var_r3_7 = 2;
                                    break;
                                }
                                temp_r3_10 = var_r0_8 * var_r3_7;
                                temp_r0_11 = (s32) ((temp_r3_10 >> 0x1FU) + temp_r3_10) >> 1;
                                switch (temp_r0_11) { /* switch 15; irregular */
                                case 1:             /* switch 15 */
                                    var_r28 = 3;
block_308:
                                    var_r0_9 = 1;
                                    break;
                                case 2:             /* switch 15 */
                                    var_r28 = 0;
                                    goto block_308;
                                case 4:             /* switch 15 */
                                    var_r28 = 1;
                                    goto block_308;
                                case 8:             /* switch 15 */
                                    var_r28 = 2;
                                    goto block_308;
                                default:            /* switch 15 */
                                    var_r0_9 = 0;
                                    break;
                                }
                                if (var_r0_9 != 0) {
                                    var_r29 = M2C_FIELD(var_r26_2, u8 *, 0xF);
block_311:
                                    var_r30 = 1;
                                    M2C_FIELD(arg0, u8 *, 0x3C) = (s32) M2C_FIELD(var_r26_2, u8 *, 0x3C);
                                    M2C_FIELD(arg0, u8 **, 0x40) = (u8 *) M2C_FIELD(var_r26_2, u8 **, 0x40);
                                    HSD_TExpRef(M2C_FIELD(arg0, u8 **, 0x40), M2C_FIELD(arg0, u8 *, 0x3D));
                                    M2C_FIELD(arg0, u8 *, 0xF) = var_r29;
                                    M2C_FIELD(arg0, u8 *, 0x10) = var_r28;
                                    if ((u32) M2C_FIELD(arg0, u32 *, 0x64) == 0U) {
                                        M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(var_r26_2, u32 *, 0x64);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x68) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(var_r26_2, u8 *, 0x68);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1E) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(var_r26_2, u8 *, 0x1E);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1F) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(var_r26_2, u8 *, 0x1F);
                                    }
                                    if (((u8) M2C_FIELD(var_r26_2, u8 *, 0x25) != 7) || ((u8) M2C_FIELD(var_r26_2, u8 *, 0x2D) != 7) || ((u8) M2C_FIELD(var_r26_2, u8 *, 0x35) != 7)) {
                                        var_r24_3 = arg0;
                                        var_r23 = var_r26_2;
                                        var_r22_3 = 0;
                                        do {
                                            temp_r21 = M2C_FIELD(var_r24_3, u8 **, 0x28);
                                            temp_r20 = M2C_FIELD(var_r24_3, u8 *, 0x25);
                                            M2C_STRUCT_COPY(var_r24_3, var_r23, 8);
                                            HSD_TExpRef(M2C_FIELD(var_r24_3, u8 **, 0x28), M2C_FIELD(var_r24_3, u8 *, 0x25));
                                            HSD_TExpUnref(temp_r21, temp_r20);
                                            var_r22_3 += 1;
                                            var_r23 += 8;
                                            var_r24_3 += 8;
                                        } while (var_r22_3 < 3);
                                    }
                                    HSD_TExpUnref(var_r26_2, temp_r25);
                                }
                            }
                        }
                    }
                }
            }
        }
        temp_r6_5 = M2C_FIELD(arg0, u8 *, 0x19);
        if (((temp_r6_5 == 0) || (temp_r6_5 == 1)) && ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7)) {
            temp_r0_12 = M2C_FIELD(arg0, u8 *, 0x44);
            var_r25_2 = M2C_FIELD(arg0, u8 *, 0x45);
            var_r26_3 = (M2C_FIELD(arg0, u8 **, 0x48));
            if ((temp_r0_12 == 1) && ((u8) M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x48)), u8 *, 0x1D) == 0) && ((u8) M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x48)), u8 *, 0x5D) == 7)) {
                temp_r5_8 = M2C_FIELD(arg0, u32 *, 0x64);
                if ((temp_r5_8 != 0U) && (temp_r4_5 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x48)), u32 *, 0x64), ((temp_r4_5 == 0U) == 0)) && (temp_r5_8 != temp_r4_5)) {
                    var_r4 = 1;
                } else {
                    temp_r5_9 = M2C_FIELD(arg0, u8 *, 0x68);
                    if ((temp_r5_9 != 0xFF) && (temp_r4_6 = M2C_FIELD(var_r26_3, u8 *, 0x68), ((temp_r4_6 == 0xFF) == 0)) && (temp_r5_9 != temp_r4_6)) {
                        var_r4 = 1;
                    } else {
                        var_r4 = 0;
                    }
                }
                if (var_r4 == 0) {
                    var_r5_3 = 0;
                    if ((temp_r0_12 == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x4C) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x54) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x5C) == 4)) {
                        var_r5_3 = 1;
                    }
                    if (var_r5_3 != 0) {
                        var_r5_4 = 0;
                        if (((u8) M2C_FIELD(var_r26_3, u8 *, 0x44) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x4C) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x54) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x5C) == 4)) {
                            var_r5_4 = 1;
                        }
                        if (var_r5_4 != 0) {
                            goto block_353;
                        }
                        goto block_383;
                    }
                    goto block_383;
                }
                goto block_353;
            }
block_353:
            var_r26_3 = M2C_FIELD(arg0, u8 **, 0x60);
            var_r25_2 = M2C_FIELD(arg0, u8 *, 0x5D);
            if ((temp_r6_5 == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x5C) == 1) && ((u8) M2C_FIELD(var_r26_3, u8 *, 0x1D) == 0) && ((u8) M2C_FIELD(var_r26_3, u8 *, 0x5D) == 7)) {
                temp_r5_10 = M2C_FIELD(arg0, u32 *, 0x64);
                if ((temp_r5_10 != 0U) && (temp_r4_7 = M2C_FIELD(var_r26_3, u32 *, 0x64), ((temp_r4_7 == 0U) == 0)) && (temp_r5_10 != temp_r4_7)) {
                    var_r4_2 = 1;
                } else {
                    temp_r5_11 = M2C_FIELD(arg0, u8 *, 0x68);
                    if ((temp_r5_11 != 0xFF) && (temp_r4_8 = M2C_FIELD(var_r26_3, u8 *, 0x68), ((temp_r4_8 == 0xFF) == 0)) && (temp_r5_11 != temp_r4_8)) {
                        var_r4_2 = 1;
                    } else {
                        var_r4_2 = 0;
                    }
                }
                if (var_r4_2 == 0) {
                    var_r5_5 = 0;
                    if (((M2C_FIELD(var_r26_3, u8 *, 0x44)) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x4C) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x54) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x5C) == 4)) {
                        var_r5_5 = 1;
                    }
                    if (var_r5_5 != 0) {
                        var_r5_6 = 0;
                        if (((M2C_FIELD(var_r26_3, u8 *, 0x44)) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x4C) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x54) == 4) || ((u8) M2C_FIELD(var_r26_3, u8 *, 0x5C) == 4)) {
                            var_r5_6 = 1;
                        }
                        if (var_r5_6 == 0) {
                            goto block_379;
                        }
                    } else {
block_379:
                        if ((temp_r0_12 != 1) || ((u8) M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x48)), u8 *, 0x1D) == 0) || ((u8) M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x48)), u8 *, 0x1A) == 1)) {
                            temp_r5_12 = (s32) M2C_FIELD(arg0, u8 *, 0x44);
                            temp_r4_9 = M2C_FIELD(arg0, u8 **, 0x48);
                            sp8 = temp_r5_12;
                            M2C_FIELD(arg0, u8 *, 0x44) = (s32) M2C_FIELD(arg0, u8 *, 0x5C);
                            M2C_FIELD(arg0, u8 **, 0x48) = (u8 *) M2C_FIELD(arg0, u8 **, 0x60);
                            M2C_FIELD(arg0, u8 *, 0x5C) = temp_r5_12;
                            spC = temp_r4_9;
                            M2C_FIELD(arg0, u8 **, 0x60) = temp_r4_9;
block_383:
                            temp_r3_12 = M2C_FIELD(var_r26_3, u8 *, 0x1C);
                            if (temp_r3_12 == 0) {
                                temp_r0_13 = M2C_FIELD(var_r26_3, u8 *, 0x1B);
                                temp_r5_13 = M2C_FIELD(arg0, u8 *, 0x1B);
                                switch ((s32) temp_r0_13) { /* switch 16; irregular */
                                case 1:             /* switch 16 */
                                    var_r3_8 = 1;
                                    break;
                                case 2:             /* switch 16 */
                                    var_r3_8 = -1;
                                    break;
                                default:            /* switch 16 */
                                    var_r3_8 = 0;
                                    break;
                                }
                                if ((s32) M2C_FIELD(arg0, u8 *, 0x19) == 1) {
                                    var_r3_8 = -var_r3_8;
                                }
                                switch ((s32) temp_r5_13) { /* switch 17; irregular */
                                case 1:             /* switch 17 */
                                    var_r3_8 += 1;
                                    break;
                                case 2:             /* switch 17 */
                                    var_r3_8 -= 1;
                                    break;
                                }
                                switch (var_r3_8) { /* switch 18; irregular */
                                case 0:             /* switch 18 */
                                    var_r29 = 0;
                                    var_r0_10 = 1;
                                    break;
                                case 1:             /* switch 18 */
                                    var_r29 = 1;
                                    var_r0_10 = 1;
                                    break;
                                case -1:            /* switch 18 */
                                    var_r29 = 2;
                                    var_r0_10 = 1;
                                    break;
                                default:            /* switch 18 */
                                    var_r0_10 = 0;
                                    break;
                                }
                                if (var_r0_10 != 0) {
                                    var_r28 = M2C_FIELD(arg0, u8 *, 0x1C);
                                    goto block_453;
                                }
                            } else if (((u8) M2C_FIELD(arg0, u8 *, 0x5D) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x1B) == 0)) {
                                temp_r0_14 = M2C_FIELD(arg0, u8 *, 0x1C);
                                switch ((s32) temp_r0_14) { /* switch 19; irregular */
                                case 0:             /* switch 19 */
                                    var_r0_11 = 2;
                                    break;
                                case 1:             /* switch 19 */
                                    var_r0_11 = 4;
                                    break;
                                case 2:             /* switch 19 */
                                    var_r0_11 = 8;
                                    break;
                                case 3:             /* switch 19 */
                                    var_r0_11 = 1;
                                    break;
                                default:            /* switch 19 */
                                    var_r0_11 = 2;
                                    break;
                                }
                                switch ((s32) temp_r3_12) { /* switch 20; irregular */
                                case 0:             /* switch 20 */
                                    var_r3_9 = 2;
                                    break;
                                case 1:             /* switch 20 */
                                    var_r3_9 = 4;
                                    break;
                                case 2:             /* switch 20 */
                                    var_r3_9 = 8;
                                    break;
                                case 3:             /* switch 20 */
                                    var_r3_9 = 1;
                                    break;
                                default:            /* switch 20 */
                                    var_r3_9 = 2;
                                    break;
                                }
                                temp_r3_13 = var_r0_11 * var_r3_9;
                                temp_r0_15 = (s32) ((temp_r3_13 >> 0x1FU) + temp_r3_13) >> 1;
                                switch (temp_r0_15) { /* switch 21; irregular */
                                case 1:             /* switch 21 */
                                    var_r28 = 3;
block_450:
                                    var_r0_12 = 1;
                                    break;
                                case 2:             /* switch 21 */
                                    var_r28 = 0;
                                    goto block_450;
                                case 4:             /* switch 21 */
                                    var_r28 = 1;
                                    goto block_450;
                                case 8:             /* switch 21 */
                                    var_r28 = 2;
                                    goto block_450;
                                default:            /* switch 21 */
                                    var_r0_12 = 0;
                                    break;
                                }
                                if (var_r0_12 != 0) {
                                    var_r29 = M2C_FIELD(var_r26_3, u8 *, 0x1B);
block_453:
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x19) == 1) {
                                        M2C_FIELD(arg0, u8 *, 0x19) = (u8) (M2C_FIELD(var_r26_3, u8 *, 0x19) == 0);
                                    } else {
                                        M2C_FIELD(arg0, u8 *, 0x19) = (u8) M2C_FIELD(var_r26_3, u8 *, 0x19);
                                    }
                                    var_r23_2 = var_r26_3;
                                    var_r24_4 = arg0;
                                    var_r22_4 = 0;
                                    do {
                                        M2C_STRUCT_COPY(var_r24_4, var_r23_2, 8);
                                        HSD_TExpRef(M2C_FIELD(var_r24_4, u8 **, 0x48), M2C_FIELD(var_r24_4, u8 *, 0x45));
                                        var_r22_4 += 1;
                                        var_r24_4 += 8;
                                        var_r23_2 += 8;
                                    } while (var_r22_4 < 3);
                                    M2C_FIELD(arg0, u8 *, 0x1B) = var_r29;
                                    M2C_FIELD(arg0, u8 *, 0x1C) = var_r28;
                                    HSD_TExpUnref(var_r26_3, var_r25_2);
                                    if ((u32) M2C_FIELD(arg0, u32 *, 0x64) == 0U) {
                                        M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(var_r26_3, u32 *, 0x64);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x68) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(var_r26_3, u8 *, 0x68);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1E) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(var_r26_3, u8 *, 0x1E);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1F) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(var_r26_3, u8 *, 0x1F);
                                    }
                                    var_r30 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        temp_r4_10 = M2C_FIELD(arg0, u8 *, 0x5C);
        var_r26_4 = M2C_FIELD(arg0, u8 **, 0x60);
        temp_r25_3 = M2C_FIELD(arg0, u8 *, 0x5D);
        if (temp_r4_10 == 1) {
            temp_r3_14 = M2C_FIELD(arg0, u32 *, 0x64);
            if ((temp_r3_14 != 0U) && (temp_r0_16 = M2C_FIELD(var_r26_4, u32 *, 0x64), ((temp_r0_16 == 0U) == 0)) && (temp_r3_14 != temp_r0_16)) {
                var_r0_13 = 1;
            } else {
                temp_r3_15 = M2C_FIELD(arg0, u8 *, 0x68);
                if ((temp_r3_15 != 0xFF) && (temp_r0_17 = M2C_FIELD(var_r26_4, u8 *, 0x68), ((temp_r0_17 == 0xFF) == 0)) && (temp_r3_15 != temp_r0_17)) {
                    var_r0_13 = 1;
                } else {
                    var_r0_13 = 0;
                }
            }
            if (var_r0_13 == 0) {
                var_r3_10 = 0;
                if (((u8) M2C_FIELD(arg0, u8 *, 0x44) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x4C) == 4) || ((u8) M2C_FIELD(arg0, u8 *, 0x54) == 4) || (temp_r4_10 == 4)) {
                    var_r3_10 = 1;
                }
                if (var_r3_10 != 0) {
                    var_r3_11 = 0;
                    if (((u8) M2C_FIELD(var_r26_4, u8 *, 0x44) == 4) || ((u8) M2C_FIELD(var_r26_4, u8 *, 0x4C) == 4) || ((u8) M2C_FIELD(var_r26_4, u8 *, 0x54) == 4) || ((u8) M2C_FIELD(var_r26_4, u8 *, 0x5C) == 4)) {
                        var_r3_11 = 1;
                    }
                    if (var_r3_11 == 0) {
                        goto block_490;
                    }
                } else {
block_490:
                    if (((u8) M2C_FIELD(var_r26_4, u8 *, 0x1D) != 0) && ((u8) M2C_FIELD(var_r26_4, u8 *, 0x1A) == 1)) {
                        if (((u8) M2C_FIELD(arg0, u8 *, 0x45) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x1B) == 0)) {
                            temp_r3_16 = M2C_FIELD(arg0, u8 *, 0x1C);
                            if (temp_r3_16 != 3) {
                                temp_r0_18 = M2C_FIELD(var_r26_4, u8 *, 0x1C);
                                switch ((s32) temp_r3_16) { /* switch 22; irregular */
                                case 0:             /* switch 22 */
                                    var_r3_12 = 2;
                                    break;
                                case 1:             /* switch 22 */
                                    var_r3_12 = 4;
                                    break;
                                case 2:             /* switch 22 */
                                    var_r3_12 = 8;
                                    break;
                                case 3:             /* switch 22 */
                                    var_r3_12 = 1;
                                    break;
                                default:            /* switch 22 */
                                    var_r3_12 = 2;
                                    break;
                                }
                                switch ((s32) temp_r0_18) { /* switch 23; irregular */
                                case 0:             /* switch 23 */
                                    var_r0_14 = 2;
                                    break;
                                case 1:             /* switch 23 */
                                    var_r0_14 = 4;
                                    break;
                                case 2:             /* switch 23 */
                                    var_r0_14 = 8;
                                    break;
                                case 3:             /* switch 23 */
                                    var_r0_14 = 1;
                                    break;
                                default:            /* switch 23 */
                                    var_r0_14 = 2;
                                    break;
                                }
                                temp_r3_17 = var_r3_12 * var_r0_14;
                                temp_r0_19 = (s32) ((temp_r3_17 >> 0x1FU) + temp_r3_17) >> 1;
                                switch (temp_r0_19) { /* switch 24; irregular */
                                case 1:             /* switch 24 */
                                    var_r28 = 3;
block_533:
                                    var_r0_15 = 1;
                                    break;
                                case 2:             /* switch 24 */
                                    var_r28 = 0;
                                    goto block_533;
                                case 4:             /* switch 24 */
                                    var_r28 = 1;
                                    goto block_533;
                                case 8:             /* switch 24 */
                                    var_r28 = 2;
                                    goto block_533;
                                default:            /* switch 24 */
                                    var_r0_15 = 0;
                                    break;
                                }
                                if (var_r0_15 != 0) {
                                    var_r30 = 1;
                                    M2C_FIELD(arg0, u8 *, 0x1B) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x1B);
                                    M2C_FIELD(arg0, u8 *, 0x1C) = var_r28;
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1A) != 1) {
                                        M2C_FIELD(arg0, u8 *, 0x1A) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x1A);
                                    }
                                    if ((u32) M2C_FIELD(arg0, u32 *, 0x64) == 0U) {
                                        M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(var_r26_4, u32 *, 0x64);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x68) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x68);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1E) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x1E);
                                    }
                                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1F) == 0xFF) {
                                        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x1F);
                                    }
                                    var_r23_3 = arg0;
                                    var_r22_5 = 0;
                                    do {
                                        temp_r20_2 = M2C_FIELD(var_r23_3, u8 **, 0x48);
                                        temp_r21_2 = M2C_FIELD(var_r23_3, u8 *, 0x45);
                                        M2C_STRUCT_COPY(var_r23_3, var_r26_4, 8);
                                        HSD_TExpRef(M2C_FIELD(var_r23_3, u8 **, 0x48), M2C_FIELD(var_r23_3, u8 *, 0x45));
                                        HSD_TExpUnref(temp_r20_2, temp_r21_2);
                                        var_r22_5 += 1;
                                        var_r26_4 += 8;
                                        var_r23_3 += 8;
                                    } while (var_r22_5 < 4);
                                }
                            }
                        }
                    } else {
                        temp_r3_18 = M2C_FIELD(var_r26_4, u8 *, 0x1C);
                        if (temp_r3_18 == 0) {
                            if ((((u8) M2C_FIELD(arg0, u8 *, 0x45) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7)) || (((u8) M2C_FIELD(var_r26_4, u8 *, 0x45) == 7) && ((u8) M2C_FIELD(var_r26_4, u8 *, 0x55) == 7))) {
                                temp_r0_20 = M2C_FIELD(var_r26_4, u8 *, 0x1B);
                                temp_r4_11 = M2C_FIELD(arg0, u8 *, 0x1B);
                                switch ((s32) temp_r0_20) { /* switch 25; irregular */
                                case 1:             /* switch 25 */
                                    var_r3_13 = 1;
                                    break;
                                case 2:             /* switch 25 */
                                    var_r3_13 = -1;
                                    break;
                                default:            /* switch 25 */
                                    var_r3_13 = 0;
                                    break;
                                }
                                switch ((s32) temp_r4_11) { /* switch 26; irregular */
                                case 1:             /* switch 26 */
                                    var_r3_13 += 1;
                                    break;
                                case 2:             /* switch 26 */
                                    var_r3_13 -= 1;
                                    break;
                                }
                                switch (var_r3_13) { /* switch 27; irregular */
                                case 0:             /* switch 27 */
                                    var_r29 = 0;
                                    var_r0_16 = 1;
                                    break;
                                case 1:             /* switch 27 */
                                    var_r29 = 1;
                                    var_r0_16 = 1;
                                    break;
                                case -1:            /* switch 27 */
                                    var_r29 = 2;
                                    var_r0_16 = 1;
                                    break;
                                default:            /* switch 27 */
                                    var_r0_16 = 0;
                                    break;
                                }
                                if (var_r0_16 != 0) {
                                    var_r28 = M2C_FIELD(arg0, u8 *, 0x1C);
                                    goto block_622;
                                }
                            }
                        } else if (((u8) M2C_FIELD(arg0, u8 *, 0x45) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x4D) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x1B) == 0)) {
                            temp_r0_21 = M2C_FIELD(arg0, u8 *, 0x1C);
                            switch ((s32) temp_r0_21) { /* switch 28; irregular */
                            case 0:                 /* switch 28 */
                                var_r0_17 = 2;
                                break;
                            case 1:                 /* switch 28 */
                                var_r0_17 = 4;
                                break;
                            case 2:                 /* switch 28 */
                                var_r0_17 = 8;
                                break;
                            case 3:                 /* switch 28 */
                                var_r0_17 = 1;
                                break;
                            default:                /* switch 28 */
                                var_r0_17 = 2;
                                break;
                            }
                            switch ((s32) temp_r3_18) { /* switch 29; irregular */
                            case 0:                 /* switch 29 */
                                var_r3_14 = 2;
                                break;
                            case 1:                 /* switch 29 */
                                var_r3_14 = 4;
                                break;
                            case 2:                 /* switch 29 */
                                var_r3_14 = 8;
                                break;
                            case 3:                 /* switch 29 */
                                var_r3_14 = 1;
                                break;
                            default:                /* switch 29 */
                                var_r3_14 = 2;
                                break;
                            }
                            temp_r3_19 = var_r0_17 * var_r3_14;
                            temp_r0_22 = (s32) ((temp_r3_19 >> 0x1FU) + temp_r3_19) >> 1;
                            switch (temp_r0_22) {   /* switch 30; irregular */
                            case 1:                 /* switch 30 */
                                var_r28 = 3;
block_619:
                                var_r0_18 = 1;
                                break;
                            case 2:                 /* switch 30 */
                                var_r28 = 0;
                                goto block_619;
                            case 4:                 /* switch 30 */
                                var_r28 = 1;
                                goto block_619;
                            case 8:                 /* switch 30 */
                                var_r28 = 2;
                                goto block_619;
                            default:                /* switch 30 */
                                var_r0_18 = 0;
                                break;
                            }
                            if (var_r0_18 != 0) {
                                var_r29 = M2C_FIELD(var_r26_4, u8 *, 0x1B);
block_622:
                                var_r30 = 1;
                                M2C_FIELD(arg0, u8 *, 0x5C) = (s32) M2C_FIELD(var_r26_4, u8 *, 0x5C);
                                M2C_FIELD(arg0, u8 **, 0x60) = (u8 *) M2C_FIELD(var_r26_4, u8 **, 0x60);
                                HSD_TExpRef(M2C_FIELD(arg0, u8 **, 0x60), M2C_FIELD(arg0, u8 *, 0x5D));
                                M2C_FIELD(arg0, u8 *, 0x1B) = var_r29;
                                M2C_FIELD(arg0, u8 *, 0x1C) = var_r28;
                                if ((u32) M2C_FIELD(arg0, u32 *, 0x64) == 0U) {
                                    M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(var_r26_4, u32 *, 0x64);
                                }
                                if ((u8) M2C_FIELD(arg0, u8 *, 0x68) == 0xFF) {
                                    M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x68);
                                }
                                if ((u8) M2C_FIELD(arg0, u8 *, 0x1E) == 0xFF) {
                                    M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x1E);
                                }
                                if ((u8) M2C_FIELD(arg0, u8 *, 0x1F) == 0xFF) {
                                    M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(var_r26_4, u8 *, 0x1F);
                                }
                                if (((u8) M2C_FIELD(var_r26_4, u8 *, 0x45) != 7) || ((u8) M2C_FIELD(var_r26_4, u8 *, 0x4D) != 7) || ((u8) M2C_FIELD(var_r26_4, u8 *, 0x55) != 7)) {
                                    var_r23_4 = arg0;
                                    var_r24_5 = var_r26_4;
                                    var_r22_6 = 0;
                                    do {
                                        temp_r20_3 = M2C_FIELD(var_r23_4, u8 **, 0x48);
                                        temp_r21_3 = M2C_FIELD(var_r23_4, u8 *, 0x45);
                                        M2C_STRUCT_COPY(var_r23_4, var_r24_5, 8);
                                        HSD_TExpRef(M2C_FIELD(var_r23_4, u8 **, 0x48), M2C_FIELD(var_r23_4, u8 *, 0x45));
                                        HSD_TExpUnref(temp_r20_3, temp_r21_3);
                                        var_r22_6 += 1;
                                        var_r24_5 += 8;
                                        var_r23_4 += 8;
                                    } while (var_r22_6 < 3);
                                }
                                HSD_TExpUnref(var_r26_4, temp_r25_3);
                            }
                        }
                    }
                }
            }
        }
        if (var_r30 != 0) {
            var_r31 = 1;
        }
    } while (var_r30 != 0);
    return var_r31;
}

void HSD_TExpCalcCost(void *arg0) {
    s32 var_ctr;
    s32 var_ctr_2;
    u32 var_r4;
    u32 var_r4_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *var_r3;
    void *var_r3_2;

    var_r4 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3D) != 7) {
        if (HSD_TExpGetType(M2C_FIELD(arg0, void **, 0x40)) != 1) {
            var_r4 = 0x100;
            goto block_13;
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x3D) == 1) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x40);
            if (((u8) M2C_FIELD(temp_r3, u8 *, 0xE) != 1) && ((u8) M2C_FIELD(temp_r3, u8 *, 0x11) == 1)) {
                M2C_FIELD(arg0, s8 *, 0x11) = 1;
            } else {
                var_r4 = 0x100;
                goto block_13;
            }
        } else {
            temp_r3_2 = M2C_FIELD(arg0, void **, 0x40);
            if (((u8) M2C_FIELD(temp_r3_2, u8 *, 0x1A) != 1) && ((u8) M2C_FIELD(temp_r3_2, u8 *, 0x1D) == 1)) {
                M2C_FIELD(arg0, s8 *, 0x11) = 1;
            } else {
                var_r4 = 0x100;
                goto block_13;
            }
        }
    } else {
block_13:
        var_r3 = arg0;
        var_ctr = 3;
        while (1) {
            if (M2C_FIELD(var_r3, u8 *, 0x25) != 7) {
                if ((u8) M2C_FIELD(arg0, u8 *, 0xD) == 1) {
                    M2C_FIELD(arg0, s8 *, 0x11) = 1;
                } else {
                    var_r4 = var_r4 + 0x100;
                    goto block_19;
                }
            } else {
                /* draft: did not compile: var_r3 += 8; */
                var_ctr = var_ctr - 1;
                if (var_ctr == 0) {
block_19:
                    temp_r0 = M2C_FIELD(arg0, u8 *, 0xF);
                    switch ((s32) temp_r0) {            /* switch 1; irregular */
                    case 1:                             /* switch 1 */
                        var_r4 = var_r4 + 0x80;
                    case 3:                default:                            /* switch 1 */
                        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x10);
                        switch ((s32) temp_r0_2) {      /* switch 2; irregular */
                        case 1:                         /* switch 2 */
                            var_r4 = var_r4 * 2;
                            break;
                        case 2:                         /* switch 2 */
                            var_r4 = var_r4 * 4;
                            break;
                        case 3:                         /* switch 2 */
                            var_r4 = (u32) ((s32) ((var_r4 >> 0x1FU) + var_r4) >> 1);
                            break;
                        }
                        M2C_FIELD(arg0, s8 *, 0x11) = (s8) ((s32) var_r4 > 0x100);
                        break;
                    case 2:                             /* switch 1 */
                        M2C_FIELD(arg0, s8 *, 0x11) = 1;
                        break;
                    }
                } else {
                    continue;
                }
            }
            break;
        }
    }
    var_r4_2 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x5D) != 7) {
        if (HSD_TExpGetType(M2C_FIELD(arg0, void **, 0x60)) != 1) {
            var_r4_2 = 0x100;
            goto block_43;
        }
        temp_r3_3 = M2C_FIELD(arg0, void **, 0x60);
        if (((u8) M2C_FIELD(temp_r3_3, u8 *, 0x1A) != 1) && ((u8) M2C_FIELD(temp_r3_3, u8 *, 0x1D) == 1)) {
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            return;
        }
        var_r4_2 = 0x100;
        goto block_43;
    }
block_43:
    var_r3_2 = arg0;
    var_ctr_2 = 3;
    while (1) {
        if (M2C_FIELD(var_r3_2, u8 *, 0x45) != 7) {
            if ((u8) M2C_FIELD(arg0, u8 *, 0x19) == 1) {
                M2C_FIELD(arg0, s8 *, 0x1D) = 1;
                return;
            }
            var_r4_2 = var_r4_2 + 0x100;
            goto block_49;
        }
        /* draft: did not compile: var_r3_2 += 8; */
        var_ctr_2 = var_ctr_2 - 1;
        if (var_ctr_2 == 0) {
block_49:
            temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x1B);
            switch ((s32) temp_r0_3) {                  /* switch 3; irregular */
            case 1:                                     /* switch 3 */
                var_r4_2 = var_r4_2 + 0x80;
            case 3:        default:                                    /* switch 3 */
                temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x1C);
                switch ((s32) temp_r0_4) {              /* switch 4; irregular */
                case 1:                                 /* switch 4 */
                    var_r4_2 = var_r4_2 * 2;
                    break;
                case 2:                                 /* switch 4 */
                    var_r4_2 = var_r4_2 * 4;
                    break;
                case 3:                                 /* switch 4 */
                    var_r4_2 = (u32) ((s32) ((var_r4_2 >> 0x1FU) + var_r4_2) >> 1);
                    break;
                }
                M2C_FIELD(arg0, s8 *, 0x1D) = (s8) ((s32) var_r4_2 > 0x100);
                return;
            case 2:                                     /* switch 3 */
                M2C_FIELD(arg0, s8 *, 0x1D) = 1;
                return;
            }
        } else {
            continue;
        }
        break;
    }
}





