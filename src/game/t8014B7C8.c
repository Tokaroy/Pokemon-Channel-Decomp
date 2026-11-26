/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK fragmentinfo_80349B10[];
M2C_UNK _ExitProcess();
M2C_UNK __destroy_global_chain();
extern s32 __aborting;
extern s32 __atexit_curr_func_80350F34;
extern M2C_UNK __atexit_funcs_80349B20;
M2C_UNK fn_80151820(M2C_UNK);
void fn_800059A4();
extern void **lbl_80349C20[];
extern u8 lbl_80350F40;
extern u32 lbl_801DAD70[];
M2C_UNK *fn_80005908(u32);
s32 fflush(M2C_UNK *);
extern M2C_UNK __files;
M2C_UNK fclose(M2C_UNK *);
M2C_UNK __minus_dec(s32 *, s32 *, s32 *);
s32 __less_dec(s32 *, s32 *);
s32 __equals_dec(s32 *, s32 *);
M2C_UNK __str2dec(s32 *, M2C_UNK *, M2C_UNK);
f64 fn_8015658C(f64, f64);
f64 fn_8015685C(s16);
f64 fn_80156B1C(f32 *, f64, f32, s32, s32, s32, s32, s32, f64, f32);
f64 Pow(f64, f64);
extern M2C_UNK lbl_801DAD88;
extern M2C_UNK lbl_802B0730;
extern M2C_UNK lbl_802B0898;
extern M2C_UNK lbl_802B0998;
extern f32 lbl_8035038C;
extern f64 lbl_80350398;
extern f64 lbl_80352440;
extern f64 lbl_80352448;
extern f64 lbl_80352450;
extern f64 lbl_80352458;
u64 __cvt_dbl_usll(f64);
M2C_UNK __two_exp(M2C_UNK *, s16);
M2C_UNK __timesdec(void *, M2C_UNK *, M2C_UNK *);
M2C_UNK __ull2dec(M2C_UNK *, u64, u32);
s32 __count_trailing_zerol(s32);
f64 frexp(s32 *, f64);
M2C_UNK modf(f64 *);
extern s32 sp;
extern s32 _dtors;
extern s32 __stdio_exit;
extern s32 __console_exit;

s32 fn_8014B7C8(void *arg0);
s32 fn_8014B8CC(void *arg0, s32 arg1);
void __unregister_fragment(s32 arg0);
s32 __register_fragment(s32 arg0, s32 arg1);
void exit(void);
void abort(void);
void free(void *arg0);
s32 fn_8014BCCC(u32 arg0);
void deallocate_from_fixed_pools(void ***arg0, s32 arg1, u32 arg2);
void *fn_8014BF60();
void fn_8014C124(void *arg0, void *arg1, void **arg2, s32 arg3, void *arg4, u32 arg5);
s32 soft_allocate_from_var_pools(void **arg0, s32 arg1, u32 *arg2);
s32 fn_8014C324(M2C_UNK **arg0, s32 arg1);
void SubBlock_merge_next(s32 *arg0, void **arg1);
void Block_link();
u32 *Block_subBlock(void *arg0, u32 arg1);
s32 __flush_all(void);
void __close_all(void);
f64 __dec2num(void *arg0);
void __num2dec(void *arg0, void *arg1);
void __num2dec_internal(void *arg0, f32 farg0);

