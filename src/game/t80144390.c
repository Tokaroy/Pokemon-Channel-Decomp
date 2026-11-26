/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_802AFB00;

s32 CARDOpen();
u32 CARDClose();
s32 fn_8013A7FC(void *);
s32 fn_80139DA8(s32, u32);
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
s32 CARDFastOpen();
s32 CARDGetStatus(s32, s32, M2C_UNK *);
s32 CARDSetStatus(s32, s32, M2C_UNK *);
s32 fn_80141BF0(void *, s32, s32, M2C_UNK, M2C_UNK);
extern s32 lbl_80350EF4;
extern M2C_UNK lbl_803477C0[];
extern M2C_UNK lbl_803489C0[];
extern s32 lbl_80350ED8;
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
s32 CARDRead();
s32 fn_80142468(void *, M2C_UNK);
extern M2C_UNK lbl_803474C0[];
extern s32 lbl_80350EDC;
extern s32 lbl_80350EE0;
s32 fn_8013D328();
s32 fn_8013DE4C();
s32 fn_8013F170();
s32 fn_8014068C();

s32 fn_80144390(void *arg0, s32 arg1);
s32 method_getTotalBlock(void *arg0);
s32 fn_80144554(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 fn_801448E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 fn_80144B54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 fn_80144F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
s32 fn_80144FFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_801450CC(s32 arg0, s32 arg1, s32 arg2);
s32 fn_801450F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80145174(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80145200(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8014529C(void *arg0);
void HSD_Checksum(u8 *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
u8 fn_80145680(u8 arg0, s32 arg1);
s32 fn_80145820(s32 arg0, s32 arg1, M2C_UNK arg_sp0);
s32 decryptByte(u8 arg0, u8 arg1);
s32 fn_80145D18(void *arg0, s32 arg1, M2C_UNK arg_sp0);

s32 fn_80144390(void *arg0, s32 arg1) {
    s32 var_r30;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r0;
    s32 var_r31;
    s32 var_r3;

    var_r31 = 0;
    temp_r30 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        temp_r3_2 = CARDOpen(temp_r30, arg1);
        if (temp_r3_2 == -1) {
            var_r31 += 1;
            if (var_r31 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_2 < 0) {
        return temp_r3_2;
    }
    var_r3 = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    while (1) {
        if (temp_r0 == -1) {
            var_r3 += 1;
            if (var_r3 < 0xA) {
                continue;
            }
        }
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) < 0) {
        var_r30 = 0;
        while (1) {
            s32 cmpv = CARDClose(((s32)arg0) + 0xC);
            if (cmpv == -1) {
                var_r30 += 1;
                if (var_r30 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return M2C_FIELD(arg0, s32 *, 0x20);
    }
    temp_r3 = fn_8013A7FC(arg0);
    return temp_r3 & (temp_r3 >> 0x1F);
}

s32 method_getTotalBlock(void *arg0) {
    s32 temp_r4;
    u32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r5;
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r8;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x3E8);
    switch ((s32) temp_r0) {                        /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        var_r7 = 0x1800;
        break;
    case 1:                                         /* switch 1 */
        var_r7 = 0xE00;
        break;
    default:                                        /* switch 1 */
        var_r7 = 0;
        break;
    }
    var_r5 = 0;
    var_r6 = 0;
    var_r4 = 0;
    while (1) {
        if (var_r4 < 8) {
            /* draft: did not compile: temp_r8 = arg0 + var_r4; */
            if ((u8) M2C_FIELD(temp_r8, u8 *, 0x3F2) != 0) {
                temp_r0_2 = M2C_FIELD(temp_r8, u8 *, 0x3EA);
                switch ((s32) temp_r0_2) {              /* switch 2; irregular */
                case 2:                                 /* switch 2 */
                    var_r6 += 0x800;
                    break;
                case 1:                                 /* switch 2 */
                    var_r5 = 1;
                    var_r6 += 0x400;
                    break;
                }
                var_r4 += 1;
                continue;
            }
        }
        break;
    }
    if (var_r5 != 0) {
        var_r6 += 0x200;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (var_r7 + var_r6 + 0x40);
    temp_r5 = M2C_FIELD(arg0, u32 *, 8);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x24) + temp_r5;
    return ((u32) (temp_r4 + 0x2F) / temp_r5) + fn_80139DA8(temp_r4, temp_r5);
}

s32 fn_80144554(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 sp8[15];
    s32 temp_r0;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 temp_r9_5;
    s32 temp_r9_6;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r28_4;
    s32 var_r28_5;
    s32 var_r28_6;
    s32 var_r29;
    s32 var_r30;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u16 temp_r5_4;
    u32 temp_r0_2;
    u32 var_ctr;
    u32 var_ctr_2;
    int var_r3;
    u8 *temp_r8;

    OSDisableInterrupts();
    temp_r30 = lbl_80350EF4 == 1;
    OSRestoreInterrupts();
    if (temp_r30 != 0) {
        return -0x108;
    }
    temp_r28 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r30 = 0;
    temp_r29 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        temp_r3_2 = CARDFastOpen(temp_r29, temp_r28, arg2);
        if (temp_r3_2 == -1) {
            var_r30 += 1;
            if (var_r30 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_2 < 0) {
        return temp_r3_2;
    }
    memcpy((void *)(((s32)arg0) + 0x3A8), (const void *)(arg1), 0x40);
    temp_r3 = fn_80141BF0(arg0, arg2, arg3, 0, 0);
    if (temp_r3 < 0) {
        var_r28_2 = 0;
        while (1) {
            if (CARDClose(((s32)arg0) + 0xC) == -1) {
                var_r28_2 += 1;
                if (var_r28_2 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return temp_r3;
    }
    if (temp_r3 == 1) {
        var_r28_3 = 0;
        while (1) {
            if (CARDClose(((s32)arg0) + 0xC) == -1) {
                var_r28_3 += 1;
                if (var_r28_3 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return temp_r3;
    }
    temp_r30_2 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r28_4 = 0;
    temp_r29_2 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        temp_r3_3 = CARDGetStatus(temp_r29_2, temp_r30_2, sp8);
        if (temp_r3_3 == -1) {
            var_r28_4 += 1;
            if (var_r28_4 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_3 < 0) {
        var_r28 = temp_r3_3;
    } else {
        var_r6 = 0;
        M2C_FIELD(sp8, s32 *, 0x38) = 0;
        var_r7 = 0;
        M2C_FIELD(sp8, s32 *, 0x30) = 0x40;
        M2C_FIELD(sp8, u8 *, 0x2E) = (M2C_FIELD(sp8, u8 *, 0x2E) & 0xFFFFFFFC) | M2C_FIELD(arg0, u8 *, 0x3E8);
        while (1) {
            if (var_r6 < 8) {
                temp_r8 = (unsigned char *)(((s32)arg0) + var_r6);
                if ((u8) M2C_FIELD(temp_r8, u8 *, 0x3F2) == 0) {

                } else {
                    temp_r3_4 = 3 << var_r7;
                    temp_r9 = ~(temp_r3_4 | temp_r3_4);
                    var_r6 += 1;
                    M2C_FIELD(sp8, u16 *, 0x34) = (M2C_FIELD(sp8, u16 *, 0x34) & temp_r9) | (M2C_FIELD(temp_r8, u8 *, 0x3EA) << var_r7);
                    temp_r0 = M2C_FIELD(temp_r8, u8 *, 0x3F2) << var_r7;
                    var_r7 += 2;
                    M2C_FIELD(sp8, u16 *, 0x36) = (M2C_FIELD(sp8, u16 *, 0x36) & temp_r9) | temp_r0;
                    continue;
                }
            }
            break;
        }
        var_r8 = var_r6 * 2;
        var_r3 = 8 - var_r6;
        if (var_r6 < 8) {
            temp_r0_2 = var_r3 >> 2U;
            var_ctr = temp_r0_2;
            if (temp_r0_2 != 0) {
                do {
                    temp_r6 = 3 << var_r8;
                    temp_r9_2 = ~(temp_r6 | temp_r6);
                    temp_r5 = M2C_FIELD(sp8, u16 *, 0x34) & temp_r9_2;
                    temp_r8_2 = var_r8 + 2;
                    temp_r0_3 = M2C_FIELD(sp8, u16 *, 0x36) & temp_r9_2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5;
                    temp_r6_2 = 3 << temp_r8_2;
                    temp_r9_3 = ~(temp_r6_2 | temp_r6_2);
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_3;
                    temp_r5_2 = temp_r5 & temp_r9_3;
                    temp_r8_3 = temp_r8_2 + 2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_2;
                    temp_r6_3 = 3 << temp_r8_3;
                    temp_r0_4 = temp_r0_3 & temp_r9_3;
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_4;
                    temp_r9_4 = ~(temp_r6_3 | temp_r6_3);
                    temp_r8_4 = temp_r8_3;
                    temp_r8_4 += 2;
                    temp_r5_3 = temp_r5_2 & temp_r9_4;
                    temp_r6_4 = 3 << temp_r8_4;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_3;
                    temp_r0_5 = temp_r0_4 & temp_r9_4;
                    temp_r9_5 = ~(temp_r6_4 | temp_r6_4);
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_5;
                    var_r8 = temp_r8_4 + 2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_3 & temp_r9_5;
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_5 & temp_r9_5;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r3 &= 3;
                if (var_r3 != 0) {
                    goto block_31;
                }
            } else {
block_31:
                var_ctr_2 = var_r3;
                do {
                    temp_r6_5 = 3 << var_r8;
                    temp_r9_6 = ~(temp_r6_5 | temp_r6_5);
                    temp_r5_4 = M2C_FIELD(sp8, u16 *, 0x34) & temp_r9_6;
                    var_r8 += 2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_4;
                    M2C_FIELD(sp8, u16 *, 0x36) &= temp_r9_6;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        temp_r30_3 = M2C_FIELD(arg0, s32 *, 0x20);
        var_r28_5 = 0;
        temp_r29_3 = M2C_FIELD(arg0, s32 *, 4);
        while (1) {
            temp_r3_5 = CARDSetStatus(temp_r29_3, temp_r30_3, sp8);
            if (temp_r3_5 == -1) {
                var_r28_5 += 1;
                if (var_r28_5 < 0xA) {
                    continue;
                }
            }
            break;
        }
        if (temp_r3_5 < 0) {
            var_r28 = temp_r3_5;
        } else {
            var_r28 = 0;
        }
    }
    if (var_r28 < 0) {
        var_r29 = 0;
        while (1) {
            if (CARDClose() == -1) {
                var_r29 += 1;
                if (var_r29 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return var_r28;
    }
    var_r28_6 = 0;
    while (1) {
        temp_r3_6 = CARDClose(((s32)arg0) + 0xC);
        if (temp_r3_6 == -1) {
            var_r28_6 += 1;
            if (var_r28_6 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_6 < 0) {
        return -0x10B;
    }
    return 0;
}

s32 fn_801448E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    u32 sp10;
    void *spC;
    s32 sp8;
    u32 temp_r22;
    s32 temp_r23;
    s32 temp_r29;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    u16 var_r6;
    s32 var_r6_2;
    u32 temp_r0_3;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r6;
    u32 temp_r7_2;
    u16 temp_r7_3;
    u32 var_r30;
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r3;
    void *temp_r7;
    s32 var_r3_2;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x3E8);
    switch ((s32) temp_r0) {                        /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        var_r6 = 0x1800;
        break;
    case 1:                                         /* switch 1 */
        var_r6 = 0xE00;
        break;
    default:                                        /* switch 1 */
        var_r6 = 0;
        break;
    }
    var_r4 = 0;
    var_r5 = 0;
    var_r3_2 = 0;
    while (1) {
        if (var_r3_2 < 8) {
            temp_r7 = ((u8 *)arg0) + var_r3_2;
            if ((u8) M2C_FIELD(temp_r7, u8 *, 0x3F2) != 0) {
                temp_r0_2 = M2C_FIELD(temp_r7, u8 *, 0x3EA);
                switch ((s32) temp_r0_2) {              /* switch 2; irregular */
                case 2:                                 /* switch 2 */
                    var_r5 += 0x800;
                    break;
                case 1:                                 /* switch 2 */
                    var_r4 = 1;
                    var_r5 += 0x400;
                    break;
                }
                var_r3_2 += 1;
                continue;
            }
        }
        break;
    }
    if (var_r4 != 0) {
        var_r5 += 0x200;
    }
    var_r30 = 0U;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (var_r6 + ((u8 *)var_r5) + 0x40);
    lbl_80350ED8 = lbl_80350EEC;
    while (1) {
        temp_r4 = M2C_FIELD(arg0, u32 *, 8);
        if (var_r30 >= (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4 + 0x2F) / temp_r4)) {
            var_r3 = 0;
        } else {
            spC = arg0;
            sp8 = 0xB;
            sp10 = var_r30;
            sp14 = arg1;
            sp18 = arg2;
            sp1C = arg3;
            OSDisableInterrupts();
            temp_r22 = lbl_80350EF0;
            temp_r29 = lbl_80350EF4;
            temp_r23 = *(lbl_803477C0 + (lbl_80350EF0 * 0x24));
            OSRestoreInterrupts();
            if ((temp_r29 != 2) && ((s32) lbl_80350EEC == temp_r22) && ((temp_r29 != 0) || ((s32) lbl_80350EEC != temp_r22) || (temp_r23 != 0))) {
                var_r3 = -0x109;
            } else {
                temp_r3 = lbl_803477C0 + (lbl_80350EEC * 0x24);
                temp_r7_2 = lbl_80350EEC + 1;
                temp_r7_3 = temp_r7_2 >> 0x1FU;
                temp_r6 = (temp_r7_2 << 0x19) - temp_r7_3;
                lbl_80350EEC = ((temp_r6 << 7) | (temp_r6 >> 0x19U)) + temp_r7_3;
                memcpy((void *)(temp_r3), (const void *)(&sp8), (unsigned long)(0x24));
                if (temp_r29 == 2) {
                    lbl_80350EF4 = 0;
                }
                var_r3 = 0;
            }
            if (var_r3 < 0) {

            } else {
                var_r30 += 1;
                continue;
            }
        }
        break;
    }
    if (var_r3 < 0) {
        if ((s32) lbl_80350ED8 >= 0) {
            var_r6_2 = lbl_80350ED8;
            while (var_r6_2 != (s32) lbl_80350EEC) {
                temp_r4_2 = var_r6_2 + 1;
                temp_r4_3 = temp_r4_2 >> 0x1FU;
                temp_r0_3 = (temp_r4_2 << 0x19) - temp_r4_3;
                *(lbl_803477C0 + (var_r6_2 * 0x24)) = 0;
                var_r6_2 = ((temp_r0_3 << 7) | (temp_r0_3 >> 0x19U)) + temp_r4_3;
            }
            lbl_80350EEC = lbl_80350ED8;
            return var_r3;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_r3;
    }
    M2C_FIELD(lbl_803489C0, s32 *, 0) = 5;
    var_r3 = 0;
    M2C_FIELD(lbl_803489C0, s32 *, 8) = arg4;
    M2C_FIELD(lbl_803489C0, void **, 4) = arg0;
    M2C_FIELD(lbl_803489C0, s32 *, 0xC) = 0;
    lbl_80350ED8 = -1;
    return var_r3;
}

s32 fn_80144B54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 sp8[15];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 temp_r9_5;
    s32 temp_r9_6;
    s32 var_r28;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r29_3;
    s32 var_r29_4;
    s32 var_r29_5;
    s32 var_r30;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u16 temp_r5_4;
    u32 temp_r0_3;
    u32 var_ctr;
    u32 var_ctr_2;
    int var_r3_3;
    u8 *temp_r8;

    OSDisableInterrupts();
    temp_r30 = lbl_80350EF4 == 1;
    OSRestoreInterrupts();
    if (temp_r30 != 0) {
        return -0x108;
    }
    memcpy((void *)(((s32)arg0) + 0x3A8), (const void *)(arg2), 0x40);
    var_r30 = 0;
    temp_r29 = M2C_FIELD(arg0, s32 *, 4);
    temp_r28 = M2C_FIELD(arg0, s32 *, 8) * method_getTotalBlock(arg0);
    while (1) {
        temp_r3_4 = CARDRead(temp_r29, arg1, temp_r28, ((s32)arg0) + 0xC);
        if (temp_r3_4 == -1) {
            var_r30 += 1;
            if (var_r30 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_4 < 0) {
        return temp_r3_4;
    }
    var_r3_2 = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    while (1) {
        if (temp_r0 == -1) {
            var_r3_2 += 1;
            if (var_r3_2 < 0xA) {
                continue;
            }
        }
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r3_3 < 0) {
        return temp_r3_3;
    }
    temp_r3_2 = fn_80141BF0(arg0, arg3, arg4, 1, 0);
    if (temp_r3_2 < 0) {
        var_r29 = 0;
        while (1) {
            if (CARDClose(((s32)arg0) + 0xC) == -1) {
                var_r29 += 1;
                if (var_r29 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return temp_r3_2;
    }
    temp_r3 = fn_80142468(arg0, 0);
    if (temp_r3 < 0) {
        var_r29_2 = 0;
        while (1) {
            if (CARDClose(((s32)arg0) + 0xC) == -1) {
                var_r29_2 += 1;
                if (var_r29_2 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return temp_r3;
    }
    temp_r28_2 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r29_3 = 0;
    temp_r30_2 = M2C_FIELD(arg0, s32 *, 4);
    while (1) {
        var_r3 = CARDGetStatus(temp_r30_2, temp_r28_2, sp8);
        if (var_r3 == -1) {
            var_r29_3 += 1;
            if (var_r29_3 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (var_r3 < 0) {

    } else {
        var_r6 = 0;
        M2C_FIELD(sp8, s32 *, 0x38) = 0;
        var_r7 = 0;
        M2C_FIELD(sp8, s32 *, 0x30) = 0x40;
        M2C_FIELD(sp8, u8 *, 0x2E) = (M2C_FIELD(sp8, u8 *, 0x2E) & 0xFFFFFFFC) | M2C_FIELD(arg0, u8 *, 0x3E8);
        while (1) {
            if (var_r6 < 8) {
                temp_r8 = (unsigned char *)(((s32)arg0) + var_r6);
                if ((u8) M2C_FIELD(temp_r8, u8 *, 0x3F2) == 0) {

                } else {
                    temp_r3_5 = 3 << var_r7;
                    temp_r9 = ~(temp_r3_5 | temp_r3_5);
                    var_r6 += 1;
                    M2C_FIELD(sp8, u16 *, 0x34) = (M2C_FIELD(sp8, u16 *, 0x34) & temp_r9) | (M2C_FIELD(temp_r8, u8 *, 0x3EA) << var_r7);
                    temp_r0_2 = M2C_FIELD(temp_r8, u8 *, 0x3F2) << var_r7;
                    var_r7 += 2;
                    M2C_FIELD(sp8, u16 *, 0x36) = (M2C_FIELD(sp8, u16 *, 0x36) & temp_r9) | temp_r0_2;
                    continue;
                }
            }
            break;
        }
        var_r8 = var_r6 * 2;
        var_r3_3 = 8 - var_r6;
        if (var_r6 < 8) {
            temp_r0_3 = var_r3_3 >> 2U;
            var_ctr = temp_r0_3;
            if (temp_r0_3 != 0) {
                do {
                    temp_r6 = 3 << var_r8;
                    temp_r9_2 = ~(temp_r6 | temp_r6);
                    temp_r5 = M2C_FIELD(sp8, u16 *, 0x34) & temp_r9_2;
                    temp_r8_2 = var_r8 + 2;
                    temp_r0_4 = M2C_FIELD(sp8, u16 *, 0x36) & temp_r9_2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5;
                    temp_r6_2 = 3 << temp_r8_2;
                    temp_r9_3 = ~(temp_r6_2 | temp_r6_2);
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_4;
                    temp_r5_2 = temp_r5 & temp_r9_3;
                    temp_r8_3 = temp_r8_2 + 2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_2;
                    temp_r6_3 = 3 << temp_r8_3;
                    temp_r0_5 = temp_r0_4 & temp_r9_3;
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_5;
                    temp_r9_4 = ~(temp_r6_3 | temp_r6_3);
                    temp_r8_4 = temp_r8_3;
                    temp_r8_4 += 2;
                    temp_r5_3 = temp_r5_2 & temp_r9_4;
                    temp_r6_4 = 3 << temp_r8_4;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_3;
                    temp_r0_6 = temp_r0_5 & temp_r9_4;
                    temp_r9_5 = ~(temp_r6_4 | temp_r6_4);
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_6;
                    var_r8 = temp_r8_4 + 2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_3 & temp_r9_5;
                    M2C_FIELD(sp8, u16 *, 0x36) = temp_r0_6 & temp_r9_5;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r3_3 &= 3;
                if (var_r3_3 != 0) {
                    goto block_36;
                }
            } else {
block_36:
                var_ctr_2 = var_r3_3;
                do {
                    temp_r6_5 = 3 << var_r8;
                    temp_r9_6 = ~(temp_r6_5 | temp_r6_5);
                    temp_r5_4 = M2C_FIELD(sp8, u16 *, 0x34) & temp_r9_6;
                    var_r8 += 2;
                    M2C_FIELD(sp8, u16 *, 0x34) = temp_r5_4;
                    M2C_FIELD(sp8, u16 *, 0x36) &= temp_r9_6;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        temp_r30_3 = M2C_FIELD(arg0, s32 *, 0x20);
        var_r28 = 0;
        temp_r29_2 = M2C_FIELD(arg0, s32 *, 4);
        while (1) {
            var_r3 = CARDSetStatus(temp_r29_2, temp_r30_3, sp8);
            if (var_r3 == -1) {
                var_r28 += 1;
                if (var_r28 < 0xA) {
                    continue;
                }
            }
            break;
        }
        if (var_r3 < 0) {

        } else {
            var_r3 = 0;
        }
    }
    if (var_r3 < 0) {
        var_r29_4 = 0;
        while (1) {
            if (CARDClose(((s32)arg0) + 0xC) == -1) {
                var_r29_4 += 1;
                if (var_r29_4 < 0xA) {
                    continue;
                }
            }
            break;
        }
        return var_r3;
    }
    var_r29_5 = 0;
    while (1) {
        temp_r3_6 = CARDClose(((s32)arg0) + 0xC);
        if (temp_r3_6 == -1) {
            var_r29_5 += 1;
            if (var_r29_5 < 0xA) {
                continue;
            }
        }
        break;
    }
    if (temp_r3_6 < 0) {
        return -0x10B;
    }
    return 0;
}

s32 fn_80144F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    s32 temp_r6;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r4;
    u8 *temp_r5;

    memcpy((void *)(arg0 + 0x3A8), (const void *)(arg2), 0x40);
    if (((s32) lbl_80350EE0 == (s32) lbl_80350EDC) && ((s32) *((u8 *)lbl_803474C0 + (lbl_80350EE0 * 0x18)) != 0)) {
        return -0x109;
    }
    temp_r6 = lbl_80350EDC * 0x18;
    temp_r3 = lbl_80350EDC;
    temp_r3 += 1;
    temp_r5 = (u8 *)lbl_803474C0 + temp_r6;
    temp_r0 = (temp_r3 << 0x1B);
    temp_r4 = temp_r3 >> 0x1FU;
    *((u8 *)lbl_803474C0 + temp_r6) = 3;
    M2C_FIELD(temp_r5, s32 *, 4) = arg0;
    temp_r0 -= temp_r4;
    M2C_FIELD(temp_r5, s32 *, 8) = arg1;
    M2C_FIELD(temp_r5, s32 *, 0xC) = arg3;
    M2C_FIELD(temp_r5, s32 *, 0x10) = arg4;
    M2C_FIELD(temp_r5, s32 *, 0x14) = arg5;
    lbl_80350EDC = ((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r4;
    return 0;
}

s32 fn_80144FFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r6;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r4;
    u8 *temp_r5;

    memcpy((void *)(((u8 *)arg0) + 0x3A8), (const void *)arg1, 0x40);
    if (((s32) lbl_80350EE0 == (s32) lbl_80350EDC) && ((s32) *((u8 *)lbl_803474C0 + (lbl_80350EE0 * 0x18)) != 0)) {
        return -0x109;
    }
    temp_r6 = lbl_80350EDC * 0x18;
    temp_r3 = lbl_80350EDC;
    temp_r3 += 1;
    temp_r5 = (u8 *)lbl_803474C0 + temp_r6;
    temp_r0 = (temp_r3 << 0x1B);
    temp_r4 = temp_r3 >> 0x1FU;
    *((u8 *)lbl_803474C0 + temp_r6) = 4;
    M2C_FIELD(temp_r5, s32 *, 4) = arg0;
    temp_r0 -= temp_r4;
    M2C_FIELD(temp_r5, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_r5, s32 *, 0x10) = arg3;
    M2C_FIELD(temp_r5, s32 *, 0x14) = arg4;
    lbl_80350EDC = ((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r4;
    return 0;
}

s32 fn_801450CC(s32 arg0, s32 arg1, s32 arg2) {
    return fn_8013D328((u8 *) arg0, arg1, (u8 *) arg2, 0, 0);
}

s32 fn_801450F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r7;
    u32 temp_r7_2;
    u8 *temp_r8;
    s32 temp_r10;

    if (((s32) lbl_80350EE0 == (s32) lbl_80350EDC) && ((s32) *((u8 *)lbl_803474C0 + (lbl_80350EE0 * 0x18)) != 0)) {
        var_r9 = -0x109;
    } else {
        temp_r10 = lbl_80350EDC * 0x18;
        temp_r7 = lbl_80350EDC;
        temp_r7 += 1;
        temp_r8 = (u8 *)lbl_803474C0 + temp_r10;
        temp_r7_2 = temp_r7 >> 0x1FU;
        *((u8 *)lbl_803474C0 + temp_r10) = 1;
        var_r9 = 0;
        M2C_FIELD(temp_r8, s32 *, 4) = arg0;
        temp_r0 = (temp_r7 << 0x1B) - temp_r7_2;
        M2C_FIELD(temp_r8, s32 *, 8) = arg1;
        M2C_FIELD(temp_r8, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_r8, s32 *, 0x14) = arg3;
        lbl_80350EDC = ((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r7_2;
    }
    return var_r9;
}

s32 fn_80145174(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_r6;

    temp_r6 = (unsigned char *)(arg0 + (arg1 * 4));
    if ((s32) M2C_FIELD(temp_r6, s32 *, 0x68) <= 0) {
        return -0x101;
    }
    temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x28);
    if (temp_r0 != 3) {
        if (temp_r0 < 3) {
            if (temp_r0 != 0) {
                if (temp_r0 < 0) {
                    goto block_10;
                }
                return fn_8013F170((u8 *) arg0, arg1, arg2, 0, 0);
            }
            return fn_8013DE4C((u8 *) arg0, arg1, arg2, 0, 0);
        }
block_10:
        return -0x101;
    }
    return fn_8014068C((u8 *) arg0, arg1, arg2, 0, 0);
}

s32 fn_80145200(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r7;
    u32 temp_r7_2;
    u8 *temp_r8;
    s32 temp_r10;

    if ((s32) M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x68) <= 0) {
        return -0x101;
    }
    if (((s32) lbl_80350EE0 == (s32) lbl_80350EDC) && ((s32) *((u8 *)lbl_803474C0 + (lbl_80350EE0 * 0x18)) != 0)) {
        var_r9 = -0x109;
    } else {
        temp_r10 = lbl_80350EDC * 0x18;
        temp_r7 = lbl_80350EDC;
        temp_r7 += 1;
        temp_r8 = (u8 *)lbl_803474C0 + temp_r10;
        temp_r7_2 = temp_r7 >> 0x1FU;
        *((u8 *)lbl_803474C0 + temp_r10) = 2;
        var_r9 = 0;
        M2C_FIELD(temp_r8, s32 *, 4) = arg0;
        temp_r0 = (temp_r7 << 0x1B) - temp_r7_2;
        M2C_FIELD(temp_r8, s32 *, 8) = arg1;
        M2C_FIELD(temp_r8, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_r8, s32 *, 0x14) = arg3;
        lbl_80350EDC = ((temp_r0 << 5) | (temp_r0 >> 0x1BU)) + temp_r7_2;
    }
    return var_r9;
}

s32 fn_8014529C(void *arg0) {
    s32 var_r4;
    u8 var_r5;
    s32 var_r6;
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r7;
    u32 var_r3;

    memcpy((void *)(((u8 *)arg0) + 0x3E8), (const void *)(0x12), (unsigned long)(0));
    temp_r0 = M2C_FIELD((s32)arg0, u8 *, 0x3E8);
    switch ((s32) temp_r0) {                        /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        var_r6 = 0x1800;
        break;
    case 1:                                         /* switch 1 */
        var_r6 = 0xE00;
        break;
    default:                                        /* switch 1 */
        var_r6 = 0;
        break;
    }
    var_r5 = 0;
    var_r4 = 0;
    var_r3 = 0;
    while (1) {
        if (var_r3 < 8) {
            temp_r7 = ((u8 *)arg0) + var_r3;
            if ((u8) M2C_FIELD(temp_r7, u8 *, 0x3F2) != 0) {
                temp_r0_2 = M2C_FIELD(temp_r7, u8 *, 0x3EA);
                switch ((s32) temp_r0_2) {              /* switch 2; irregular */
                case 2:                                 /* switch 2 */
                    var_r5 += 0x800;
                    break;
                case 1:                                 /* switch 2 */
                    var_r4 = 1;
                    var_r5 += 0x400;
                    break;
                }
                var_r3 += 1;
                continue;
            }
        }
        break;
    }
    if (var_r4 != 0) {
        var_r5 += 0x200;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (var_r6 + var_r5 + 0x40);
    return 0;
}





#pragma push
#pragma optimize_for_size on
#pragma pop
