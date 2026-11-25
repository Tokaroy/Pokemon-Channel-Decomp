/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern u32 lbl_80350380;
M2C_UNK exit(M2C_UNK);
extern M2C_UNK lbl_80349F58;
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
u32 __strtoul();
s32 fn_801531E4(void);

void parse_format_8015126C() { } /* draft: stub */









#pragma push
#pragma peephole off
#pragma pop




void fn_80151CE4(s32 arg0, s32 *arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    u32 sp8;
    f32 temp_f1;
    f32 temp_f2;

    sp14 = 0;
    sp10 = arg0;
    /* draft: did not compile: temp_f1 = fn_80151DA0(0x7FFFFFFF, __StringRead, &sp10, &spC, &sp8); */
    if (arg1 != NULL) {
        *arg1 = arg0 + spC;
    }
    temp_f2 = fabs(temp_f1);
    if ((sp8 != 0) || ((lbl_80352488 != temp_f1) && ((temp_f2 < (f32) lbl_80350390) || (temp_f2 > (f32) lbl_80350398)))) {
        lbl_80350F48 = 0x22;
    }
}

f64 fn_80151DA0(s32 arg0, s8 (*arg1)(s32, M2C_UNK, M2C_UNK, u8 *, u16, s32, s32, s32), s32 arg2, s32 *arg3, s32 *arg4) { return 0; } /* draft: stub */

s32 fn_80152DAC(s32 arg0) {
    s32 sp14[2];
    s32 sp10;
    s32 spC;
    M2C_UNK sp8;
    u32 var_r3;

    sp14[0] = arg0;
    sp14[1] = 0;
    var_r3 = __strtoul(0xA, 0x7FFFFFFF, &__StringRead, (s32) sp14, &sp8, &spC, &sp10);
    if ((sp10 != 0) || ((spC == 0) && (var_r3 > 0x7FFFFFFFU)) || ((spC != 0) && (var_r3 > 0x80000000U))) {
        lbl_80350F48 = 0x22;
        return (spC != 0) + 0x7FFFFFFF;
    }
    if (spC != 0) {
        var_r3 = (u32) -(s32) var_r3;
    }
    return (s32) var_r3;
}


