/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __construct_new_array(M2C_UNK (*)(), M2C_UNK *, M2C_UNK, s32);
M2C_UNK fn_80072E30();

void __dl__FPv();
void *string_dtor();
M2C_UNK fn_800132E0(M2C_UNK *);
void *__nw__FUl(s32);
M2C_UNK abort();
M2C_UNK fprintf(void *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK __files[];
extern M2C_UNK lbl_80223C64[];
extern M2C_UNK lbl_80223C80[];
void fn_8001FCC0();
extern M2C_UNK lbl_80223D00[];
extern M2C_UNK lbl_80223D10[];
extern f32 lbl_80351968;
u32 fn_80014298();
u32 fn_8007354C();
u32 fn_8009AA38();
M2C_UNK fn_800716AC();
extern M2C_UNK lbl_80223CCC[];
void fn_80073220();
u32 fn_8007333C();
u32 fn_80073490();
u32 fn_8009A8E0();
u32 fn_8009A944();
u32 fn_8009A9AC();
extern f32 lbl_8035196C;
M2C_UNK fn_80012D5C(void **, s32, M2C_UNK);
extern M2C_UNK lbl_80223D20[];
M2C_UNK __nwa__FUl(s32);
void *string_assign(f32);
M2C_UNK fn_8002FA14(s32, s32, u8 *);
M2C_UNK fn_8002FCC0(void *, M2C_UNK);
M2C_UNK fn_8002FD20(void *);
M2C_UNK fn_8002FEA4(f32);
M2C_UNK fn_80079100(void *);
s32 GetRetraceCount();
extern M2C_UNK fn_8002F3CC;

void fn_80076D4C(s32 arg0, void *arg1);
void fn_80076DC8(void *arg0, u8 *arg1);
void fn_80076DE8(void *arg0);
void *fn_80076E24(void *arg0, s16 arg1);
void fn_80076E84(void *arg0);
void *fn_80076EC0(void *arg0, s16 arg1);
void fn_80076F20(void *arg0, u32 arg1);
void fn_80076FA8(void *arg0, u32 arg1);
void *fn_80077030(void *arg0, void *arg1, void *arg2);
void fn_80077238(void *arg0, s32 *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0);
void *fn_80077970(void *arg0, void *arg1, void *arg2);
void fn_80077B78(void *arg0, s32 *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0);
void *fn_800782B0(void *arg0, void *arg1);
void *fn_8007838C(void *arg0, s16 arg1);
s32 fn_8007844C(void *arg0);
void fn_800784B8(void *arg0);
void *fn_80078530(void *arg0, void *arg1);
void *fn_80078624(void *arg0, s16 arg1);
s32 fn_800786E4(void *arg0);
s32 fn_80078768(s32 *arg0);
s32 fn_8007877C(s32 *arg0);
void fn_80078790(void *arg0);
void **fn_80078988(void **arg0, u32 arg1, u8 arg2);
void *fn_80078A48(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6, M2C_UNK arg_sp0);
void fn_80078CAC(void *arg0);

void fn_80076D4C(s32 arg0, void *arg1) {
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = M2C_FIELD(arg1, u8 **, 0);
    if (temp_r4 != NULL) {
        fn_80076D4C(arg0, temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg1, u8 **, 4);
    if (temp_r4_2 != NULL) {
        fn_80076D4C(arg0, temp_r4_2);
    }
    if (0 /* draft: did not compile */) {
        string_dtor(((s32)arg1) + 0x1C, -1);
    }
    __dl__FPv((s32) arg1);
}

void fn_80076DC8(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = (u8) *arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (((s32)arg0) + 4);
}

#pragma push
#pragma optimize_for_size on
void fn_80076DE8(void *arg0) {
    u32 temp_r5;
    u32 temp_r6;
    u32 var_ctr;

    temp_r5 = M2C_FIELD(arg0, u32 *, 8);
    temp_r6 = temp_r5 + (M2C_FIELD(arg0, s32 *, 4) * 0x1C);
    var_ctr = (u32) ((temp_r6 + 0x1B) - temp_r5) / 28U;
    if (temp_r6 > temp_r5) {
        do {
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void *fn_80076E24(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_80076DE8(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void fn_80076E84(void *arg0) {
    u32 temp_r5;
    u32 temp_r6;
    u32 var_ctr;

    temp_r5 = M2C_FIELD(arg0, u32 *, 8);
    temp_r6 = temp_r5 + (M2C_FIELD(arg0, s32 *, 4) * 0x1C);
    var_ctr = (u32) ((temp_r6 + 0x1B) - temp_r5) / 28U;
    if (temp_r6 > temp_r5) {
        do {
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void *fn_80076EC0(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_80076E84(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_80076F20(void *arg0, u32 arg1) {
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_r5_2;
    u32 temp_r0;
    u32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        fn_800132E0(&spC);
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        fn_80077238((void *)(arg0), (long *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r5 * 0x1C)), (unsigned long)(arg1 - temp_r5), (void *)(&sp8), (long)(0));
        return;
    }
    if (arg1 < temp_r0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
        fn_80077030((void *)(((u8 *)temp_r5_2) + (arg1 * 0x1C)), (void *)(((u8 *)temp_r5_2) + (temp_r0 * 0x1C)), (void *)(0));
    }
}

void fn_80076FA8(void *arg0, u32 arg1) {
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 temp_r5_2;
    u32 temp_r0;
    u32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        fn_800132E0(&spC);
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        fn_80077B78((void *)(arg0), (long *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r5 * 0x1C)), (unsigned long)(arg1 - temp_r5), (void *)(&sp8), (long)(0));
        return;
    }
    if (arg1 < temp_r0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
        fn_80077970((void *)(((u8 *)temp_r5_2) + (arg1 * 0x1C)), (void *)(((u8 *)temp_r5_2) + (temp_r0 * 0x1C)), (void *)(0));
    }
}

void *fn_80077030(void *arg0, void *arg1, void *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_ctr;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r6;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_r6;
    u8 *temp_r7_3;
    u8 *var_r8;
    u8 *var_r9;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r10 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 0x1C);
    temp_r11 = (temp_r10 - ((s32)arg2)) / 28;
    if (temp_r11 != 0) {
        var_r8 = arg2;
        temp_r6 = (temp_r10 + 0x1B) - ((s32)var_r8);
        var_r6 = temp_r6 / 28U;
        var_r9 = arg1;
        if ((s32)(var_r8) < temp_r10) {
            temp_r0 = temp_r6 / 112;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r9, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x1C);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x1C);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x1C);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x10);
                    temp_r7 = M2C_FIELD(var_r8, s32 *, 0x68);
                    temp_r0_2 = M2C_FIELD(var_r8, s32 *, 0x6C);
                    var_r8 += 0x70;
                    M2C_FIELD(var_r9, s32 *, 0x68) = temp_r7;
                    M2C_FIELD(var_r9, s32 *, 0x6C) = temp_r0_2;
                    var_r9 += 0x70;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r6 &= 3;
                if (var_r6 != 0) {
                    goto block_7;
                }
            } else {
block_7:
                var_ctr_2 = var_r6;
                do {
                    M2C_FIELD(var_r9, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x10);
                    temp_r7_2 = M2C_FIELD(var_r8, s32 *, 0x14);
                    temp_r0_3 = M2C_FIELD(var_r8, s32 *, 0x18);
                    var_r8 += 0x1C;
                    M2C_FIELD(var_r9, s32 *, 0x14) = temp_r7_2;
                    M2C_FIELD(var_r9, s32 *, 0x18) = temp_r0_3;
                    var_r9 += 0x1C;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
    }
    temp_r7_3 = (unsigned char *)(((s32)arg1) + (temp_r11 * 0x1C));
    var_ctr_3 = (u32) ((temp_r10 + 0x1B) - ((s32)temp_r7_3)) / 28U;
    if ((s32)(temp_r7_3) < temp_r10) {
        do {
            var_ctr_3 -= 1;
        } while (var_ctr_3 != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((((s32)arg2) - ((s32)arg1)) / 28));
    return arg1;
}

void fn_80077238(void *arg0, s32 *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0) {
    s32 sp8[3];
    s32 *var_r6_2;
    s32 *var_r7;
    s32 temp_cr0_gt;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_ctr;
    s32 var_ctr_4;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r4;
    u32 temp_r5_2;
    u32 temp_r6_4;
    u32 temp_r7;
    u32 var_ctr_10;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_ctr_7;
    u32 var_ctr_8;
    u32 var_ctr_9;
    u32 var_r0;
    u32 var_r29;
    u32 var_r31;
    u32 var_r3_2;
    u32 var_r5;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *var_r3;
    u8 *var_r3_3;
    u8 *var_r4;
    u8 *var_r4_2;
    u8 *var_r6;
    u8 *var_r7_2;
    u8 *var_r8;
    u8 *var_r9;

    var_r29 = arg2;
    if (var_r29 != 0) {
        if ((var_r29 > 0x09249249U) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x09249249 - var_r29))) {
            fprintf((u8 *)__files + 0xA0, lbl_80223C80, __files);
            abort();
        }
        temp_r3 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r3 + var_r29;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r4 = arg3;
            var_r3 = M2C_FIELD(arg0, u8 **, 8) + (temp_r3 * 0x1C);
            temp_r7 = ((s32)(var_r3)  -  (s32)(arg1)) / 28;
            temp_cr0_gt = var_r29 > temp_r7;
            if (temp_cr0_gt != 0) {
                var_r6 = var_r3;
                var_ctr = var_r29 - temp_r7;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_FIELD(var_r6, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
                            M2C_FIELD(var_r6, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
                            M2C_FIELD(var_r6, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
                            M2C_STRUCT_COPY(var_r6, arg3, 0x10);
                        }
                        var_r6 += 0x1C;
                        var_r29 -= 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
                var_r7 = arg1;
                var_ctr_2 = (u32) ((var_r3 + 0x1B) -  (s32)(arg1)) / 28U;
                if ((s32)(arg1) < (s32)(var_r3)) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_FIELD(var_r6, s32 *, 0) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                            M2C_FIELD(var_r6, f32 *, 4) = (f32) M2C_FIELD(var_r7, f32 *, 4);
                            M2C_FIELD(var_r6, s32 *, 8) = (s32) M2C_FIELD(var_r7, s32 *, 8);
                            M2C_STRUCT_COPY(var_r6, var_r7, 0x10);
                        }
                        var_r7 += 0x1C;
                        var_r6 += 0x1C;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r6 = var_r29 * 0x1C;
                var_r9 = var_r3;
                var_r8 = var_r3 - temp_r6;
                var_ctr_3 = (u32) ((var_r3 + 0x1B) - var_r8) / 28U;
                if (var_r8 < var_r3) {
                    do {
                        if (var_r9 != NULL) {
                            M2C_FIELD(var_r9, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                            M2C_FIELD(var_r9, f32 *, 4) = (f32) M2C_FIELD(var_r8, f32 *, 4);
                            M2C_FIELD(var_r9, s32 *, 8) = (s32) M2C_FIELD(var_r8, s32 *, 8);
                            M2C_STRUCT_COPY(var_r9, var_r8, 0x10);
                        }
                        var_r8 += 0x1C;
                        var_r9 += 0x1C;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 -= 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r5 = (temp_r7 - var_r29) * 0x1C;
                if (((u32) (var_r3 - temp_r5) <= (s32)(arg3)) && (arg3 < var_r3)) {
                    var_r4 += temp_r6;
                }
                var_r7_2 = (unsigned char *)(arg1 + temp_r5);
                temp_r5_2 = ((s32)(var_r7_2)  + 0x1B) - ((s32)arg1);
                var_r5 = temp_r5_2 / 28U;
                if ((s32)(var_r7_2) > (s32)(arg1)) {
                    temp_r0 = temp_r5_2 / 112;
                    var_ctr_4 = temp_r0;
                    if (temp_r0 != 0) {
                        do {
                            M2C_FIELD(var_r3, s32 *, -0x1C) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x1C);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x18);
                            M2C_FIELD(var_r3, s32 *, -0x38) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x38);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x18);
                            M2C_FIELD(var_r3, s32 *, -0x54) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x54);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x18);
                            M2C_FIELD(var_r3, s32 *, -0x70) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x70);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x10);
                            temp_r6_2 = M2C_FIELD(var_r7_2, s32 *, -0x5C);
                            temp_r0_2 = M2C_FIELD(var_r7_2, s32 *, -0x58);
                            var_r7_2 -= 0x70;
                            M2C_FIELD(var_r3, s32 *, -0x5C) = temp_r6_2;
                            M2C_FIELD(var_r3, s32 *, -0x58) = temp_r0_2;
                            var_r3 -= 0x70;
                            var_ctr_4 -= 1;
                        } while (var_ctr_4 != 0);
                        var_r5 &= 3;
                        if (var_r5 != 0) {
                            goto block_26;
                        }
                    } else {
block_26:
                        var_ctr_5 = var_r5;
                        do {
                            M2C_FIELD(var_r3, s32 *, -0x1C) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x1C);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x10);
                            temp_r6_3 = M2C_FIELD(var_r7_2, s32 *, -8);
                            temp_r0_3 = M2C_FIELD(var_r7_2, s32 *, -4);
                            var_r7_2 -= 0x1C;
                            M2C_FIELD(var_r3, s32 *, -8) = temp_r6_3;
                            M2C_FIELD(var_r3, s32 *, -4) = temp_r0_3;
                            var_r3 -= 0x1C;
                            var_ctr_5 -= 1;
                        } while (var_ctr_5 != 0);
                    }
                }
            }
            var_r6_2 = arg1;
            var_r3_2 = var_r29;
            if (var_r29 != 0) {
                temp_r0_4 = var_r29 >> 2U;
                var_ctr_6 = temp_r0_4;
                if (temp_r0_4 != 0) {
                    do {
                        M2C_FIELD(var_r6_2, s32 *, 0) = M2C_FIELD(var_r4, s32 *, 0);
                        M2C_STRUCT_COPY(var_r6_2, var_r4, 0x18);
                        M2C_FIELD(var_r6_2, s32 *, 0x1C) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x20) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x24) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, s32 *, 0x28) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x2C) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, s32 *, 0x30) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x34) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
                        M2C_FIELD(var_r6_2, s32 *, 0x38) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x3C) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x40) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, s32 *, 0x44) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x48) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, s32 *, 0x4C) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x50) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
                        M2C_FIELD(var_r6_2, s32 *, 0x54) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x58) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x5C) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, s32 *, 0x60) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x64) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, s32 *, 0x68) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x6C) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
                        var_r6_2 += 0x70;
                        var_ctr_6 -= 1;
                    } while (var_ctr_6 != 0);
                    var_r3_2 &= 3;
                    if (var_r3_2 != 0) {
                        goto block_32;
                    }
                } else {
block_32:
                    var_ctr_7 = var_r3_2;
                    do {
                        *var_r6_2 = M2C_FIELD(var_r4, s32 *, 0);
                        M2C_STRUCT_COPY(var_r6_2, var_r4, 0x18);
                        var_r6_2 += 0x1C;
                        var_ctr_7 -= 1;
                    } while (var_ctr_7 != 0);
                }
            }
        } else {
            var_r0 = 1;
            M2C_FIELD(sp8, u32 *, 0x0) = 0;
            M2C_FIELD(sp8, u32 *, 0x4) = 0;
            M2C_FIELD(sp8, u8* *, 0x8) = NULL;
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0);
            if (temp_r3_2 != 0) {
                var_r0 = temp_r3_2;
            }
            var_r31 = var_r0;
            while (temp_r4 > var_r31) {
                if (var_r31 < 0x04924924U) {
                    var_r31 *= 2;
                } else {
                    var_r31 = 0x09249249;
                }
            }
            temp_r3_3 = __nw__FUl(var_r31 * 0x1C);
            if (temp_r3_3 == NULL) {
                fprintf((u8 *)__files + 0xA0, lbl_80223C64, __files);
                abort();
            }
            M2C_FIELD(sp8, u8* *, 0x8) = temp_r3_3;
            var_r3_3 = temp_r3_3;
            M2C_FIELD(sp8, u32 *, 0x0) = var_r31;
            var_r4_2 = M2C_FIELD(arg0, u8 **, 8);
            temp_r6_4 = (unsigned long)(var_r4_2 + (M2C_FIELD(arg0, u32 *, 4) * 0x1C));
            var_ctr_8 = (u32) ((arg1 + 0x1B) -  (s32)(var_r4_2)) / 28U;
            if ((s32)(var_r4_2) < (s32)(arg1)) {
                do {
                    if (var_r3_3 != NULL) {
                        M2C_FIELD(var_r3_3, s32 *, 0) = (s32) M2C_FIELD(var_r4_2, s32 *, 0);
                        M2C_FIELD(var_r3_3, f32 *, 4) = (f32) M2C_FIELD(var_r4_2, f32 *, 4);
                        M2C_FIELD(var_r3_3, s32 *, 8) = (s32) M2C_FIELD(var_r4_2, s32 *, 8);
                        M2C_STRUCT_COPY(var_r3_3, var_r4_2, 0x10);
                    }
                    var_r4_2 += 0x1C;
                    var_r3_3 += 0x1C;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_8 -= 1;
                } while (var_ctr_8 != 0);
            }
            var_ctr_9 = var_r29;
            if (var_r29 != 0) {
                do {
                    if (var_r3_3 != NULL) {
                        M2C_FIELD(var_r3_3, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
                        M2C_FIELD(var_r3_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
                        M2C_FIELD(var_r3_3, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
                        M2C_STRUCT_COPY(var_r3_3, arg3, 0x10);
                    }
                    var_r3_3 += 0x1C;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_9 -= 1;
                } while (var_ctr_9 != 0);
            }
            var_ctr_10 = (u32) ((temp_r6_4 + 0x1B) - ((s32)var_r4_2)) / 28U;
            if ((s32)(var_r4_2) < temp_r6_4) {
                do {
                    if (var_r3_3 != NULL) {
                        M2C_FIELD(var_r3_3, s32 *, 0) = (s32) M2C_FIELD(var_r4_2, s32 *, 0);
                        M2C_FIELD(var_r3_3, f32 *, 4) = (f32) M2C_FIELD(var_r4_2, f32 *, 4);
                        M2C_FIELD(var_r3_3, s32 *, 8) = (s32) M2C_FIELD(var_r4_2, s32 *, 8);
                        M2C_STRUCT_COPY(var_r3_3, var_r4_2, 0x10);
                    }
                    var_r4_2 += 0x1C;
                    var_r3_3 += 0x1C;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_10 -= 1;
                } while (var_ctr_10 != 0);
            }
            if (sp8 != arg0) {
                temp_r3_4 = M2C_FIELD(sp8, u32 *, 0x0);
                M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
                M2C_FIELD(arg0, u32 *, 0) = temp_r3_4;
                temp_r3_5 = M2C_FIELD(sp8, u8* *, 0x8);
                M2C_FIELD(sp8, u8* *, 0x8) = M2C_FIELD(arg0, u8 **, 8);
                M2C_FIELD(arg0, u8 **, 8) = temp_r3_5;
                temp_r3_6 = M2C_FIELD(sp8, u32 *, 0x4);
                M2C_FIELD(sp8, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = temp_r3_6;
            }
            fn_80076E24(sp8, -1);
        }
    }
}

void *fn_80077970(void *arg0, void *arg1, void *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_ctr;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r6;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_r6;
    u8 *temp_r7_3;
    u8 *var_r8;
    u8 *var_r9;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r10 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 0x1C);
    temp_r11 = (temp_r10 - ((s32)arg2)) / 28;
    if (temp_r11 != 0) {
        var_r8 = arg2;
        temp_r6 = (temp_r10 + 0x1B) - ((s32)var_r8);
        var_r6 = temp_r6 / 28U;
        var_r9 = arg1;
        if ((s32)(var_r8) < temp_r10) {
            temp_r0 = temp_r6 / 112;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r9, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x1C);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x1C);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x1C);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x10);
                    temp_r7 = M2C_FIELD(var_r8, s32 *, 0x68);
                    temp_r0_2 = M2C_FIELD(var_r8, s32 *, 0x6C);
                    var_r8 += 0x70;
                    M2C_FIELD(var_r9, s32 *, 0x68) = temp_r7;
                    M2C_FIELD(var_r9, s32 *, 0x6C) = temp_r0_2;
                    var_r9 += 0x70;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r6 &= 3;
                if (var_r6 != 0) {
                    goto block_7;
                }
            } else {
block_7:
                var_ctr_2 = var_r6;
                do {
                    M2C_FIELD(var_r9, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                    M2C_STRUCT_COPY(var_r9, var_r8, 0x10);
                    temp_r7_2 = M2C_FIELD(var_r8, s32 *, 0x14);
                    temp_r0_3 = M2C_FIELD(var_r8, s32 *, 0x18);
                    var_r8 += 0x1C;
                    M2C_FIELD(var_r9, s32 *, 0x14) = temp_r7_2;
                    M2C_FIELD(var_r9, s32 *, 0x18) = temp_r0_3;
                    var_r9 += 0x1C;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
    }
    temp_r7_3 = (unsigned char *)(((s32)arg1) + (temp_r11 * 0x1C));
    var_ctr_3 = (u32) ((temp_r10 + 0x1B) - ((s32)temp_r7_3)) / 28U;
    if ((s32)(temp_r7_3) < temp_r10) {
        do {
            var_ctr_3 -= 1;
        } while (var_ctr_3 != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((((s32)arg2) - ((s32)arg1)) / 28));
    return arg1;
}

void fn_80077B78(void *arg0, s32 *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0) {
    s32 sp8[3];
    s32 *var_r6_2;
    s32 *var_r7;
    s32 temp_cr0_gt;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_ctr;
    s32 var_ctr_4;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r4;
    u32 temp_r5_2;
    u32 temp_r6_4;
    u32 temp_r7;
    u32 var_ctr_10;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_ctr_7;
    u32 var_ctr_8;
    u32 var_ctr_9;
    u32 var_r0;
    u32 var_r29;
    u32 var_r31;
    u32 var_r3_2;
    u32 var_r5;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *var_r3;
    u8 *var_r3_3;
    u8 *var_r4;
    u8 *var_r4_2;
    u8 *var_r6;
    u8 *var_r7_2;
    u8 *var_r8;
    u8 *var_r9;

    var_r29 = arg2;
    if (var_r29 != 0) {
        if ((var_r29 > 0x09249249U) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x09249249 - var_r29))) {
            fprintf((u8 *)__files + 0xA0, lbl_80223C80, __files);
            abort();
        }
        temp_r3 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r3 + var_r29;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r4 = arg3;
            var_r3 = M2C_FIELD(arg0, u8 **, 8) + (temp_r3 * 0x1C);
            temp_r7 = ((s32)(var_r3)  -  (s32)(arg1)) / 28;
            temp_cr0_gt = var_r29 > temp_r7;
            if (temp_cr0_gt != 0) {
                var_r6 = var_r3;
                var_ctr = var_r29 - temp_r7;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_FIELD(var_r6, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
                            M2C_FIELD(var_r6, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
                            M2C_FIELD(var_r6, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
                            M2C_STRUCT_COPY(var_r6, arg3, 0x10);
                        }
                        var_r6 += 0x1C;
                        var_r29 -= 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
                var_r7 = arg1;
                var_ctr_2 = (u32) ((var_r3 + 0x1B) -  (s32)(arg1)) / 28U;
                if ((s32)(arg1) < (s32)(var_r3)) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_FIELD(var_r6, s32 *, 0) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                            M2C_FIELD(var_r6, f32 *, 4) = (f32) M2C_FIELD(var_r7, f32 *, 4);
                            M2C_FIELD(var_r6, s32 *, 8) = (s32) M2C_FIELD(var_r7, s32 *, 8);
                            M2C_STRUCT_COPY(var_r6, var_r7, 0x10);
                        }
                        var_r7 += 0x1C;
                        var_r6 += 0x1C;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r6 = var_r29 * 0x1C;
                var_r9 = var_r3;
                var_r8 = var_r3 - temp_r6;
                var_ctr_3 = (u32) ((var_r3 + 0x1B) - var_r8) / 28U;
                if (var_r8 < var_r3) {
                    do {
                        if (var_r9 != NULL) {
                            M2C_FIELD(var_r9, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                            M2C_FIELD(var_r9, f32 *, 4) = (f32) M2C_FIELD(var_r8, f32 *, 4);
                            M2C_FIELD(var_r9, s32 *, 8) = (s32) M2C_FIELD(var_r8, s32 *, 8);
                            M2C_STRUCT_COPY(var_r9, var_r8, 0x10);
                        }
                        var_r8 += 0x1C;
                        var_r9 += 0x1C;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 -= 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r5 = (temp_r7 - var_r29) * 0x1C;
                if (((u32) (var_r3 - temp_r5) <= (s32)(arg3)) && (arg3 < var_r3)) {
                    var_r4 += temp_r6;
                }
                var_r7_2 = (unsigned char *)(arg1 + temp_r5);
                temp_r5_2 = ((s32)(var_r7_2)  + 0x1B) - ((s32)arg1);
                var_r5 = temp_r5_2 / 28U;
                if ((s32)(var_r7_2) > (s32)(arg1)) {
                    temp_r0 = temp_r5_2 / 112;
                    var_ctr_4 = temp_r0;
                    if (temp_r0 != 0) {
                        do {
                            M2C_FIELD(var_r3, s32 *, -0x1C) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x1C);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x18);
                            M2C_FIELD(var_r3, s32 *, -0x38) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x38);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x18);
                            M2C_FIELD(var_r3, s32 *, -0x54) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x54);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x18);
                            M2C_FIELD(var_r3, s32 *, -0x70) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x70);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x10);
                            temp_r6_2 = M2C_FIELD(var_r7_2, s32 *, -0x5C);
                            temp_r0_2 = M2C_FIELD(var_r7_2, s32 *, -0x58);
                            var_r7_2 -= 0x70;
                            M2C_FIELD(var_r3, s32 *, -0x5C) = temp_r6_2;
                            M2C_FIELD(var_r3, s32 *, -0x58) = temp_r0_2;
                            var_r3 -= 0x70;
                            var_ctr_4 -= 1;
                        } while (var_ctr_4 != 0);
                        var_r5 &= 3;
                        if (var_r5 != 0) {
                            goto block_26;
                        }
                    } else {
block_26:
                        var_ctr_5 = var_r5;
                        do {
                            M2C_FIELD(var_r3, s32 *, -0x1C) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x1C);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0x10);
                            temp_r6_3 = M2C_FIELD(var_r7_2, s32 *, -8);
                            temp_r0_3 = M2C_FIELD(var_r7_2, s32 *, -4);
                            var_r7_2 -= 0x1C;
                            M2C_FIELD(var_r3, s32 *, -8) = temp_r6_3;
                            M2C_FIELD(var_r3, s32 *, -4) = temp_r0_3;
                            var_r3 -= 0x1C;
                            var_ctr_5 -= 1;
                        } while (var_ctr_5 != 0);
                    }
                }
            }
            var_r6_2 = arg1;
            var_r3_2 = var_r29;
            if (var_r29 != 0) {
                temp_r0_4 = var_r29 >> 2U;
                var_ctr_6 = temp_r0_4;
                if (temp_r0_4 != 0) {
                    do {
                        M2C_FIELD(var_r6_2, s32 *, 0) = M2C_FIELD(var_r4, s32 *, 0);
                        M2C_STRUCT_COPY(var_r6_2, var_r4, 0x18);
                        M2C_FIELD(var_r6_2, s32 *, 0x1C) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x20) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x24) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, s32 *, 0x28) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x2C) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, s32 *, 0x30) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x34) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
                        M2C_FIELD(var_r6_2, s32 *, 0x38) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x3C) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x40) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, s32 *, 0x44) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x48) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, s32 *, 0x4C) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x50) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
                        M2C_FIELD(var_r6_2, s32 *, 0x54) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x58) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x5C) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, s32 *, 0x60) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x64) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, s32 *, 0x68) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x6C) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
                        var_r6_2 += 0x70;
                        var_ctr_6 -= 1;
                    } while (var_ctr_6 != 0);
                    var_r3_2 &= 3;
                    if (var_r3_2 != 0) {
                        goto block_32;
                    }
                } else {
block_32:
                    var_ctr_7 = var_r3_2;
                    do {
                        *var_r6_2 = M2C_FIELD(var_r4, s32 *, 0);
                        M2C_STRUCT_COPY(var_r6_2, var_r4, 0x18);
                        var_r6_2 += 0x1C;
                        var_ctr_7 -= 1;
                    } while (var_ctr_7 != 0);
                }
            }
        } else {
            var_r0 = 1;
            M2C_FIELD(sp8, u32 *, 0x0) = 0;
            M2C_FIELD(sp8, u32 *, 0x4) = 0;
            M2C_FIELD(sp8, u8* *, 0x8) = NULL;
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0);
            if (temp_r3_2 != 0) {
                var_r0 = temp_r3_2;
            }
            var_r31 = var_r0;
            while (temp_r4 > var_r31) {
                if (var_r31 < 0x04924924U) {
                    var_r31 *= 2;
                } else {
                    var_r31 = 0x09249249;
                }
            }
            temp_r3_3 = __nw__FUl(var_r31 * 0x1C);
            if (temp_r3_3 == NULL) {
                fprintf((u8 *)__files + 0xA0, lbl_80223C64, __files);
                abort();
            }
            M2C_FIELD(sp8, u8* *, 0x8) = temp_r3_3;
            var_r3_3 = temp_r3_3;
            M2C_FIELD(sp8, u32 *, 0x0) = var_r31;
            var_r4_2 = M2C_FIELD(arg0, u8 **, 8);
            temp_r6_4 = (unsigned long)(var_r4_2 + (M2C_FIELD(arg0, u32 *, 4) * 0x1C));
            var_ctr_8 = (u32) ((arg1 + 0x1B) -  (s32)(var_r4_2)) / 28U;
            if ((s32)(var_r4_2) < (s32)(arg1)) {
                do {
                    if (var_r3_3 != NULL) {
                        M2C_FIELD(var_r3_3, s32 *, 0) = (s32) M2C_FIELD(var_r4_2, s32 *, 0);
                        M2C_FIELD(var_r3_3, f32 *, 4) = (f32) M2C_FIELD(var_r4_2, f32 *, 4);
                        M2C_FIELD(var_r3_3, s32 *, 8) = (s32) M2C_FIELD(var_r4_2, s32 *, 8);
                        M2C_STRUCT_COPY(var_r3_3, var_r4_2, 0x10);
                    }
                    var_r4_2 += 0x1C;
                    var_r3_3 += 0x1C;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_8 -= 1;
                } while (var_ctr_8 != 0);
            }
            var_ctr_9 = var_r29;
            if (var_r29 != 0) {
                do {
                    if (var_r3_3 != NULL) {
                        M2C_FIELD(var_r3_3, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
                        M2C_FIELD(var_r3_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
                        M2C_FIELD(var_r3_3, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
                        M2C_STRUCT_COPY(var_r3_3, arg3, 0x10);
                    }
                    var_r3_3 += 0x1C;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_9 -= 1;
                } while (var_ctr_9 != 0);
            }
            var_ctr_10 = (u32) ((temp_r6_4 + 0x1B) - ((s32)var_r4_2)) / 28U;
            if ((s32)(var_r4_2) < temp_r6_4) {
                do {
                    if (var_r3_3 != NULL) {
                        M2C_FIELD(var_r3_3, s32 *, 0) = (s32) M2C_FIELD(var_r4_2, s32 *, 0);
                        M2C_FIELD(var_r3_3, f32 *, 4) = (f32) M2C_FIELD(var_r4_2, f32 *, 4);
                        M2C_FIELD(var_r3_3, s32 *, 8) = (s32) M2C_FIELD(var_r4_2, s32 *, 8);
                        M2C_STRUCT_COPY(var_r3_3, var_r4_2, 0x10);
                    }
                    var_r4_2 += 0x1C;
                    var_r3_3 += 0x1C;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_10 -= 1;
                } while (var_ctr_10 != 0);
            }
            if (sp8 != arg0) {
                temp_r3_4 = M2C_FIELD(sp8, u32 *, 0x0);
                M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
                M2C_FIELD(arg0, u32 *, 0) = temp_r3_4;
                temp_r3_5 = M2C_FIELD(sp8, u8* *, 0x8);
                M2C_FIELD(sp8, u8* *, 0x8) = M2C_FIELD(arg0, u8 **, 8);
                M2C_FIELD(arg0, u8 **, 8) = temp_r3_5;
                temp_r3_6 = M2C_FIELD(sp8, u32 *, 0x4);
                M2C_FIELD(sp8, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = temp_r3_6;
            }
            fn_80076EC0(sp8, -1);
        }
    }
}

void *fn_800782B0(void *arg0, void *arg1) {
    s32 *sp8;
    s32 *temp_r4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223D10;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223D00;
    M2C_FIELD(arg0, u8 **, 0xC) = arg1;
    fn_8001FCC0((s32) &sp8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8));
    M2C_FIELD(arg0, s32 **, 0x10) = sp8;
    temp_r4 = M2C_FIELD(arg0, s32 **, 0x10);
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) -= 1;
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp8 = NULL;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}

