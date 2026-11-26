/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u32 HandleTrackEvents(u8, u32, s32);
M2C_UNK synthSendKeyOff(s32);
s8 synthIsFadeOutActive(u8);
s32 sndFXCheck();
s32 __cvt_fp2unsigned(f32);
f64 Floor(s32, f32);
f64 fn_80156E70(u32, f32, f64, f32, f32, f32, f32);
extern s8 lbl_80350D14;
extern s32 lbl_80350D18;
extern M2C_UNK *lbl_80350D1C;
extern void *lbl_80350D20;
extern void *lbl_80350D24;
extern void *lbl_80350D2C;
extern f32 lbl_803521C0;
extern f32 lbl_803521C4;
extern f32 lbl_803521C8;
extern f64 lbl_803521D0;
extern M2C_UNK lbl_8031F180;
extern M2C_UNK lbl_80320580;
extern M2C_UNK lbl_8032C8C0;
extern s32 lbl_80350D10;
extern s32 lbl_80350D28;
extern M2C_UNK lbl_8032C9C0;
M2C_UNK vidRemoveVoiceReferences();
s32 fn_801239C0();
M2C_UNK fn_80124E00(void *);
M2C_UNK inpSetMidiLastNote(u8, u8, u8);
u32 fn_8012E0B4(u32);
extern M2C_UNK lbl_8032CC00;
extern void *lbl_80350D60;
void *fn_8011E6D4(u16 *);
u8 macStart();
u8 fn_801239AC(s32);
u16 inpGetMidiCtrl(M2C_UNK, u8, u8);
u32 fn_8011E668();
u8 fn_80123AC4();

void fn_80115A3C(u32 arg0);
void fn_80116430(void);
void synthSetBpm(s32 arg0, u8 arg1, s32 arg2);
s32 synthGetTicksPerSecond(void *arg0);
void synthInitPortamento(void *arg0);
s32 do_voice_portamento();
u8 StartLayer();
s32 StartKeymap(s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, u8 arg6, s32 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u8 arg_spC, u16 arg_sp10, u16 arg_sp14, s32 arg_sp18, u8 arg_sp1C, u8 arg_sp20, s32 arg_sp24);
s32 synthStartSound(u16 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u16 arg_spC, u16 arg_sp10, u8 arg_sp14, s16 arg_sp18, u8 arg_sp1C, s32 arg_sp20);

 /* draft: stub */






 /* draft: stub */

 /* draft: stub */

