/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern u32 lbl_80350380;
M2C_UNK exit(M2C_UNK);
extern M2C_UNK lbl_80349F58;
extern M2C_UNK lbl_801DAE98[];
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





s32 fn_80151938(s32 arg0, s32 arg1) {
    s32 sp8[8];
    s32 temp_r7;
    s32 temp_r0;
    u8 temp_r0_2;
    u8 *var_r30;
    u8 *var_r7;

    var_r30 = (unsigned char *)(arg1 - 1);
    sp8[0] = M2C_FIELD(lbl_801DAE98, s32 *, 0);
    sp8[1] = M2C_FIELD(lbl_801DAE98, s32 *, 4);
    sp8[2] = M2C_FIELD(lbl_801DAE98, s32 *, 8);
    sp8[3] = M2C_FIELD(lbl_801DAE98, s32 *, 0xC);
    sp8[4] = M2C_FIELD(lbl_801DAE98, s32 *, 0x10);
    sp8[5] = M2C_FIELD(lbl_801DAE98, s32 *, 0x14);
    sp8[6] = M2C_FIELD(lbl_801DAE98, s32 *, 0x18);
    sp8[7] = M2C_FIELD(lbl_801DAE98, s32 *, 0x1C);
    temp_r0 = M2C_FIELD(var_r30, u8 *, 1);
    var_r30 += 1;
    while ((s32) temp_r0 != 0) {
        temp_r7 = (temp_r0 >> 3U) & 0x1F;
        *((u8 *)sp8 + temp_r7) = *((u8 *)sp8 + temp_r7) | (1 << (temp_r0 & 7));
        temp_r0 = M2C_FIELD(var_r30, u8 *, 1);
        var_r30 += 1;
    }
    var_r7 = (unsigned char *)(arg0 - 1);
    while (1) {
        temp_r0_2 = M2C_FIELD(var_r7, u8 *, 1);
        var_r7 += 1;
        if ((s32) temp_r0_2 != 0) {
            if (*((u8 *)sp8 + ((temp_r0_2 >> 3U) & 0x1F)) & (1 << (temp_r0_2 & 7))) {
                continue;
            }
        }
        break;
    }
    return (long)(var_r7 - arg0);
}




#pragma push
#pragma peephole off
#pragma pop





 /* draft: stub */


 /* draft: stub */

