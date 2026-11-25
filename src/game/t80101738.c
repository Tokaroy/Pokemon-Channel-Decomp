/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_8031D320;
u32 VIGetTvFormat(M2C_UNK *);
M2C_UNK VISetPreRetraceCallback();
M2C_UNK VISetPostRetraceCallback(M2C_UNK *);
M2C_UNK VIInit();
M2C_UNK VIConfigure(M2C_UNK *);
M2C_UNK VIFlush();
M2C_UNK VISetBlack(s32);
M2C_UNK GXSetDrawDoneCallback(M2C_UNK *, M2C_UNK *);
M2C_UNK HSD_VICopyEFB2XFBPtr(M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK HSD_VIPreRetraceCB;
extern M2C_UNK HSD_VIPostRetraceCB;
extern M2C_UNK HSD_VIGXDrawDoneCB;
extern M2C_UNK lbl_8031E920;
s32 fn_800C7DB8();
M2C_UNK fn_800D34DC();
s32 fn_800D37F4(u16 *);
extern M2C_UNK lbl_801DA8E8;
extern f32 lbl_80351FE8;
extern f64 lbl_80351FF0;
extern f64 lbl_80351FF8;
extern f32 lbl_80352000;
f64 ArcTan2(f64, f64);
extern f32 lbl_80352010;
extern f32 lbl_80352014;
extern f32 lbl_80352018;
extern f64 lbl_80352020;
extern f64 lbl_80352028;
extern f64 lbl_80352030;
extern f64 lbl_80352038;
s32 OSDisableInterrupts();
s32 OSRestoreInterrupts();
extern M2C_UNK lbl_8031E954;
s32 fn_800D35DC();
void fn_801034BC();
extern M2C_UNK lbl_802A9EE0;
extern M2C_UNK lbl_802A9F24;
extern M2C_UNK lbl_8031EB78;
M2C_UNK PADControlMotor(s32, M2C_UNK);

void HSD_VISetBlack(s32 arg0);
void HSD_VIInit(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 PadGetResetSwitch(void);
void fn_80101754(void);
void fn_80101A00(void *arg0);
void fn_801021B4(void *arg0);
void fn_801026BC(M2C_UNK arg_sp0);
void fn_80102B40(void);
void fn_80102CE8(void);
void fn_80102D10(s8 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_80102F7C(u8 arg0);
void PadRumbleOffN(u8 arg0);
void PadRumbleOffH(u8 arg0);
void HSD_PadRumbleRemoveId(u8 arg0, u32 arg1);
s32 HSD_PadRumbleAdd(u8 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 HSD_PadRumbleInterpret1(void *arg0, u8 *arg1);
void fn_80103394(M2C_UNK arg_sp0);



s32 PadGetResetSwitch(void) {
    return M2C_FIELD(&lbl_8031E920, u8 *, 0x2B) != 0;
}

void fn_80101754(void) {
    s32 unksp36;
    s32 unksp2A;
    s32 unksp1E;
    s32 unksp12;
    s32 sp34;
    s32 sp30;
    s32 sp28;
    s32 sp24;
    s32 sp1C;
    s32 sp18;
    s32 sp10;
    s32 spC;
    s32 sp8[13];
    u32 var_r3;
    u8 temp_r5;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r7;

    fn_80103394((long)(&lbl_8031E920));
    M2C_FIELD(sp8, s32 *, 0x30) = (long)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)((unsigned short *)(fn_800D37F4((unsigned short *)(sp8)))))))))));
    temp_r3 = (unsigned char *)(M2C_FIELD(&lbl_8031E920, s32 *, 8) + (M2C_FIELD(&lbl_8031E920, u8 *, 2) * 0x34));
    if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 3) == (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0)) {
        switch ((s32) M2C_FIELD(&lbl_8031E920, u8 *, 4)) { /* irregular */
        case 0:
            temp_r5 = (M2C_FIELD(&lbl_8031E920, u8 *, 1) + 1) % M2C_FIELD(&lbl_8031E920, u8 *, 0);
            M2C_FIELD(&lbl_8031E920, u8 *, 1) = temp_r5;
            temp_r7 = (unsigned char *)(M2C_FIELD(&lbl_8031E920, s32 *, 8) + (temp_r5 * 0x34));
            if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0) != 1) {
                M2C_FIELD(temp_r7, u16 *, 0) = (u16) (M2C_FIELD(temp_r3, u16 *, 0) | M2C_FIELD(temp_r7, u16 *, 0));
                M2C_FIELD(temp_r7, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r3, u16 *, 0xC) | M2C_FIELD(temp_r7, u16 *, 0xC));
                M2C_FIELD(temp_r7, u16 *, 0x18) = (u16) (M2C_FIELD(temp_r3, u16 *, 0x18) | M2C_FIELD(temp_r7, u16 *, 0x18));
                M2C_FIELD(temp_r7, u16 *, 0x24) = (u16) (M2C_FIELD(temp_r3, u16 *, 0x24) | M2C_FIELD(temp_r7, u16 *, 0x24));
            } else {
                M2C_FIELD(sp8, u16 *, 0x0) |= M2C_FIELD(temp_r7, u16 *, 0);
                M2C_FIELD(sp8, u16 *, 0xC) |= M2C_FIELD(temp_r7, u16 *, 0xC);
                M2C_FIELD(sp8, u16 *, 0x18) |= M2C_FIELD(temp_r7, u16 *, 0x18);
                M2C_FIELD(sp8, u16 *, 0x24) |= M2C_FIELD(temp_r7, u16 *, 0x24);
            }
            goto block_12;
        case 1:
            M2C_FIELD(&lbl_8031E920, u8 *, 1) = (u8) ((M2C_FIELD(&lbl_8031E920, u8 *, 1) + 1) % M2C_FIELD(&lbl_8031E920, u8 *, 0));
            goto block_12;
        }
    } else {
        M2C_FIELD(&lbl_8031E920, u8 *, 3) = (u8) (M2C_FIELD(&lbl_8031E920, u8 *, 3) + 1);
block_12:
        M2C_FIELD(temp_r3, u16 *, 0) = (s32) M2C_FIELD(sp8, u16 *, 0x0);
        M2C_FIELD(temp_r3, s32 *, 4) = spC;
        M2C_FIELD(temp_r3, s32 *, 8) = sp10;
        M2C_FIELD(temp_r3, u16 *, 0xC) = (s32) M2C_FIELD(sp8, u16 *, 0xC);
        M2C_FIELD(temp_r3, s32 *, 0x10) = sp18;
        M2C_FIELD(temp_r3, s32 *, 0x14) = sp1C;
        M2C_FIELD(temp_r3, u16 *, 0x18) = (s32) M2C_FIELD(sp8, u16 *, 0x18);
        M2C_FIELD(temp_r3, s32 *, 0x1C) = sp24;
        M2C_FIELD(temp_r3, s32 *, 0x20) = sp28;
        M2C_FIELD(temp_r3, u16 *, 0x24) = (s32) M2C_FIELD(sp8, u16 *, 0x24);
        M2C_FIELD(temp_r3, s32 *, 0x28) = sp30;
        M2C_FIELD(temp_r3, s32 *, 0x2C) = sp34;
        M2C_FIELD(temp_r3, s32 *, 0x30) = M2C_FIELD(sp8, s32 *, 0x30);
        M2C_FIELD(&lbl_8031E920, u8 *, 2) = (u8) ((M2C_FIELD(&lbl_8031E920, u8 *, 2) + 1) % M2C_FIELD(&lbl_8031E920, u8 *, 0));
    }
    var_r3 = 0;
    if ((s8) unksp12 == -1) {
        var_r3 = M2C_FIELD(&lbl_801DA8E8, u32 *, 0);
    }
    temp_r4 = (u8 *)&lbl_801DA8E8 + 4;
    if ((s8) unksp1E == -1) {
        var_r3 |= M2C_FIELD(&lbl_801DA8E8, s32 *, 4);
    }
    if ((s8) unksp2A == -1) {
        var_r3 |= M2C_FIELD(temp_r4, s32 *, 4);
    }
    if ((s8) unksp36 == -1) {
        var_r3 |= M2C_FIELD((temp_r4 + 4), s32 *, 4);
    }
    if (var_r3 != 0) {
        fn_800D34DC();
    }
    if (fn_800C7DB8() != 0) {
        M2C_FIELD(&lbl_8031E920, u8 *, 0x2A) = 1U;
        return;
    }
    if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x2A) != 0) {
        M2C_FIELD(&lbl_8031E920, s8 *, 0x2B) = 1;
        M2C_FIELD(&lbl_8031E920, u8 *, 0x2A) = 0U;
    }
}

