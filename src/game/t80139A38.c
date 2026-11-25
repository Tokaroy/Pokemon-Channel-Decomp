/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(M2C_UNK *);
s32 fn_8013A1B8(M2C_UNK);
extern M2C_UNK lbl_803477C0;
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
extern s32 lbl_80350EF4;
extern s32 lbl_80350ED8;

void CardScheduleExec();
s32 fn_80139730(s32 arg0, s32 arg1);
s32 fn_8013983C(s32 arg0);
void fn_8013992C(void);
void fn_80139938(void);
void fn_8013998C(void);
s32 fn_80139998(u8 *arg0);
void method_setRegion(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80139A50(s32 arg0, void *arg1, s32 arg2);
void fn_80139BAC(s32 arg0, void *arg1);
u32 fn_80139C00(void *arg0, s32 arg1);
s32 fn_80139C84(void *arg0, s32 arg1);

 /* draft: stub */







void method_setRegion(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r3;

    temp_r3 = (unsigned char *)(arg0 + (arg1 * 4));
    M2C_FIELD(temp_r3, s32 *, 0x28) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x68) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0xA8) = arg4;
}

void fn_80139A50(s32 arg0, void *arg1, s32 arg2) {
    s32 var_r7;
    s32 var_r8;
    s8 temp_r5;
    u32 temp_r0;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r3;
    u8 *temp_r6;
    u8 *var_r4;

    var_r4 = arg1;
    if (((s32) (arg2 + 1) >= 0x10) || ((s32) M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x6C) == 0)) {
        var_r7 = arg2 - 2;
    } else {
        var_r7 = arg2 - 1;
    }
    if (var_r7 < 0) {
        var_r7 = 0;
    }
    var_r8 = 0;
loop_8:
    if ((var_r8 < 3) && (var_r8 < 0x10)) {
        temp_r5 = var_r7 + var_r8;
        var_r8 += 1;
        M2C_FIELD(var_r4, s8 *, 0) = temp_r5;
        temp_r6 = (unsigned char *)(arg0 + (temp_r5 * 4));
        M2C_FIELD(var_r4, s8 *, 1) = (s8) ((((u32) M2C_FIELD(temp_r6, u32 *, 0x68) >> 0x10U) & 0x3F & ~0xC0) | ((M2C_FIELD(temp_r6, s32 *, 0x28) << 6) & 0xC0));
        M2C_FIELD(var_r4, u8 *, 2) = (u8) ((u32) M2C_FIELD(temp_r6, u32 *, 0x68) >> 8U);
        M2C_FIELD(var_r4, s8 *, 3) = (s8) M2C_FIELD(temp_r6, u32 *, 0x68);
        var_r4 += 4;
        goto loop_8;
    }
    var_r3 = 3 - var_r8;
    if (var_r8 < 3) {
        temp_r0 = var_r3 >> 3U;
        var_ctr = temp_r0;
        if (temp_r0 != 0) {
            do {
                M2C_FIELD(var_r4, s8 *, 0) = 0;
                M2C_FIELD(var_r4, s8 *, 1) = 0;
                M2C_FIELD(var_r4, s8 *, 2) = 0;
                M2C_FIELD(var_r4, s8 *, 3) = 0;
                M2C_FIELD(var_r4, s8 *, 4) = 0;
                M2C_FIELD(var_r4, s8 *, 5) = 0;
                M2C_FIELD(var_r4, s8 *, 6) = 0;
                M2C_FIELD(var_r4, s8 *, 7) = 0;
                M2C_FIELD(var_r4, s8 *, 8) = 0;
                M2C_FIELD(var_r4, s8 *, 9) = 0;
                M2C_FIELD(var_r4, s8 *, 0xA) = 0;
                M2C_FIELD(var_r4, s8 *, 0xB) = 0;
                M2C_FIELD(var_r4, s8 *, 0xC) = 0;
                M2C_FIELD(var_r4, s8 *, 0xD) = 0;
                M2C_FIELD(var_r4, s8 *, 0xE) = 0;
                M2C_FIELD(var_r4, s8 *, 0xF) = 0;
                M2C_FIELD(var_r4, s8 *, 0x10) = 0;
                M2C_FIELD(var_r4, s8 *, 0x11) = 0;
                M2C_FIELD(var_r4, s8 *, 0x12) = 0;
                M2C_FIELD(var_r4, s8 *, 0x13) = 0;
                M2C_FIELD(var_r4, s8 *, 0x14) = 0;
                M2C_FIELD(var_r4, s8 *, 0x15) = 0;
                M2C_FIELD(var_r4, s8 *, 0x16) = 0;
                M2C_FIELD(var_r4, s8 *, 0x17) = 0;
                M2C_FIELD(var_r4, s8 *, 0x18) = 0;
                M2C_FIELD(var_r4, s8 *, 0x19) = 0;
                M2C_FIELD(var_r4, s8 *, 0x1A) = 0;
                M2C_FIELD(var_r4, s8 *, 0x1B) = 0;
                M2C_FIELD(var_r4, s8 *, 0x1C) = 0;
                M2C_FIELD(var_r4, s8 *, 0x1D) = 0;
                M2C_FIELD(var_r4, s8 *, 0x1E) = 0;
                M2C_FIELD(var_r4, s8 *, 0x1F) = 0;
                var_r4 += 0x20;
                var_ctr -= 1;
            } while (var_ctr != 0);
            var_r3 &= 7;
            if (var_r3 != 0) {
                goto block_14;
            }
        } else {
block_14:
            var_ctr_2 = var_r3;
            do {
                M2C_FIELD(var_r4, s8 *, 0) = 0;
                M2C_FIELD(var_r4, s8 *, 1) = 0;
                M2C_FIELD(var_r4, s8 *, 2) = 0;
                M2C_FIELD(var_r4, s8 *, 3) = 0;
                var_r4 += 4;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
}

void fn_80139BAC(s32 arg0, void *arg1) {
    s32 temp_r5_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_ctr;
    u8 temp_r0;
    u8 temp_r5;
    u8 temp_r6;
    u8 *temp_r5_3;
    u8 *var_r4;

    var_r4 = arg1;
    var_ctr = 3;
    do {
        temp_r5 = M2C_FIELD(var_r4, u8 *, 1);
        temp_r0 = M2C_FIELD(var_r4, u8 *, 3);
        temp_r8 = (temp_r5 >> 6U) & 3;
        temp_r6 = M2C_FIELD(var_r4, u8 *, 0);
        temp_r5_2 = ((M2C_FIELD(var_r4, u8 *, 2) & ~0x3F00) | ((temp_r5 << 8) & 0x3F00)) << 8;
        var_r4 += 4;
        temp_r7 = temp_r5_2 | temp_r0;
        if (temp_r7 != 0) {
            temp_r5_3 = (unsigned char *)(arg0 + (temp_r6 * 4));
            if ((s32) M2C_FIELD(temp_r5_3, s32 *, 0x68) == 0) {
                M2C_FIELD(temp_r5_3, s32 *, 0x28) = temp_r8;
                M2C_FIELD(temp_r5_3, s32 *, 0x68) = temp_r7;
            }
        }
        var_ctr -= 1;
    } while (var_ctr != 0);
}

u32 fn_80139C00(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r3;
    u32 temp_r4;
    u32 temp_r5_2;

    temp_r5 = M2C_FIELD((((s32)arg0) + (arg1 * 4)), s32 *, 0x68);
    if (temp_r5 <= 0) {
        return 0U;
    }
    if (arg1 == 0) {
        temp_r5_2 = M2C_FIELD(arg0, u32 *, 8);
        temp_r3 = temp_r5_2 - 0x20;
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x68) - (temp_r3 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r5_2));
        if (temp_r6 <= 0) {
            return 1U;
        }
        return ((u32) (temp_r6 + (temp_r5_2 - 0x21)) / temp_r3) + 1;
    }
    temp_r4 = M2C_FIELD(arg0, u32 *, 8);
    return (u32) (temp_r5 + (temp_r4 - 0x21)) / (u32) (temp_r4 - 0x20);
}