s32 fn_8014B7C8(void *arg0) {
    s32 saved_reg_f31;
    s32 saved_reg_f30;
    s32 saved_reg_f29;
    s32 saved_reg_f28;
    s32 saved_reg_f27;
    s32 saved_reg_f26;
    s32 saved_reg_f25;
    s32 saved_reg_f24;
    s32 saved_reg_f23;
    s32 saved_reg_f22;
    s32 saved_reg_f21;
    s32 saved_reg_f20;
    s32 saved_reg_f19;
    s32 saved_reg_f18;
    s32 saved_reg_f17;
    s32 saved_reg_f16;
    s32 saved_reg_f15;
    s32 saved_reg_f14;
    s32 saved_reg_r2;
    s32 saved_reg_lr;
    M2C_FIELD(arg0, s32 *, 0) = (s32) saved_reg_lr;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_ERROR(/* unknown instruction: mfcr $r6 */);
    M2C_FIELD(arg0, void **, 8) = (void *) sp;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) saved_reg_r2;
    M2C_FIELD(arg0, f64 *, 0x60) = (f64) saved_reg_f14;
    M2C_ERROR(/* unknown instruction: psq_stx $f14, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x70) = (f64) saved_reg_f15;
    M2C_ERROR(/* unknown instruction: psq_stx $f15, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x80) = (f64) saved_reg_f16;
    M2C_ERROR(/* unknown instruction: psq_stx $f16, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x90) = (f64) saved_reg_f17;
    M2C_ERROR(/* unknown instruction: psq_stx $f17, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0xA0) = (f64) saved_reg_f18;
    M2C_ERROR(/* unknown instruction: psq_stx $f18, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0xB0) = (f64) saved_reg_f19;
    M2C_ERROR(/* unknown instruction: psq_stx $f19, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0xC0) = (f64) saved_reg_f20;
    M2C_ERROR(/* unknown instruction: psq_stx $f20, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0xD0) = (f64) saved_reg_f21;
    M2C_ERROR(/* unknown instruction: psq_stx $f21, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0xE0) = (f64) saved_reg_f22;
    M2C_ERROR(/* unknown instruction: psq_stx $f22, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0xF0) = (f64) saved_reg_f23;
    M2C_ERROR(/* unknown instruction: psq_stx $f23, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x100) = (f64) saved_reg_f24;
    M2C_ERROR(/* unknown instruction: psq_stx $f24, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x110) = (f64) saved_reg_f25;
    M2C_ERROR(/* unknown instruction: psq_stx $f25, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x120) = (f64) saved_reg_f26;
    M2C_ERROR(/* unknown instruction: psq_stx $f26, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x130) = (f64) saved_reg_f27;
    M2C_ERROR(/* unknown instruction: psq_stx $f27, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x140) = (f64) saved_reg_f28;
    M2C_ERROR(/* unknown instruction: psq_stx $f28, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x150) = (f64) saved_reg_f29;
    M2C_ERROR(/* unknown instruction: psq_stx $f29, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x160) = (f64) saved_reg_f30;
    M2C_ERROR(/* unknown instruction: psq_stx $f30, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x170) = (f64) saved_reg_f31;
    M2C_ERROR(/* unknown instruction: psq_stx $f31, $zero, $r4, 0x0, qr0 */);
    M2C_FIELD(arg0, f64 *, 0x180) = (f64) M2C_ERROR(/* unknown instruction: mffs $f0 */);
    return 0;
}

s32 fn_8014B8CC(void *arg0, s32 arg1) {
    M2C_ERROR(/* unknown instruction: mtcrf 0xff, $r6 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f14, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f15, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f16, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f17, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f18, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f19, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f20, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f21, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f22, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f23, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f24, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f25, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f26, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f27, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f28, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f29, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f30, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: psq_lx $f31, $zero, $r7, 0x0, qr0 */);
    M2C_ERROR(/* unknown instruction: mtfsf 0xff, $f0 */);
    if (arg1 == 0U) {
        return 1;
    }
    return arg1;
}

void __unregister_fragment(s32 arg0) {
    u8 *temp_r3;

    if ((arg0 >= 0) && (arg0 < 1)) {
        temp_r3 = (u8 *)fragmentinfo_80349B10 + (arg0 * 0xC);
        M2C_FIELD(temp_r3, s32 *, 0) = 0;
        M2C_FIELD(temp_r3, s32 *, 4) = 0;
        M2C_FIELD(temp_r3, s32 *, 8) = 0;
    }
}

s32 __register_fragment(s32 arg0, s32 arg1) {
    if ((s32) M2C_FIELD(fragmentinfo_80349B10, s32 *, 8) == 0) {
        M2C_FIELD(fragmentinfo_80349B10, s32 *, 0) = arg0;
        M2C_FIELD((u16)fragmentinfo_80349B10, s32 *, 4) = arg1;
        M2C_FIELD((u16)fragmentinfo_80349B10, s32 *, 8) = 1;
        return 0;
    }
    return -1;
}