void *fn_8007838C(void *arg0, s16 arg1) {
    u8 *temp_r3;
    u8 *temp_r4;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223D00;
        if ((((s32)arg0) + 0x10) != 0) {
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x10);
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = M2C_FIELD(arg0, u8 **, 0x10);
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(arg0, u8 **, 0x10) = NULL;
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223D10;
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

s32 fn_8007844C(void *arg0) {
    void *temp_r3;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x14) != 0U) {
        return 1;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), u8 (**)(void *), 0xC)(temp_r3) == 0) {
        return 0;
    }
    fn_800784B8(arg0);
    return 1;
}

void fn_800784B8(void *arg0) {
    u32 temp_r3;
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0xC);
    if ((s32)(temp_r4) <= -2) {
        M2C_FIELD(arg0, u32 *, 0x14) = fn_80014298(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 0xC), temp_r4);
    } else if ((s32)(temp_r4) >= 0) {
        M2C_FIELD(arg0, u32 *, 0x14) = fn_8009AA38(M2C_FIELD(arg0, u8 **, 0x10), (s32) temp_r4);
    }
    temp_r3 = fn_8007354C((u8 *) M2C_FIELD(arg0, u32 *, 0x14));
    if (temp_r3 != 0) {
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_r3, f32 *, 4);
    }
}