void fn_80101A00(void *arg0) {
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 var_f0;
    f32 var_f0_2;
    f64 temp_f2;
    f64 temp_f2_10;
    f64 temp_f2_11;
    f64 temp_f2_12;
    f64 temp_f2_2;
    f64 temp_f2_3;
    f64 temp_f2_4;
    f64 temp_f2_5;
    f64 temp_f2_6;
    f64 temp_f2_7;
    f64 temp_f2_8;
    f64 temp_f2_9;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    s32 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 temp_r6_3;
    u8 temp_r6_4;
    u8 temp_r7;
    u8 temp_r7_2;
    u8 temp_r7_3;
    u8 temp_r7_4;
    u8 temp_r7_5;
    u8 temp_r7_6;

    if (M2C_FIELD(&lbl_8031E920, u8 *, 0x1C) != 0) {

    } else {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
        temp_r7 = M2C_FIELD(arg0, u8 *, 0x19);
        var_f0 = ((f32) (s8) temp_r0 * (f32) (s8) temp_r0) + ((f32) (s8) temp_r7 * (f32) (s8) temp_r7);
        if (var_f0 > lbl_80351FE8) {
            temp_f2 = __frsqrte(var_f0);
            temp_f2_2 = lbl_80351FF0 * temp_f2 * -(((f64) var_f0 * (temp_f2 * temp_f2)) - lbl_80351FF8);
            temp_f2_3 = lbl_80351FF0 * temp_f2_2 * -(((f64) var_f0 * (temp_f2_2 * temp_f2_2)) - lbl_80351FF8);
            temp_f0 = (f32) ((f64) var_f0 * (lbl_80351FF0 * temp_f2_3 * -(((f64) var_f0 * (temp_f2_3 * temp_f2_3)) - lbl_80351FF8)));
            sp14 = temp_f0;
            var_f0 = temp_f0;
        }
        if (var_f0 < (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x1F)) {
            M2C_FIELD(arg0, u8 *, 0x19) = 0U;
            M2C_FIELD(arg0, u8 *, 0x18) = 0U;
        } else {
            if (var_f0 > (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1E)) {
                M2C_FIELD(arg0, u8 *, 0x18) = (u8) (s32) (((f32) (s8) M2C_FIELD(arg0, u8 *, 0x18) * (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1E)) / var_f0);
                M2C_FIELD(arg0, u8 *, 0x19) = (u8) (s32) (((f32) M2C_FIELD(arg0, u8 *, 0x19) * (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x1E)) / var_f0);
                temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x18);
                temp_r6 = M2C_FIELD(arg0, u8 *, 0x19);
                var_f0 = ((f32) (s8) temp_r0_2 * (f32) (s8) temp_r0_2) + ((f32) (s8) temp_r6 * (f32) (s8) temp_r6);
                if (var_f0 > lbl_80351FE8) {
                    temp_f2_4 = __frsqrte(var_f0);
                    temp_f2_5 = lbl_80351FF0 * temp_f2_4 * -(((f64) var_f0 * (temp_f2_4 * temp_f2_4)) - lbl_80351FF8);
                    temp_f2_6 = lbl_80351FF0 * temp_f2_5 * -(((f64) var_f0 * (temp_f2_5 * temp_f2_5)) - lbl_80351FF8);
                    temp_f0_2 = (f32) ((f64) var_f0 * (lbl_80351FF0 * temp_f2_6 * -(((f64) var_f0 * (temp_f2_6 * temp_f2_6)) - lbl_80351FF8)));
                    sp10 = temp_f0_2;
                    var_f0 = temp_f0_2;
                }
            }
            if (((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1D) == 1) && (var_f0 > lbl_80352000)) {
                temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x18);
                M2C_FIELD(arg0, u8 *, 0x18) = (u8) (s32) ((f32) temp_r6_2 - (((f32) temp_r6_2 * (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x1F)) / var_f0));
                temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x19);
                M2C_FIELD(arg0, u8 *, 0x19) = (u8) (s32) ((f32) temp_r0_3 - (((f32) temp_r0_3 * (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x1F)) / var_f0));
            }
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x1A);
        temp_r7_2 = M2C_FIELD(arg0, u8 *, 0x1B);
        var_f0_2 = ((f32) (s8) temp_r0_4 * (f32) (s8) temp_r0_4) + ((f32) (s8) temp_r7_2 * (f32) (s8) temp_r7_2);
        if (var_f0_2 > lbl_80351FE8) {
            temp_f2_7 = __frsqrte(var_f0_2);
            temp_f2_8 = lbl_80351FF0 * temp_f2_7 * -(((f64) var_f0_2 * (temp_f2_7 * temp_f2_7)) - lbl_80351FF8);
            temp_f2_9 = lbl_80351FF0 * temp_f2_8 * -(((f64) var_f0_2 * (temp_f2_8 * temp_f2_8)) - lbl_80351FF8);
            temp_f0_3 = (f32) ((f64) var_f0_2 * (lbl_80351FF0 * temp_f2_9 * -(((f64) var_f0_2 * (temp_f2_9 * temp_f2_9)) - lbl_80351FF8)));
            spC = temp_f0_3;
            var_f0_2 = temp_f0_3;
        }
        if (var_f0_2 < (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1F)) {
            M2C_FIELD(arg0, u8 *, 0x1B) = 0U;
            M2C_FIELD(arg0, u8 *, 0x1A) = 0U;
        } else {
            if (var_f0_2 > (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1E)) {
                M2C_FIELD(arg0, u8 *, 0x1A) = (u8) (s32) (((f32) (s8) M2C_FIELD(arg0, u8 *, 0x1A) * (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1E)) / var_f0_2);
                M2C_FIELD(arg0, u8 *, 0x1B) = (u8) (s32) (((f32) M2C_FIELD(arg0, u8 *, 0x1B) * (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x1E)) / var_f0_2);
                temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x1A);
                temp_r6_3 = M2C_FIELD(arg0, u8 *, 0x1B);
                var_f0_2 = ((f32) (s8) temp_r0_5 * (f32) temp_r0_5);
                var_f0_2 += ((f32) (s8) temp_r6_3 * (f32) (s8) temp_r6_3);
                if (var_f0_2 > lbl_80351FE8) {
                    temp_f2_10 = __frsqrte(var_f0_2);
                    temp_f2_11 = lbl_80351FF0 * temp_f2_10 * -(((f64) var_f0_2 * (temp_f2_10 * temp_f2_10)) - lbl_80351FF8);
                    temp_f2_12 = lbl_80351FF0 * temp_f2_11 * -(((f64) var_f0_2 * (temp_f2_11 * temp_f2_11)) - lbl_80351FF8);
                    temp_f0_4 = (f32) ((f64) var_f0_2 * (lbl_80351FF0 * temp_f2_12 * -(((f64) var_f0_2 * (temp_f2_12 * temp_f2_12)) - lbl_80351FF8)));
                    sp8 = temp_f0_4;
                    var_f0_2 = temp_f0_4;
                }
            }
            if (((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1D) == 1) && (var_f0_2 > lbl_80352000)) {
                temp_r6_4 = M2C_FIELD(arg0, u8 *, 0x1A);
                M2C_FIELD(arg0, u8 *, 0x1A) = (u8) (s32) ((f32) (s8) temp_r6_4 - (((f32) temp_r6_4 * (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x1F)) / var_f0_2));
                temp_r0_6 = M2C_FIELD(arg0, u8 *, 0x1B);
                M2C_FIELD(arg0, u8 *, 0x1B) = (u8) (s32) ((f32) temp_r0_6 - (((f32) temp_r0_6 * (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x1F)) / var_f0_2));
            }
        }
    }
    temp_r7_3 = M2C_FIELD(arg0, u8 *, 0x1C);
    if (temp_r7_3 < (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x22)) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
    } else {
        if (temp_r7_3 > (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x21)) {
            M2C_FIELD(arg0, u8 *, 0x1C) = (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x21);
        }
        if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x20) == 1) {
            M2C_FIELD(arg0, u8 *, 0x1C) = (u8) (M2C_FIELD(arg0, u8 *, 0x1C) - M2C_FIELD(&lbl_8031E920, u8 *, 0x22));
        }
    }
    temp_r7_4 = M2C_FIELD(arg0, u8 *, 0x1D);
    if (temp_r7_4 < (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x22)) {
        M2C_FIELD(arg0, u8 *, 0x1D) = 0U;
    } else {
        if (temp_r7_4 > (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x21)) {
            M2C_FIELD(arg0, u8 *, 0x1D) = (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x21);
        }
        if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x20) == 1) {
            M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) - M2C_FIELD(&lbl_8031E920, u8 *, 0x22));
        }
    }
    temp_r7_5 = M2C_FIELD(arg0, u8 *, 0x1E);
    if (temp_r7_5 < (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x25)) {
        M2C_FIELD(arg0, u8 *, 0x1E) = 0U;
    } else {
        if (temp_r7_5 > (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x24)) {
            M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x24);
        }
        if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x23) == 1) {
            M2C_FIELD(arg0, u8 *, 0x1E) = (u8) (M2C_FIELD(arg0, u8 *, 0x1E) - M2C_FIELD(&lbl_8031E920, u8 *, 0x25));
        }
    }
    temp_r7_6 = M2C_FIELD(arg0, u8 *, 0x1F);
    if (temp_r7_6 < (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x25)) {
        M2C_FIELD(arg0, u8 *, 0x1F) = 0U;
        return;
    }
    if (temp_r7_6 > (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x24)) {
        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x24);
    }
    if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 0x23) == 1) {
        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) (M2C_FIELD(arg0, u8 *, 0x1F) - M2C_FIELD(&lbl_8031E920, u8 *, 0x25));
    }
}

