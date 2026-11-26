/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern u32 lbl_80350380;
M2C_UNK exit(M2C_UNK);
extern M2C_UNK lbl_80349F58[];
extern M2C_UNK lbl_801DAE98;
extern f64 lbl_80350390;
extern f64 lbl_80350398;
extern s32 lbl_80350F48;
extern f64 lbl_80352488;
f64 __dec2num(s32 *);
extern M2C_UNK lbl_801DAEB8;
extern M2C_UNK lbl_801DAEE4;
extern M2C_UNK lbl_802B0898;
extern M2C_UNK lbl_802B0A98;
extern u8 *lbl_802B0B98;
extern f32 lbl_80350388;
extern f32 lbl_8035038C;
extern f64 lbl_803503A0;
extern f64 lbl_803503A8;
extern f64 lbl_803503B0;
extern s32 lbl_80352480;
extern u8 lbl_80352484;
extern f64 lbl_80352490;

void parse_format_8015126C();
s32 fn_80151770(void);
u8 __StringRead(void *arg0, u8 arg1, s32 arg2);
s32 fn_80151820(s32 arg0);
void *strstr(void *arg0, u8 *arg1);
s32 fn_80151938(s32 arg0, s32 arg1);
void *strchr(s32 arg0, u8 arg1);
s32 strncmp(s32 arg0, s32 arg1, s32 arg2);
s32 strcmp(u8 *arg0, u8 *arg1);
void strcat(s32 arg0, s32 arg1);
void strncpy(s32 arg0, s32 arg1, s32 arg2);
void strcpy(s32 arg0, s32 arg1);
void strlen(s32 arg0);
void fn_80151CE4(s32 arg0, s32 *arg1);
f64 fn_80151DA0(s32 arg0, s8 (*arg1)(s32, M2C_UNK, M2C_UNK, u8 *, u16, s32, s32, s32), s32 arg2, s32 *arg3, s32 *arg4);
s32 fn_80152DAC(s32 arg0);
void __strtoul();
s32 fn_801531E4(void);

void parse_format_8015126C() { } /* draft: stub */



s32 fn_80151820(s32 arg0) {
    M2C_UNK (*temp_r31)(s32);
    u8 *temp_r3;

    if ((arg0 < 1) || (arg0 > 6)) {
        return -1;
    }
    temp_r3 = (u8 *)lbl_80349F58;
    temp_r3 += (arg0 * 4);
    temp_r31 = M2C_FIELD(temp_r3, M2C_UNK (**)(s32), -4);
    if (temp_r31 != (M2C_UNK (*)(s32))1U) {
        *(s32 *)(((u8 *)temp_r3) - 4) = 0;
    }
    if ((temp_r31 == (M2C_UNK (*)(s32))1U) || ((temp_r31 == NULL) && (arg0 == 1))) {
        return 0;
    }
    if (temp_r31 == NULL) {
        exit(0);
    }
    temp_r31(arg0);
    return 0;
}






#pragma push
#pragma peephole off
#pragma pop





 /* draft: stub */


 /* draft: stub */