void *fn_80078530(void *arg0, void *arg1) {
    s32 *sp8;
    s32 *temp_r4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223D10;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223CCC;
    M2C_FIELD(arg0, u8 **, 0xC) = arg1;
    fn_8001FCC0(&sp8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8), lbl_80223D10, arg0);
    M2C_FIELD(arg0, s32 **, 0x10) = sp8;
    temp_r4 = M2C_FIELD(arg0, s32 **, 0x10);
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) -= 1;
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp8 = NULL;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    fn_800716AC(((s32)arg0) + 0x20);
    fn_800716AC(((s32)arg0) + 0x4C);
    return arg0;
}

void *fn_80078624(void *arg0, s16 arg1) {
    u8 *temp_r3;
    u8 *temp_r4;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223CCC;
        if ((((s32)arg0) + 0x10) != 0) {
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x10);
            if (temp_r4 != NULL) {
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4, s32 *, 0) == 0) {
                    temp_r3 = M2C_FIELD(arg0, u8 **, 0x10);
                    if (temp_r3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(arg0, u8 **, 0x10) = NULL;
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_80223D10;
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

s32 fn_800786E4(void *arg0) {
    void *temp_r3;

    if (((u32) M2C_FIELD(arg0, u32 *, 0x14) != 0U) || ((u32) M2C_FIELD(arg0, u32 *, 0x18) != 0U) || ((u32) M2C_FIELD(arg0, u32 *, 0x1C) != 0U)) {
        return 1;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), u8 (**)(void *), 0xC)(temp_r3) == 0) {
        return 0;
    }
    fn_80078790(arg0);
    return 1;
}