void fn_801021B4(void *arg0) {
    f32 spC;
    f32 sp8;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f31;
    f32 var_f31_2;
    f32 var_f4;
    f32 var_f4_2;
    f64 temp_f1;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_4;
    f64 temp_f1_5;
    f64 temp_f1_6;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r6_2;

    if ((s32) M2C_FIELD(&lbl_8031E920, u8 *, 0x14) != 0) {
        return;
    }
    temp_r6 = M2C_FIELD(arg0, u8 *, 0x19);
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x18);
    var_f31 = ((f32) (s8) temp_r5 * (f32) (s8) temp_r5) + ((f32) (s8) temp_r6 * (f32) (s8) temp_r6);
    if (var_f31 > lbl_80351FE8) {
        temp_f1 = __frsqrte(var_f31);
        temp_f1_2 = lbl_80351FF0 * temp_f1 * -(((f64) var_f31 * (temp_f1 * temp_f1)) - lbl_80351FF8);
        temp_f1_3 = lbl_80351FF0 * temp_f1_2 * -(((f64) var_f31 * (temp_f1_2 * temp_f1_2)) - lbl_80351FF8);
        spC = (f32) ((f64) var_f31 * (lbl_80351FF0 * temp_f1_3 * -(((f64) var_f31 * (temp_f1_3 * temp_f1_3)) - lbl_80351FF8)));
        var_f31 = spC;
    }
    if (lbl_80351FE8 == (f32) (s8) temp_r5) {
        if ((f32) (s8) temp_r6 >= lbl_80351FE8) {
            var_f4 = lbl_80352010;
        } else {
            var_f4 = lbl_80352014;
        }
    } else {
        var_f4 = (f32) ArcTan2((f64) (s8) temp_r6, (f64) (s8) temp_r5);
    }
    temp_f2 = lbl_80352018 * M2C_FIELD(&lbl_8031E920, f32 *, 0x18);
    if (!(var_f31 < (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x15))) {
        if (var_f4 < (f32) (lbl_80352020 + (f64) temp_f2)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000);
        }
        if (var_f4 >= (f32) (lbl_80352020 - (f64) temp_f2)) {
            if (var_f4 <= (f32) (lbl_80352028 + (f64) temp_f2)) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x20000);
            }
        }
        if ((var_f4 > (lbl_80352028 - (f64) temp_f2)) && (var_f4 < (f32) (lbl_80352030 + (f64) temp_f2))) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80000);
        }
        if (var_f4 >= (lbl_80352030 - (f64) temp_f2)) {
            if (var_f4 <= (lbl_80352038 + (f64) temp_f2)) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000);
            }
        }
        if (var_f4 > (lbl_80352038 - (f64) temp_f2)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000);
        }
    }
    temp_r7 = M2C_FIELD(arg0, u8 *, 0x1B);
    temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x1A);
    var_f31_2 = ((f32) (s8) temp_r6_2 * (f32) (s8) temp_r6_2) + ((f32) (s8) temp_r7 * (f32) (s8) temp_r7);
    if (var_f31_2 > lbl_80351FE8) {
        temp_f1_4 = __frsqrte(var_f31_2);
        temp_f1_5 = lbl_80351FF0 * temp_f1_4 * -(((f64) var_f31_2 * (temp_f1_4 * temp_f1_4)) - lbl_80351FF8);
        temp_f1_6 = lbl_80351FF0 * temp_f1_5 * -(((f64) var_f31_2 * (temp_f1_5 * temp_f1_5)) - lbl_80351FF8);
        sp8 = (f32) ((f64) var_f31_2 * (lbl_80351FF0 * temp_f1_6 * -(((f64) var_f31_2 * (temp_f1_6 * temp_f1_6)) - lbl_80351FF8)));
        var_f31_2 = sp8;
    }
    if (lbl_80351FE8 == (f32) (s8) temp_r6_2) {
        if ((f32) (s8) temp_r7 >= lbl_80351FE8) {
            var_f4_2 = lbl_80352010;
        } else {
            var_f4_2 = lbl_80352014;
        }
    } else {
        var_f4_2 = (f32) ArcTan2((f64) (s8) temp_r7, (f64) (s8) temp_r6_2);
    }
    temp_f2_2 = lbl_80352018 * M2C_FIELD(&lbl_8031E920, f32 *, 0x18);
    if (!(var_f31_2 < (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x15))) {
        if (var_f4_2 < (f32) (lbl_80352020 + (f64) temp_f2_2)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x400000);
        }
        if (var_f4_2 >= (f32) (lbl_80352020 - (f64) temp_f2_2)) {
            if (var_f4_2 <= (f32) (lbl_80352028 + (f64) temp_f2_2)) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x200000);
            }
        }
        if ((var_f4_2 > (f32) (lbl_80352028 - (f64) temp_f2_2)) && (var_f4_2 < (f32) (lbl_80352030 + (f64) temp_f2_2))) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x800000);
        }
        if (var_f4_2 >= (f32) (lbl_80352030 - (f64) temp_f2_2)) {
            if (var_f4_2 <= (f32) (lbl_80352038 + (f64) temp_f2_2)) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x100000);
            }
        }
        if (var_f4_2 > (lbl_80352038 - (f64) temp_f2_2)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x400000);
        }
    }
}

