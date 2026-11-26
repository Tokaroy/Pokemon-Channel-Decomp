/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u64 __div2u(u64, u32, M2C_UNK, M2C_UNK, u8, u8);
u64 __mod2u(u64, u32, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_802B0998;
s32 fwide(void *, M2C_UNK);
s32 __flush_all();
M2C_UNK free(s32);
extern s32 lbl_80350F48;
M2C_UNK strncpy(s32, M2C_UNK *, s32);
extern s32 lbl_80352470;
extern M2C_UNK __close_all;
extern M2C_UNK *__stdio_exit;
u32 __pformatter_8014FAAC();
extern M2C_UNK __StringWrite;

void __minus_dec(void *arg0, s32 arg1, void *arg2);
s32 __less_dec(void *arg0, void *arg1);
s32 __equals_dec(void *arg0, void *arg1);
void __two_exp();
void __str2dec(void *arg0, u8 *arg1, s16 arg2);
void __timesdec(void *arg0, void *arg1, void *arg2);
void __ull2dec(void *arg0, u64 arg2, u32 arg3);
s32 __count_trailing_zerol(u32 arg0);
s32 Abs(s32 arg0);
s32 __flush_buffer();
void __prep_buffer(void *arg0);
u8 tolower(s32 arg0);
u32 __fwrite(u32 arg0, u32 arg1, s32 arg2, void *arg3);
void fwrite(void);
s32 fflush(void *arg0);
s32 fclose(void *arg0);
void fseek(void);
s32 fn_8014ED64();
s32 ftell(void *arg0);
u32 wcstombs(s32 arg0, u16 *arg1, u32 arg2);
s32 unicode_to_UTF8(u32 arg0, u16 arg1);
s32 memcmp(s32 arg0, s32 arg1, s32 arg2);
void *__memrchr(s32 arg0, u8 arg1, s32 arg2);
void *memchr(s32 arg0, u8 arg1, s32 arg2);
u32 memmove(u32 arg0, u32 arg1, u32 arg2);
void __copy_longs_rev_unaligned(s32 arg0, s32 arg1, u32 arg2);
void __copy_longs_unaligned(s32 arg0, s32 arg1, u32 arg2);
void __copy_longs_rev_aligned(s32 arg0, s32 arg1, u32 arg2);
void __copy_longs_aligned(s32 arg0, s32 arg1, u32 arg2);
void __stdio_atexit(void);
void sprintf(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8);
void snprintf(u32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8);

 /* draft: stub */


#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */




 /* draft: stub */



#pragma push
#pragma dont_inline on
#pragma pop


#pragma push
#pragma dont_inline on
#pragma pop


void fseek(void) {
    fn_8014ED64();
}

s32 fn_8014ED64(void *arg0, u32 arg1, s32 arg2) {
    u32 sp8;
    s32 (*temp_r12)(s32, u32 *, s32, s32);
    s32 var_r31;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r5;
    u32 var_r3;

    var_r31 = arg2;
    sp8 = arg1;
    if (((u32) (((u16) M2C_FIELD(arg0, u16 *, 4) >> 6U) & 7) != 1) || ((u8) M2C_FIELD(arg0, u8 *, 0xA) != 0)) {
        lbl_80350F48 = 0x28;
        return -1;
    }
    if (((u32) (((u8) M2C_FIELD(arg0, u8 *, 8) >> 5U) & 7) == 1) && (__flush_buffer(0) != 0)) {
        M2C_FIELD(arg0, u8 *, 0xA) = 1U;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        lbl_80350F48 = 0x28;
        return -1;
    }
    if (var_r31 == 1) {
        var_r31 = 0;
        temp_r0 = ((u16) M2C_FIELD(arg0, u16 *, 4) >> 6U) & 7;
        if (((temp_r0 != 1) && (temp_r0 != 2)) || ((u8) M2C_FIELD(arg0, u8 *, 0xA) != 0)) {
            var_r3 = -1U;
            lbl_80350F48 = 0x28;
        } else {
            temp_r5 = ((u8) M2C_FIELD(arg0, u8 *, 8) >> 5U) & 7;
            if (temp_r5 == 0) {
                var_r3 = M2C_FIELD(arg0, u32 *, 0x18);
            } else {
                var_r3 = M2C_FIELD(arg0, u32 *, 0x34) + (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x1C));
                if (temp_r5 >= 3U) {
                    var_r3 -= temp_r5 - 2;
                }
            }
        }
        sp8 += var_r3;
    }
    if ((var_r31 != 2) && ((u32) (((u8) M2C_FIELD(arg0, u16 *, 4) >> 3U) & 7) != 3) && ((temp_r0_2 = ((u8) M2C_FIELD((s32)arg0, u8 *, 8) >> 5U) & 7, ((temp_r0_2 == 2) != 0)) || (temp_r0_2 == 3))) {
        if ((sp8 >= (u32) M2C_FIELD(arg0, u32 *, 0x18)) || (temp_r0_3 = M2C_FIELD(arg0, u32 *, 0x34), ((sp8 < temp_r0_3) != 0))) {
            M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) & ~0xE0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + (sp8 - temp_r0_3));
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, u32 *, 0x18) - sp8);
            M2C_FIELD(arg0, u8 *, 8) = (u8) ((M2C_FIELD(arg0, u8 *, 8) & ~0xE0) | 0x40);
        }
    } else {
        M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) & ~0xE0);
    }
    if (!(((u8) M2C_FIELD(arg0, u8 *, 8) >> 5U) & 7)) {
        temp_r12 = M2C_FIELD(arg0, s32 (**)(s32, u32 *, s32, s32), 0x38);
        if ((temp_r12 != NULL) && (temp_r12(M2C_FIELD(arg0, s32 *, 0), &sp8, var_r31, M2C_FIELD(arg0, s32 *, 0x48)) != 0)) {
            M2C_FIELD(arg0, u8 *, 0xA) = 1U;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            lbl_80350F48 = 0x28;
            return -1;
        }
        M2C_FIELD(arg0, s8 *, 9) = 0;
        M2C_FIELD(arg0, u32 *, 0x18) = sp8;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        goto block_30;
    }
block_30:
    return 0;
}

s32 ftell(void *arg0) {
    s32 temp_r3;
    u32 temp_r0;
    u32 temp_r5;

    temp_r0 = ((u16) M2C_FIELD(arg0, u16 *, 4) >> 6U) & 7;
    if (((temp_r0 != 1) && (temp_r0 != 2)) || ((u8) M2C_FIELD(arg0, u8 *, 0xA) != 0)) {
        lbl_80350F48 = 0x28;
        return -1;
    }
    temp_r5 = ((u8) M2C_FIELD(arg0, u8 *, 8) >> 5U) & 7;
    if (temp_r5 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x18);
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x34) + (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r5 >= 3U) {
        return temp_r3 - (temp_r5 - 2);
    }
    return temp_r3;
}








 /* draft: stub */


 /* draft: stub */