s32 fn_80078768(s32 *arg0) {
    *arg0 |= 0x20000000;
    return 1;
}

s32 fn_8007877C(s32 *arg0) {
    *arg0 &= (u8)0xDFFFFFFF;
    return 1;
}

void fn_80078790(void *arg0) {
    f32 var_f0;
    s32 (*var_r6)(u8 *);
    s32 temp_r3_3;
    u32 temp_r3;
    u32 var_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r4 = M2C_FIELD(temp_r6, u8 **, 0x10);
    if ((s32)(temp_r4) <= -2) {
        M2C_FIELD(arg0, u32 *, 0x14) = fn_80014298(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 0xC), temp_r4);
    } else if ((s32)(temp_r4) >= 0) {
        M2C_FIELD(arg0, u32 *, 0x14) = fn_8009A8E0(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(temp_r6, s32 *, 0xC), (s32) temp_r4);
    }
    temp_r6_2 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r4_2 = M2C_FIELD(temp_r6_2, u8 **, 0x14);
    if ((s32)(temp_r4_2) <= -2) {
        M2C_FIELD(arg0, u32 *, 0x18) = fn_80014298(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 0xC), temp_r4_2);
    } else if ((s32)(temp_r4_2) >= 0) {
        M2C_FIELD(arg0, u32 *, 0x18) = fn_8009A944(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(temp_r6_2, s32 *, 0xC), (s32) temp_r4_2);
    }
    temp_r6_3 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r4_3 = M2C_FIELD(temp_r6_3, u8 **, 0x18);
    if ((s32)(temp_r4_3) <= -2) {
        M2C_FIELD(arg0, u32 *, 0x1C) = fn_80014298(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 0xC), temp_r4_3);
    } else if ((s32)(temp_r4_3) >= 0) {
        M2C_FIELD(arg0, u32 *, 0x1C) = fn_8009A9AC(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(temp_r6_3, s32 *, 0xC), (s32) temp_r4_3);
    }
    temp_r3 = M2C_FIELD(arg0, u32 *, 0x14);
    if (temp_r3 != 0) {
        temp_r3_2 = M2C_FIELD(temp_r3, u8 **, 8);
        if (temp_r3_2 != NULL) {
            fn_80073220(temp_r3_2, ((s32)arg0) + 0x20, lbl_8035196C);
            fn_80073220(M2C_FIELD(M2C_FIELD(arg0, u32 *, 0x14), u8 **, 8), ((s32)arg0) + 0x4C, lbl_80351968);
        }
    }
    var_r3 = fn_8007333C((u8 *) M2C_FIELD(arg0, u32 *, 0x14));
    if (var_r3 == 0) {
        var_r3 = fn_80073490((u8 *) M2C_FIELD(arg0, u32 *, 0x18));
    }
    if (var_r3 != 0) {
        var_f0 = M2C_FIELD(var_r3, f32 *, 4);
    } else {
        var_f0 = lbl_80351968;
    }
    M2C_FIELD(arg0, f32 *, 4) = var_f0;
    temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x1C);
    if (temp_r3_3 & 3) {
        var_r6 = (long (*)(unsigned char *))(fn_8007877C);
        var_r6 = !(temp_r3_3 & 1) ? var_r6 : (long (*)(unsigned char *))(fn_80078768);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x14) != 0) {
            fn_80072E30(6, 0xFFFF, NULL);
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0x18) != 0) {
            fn_80072E30(0x12, 0xFFFF, var_r6, 0);
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) != 0) {
            fn_80072E30(0x13, 0xFFFF, var_r6, 0);
        }
    }
}

