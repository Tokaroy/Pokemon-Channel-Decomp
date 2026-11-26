/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 HSD_TExpGetType(s32);
M2C_UNK order_dag();
extern M2C_UNK lbl_802AAA48[];
M2C_UNK HSD_TExpRef(void *, u8);
M2C_UNK HSD_TExpUnref();
s32 HSD_TExpSimplify(void *);
extern s32 lbl_80350330;
extern void *lbl_80350334;

void HSD_TExpSchedule(s32 arg0, void *arg1, void **arg2, s32 arg3, M2C_UNK arg_sp0);
s32 SimplifySrc(void *arg0, M2C_UNK arg_sp0);
s32 SimplifyThis(void *arg0);

void HSD_TExpSchedule(s32 arg0, void *arg1, void **arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 *var_r9;
    s32 sp11C;
    s32 sp19C;
    M2C_UNK sp9C;
    s32 sp1C[32];
    s32 sp18;
    s32 *sp10;
    s32 *spC;
    M2C_UNK *sp8;
    s32 *var_r29;
    s32 var_r30;
    s32 temp_r4_2;
    s32 var_ctr;
    s32 var_ctr_3;
    s32 var_ctr_4;
    u32 *var_r4;
    s32 var_r26;
    s32 var_r27;
    s32 temp_r0;
    s32 var_r30_2;
    s32 var_r5;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r8;
    u32 *var_r10;
    u32 *var_r3;
    u32 *var_r3_2;
    s32 var_r22;
    u32 *var_r6;
    u32 *var_r8_2;
    u32 *var_r9_2;
    u32 temp_r0_2;
    u32 temp_r11;
    s8 var_ctr_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 **var_r28;
    u8 *temp_r4;
    u8 *temp_r4_4;
    u8 *temp_r5;
    u8 *var_r11;
    s32 temp_r4_3;

    var_ctr = arg0;
    sp18 = 5;
    memset((void *)(sp1C), (int)(0), (unsigned long)(0x80));
    var_r3 = (unsigned long *)(&((s32 *)sp19C)[0]);
    var_r11 = arg1;
    var_r10 = var_r3;
    if (arg0 > 0) {
        do {
            *var_r10 = 0;
            var_r9 = var_r11;
            var_r8 = 0;
            while (var_r8 < (s32) M2C_FIELD(var_r11, u8 *, 5)) {
                temp_r4 = M2C_FIELD(var_r9, u8 **, 8);
                *var_r10 |= 1 << M2C_FIELD(temp_r4, u8 *, 4);
                var_r8 += 1;
                var_r9 += 4;
            }
            var_r10 += 4;
            var_r11 += 0x28;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    var_r5 = 0;
    if (arg0 > 0) {
        temp_r4_2 = arg0 - 8;
        if (arg0 > 8) {
            var_r6 = (unsigned long *)(&((s32 *)sp11C)[0]);
            var_ctr_2 = (u32) (temp_r4_2 + 7) >> 3U;
            if (temp_r4_2 > 0) {
                do {
                    temp_r4_3 = M2C_FIELD(var_r3, s32 *, 0x18);
                    var_r5 += 8;
                    M2C_FIELD(var_r6, u32 *, 0) = M2C_FIELD(var_r3, u32 *, 0);
                    M2C_FIELD(var_r6, s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                    M2C_FIELD(var_r6, s32 *, 8) = (s32) M2C_FIELD(var_r3, s32 *, 8);
                    M2C_FIELD(var_r6, s32 *, 0xC) = (s32) M2C_FIELD(var_r3, s32 *, 0xC);
                    M2C_FIELD(var_r6, s32 *, 0x10) = (s32) M2C_FIELD(var_r3, s32 *, 0x10);
                    M2C_FIELD(var_r6, s32 *, 0x14) = (s32) M2C_FIELD(var_r3, s32 *, 0x14);
                    temp_r0 = M2C_FIELD(var_r3, s32 *, 0x1C);
                    var_r3 += 0x20;
                    M2C_FIELD(var_r6, s32 *, 0x18) = temp_r4_3;
                    M2C_FIELD(var_r6, s32 *, 0x1C) = temp_r0;
                    var_r6 += 0x20;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        var_r3_2 = (unsigned long *)(&(&((s32 *)sp19C)[0])[var_r5]);
        var_r4 = (unsigned long *)(&(&((s32 *)sp11C)[0])[var_r5]);
        var_ctr_3 = arg0 - var_r5;
        if (var_r5 < arg0) {
            do {
                temp_r0_2 = *var_r3_2;
                var_r3_2 += 4;
                *var_r4 = temp_r0_2;
                var_r4 += 4;
                var_ctr_3 -= 1;
            } while (var_ctr_3 != 0);
        }
    }
    do {
        var_r6_2 = 0;
        var_r9_2 = (unsigned long *)(&((s32 *)sp11C)[0]);
        var_r7 = 0;
        while (1) {
            if (var_r7 < arg0) {
                var_r8_2 = (unsigned long *)(&((s32 *)sp11C)[0]);
                var_ctr_4 = arg0;
                if (arg0 > 0) {
                    do {
                        temp_r11 = *var_r8_2;
                        if ((1 << var_r7) & temp_r11) {
                            *var_r8_2 = temp_r11 | *var_r9_2;
                            if (temp_r11 != (u32) *var_r8_2) {
                                var_r6_2 = 1;
                            }
                        }
                        var_r8_2 += 4;
                        var_ctr_4 -= 1;
                    } while (var_ctr_4 != 0);
                }
                var_r9_2 += 4;
                var_r7 += 1;
                continue;
            }
            break;
        }
    } while (var_r6_2 != 0);
    sp8 = &sp9C;
    spC = &sp18;
    sp10 = sp1C;
    order_dag(arg0, &((s32 *)sp19C)[0], &((s32 *)sp11C)[0], arg1, 0, 0, 0, 0);
    var_r28 = (unsigned char **)(arg2);
    var_r29 = sp1C;
    var_r27 = 0;
    while (var_r27 < arg0) {
        *var_r28 = (unsigned char *)(*(((u8 *)arg1) + (*var_r29 * 0x28)));
        temp_r0_3 = M2C_FIELD(*var_r28, u8 *, 0xC);
        if (temp_r0_3 != 0xFF) {
            var_r26 = 0;
            *(((u8 *)arg3) + (((temp_r0_3 * 2) & 0x1FE) + 0x14)) = 3;
            var_r30 = 0;
            do {
                if (HSD_TExpGetType(*(*var_r28 + (var_r30 + 0x28))) == 1) {
                    temp_r5 = *var_r28 + var_r30;
                    if ((u8) M2C_FIELD(temp_r5, u8 *, 0x25) == 1) {
                        M2C_FIELD(temp_r5, s8 *, 0x26) = (s8) *((u8 *)lbl_802AAA48 + 0x44 + (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x28), u8 *, 0xC) * 4));
                    } else {
                        M2C_FIELD(temp_r5, s8 *, 0x26) = (s8) *((u8 *)lbl_802AAA48 + 0x54 + (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x28), u8 *, 0x18) * 4));
                    }
                }
                var_r26 += 1;
                var_r30 += 8;
            } while (var_r26 < 4);
        }
        temp_r0_4 = M2C_FIELD(*var_r28, u8 *, 0x18);
        if (temp_r0_4 != 0xFF) {
            var_r30_2 = 0;
            /* draft: did not compile: *(arg3 + (((temp_r0_4 * 2) & 0x1FE) + 0x15)) = 1; */
            var_r22 = 0;
            do {
                if (HSD_TExpGetType(*(*var_r28 + (var_r22 + 0x48))) == 1) {
                    temp_r4_4 = *var_r28 + var_r22;
                    M2C_FIELD(temp_r4_4, s8 *, 0x46) = (s8) *((u8 *)lbl_802AAA48 + 0x64 + (M2C_FIELD(M2C_FIELD(temp_r4_4, u8 **, 0x48), u8 *, 0x18) * 4));
                }
                var_r30_2 += 1;
                var_r22 += 8;
            } while (var_r30_2 < 4);
        }
        var_r29 += 4;
        var_r27 += 1;
        var_r28 += 4;
    }
}

s32 SimplifySrc(void *arg0, M2C_UNK arg_sp0) {
    s32 temp_r5;
    s32 temp_r5_2;
    u8 *var_r31;
    s32 var_r30;
    s32 var_r30_2;
    s8 temp_r3;
    u32 temp_r3_5;
    u8 temp_r0;
    u8 temp_r0_2;
    unsigned int temp_r0_3;
    unsigned int temp_r0_4;
    int temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_7;
    s32 var_r29;
    unsigned int temp_r28_2;
    int temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_4;
    u8 temp_r3_6;
    u8 *var_r31_2;
    u8 *temp_r28;
    unsigned int temp_r27;
    u8 *temp_r27_2;

    var_r29 = 0;
    var_r31 = arg0;
    var_r30 = 0;
    do {
        if ((u8) M2C_FIELD(var_r31, u8 *, 0x24) == 1) {
            temp_r28 = M2C_FIELD(var_r31, u8 **, 0x28);
            temp_r27 = M2C_FIELD(var_r31, u8 *, 0x25);
            if (HSD_TExpSimplify(temp_r28) != 0) {
                var_r29 = 1;
            }
            if (temp_r27 == 1) {
                temp_r0 = M2C_FIELD(temp_r28, u8 *, 0xD);
                switch ((s32) temp_r0) {            /* switch 1; irregular */
                case 0xFF:                          /* switch 1 */
                    HSD_TExpUnref(temp_r28, temp_r27);
                    var_r29 = 1;
                    M2C_FIELD(var_r31, u8 *, 0x24) = (s32) lbl_80350330;
                    M2C_FIELD(var_r31, u8 **, 0x28) = (u8 *) lbl_80350334;
                    break;
                case 0x0:                           /* switch 1 */
                    if (((u8) M2C_FIELD(temp_r28, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(temp_r28, u8 *, 0x2D) == 7) && ((u8) M2C_FIELD(temp_r28, u8 *, 0xF) == 0) && ((u8) M2C_FIELD(temp_r28, u8 *, 0x10) == 0)) {
                        temp_r0_2 = M2C_FIELD(temp_r28, u8 *, 0x3C);
                        switch ((s32) temp_r0_2) {  /* switch 2; irregular */
                        case 5:                     /* switch 2 */
                            M2C_FIELD(var_r31, u8 *, 0x24) = (s32) M2C_FIELD(temp_r28, u8 *, 0x3C);
                            M2C_FIELD(var_r31, u8 **, 0x28) = (u8 *) M2C_FIELD(temp_r28, u8 **, 0x40);
                            HSD_TExpRef(M2C_FIELD(var_r31, u8 **, 0x28), M2C_FIELD(var_r31, u8 *, 0x25));
                            HSD_TExpUnref(temp_r28, temp_r27);
                            var_r29 = 1;
                            break;
                        case 1:                     /* switch 2 */
                            if ((var_r30 != 3) || ((u8) M2C_FIELD(temp_r28, u8 *, 0xE) == 0) || ((u8) M2C_FIELD(temp_r28, u8 *, 0x11) != 1)) {
                                M2C_FIELD(var_r31, u8 *, 0x24) = (s32) M2C_FIELD(temp_r28, u8 *, 0x3C);
                                M2C_FIELD(var_r31, u8 **, 0x28) = (u8 *) M2C_FIELD(temp_r28, u8 **, 0x40);
                                HSD_TExpRef(M2C_FIELD(var_r31, u8 **, 0x28), M2C_FIELD(var_r31, u8 *, 0x25));
                                HSD_TExpUnref(temp_r28, temp_r27);
                                var_r29 = 1;
                            }
                            break;
                        case 2:                     /* switch 2 */
                            temp_r3 = M2C_FIELD(arg0, u32 *, 0x64);
                            if (((temp_r3 == 0U) || (temp_r3 == (u32) M2C_FIELD(temp_r28, u32 *, 0x64))) && ((temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x1E), ((temp_r3_2 == 0xFF) != 0)) || (temp_r0_3 = M2C_FIELD(temp_r28, u8 *, 0x1E), ((temp_r0_3 == 0xFF) != 0)) || (temp_r3_2 == temp_r0_3))) {
                                M2C_FIELD(var_r31, u8 *, 0x24) = (s32) M2C_FIELD(temp_r28, u8 *, 0x3C);
                                M2C_FIELD(var_r31, u8 **, 0x28) = (u8 *) M2C_FIELD(temp_r28, u8 **, 0x40);
                                M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(temp_r28, u32 *, 0x64);
                                if ((u8) M2C_FIELD(arg0, u8 *, 0x1E) == 0xFF) {
                                    M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(temp_r28, u8 *, 0x1E);
                                }
                                HSD_TExpUnref(temp_r28, temp_r27);
                                var_r29 = 1;
                            }
                            break;
                        case 3:                     /* switch 2 */
                            temp_r3_3 = M2C_FIELD(arg0, u8 *, 0x68);
                            if (((temp_r3_3 == 0xFF) || (temp_r3_3 == (u8) M2C_FIELD(temp_r28, u8 *, 0x68))) && ((temp_r3_4 = M2C_FIELD(arg0, u8 *, 0x1F), ((temp_r3_4 == 0xFF) != 0)) || (temp_r0_4 = M2C_FIELD(temp_r28, u8 *, 0x1F), ((temp_r0_4 == 0xFF) != 0)) || (temp_r3_4 == temp_r0_4))) {
                                M2C_FIELD(var_r31, u8 *, 0x24) = (s32) M2C_FIELD(temp_r28, u8 *, 0x3C);
                                M2C_FIELD(var_r31, u8 **, 0x28) = (u8 *) M2C_FIELD(temp_r28, u8 **, 0x40);
                                M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(temp_r28, u8 *, 0x68);
                                if ((u8) M2C_FIELD(arg0, u8 *, 0x1F) == 0xFF) {
                                    M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(temp_r28, u8 *, 0x1F);
                                }
                                HSD_TExpUnref(temp_r28, temp_r27);
                                var_r29 = 1;
                            }
                            break;
                        }
                    }
                    break;
                }
            } else {
                temp_r0_5 = M2C_FIELD(temp_r28, u8 *, 0x19);
                switch ((s32) temp_r0_5) {          /* switch 3; irregular */
                case 0x0:                           /* switch 3 */
                    break;
                case 0xFF:                          /* switch 3 */
                    HSD_TExpUnref(temp_r28, temp_r27);
                    var_r29 = 1;
                    M2C_FIELD(var_r31, u8 *, 0x24) = (s32) lbl_80350330;
                    M2C_FIELD(var_r31, u8 **, 0x28) = (u8 *) lbl_80350334;
                    break;
                }
            }
        }
        var_r30 += 1;
        var_r31 += 8;
    } while (var_r30 < 4);
    var_r30_2 = 0;
    var_r31_2 = arg0;
    do {
        if ((u8) M2C_FIELD(var_r31_2, u8 *, 0x44) == 1) {
            temp_r27_2 = M2C_FIELD(var_r31_2, u8 **, 0x48);
            temp_r28_2 = M2C_FIELD(var_r31_2, u8 *, 0x45);
            HSD_TExpSimplify(temp_r27_2);
            temp_r0_6 = M2C_FIELD(temp_r27_2, u8 *, 0x19);
            switch ((s32) temp_r0_6) {              /* switch 4; irregular */
            case 0xFF:                              /* switch 4 */
                HSD_TExpUnref(temp_r27_2, temp_r28_2);
                var_r29 = 1;
                M2C_FIELD(var_r31_2, u8 *, 0x44) = (s32) lbl_80350330;
                M2C_FIELD(var_r31_2, u8 **, 0x48) = (u8 *) lbl_80350334;
                break;
            case 0x0:                               /* switch 4 */
                if (((u8) M2C_FIELD(temp_r27_2, u8 *, 0x45) == 7) && ((u8) M2C_FIELD(temp_r27_2, u8 *, 0x4D) == 7) && ((u8) M2C_FIELD(temp_r27_2, u8 *, 0x1B) == 0) && ((u8) M2C_FIELD(temp_r27_2, u8 *, 0x1C) == 0)) {
                    temp_r0_7 = M2C_FIELD(temp_r27_2, u8 *, 0x5C);
                    switch ((s32) temp_r0_7) {      /* switch 5; irregular */
                    case 5:                         /* switch 5 */
                        M2C_FIELD(var_r31_2, u8 *, 0x44) = (s32) M2C_FIELD(temp_r27_2, u8 *, 0x5C);
                        M2C_FIELD(var_r31_2, u8 **, 0x48) = (u8 *) M2C_FIELD(temp_r27_2, u8 **, 0x60);
                        HSD_TExpRef(M2C_FIELD(var_r31_2, u8 **, 0x48), M2C_FIELD(var_r31_2, u8 *, 0x45));
                        HSD_TExpUnref(temp_r27_2, temp_r28_2);
                        var_r29 = 1;
                        /* fallthrough */
                    case 1:                         /* switch 5 */
                        if ((var_r30_2 != 3) || ((u8) M2C_FIELD(temp_r27_2, u8 *, 0x1A) == 0) || ((u8) M2C_FIELD(temp_r27_2, u8 *, 0x1D) != 1)) {
                            M2C_FIELD(var_r31_2, u8 *, 0x44) = (s32) M2C_FIELD(temp_r27_2, u8 *, 0x5C);
                            M2C_FIELD(var_r31_2, u8 **, 0x48) = (u8 *) M2C_FIELD(temp_r27_2, u8 **, 0x60);
                            HSD_TExpRef(M2C_FIELD(var_r31_2, u8 **, 0x48), M2C_FIELD(var_r31_2, u8 *, 0x45));
                            HSD_TExpUnref(temp_r27_2);
                            var_r29 = 1;
                        }
                        break;
                    case 2:                         /* switch 5 */
                        temp_r3_5 = M2C_FIELD(arg0, u32 *, 0x64);
                        if ((temp_r3_5 == 0U) || (temp_r3_5 == (u32) M2C_FIELD(temp_r27_2, u32 *, 0x64))) {
                            temp_r5 = (s32) M2C_FIELD(temp_r27_2, u8 *, 0x5C);
                            M2C_FIELD(var_r31_2, u8 *, 0x44) = temp_r5;
                            M2C_FIELD(var_r31_2, u8 **, 0x48) = (u8 *) M2C_FIELD(temp_r27_2, u8 **, 0x60);
                            M2C_FIELD(arg0, u32 *, 0x64) = (u32) M2C_FIELD(temp_r27_2, u32 *, 0x64);
                            HSD_TExpUnref(temp_r27_2, temp_r28_2, temp_r5);
                            var_r29 = 1;
                        }
                        break;
                    case 3:                         /* switch 5 */
                        temp_r3_6 = M2C_FIELD(arg0, u8 *, 0x68);
                        if ((temp_r3_6 == 0xFF) || (temp_r3_6 == (u8) M2C_FIELD(temp_r27_2, u8 *, 0x68))) {
                            temp_r5_2 = (s32) M2C_FIELD((s32)temp_r27_2, u8 *, 0x5C);
                            M2C_FIELD(var_r31_2, u8 **, 0x48) = (u8 *) M2C_FIELD(temp_r27_2, u8 **, 0x60);
                            M2C_FIELD(var_r31_2, u8 *, 0x44) = temp_r5_2;
                            M2C_FIELD(arg0, u8 *, 0x68) = (u8) M2C_FIELD(temp_r27_2, u8 *, 0x68);
                            HSD_TExpUnref(temp_r27_2, temp_r28_2, temp_r5_2);
                            var_r29 = 1;
                        }
                        break;
                    }
                }
                break;
            }
        }
        var_r30_2 += 1;
        var_r31_2 += 8;
    } while (var_r30_2 < 4);
    return var_r29;
}

s32 SimplifyThis(void *arg0) {
    u8 *var_r29;
    u8 *var_r3;
    s32 var_r0;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r31;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r4_2;
    s32 temp_r4;
    u8 *var_r29_2;
    s32 var_ctr;

    var_r31 = 0;
    do {
        var_r3 = arg0;
        var_r5 = -1;
        var_r6 = -1;
        var_r7 = -1;
        var_r8 = -1;
        var_r4 = 0;
        var_ctr = 2;
        while (1) {
            temp_r0 = M2C_FIELD(var_r3, u8 *, 0x24);
            switch ((s32) temp_r0) {                    /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                var_r5 = var_r4;
                break;
            case 3:                                     /* switch 1 */
                var_r7 = var_r4;
                break;
            }
            temp_r0_2 = M2C_FIELD(var_r3, u8 *, 0x44);
            switch ((s32) temp_r0_2) {                  /* switch 2; irregular */
            case 2:                                     /* switch 2 */
                var_r6 = var_r4;
                break;
            case 3:                                     /* switch 2 */
                var_r8 = var_r4;
                break;
            }
            temp_r0_3 = M2C_FIELD(var_r3, u8 *, 0x2C);
            temp_r4 = var_r4 + 1;
            switch ((s32) temp_r0_3) {                  /* switch 3; irregular */
            case 2:                                     /* switch 3 */
                var_r5 = temp_r4;
                break;
            case 3:                                     /* switch 3 */
                var_r7 = temp_r4;
                break;
            }
            temp_r0_4 = M2C_FIELD(var_r3, u8 *, 0x4C);
            switch ((s32) temp_r0_4) {                  /* switch 4; irregular */
            case 2:                                     /* switch 4 */
                var_r6 = temp_r4;
                break;
            case 3:                                     /* switch 4 */
                var_r8 = temp_r4;
                break;
            }
            var_r3 += 0x10;
            var_r4 = temp_r4;
            var_r4 += 1;
            var_ctr -= 1;
            if (var_ctr != 0) {
                continue;
            }
            break;
        }
        if ((var_r5 == -1) && (var_r6 == -1)) {
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
            M2C_FIELD(arg0, u8 *, 0x1E) = 0xFF;
        }
        if ((var_r7 == -1) && (var_r8 == -1)) {
            M2C_FIELD(arg0, u8 *, 0x68) = 0xFF;
            M2C_FIELD(arg0, u8 *, 0x1F) = 0xFF;
        }
        temp_r4_2 = M2C_FIELD(arg0, u8 *, 0x19);
        var_r0 = 0;
        if ((temp_r4_2 == 0xFF) || ((u8) (temp_r4_2 - 0xE) <= 1U) || (temp_r4_2 == 0) || (temp_r4_2 == 1)) {
            if (((u8) M2C_FIELD(arg0, u8 *, 0xD) != 0xFF) && ((s32) M2C_FIELD(arg0, s32 *, 8) == 0)) {
                var_r29 = arg0;
                M2C_FIELD(arg0, u8 *, 0xD) = 0xFFU;
                var_r28 = 0;
                do {
                    HSD_TExpUnref(M2C_FIELD(var_r29, s32 *, 0x28), M2C_FIELD(var_r29, u8 *, 0x25));
                    var_r28 += 1;
                    M2C_FIELD(var_r29, s32 *, 0x24) = (s32) lbl_80350330;
                    M2C_FIELD(var_r29, s32 *, 0x28) = (s32) lbl_80350334;
                    var_r29 += 8;
                } while (var_r28 < 4);
                var_r0 = 1;
            }
            temp_r3 = M2C_FIELD(arg0, u8 *, 0xD);
            switch (temp_r3) {                      /* switch 5 */
            case 0:                                 /* switch 5 */
            case 1:                                 /* switch 5 */
                if ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 7) {
                    if ((u8) M2C_FIELD(arg0, u8 *, 0x2D) != 7) {
                        HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x30));
                        var_r0 = 1;
                        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_80350330;
                        M2C_FIELD(arg0, s32 *, 0x30) = (s32) lbl_80350334;
                    }
                    if (((u8) M2C_FIELD(arg0, u8 *, 0xD) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x3D) == 7)) {
                        var_r0 = 1;
                        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
                        M2C_FIELD(arg0, s32 *, 0x24) = (s32) lbl_80350330;
                        M2C_FIELD(arg0, s32 *, 0x28) = (s32) lbl_80350334;
                        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
                        M2C_FIELD(arg0, u8 *, 0xE) = 1;
                    }
                }
                if ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 8) {
                    if ((u8) M2C_FIELD(arg0, u8 *, 0x25) != 7) {
                        HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x28));
                        var_r0 = 1;
                        M2C_FIELD(arg0, s32 *, 0x24) = (s32) lbl_80350330;
                        M2C_FIELD(arg0, s32 *, 0x28) = (s32) lbl_80350334;
                    }
                    if (((u8) M2C_FIELD(arg0, u8 *, 0xD) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x3D) == 7)) {
                        var_r0 = 1;
                        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
                        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
                        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_80350330;
                        M2C_FIELD(arg0, s32 *, 0x30) = (s32) lbl_80350334;
                        M2C_FIELD(arg0, s32 *, 0x34) = (s32) lbl_80350330;
                        M2C_FIELD(arg0, s32 *, 0x38) = (s32) lbl_80350334;
                    }
                }
                if (((u8) M2C_FIELD(arg0, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x2D) == 8)) {
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) lbl_80350334;
                    M2C_FIELD(arg0, s32 *, 0x34) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x38) = (s32) lbl_80350334;
                }
                if (((u8) M2C_FIELD(arg0, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x2D) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x3D) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0)) {
                    M2C_FIELD(arg0, u8 *, 0xD) = 0xFFU;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, u8 *, 0x35));
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x34) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x38) = (s32) lbl_80350334;
                }
                break;
            case 8:                                 /* switch 5 */
            case 10:                                /* switch 5 */
            case 12:                                /* switch 5 */
            case 14:                                /* switch 5 */
                if ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 7) {
                    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, u8 *, 0x25));
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) lbl_80350334;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u8 *, 0x2D));
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) lbl_80350334;
                } else if ((u8) M2C_FIELD(arg0, u8 *, 0x25) == 7) {
                    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u8 *, 0x2D));
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) lbl_80350334;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, u8 *, 0x35));
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x34) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x38) = (s32) lbl_80350334;
                }
                break;
            case 9:                                 /* switch 5 */
            case 11:                                /* switch 5 */
            case 13:                                /* switch 5 */
            case 15:                                /* switch 5 */
                if ((u8) M2C_FIELD(arg0, u8 *, 0x35) == 7) {
                    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, u8 *, 0x25));
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) lbl_80350334;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u8 *, 0x2D));
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) lbl_80350334;
                } else if (((u8) M2C_FIELD(arg0, u8 *, 0x25) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x2D) == 7)) {
                    var_r0 = 1;
                    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
                    M2C_FIELD(arg0, s32 *, 0x34) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x38) = (s32) lbl_80350334;
                }
                break;
            }
        }
        if (((u8) M2C_FIELD(arg0, u8 *, 0x19) != 0xFF) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
            var_r29_2 = arg0;
            M2C_FIELD(arg0, u8 *, 0x19) = 0xFFU;
            var_r28_2 = 0;
            do {
                HSD_TExpUnref(M2C_FIELD(var_r29_2, s32 *, 0x48), M2C_FIELD(var_r29_2, u8 *, 0x45));
                var_r28_2 += 1;
                M2C_FIELD(var_r29_2, s32 *, 0x44) = (s32) lbl_80350330;
                M2C_FIELD(var_r29_2, s32 *, 0x48) = (s32) lbl_80350334;
                var_r29_2 += 8;
            } while (var_r28_2 < 4);
            var_r0 = 1;
        }
        temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x19);
        if ((s32) temp_r3_2 != 0xE) {
            if ((s32) temp_r3_2 < 0xE) {
                if ((s32) temp_r3_2 < 2) {
                    if ((s32) temp_r3_2 < 0) {

                    } else {
                        if ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7) {
                            if ((u8) M2C_FIELD(arg0, u8 *, 0x4D) != 7) {
                                HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x50));
                                var_r0 = 1;
                                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) lbl_80350330;
                                M2C_FIELD(arg0, s32 *, 0x50) = (s32) lbl_80350334;
                            }
                            if (((u8) M2C_FIELD(arg0, u8 *, 0x19) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x5D) == 7)) {
                                var_r0 = 1;
                                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
                                M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
                                M2C_FIELD(arg0, s32 *, 0x44) = (s32) lbl_80350330;
                                M2C_FIELD(arg0, s32 *, 0x48) = (s32) lbl_80350334;
                            }
                        }
                        if ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 8) {
                            if ((u8) M2C_FIELD(arg0, u8 *, 0x45) != 7) {
                                HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x48));
                                var_r0 = 1;
                                M2C_FIELD(arg0, s32 *, 0x44) = (s32) lbl_80350330;
                                M2C_FIELD(arg0, s32 *, 0x48) = (s32) lbl_80350334;
                            }
                            if (((u8) M2C_FIELD(arg0, u8 *, 0x19) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x5D) == 7)) {
                                var_r0 = 1;
                                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
                                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) lbl_80350330;
                                M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
                                M2C_FIELD(arg0, s32 *, 0x50) = (s32) lbl_80350334;
                                M2C_FIELD(arg0, s32 *, 0x54) = (s32) lbl_80350330;
                                M2C_FIELD(arg0, s32 *, 0x58) = (s32) lbl_80350334;
                            }
                        }
                        if (((u8) M2C_FIELD(arg0, u8 *, 0x45) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x4D) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x5D) == 7)) {
                            var_r0 = 1;
                            M2C_FIELD(arg0, u8 *, 0x19) = 0xFFU;
                        }
                    }
                } else if ((s32) temp_r3_2 < 8) {

                } else if ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7) {
                    M2C_FIELD(arg0, u8 *, 0x19) = 0U;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, u8 *, 0x45));
                    M2C_FIELD(arg0, s32 *, 0x44) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x48) = (s32) lbl_80350334;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, u8 *, 0x4D));
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) lbl_80350334;
                }
            } else if ((s32) temp_r3_2 < 0x10) {
                if ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7) {
                    M2C_FIELD(arg0, u8 *, 0x19) = 0U;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, u8 *, 0x45));
                    M2C_FIELD(arg0, s32 *, 0x44) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x48) = (s32) lbl_80350334;
                    HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, u8 *, 0x4D));
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) lbl_80350334;
                } else if (((u8) M2C_FIELD(arg0, u8 *, 0x45) == 7) && ((u8) M2C_FIELD(arg0, u8 *, 0x4D) == 7)) {
                    var_r0 = 1;
                    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
                    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
                    M2C_FIELD(arg0, u8 *, 0x19) = 0U;
                    M2C_FIELD(arg0, s32 *, 0x54) = (s32) lbl_80350330;
                    M2C_FIELD(arg0, s32 *, 0x58) = (s32) lbl_80350334;
                }
            }
        } else if ((u8) M2C_FIELD(arg0, u8 *, 0x55) == 7) {
            M2C_FIELD(arg0, u8 *, 0x19) = 0U;
            HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, u8 *, 0x45));
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) lbl_80350330;
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) lbl_80350334;
            HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, u8 *, 0x4D));
            var_r0 = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) lbl_80350330;
            M2C_FIELD(arg0, s32 *, 0x50) = (s32) lbl_80350334;
        } else if ((u8) M2C_FIELD(arg0, u8 *, 0x45) == 7) {
            HSD_TExpUnref();
            HSD_TExpUnref(M2C_FIELD(arg0, s32 *, 0x50));
            M2C_FIELD(arg0, u8 *, 0x19) = 0U;
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) lbl_80350330;
            M2C_FIELD(arg0, s32 *, 0x50) = (s32) lbl_80350334;
            var_r0 = 1;
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) lbl_80350330;
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) lbl_80350334;
        }
        if (var_r0 != 0) {
            var_r31 = 1;
        }
    } while (var_r0 != 0);
    return var_r31;
}