void exit(void) {
    M2C_UNK (**var_r31)();
    M2C_UNK (*temp_r12)();
    u8 temp_r3;

    if ((s32) __aborting == 0) {
        __destroy_global_chain();
        /* draft: did not compile: var_r31 = &_dtors; */
        while ((temp_r12 = *var_r31) != NULL) {
            temp_r12();
            var_r31 += 4;
        }
        if (((M2C_UNK (*)()) __stdio_exit) != NULL) {
            /* draft: did not compile: __stdio_exit(); */
            __stdio_exit = NULL;
        }
    }
    while ((s32) __atexit_curr_func_80350F34 > 0) {
        temp_r3 = __atexit_curr_func_80350F34;
        temp_r3 -= 1;
        __atexit_curr_func_80350F34 = temp_r3;
        /* draft: did not compile: *(&__atexit_funcs_80349B20 + (temp_r3 * 4))(temp_r3); */
    }
    if (((M2C_UNK (*)()) __console_exit) != NULL) {
        /* draft: did not compile: __console_exit(); */
        __console_exit = NULL;
    }
    _ExitProcess();
}

void abort(void) {
    u8 temp_r3;

    fn_80151820(1);
    __aborting = 1;
    while ((s32) __atexit_curr_func_80350F34 > 0) {
        temp_r3 = __atexit_curr_func_80350F34;
        temp_r3 -= 1;
        __atexit_curr_func_80350F34 = temp_r3;
        /* draft: did not compile: *(&__atexit_funcs_80349B20 + (temp_r3 * 4))(temp_r3); */
    }
    if (((M2C_UNK (*)()) __console_exit) != NULL) {
        /* draft: did not compile: __console_exit(); */
        __console_exit = NULL;
    }
    _ExitProcess();
}

void free(void *arg0) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r5_2;
    u32 temp_r30;
    u32 var_r5;
    u8 **var_r4;

    if ((u8) lbl_80350F40 == 0) {
        memset(lbl_80349C20, 0, 0x34);
        lbl_80350F40 = 1;
    }
    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, s32 *, -4);
        if (!(temp_r3 & 1)) {
            var_r5 = M2C_FIELD(temp_r3, u32 *, 8);
        } else {
            var_r5 = (M2C_FIELD(arg0, s32 *, -8) & 0xFFFFFFF8);
            var_r5 -= 8;
        }
        if (var_r5 <= 0x44U) {
            deallocate_from_fixed_pools(lbl_80349C20, (long)(arg0), var_r5);
            return;
        }
        temp_r30 = M2C_FIELD(arg0, s32 *, -4) & 0xFFFFFFFE;
        Block_link((u8 *) temp_r30, ((s32)arg0) - 8);
        temp_r3_2 = M2C_FIELD(temp_r30, s32 *, 0x10);
        var_r5_2 = 0;
        if (!(temp_r3_2 & 2) && ((u32) (temp_r3_2 & 0xFFFFFFF8) == (u32) ((M2C_FIELD(temp_r30, s32 *, 0xC) & 0xFFFFFFF8) - 0x18))) {
            var_r5_2 = 1;
        }
        if (var_r5_2 != 0) {
            var_r4 = M2C_FIELD(temp_r30, u8 ***, 4);
            if ((s32)(var_r4) == temp_r30) {
                var_r4 = NULL;
            }
            if ((s32)((u8 **) lbl_80349C20[0]) == temp_r30) {
                lbl_80349C20[0] = (void **)(var_r4);
            }
            if (var_r4 != NULL) {
                *var_r4 = M2C_FIELD(temp_r30, u8 **, 0);
                M2C_FIELD(*var_r4, u8 ***, 4) = var_r4;
            }
            M2C_FIELD(temp_r30, u8 ***, 4) = NULL;
            M2C_FIELD(temp_r30, u8 **, 0) = NULL;
            fn_800059A4((s32) temp_r30);
        }
    }
}

#pragma push
#pragma peephole off
s32 fn_8014BCCC(u32 arg0) {
    if ((u8) lbl_80350F40 == 0) {
        memset(lbl_80349C20, 0, 0x34);
        lbl_80350F40 = 1;
    }
    if (arg0 == 0U) {
        return 0;
    }
    if (arg0 > -0x31U) {
        return 0;
    }
    if (arg0 <= 0x44U) {
        return (long)(fn_8014BF60(arg0));
    }
    return 0;
}
#pragma pop

