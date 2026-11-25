/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK fragmentinfo_80349B10;
M2C_UNK _ExitProcess();
M2C_UNK __destroy_global_chain();
extern s32 __aborting;
extern s32 __atexit_curr_func_80350F34;
extern M2C_UNK __atexit_funcs_80349B20;
M2C_UNK fn_80151820(M2C_UNK);
M2C_UNK fn_800059A4(u32);
extern void **lbl_80349C20;
extern u8 lbl_80350F40;
extern u32 lbl_801DAD70;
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
void free();
s32 fn_8014BCCC(u32 arg0);
void deallocate_from_fixed_pools(void ***arg0, s32 arg1, u32 arg2);
void *fn_8014BF60(s32 arg0, u32 arg1);
void fn_8014C124(void *arg0, void *arg1, void **arg2, s32 arg3, void *arg4, u32 arg5);
s32 soft_allocate_from_var_pools(void **arg0, s32 arg1, u32 *arg2);
s32 fn_8014C324(M2C_UNK **arg0, s32 arg1);
void SubBlock_merge_next(s32 *arg0, void **arg1);
void Block_link(void *arg0, s32 *arg1);
u32 *Block_subBlock(void *arg0, u32 arg1);
s32 __flush_all(void);
void __close_all(void);
f64 __dec2num(void *arg0);
void __num2dec(void *arg0, void *arg1);
void __num2dec_internal(void *arg0, f32 farg0);








#pragma push
#pragma peephole off
#pragma pop


 /* draft: stub */

 /* draft: stub */






s32 __flush_all(void) {
    M2C_UNK *var_r30;
    s32 var_r31;

    var_r31 = 0;
    var_r30 = &__files;
loop_5:
    if (var_r30 != NULL) {
        if ((((u16) M2C_FIELD(var_r30, u16 *, 4) >> 6U) & 7) && (fflush(var_r30) != 0)) {
            var_r31 = -1;
        }
        var_r30 = M2C_FIELD(var_r30, M2C_UNK **, 0x4C);
        goto loop_5;
    }
    return var_r31;
}

void __close_all(void) {
    M2C_UNK *temp_r3;
    M2C_UNK *var_r31;

    var_r31 = &__files;
loop_8:
    if (var_r31 != NULL) {
        if (((u16) M2C_FIELD(var_r31, u16 *, 4) >> 6U) & 7) {
            fclose(var_r31);
        }
        temp_r3 = var_r31;
        var_r31 = M2C_FIELD(var_r31, M2C_UNK **, 0x4C);
        if ((u8) M2C_FIELD(temp_r3, u8 *, 0xC) != 0) {
            free();
        } else {
            M2C_FIELD(temp_r3, u16 *, 4) = (u16) ((M2C_FIELD(temp_r3, u16 *, 4) & ~0x1C0) | 0xC0);
            if ((var_r31 != NULL) && ((u8) M2C_FIELD(var_r31, u8 *, 0xC) != 0)) {
                M2C_FIELD(temp_r3, s32 *, 0x4C) = 0;
            }
        }
        goto loop_8;
    }
}

 /* draft: stub */