void fn_801026BC(M2C_UNK arg_sp0) {
    M2C_UNK *var_r28;
    s32 *var_r29;
    s32 temp_r0;
    s32 temp_r24;
    s32 temp_r26;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 var_r25;
    u8 temp_r3;
    u8 *var_r27;

    var_r28 = &lbl_8031E954;
    temp_r24 = OSDisableInterrupts();
    if ((u8) M2C_FIELD(&lbl_8031E920, u8 *, 3) != 0) {
        var_r29 = &lbl_801DA8E8;
        var_r25 = 0;
        var_r27 = (unsigned char *)(M2C_FIELD(&lbl_8031E920, s32 *, 8) + (M2C_FIELD(&lbl_8031E920, u8 *, 1) * 0x34));
        temp_r26 = M2C_FIELD(var_r27, s32 *, 0x30);
        M2C_FIELD(&lbl_8031E920, u8 *, 3) = (u8) (M2C_FIELD(&lbl_8031E920, u8 *, 3) - 1);
        M2C_FIELD(&lbl_8031E920, u8 *, 1) = (u8) ((M2C_FIELD(&lbl_8031E920, u8 *, 1) + 1) % M2C_FIELD(&lbl_8031E920, u8 *, 0));
        do {
            M2C_FIELD(var_r28, s32 *, 4) = (s32) M2C_FIELD(var_r28, s32 *, 0);
            M2C_FIELD(var_r28, u8 *, 0x42) = (u8) M2C_FIELD(var_r27, u8 *, 0xA);
            M2C_FIELD(var_r28, u8 *, 0x43) = (u8) M2C_FIELD(var_r27, u8 *, 0xA);
            M2C_FIELD(var_r28, s8 *, 0x41) = (s8) ((temp_r26 & *var_r29) != 0);
            temp_r3 = M2C_FIELD(var_r28, u8 *, 0x42);
            if ((s8) temp_r3 == 0) {
                M2C_FIELD(var_r28, s32 *, 0) = (s32) M2C_FIELD(var_r27, u16 *, 0);
                M2C_FIELD(var_r28, u8 *, 0x18) = (u8) M2C_FIELD(var_r27, u8 *, 2);
                M2C_FIELD(var_r28, u8 *, 0x19) = (u8) M2C_FIELD(var_r27, u8 *, 3);
                M2C_FIELD(var_r28, u8 *, 0x1A) = (u8) M2C_FIELD(var_r27, u8 *, 4);
                M2C_FIELD(var_r28, u8 *, 0x1B) = (u8) M2C_FIELD(var_r27, u8 *, 5);
                M2C_FIELD(var_r28, u8 *, 0x1C) = (u8) M2C_FIELD(var_r27, u8 *, 6);
                M2C_FIELD(var_r28, u8 *, 0x1D) = (u8) M2C_FIELD(var_r27, u8 *, 7);
                M2C_FIELD(var_r28, u8 *, 0x1E) = (u8) M2C_FIELD(var_r27, u8 *, 8);
                M2C_FIELD(var_r28, u8 *, 0x1F) = (u8) M2C_FIELD(var_r27, u8 *, 9);
                fn_80101A00(var_r28);
                fn_801021B4(var_r28);
                M2C_FIELD(var_r28, f32 *, 0x20) = (f32) ((f32) (s8) M2C_FIELD(var_r28, u8 *, 0x18) / (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x26));
                M2C_FIELD(var_r28, f32 *, 0x24) = (f32) ((f32) (s8) M2C_FIELD(var_r28, u8 *, 0x19) / (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x26));
                M2C_FIELD(var_r28, f32 *, 0x28) = (f32) ((f32) (s8) M2C_FIELD(var_r28, u8 *, 0x1A) / (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x26));
                M2C_FIELD(var_r28, f32 *, 0x2C) = (f32) ((f32) (s8) M2C_FIELD(var_r28, u8 *, 0x1B) / (f32) (s8) M2C_FIELD(&lbl_8031E920, u8 *, 0x26));
                M2C_FIELD(var_r28, f32 *, 0x30) = (f32) ((f32) M2C_FIELD(var_r28, u8 *, 0x1C) / (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x27));
                M2C_FIELD(var_r28, f32 *, 0x34) = (f32) ((f32) M2C_FIELD(var_r28, u8 *, 0x1D) / (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x27));
                M2C_FIELD(var_r28, f32 *, 0x38) = (f32) ((f32) M2C_FIELD(var_r28, u8 *, 0x1E) / (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x28));
                M2C_FIELD(var_r28, f32 *, 0x3C) = (f32) ((f32) M2C_FIELD(var_r28, u8 *, 0x1F) / (f32) M2C_FIELD(&lbl_8031E920, u8 *, 0x28));
                switch ((s32) M2C_FIELD(&lbl_8031E920, u8 *, 0x29)) { /* irregular */
                case 0:
                    break;
                case 1:
                    temp_r3_2 = M2C_FIELD(var_r28, s32 *, 0);
                    if (temp_r3_2 & 0xC) {
                        M2C_FIELD(var_r28, s32 *, 0) = (s32) (temp_r3_2 & 0xFFFFFFFC);
                    }
                    break;
                case 2:
                    temp_r3_3 = M2C_FIELD(var_r28, s32 *, 0);
                    if (temp_r3_3 & 3) {
                        M2C_FIELD(var_r28, s32 *, 0) = (s32) (temp_r3_3 & 0xFFFFFFF3);
                    }
                    break;
                case 3:
                    temp_r3_4 = M2C_FIELD(var_r28, s32 *, 0);
                    if (temp_r3_4 & 0xC) {
                        if (temp_r3_4 & 3) {
                            if ((u8) M2C_FIELD(var_r28, u8 *, 0x40) == 1) {
                                M2C_FIELD(var_r28, s32 *, 0) = (s32) (temp_r3_4 & 0xFFFFFFFC);
                            } else {
                                M2C_FIELD(var_r28, s32 *, 0) = (s32) (temp_r3_4 & 0xFFFFFFF3);
                            }
                        } else {
                            M2C_FIELD(var_r28, u8 *, 0x40) = 1U;
                        }
                    } else if (temp_r3_4 & 3) {
                        M2C_FIELD(var_r28, u8 *, 0x40) = 2U;
                    }
                    break;
                }
            } else if ((s8) temp_r3 == -3) {
                M2C_FIELD(var_r28, u8 *, 0x42) = 0U;
            } else {
                M2C_FIELD(var_r28, s32 *, 0) = 0;
                M2C_FIELD(var_r28, u8 *, 0x1B) = 0U;
                M2C_FIELD(var_r28, u8 *, 0x1A) = 0U;
                M2C_FIELD(var_r28, u8 *, 0x19) = 0U;
                M2C_FIELD(var_r28, u8 *, 0x18) = 0U;
                M2C_FIELD(var_r28, u8 *, 0x1F) = 0U;
                M2C_FIELD(var_r28, u8 *, 0x1E) = 0U;
                M2C_FIELD(var_r28, u8 *, 0x1D) = 0U;
                M2C_FIELD(var_r28, u8 *, 0x1C) = 0U;
                M2C_FIELD(var_r28, f32 *, 0x2C) = 0.0f;
                M2C_FIELD(var_r28, f32 *, 0x28) = 0.0f;
                M2C_FIELD(var_r28, f32 *, 0x24) = 0.0f;
                M2C_FIELD(var_r28, f32 *, 0x20) = 0.0f;
                M2C_FIELD(var_r28, f32 *, 0x3C) = 0.0f;
                M2C_FIELD(var_r28, f32 *, 0x38) = 0.0f;
                M2C_FIELD(var_r28, f32 *, 0x34) = 0.0f;
                M2C_FIELD(var_r28, f32 *, 0x30) = 0.0f;
            }
            temp_r3_5 = M2C_FIELD(var_r28, s32 *, 0);
            M2C_FIELD(var_r28, s32 *, 8) = (s32) (temp_r3_5 & (M2C_FIELD(var_r28, s32 *, 4) ^ temp_r3_5));
            temp_r3_6 = M2C_FIELD(var_r28, s32 *, 4);
            M2C_FIELD(var_r28, s32 *, 0x10) = (s32) (temp_r3_6 & (temp_r3_6 ^ M2C_FIELD(var_r28, s32 *, 0)));
            if ((M2C_FIELD(var_r28, s32 *, 4) ^ M2C_FIELD(var_r28, s32 *, 0)) != 0) {
                M2C_FIELD(var_r28, s32 *, 0xC) = (s32) M2C_FIELD(var_r28, s32 *, 8);
                M2C_FIELD(var_r28, s32 *, 0x14) = (s32) M2C_FIELD(&lbl_8031E920, s32 *, 0xC);
            } else {
                temp_r0 = M2C_FIELD(var_r28, s32 *, 0x14) - 1;
                M2C_FIELD(var_r28, s32 *, 0x14) = temp_r0;
                if (temp_r0 != 0) {
                    M2C_FIELD(var_r28, s32 *, 0xC) = 0;
                } else {
                    M2C_FIELD(var_r28, s32 *, 0xC) = (s32) M2C_FIELD(var_r28, s32 *, 0);
                    M2C_FIELD(var_r28, s32 *, 0x14) = (s32) M2C_FIELD(&lbl_8031E920, s32 *, 0x10);
                }
            }
            var_r25 += 1;
            var_r28 += 0x44;
            var_r27 += 0xC;
            var_r29 += 4;
        } while (var_r25 < 4);
    }
    OSRestoreInterrupts(temp_r24);
}

