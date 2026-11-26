/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 fn_800DD678();
s32 memcmp();
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
extern M2C_UNK lbl_803477C0;
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
extern s32 lbl_80350EF4;
s32 fn_800DD9F4(void *, s32, u32, s32);
M2C_UNK fn_80145820(s32, s32);

s32 fn_80139DA8(void *arg0);
s32 fn_8013A140(s32 arg0, s32 arg1);
s32 fn_8013A1B8(void *arg0, s32 arg1);
s32 fn_8013A1DC(void *arg0, void *arg1, void *arg2, M2C_UNK arg_sp0);
s32 fn_8013A3BC(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 fn_8013A4FC(void *arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK arg_sp0);




s32 fn_8013A1DC(void *arg0, void *arg1, void *arg2, M2C_UNK arg_sp0) {
    s32 temp_r0_2;
    s32 temp_r25;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 var_r26;
    s32 var_r31;
    u32 temp_r23;
    u32 temp_r3_2;
    u32 temp_r4;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 var_r30;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x3E8);
    switch ((s32) temp_r0) {                        /* irregular */
    case 2:
        var_r31 = 0x1800;
        break;
    case 1:
        var_r31 = 0xE00;
        break;
    default:
        var_r31 = 0;
        break;
    }
    var_r30 = 0;
    while (1) {
        temp_r23 = M2C_FIELD(arg0, u32 *, 8);
        if (var_r30 >= (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x24) + temp_r23 + 0x2F) / temp_r23)) {
            return 0;
        }
        temp_r25 = M2C_FIELD(arg0, s32 *, 0);
        var_r26 = 0;
        while (1) {
            /* draft: did not compile: temp_r3 = fn_800DD678(arg0 + 0xC, temp_r25, temp_r23, var_r30 * temp_r23); */
            if (temp_r3 == -1) {
                var_r26 += 1;
                if (var_r26 < 0xA) {
                    continue;
                }
            }
            break;
        }
        if (temp_r3 < 0) {
            return temp_r3;
        }
        if ((s32) var_r30 == 0) {
            if (0 /* draft: did not compile */) {
                return 1;
            }
            if ((var_r31 > 0) && (memcmp(M2C_FIELD(arg0, s32 *, 0) + 0x40, arg1, var_r31) != 0)) {
                return 1;
            }
            temp_r5 = M2C_FIELD(arg0, u32 *, 0x24);
            temp_r6 = var_r31 + 0x40;
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 8);
            if (temp_r5 > temp_r3_2) {
                if (memcmp(M2C_FIELD(arg0, s32 *, 0) + temp_r6, arg2, temp_r3_2 - temp_r6) != 0) {
                    return 1;
                }
                goto block_29;
            }
            if (memcmp(M2C_FIELD(arg0, s32 *, 0) + temp_r6, arg2, temp_r5 - temp_r6) != 0) {
                return 1;
            }
            goto block_29;
        }
        temp_r5_2 = M2C_FIELD(arg0, u32 *, 8);
        temp_r3_3 = var_r30 * temp_r5_2;
        temp_r4 = M2C_FIELD(arg0, u32 *, 0x24) - temp_r3_3;
        temp_r0_2 = (temp_r3_3 - 0x40) - var_r31;
        if (temp_r4 > temp_r5_2) {
            if (0 /* draft: did not compile */) {
                return 1;
            }
            goto block_29;
        }
        if (0 /* draft: did not compile */) {
            return 1;
        }
block_29:
        var_r30 += 1;
    }
}