s32 fn_80139C84(void *arg0, s32 arg1) {
    s32 temp_cr0_gt;
    u32 temp_r7_3;
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r8_2;
    s32 var_r9;
    s32 var_r5;
    s32 var_r10;
    u32 temp_r4;
    u32 temp_r7;
    s32 temp_r0;
    u32 temp_r8;
    s32 var_ctr;
    u32 var_r4;
    void *var_r6;

    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
    var_r9 = 1;
    temp_cr0_gt = temp_r0 > 0;
    if (temp_cr0_gt > 0) {
        if (temp_cr0_gt == 0) {
            var_r5 = 0;
        } else {
            temp_r7 = M2C_FIELD(arg0, u32 *, 8);
            temp_r8 = temp_r7 - 0x20;
            temp_r6 = temp_r0 - (temp_r8 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7));
            if (temp_r6 <= 0) {
                var_r5 = 1;
            } else {
                var_r5 = ((u32) (temp_r6 + (temp_r7 - 0x21)) / temp_r8);
            }
        }
        var_r9 = (var_r5 + 1);
    }
    /* draft: did not compile: var_r6 = arg0 + 4; */
    var_r10 = 1;
    var_ctr = arg1 - 1;
    if (arg1 > 1) {
        do {
            if ((M2C_FIELD(var_r6, s32 *, 0x68)) <= 0) {
                var_r4 = 0;
            } else if (var_r10 == 0) {
                temp_r7_3 = M2C_FIELD(arg0, u32 *, 8);
                temp_r8_2 = temp_r7_3 - 0x20;
                temp_r5 = temp_r0 - (temp_r8_2 - ((M2C_FIELD(arg0, s32 *, 0x24) + 0x30) % temp_r7_3));
                if (temp_r5 <= 0) {
                    var_r4 = 1;
                } else {
                    var_r4 = ((u32) (temp_r5 + (temp_r7_3 - 0x21)) / temp_r8_2) + 1;
                }
            } else {
                temp_r4 = M2C_FIELD(arg0, u32 *, 8);
                var_r4 = (u32) ((M2C_FIELD(var_r6, s32 *, 0x68)) + (temp_r4 - 0x21)) / (u32) (temp_r4 - 0x20);
            }
            var_r9 += var_r4;
            /* draft: did not compile: var_r6 += 4; */
            var_r10 += 1;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    return var_r9;
}
