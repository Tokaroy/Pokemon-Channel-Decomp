/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802AA6C8[];
extern M2C_UNK lbl_803502F8;
M2C_UNK hsdFreeMemPiece(M2C_UNK);
extern M2C_UNK lbl_80350300;
extern M2C_UNK lbl_80350310;
void *hsdAllocMemPiece(M2C_UNK);
extern M2C_UNK lbl_802AA6E0;
extern M2C_UNK lbl_80350308;
extern M2C_UNK lbl_802AA6EC;
extern M2C_UNK lbl_802AA708;
extern M2C_UNK lbl_802AA8FC;
extern M2C_UNK lbl_802AA90C;
extern M2C_UNK lbl_802AA92C;
extern M2C_UNK lbl_802AA96C;
extern M2C_UNK lbl_802AA97C;

s32 HSD_HashSearch(void *arg0, s32 arg1, s32 *arg2);
s32 HSD_TExpGetType(s32 *arg0);
void HSD_TExpRef(void *arg0, u8 arg1);
void HSD_TExpUnref(void *arg0, u8 arg1, M2C_UNK arg_sp0);
void *HSD_TExpFreeList(void *arg0, s32 arg1, s32 arg2);
void *HSD_TExpTev(void **arg0);
void *HSD_TExpCnst(u32 arg0, s8 arg1, s8 arg2, void **arg3, M2C_UNK arg_sp0);
void HSD_TExpColorOp(void *arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4, M2C_UNK arg_sp0);
void HSD_TExpAlphaOp(void *arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4, M2C_UNK arg_sp0);
void HSD_TExpColorInSub();
void HSD_TExpColorIn(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, M2C_UNK arg_sp0, s32 arg_sp8);
void HSD_TExpAlphaInSub();
void HSD_TExpAlphaIn(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, M2C_UNK arg_sp0, s32 arg_sp8);
void HSD_TExpOrder(void *arg0, s32 arg1, s8 arg2);
s32 AssignColorReg(s32 arg0, s32 arg1, s32 arg2);
s32 AssignColorKonst(void *arg0, s32 arg1, void *arg2);
s32 AssignAlphaKonst(void *arg0, s32 arg1, void *arg2);

s32 HSD_HashSearch(void *arg0, s32 arg1, s32 *arg2) {
    u32 temp_r3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *var_r31;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0);
    temp_r3 = M2C_FIELD(temp_r6, u32 (**)(u8 *), 0x3C)(temp_r6);
    if (temp_r3 >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
        __assert(&lbl_803502F8, 0x71, lbl_802AA6C8);
    }
    var_r31 = (unsigned char *)(*(s32 *)(((u8 *)M2C_FIELD(arg0, s32 *, 4)) + (temp_r3 * 4)));
    if (var_r31 == NULL) {
        var_r31 = NULL;
    } else {
        while (1) {
            if (var_r31 == NULL) {
                var_r31 = NULL;
            } else {
                temp_r6_2 = M2C_FIELD(arg0, u8 **, 0);
                if (M2C_FIELD(temp_r6_2, s32 (**)(u8 *, s32, s32, u8 *), 0x40)(arg0, M2C_FIELD(var_r31, s32 *, 4), arg1, temp_r6_2) == 0) {

                } else {
                    var_r31 = M2C_FIELD(var_r31, u8 **, 0);
                    continue;
                }
            }
            break;
        }
    }
    if (arg2 != NULL) {
        *arg2 = var_r31 != NULL;
    }
    if (var_r31 != NULL) {
        return M2C_FIELD(var_r31, s32 *, 8);
    }
    return 0;
}

s32 HSD_TExpGetType(s32 *arg0) {
    u32 temp_r0;

    if (arg0 == NULL) {
        return 0;
    }
    /* draft: did not compile: temp_r0 = arg0 + 0x10000; */
    if (temp_r0 == -1U) {
        return 2;
    }
    if (temp_r0 == -2U) {
        return 3;
    }
    return *arg0;
}

void HSD_TExpRef(void *arg0, u8 arg1) {
    s32 var_r0;
    u32 temp_r0;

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
    switch (var_r0) {                               /* irregular */
    case 1:
        if (arg1 == 1) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
        return;
    case 4:
        M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) + 1);
        return;
    }
}