#pragma push
#pragma peephole off
s32 fn_8013A3BC(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    u32 sp10;
    void *spC;
    s32 sp8;
    s32 temp_r23;
    s32 temp_r24;
    s32 var_r3;
    u32 temp_r4;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 var_r29;
    void *temp_r3;
    s32 temp_r30;

    var_r29 = 0U;
    while (1) {
        temp_r4 = M2C_FIELD(arg0, u32 *, 8);
        if (var_r29 >= (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r4 + 0x2F) / temp_r4)) {
            return 0;
        }
        spC = arg0;
        sp8 = 0xB;
        sp10 = var_r29;
        sp14 = arg1;
        sp18 = arg2;
        sp1C = arg3;
        OSDisableInterrupts();
        temp_r23 = lbl_80350EF0;
        temp_r30 = lbl_80350EF4;
        temp_r24 = *(&lbl_803477C0 + (lbl_80350EF0 * 0x24));
        OSRestoreInterrupts();
        if ((temp_r30 != 2) && ((s32) lbl_80350EEC == temp_r23) && ((temp_r30 != 0) || ((s32) lbl_80350EEC != temp_r23) || (temp_r24 != 0))) {
            var_r3 = -0x109;
        } else {
            temp_r7 = lbl_80350EEC + 1;
            temp_r7_2 = temp_r7 >> 0x1FU;
            temp_r6 = (temp_r7 << 0x19) - temp_r7_2;
            temp_r3 = &lbl_803477C0 + (lbl_80350EEC * 0x24);
            lbl_80350EEC = ((temp_r6 << 7) | (temp_r6 >> 0x19U)) + temp_r7_2;
            memcpy((void *)(temp_r3), (const void *)(&sp8), (unsigned long)(0x24));
            if (temp_r30 == 2) {
                lbl_80350EF4 = 0;
            }
            var_r3 = 0;
        }
        if (var_r3 < 0) {
            return var_r3;
        }
        var_r29 += 1;
    }
}
#pragma pop