void fn_80102B40(void) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_ctr;
    u8 *var_r4;
    u8 *var_r5;

    var_r4 = (u8 *)&lbl_8031E920 + 0x34;
    var_r5 = (u8 *)&lbl_8031E920 + 0x144;
    var_ctr = 4;
    do {
        M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r5, s32 *, 0);
        M2C_FIELD(var_r5, u8 *, 0x42) = (u8) M2C_FIELD(var_r4, u8 *, 0x42);
        M2C_FIELD(var_r5, u8 *, 0x43) = (u8) M2C_FIELD(var_r4, u8 *, 0x43);
        M2C_FIELD(var_r5, u8 *, 0x41) = (u8) M2C_FIELD(var_r4, u8 *, 0x41);
        if ((s8) M2C_FIELD(var_r5, u8 *, 0x42) == 0) {
            M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r4, s32 *, 0);
            M2C_FIELD(var_r5, u8 *, 0x18) = (u8) M2C_FIELD(var_r4, u8 *, 0x18);
            M2C_FIELD(var_r5, u8 *, 0x19) = (u8) M2C_FIELD(var_r4, u8 *, 0x19);
            M2C_FIELD(var_r5, u8 *, 0x1A) = (u8) M2C_FIELD(var_r4, u8 *, 0x1A);
            M2C_FIELD(var_r5, u8 *, 0x1B) = (u8) M2C_FIELD(var_r4, u8 *, 0x1B);
            M2C_FIELD(var_r5, u8 *, 0x1C) = (u8) M2C_FIELD(var_r4, u8 *, 0x1C);
            M2C_FIELD(var_r5, u8 *, 0x1D) = (u8) M2C_FIELD(var_r4, u8 *, 0x1D);
            M2C_FIELD(var_r5, u8 *, 0x1E) = (u8) M2C_FIELD(var_r4, u8 *, 0x1E);
            M2C_FIELD(var_r5, u8 *, 0x1F) = (u8) M2C_FIELD(var_r4, u8 *, 0x1F);
            M2C_FIELD(var_r5, f32 *, 0x20) = (f32) M2C_FIELD(var_r4, f32 *, 0x20);
            M2C_FIELD(var_r5, f32 *, 0x24) = (f32) M2C_FIELD(var_r4, f32 *, 0x24);
            M2C_FIELD(var_r5, f32 *, 0x28) = (f32) M2C_FIELD(var_r4, f32 *, 0x28);
            M2C_FIELD(var_r5, f32 *, 0x2C) = (f32) M2C_FIELD(var_r4, f32 *, 0x2C);
            M2C_FIELD(var_r5, f32 *, 0x30) = (f32) M2C_FIELD(var_r4, f32 *, 0x30);
            M2C_FIELD(var_r5, f32 *, 0x34) = (f32) M2C_FIELD(var_r4, f32 *, 0x34);
            M2C_FIELD(var_r5, f32 *, 0x38) = (f32) M2C_FIELD(var_r4, f32 *, 0x38);
            M2C_FIELD(var_r5, f32 *, 0x3C) = (f32) M2C_FIELD(var_r4, f32 *, 0x3C);
        } else {
            M2C_FIELD(var_r5, s32 *, 0) = 0;
            M2C_FIELD(var_r5, u8 *, 0x1B) = 0U;
            M2C_FIELD(var_r5, u8 *, 0x1A) = 0U;
            M2C_FIELD(var_r5, u8 *, 0x19) = 0U;
            M2C_FIELD(var_r5, u8 *, 0x18) = 0U;
            M2C_FIELD(var_r5, u8 *, 0x1F) = 0U;
            M2C_FIELD(var_r5, u8 *, 0x1E) = 0U;
            M2C_FIELD(var_r5, u8 *, 0x1D) = 0U;
            M2C_FIELD(var_r5, u8 *, 0x1C) = 0U;
            M2C_FIELD(var_r5, f32 *, 0x2C) = 0.0f;
            M2C_FIELD(var_r5, f32 *, 0x28) = 0.0f;
            M2C_FIELD(var_r5, f32 *, 0x24) = 0.0f;
            M2C_FIELD(var_r5, f32 *, 0x20) = 0.0f;
            M2C_FIELD(var_r5, f32 *, 0x3C) = 0.0f;
            M2C_FIELD(var_r5, f32 *, 0x38) = 0.0f;
            M2C_FIELD(var_r5, f32 *, 0x34) = 0.0f;
            M2C_FIELD(var_r5, f32 *, 0x30) = 0.0f;
        }
        temp_r6 = M2C_FIELD(var_r5, s32 *, 0);
        M2C_FIELD(var_r5, s32 *, 8) = (s32) (temp_r6 & (M2C_FIELD(var_r5, s32 *, 4) ^ temp_r6));
        temp_r6_2 = M2C_FIELD(var_r5, s32 *, 4);
        M2C_FIELD(var_r5, s32 *, 0x10) = (s32) (temp_r6_2 & (temp_r6_2 ^ M2C_FIELD(var_r5, s32 *, 0)));
        if ((M2C_FIELD(var_r5, s32 *, 4) ^ M2C_FIELD(var_r5, s32 *, 0)) != 0) {
            M2C_FIELD(var_r5, s32 *, 0xC) = (s32) M2C_FIELD(var_r5, s32 *, 8);
            M2C_FIELD(var_r5, s32 *, 0x14) = (s32) M2C_FIELD(&lbl_8031E920, s32 *, 0xC);
        } else {
            temp_r0 = M2C_FIELD(var_r5, s32 *, 0x14) - 1;
            M2C_FIELD(var_r5, s32 *, 0x14) = temp_r0;
            if (temp_r0 != 0) {
                M2C_FIELD(var_r5, s32 *, 0xC) = 0;
            } else {
                M2C_FIELD(var_r5, s32 *, 0xC) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                M2C_FIELD(var_r5, s32 *, 0x14) = (s32) M2C_FIELD(&lbl_8031E920, s32 *, 0x10);
            }
        }
        var_r4 += 0x44;
        var_r5 += 0x44;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