void HSD_TExpUnref(void *arg0, u8 arg1, M2C_UNK arg_sp0) {
    s32 temp_r3;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_14;
    s32 temp_r3_15;
    s32 temp_r3_16;
    s32 temp_r3_18;
    s32 temp_r3_19;
    s32 temp_r3_20;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r27_3;
    s32 var_r27_4;
    s32 var_r28;
    u8 *var_r30;
    s32 var_r31;
    s32 var_r31_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    unsigned int temp_r27;
    unsigned int temp_r27_2;
    int temp_r27_3;
    u8 temp_r27_4;
    u8 temp_r3_10;
    u8 temp_r3_11;
    u8 temp_r3_17;
    u8 temp_r3_21;
    u8 temp_r3_22;
    u8 temp_r3_6;
    u8 temp_r4_3;
    u8 *var_r26;
    u8 *var_r26_2;
    u8 *var_r26_3;
    u8 *var_r26_4;
    u8 *var_r29;
    u8 *var_r30_2;

    if (arg0 == NULL) {
        var_r0 = 0;
    } else {
        temp_r0 = ((s32)arg0) + 0x10000;
        if (temp_r0 == -1U) {
            var_r0 = 2;
        } else if (temp_r0 == -2U) {
            var_r0 = 3;
        } else {
            var_r0 = M2C_FIELD(arg0, s32 *, 0);
        }
    }
    switch (var_r0) {                               /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        if (arg1 == 1) {
            temp_r4 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_r4 != 0) {
                M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r4 - 1);
            }
        } else {
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x14);
            if (temp_r4_2 != 0) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r4_2 - 1);
            }
        }
        if (((s32) M2C_FIELD(arg0, s32 *, 8) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
            var_r28 = 0;
            var_r29 = arg0;
            do {
                var_r30 = M2C_FIELD(var_r29, u8 **, 0x28);
                if (var_r30 == NULL) {
                    var_r0_2 = 0;
                } else {
                    temp_r0_2 = (unsigned long)(var_r30 + 0x10000);
                    if (temp_r0_2 == -1U) {
                        var_r0_2 = 2;
                    } else if (temp_r0_2 == -2U) {
                        var_r0_2 = 3;
                    } else {
                        var_r0_2 = M2C_FIELD(var_r30, s32 *, 0);
                    }
                }
                switch (var_r0_2) {                 /* switch 2; irregular */
                case 1:                             /* switch 2 */
                    if ((u8) M2C_FIELD(var_r29, u8 *, 0x25) == 1) {
                        temp_r3 = M2C_FIELD(var_r30, s32 *, 8);
                        if (temp_r3 != 0) {
                            M2C_FIELD(var_r30, s32 *, 8) = (s32) (temp_r3 - 1);
                        }
                    } else {
                        temp_r3_2 = M2C_FIELD(var_r30, s32 *, 0x14);
                        if (temp_r3_2 != 0) {
                            M2C_FIELD(var_r30, s32 *, 0x14) = (s32) (temp_r3_2 - 1);
                        }
                    }
                    if (((s32) M2C_FIELD(var_r30, s32 *, 8) == 0) && ((s32) M2C_FIELD(var_r30, s32 *, 0x14) == 0)) {
                        var_r31 = 0;
                        do {
                            var_r26 = M2C_FIELD(var_r30, u8 **, 0x28);
                            temp_r27 = M2C_FIELD(var_r30, u8 *, 0x25);
                            temp_r3_3 = (long)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(HSD_TExpGetType((long *)(var_r26)))))))))));
                            switch (temp_r3_3) {    /* switch 3; irregular */
                            case 1:                 /* switch 3 */
                                if (temp_r27 == 1) {
                                    temp_r3_4 = M2C_FIELD(var_r26, s32 *, 8);
                                    if (temp_r3_4 != 0) {
                                        M2C_FIELD(var_r26, s32 *, 8) = (s32) (temp_r3_4 - 1);
                                    }
                                } else {
                                    temp_r3_5 = M2C_FIELD(var_r26, s32 *, 0x14);
                                    if (temp_r3_5 != 0) {
                                        M2C_FIELD(var_r26, s32 *, 0x14) = (s32) (temp_r3_5 - 1);
                                    }
                                }
                                if (((s32) M2C_FIELD(var_r26, s32 *, 8) == 0) && ((s32) M2C_FIELD(var_r26, s32 *, 0x14) == 0)) {
                                    var_r27 = 0;
                                    do {
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26, u8 **, 0x28)), (unsigned char)(M2C_FIELD(var_r26, u8 *, 0x25)), (long)(0));
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26, u8 **, 0x48)), (unsigned char)(M2C_FIELD(var_r26, u8 *, 0x45)), (long)(0));
                                        var_r27 += 1;
                                        var_r26 += 8;
                                    } while (var_r27 < 4);
                                }
                                break;
                            case 4:                 /* switch 3 */
                                temp_r3_6 = M2C_FIELD(var_r26, u8 *, 0x10);
                                if (temp_r3_6 != 0) {
                                    M2C_FIELD(var_r26, u8 *, 0x10) = (u8) (temp_r3_6 - 1);
                                }
                                break;
                            }
                            var_r26_2 = M2C_FIELD(var_r30, u8 **, 0x48);
                            temp_r27_2 = M2C_FIELD(var_r30, u8 *, 0x45);
                            temp_r3_7 = (long)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(HSD_TExpGetType((long *)(var_r26_2)))))))))));
                            switch (temp_r3_7) {    /* switch 4; irregular */
                            case 1:                 /* switch 4 */
                                if (temp_r27_2 == 1) {
                                    temp_r3_8 = M2C_FIELD(var_r26_2, s32 *, 8);
                                    if (temp_r3_8 != 0) {
                                        M2C_FIELD(var_r26_2, s32 *, 8) = (s32) (temp_r3_8 - 1);
                                    }
                                } else {
                                    temp_r3_9 = M2C_FIELD(var_r26_2, s32 *, 0x14);
                                    if (temp_r3_9 != 0) {
                                        M2C_FIELD(var_r26_2, s32 *, 0x14) = (s32) (temp_r3_9 - 1);
                                    }
                                }
                                if (((s32) M2C_FIELD(var_r26_2, s32 *, 8) == 0) && ((s32) M2C_FIELD(var_r26_2, s32 *, 0x14) == 0)) {
                                    var_r27_2 = 0;
                                    do {
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26_2, u8 **, 0x28)), (unsigned char)(M2C_FIELD(var_r26_2, u8 *, 0x25)), (long)(0));
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26_2, u8 **, 0x48)), (unsigned char)(M2C_FIELD(var_r26_2, u8 *, 0x45)), (long)(0));
                                        var_r27_2 += 1;
                                        var_r26_2 += 8;
                                    } while (var_r27_2 < 4);
                                }
                                break;
                            case 4:                 /* switch 4 */
                                temp_r3_10 = M2C_FIELD(var_r26_2, u8 *, 0x10);
                                if (temp_r3_10 != 0) {
                                    M2C_FIELD(var_r26_2, u8 *, 0x10) = (u8) (temp_r3_10 - 1);
                                }
                                break;
                            }
                            var_r31 += 1;
                            var_r30 += 8;
                        } while (var_r31 < 4);
                    }
                    break;
                case 4:                             /* switch 2 */
                    temp_r3_11 = M2C_FIELD(var_r30, u8 *, 0x10);
                    if (temp_r3_11 != 0) {
                        M2C_FIELD(var_r30, u8 *, 0x10) = (u8) (temp_r3_11 - 1);
                    }
                    break;
                }
                var_r30_2 = M2C_FIELD(var_r29, u8 **, 0x48);
                if (var_r30_2 == NULL) {
                    var_r0_3 = 0;
                } else {
                    temp_r0_3 = (unsigned long)(var_r30_2 + 0x10000);
                    if (temp_r0_3 == -1U) {
                        var_r0_3 = 2;
                    } else if (temp_r0_3 == -2U) {
                        var_r0_3 = 3;
                    } else {
                        var_r0_3 = M2C_FIELD(var_r30_2, s32 *, 0);
                    }
                }
                switch (var_r0_3) {                 /* switch 5; irregular */
                case 1:                             /* switch 5 */
                    if ((u8) M2C_FIELD(var_r29, u8 *, 0x45) == 1) {
                        temp_r3_12 = M2C_FIELD(var_r30_2, s32 *, 8);
                        if (temp_r3_12 != 0) {
                            M2C_FIELD(var_r30_2, s32 *, 8) = (s32) (temp_r3_12 - 1);
                        }
                    } else {
                        temp_r3_13 = M2C_FIELD(var_r30_2, s32 *, 0x14);
                        if (temp_r3_13 != 0) {
                            M2C_FIELD(var_r30_2, s32 *, 0x14) = (s32) (temp_r3_13 - 1);
                        }
                    }
                    if (((s32) M2C_FIELD(var_r30_2, s32 *, 8) == 0) && ((s32) M2C_FIELD(var_r30_2, s32 *, 0x14) == 0)) {
                        var_r31_2 = 0;
                        do {
                            var_r26_3 = M2C_FIELD(var_r30_2, u8 **, 0x28);
                            temp_r27_3 = M2C_FIELD(var_r30_2, u8 *, 0x25);
                            temp_r3_14 = (long)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(HSD_TExpGetType((long *)(var_r26_3)))))))))));
                            switch (temp_r3_14) {   /* switch 6; irregular */
                            case 1:                 /* switch 6 */
                                if (temp_r27_3 == 1) {
                                    temp_r3_15 = M2C_FIELD(var_r26_3, s32 *, 8);
                                    if (temp_r3_15 != 0) {
                                        M2C_FIELD(var_r26_3, s32 *, 8) = (s32) (temp_r3_15 - 1);
                                    }
                                } else {
                                    temp_r3_16 = M2C_FIELD(var_r26_3, s32 *, 0x14);
                                    if (temp_r3_16 != 0) {
                                        M2C_FIELD(var_r26_3, s32 *, 0x14) = (s32) (temp_r3_16 - 1);
                                    }
                                }
                                if (((s32) M2C_FIELD(var_r26_3, s32 *, 8) == 0) && ((s32) M2C_FIELD(var_r26_3, s32 *, 0x14) == 0)) {
                                    var_r27_3 = 0;
                                    do {
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26_3, u8 **, 0x28)), (unsigned char)(M2C_FIELD(var_r26_3, u8 *, 0x25)), (long)(0));
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26_3, u8 **, 0x48)), (unsigned char)(M2C_FIELD(var_r26_3, u8 *, 0x45)), (long)(0));
                                        var_r27_3 += 1;
                                        var_r26_3 += 8;
                                    } while (var_r27_3 < 4);
                                }
                                break;
                            case 4:                 /* switch 6 */
                                temp_r3_17 = M2C_FIELD(var_r26_3, u8 *, 0x10);
                                if (temp_r3_17 != 0) {
                                    M2C_FIELD(var_r26_3, u8 *, 0x10) = (u8) (temp_r3_17 - 1);
                                }
                                break;
                            }
                            var_r26_4 = M2C_FIELD(var_r30_2, u8 **, 0x48);
                            temp_r27_4 = M2C_FIELD(var_r30_2, u8 *, 0x45);
                            temp_r3_18 = (long)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(HSD_TExpGetType((long *)(var_r26_4)))))))))));
                            switch (temp_r3_18) {   /* switch 7; irregular */
                            case 1:                 /* switch 7 */
                                if (temp_r27_4 == 1) {
                                    temp_r3_19 = M2C_FIELD(var_r26_4, s32 *, 8);
                                    if (temp_r3_19 != 0) {
                                        M2C_FIELD(var_r26_4, s32 *, 8) = (s32) (temp_r3_19 - 1);
                                    }
                                } else {
                                    temp_r3_20 = M2C_FIELD(var_r26_4, s32 *, 0x14);
                                    if (temp_r3_20 != 0) {
                                        M2C_FIELD(var_r26_4, s32 *, 0x14) = (s32) (temp_r3_20 - 1);
                                    }
                                }
                                if (((s32) M2C_FIELD(var_r26_4, s32 *, 8) == 0) && ((s32) M2C_FIELD(var_r26_4, s32 *, 0x14) == 0)) {
                                    var_r27_4 = 0;
                                    do {
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26_4, u8 **, 0x28)), (unsigned char)(M2C_FIELD(var_r26_4, u8 *, 0x25)), (long)(0));
                                        HSD_TExpUnref((void *)(M2C_FIELD(var_r26_4, u8 **, 0x48)), (unsigned char)(M2C_FIELD(var_r26_4, u8 *, 0x45)), (long)(0));
                                        var_r27_4 += 1;
                                        var_r26_4 += 8;
                                    } while (var_r27_4 < 4);
                                }
                                break;
                            case 4:                 /* switch 7 */
                                temp_r3_21 = M2C_FIELD(var_r26_4, u8 *, 0x10);
                                if (temp_r3_21 != 0) {
                                    M2C_FIELD(var_r26_4, u8 *, 0x10) = (u8) (temp_r3_21 - 1);
                                }
                                break;
                            }
                            var_r31_2 += 1;
                            var_r30_2 += 8;
                        } while (var_r31_2 < 4);
                    }
                    break;
                case 4:                             /* switch 5 */
                    temp_r3_22 = M2C_FIELD(var_r30_2, u8 *, 0x10);
                    if (temp_r3_22 != 0) {
                        M2C_FIELD(var_r30_2, u8 *, 0x10) = (u8) (temp_r3_22 - 1);
                    }
                    break;
                }
                var_r28 += 1;
                var_r29 += 8;
            } while (var_r28 < 4);
            return;
        }
        return;
    case 4:                                         /* switch 1 */
        temp_r4_3 = M2C_FIELD(arg0, u8 *, 0x10);
        if (temp_r4_3 != 0) {
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r4_3 - 1);
        }
        break;
    }
}

 /* draft: stub */





 /* draft: stub */


 /* draft: stub */





