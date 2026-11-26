/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 CARDClose(void *);
M2C_UNK fn_80139BAC(void *, void *);
M2C_UNK HSD_Checksum(s32, u32, s32, void *);
s32 fn_80145D18();
s32 memcmp();
extern M2C_UNK lbl_803477C0[];
extern s32 lbl_80350EE8;
extern s32 lbl_80350EF0;
extern s32 lbl_80350EF4;
s32 SITransfer(s32, void *, s32, void *, s32, M2C_UNK (*)(), s32, s32);

extern M2C_UNK WriteProc;
extern M2C_UNK lbl_803470C0;
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
extern s32 lbl_80350ED0;
M2C_UNK OSWakeupThread(void *, M2C_UNK *);
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSSleepThread();
M2C_UNK __OSReschedule();
M2C_UNK *OSGetCurrentContext();
extern M2C_UNK lbl_803474C0[];
extern s32 lbl_80350EE0;

void GBAWrite(s32 arg0, s32 arg1, s32 arg2);
void __GBAHandler(s32 arg0, s32 arg1, M2C_UNK *arg2);
void __GBASyncCallback(s32 arg0);
s32 __GBASync(s32 arg0);
void TypeAndStatusCallback(s32 arg0, u8 arg1);
s32 __GBATransfer(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80136A34(s32 arg1, M2C_UNK arg_sp0);
s32 fn_80137D24(void);

#pragma push
#pragma peephole off
#pragma pop






void fn_80136A34(s32 arg1, M2C_UNK arg_sp0) {
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r27;
    s32 temp_r27_3;
    s32 temp_r28;
    s32 temp_r28_3;
    s32 temp_r3;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_14;
    s32 temp_r3_19;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r4_4;
    s32 temp_r6_10;
    s32 temp_r6_17;
    s32 temp_r7_4;
    s32 temp_r7_5;
    s32 temp_r7_6;
    s32 temp_r8;
    s32 var_r28;
    s32 var_r28_10;
    s32 var_r28_11;
    s32 var_r28_12;
    s32 var_r28_13;
    s32 var_r28_14;
    s32 var_r28_15;
    s32 var_r28_16;
    s32 var_r28_17;
    s32 var_r28_18;
    s32 var_r28_19;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r28_4;
    s32 var_r28_5;
    s32 var_r28_6;
    s32 var_r28_7;
    s32 var_r28_8;
    s32 var_r28_9;
    s32 var_r30;
    s32 var_r30_10;
    s32 var_r30_11;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;
    s32 var_r30_5;
    s32 var_r30_6;
    s32 var_r30_7;
    s32 var_r30_8;
    s32 var_r30_9;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r0;
    u32 temp_r0_6;
    u32 temp_r27_2;
    u32 temp_r28_2;
    u32 temp_r3_20;
    u32 temp_r3_21;
    u32 temp_r4_3;
    u32 temp_r5;
    u32 temp_r5_11;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_4;
    u32 temp_r5_5;
    u32 temp_r5_6;
    u32 temp_r7_3;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r29;
    u8 *temp_r30;
    u8 *temp_r30_2;
    u8 *temp_r30_3;
    u8 *temp_r31;
    u8 *temp_r31_2;
    u8 *temp_r31_3;
    u8 *temp_r3_10;
    u8 *temp_r3_15;
    u8 *temp_r3_16;
    u8 *temp_r3_17;
    u8 *temp_r3_18;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5_10;
    u8 *temp_r5_12;
    u8 *temp_r5_13;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u8 *temp_r5_9;
    u8 *temp_r6;
    u8 *temp_r6_11;
    u8 *temp_r6_12;
    u8 *temp_r6_13;
    u8 *temp_r6_14;
    u8 *temp_r6_15;
    u8 *temp_r6_16;
    u8 *temp_r6_18;
    u8 *temp_r6_19;
    u8 *temp_r6_20;
    u8 *temp_r6_21;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r6_7;
    u8 *temp_r6_8;
    u8 *temp_r6_9;
    u8 *temp_r7;
    u8 *temp_r7_2;

    if ((s32) lbl_80350EF4 == 1) {
        temp_r31 = (u8 *)lbl_803477C0 + 4;
        temp_r29 = (unsigned char *)(*(temp_r31 + (lbl_80350EF0 * 0x24)));
        temp_r0 = *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24));
        switch (temp_r0) {                          /* switch 1 */
        case 2:                                     /* switch 1 */
            if (arg1 != 0) {
                var_r30 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30 += 1;
                        if (var_r30 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                temp_r4 = (u8 *)lbl_803477C0 + 0x10;
                if ((s32) *(s32 *)((u8 *)temp_r4 + (lbl_80350EF0 * 0x24)) < 0) {
                    var_r30_2 = 0;
                    while (1) {
                        temp_r3 = CARDClose(temp_r29 + 0xC);
                        if (temp_r3 == -1) {
                            var_r30_2 += 1;
                            if (var_r30_2 < 0xA) {
                                continue;
                            }
                        }
                        break;
                    }
                    if (temp_r3 < 0) {
                        lbl_80350EE8 = arg1;
                    }
                } else if ((s32) *(temp_r4 + (lbl_80350EF0 * 0x24)) == 0) {
                    temp_r31_2 = (u8 *)lbl_803477C0 + 0x20;
                    temp_r5 = M2C_FIELD(temp_r29, u32 *, 8);
                    temp_r28 = (M2C_FIELD(temp_r29, u32 *, 0x24) + 0x30) % temp_r5;
                    if ((s32) *(s8 *)((u8 *)temp_r31_2 + (lbl_80350EF0 * 0x24)) > 0) {
                        if (fn_80145D18(M2C_FIELD(temp_r29, u8 **, 0) + temp_r28, temp_r5 - temp_r28) < 0) {
                            var_r28 = 0;
                            while (1) {
                                if (CARDClose(temp_r29 + 0xC) == -1) {
                                    var_r28 += 1;
                                    if (var_r28 < 0xA) {
                                        continue;
                                    }
                                }
                                break;
                            }
                            lbl_80350EE8 = -0x105;
                        } else {
                            temp_r6 = (u8 *)lbl_803477C0 + 0x18;
                            if ((u32) *(temp_r6 + (lbl_80350EF0 * 0x24)) != 0U) {
                                memcpy((void *)(*(temp_r6 + (lbl_80350EF0 * 0x24))), temp_r28 + M2C_FIELD(temp_r29, u8 **, 0) + 0x20, *(temp_r31_2 + (lbl_80350EF0 * 0x24)));
                            }
                            goto block_23;
                        }
                    } else {
block_23:
                        var_r28_2 = 0;
                        while (1) {
                            var_r3 = CARDClose(temp_r29 + 0xC);
                            if (var_r3 == -1) {
                                var_r28_2 += 1;
                                if (var_r28_2 >= 0xA) {

                                } else {
                                    continue;
                                }
                            }
                            break;
                        }
                        goto block_38;
                    }
                } else if (fn_80145D18(M2C_FIELD(temp_r29, u8 **, 0), M2C_FIELD(temp_r29, u32 *, 8)) < 0) {
                    var_r28_3 = 0;
                    while (1) {
                        if (CARDClose(temp_r29 + 0xC) == -1) {
                            var_r28_3 += 1;
                            if (var_r28_3 < 0xA) {
                                continue;
                            }
                        }
                        break;
                    }
                    lbl_80350EE8 = -0x105;
                } else {
                    temp_r6_2 = (u8 *)lbl_803477C0 + 0x20;
                    if ((s32) *(s16 *)((u8 *)temp_r6_2 + (lbl_80350EF0 * 0x24)) > 0) {
                        temp_r7 = (u8 *)lbl_803477C0 + 0x18;
                        if ((u32) *(temp_r7 + (lbl_80350EF0 * 0x24)) != 0U) {
                            memcpy((void *)(*(temp_r7 + (lbl_80350EF0 * 0x24))), M2C_FIELD(temp_r29, u8 **, 0) + 0x20, *(temp_r6_2 + (lbl_80350EF0 * 0x24)));
                        }
                    }
                    var_r28_4 = 0;
                    while (1) {
                        var_r3 = CARDClose(temp_r29 + 0xC);
                        if (var_r3 == -1) {
                            var_r28_4 += 1;
                            if (var_r28_4 < 0xA) {
                                continue;
                            }
                        }
                        break;
                    }
block_38:
                    if (var_r3 < 0) {
                        lbl_80350EE8 = var_r3;
                    }
                }
            }
            break;
        case 15:                                    /* switch 1 */
            if (arg1 != 0) {
                var_r30_3 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_3 += 1;
                        if (var_r30_3 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else if (fn_80145D18(M2C_FIELD(temp_r29, u8 **, 0), M2C_FIELD(temp_r29, u32 *, 8)) < 0) {
                var_r28_5 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r28_5 += 1;
                        if (var_r28_5 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = -0x105;
            } else {
                var_r28_6 = 0;
                while (1) {
                    temp_r3_2 = CARDClose(temp_r29 + 0xC);
                    if (temp_r3_2 == -1) {
                        var_r28_6 += 1;
                        if (var_r28_6 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_2 < 0) {
                    lbl_80350EE8 = temp_r3_2;
                }
            }
            break;
        case 5:                                     /* switch 1 */
            if (arg1 != 0) {
                var_r30_4 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_4 += 1;
                        if (var_r30_4 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                temp_r31_3 = (u8 *)lbl_803477C0 + 0x10;
                if ((s32) *(temp_r31_3 + (lbl_80350EF0 * 0x24)) == 0) {
                    temp_r30 = (u8 *)lbl_803477C0 + 0x20;
                    if ((s32) *(temp_r30 + (lbl_80350EF0 * 0x24)) <= 0) {
                        var_r28_7 = 0;
                        while (1) {
                            temp_r3_3 = CARDClose(temp_r29 + 0xC);
                            if (temp_r3_3 == -1) {
                                var_r28_7 += 1;
                                if (var_r28_7 < 0xA) {
                                    continue;
                                }
                            }
                            break;
                        }
                        if (temp_r3_3 < 0) {
                            lbl_80350EE8 = temp_r3_3;
                        }
                    } else {
                        temp_r5_2 = M2C_FIELD(temp_r29, u32 *, 8);
                        temp_r27 = (M2C_FIELD(temp_r29, u32 *, 0x24) + 0x30) % temp_r5_2;
                        if (fn_80145D18(M2C_FIELD(temp_r29, u8 **, 0) + temp_r27, temp_r5_2 - temp_r27, temp_r5_2) < 0) {
                            var_r28_8 = 0;
                            while (1) {
                                if (CARDClose(temp_r29 + 0xC) == -1) {
                                    var_r28_8 += 1;
                                    if (var_r28_8 < 0xA) {
                                        continue;
                                    }
                                }
                                break;
                            }
                            lbl_80350EE8 = 2;
                        } else {
                            var_r28_9 = 0;
                            while (1) {
                                temp_r3_4 = CARDClose(temp_r29 + 0xC);
                                if (temp_r3_4 == -1) {
                                    var_r28_9 += 1;
                                    if (var_r28_9 < 0xA) {
                                        continue;
                                    }
                                }
                                break;
                            }
                            if (temp_r3_4 < 0) {
                                lbl_80350EE8 = temp_r3_4;
                            } else {
                                temp_r4_2 = M2C_FIELD(temp_r29, u8 **, 0) + temp_r27;
                                if ((s32) *(temp_r31_3 + (lbl_80350EF0 * 0x24)) != (s32) ((M2C_FIELD(temp_r4_2, u8 *, 0x11) & ~0xFF00) | ((M2C_FIELD(temp_r4_2, u8 *, 0x10) << 8) & 0xFF00))) {
                                    lbl_80350EE8 = 2;
                                } else if ((s32) M2C_FIELD(temp_r4_2, u8 *, 0x12) != (s32) M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), s32 *, 0x14)) {
                                    lbl_80350EE8 = 2;
                                } else if (((s32) *(temp_r30 + (lbl_80350EF0 * 0x24)) > 0) && (memcmp(M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), u8 **, 0x18), temp_r4_2 + 0x20, *(temp_r30 + (lbl_80350EF0 * 0x24))) != 0)) {
                                    lbl_80350EE8 = 2;
                                }
                            }
                        }
                    }
                } else if (fn_80145D18(M2C_FIELD(temp_r29, u8 **, 0), M2C_FIELD(temp_r29, u32 *, 8)) < 0) {
                    var_r28_10 = 0;
                    while (1) {
                        if (CARDClose(temp_r29 + 0xC) == -1) {
                            var_r28_10 += 1;
                            if (var_r28_10 < 0xA) {
                                continue;
                            }
                        }
                        break;
                    }
                    lbl_80350EE8 = 2;
                } else {
                    var_r28_11 = 0;
                    while (1) {
                        temp_r3_5 = CARDClose(temp_r29 + 0xC);
                        if (temp_r3_5 == -1) {
                            var_r28_11 += 1;
                            if (var_r28_11 < 0xA) {
                                continue;
                            }
                        }
                        break;
                    }
                    if (temp_r3_5 < 0) {
                        lbl_80350EE8 = temp_r3_5;
                    } else {
                        temp_r6_3 = M2C_FIELD(temp_r29, u8 **, 0);
                        if ((s32) ((M2C_FIELD(temp_r6_3, u8 *, 0x11) & ~0xFF00) | ((M2C_FIELD(temp_r6_3, u8 *, 0x10) << 8) & 0xFF00)) != (s32) *(temp_r31_3 + (lbl_80350EF0 * 0x24))) {
                            lbl_80350EE8 = 2;
                        } else if ((s32) M2C_FIELD(temp_r6_3, u8 *, 0x12) != (s32) M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), s32 *, 0x14)) {
                            lbl_80350EE8 = 2;
                        } else {
                            temp_r7_2 = (u8 *)lbl_803477C0 + 0x20;
                            if (((s32) *(temp_r7_2 + (lbl_80350EF0 * 0x24)) > 0) && (memcmp(M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), u8 **, 0x18), temp_r6_3 + 0x20, *(temp_r7_2 + (lbl_80350EF0 * 0x24))) != 0)) {
                                lbl_80350EE8 = 2;
                            }
                        }
                    }
                }
            }
            break;
        case 10:                                    /* switch 1 */
            if (arg1 != 0) {
                var_r30_5 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_5 += 1;
                        if (var_r30_5 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                var_r28_12 = 0;
                while (1) {
                    temp_r3_6 = CARDClose(temp_r29 + 0xC);
                    if (temp_r3_6 == -1) {
                        var_r28_12 += 1;
                        if (var_r28_12 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_6 < 0) {
                    lbl_80350EE8 = temp_r3_6;
                } else {
                    temp_r0_2 = M2C_FIELD(temp_r29, u8 *, 0x3E8);
                    switch ((s32) temp_r0_2) {      /* switch 2; irregular */
                    case 2:                         /* switch 2 */
                        var_r28_13 = 0x1800;
                        break;
                    case 1:                         /* switch 2 */
                        var_r28_13 = 0xE00;
                        break;
                    default:                        /* switch 2 */
                        var_r28_13 = 0;
                        break;
                    }
                    temp_r30_2 = (u8 *)lbl_803477C0 + 8;
                    if ((s32) *(temp_r30_2 + (lbl_80350EF0 * 0x24)) == 0) {
                        if (memcmp(M2C_FIELD(temp_r29, u8 **, 0), temp_r29 + 0x3A8, 0x40) != 0) {
                            lbl_80350EE8 = 2;
                        } else if ((var_r28_13 > 0) && (temp_r6_4 = M2C_FIELD(temp_r29, u8 **, 0), ((memcmp(temp_r6_4 + 0x40, M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), u8 **, 0xC), var_r28_13, temp_r6_4) == 0) == 0))) {
                            lbl_80350EE8 = 2;
                        } else {
                            temp_r7_3 = M2C_FIELD(temp_r29, u32 *, 0x24);
                            temp_r8 = var_r28_13 + 0x40;
                            temp_r5_3 = M2C_FIELD(temp_r29, u32 *, 8);
                            if (temp_r7_3 > temp_r5_3) {
                                temp_r6_5 = M2C_FIELD(temp_r29, u8 **, 0);
                                if (memcmp(temp_r6_5 + temp_r8, M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), u8 **, 0x10), temp_r5_3 - temp_r8, temp_r6_5) != 0) {
                                    lbl_80350EE8 = 2;
                                } else {
                                    temp_r6_6 = (unsigned char *)(*(temp_r31 + (lbl_80350EF0 * 0x24)));
                                    /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), M2C_FIELD(temp_r6_6, u32 *, 8), *(temp_r31 + (lbl_80350EF0 * 0x24)) + ((*(temp_r30_2 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), temp_r6_6); */
                                }
                            } else {
                                temp_r6_7 = M2C_FIELD(temp_r29, u8 **, 0);
                                if (memcmp(temp_r6_7 + temp_r8, M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), u8 **, 0x10), temp_r7_3 - temp_r8, temp_r6_7) != 0) {
                                    lbl_80350EE8 = 2;
                                } else {
                                    temp_r6_8 = (unsigned char *)(*(temp_r31 + (lbl_80350EF0 * 0x24)));
                                    /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), M2C_FIELD(temp_r6_8, u32 *, 0x24), *(temp_r31 + (lbl_80350EF0 * 0x24)) + ((*(temp_r30_2 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), temp_r6_8); */
                                    if (memcmp(M2C_FIELD(temp_r29, u8 **, 0) + M2C_FIELD(temp_r29, u32 *, 0x24), *(temp_r31 + (lbl_80350EF0 * 0x24)) + 0x468, 0x30) != 0) {
                                        lbl_80350EE8 = 2;
                                    }
                                }
                            }
                        }
                    } else {
                        temp_r5_4 = M2C_FIELD(temp_r29, u32 *, 8);
                        temp_r7_4 = ((temp_r5_4 * *(temp_r30_2 + (lbl_80350EF0 * 0x24))) - 0x40) - var_r28_13;
                        temp_r28_2 = M2C_FIELD(temp_r29, u32 *, 0x24) - (temp_r5_4 * *(temp_r30_2 + (lbl_80350EF0 * 0x24)));
                        if (temp_r28_2 > temp_r5_4) {
                            if (memcmp(M2C_FIELD(temp_r29, u8 **, 0), M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), s32 *, 0x10) + temp_r7_4) != 0) {
                                lbl_80350EE8 = 2;
                            } else {
                                temp_r6_9 = (unsigned char *)(*(temp_r31 + (lbl_80350EF0 * 0x24)));
                                /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), M2C_FIELD(temp_r6_9, u32 *, 8), *(temp_r31 + (lbl_80350EF0 * 0x24)) + ((*(temp_r30_2 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), temp_r6_9); */
                            }
                        } else if (memcmp(M2C_FIELD(temp_r29, u8 **, 0), M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), s32 *, 0x10) + temp_r7_4, (s32) temp_r28_2) != 0) {
                            lbl_80350EE8 = 2;
                        } else {
                            temp_r6_10 = lbl_80350EF0 * 0x24;
                            /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), temp_r28_2, *(temp_r31 + temp_r6_10) + ((*(temp_r30_2 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), (u8 *) temp_r6_10); */
                            if (memcmp(M2C_FIELD(temp_r29, u8 **, 0) + temp_r28_2, *(temp_r31 + (lbl_80350EF0 * 0x24)) + 0x468, 0x30) != 0) {
                                lbl_80350EE8 = 2;
                            }
                        }
                    }
                }
            }
            break;
        case 11:                                    /* switch 1 */
            if (arg1 != 0) {
                var_r30_6 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_6 += 1;
                        if (var_r30_6 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                var_r28_14 = 0;
                while (1) {
                    temp_r3_7 = CARDClose(temp_r29 + 0xC);
                    if (temp_r3_7 == -1) {
                        var_r28_14 += 1;
                        if (var_r28_14 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_7 < 0) {
                    lbl_80350EE8 = temp_r3_7;
                } else {
                    temp_r0_3 = M2C_FIELD(temp_r29, u8 *, 0x3E8);
                    switch ((s32) temp_r0_3) {      /* switch 3; irregular */
                    case 2:                         /* switch 3 */
                        var_r28_15 = 0x1800;
                        break;
                    case 1:                         /* switch 3 */
                        var_r28_15 = 0xE00;
                        break;
                    default:                        /* switch 3 */
                        var_r28_15 = 0;
                        break;
                    }
                    temp_r30_3 = (u8 *)lbl_803477C0 + 8;
                    if ((s32) *(temp_r30_3 + (lbl_80350EF0 * 0x24)) == 0) {
                        temp_r3_8 = (u8 *)lbl_803477C0 + 0xC;
                        if ((u32) *(temp_r3_8 + (lbl_80350EF0 * 0x24)) != 0U) {
                            memcpy((void *)(*(temp_r3_8 + (lbl_80350EF0 * 0x24))), M2C_FIELD(temp_r29, u8 **, 0), 0x40);
                        }
                        if (var_r28_15 > 0) {
                            temp_r6_11 = (u8 *)lbl_803477C0 + 0x10;
                            if ((u32) *(temp_r6_11 + (lbl_80350EF0 * 0x24)) != 0U) {
                                memcpy((void *)(*(temp_r6_11 + (lbl_80350EF0 * 0x24))), M2C_FIELD(temp_r29, u8 **, 0) + 0x40, var_r28_15);
                            }
                        }
                        temp_r5_5 = M2C_FIELD(temp_r29, u32 *, 0x24);
                        temp_r7_5 = var_r28_15 + 0x40;
                        temp_r4_3 = M2C_FIELD(temp_r29, u32 *, 8);
                        if (temp_r5_5 > temp_r4_3) {
                            temp_r6_12 = (u8 *)lbl_803477C0 + 0x14;
                            if ((u32) *(temp_r6_12 + (lbl_80350EF0 * 0x24)) != 0U) {
                                memcpy((void *)(*(temp_r6_12 + (lbl_80350EF0 * 0x24))), M2C_FIELD(temp_r29, u8 **, 0) + temp_r7_5, temp_r4_3 - temp_r7_5);
                            }
                            temp_r6_13 = (unsigned char *)(*(temp_r31 + (lbl_80350EF0 * 0x24)));
                            /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), M2C_FIELD(temp_r6_13, u32 *, 8), *(temp_r31 + (lbl_80350EF0 * 0x24)) + ((*(temp_r30_3 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), temp_r6_13); */
                        } else {
                            temp_r6_14 = (u8 *)lbl_803477C0 + 0x14;
                            if ((u32) *(temp_r6_14 + (lbl_80350EF0 * 0x24)) != 0U) {
                                memcpy((void *)(*(temp_r6_14 + (lbl_80350EF0 * 0x24))), M2C_FIELD(temp_r29, u8 **, 0) + temp_r7_5, temp_r5_5 - temp_r7_5);
                            }
                            temp_r6_15 = (unsigned char *)(*(temp_r31 + (lbl_80350EF0 * 0x24)));
                            /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), M2C_FIELD(temp_r6_15, u32 *, 0x24), *(temp_r31 + (lbl_80350EF0 * 0x24)) + ((*(temp_r30_3 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), temp_r6_15); */
                        }
                    } else {
                        temp_r5_6 = M2C_FIELD(temp_r29, u32 *, 8);
                        temp_r7_6 = ((temp_r5_6 * *(temp_r30_3 + (lbl_80350EF0 * 0x24))) - 0x40) - var_r28_15;
                        temp_r27_2 = M2C_FIELD(temp_r29, u32 *, 0x24) - (temp_r5_6 * *(temp_r30_3 + (lbl_80350EF0 * 0x24)));
                        if (temp_r27_2 > temp_r5_6) {
                            temp_r3_9 = (u8 *)lbl_803477C0 + 0x14;
                            if ((u32) *(temp_r3_9 + (lbl_80350EF0 * 0x24)) != 0U) {
                                memcpy((void *)(*(temp_r3_9 + (lbl_80350EF0 * 0x24)) + temp_r7_6), (const void *)(M2C_FIELD(temp_r29, u8 **, 0)), (unsigned long)(0));
                            }
                            temp_r6_16 = (unsigned char *)(*(temp_r31 + (lbl_80350EF0 * 0x24)));
                            /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), M2C_FIELD(temp_r6_16, u32 *, 8), *(temp_r31 + (lbl_80350EF0 * 0x24)) + ((*(temp_r30_3 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), temp_r6_16); */
                        } else {
                            temp_r3_10 = (u8 *)lbl_803477C0 + 0x14;
                            if ((u32) *(temp_r3_10 + (lbl_80350EF0 * 0x24)) != 0U) {
                                memcpy((void *)(*(temp_r3_10 + (lbl_80350EF0 * 0x24)) + temp_r7_6), M2C_FIELD(temp_r29, u8 **, 0), (s32) temp_r27_2);
                            }
                            temp_r6_17 = lbl_80350EF0 * 0x24;
                            /* draft: did not compile: HSD_Checksum(**(temp_r31 + (lbl_80350EF0 * 0x24)), temp_r27_2, *(temp_r31 + temp_r6_17) + ((*(temp_r30_3 + (lbl_80350EF0 * 0x24)) * 0x10) + 0x468), (u8 *) temp_r6_17); */
                        }
                    }
                }
            }
            break;
        case 1:                                     /* switch 1 */
            if (arg1 != 0) {
                M2C_FIELD((temp_r29 + (*(temp_r5_7 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x2A8) = 0;
                temp_r5_7 = (u8 *)lbl_803477C0 + 0xC;
                var_r30_7 = 0;
                M2C_FIELD((temp_r29 + (*(temp_r5_7 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x1A8) = -0x7FFF;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_7 += 1;
                        if (var_r30_7 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                temp_r5_8 = (u8 *)lbl_803477C0 + 0x10;
                if ((u32) *(temp_r5_8 + (lbl_80350EF0 * 0x24)) != -1U) {
                    temp_r6_18 = (u8 *)lbl_803477C0 + 0xC;
                    M2C_FIELD((temp_r29 + (*(temp_r6_18 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x1A8) = (s32) *(temp_r5_8 + (lbl_80350EF0 * 0x24));
                    M2C_FIELD((temp_r29 + (*(temp_r6_18 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x2A8) = (s32) M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), s32 *, 0x14);
                } else {
                    temp_r6_19 = (u8 *)lbl_803477C0 + 0xC;
                    M2C_FIELD((temp_r29 + (*(temp_r6_19 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x1A8) = -0x7FFF;
                    M2C_FIELD((temp_r29 + (*(temp_r6_19 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x2A8) = 0;
                }
                var_r28_16 = 0;
                while (1) {
                    temp_r3_11 = CARDClose(temp_r29 + 0xC);
                    if (temp_r3_11 == -1) {
                        var_r28_16 += 1;
                        if (var_r28_16 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_11 < 0) {
                    lbl_80350EE8 = temp_r3_11;
                }
            }
            break;
        case 16:                                    /* switch 1 */
            if (arg1 != 0) {
                M2C_FIELD((temp_r29 + (*(temp_r5_9 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x2A8) = 0;
                temp_r5_9 = (u8 *)lbl_803477C0 + 0xC;
                var_r30_8 = 0;
                M2C_FIELD((temp_r29 + (*(temp_r5_9 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x1A8) = -0x7FFF;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_8 += 1;
                        if (var_r30_8 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                temp_r5_10 = (u8 *)lbl_803477C0 + 0x10;
                if ((u32) *(temp_r5_10 + (lbl_80350EF0 * 0x24)) != -1U) {
                    temp_r6_20 = (u8 *)lbl_803477C0 + 0xC;
                    M2C_FIELD((temp_r29 + (*(temp_r6_20 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x1A8) = (s32) *(temp_r5_10 + (lbl_80350EF0 * 0x24));
                    M2C_FIELD((temp_r29 + (*(temp_r6_20 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x2A8) = (s32) M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), s32 *, 0x14);
                } else {
                    temp_r6_21 = (u8 *)lbl_803477C0 + 0xC;
                    M2C_FIELD((temp_r29 + (*(temp_r6_21 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x1A8) = -0x7FFF;
                    M2C_FIELD((temp_r29 + (*(temp_r6_21 + (lbl_80350EF0 * 0x24)) * 4)), s32 *, 0x2A8) = 0;
                }
                var_r28_17 = 0;
                while (1) {
                    temp_r3_12 = CARDClose(temp_r29 + 0xC);
                    if (temp_r3_12 == -1) {
                        var_r28_17 += 1;
                        if (var_r28_17 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_12 < 0) {
                    lbl_80350EE8 = temp_r3_12;
                }
            }
            break;
        case 7:                                     /* switch 1 */
            if (arg1 != 0) {
                var_r30_9 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_9 += 1;
                        if (var_r30_9 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                var_r3_2 = 0;
                temp_r0_4 = M2C_FIELD(temp_r29, s32 *, 0x10);
                while (1) {
                    if (temp_r0_4 == -1) {
                        var_r3_2 += 1;
                        if (var_r3_2 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                M2C_FIELD(temp_r29, s32 *, 0x20) = temp_r0_4;
                temp_r0_5 = M2C_FIELD(temp_r29, s32 *, 0x20);
                if (temp_r0_5 < 0) {
                    lbl_80350EE8 = temp_r0_5;
                }
                var_r28_18 = 0;
                while (1) {
                    temp_r3_13 = CARDClose(temp_r29 + 0xC);
                    if (temp_r3_13 == -1) {
                        var_r28_18 += 1;
                        if (var_r28_18 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_13 < 0) {
                    lbl_80350EE8 = temp_r3_13;
                }
            }
            break;
        case 8:                                     /* switch 1 */
            if (arg1 != 0) {
                lbl_80350EE8 = arg1;
            }
            break;
        case 9:                                     /* switch 1 */
            if (arg1 != 0) {
                var_r30_10 = 0;
                while (1) {
                    if (CARDClose(temp_r29 + 0xC) == -1) {
                        var_r30_10 += 1;
                        if (var_r30_10 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                lbl_80350EE8 = arg1;
            } else {
                var_r28_19 = 0;
                while (1) {
                    temp_r3_14 = CARDClose(temp_r29 + 0xC);
                    if (temp_r3_14 == -1) {
                        var_r28_19 += 1;
                        if (var_r28_19 < 0xA) {
                            continue;
                        }
                    }
                    break;
                }
                if (temp_r3_14 < 0) {
                    lbl_80350EE8 = temp_r3_14;
                }
            }
            break;
        case 13:                                    /* switch 1 */
            var_r30_11 = 0;
            temp_r27_3 = M2C_FIELD(((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)), s32 *, 0x10);
            while (1) {
                if (CARDClose(temp_r29 + 0xC) == -1) {
                    var_r30_11 += 1;
                    if (var_r30_11 < 0xA) {
                        continue;
                    }
                }
                break;
            }
            if (arg1 != 0) {
                temp_r3_15 = temp_r29 + (temp_r27_3 * 4);
                M2C_FIELD(temp_r3_15, s32 *, 0x1A8) = -0x7FFF;
                M2C_FIELD(temp_r3_15, s32 *, 0x2A8) = 0;
            } else if (temp_r27_3 == 0) {
                temp_r5_11 = M2C_FIELD(temp_r29, u32 *, 8);
                temp_r28_3 = (M2C_FIELD(temp_r29, u32 *, 0x24) + 0x30) % temp_r5_11;
                if (fn_80145D18(M2C_FIELD(temp_r29, u8 **, 0) + temp_r28_3, temp_r5_11 - temp_r28_3, temp_r5_11) < 0) {
                    M2C_FIELD(temp_r29, s32 *, 0x1A8) = -0x7FFF;
                    M2C_FIELD(temp_r29, s32 *, 0x2A8) = 0;
                } else {
                    temp_r5_12 = temp_r29 + (temp_r27_3 * 4);
                    temp_r3_16 = M2C_FIELD(temp_r29, u8 **, 0) + temp_r28_3;
                    M2C_FIELD(temp_r5_12, s32 *, 0x1A8) = (s32) (M2C_FIELD(temp_r3_16, u8 *, 0x11) + (M2C_FIELD(temp_r3_16, u8 *, 0x10) << 8));
                    if ((s32) M2C_FIELD(temp_r5_12, s32 *, 0x1A8) != 0) {
                        M2C_FIELD(temp_r5_12, s32 *, 0x1A8) = -0x7FFF;
                        M2C_FIELD(temp_r5_12, s32 *, 0x2A8) = 0;
                    } else {
                        M2C_FIELD(temp_r5_12, s32 *, 0x2A8) = (s32) M2C_FIELD((M2C_FIELD(temp_r29, u8 **, 0) + temp_r28_3), u8 *, 0x12);
                        fn_80139BAC(temp_r29, temp_r28_3 + M2C_FIELD(temp_r29, u8 **, 0) + 0x13);
                    }
                }
            } else if (fn_80145D18(M2C_FIELD(temp_r29, u8 **, 0), M2C_FIELD(temp_r29, u32 *, 8)) < 0) {
                temp_r3_17 = temp_r29 + (temp_r27_3 * 4);
                M2C_FIELD(temp_r3_17, s32 *, 0x1A8) = -0x7FFF;
                M2C_FIELD(temp_r3_17, s32 *, 0x2A8) = 0;
            } else {
                temp_r3_18 = M2C_FIELD(temp_r29, u8 **, 0);
                temp_r4_4 = temp_r27_3 * 4;
                M2C_FIELD(temp_r5_13, s32 *, 0x1A8) = (s32) (M2C_FIELD(temp_r3_18, u8 *, 0x11) + (M2C_FIELD(temp_r3_18, u8 *, 0x10) << 8));
                temp_r5_13 = temp_r29 + temp_r4_4;
                temp_r3_19 = M2C_FIELD(temp_r5_13, s32 *, 0x1A8);
                if ((temp_r3_19 < 0) || (temp_r3_19 > (s32) M2C_FIELD(temp_r29, s32 *, 0x498))) {
                    M2C_FIELD(temp_r5_13, s32 *, 0x1A8) = -0x7FFF;
                    M2C_FIELD((temp_r29 + temp_r4_4), s32 *, 0x2A8) = 0;
                } else {
                    M2C_FIELD(temp_r5_13, s32 *, 0x2A8) = (s32) M2C_FIELD(M2C_FIELD(temp_r29, u8 **, 0), u8 *, 0x12);
                    fn_80139BAC(temp_r29, M2C_FIELD(temp_r29, u8 **, 0) + 0x13);
                }
            }
            break;
        }
        temp_r3_20 = lbl_80350EF0 + 1;
        lbl_80350EF4 = 0;
        temp_r3_21 = temp_r3_20 >> 0x1FU;
        temp_r0_6 = (temp_r3_20 << 0x19) - temp_r3_21;
        *((u8 *)lbl_803477C0 + (lbl_80350EF0 * 0x24)) = 0;
        lbl_80350EF0 = ((temp_r0_6 << 7) | (temp_r0_6 >> 0x19U)) + temp_r3_21;
    }
}

s32 fn_80137D24(void) {
    M2C_UNK (*temp_r12)(s32, s32);
    M2C_UNK (*temp_r12_2)(s32, s32);
    M2C_UNK (*temp_r12_3)(s32, s32);
    M2C_UNK (*temp_r12_4)(s32, s32);
    M2C_UNK (*temp_r12_5)(s32, s32);
    M2C_UNK (*temp_r12_6)(s32, s32);
    int temp_cr0_eq;
    u32 temp_cr0_lt;
    u8 temp_r0;
    s32 temp_r0_2;
    s32 var_r30;
    s32 temp_r3_2;
    u32 temp_r5;
    s32 temp_r3_4;
    u8 temp_r3_5;
    s32 temp_r3_8;
    s32 temp_r3;
    u32 temp_r3_6;
    u32 temp_r3_7;
    s32 temp_r3_3;
    void *temp_r31;

    temp_r3_6 = lbl_80350EE0 + 1;
    temp_r31 = lbl_803474C0 + (lbl_80350EE0 * 0x18);
    temp_r5 = temp_r3_6 >> 0x1FU;
    temp_r3_7 = (temp_r3_6 << 0x1B) - temp_r5;
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0);
    temp_r3_8 = M2C_FIELD(temp_r31, s32 *, 4);
    temp_cr0_eq = temp_r0 == 4;
    lbl_80350EE0 = ((temp_r3_7 >> 0x1BU) | (temp_r3_7 << 5));
    lbl_80350EE0 += temp_r5;
    temp_cr0_lt = temp_r0 < 4;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_lt != 0) {
            if (temp_r0 != 2) {
                if (temp_r0 < 2) {
                    if (temp_r0 < 1) {
                        goto block_42;
                    }
                    temp_r3_5 = fn_8013D328(M2C_FIELD(temp_r31, s32 *, 8), M2C_FIELD(temp_r31, s32 *, 0xC), 1);
                    if (temp_r3_5 < 0) {
                        temp_r12 = M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14);
                        if (temp_r12 != NULL) {
                            temp_r12(M2C_FIELD(temp_r31, s32 *, 8), temp_r3_5);
                        }
                    }
                    M2C_FIELD(temp_r31, s32 *, 0) = 0;
                    return temp_r3_5;
                }
                temp_r3_4 = fn_80143B88(M2C_FIELD(temp_r31, s32 *, 8), M2C_FIELD(temp_r31, s32 *, 0xC), M2C_FIELD(temp_r31, s32 *, 0x10));
                if (temp_r3_4 < 0) {
                    temp_r12_2 = M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14);
                    if (temp_r12_2 != NULL) {
                        temp_r12_2(0, temp_r3_4);
                    }
                }
                M2C_FIELD(temp_r31, s32 *, 0) = 0;
                return temp_r3_4;
            }
            temp_r0_2 = M2C_FIELD((temp_r3_8 + (M2C_FIELD((s32)temp_r31, s32 *, 8) * 4)), s32 *, 0x28);
            if (temp_r0_2 != 3) {
                if (temp_r0_2 < 3) {
                    if (temp_r0_2 != 0) {
                        if (temp_r0_2 < 0) {
                            goto block_21;
                        }
                        var_r30 = fn_8013F170(M2C_FIELD(temp_r31, s32 *, 0xC), 1, M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14));
                    } else {
                        var_r30 = fn_8013DE4C(M2C_FIELD(temp_r31, s32 *, 0xC), 1, M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14));
                    }
                } else {
block_21:
                    var_r30 = -0x101;
                }
            } else {
                var_r30 = fn_8014068C(M2C_FIELD(temp_r31, s32 *, 0xC), 1, M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14));
            }
            if (var_r30 < 0) {
                temp_r12_3 = M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14);
                if (temp_r12_3 != NULL) {
                    temp_r12_3(M2C_FIELD(temp_r31, s32 *, 8), var_r30);
                }
            }
            M2C_FIELD(temp_r31, s32 *, 0) = 0;
            return var_r30;
        }
        if (temp_r0 != 6) {
            if (temp_r0 < 6) {
                temp_r3_3 = fn_8013D0F4(M2C_FIELD(temp_r31, s32 *, 8), M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14));
                if (temp_r3_3 < 0) {
                    temp_r12_4 = M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14);
                    if (temp_r12_4 != NULL) {
                        temp_r12_4(0, temp_r3_3);
                    }
                }
                M2C_FIELD(temp_r31, s32 *, 0) = 0;
                return temp_r3_3;
            }
block_42:
            return -0x101;
        }
        temp_r3_2 = fn_801448E0(M2C_FIELD(temp_r31, s32 *, 8), M2C_FIELD(temp_r31, s32 *, 0xC));
        if (temp_r3_2 < 0) {
            temp_r12_5 = M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14);
            if (temp_r12_5 != NULL) {
                temp_r12_5(0, temp_r3_2);
            }
        }
        M2C_FIELD(temp_r31, s32 *, 0) = 0;
        return temp_r3_2;
    }
    temp_r3 = fn_80143F78(M2C_FIELD(temp_r31, s32 *, 0xC), M2C_FIELD(temp_r31, s32 *, 0x10), M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14));
    if (temp_r3 < 0) {
        temp_r12_6 = M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s32), 0x14);
        if (temp_r12_6 != NULL) {
            temp_r12_6(0, temp_r3);
        }
    }
    M2C_FIELD(temp_r31, s32 *, 0) = 0;
    return temp_r3;
}