#pragma push
#pragma dont_inline on
void fn_80102CE8(void) {
    fn_80101754();
    fn_801026BC((long)(0));
    fn_80102B40();
}
#pragma pop

void fn_80102D10(s8 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    M2C_UNK sp4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;

    M2C_FIELD(&lbl_8031E920, s32 *, 0) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0);
    M2C_FIELD(&lbl_8031E920, s32 *, 8) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 8);
    M2C_FIELD(&lbl_8031E920, s32 *, 0) = arg0;
    M2C_FIELD(&lbl_8031E920, s32 *, 8) = arg1;
    M2C_FIELD(&lbl_8031E920, s32 *, 4) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 4);
    M2C_FIELD(&lbl_8031E920, s32 *, 0xC) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0xC);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x10) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x10);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x14) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x14);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x18) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x18);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x1C) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x1C);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x20) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x20);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x24) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x24);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x28) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x28);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x2C) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x2C);
    M2C_FIELD(&lbl_8031E920, s32 *, 0x30) = (s32) M2C_FIELD(&lbl_802A9F24, s32 *, 0x30);
    fn_801034BC((u16) arg2, arg3);
    temp_r4 = (u8 *)&lbl_802A9EE0 - 4;
    M2C_STRUCT_COPY((void *)((s32) &sp4 + 4), (const void *)((s32) temp_r4 + 4), 0x40);
    temp_r5 = (u8 *)&lbl_8031E920 + 0x30;
    M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4) = (s32) M2C_FIELD((temp_r4 + 0x40), s32 *, 4);
    M2C_STRUCT_COPY((void *)((s32) temp_r5 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    temp_r6 = (u8 *)&lbl_8031E920 + 0x140;
    M2C_FIELD((temp_r5 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    M2C_STRUCT_COPY((void *)((s32) temp_r6 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    M2C_FIELD((temp_r6 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    temp_r6_2 = (u8 *)&lbl_8031E920 + 0x34 + 0x40;
    M2C_STRUCT_COPY((void *)((s32) temp_r6_2 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    M2C_FIELD((temp_r6_2 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    temp_r6_3 = (u8 *)&lbl_8031E920 + 0x144 + 0x40;
    M2C_STRUCT_COPY((void *)((s32) temp_r6_3 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    M2C_FIELD((temp_r6_3 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    temp_r6_4 = (u8 *)&lbl_8031E920 + 0x34 + 0x84;
    M2C_STRUCT_COPY((void *)((s32) temp_r6_4 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    M2C_FIELD((temp_r6_4 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    temp_r6_5 = (u8 *)&lbl_8031E920 + 0x144 + 0x84;
    M2C_STRUCT_COPY((void *)((s32) temp_r6_5 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    M2C_FIELD((temp_r6_5 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    temp_r6_6 = (u8 *)&lbl_8031E920 + 0x34 + 0xC8;
    M2C_STRUCT_COPY((void *)((s32) temp_r6_6 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    M2C_FIELD((temp_r6_6 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    temp_r5_2 = (u8 *)&lbl_8031E920 + 0x144 + 0xC8;
    M2C_STRUCT_COPY((void *)((s32) temp_r5_2 + 4), (const void *)((s32) &sp4 + 4), 0x40);
    M2C_FIELD((temp_r5_2 + 0x40), s32 *, 4) = (s32) M2C_FIELD(((u8 *)&sp4 + 0x40), s32 *, 4);
    fn_800D35DC();
}

void fn_80102F7C(u8 arg0) {
    s32 temp_r5;
    u8 *temp_r4;

    OSDisableInterrupts();
    temp_r5 = arg0 * 0xC;
    temp_r4 = (u8 *)&lbl_8031EB78 + temp_r5;
    M2C_FIELD(temp_r4, s8 *, 2) = 2;
    OSRestoreInterrupts(temp_r4, temp_r5, 2);
}

void PadRumbleOffN(u8 arg0) {
    s32 temp_r5;
    u8 *temp_r4;

    OSDisableInterrupts();
    temp_r5 = arg0 * 0xC;
    temp_r4 = (u8 *)&lbl_8031EB78 + temp_r5;
    M2C_FIELD(temp_r4, s8 *, 2) = 1;
    OSRestoreInterrupts(temp_r4, temp_r5, 1);
}

void PadRumbleOffH(u8 arg0) {
    s32 temp_r5;
    u8 *temp_r4;

    OSDisableInterrupts();
    temp_r5 = arg0 * 0xC;
    temp_r4 = (u8 *)&lbl_8031EB78 + temp_r5;
    M2C_FIELD(temp_r4, s8 *, 2) = 0;
    OSRestoreInterrupts(temp_r4, temp_r5, 0);
}