s32 fn_8013A4FC(void *arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK arg_sp0) {
    s32 temp_r21;
    s32 temp_r22;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    u8 temp_r3_3;
    s32 temp_r5;
    s32 var_r21;
    s32 var_r22;
    s32 var_r29;
    s32 var_r4;
    s32 var_r5;
    s32 temp_r3_4;
    u32 temp_r0;
    u32 temp_r24;
    u8 *var_r6;
    u32 var_ctr_2;
    u32 var_r3;
    u8 *temp_r7;
    u32 var_ctr;

    temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_r31 = (M2C_FIELD(arg0, u32 *, 8)) * (arg1 + (((u32) (temp_r3_3 + 0x30 + ((M2C_FIELD(arg0, u32 *, 8)) - 1)) / (M2C_FIELD(arg0, u32 *, 8))) - 1));
    if (arg1 == 0) {
        if (arg2 != 0) {
            return -0x101;
        }
        temp_r21 = M2C_FIELD(arg0, s32 *, 0);
        var_r22 = 0;
        var_r29 = (temp_r3_3 + 0x30) % (M2C_FIELD(arg0, u32 *, 8));
        while (1) {
            temp_r3_2 = fn_800DD678(((s32)arg0) + 0xC, temp_r21, (M2C_FIELD(arg0, u32 *, 8)));
            if (temp_r3_2 == -1) {
                var_r22 += 1;
                if (var_r22 < 0xA) {
                    continue;
                }
            }
            break;
        }
        if (temp_r3_2 < 0) {
            return temp_r3_2;
        }
        goto block_9;
    }
    var_r29 = 0;
block_9:
    if (arg5 > 0) {
        memcpy((void *)(var_r29 + M2C_FIELD(arg0, s32 *, 0) + 0x20), (const void *)(arg4), arg5);
    }
    temp_r5 = ((M2C_FIELD(arg0, u32 *, 8) - var_r29) - arg5) - 0x20;
    if (temp_r5 != 0) {
        memset((void *)(var_r29 + (arg5 + 0x20 + M2C_FIELD(arg0, s32 *, 0))), 0, temp_r5);
    }
    memset((void *)(M2C_FIELD(arg0, s32 *, 0) + var_r29), 0, 0x20);
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + var_r29), s8 *, 0x10) = (s8) (arg2 >> 8);
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + var_r29), s8 *, 0x11) = arg2;
    var_r6 = (unsigned char *)(var_r29 + M2C_FIELD(arg0, s32 *, 0) + 0x13);
    M2C_FIELD((var_r29 + M2C_FIELD(arg0, s32 *, 0)), s8 *, 0x12) = arg3;
    if (((s32) (arg6 + 1) >= 0x10) || ((s32) M2C_FIELD((((s32)arg0) + (arg6 * 4)), s32 *, 0x6C) == 0)) {
        var_r5 = arg6 - 2;
    } else {
        var_r5 = arg6 - 1;
    }
    if (var_r5 < 0) {
        var_r5 = 0;
    }
    var_r4 = 0;
    while ((var_r4 < 3) && (var_r4 < 0x10)) {
        temp_r3_4 = var_r5 + var_r4;
        var_r4 += 1;
        M2C_FIELD(var_r6, s8 *, 0) = temp_r3_4;
        temp_r7 = (unsigned char *)(((s32)arg0) + (temp_r3_4 * 4));
        M2C_FIELD(var_r6, s8 *, 1) = (s8) ((((u32) M2C_FIELD(temp_r7, u32 *, 0x68) >> 0x10U) & 0x3F & ~0xC0) | ((M2C_FIELD(temp_r7, s32 *, 0x28) << 6) & 0xC0));
        M2C_FIELD(var_r6, u8 *, 2) = (u8) ((u32) M2C_FIELD(temp_r7, u32 *, 0x68) >> 8U);
        M2C_FIELD(var_r6, s8 *, 3) = (s8) M2C_FIELD(temp_r7, u32 *, 0x68);
        var_r6 += 4;
    }
    var_r3 = 3 - var_r4;
    if (var_r4 < 3) {
        temp_r0 = var_r3 >> 3U;
        var_ctr = temp_r0;
        if (temp_r0 != 0) {
            do {
                M2C_FIELD(var_r6, s8 *, 0) = 0;
                M2C_FIELD(var_r6, s8 *, 1) = 0;
                M2C_FIELD(var_r6, s8 *, 2) = 0;
                M2C_FIELD(var_r6, s8 *, 3) = 0;
                M2C_FIELD(var_r6, s8 *, 4) = 0;
                M2C_FIELD(var_r6, s8 *, 5) = 0;
                M2C_FIELD(var_r6, s8 *, 6) = 0;
                M2C_FIELD(var_r6, s8 *, 7) = 0;
                M2C_FIELD(var_r6, s8 *, 8) = 0;
                M2C_FIELD(var_r6, s8 *, 9) = 0;
                M2C_FIELD(var_r6, s8 *, 0xA) = 0;
                M2C_FIELD(var_r6, s8 *, 0xB) = 0;
                M2C_FIELD(var_r6, s8 *, 0xC) = 0;
                M2C_FIELD(var_r6, s8 *, 0xD) = 0;
                M2C_FIELD(var_r6, s8 *, 0xE) = 0;
                M2C_FIELD(var_r6, s8 *, 0xF) = 0;
                M2C_FIELD(var_r6, s8 *, 0x10) = 0;
                M2C_FIELD(var_r6, s8 *, 0x11) = 0;
                M2C_FIELD(var_r6, s8 *, 0x12) = 0;
                M2C_FIELD(var_r6, s8 *, 0x13) = 0;
                M2C_FIELD(var_r6, s8 *, 0x14) = 0;
                M2C_FIELD(var_r6, s8 *, 0x15) = 0;
                M2C_FIELD(var_r6, s8 *, 0x16) = 0;
                M2C_FIELD(var_r6, s8 *, 0x17) = 0;
                M2C_FIELD(var_r6, s8 *, 0x18) = 0;
                M2C_FIELD(var_r6, s8 *, 0x19) = 0;
                M2C_FIELD(var_r6, s8 *, 0x1A) = 0;
                M2C_FIELD(var_r6, s8 *, 0x1B) = 0;
                M2C_FIELD(var_r6, s8 *, 0x1C) = 0;
                M2C_FIELD(var_r6, s8 *, 0x1D) = 0;
                M2C_FIELD(var_r6, s8 *, 0x1E) = 0;
                M2C_FIELD(var_r6, s8 *, 0x1F) = 0;
                var_r6 += 0x20;
                var_ctr -= 1;
            } while (var_ctr != 0);
            var_r3 &= 7;
            if (var_r3 != 0) {
                goto block_27;
            }
        } else {
block_27:
            var_ctr_2 = var_r3;
            do {
                M2C_FIELD(var_r6, s8 *, 0) = 0;
                M2C_FIELD(var_r6, s8 *, 1) = 0;
                M2C_FIELD(var_r6, s8 *, 2) = 0;
                M2C_FIELD(var_r6, s8 *, 3) = 0;
                var_r6 += 4;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    var_r21 = 0;
    fn_80145820(M2C_FIELD(arg0, s32 *, 0) + var_r29, M2C_FIELD(arg0, u32 *, 8) - var_r29);
    temp_r24 = M2C_FIELD(arg0, u32 *, 8);
    temp_r22 = M2C_FIELD(arg0, s32 *, 0);
    while (1) {
        temp_r3 = fn_800DD9F4((void *)(((s32)arg0) + 0xC), temp_r22, temp_r24, temp_r31);
        if (temp_r3 == -1) {
            var_r21 += 1;
            if (var_r21 < 0xA) {
                continue;
            }
        }
        break;
    }
    return temp_r3;
}
