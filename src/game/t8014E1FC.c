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
s32 __flush_buffer(void *arg0, s32 *arg1);
void __prep_buffer(void *arg0);
u8 tolower(s32 arg0);
u32 __fwrite(u32 arg0, u32 arg1, s32 arg2, void *arg3);
void fwrite(void);
s32 fflush(void *arg0);
s32 fclose(void *arg0);
void fseek(void);
s32 fn_8014ED64(void *arg0, u32 arg1, s32 arg2);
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

void __str2dec(void *arg0, u8 *arg1, s16 arg2) {
    s32 temp_r0;
    u8 *var_r4;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 *temp_r6;
    s32 var_r6;

    var_r4 = arg1;
    M2C_FIELD(arg0, s16 *, 2) = arg2;
    var_r6 = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    while ((var_r6 < 0x24) && ((s8) *var_r4 != 0)) {
        temp_r5 = *var_r4;
        temp_r0 = var_r6 + 5;
        var_r4 += 1;
        var_r6 += 1;
        /* draft: did not compile: *(arg0 + temp_r0) = temp_r5 - 0x30; */
    }
    M2C_FIELD(arg0, s8 *, 4) = var_r6;
    if (((s8) (temp_r5_2 = *var_r4) != 0) && ((s8) temp_r5_2 >= 5)) {
        var_r5 = var_r4 + 1;
        while (1) {
            if ((s8) (*var_r5) == 0) {
                if (M2C_FIELD((((s32)arg0) + var_r6), u8 *, 4) & 1) {
                    goto block_11;
                }
            } else {
                if ((s8) 0x30 == (*var_r5)) {
                    var_r5 += 1;
                    continue;
                }
block_11:
                temp_r6 = (unsigned char *)(((s32)arg0) + 5);
                var_r5_2 = temp_r6 + ((u8) M2C_FIELD(arg0, s8 *, 4) - 1);
                while (1) {
                    if ((*var_r5_2) < 9U) {
                        *var_r5_2 = (*var_r5_2) + 1;
                        return;
                    }
                    if (var_r5_2 == temp_r6) {
                        *var_r5_2 = 1;
                        M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
                        return;
                    }
                    *var_r5_2 = 0;
                    var_r5_2 -= 1;
                }
            }
            break;
        }
    }
}

 /* draft: stub */




 /* draft: stub */



#pragma push
#pragma dont_inline on
#pragma pop


#pragma push
#pragma dont_inline on
#pragma pop



 /* draft: stub */









 /* draft: stub */


 /* draft: stub */