void deallocate_from_fixed_pools(void ***arg0, s32 arg1, u32 arg2) {
    M2C_UNK *temp_r3;
    M2C_UNK *temp_r5;
    s32 temp_r0;
    s32 temp_r3_2;
    s32 var_r5;
    s32 var_r6;
    u32 *var_r3;
    u32 temp_r30;
    u8 **var_r4;
    u8 *temp_r4;
    u8 *temp_r7;

    var_r3 = lbl_801DAD70;
    var_r6 = 0;
    while (arg2 > (u32) *var_r3) {
        var_r6 += 1;
        var_r3 += 4;
    }
    temp_r7 = (unsigned char *)(arg1 - 4);
    temp_r3 = M2C_FIELD(temp_r7, M2C_UNK **, 0);
    temp_r4 = (unsigned char *)(arg0 + ((var_r6 * 8) + 4));
    if ((u8 *) M2C_FIELD(temp_r3, u8 **, 0xC) == NULL) {
        temp_r5 = M2C_FIELD(temp_r4, M2C_UNK **, 4);
        if (temp_r5 != temp_r3) {
            if ((M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 0) == temp_r3) {
                M2C_FIELD(temp_r4, M2C_UNK **, 4) = (M2C_UNK *) *temp_r5;
                M2C_FIELD(temp_r4, M2C_UNK **, 0) = (M2C_UNK *) *M2C_FIELD(temp_r4, M2C_UNK **, 0);
            } else {
                M2C_FIELD(M2C_FIELD(temp_r3, M2C_UNK **, 0), M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_r3, M2C_UNK **, 4);
                *M2C_FIELD(temp_r3, M2C_UNK **, 4) = (long)(M2C_FIELD(temp_r3, M2C_UNK **, 0));
                M2C_FIELD(temp_r3, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 4);
                M2C_FIELD(temp_r3, M2C_UNK **, 0) = (long *)(*M2C_FIELD(temp_r3, M2C_UNK **, 4));
                M2C_FIELD(M2C_FIELD(temp_r3, M2C_UNK **, 0), M2C_UNK **, 4) = temp_r3;
                *M2C_FIELD(temp_r3, M2C_UNK **, 4) = (long)(temp_r3);
                M2C_FIELD(temp_r4, M2C_UNK **, 4) = temp_r3;
            }
        }
    }
    M2C_FIELD(temp_r7, u8 **, 4) = (u8 *) M2C_FIELD(temp_r3, u8 **, 0xC);
    M2C_FIELD(temp_r3, u8 **, 0xC) = temp_r7;
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x10) - 1;
    M2C_FIELD(temp_r3, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        if ((M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 4) == temp_r3) {
            M2C_FIELD(temp_r4, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_r3, M2C_UNK **, 4);
        }
        if ((M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 0) == temp_r3) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = (M2C_UNK *) M2C_FIELD(temp_r3, M2C_UNK **, 0);
        }
        M2C_FIELD(M2C_FIELD(temp_r3, M2C_UNK **, 0), M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_r3, M2C_UNK **, 4);
        *M2C_FIELD(temp_r3, M2C_UNK **, 4) = (long)(M2C_FIELD(temp_r3, M2C_UNK **, 0));
        if ((M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 4) == temp_r3) {
            M2C_FIELD(temp_r4, M2C_UNK **, 4) = NULL;
        }
        if ((M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 0) == temp_r3) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = NULL;
        }
        temp_r30 = M2C_FIELD(temp_r3, s32 *, -4) & 0xFFFFFFFE;
        Block_link((void *)(temp_r30), ((u8 *)temp_r3) - 8);
        temp_r3_2 = M2C_FIELD(temp_r30, s32 *, 0x10);
        var_r5 = 0;
        if (!(temp_r3_2 & 2) && ((u32) (temp_r3_2 & 0xFFFFFFF8) == (u32) ((M2C_FIELD(temp_r30, s32 *, 0xC) & 0xFFFFFFF8) - 0x18))) {
            var_r5 = 1;
        }
        if (var_r5 != 0) {
            var_r4 = M2C_FIELD(temp_r30, u8 ***, 4);
            if ((s32)(var_r4) == temp_r30) {
                var_r4 = NULL;
            }
            if ((s32)((u8 **) *arg0) == temp_r30) {
                *arg0 = (void **)(var_r4);
            }
            if (var_r4 != NULL) {
                *var_r4 = M2C_FIELD(temp_r30, u8 **, 0);
                M2C_FIELD(*var_r4, u8 ***, 4) = var_r4;
            }
            M2C_FIELD(temp_r30, u8 ***, 4) = NULL;
            M2C_FIELD(temp_r30, u8 **, 0) = NULL;
            fn_800059A4(temp_r30);
        }
    }
}