s32 synthStartSound(u16 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u16 arg_spC, u16 arg_sp10, u8 arg_sp14, s16 arg_sp18, u8 arg_sp1C, s32 arg_sp20) {
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s16 temp_r3_3;
    s16 var_r3_2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r15;
    s32 var_r3;
    s32 var_r3_3;
    u16 temp_r0_2;
    u32 temp_r3_2;
    u32 var_r0_2;
    u32 var_r0_3;
    u8 temp_r0;
    u8 var_r0;
    u8 var_r19;
    u8 var_r20;
    u8 var_r3_4;
    u8 var_r3_5;
    u8 *temp_r17;

    temp_r0 = arg1 + arg_sp18;
    var_r0 = 0xFF;
    if (temp_r0 <= 0xFFU) {
        var_r0 = temp_r0;
    }
    temp_r4 = arg0 & 0xC000;
    switch (temp_r4) {                              /* irregular */
    case 0x0:
        if (inpGetMidiCtrl(0x41, arg6, arg7) > 0x1F80U) {
            var_r3 = do_voice_portamento(arg3 & 0x7F, arg6, arg7, 1, &sp2C);
            var_r0_2 = sp2C == 0;
        } else {
            var_r3 = -1;
            var_r0_2 = 1;
        }
        if (var_r0_2 == 0) {
            return -1;
        }
        if ((u32) (var_r3 + 0x10000) != -1U) {
            return var_r3;
        }
        sp8 = arg7;
        spC = (s32) arg_sp8;
        sp10 = (s32) arg_spC;
        sp14 = (s32) arg_sp10;
        sp18 = 1;
        sp1C = (s32) arg_sp14;
        sp20 = (s32) arg_sp1C;
        sp24 = arg_sp20;
        return macStart((s32)arg0, var_r0, arg2, arg0, arg3, arg4, arg5, arg6);
    case 0x4000:
        temp_r3_2 = fn_8011E668(arg0);
        if (0 /* draft: did not compile */) {
            if (!(M2C_FIELD(temp_r17, u8 *, 3) & 0x80)) {
                temp_r8 = M2C_FIELD((temp_r3_2 + ((arg3 * 8) & 0x7F8)), u8 *, 3) - 0x40 + arg5;
                if (temp_r8 < 0) {
                    var_r20 = 0;
                } else if (temp_r8 > 0x7F) {
                    var_r20 = 0x7F;
                } else {
                    var_r20 = (u8) temp_r8;
                }
            } else {
                var_r20 = 0x80;
            }
            temp_r7 = (arg3 & 0x7F) + (s8) M2C_FIELD((temp_r3_2 + temp_r4_2), u8 *, 2);
            if (temp_r7 > 0x7F) {
                var_r19 = 0x7F;
            } else {
                var_r19 = temp_r7 & ~(temp_r7 >> 0x1F);
            }
            temp_r3_3 = var_r0 + M2C_FIELD((temp_r3_2 + temp_r4_2), s16 *, 4);
            if (temp_r3_3 > 0xFF) {
                var_r3_2 = 0xFF;
            } else {
                var_r3_2 = temp_r3_3 & ~(temp_r3_3 >> 0x1F);
            }
            if (temp_r6 == 0) {
                if (inpGetMidiCtrl(0x41, arg6, arg7) > 0x1F80U) {
                    var_r3_3 = do_voice_portamento(var_r19 & 0x7F, arg6, arg7, 1, &sp28);
                    var_r0_3 = sp28 == 0;
                } else {
                    var_r3_3 = -1;
                    var_r0_3 = 1;
                }
                if (var_r0_3 == 0) {
                    var_r15 = -1;
                } else if ((u32) (var_r3_3 + 0x10000) != -1U) {
                    var_r15 = var_r3_3;
                } else {
                    sp8 = arg7;
                    spC = (s32) arg_sp8;
                    sp10 = (s32) arg_spC;
                    sp14 = (s32) arg_sp10;
                    sp18 = 1;
                    sp1C = (s32) arg_sp14;
                    sp20 = (s32) arg_sp1C;
                    sp24 = arg_sp20;
                    var_r15 = macStart(M2C_FIELD(temp_r17, u16 *, 0), (u8) var_r3_2, arg2, arg0, (u8) (var_r19 | (arg3 & 0x80)), arg4, var_r20, arg6);
                }
            } else {
                sp8 = arg7;
                spC = (s32) arg_sp8;
                sp10 = (s32) arg_spC;
                sp14 = (s32) arg_sp10;
                sp18 = 1;
                sp1C = (s32) arg_sp14;
                sp20 = (s32) arg_sp1C;
                sp24 = arg_sp20;
                var_r15 = StartLayer(temp_r0_2, (u8) var_r3_2, arg2, arg0, (u8) (var_r19 | (arg3 & 0x80)), arg4, var_r20, arg6);
            }
        } else {
            var_r15 = -1;
        }
        if ((u32) (var_r15 + 0x10000) != -1U) {
            var_r3_4 = fn_80123AC4(var_r15);
            while (1) {
                if ((u32) (var_r3_4 + 0x10000) != -1U) {
                    temp_r5 = var_r3_4 * 0x404;
                    *(f32 *)(((u8 *)lbl_80350D60) + (temp_r5 + 0x11C)) = 0;
                    /* draft: did not compile: var_r3_4 = (u8) *(lbl_80350D60 + (temp_r5 + 0xEC)); */
                    continue;
                }
                break;
            }
        }
        return var_r15;
    case 0x8000:
        sp8 = arg7;
        spC = (s32) arg_sp8;
        sp10 = (s32) arg_spC;
        sp14 = (s32) arg_sp10;
        sp18 = 1;
        sp1C = (s32) arg_sp14;
        sp20 = (s32) arg_sp1C;
        sp24 = arg_sp20;
        temp_r3 = StartLayer(arg0, var_r0, arg2, arg0, arg3, arg4, arg5, arg6);
        if ((u32) (temp_r3 + 0x10000) != -1U) {
            var_r3_5 = fn_80123AC4();
            while (1) {
                if ((u32) (var_r3_5 + 0x10000) != -1U) {
                    temp_r5_2 = var_r3_5 * 0x404;
                    *(((u8 *)lbl_80350D60) + (temp_r5_2 + 0x11C)) = 0;
                    var_r3_5 = (u8) *(((u8 *)lbl_80350D60) + (temp_r5_2 + 0xEC));
                    continue;
                }
                break;
            }
        }
        return temp_r3;
    default:
        return -1;
    }
}