void **fn_80078988(void **arg0, u32 arg1, u8 arg2) {
    u32 temp_r31;

    if (arg1 != 0U) {
        if ((arg1 > -2U) || ((u32) M2C_FIELD(*arg0, u32 *, 0) > (u32) (-2 - arg1))) {
            fprintf((u8 *)__files + 0xA0, lbl_80223D20, __files);
            abort();
        }
        temp_r31 = M2C_FIELD(*arg0, u32 *, 0);
        fn_80012D5C(arg0, temp_r31 + arg1, 1);
        memset((void *)(M2C_FIELD(*arg0, s32 *, 0xC) + temp_r31), arg2, arg1);
    }
    return arg0;
}

void *fn_80078A48(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6, M2C_UNK arg_sp0) {
    s32 spC;
    u8 sp8;
    f32 temp_r5;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r25;
    s32 temp_r4;
    u8 *temp_r31;
    s32 var_r30;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r26;
    u8 *temp_r25_2;
    u8 *temp_r25_3;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r0;
    u8 *var_r29;
    s32 var_r28;

    M2C_FIELD(arg0, s32 *, 0) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = arg4;
    M2C_FIELD(arg0, s32 *, 0x10) = GetRetraceCount();
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = (s8) (arg1 != 0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_r25 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r25 > 0) {
        __nwa__FUl((temp_r25 * 8) + 0x10);
        /* draft: did not compile: M2C_FIELD(arg0, s32 *, 0x18) = (long ((long (*)(...))(*))(...))(__construct_new_array(fn_80078CAC, &fn_8002F3CC, 8, temp_r25)); */
        var_r29 = arg6;
        var_r28 = 0;
        var_r30 = 0;
        while (var_r28 < (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
            temp_r31 = (unsigned char *)(M2C_FIELD(arg0, s32 *, 0x18) + var_r30);
            if (temp_r31 != var_r29) {
                temp_r0 = M2C_FIELD(temp_r31, u8 *, 4);
                temp_r26 = M2C_FIELD(var_r29, u8 *, 4);
                switch ((s32) temp_r0) {            /* switch 1; irregular */
                case 3:                             /* switch 1 */
                    string_dtor(M2C_FIELD(temp_r31, u8 **, 0), 1);
                    break;
                case 4:                             /* switch 1 */
                    temp_r25_2 = M2C_FIELD(temp_r31, u8 **, 0);
                    temp_cr0_eq = temp_r25_2 == NULL;
                    if (temp_cr0_eq == 0) {
                        if (temp_cr0_eq == 0) {
                            fn_8002FCC0(temp_r25_2, 0);
                        }
                        __dl__FPv(temp_r25_2);
                    }
                    break;
                case 5:                             /* switch 1 */
                    temp_r25_3 = M2C_FIELD(temp_r31, u8 **, 0);
                    temp_cr0_eq_2 = temp_r25_3 == NULL;
                    if (temp_cr0_eq_2 == 0) {
                        if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r25_3, u32 *, 4) != 0U)) {
                            fn_8002FD20(temp_r25_3);
                        }
                        __dl__FPv(temp_r25_3);
                    }
                    break;
                }
                M2C_FIELD(temp_r31, u8 *, 4) = temp_r26;
                temp_r0_2 = M2C_FIELD(temp_r31, u8 *, 4);
                switch ((s32) temp_r0_2) {          /* switch 2; irregular */
                case 1:                             /* switch 2 */
                    /* draft: did not compile: M2C_FIELD(temp_r31, u8 **, 0) = M2C_BITWISE(u8 *, M2C_FIELD(var_r29, f32 *, 0)); */
                    break;
                case 2:                             /* switch 2 */
                    M2C_FIELD(temp_r31, u8 **, 0) = (unsigned char *)(s32)((f32) M2C_FIELD(var_r29, f32 *, 0));
                    break;
                case 3:                             /* switch 2 */
                    var_r0 = __nw__FUl(4);
                    if (var_r0 != NULL) {
                        var_r0 = string_assign(M2C_FIELD(var_r29, f32 *, 0));
                    }
                    M2C_FIELD(temp_r31, u8 **, 0) = var_r0;
                    break;
                case 4:                             /* switch 2 */
                    temp_r3 = __nw__FUl(0xC);
                    if (temp_r3 != NULL) {
                        temp_r5 = M2C_FIELD(var_r29, f32 *, 0);
                        M2C_FIELD(temp_r3, s32 *, 0) = 0;
                        M2C_FIELD(temp_r3, s32 *, 4) = 0;
                        M2C_FIELD(temp_r3, s32 *, 8) = 0;
                        sp8 = spC;
                        /* draft: did not compile: temp_r4 = M2C_FIELD(temp_r5, s32 *, 8); */
                        /* draft: did not compile: fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, s32 *, 4) * 8), &sp8); */
                    }
                    M2C_FIELD(temp_r31, u8 **, 0) = temp_r3;
                    break;
                case 5:                             /* switch 2 */
                    temp_r3_2 = __nw__FUl(0x10);
                    if (temp_r3_2 != NULL) {
                        fn_8002FEA4(M2C_FIELD(var_r29, f32 *, 0));
                    }
                    M2C_FIELD(temp_r31, u8 **, 0) = temp_r3_2;
                    break;
                }
            }
            var_r30 += 8;
            var_r29 += 8;
            var_r28 += 1;
        }
    }
    fn_80079100(arg0);
    return arg0;
}

void fn_80078CAC(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
}