void *fn_8014BF60(s32 arg0, u32 arg1) {
    s32 saved_reg_r29;
    u32 sp8;
    s32 temp_r3_2;
    s32 var_r31;
    s32 var_r8;
    u32 *var_r3;
    u32 temp_r28;
    u32 var_r24;
    u8 *temp_r30;
    u8 *temp_r3;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *var_r29;

    var_r29 = (unsigned char *)(saved_reg_r29);
    var_r3 = lbl_801DAD70;
    var_r31 = 0;
    while (arg1 > (u32) *var_r3) {
        var_r3 += 1;
        var_r31 += 1;
    }
    temp_r30 = (unsigned char *)(arg0 + ((var_r31 * 8) + 4));
    temp_r3 = M2C_FIELD((s32)temp_r30, u8 **, 4);
    if ((temp_r3 == NULL) || ((u8 *) M2C_FIELD(temp_r3, u8 **, 0xC) == NULL)) {
        var_r24 = 0xFECU / (u32) ((lbl_801DAD70)[var_r31] + 4);
        if (var_r24 > 0x100U) {
            var_r24 = 0x100;
        }
        temp_r28 = var_r24;
        while (1) {
            if (var_r24 >= 0xAU) {
                var_r29 = (unsigned char *)((void **)((void **)((void **)((void **)((void **)((void **)((void **)((void **)(soft_allocate_from_var_pools((void **)(arg0), (var_r24 * ((lbl_801DAD70)[var_r31] + 4)) + 0x14, &sp8))))))))));
                if (var_r29 == NULL) {
                    if (sp8 > 0x14U) {
                        var_r24 = (u32) (sp8 - 0x14) / (u32) ((lbl_801DAD70)[var_r31] + 4);
                    } else {
                        var_r24 = 0;
                    }
                    continue;
                }
            }
            break;
        }
        if ((var_r29 == NULL) && (var_r24 < temp_r28)) {
            var_r29 = (unsigned char *)((long **)((long **)((long **)((long **)((long **)((long **)((long **)((long **)(fn_8014C324((long **)(arg0), (temp_r28 * ((lbl_801DAD70)[var_r31] + 4)) + 0x14))))))))));
            if (var_r29 == NULL) {
                return NULL;
            }
        }
        temp_r3_2 = M2C_FIELD(var_r29, s32 *, -4);
        if ((temp_r3_2 & 1) == 0) {
            var_r8 = M2C_FIELD(temp_r3_2, s32 *, 8);
        } else {
            var_r8 = (M2C_FIELD(var_r29, s32 *, -8) & 0xFFFFFFF8) - 8;
        }
        if ((u8 *) M2C_FIELD(temp_r30, u8 **, 4) == NULL) {
            M2C_FIELD(temp_r30, u8 **, 0) = var_r29;
            M2C_FIELD(temp_r30, u8 **, 4) = var_r29;
        }
        fn_8014C124(var_r29, M2C_FIELD(temp_r30, u8 **, 0), (void **)(M2C_FIELD(temp_r30, u8 **, 4)), var_r31, var_r29 + 0x14, var_r8 - 0x14);
        M2C_FIELD(temp_r30, u8 **, 4) = var_r29;
        goto block_23;
    }
block_23:
    temp_r3_3 = M2C_FIELD(temp_r30, u8 **, 4);
    temp_r5 = M2C_FIELD(temp_r3_3, u8 **, 0xC);
    M2C_FIELD(temp_r3_3, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r5, u8 **, 4);
    temp_r4 = M2C_FIELD(temp_r30, u8 **, 4);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 1);
    temp_r3_4 = M2C_FIELD(temp_r30, u8 **, 4);
    if ((u8 *) M2C_FIELD(temp_r3_4, u8 **, 0xC) == NULL) {
        M2C_FIELD(temp_r30, u8 **, 4) = (u8 *) M2C_FIELD(temp_r3_4, u8 **, 4);
        M2C_FIELD(temp_r30, u8 **, 0) = (u8 *) M2C_FIELD(M2C_FIELD(temp_r30, u8 **, 0), u8 **, 4);
    }
    return temp_r5 + 4;
}

void fn_8014C124(void *arg0, void *arg1, void **arg2, s32 arg3, void *arg4, u32 arg5) {
    u8 *temp_r0_8;
    s32 temp_r6;
    u8 *temp_r0_7;
    u16 temp_r0;
    u8 *var_r9;
    u32 temp_r10;
    u32 temp_r4_2;
    u32 temp_r8;
    u32 var_ctr;
    s8 var_r11;
    u8 *temp_r0_10;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    s32 var_ctr_2;
    u8 *temp_r0_9;
    u32 temp_r4;

    M2C_FIELD(arg0, u8 **, 0) = arg1;
    temp_r6 = *((u8 *)lbl_801DAD70 + (arg3 * 4));
    var_r9 = arg4;
    M2C_FIELD(arg0, u8 ***, 4) = (unsigned char **)(arg2);
    var_r11 = 0U;
    temp_r10 = temp_r6 + 4;
    temp_r8 = arg5 / temp_r10;
    M2C_FIELD(arg1, u8 **, 4) = arg0;
    *arg2 = arg0;
    M2C_FIELD(arg0, s32 *, 8) = temp_r6;
    temp_r0 = temp_r8 - 1;
    if (temp_r0 > 0U) {
        temp_r4 = temp_r8 - 9;
        if (temp_r0 > 8U) {
            var_ctr = (u32) (temp_r4 + 7) >> 3U;
            if (temp_r4 > 0U) {
                do {
                    M2C_FIELD(var_r9, u8 **, 0) = arg0;
                    temp_r0_2 = var_r9 + temp_r10;
                    var_r11 += 8;
                    M2C_FIELD(var_r9, u8 **, 4) = temp_r0_2;
                    temp_r0_3 = temp_r0_2 + temp_r10;
                    M2C_FIELD(temp_r0_2, u8 **, 0) = arg0;
                    M2C_FIELD(temp_r0_2, u8 **, 4) = temp_r0_3;
                    temp_r0_4 = temp_r0_3 + temp_r10;
                    M2C_FIELD(temp_r0_3, u8 **, 0) = arg0;
                    M2C_FIELD(temp_r0_3, u8 **, 4) = temp_r0_4;
                    temp_r0_5 = temp_r0_4 + temp_r10;
                    M2C_FIELD(temp_r0_4, u8 **, 0) = arg0;
                    M2C_FIELD(temp_r0_6, u8 **, 0) = arg0;
                    M2C_FIELD(temp_r0_4, u8 **, 4) = temp_r0_5;
                    temp_r0_6 = temp_r0_5 + temp_r10;
                    M2C_FIELD(temp_r0_5, u8 **, 4) = temp_r0_6;
                    M2C_FIELD(temp_r0_5, u8 **, 0) = arg0;
                    temp_r0_7 = temp_r0_6 + temp_r10;
                    M2C_FIELD(temp_r0_6, u8 **, 4) = temp_r0_7;
                    temp_r0_8 = temp_r0_7 + temp_r10;
                    M2C_FIELD(temp_r0_7, u8 **, 0) = arg0;
                    M2C_FIELD(temp_r0_7, u8 **, 4) = temp_r0_8;
                    temp_r0_9 = temp_r0_8 + temp_r10;
                    var_r9 = temp_r0_9;
                    M2C_FIELD(temp_r0_8, u8 **, 0) = arg0;
                    M2C_FIELD(temp_r0_8, u8 **, 4) = temp_r0_9;
                    var_ctr -= 1;
                } while (var_ctr != 0);
            }
        }
        temp_r4_2 = temp_r8 - 1;
        var_ctr_2 = temp_r4_2 - var_r11;
        if (var_r11 < temp_r4_2) {
            do {
                M2C_FIELD(var_r9, u8 **, 0) = arg0;
                temp_r0_10 = var_r9 + temp_r10;
                M2C_FIELD(var_r9, u8 **, 4) = temp_r0_10;
                var_r9 = temp_r0_10;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    M2C_FIELD(var_r9, u8 **, 0) = arg0;
    M2C_FIELD(var_r9, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 **, 0xC) = arg4;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}








 /* draft: stub */


