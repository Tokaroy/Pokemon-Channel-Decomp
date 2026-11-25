/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void *__nw__FUl();
void *fn_80007D74(void *);
M2C_UNK fn_800080E8(void *, f32);
void *fn_800087FC(void *, s32);
void *fn_80008A60(void *, M2C_UNK);
M2C_UNK fn_80008C50(s32, f32);
M2C_UNK fn_8000B054();
M2C_UNK fn_8000B204();
M2C_UNK fn_8000B4E8();
M2C_UNK fn_8000B944(void *);
void *fn_8001028C(void *, s32, s32);
s32 fn_800106D8(void *);
s32 fn_80010D4C();
s32 fn_80081350();
u8 GetGlobalFlag();
s32 GXGetTexBufferSize(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 strcmp(M2C_UNK *);
s32 strlen();
extern M2C_UNK *lbl_801DB564;
extern M2C_UNK lbl_801DB5B0;
extern M2C_UNK lbl_801DB5CC;
extern M2C_UNK lbl_801DB5F0;
extern M2C_UNK lbl_802BF100;
extern M2C_UNK lbl_8034E1E0;
extern M2C_UNK lbl_8034E1E4;
extern M2C_UNK lbl_8034E1EC;
extern M2C_UNK lbl_8034E1F4;
extern M2C_UNK lbl_8034E1FC;
extern s32 lbl_803503EC;
extern s32 lbl_803503F0;
extern s32 lbl_803503F4;
extern u8 lbl_803506B8;
extern f32 lbl_80351098;
extern f32 lbl_803510D8;
extern f32 lbl_803510DC;
extern f32 lbl_803510E0;
extern f32 lbl_803510E4;
extern f32 lbl_803510E8;
M2C_UNK DCFlushRangeNoSync(s32, s32);
M2C_UNK fn_80009904(M2C_UNK, M2C_UNK, s32, s32, s32, s32);
M2C_UNK fn_8000A424(void *, u16, u16, M2C_UNK, M2C_UNK, s32, s32);
extern void *lbl_80350554;
extern void *lbl_80350558;
extern void *lbl_80350564;
extern s32 lbl_803506C4;
u8 fn_8000946C(s16, s16, M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_80009510();
s32 fn_80009E5C(void *, s16, s16);
M2C_UNK fn_80009FB8(void *, s16, s16, M2C_UNK);
M2C_UNK fn_8000AA18();
M2C_UNK fn_8000AA3C(void *);
M2C_UNK fn_8000AA5C(void *);
M2C_UNK fn_8000AA94(void *);
M2C_UNK fn_8000AAF4(void *);
M2C_UNK fn_8000AB14(void *);
M2C_UNK fn_8000AD2C(void *, s32);
M2C_UNK fn_8000AEB4(void *, void *, void *, void *, void *);
M2C_UNK fn_80015570(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK PitchBendSound(u16);
s32 PadGetButton(M2C_UNK);
s32 PadGetTrigger(M2C_UNK);
M2C_UNK PadGetRepeat(M2C_UNK);
M2C_UNK HSD_JObjSetMtxDirtySub(void *);
s32 HSD_Rand();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
f64 cos(f32, f64);
f64 sin();
extern M2C_UNK lbl_8015EAB0;
extern M2C_UNK lbl_8034E204;
extern M2C_UNK lbl_8034E20C;
extern M2C_UNK lbl_8034E214;
extern f64 lbl_803510B8;
extern f32 lbl_803510EC;
extern f64 lbl_803510F0;
extern f64 lbl_803510F8;
extern f64 lbl_80351100;
extern f32 lbl_80351108;

void *fn_8000BD08(void *arg0, s32 **arg1, s32 arg2, M2C_UNK arg_sp0);
void fn_8000C660(void *arg0);
void fn_8000C774(void *arg0);

void *fn_8000BD08(void *arg0, s32 **arg1, s32 arg2, M2C_UNK arg_sp0) {
    s32 sp28[8];
    s32 sp8[8];
    M2C_UNK **var_r29;
    M2C_UNK *temp_r23;
    s32 *temp_r5;
    s32 *temp_r5_2;
    s32 *temp_r5_3;
    s32 *temp_r5_4;
    s32 temp_r19;
    s32 temp_r21;
    s32 temp_r21_2;
    s32 temp_r21_3;
    s32 temp_r21_4;
    s32 temp_r24;
    s32 temp_r24_2;
    s32 temp_r24_3;
    s32 temp_r24_4;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r26_3;
    s32 var_r21;
    s32 var_r22;
    s32 var_r22_2;
    s32 var_r22_3;
    s32 var_r22_4;
    s32 var_r22_5;
    s32 var_r22_6;
    s32 var_r22_7;
    s32 var_r23;
    s32 var_r23_2;
    s32 var_r23_3;
    s32 var_r25_4;
    s32 var_r27;
    u8 temp_r4;
    u8 *temp_r3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *var_r0;
    u8 *var_r0_10;
    u8 *var_r0_11;
    u8 *var_r0_12;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_7;
    u8 *var_r0_8;
    u8 *var_r0_9;
    u8 *var_r19;
    u8 *var_r19_2;
    u8 *var_r19_3;
    u8 *var_r19_4;
    u8 *var_r20;
    u8 *var_r25;
    u8 *var_r25_2;
    u8 *var_r25_3;
    u8 *var_r28;

    M2C_FIELD(arg0, M2C_UNK **, 0x2E108) = &lbl_801DB5B0;
    M2C_FIELD(arg0, s32 *, 0x2C01C) = 0;
    temp_r3 = __nw__FUl(0x34, ((s32)arg0) + 0x30000);
    if (temp_r3 != NULL) {
        var_r22 = 0;
        M2C_FIELD(temp_r3, M2C_UNK **, 0x30) = &lbl_801DB5CC;
        var_r23 = 0;
        temp_r24 = **arg1;
loop_7:
        if (var_r22 < temp_r24) {
            fn_80010D4C(arg1, var_r22);
            if (strcmp(&lbl_8034E1E0) == 0) {
                var_r25 = __nw__FUl(0xDC);
                if (var_r25 != NULL) {
                    temp_r5 = *arg1;
                    temp_r26 = *(temp_r5 + (var_r23 + 8));
                    fn_80010D4C(arg1, var_r22, temp_r5);
                    temp_r21 = strlen();
                    var_r25 = fn_8001028C(var_r25, fn_80010D4C(arg1, var_r22) + ((temp_r21 + 0x20) & 0xFFFFFFE0), temp_r26);
                }
                M2C_FIELD(temp_r3, u8 **, 0) = var_r25;
            }
            var_r23 += 0xC;
            var_r22 += 1;
            goto loop_7;
        }
        var_r0 = __nw__FUl(0x14);
        if (var_r0 != NULL) {
            var_r0 = fn_80008A60(M2C_FIELD(temp_r3, u8 **, 0), 0);
        }
        M2C_FIELD(temp_r3, u8 **, 4) = var_r0;
        temp_r3_2 = M2C_FIELD(temp_r3, u8 **, 4);
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x10), M2C_UNK (**)(u8 *, M2C_UNK, f32), 0xC)(temp_r3_2, 0, 0.5f);
        var_r0_2 = __nw__FUl(0x10);
        if (var_r0_2 != NULL) {
            var_r0_2 = fn_80007D74(M2C_FIELD(temp_r3, u8 **, 0));
        }
        M2C_FIELD(temp_r3, u8 **, 8) = var_r0_2;
        temp_r3_3 = M2C_FIELD(temp_r3, u8 **, 8);
        M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0xC), M2C_UNK (**)(u8 *, M2C_UNK), 0xC)(temp_r3_3, 0);
        fn_800080E8(M2C_FIELD(temp_r3, u8 **, 8), 0.5f);
        var_r22_2 = 0;
        M2C_FIELD(temp_r3, s32 *, 0xC) = fn_800106D8(M2C_FIELD(temp_r3, u8 **, 0));
        var_r19 = temp_r3;
        do {
            if ((s32) M2C_FIELD(temp_r3, s32 *, 0xC) > var_r22_2) {
                var_r0_3 = __nw__FUl(0x14);
                if (var_r0_3 != NULL) {
                    var_r0_3 = fn_800087FC(M2C_FIELD(temp_r3, u8 **, 0), var_r22_2);
                }
                M2C_FIELD(var_r19, u8 **, 0x10) = var_r0_3;
            } else {
                M2C_FIELD(var_r19, u8 **, 0x10) = NULL;
            }
            var_r22_2 += 1;
            var_r19 += 4;
        } while (var_r22_2 < 8);
    }
    M2C_FIELD(arg0, u8 **, 0x2E068) = temp_r3;
    temp_r3_4 = __nw__FUl(0x34, ((s32)arg0) + 0x30000);
    if (temp_r3_4 != NULL) {
        var_r22_3 = 0;
        M2C_FIELD(temp_r3_4, M2C_UNK **, 0x30) = &lbl_801DB5CC;
        var_r23_2 = 0;
        temp_r24_2 = **arg1;
loop_26:
        if (var_r22_3 < temp_r24_2) {
            fn_80010D4C(arg1, var_r22_3);
            if (strcmp(&lbl_8034E1E4) == 0) {
                var_r25_2 = __nw__FUl(0xDC);
                if (var_r25_2 != NULL) {
                    temp_r5_2 = *arg1;
                    temp_r26_2 = *(temp_r5_2 + (var_r23_2 + 8));
                    fn_80010D4C(arg1, var_r22_3, temp_r5_2);
                    temp_r21_2 = strlen();
                    var_r25_2 = fn_8001028C(var_r25_2, fn_80010D4C(arg1, var_r22_3) + ((temp_r21_2 + 0x20) & 0xFFFFFFE0), temp_r26_2);
                }
                M2C_FIELD(temp_r3_4, u8 **, 0) = var_r25_2;
            }
            var_r23_2 += 0xC;
            var_r22_3 += 1;
            goto loop_26;
        }
        var_r0_4 = __nw__FUl(0x14);
        if (var_r0_4 != NULL) {
            var_r0_4 = fn_80008A60(M2C_FIELD(temp_r3_4, u8 **, 0), 0);
        }
        M2C_FIELD(temp_r3_4, u8 **, 4) = var_r0_4;
        temp_r3_5 = M2C_FIELD(temp_r3_4, u8 **, 4);
        M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x10), M2C_UNK (**)(u8 *, M2C_UNK, f32), 0xC)(temp_r3_5, 0, 0.5f);
        var_r0_5 = __nw__FUl(0x10);
        if (var_r0_5 != NULL) {
            var_r0_5 = fn_80007D74(M2C_FIELD(temp_r3_4, u8 **, 0));
        }
        M2C_FIELD(temp_r3_4, u8 **, 8) = var_r0_5;
        temp_r3_6 = M2C_FIELD(temp_r3_4, u8 **, 8);
        M2C_FIELD(M2C_FIELD(temp_r3_6, u8 **, 0xC), M2C_UNK (**)(u8 *, M2C_UNK), 0xC)(temp_r3_6, 0);
        fn_800080E8(M2C_FIELD(temp_r3_4, u8 **, 8), 0.5f);
        var_r22_4 = 0;
        M2C_FIELD(temp_r3_4, s32 *, 0xC) = fn_800106D8(M2C_FIELD(temp_r3_4, u8 **, 0));
        var_r19_2 = temp_r3_4;
        do {
            if ((s32) M2C_FIELD(temp_r3_4, s32 *, 0xC) > var_r22_4) {
                var_r0_6 = __nw__FUl(0x14);
                if (var_r0_6 != NULL) {
                    var_r0_6 = fn_800087FC(M2C_FIELD(temp_r3_4, u8 **, 0), var_r22_4);
                }
                M2C_FIELD(var_r19_2, u8 **, 0x10) = var_r0_6;
            } else {
                M2C_FIELD(var_r19_2, u8 **, 0x10) = NULL;
            }
            var_r22_4 += 1;
            var_r19_2 += 4;
        } while (var_r22_4 < 8);
    }
    M2C_FIELD(arg0, u8 **, 0x2E06C) = temp_r3_4;
    temp_r3_7 = __nw__FUl(0x34, ((s32)arg0) + 0x30000);
    if (temp_r3_7 != NULL) {
        var_r22_5 = 0;
        M2C_FIELD(temp_r3_7, M2C_UNK **, 0x30) = &lbl_801DB5CC;
        var_r23_3 = 0;
        temp_r24_3 = **arg1;
loop_45:
        if (var_r22_5 < temp_r24_3) {
            fn_80010D4C(arg1, var_r22_5);
            if (strcmp(&lbl_8034E1EC) == 0) {
                var_r25_3 = __nw__FUl(0xDC);
                if (var_r25_3 != NULL) {
                    temp_r5_3 = *arg1;
                    temp_r26_3 = *(temp_r5_3 + (var_r23_3 + 8));
                    fn_80010D4C(arg1, var_r22_5, temp_r5_3);
                    temp_r21_3 = strlen();
                    var_r25_3 = fn_8001028C(var_r25_3, fn_80010D4C(arg1, var_r22_5) + ((temp_r21_3 + 0x20) & 0xFFFFFFE0), temp_r26_3);
                }
                M2C_FIELD(temp_r3_7, u8 **, 0) = var_r25_3;
            }
            var_r23_3 += 0xC;
            var_r22_5 += 1;
            goto loop_45;
        }
        var_r0_7 = __nw__FUl(0x14);
        if (var_r0_7 != NULL) {
            var_r0_7 = fn_80008A60(M2C_FIELD(temp_r3_7, u8 **, 0), 0);
        }
        M2C_FIELD(temp_r3_7, u8 **, 4) = var_r0_7;
        temp_r3_8 = M2C_FIELD(temp_r3_7, u8 **, 4);
        M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 0x10), M2C_UNK (**)(u8 *, M2C_UNK, f32), 0xC)(temp_r3_8, 0, 0.5f);
        var_r0_8 = __nw__FUl(0x10);
        if (var_r0_8 != NULL) {
            var_r0_8 = fn_80007D74(M2C_FIELD(temp_r3_7, u8 **, 0));
        }
        M2C_FIELD(temp_r3_7, u8 **, 8) = var_r0_8;
        temp_r3_9 = M2C_FIELD(temp_r3_7, u8 **, 8);
        M2C_FIELD(M2C_FIELD(temp_r3_9, u8 **, 0xC), M2C_UNK (**)(u8 *, M2C_UNK), 0xC)(temp_r3_9, 0);
        fn_800080E8(M2C_FIELD(temp_r3_7, u8 **, 8), 0.5f);
        var_r22_6 = 0;
        M2C_FIELD(temp_r3_7, s32 *, 0xC) = fn_800106D8(M2C_FIELD(temp_r3_7, u8 **, 0));
        var_r19_3 = temp_r3_7;
        do {
            if ((s32) M2C_FIELD(temp_r3_7, s32 *, 0xC) > var_r22_6) {
                var_r0_9 = __nw__FUl(0x14);
                if (var_r0_9 != NULL) {
                    var_r0_9 = fn_800087FC(M2C_FIELD(temp_r3_7, u8 **, 0), var_r22_6);
                }
                M2C_FIELD(var_r19_3, u8 **, 0x10) = var_r0_9;
            } else {
                M2C_FIELD(var_r19_3, u8 **, 0x10) = NULL;
            }
            var_r22_6 += 1;
            var_r19_3 += 4;
        } while (var_r22_6 < 8);
    }
    M2C_FIELD(arg0, u8 **, 0x2E070) = temp_r3_7;
    M2C_FIELD(arg0, s32 *, 0x2E0A4) = arg2;
    lbl_803503F4 = 0;
    temp_r4 = lbl_803506B8 == 1;
    lbl_803503F0 = temp_r4 + 2;
    if (GetGlobalFlag(0x25E, temp_r4, ((s32)arg0) + 0x30000) != 0) {
        memcpy(&lbl_802BF100, (const void *)(fn_80081350(0x9A5)), 0xB40);
        lbl_803503EC = lbl_803503F0 + 2;
    } else {
        lbl_803503EC = lbl_803503F0 + 1;
    }
    var_r28 = arg0;
    var_r29 = &lbl_801DB564;
    var_r27 = 0;
    do {
        temp_r3_10 = __nw__FUl(0x34);
        if (temp_r3_10 != NULL) {
            temp_r23 = *var_r29;
            var_r25_4 = 0;
            M2C_FIELD(temp_r3_10, M2C_UNK **, 0x30) = &lbl_801DB5CC;
            var_r22_7 = 0;
            temp_r24_4 = **arg1;
loop_68:
            if (var_r25_4 < temp_r24_4) {
                fn_80010D4C(arg1, var_r25_4);
                if (strcmp(temp_r23) == 0) {
                    var_r20 = __nw__FUl(0xDC);
                    if (var_r20 != NULL) {
                        temp_r5_4 = *arg1;
                        temp_r19 = *(temp_r5_4 + (var_r22_7 + 8));
                        fn_80010D4C(arg1, var_r25_4, temp_r5_4);
                        temp_r21_4 = strlen();
                        var_r20 = fn_8001028C(var_r20, fn_80010D4C(arg1, var_r25_4) + ((temp_r21_4 + 0x20) & 0xFFFFFFE0), temp_r19);
                    }
                    M2C_FIELD(temp_r3_10, u8 **, 0) = var_r20;
                }
                var_r22_7 += 0xC;
                var_r25_4 += 1;
                goto loop_68;
            }
            var_r0_10 = __nw__FUl(0x14);
            if (var_r0_10 != NULL) {
                var_r0_10 = fn_80008A60(M2C_FIELD(temp_r3_10, u8 **, 0), 0);
            }
            M2C_FIELD(temp_r3_10, u8 **, 4) = var_r0_10;
            temp_r3_11 = M2C_FIELD(temp_r3_10, u8 **, 4);
            M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 0x10), M2C_UNK (**)(u8 *, M2C_UNK, f32), 0xC)(temp_r3_11, 0, 0.5f);
            var_r0_11 = __nw__FUl(0x10);
            if (var_r0_11 != NULL) {
                var_r0_11 = fn_80007D74(M2C_FIELD(temp_r3_10, u8 **, 0));
            }
            M2C_FIELD(temp_r3_10, u8 **, 8) = var_r0_11;
            temp_r3_12 = M2C_FIELD(temp_r3_10, u8 **, 8);
            M2C_FIELD(M2C_FIELD(temp_r3_12, u8 **, 0xC), M2C_UNK (**)(u8 *, M2C_UNK), 0xC)(temp_r3_12, 0);
            fn_800080E8(M2C_FIELD(temp_r3_10, u8 **, 8), 0.5f);
            var_r21 = 0;
            M2C_FIELD(temp_r3_10, s32 *, 0xC) = fn_800106D8(M2C_FIELD(temp_r3_10, u8 **, 0));
            var_r19_4 = temp_r3_10;
            do {
                if ((s32) M2C_FIELD(temp_r3_10, s32 *, 0xC) > var_r21) {
                    var_r0_12 = __nw__FUl(0x14);
                    if (var_r0_12 != NULL) {
                        var_r0_12 = fn_800087FC(M2C_FIELD(temp_r3_10, u8 **, 0), var_r21);
                    }
                    M2C_FIELD(var_r19_4, u8 **, 0x10) = var_r0_12;
                } else {
                    M2C_FIELD(var_r19_4, u8 **, 0x10) = NULL;
                }
                var_r21 += 1;
                var_r19_4 += 4;
            } while (var_r21 < 8);
        }
        var_r27 += 1;
        M2C_FIELD(var_r28, u8 **, 0x2E07C) = temp_r3_10;
        var_r29 += 4;
        var_r28 += 4;
    } while (var_r27 < 3);
    fn_8000B944(arg0);
    M2C_FIELD(arg0, s16 *, 0x2E03E) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E074) = (s32) M2C_FIELD(arg0, s32 *, 0x2E07C);
    fn_8000B204(arg0, ((s32)arg0) + 0x30000);
    M2C_FIELD(sp28, M2C_UNK* *, 0x1C) = &lbl_801DB5F0;
    M2C_FIELD(sp28, M2C_UNK* *, 0x0) = &lbl_8034E1F4;
    M2C_FIELD(sp28, s32 *, 0x4) = 0;
    M2C_FIELD(sp28, s32 *, 0x8) = 0;
    M2C_FIELD(sp28, s32 *, 0xC) = 0;
    M2C_FIELD(sp28, s32 *, 0x10) = 0;
    fn_8000B4E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E068), s32 *, 4), sp28, &lbl_8034E1F4);
    M2C_FIELD(arg0, s32 *, 0x2E0D8) = M2C_FIELD(sp28, s32 *, 0xC);
    M2C_FIELD(sp28, M2C_UNK* *, 0x1C) = &lbl_801DB5F0;
    M2C_FIELD(sp8, M2C_UNK* *, 0x1C) = &lbl_801DB5F0;
    M2C_FIELD(sp8, M2C_UNK* *, 0x0) = &lbl_8034E1FC;
    M2C_FIELD(sp8, s32 *, 0x4) = 0;
    M2C_FIELD(sp8, s32 *, 0x8) = 0;
    M2C_FIELD(sp8, s32 *, 0xC) = 0;
    M2C_FIELD(sp8, s32 *, 0x10) = 0;
    fn_8000B4E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E06C), s32 *, 4), sp8, &lbl_801DB5F0, ((s32)arg0) + 0x30000);
    M2C_FIELD(arg0, s32 *, 0x2E0DC) = M2C_FIELD(sp8, s32 *, 0xC);
    M2C_FIELD(sp8, M2C_UNK* *, 0x1C) = &lbl_801DB5F0;
    M2C_FIELD(arg0, s32 *, 0x2C02C) = (s32) ((GXGetTexBufferSize(0x280, 0x1E0, 5, 0, 0) + 0x1F) & 0xFFFFFFE0);
    M2C_FIELD(arg0, s32 *, 0x2C004) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C030) = (s32) ((GXGetTexBufferSize(0x280, 0x1E0, 5, 0, 0) + 0x1F) & 0xFFFFFFE0);
    M2C_FIELD(arg0, s32 *, 0x2C008) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C034) = (s32) ((GXGetTexBufferSize(0x280, 0x1E0, 0, 0, 0) + 0x1F) & 0xFFFFFFE0);
    M2C_FIELD(arg0, s32 *, 0x2C00C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2C022) = 1;
    M2C_FIELD(arg0, s16 *, 0x2C020) = 1;
    M2C_FIELD(arg0, f32 *, 0x2C024) = 320.0f;
    M2C_FIELD(arg0, f32 *, 0x2C028) = 240.0f;
    M2C_FIELD(arg0, s32 *, 0x2C010) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C014) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C018) = 0;
    M2C_FIELD(arg0, s16 *, 0x2E03C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2E040) = 0;
    M2C_FIELD(arg0, f32 *, 0x2E058) = 0.4f;
    M2C_FIELD(arg0, s16 *, 0x2E042) = 3;
    M2C_FIELD(arg0, s16 *, 0x2E044) = 0;
    M2C_FIELD(arg0, s16 *, 0x2E048) = 1;
    M2C_FIELD(arg0, s16 *, 0x2E046) = 1;
    M2C_FIELD(arg0, s16 *, 0x2E04A) = 2;
    M2C_FIELD(arg0, s32 *, 0x2C000) = 0;
    M2C_FIELD(arg0, f32 *, 0x2E05C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2E060) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2E064) = 1.0f;
    fn_8000B054(arg0, 3, 1, 0, ((s32)arg0) + 0x30000, 0.4f, 240.0f, 320.0f);
    fn_80008C50(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E06C), s32 *, 4), 0.1f);
    M2C_FIELD(arg0, s32 *, 0x2E054) = 0;
    return arg0;
}

void fn_8000C660(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C00C) = (s32) M2C_FIELD(lbl_80350564, s32 *, 0x30);
    memset((void *)(M2C_FIELD(arg0, s32 *, 0x2C00C)), (int)(0xFF), (unsigned long)(M2C_FIELD(arg0, s32 *, 0x2C034)));
    if ((u8) lbl_803506B8 == 1) {
        fn_80009904(0x280, 0x1E0, lbl_803506C4 + 0x14, M2C_FIELD(lbl_80350554, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x2C00C), lbl_803506C4);
    } else {
        fn_8000A424(arg0, M2C_FIELD(lbl_80350554, u16 *, 0x38), M2C_FIELD(lbl_80350554, u16 *, 0x3A), 0x280, 0x1E0, M2C_FIELD(lbl_80350554, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x2C00C));
    }
    DCFlushRangeNoSync(M2C_FIELD(arg0, s32 *, 0x2C00C), M2C_FIELD(arg0, s32 *, 0x2C034));
    M2C_FIELD(arg0, s32 *, 0x2C008) = (s32) M2C_FIELD(lbl_80350558, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x2C004) = (s32) M2C_FIELD(lbl_80350554, s32 *, 0x30);
    memset((void *)(M2C_FIELD(arg0, s32 *, 0x2C008)), 0, M2C_FIELD(arg0, s32 *, 0x2C030));
    DCFlushRangeNoSync(M2C_FIELD(arg0, s32 *, 0x2C008), M2C_FIELD(arg0, s32 *, 0x2C030));
    memset((void *)(M2C_FIELD(arg0, s32 *, 0x2C004)), 0, M2C_FIELD(arg0, s32 *, 0x2C02C));
    DCFlushRangeNoSync(M2C_FIELD(arg0, s32 *, 0x2C004), M2C_FIELD(arg0, s32 *, 0x2C02C));
}

void fn_8000C774(void *arg0) {
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f31_2;
    s16 temp_r0;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_5;
    s16 temp_r20;
    s16 temp_r21;
    s16 temp_r22;
    s16 temp_r22_2;
    s16 temp_r23;
    s16 temp_r3_24;
    s16 temp_r4_12;
    s16 var_r6;
    s16 var_r6_2;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_r0_2;
    s32 temp_r19;
    s32 temp_r19_2;
    s32 temp_r28;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_15;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 var_r19;
    s32 var_r19_2;
    s32 var_r19_3;
    s32 var_r19_4;
    s32 var_r19_5;
    s32 var_r19_6;
    s32 var_r19_7;
    s32 var_r19_8;
    s32 var_r20;
    s32 var_r21;
    s32 var_r22;
    s32 var_r23;
    s32 var_r24;
    s32 var_r26;
    s32 var_r27;
    u8 var_r3;
    u8 var_r3_2;
    u8 var_r3_3;
    u8 var_r3_4;
    u8 var_r3_5;
    u8 var_r3_6;
    u8 var_r3_7;
    u8 var_r3_8;
    u8 *temp_r19_10;
    u8 *temp_r19_3;
    u8 *temp_r19_4;
    u8 *temp_r19_5;
    u8 *temp_r19_6;
    u8 *temp_r19_7;
    u8 *temp_r19_8;
    u8 *temp_r19_9;
    u8 *temp_r20_2;
    u8 *temp_r20_3;
    u8 *temp_r20_4;
    u8 *temp_r20_5;
    u8 *temp_r20_6;
    u8 *temp_r20_7;
    u8 *temp_r20_8;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_14;
    u8 *temp_r3_15;
    u8 *temp_r3_16;
    u8 *temp_r3_17;
    u8 *temp_r3_18;
    u8 *temp_r3_19;
    u8 *temp_r3_20;
    u8 *temp_r3_21;
    u8 *temp_r3_22;
    u8 *temp_r3_23;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *var_r21_2;
    u8 *var_r21_3;
    u8 *var_r21_4;
    u8 *var_r21_5;
    u8 *var_r21_6;
    u8 *var_r21_7;
    u8 *var_r21_8;

    temp_r19 = PadGetButton(0);
    temp_r28 = PadGetTrigger(0);
    PadGetRepeat(0);
    M2C_FIELD(arg0, s16 *, 0x2C020) = 0;
    M2C_FIELD(arg0, s16 *, 0x2C022) = 1;
    if (temp_r19 & 0x100) {
        temp_r19_2 = temp_r28 & 0x100;
        if ((temp_r19_2 != 0) || ((s16) M2C_FIELD(arg0, s16 *, 0x2E04A) == 0)) {
            M2C_FIELD(arg0, s16 *, 0x2E04A) = 0;
            fn_8000AB14(arg0);
            fn_8000AD2C(arg0, temp_r19_2);
            temp_r0 = M2C_FIELD(arg0, s16 *, 0x2E046);
            switch (temp_r0) {                      /* irregular */
            case 0:
                var_r26 = 0;
                lbl_803503F4 += 1;
                var_r23 = 0;
                M2C_FIELD(arg0, s16 *, 0x2C020) = 1;
                M2C_FIELD(arg0, s16 *, 0x2C022) = 0;
                do {
                    var_r19 = var_r26 * 2;
                    var_r22 = 0;
loop_11:
                    temp_r21 = (s16) ((M2C_FIELD(arg0, f32 *, 0x2C024) + (f32) var_r22) - 32.0f);
                    temp_r20 = (s16) ((M2C_FIELD(arg0, f32 *, 0x2C028) + (f32) var_r23) - 32.0f);
                    if ((temp_r21 > 0) && (temp_r21 < 0x280) && (temp_r20 > 0) && (temp_r20 < 0x1E0) && (fn_8000946C(temp_r21, temp_r20, 0x280, 0x1E0, M2C_FIELD(arg0, s32 *, 0x2C00C)) == 0xF)) {
                        if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03E) >= (s32) lbl_803503F0) {
                            if (0 /* draft: did not compile */) {
                                fn_80009510(temp_r21, temp_r20, 0x280, 0x1E0, M2C_FIELD(arg0, s32 *, 0x2C004), fn_80009E5C(arg0, temp_r21, temp_r20));
                            }
                        } else if (0 /* draft: did not compile */) {
                            fn_80009510(temp_r21, temp_r20, 0x280, 0x1E0, M2C_FIELD(arg0, s32 *, 0x2C004));
                        }
                    }
                    var_r22 += 1;
                    var_r19 += 2;
                    if (var_r22 < 0x40) {
                        goto loop_11;
                    }
                    var_r23 += 1;
                    var_r26 += 0x40;
                } while (var_r23 < 0x40);
                break;
            case 1:
                if (temp_r19_2 != 0) {
                    lbl_803503F4 += 0x1E;
                }
                M2C_FIELD(arg0, s32 *, 0x2E050) = 0;
                M2C_FIELD(arg0, s32 *, 0x2C000) = 1;
                /* draft: did not compile: *(arg0 + (M2C_FIELD(arg0, s32 *, 0x2C000) * 4)) = (s16) M2C_FIELD(arg0, f32 *, 0x2C024); */
                M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x2C000) * 4)), s16 *, 2) = (s16) M2C_FIELD(arg0, f32 *, 0x2C028);
loop_29:
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x2C000);
                if (temp_r0_2 != 0) {
                    temp_r5 = (unsigned char *)(((s32)arg0) + (temp_r0_2 * 4));
                    fn_80009FB8(arg0, M2C_FIELD(temp_r5, s16 *, 0), M2C_FIELD(temp_r5, s16 *, 2), 0);
                    goto loop_29;
                }
                break;
            case 2:
                var_r27 = 0;
                M2C_FIELD(arg0, s16 *, 0x2C020) = 0;
                var_r20 = 0;
                M2C_FIELD(arg0, s16 *, 0x2C022) = 1;
                do {
                    var_r24 = var_r27 * 2;
                    var_r21 = 0;
loop_33:
                    temp_r22 = (s16) ((M2C_FIELD(arg0, f32 *, 0x2C024) + (f32) var_r21) - 32.0f);
                    temp_r23 = (s16) ((M2C_FIELD(arg0, f32 *, 0x2C028) + (f32) var_r20) - 32.0f);
                    if (0 /* draft: did not compile */) {
                        fn_80009510(temp_r22, temp_r23, 0x280, 0x1E0, M2C_FIELD(arg0, s32 *, 0x2C004), 0);
                    }
                    var_r21 += 1;
                    var_r24 += 2;
                    if (var_r21 < 0x40) {
                        goto loop_33;
                    }
                    var_r20 += 1;
                    var_r27 += 0x40;
                } while (var_r20 < 0x40);
                break;
            }
        }
    } else if (temp_r28 & 0x800) {
        M2C_FIELD(arg0, s16 *, 0x2E04A) = 0;
        fn_8000AB14(arg0);
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x2E046);
        if (temp_r0_3 != 2) {
            if (temp_r0_3 < 2) {
                if (temp_r0_3 < 0) {

                } else {
                    fn_8000AA94(arg0);
                    fn_8000AAF4(arg0);
                }
            }
        } else {
            M2C_FIELD(arg0, s16 *, 0x2E046) = (s16) M2C_FIELD(arg0, s16 *, 0x2E048);
            fn_8000AAF4(arg0);
        }
        fn_8000B054(arg0);
        fn_80015570(0x438, 0x7F, 0x40);
    } else if (temp_r28 & 0x02000000) {
        M2C_FIELD(arg0, s16 *, 0x2E04A) = 0;
        fn_8000AB14(arg0);
        temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x2E046);
        if (temp_r0_4 != 2) {
            if (temp_r0_4 < 2) {
                if (temp_r0_4 < 0) {

                } else if ((s16) M2C_FIELD(arg0, s16 *, 0x2E042) == 2) {
                    M2C_FIELD(arg0, s16 *, 0x2E046) = 2;
                    M2C_FIELD(arg0, s16 *, 0x2E048) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2E044) = 0;
                    fn_8000AA3C(arg0);
                } else {
                    fn_8000AA94(arg0);
                    fn_8000AAF4(arg0);
                }
            }
        } else if ((s16) M2C_FIELD(arg0, s16 *, 0x2E044) == 2) {
            M2C_FIELD(arg0, s16 *, 0x2E046) = 1;
            M2C_FIELD(arg0, s16 *, 0x2E042) = 3;
            fn_8000AAF4(arg0);
        } else {
            fn_8000AA5C(arg0);
            fn_8000AA3C(arg0);
        }
        fn_8000B054(arg0);
        fn_80015570(0x438, 0x7F, 0x40);
    } else if (temp_r28 & 0x200) {
        M2C_FIELD(arg0, s16 *, 0x2E04A) = 0;
        fn_8000AB14(arg0);
        temp_r0_5 = M2C_FIELD(arg0, s16 *, 0x2E046);
        if (temp_r0_5 != 2) {
            M2C_FIELD(arg0, s16 *, 0x2E048) = temp_r0_5;
            M2C_FIELD(arg0, s16 *, 0x2E046) = 2;
            fn_8000AA3C(arg0);
        } else {
            fn_8000AA5C(arg0);
            fn_8000AA3C(arg0);
        }
        fn_8000B054(arg0);
        fn_80015570(0x438, 0x7F, 0x40);
    } else if (temp_r19 & 0x400) {
        if ((s16) M2C_FIELD(arg0, s16 *, 0x2E046) != 2) {
            if (temp_r28 & 0x400) {
                fn_80015570(0x438, 0x7F, 0x40);
            }
            M2C_FIELD(arg0, s16 *, 0x2E04A) = 1;
            if (temp_r28 & 0x80002) {
                M2C_FIELD(arg0, s16 *, 0x2E03C) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E03C) + 1);
                if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03C) >= 0xA) {
                    M2C_FIELD(arg0, s16 *, 0x2E03C) = 9;
                }
                fn_80015570(0x42F, 0x7F, 0x40);
                PitchBendSound((u16) (M2C_FIELD(arg0, s16 *, 0x2E03C) * 0x71C));
            } else if (temp_r28 & 0x40001) {
                M2C_FIELD(arg0, s16 *, 0x2E03C) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E03C) - 1);
                if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03C) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x2E03C) = 0;
                }
                fn_80015570(0x42F, 0x7F, 0x40);
                PitchBendSound((u16) (M2C_FIELD(arg0, s16 *, 0x2E03C) * 0x71C));
            } else if ((temp_r28 & 0x10008) && ((s16) M2C_FIELD(arg0, s16 *, 0x2E040) == 0)) {
                M2C_FIELD(arg0, u8 **, 0x2E078) = (u8 *) M2C_FIELD(arg0, u8 **, 0x2E074);
                if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03E) == (s32) (lbl_803503F0 + 1)) {
                    M2C_FIELD(arg0, u8 **, 0x2E078) = (u8 *) M2C_FIELD(arg0, u8 **, 0x2E07C);
                }
                M2C_FIELD(arg0, s16 *, 0x2E03E) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E03E) - 1);
                if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03E) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x2E03E) = (s16) (lbl_803503EC - 1);
                }
                var_r6 = M2C_FIELD(arg0, s16 *, 0x2E03E);
                if (var_r6 < 2) {

                } else {
                    temp_r3 = (var_r6 - lbl_803503F0) + (lbl_803503F0 ^ 0x80000000);
                    var_r6 = 2 & ((temp_r3 - temp_r3) - !M2C_CARRY);
                }
                temp_r5_2 = (unsigned char *)(((s32)arg0) + 0x30000);
                temp_r4 = temp_r5_2 + (var_r6 * 4);
                M2C_FIELD(arg0, u8 **, 0x2E074) = (u8 *) M2C_FIELD(temp_r4, u8 **, -0x1F84);
                fn_8000B204(arg0, temp_r4, temp_r5_2);
                fn_80015570(0x438, 0x7F, 0x40);
                M2C_FIELD(arg0, s16 *, 0x2E040) = 0xA;
            } else if ((temp_r28 & 0x20004) && ((s16) M2C_FIELD(arg0, s16 *, 0x2E040) == 0)) {
                M2C_FIELD(arg0, u8 **, 0x2E078) = (u8 *) M2C_FIELD(arg0, u8 **, 0x2E074);
                M2C_FIELD(arg0, s16 *, 0x2E03E) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E03E) + 1);
                if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03E) >= (s32) lbl_803503EC) {
                    M2C_FIELD(arg0, s16 *, 0x2E03E) = 0;
                }
                if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03E) == (s32) (lbl_803503F0 + 1)) {
                    M2C_FIELD(arg0, u8 **, 0x2E078) = (u8 *) M2C_FIELD(arg0, u8 **, 0x2E07C);
                }
                var_r6_2 = M2C_FIELD(arg0, s16 *, 0x2E03E);
                if (var_r6_2 < 2) {

                } else {
                    temp_r3_2 = (var_r6_2 - lbl_803503F0) + (lbl_803503F0 ^ 0x80000000);
                    var_r6_2 = 2 & ((temp_r3_2 - temp_r3_2) - !M2C_CARRY);
                }
                temp_r5_3 = (unsigned char *)(((s32)arg0) + 0x30000);
                temp_r4_2 = temp_r5_3 + (var_r6_2 * 4);
                M2C_FIELD(arg0, u8 **, 0x2E074) = (u8 *) M2C_FIELD(temp_r4_2, u8 **, -0x1F84);
                fn_8000B204(arg0, temp_r4_2, temp_r5_3);
                fn_80015570(0x438, 0x7F, 0x40);
                M2C_FIELD(arg0, s16 *, 0x2E040) = 0xA;
            }
            temp_r20_2 = M2C_FIELD(arg0, u8 **, 0x2E074);
            temp_r22_2 = M2C_FIELD(arg0, s16 *, 0x2E03C);
            temp_r3_3 = M2C_FIELD(temp_r20_2, u8 **, 8);
            M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0xC), M2C_UNK (**)(u8 *, s16), 0xC)(temp_r3_3, temp_r22_2);
            temp_r3_4 = M2C_FIELD(temp_r20_2, u8 **, 4);
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 0x10), M2C_UNK (**)(u8 *, s16, f32), 0xC)(temp_r3_4, temp_r22_2, 0.5f);
            var_r21_2 = temp_r20_2;
            var_r19_2 = 0;
loop_102:
            if (var_r19_2 < (s32) M2C_FIELD(temp_r20_2, s32 *, 0xC)) {
                temp_r3_5 = M2C_FIELD(var_r21_2, u8 **, 0x10);
                M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x10), M2C_UNK (**)(u8 *, s16), 8)(temp_r3_5, temp_r22_2);
                var_r21_2 += 4;
                var_r19_2 += 1;
                goto loop_102;
            }
            temp_r20_3 = M2C_FIELD(arg0, u8 **, 0x2E074);
            temp_r3_6 = M2C_FIELD(temp_r20_3, u8 **, 4);
            M2C_FIELD(M2C_FIELD(temp_r3_6, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x14)(temp_r3_6);
            temp_r3_7 = M2C_FIELD(temp_r20_3, u8 **, 8);
            M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 0xC), M2C_UNK (**)(u8 *), 0x14)(temp_r3_7);
            var_r21_3 = temp_r20_3;
            var_r19_3 = 0;
loop_105:
            if (var_r19_3 < (s32) M2C_FIELD(temp_r20_3, s32 *, 0xC)) {
                temp_r3_8 = M2C_FIELD(var_r21_3, u8 **, 0x10);
                M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x10)(temp_r3_8);
                var_r21_3 += 4;
                var_r19_3 += 1;
                goto loop_105;
            }
            temp_r20_4 = M2C_FIELD(arg0, u8 **, 0x2E068);
            temp_r3_9 = M2C_FIELD(temp_r20_4, u8 **, 4);
            M2C_FIELD(M2C_FIELD(temp_r3_9, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x14)(temp_r3_9);
            temp_r3_10 = M2C_FIELD(temp_r20_4, u8 **, 8);
            M2C_FIELD(M2C_FIELD(temp_r3_10, u8 **, 0xC), M2C_UNK (**)(u8 *), 0x14)(temp_r3_10);
            var_r21_4 = temp_r20_4;
            var_r19_4 = 0;
loop_108:
            if (var_r19_4 < (s32) M2C_FIELD(temp_r20_4, s32 *, 0xC)) {
                temp_r3_11 = M2C_FIELD(var_r21_4, u8 **, 0x10);
                M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x10)(temp_r3_11);
                var_r21_4 += 4;
                var_r19_4 += 1;
                goto loop_108;
            }
            temp_r20_5 = M2C_FIELD(arg0, u8 **, 0x2E06C);
            temp_r3_12 = M2C_FIELD(temp_r20_5, u8 **, 4);
            M2C_FIELD(M2C_FIELD(temp_r3_12, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x14)(temp_r3_12);
            temp_r3_13 = M2C_FIELD(temp_r20_5, u8 **, 8);
            M2C_FIELD(M2C_FIELD(temp_r3_13, u8 **, 0xC), M2C_UNK (**)(u8 *), 0x14)(temp_r3_13);
            var_r21_5 = temp_r20_5;
            var_r19_5 = 0;
loop_111:
            if (var_r19_5 < (s32) M2C_FIELD(temp_r20_5, s32 *, 0xC)) {
                temp_r3_14 = M2C_FIELD(var_r21_5, u8 **, 0x10);
                M2C_FIELD(M2C_FIELD(temp_r3_14, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x10)(temp_r3_14);
                var_r21_5 += 4;
                var_r19_5 += 1;
                goto loop_111;
            }
            fn_80008C50((long)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E06C), u8 **, 4)), 0.1f);
            fn_8000B054(arg0);
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x2E04A) = 2;
        fn_8000AB14(arg0);
    }
    DCFlushRangeNoSync(M2C_FIELD(arg0, s32 *, 0x2C008), M2C_FIELD(arg0, s32 *, 0x2C030));
    DCFlushRangeNoSync(M2C_FIELD(arg0, s32 *, 0x2C004), M2C_FIELD(arg0, s32 *, 0x2C02C));
    temp_r20_6 = M2C_FIELD(arg0, u8 **, 0x2E068);
    temp_r3_15 = M2C_FIELD(temp_r20_6, u8 **, 4);
    M2C_FIELD(M2C_FIELD(temp_r3_15, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x14)(temp_r3_15);
    temp_r3_16 = M2C_FIELD(temp_r20_6, u8 **, 8);
    M2C_FIELD(M2C_FIELD(temp_r3_16, u8 **, 0xC), M2C_UNK (**)(u8 *), 0x14)(temp_r3_16);
    var_r21_6 = temp_r20_6;
    var_r19_6 = 0;
loop_116:
    if (var_r19_6 < (s32) M2C_FIELD(temp_r20_6, s32 *, 0xC)) {
        temp_r3_17 = M2C_FIELD(var_r21_6, u8 **, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r3_17, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x10)(temp_r3_17);
        var_r21_6 += 4;
        var_r19_6 += 1;
        goto loop_116;
    }
    temp_r20_7 = M2C_FIELD(arg0, u8 **, 0x2E06C);
    temp_r3_18 = M2C_FIELD(temp_r20_7, u8 **, 4);
    M2C_FIELD(M2C_FIELD(temp_r3_18, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x14)(temp_r3_18);
    temp_r3_19 = M2C_FIELD(temp_r20_7, u8 **, 8);
    M2C_FIELD(M2C_FIELD(temp_r3_19, u8 **, 0xC), M2C_UNK (**)(u8 *), 0x14)(temp_r3_19);
    var_r21_7 = temp_r20_7;
    var_r19_7 = 0;
loop_119:
    if (var_r19_7 < (s32) M2C_FIELD(temp_r20_7, s32 *, 0xC)) {
        temp_r3_20 = M2C_FIELD(var_r21_7, u8 **, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r3_20, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x10)(temp_r3_20);
        var_r21_7 += 4;
        var_r19_7 += 1;
        goto loop_119;
    }
    temp_r20_8 = M2C_FIELD(arg0, u8 **, 0x2E074);
    temp_r3_21 = M2C_FIELD(temp_r20_8, u8 **, 4);
    M2C_FIELD(M2C_FIELD(temp_r3_21, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x14)(temp_r3_21);
    temp_r3_22 = M2C_FIELD(temp_r20_8, u8 **, 8);
    M2C_FIELD(M2C_FIELD(temp_r3_22, u8 **, 0xC), M2C_UNK (**)(u8 *), 0x14)(temp_r3_22);
    var_r21_8 = temp_r20_8;
    var_r19_8 = 0;
loop_122:
    if (var_r19_8 < (s32) M2C_FIELD(temp_r20_8, s32 *, 0xC)) {
        temp_r3_23 = M2C_FIELD(var_r21_8, u8 **, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r3_23, u8 **, 0x10), M2C_UNK (**)(u8 *), 0x10)(temp_r3_23);
        var_r21_8 += 4;
        var_r19_8 += 1;
        goto loop_122;
    }
    temp_r6 = (unsigned char *)(((s32)arg0) + 0x30000);
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0D8), u8 **, 0xC);
    temp_r4_3 = M2C_FIELD(M2C_FIELD((temp_r6 + (M2C_FIELD(arg0, s16 *, 0x2E03C) * 4)), u8 **, -0x1F20), u8 **, 0xC);
    M2C_FIELD(temp_r7, s32 *, 0) = (s32) M2C_FIELD(temp_r4_3, s32 *, 0);
    M2C_FIELD(temp_r7, s32 *, 4) = (s32) M2C_FIELD(temp_r4_3, s32 *, 4);
    M2C_FIELD(temp_r7, s32 *, 8) = (s32) M2C_FIELD(temp_r4_3, s32 *, 8);
    M2C_FIELD(temp_r7, f32 *, 0xC) = (f32) M2C_FIELD(temp_r4_3, f32 *, 0xC);
    M2C_FIELD(temp_r7, f32 *, 0x10) = (f32) M2C_FIELD(temp_r4_3, f32 *, 0x10);
    temp_r4_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0D8), u8 **, 0xC);
    M2C_FIELD(temp_r4_4, u8 *, 0) = (u8) M2C_FIELD(temp_r4_4, u8 *, 4);
    M2C_FIELD(temp_r4_4, u8 *, 1) = (u8) M2C_FIELD(temp_r4_4, u8 *, 5);
    M2C_FIELD(temp_r4_4, u8 *, 2) = (u8) M2C_FIELD(temp_r4_4, u8 *, 6);
    M2C_FIELD(temp_r4_4, u8 *, 3) = (u8) M2C_FIELD(temp_r4_4, u8 *, 7);
    temp_r5_4 = temp_r6 + (M2C_FIELD(arg0, s16 *, 0x2E03C) * 4);
    temp_r7_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0DC), u8 **, 0xC);
    temp_r4_5 = M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, -0x1F20), u8 **, 0xC);
    M2C_FIELD(temp_r7_2, s32 *, 0) = (s32) M2C_FIELD(temp_r4_5, s32 *, 0);
    M2C_FIELD(temp_r7_2, s32 *, 4) = (s32) M2C_FIELD(temp_r4_5, s32 *, 4);
    M2C_FIELD(temp_r7_2, s32 *, 8) = (s32) M2C_FIELD(temp_r4_5, s32 *, 8);
    M2C_FIELD(temp_r7_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_r4_5, f32 *, 0xC);
    M2C_FIELD(temp_r7_2, f32 *, 0x10) = (f32) M2C_FIELD(temp_r4_5, f32 *, 0x10);
    temp_r4_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0DC), u8 **, 0xC);
    M2C_FIELD(temp_r4_6, u8 *, 0) = (u8) M2C_FIELD(temp_r4_6, u8 *, 4);
    M2C_FIELD(temp_r4_6, u8 *, 1) = (u8) M2C_FIELD(temp_r4_6, u8 *, 5);
    M2C_FIELD(temp_r4_6, u8 *, 2) = (u8) M2C_FIELD(temp_r4_6, u8 *, 6);
    M2C_FIELD(temp_r4_6, u8 *, 3) = (u8) M2C_FIELD(temp_r4_6, u8 *, 7);
    fn_8000AEB4(arg0, temp_r4_6, temp_r5_4, temp_r6, temp_r7_2);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x2C024);
    sp8 = M2C_FIELD(&lbl_8015EAB0, f32 *, 0);
    temp_f1 = (f32) ((f64) temp_f2 - 320.0);
    spC = M2C_FIELD(&lbl_8015EAB0, f32 *, 4);
    sp10 = M2C_FIELD(&lbl_8015EAB0, f32 *, 8);
    sp8 = temp_f1;
    spC = (f32) -((f64) M2C_FIELD(arg0, f32 *, 0x2C028) - 240.0);
    fn_8000AA18(arg0, M2C_FIELD(arg0, s16 *, 0x2E044), M2C_FIELD(&lbl_8015EAB0, f32 *, 4), M2C_FIELD(&lbl_8015EAB0, f32 *, 0), &lbl_8015EAB0, temp_f1, temp_f2);
    temp_r19_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E070), u8 **, 4), u8 **, 8);
    if (temp_r19_3 == NULL) {
        __assert(&lbl_8034E204, 0x3A9, &lbl_8034E20C);
    }
    M2C_FIELD(temp_r19_3, f32 *, 0x38) = sp8;
    M2C_FIELD(temp_r19_3, f32 *, 0x3C) = spC;
    M2C_FIELD(temp_r19_3, f32 *, 0x40) = sp10;
    if (!(M2C_FIELD(temp_r19_3, s32 *, 0x14) & 0x02000000)) {
        temp_cr0_eq = temp_r19_3 == NULL;
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq != 0) {
                __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
            }
            temp_r4_7 = M2C_FIELD(temp_r19_3, s32 *, 0x14);
            var_r3 = 0;
            if (!(temp_r4_7 & 0x800000) && (temp_r4_7 & 0x40)) {
                var_r3 = 1;
            }
            if (var_r3 == 0) {
                HSD_JObjSetMtxDirtySub(temp_r19_3);
            }
        }
    }
    temp_r19_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E070), u8 **, 4), u8 **, 8);
    if (temp_r19_4 == NULL) {
        __assert(&lbl_8034E204, 0x316, &lbl_8034E20C);
    }
    if ((((s32)arg0) + 0x2E05C) == NULL) {
        __assert(&lbl_8034E204, 0x317, &lbl_8034E214);
    }
    M2C_FIELD(temp_r19_4, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 0x2E05C);
    M2C_FIELD(temp_r19_4, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x2E060);
    M2C_FIELD(temp_r19_4, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x2E064);
    if (!(M2C_FIELD(temp_r19_4, s32 *, 0x14) & 0x02000000)) {
        temp_cr0_eq_2 = temp_r19_4 == NULL;
        if (temp_cr0_eq_2 == 0) {
            if (temp_cr0_eq_2 != 0) {
                __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
            }
            temp_r4_8 = M2C_FIELD(temp_r19_4, s32 *, 0x14);
            var_r3_2 = 0;
            if (!(temp_r4_8 & 0x800000) && (temp_r4_8 & 0x40)) {
                var_r3_2 = 1;
            }
            if (var_r3_2 == 0) {
                HSD_JObjSetMtxDirtySub(temp_r19_4);
            }
        }
    }
    fn_8000AA18(arg0, M2C_FIELD(arg0, s16 *, 0x2E042));
    M2C_FIELD(arg0, f32 *, 0x2E060) = 1.0f;
    temp_r19_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E068), u8 **, 4), u8 **, 8);
    if (temp_r19_5 == NULL) {
        __assert(&lbl_8034E204, 0x3A9, &lbl_8034E20C);
    }
    M2C_FIELD(temp_r19_5, f32 *, 0x38) = sp8;
    M2C_FIELD(temp_r19_5, f32 *, 0x3C) = spC;
    M2C_FIELD(temp_r19_5, f32 *, 0x40) = sp10;
    if (!(M2C_FIELD(temp_r19_5, s32 *, 0x14) & 0x02000000)) {
        temp_cr0_eq_3 = temp_r19_5 == NULL;
        if (temp_cr0_eq_3 == 0) {
            if (temp_cr0_eq_3 != 0) {
                __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
            }
            temp_r4_9 = M2C_FIELD(temp_r19_5, s32 *, 0x14);
            var_r3_3 = 0;
            if (!(temp_r4_9 & 0x800000) && (temp_r4_9 & 0x40)) {
                var_r3_3 = 1;
            }
            if (var_r3_3 == 0) {
                HSD_JObjSetMtxDirtySub(temp_r19_5);
            }
        }
    }
    temp_r19_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E068), u8 **, 4), u8 **, 8);
    if (temp_r19_6 == NULL) {
        __assert(&lbl_8034E204, 0x316, &lbl_8034E20C);
    }
    if ((((s32)arg0) + 0x2E05C) == NULL) {
        __assert(&lbl_8034E204, 0x317, &lbl_8034E214);
    }
    M2C_FIELD(temp_r19_6, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 0x2E05C);
    M2C_FIELD(temp_r19_6, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x2E060);
    M2C_FIELD(temp_r19_6, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x2E064);
    if (!(M2C_FIELD(temp_r19_6, s32 *, 0x14) & 0x02000000)) {
        temp_cr0_eq_4 = temp_r19_6 == NULL;
        if (temp_cr0_eq_4 == 0) {
            if (temp_cr0_eq_4 != 0) {
                __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
            }
            temp_r4_10 = M2C_FIELD(temp_r19_6, s32 *, 0x14);
            var_r3_4 = 0;
            if (!(temp_r4_10 & 0x800000) && (temp_r4_10 & 0x40)) {
                var_r3_4 = 1;
            }
            if (var_r3_4 == 0) {
                HSD_JObjSetMtxDirtySub(temp_r19_6);
            }
        }
    }
    temp_r19_7 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E06C), u8 **, 4), u8 **, 8);
    if (temp_r19_7 == NULL) {
        __assert(&lbl_8034E204, 0x3A9, &lbl_8034E20C);
    }
    M2C_FIELD(temp_r19_7, f32 *, 0x38) = sp8;
    M2C_FIELD(temp_r19_7, f32 *, 0x3C) = spC;
    M2C_FIELD(temp_r19_7, f32 *, 0x40) = sp10;
    if (!(M2C_FIELD(temp_r19_7, s32 *, 0x14) & 0x02000000)) {
        temp_cr0_eq_5 = temp_r19_7 == NULL;
        if (temp_cr0_eq_5 == 0) {
            if (temp_cr0_eq_5 != 0) {
                __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
            }
            temp_r4_11 = M2C_FIELD(temp_r19_7, s32 *, 0x14);
            var_r3_5 = 0;
            if (!(temp_r4_11 & 0x800000) && (temp_r4_11 & 0x40)) {
                var_r3_5 = 1;
            }
            if (var_r3_5 == 0) {
                HSD_JObjSetMtxDirtySub(temp_r19_7);
            }
        }
    }
    temp_r4_12 = M2C_FIELD(arg0, s16 *, 0x2E040);
    if (temp_r4_12 != 0) {
        temp_f31 = (20.0f * (f32) sin((f32) ((3.141592653589793 * (f64) temp_r4_12) / 10.0), 3.141592653589793)) + sp8;
        temp_f28 = (20.0f * (f32) sin((f32) ((3.141592653589793 * (f64) M2C_FIELD(arg0, s16 *, 0x2E040)) / 10.0), 3.141592653589793)) + spC;
        temp_f27 = (20.0f * (f32) cos((f32) ((3.141592653589793 * (f64) M2C_FIELD(arg0, s16 *, 0x2E040)) / 10.0), 3.141592653589793)) + sp10;
        temp_r19_8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E074), u8 **, 4), u8 **, 8);
        if (temp_r19_8 == NULL) {
            __assert(&lbl_8034E204, 0x3A9, &lbl_8034E20C);
        }
        M2C_FIELD(temp_r19_8, f32 *, 0x38) = temp_f31;
        M2C_FIELD(temp_r19_8, f32 *, 0x3C) = temp_f28;
        M2C_FIELD(temp_r19_8, f32 *, 0x40) = temp_f27;
        if (!(M2C_FIELD(temp_r19_8, s32 *, 0x14) & 0x02000000)) {
            temp_cr0_eq_6 = temp_r19_8 == NULL;
            if (temp_cr0_eq_6 == 0) {
                if (temp_cr0_eq_6 != 0) {
                    __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
                }
                temp_r4_13 = M2C_FIELD(temp_r19_8, s32 *, 0x14);
                var_r3_6 = 0;
                if (!(temp_r4_13 & 0x800000) && (temp_r4_13 & 0x40)) {
                    var_r3_6 = 1;
                }
                if (var_r3_6 == 0) {
                    HSD_JObjSetMtxDirtySub(temp_r19_8);
                }
            }
        }
        temp_r3_24 = M2C_FIELD(arg0, s16 *, 0x2E040);
        temp_f31_2 = (20.0f * (f32) sin(M2C_BITWISE(f32, temp_r3_24), M2C_BITWISE(f64, (f32) (3.141592653589793 + ((3.141592653589793 * (f64) temp_r3_24) / 10.0))), 3.141592653589793)) + sp8;
        temp_f27_2 = (20.0f * (f32) sin((f32) (3.141592653589793 + ((3.141592653589793 * (f64) M2C_FIELD(arg0, s16 *, 0x2E040)) / 10.0)), 3.141592653589793)) + spC;
        temp_f28_2 = (20.0f * (f32) cos((f32) (3.141592653589793 + ((3.141592653589793 * (f64) M2C_FIELD(arg0, s16 *, 0x2E040)) / 10.0)), 3.141592653589793)) + sp10;
        temp_r19_9 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E078), u8 **, 4), u8 **, 8);
        if (temp_r19_9 == NULL) {
            __assert(&lbl_8034E204, 0x3A9, &lbl_8034E20C);
        }
        M2C_FIELD(temp_r19_9, f32 *, 0x38) = temp_f31_2;
        M2C_FIELD(temp_r19_9, f32 *, 0x3C) = temp_f27_2;
        M2C_FIELD(temp_r19_9, f32 *, 0x40) = temp_f28_2;
        if (!(M2C_FIELD(temp_r19_9, s32 *, 0x14) & 0x02000000)) {
            temp_cr0_eq_7 = temp_r19_9 == NULL;
            if (temp_cr0_eq_7 == 0) {
                if (temp_cr0_eq_7 != 0) {
                    __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
                }
                temp_r4_14 = M2C_FIELD(temp_r19_9, s32 *, 0x14);
                var_r3_7 = 0;
                if (!(temp_r4_14 & 0x800000) && (temp_r4_14 & 0x40)) {
                    var_r3_7 = 1;
                }
                if (var_r3_7 == 0) {
                    HSD_JObjSetMtxDirtySub(temp_r19_9);
                }
            }
        }
        M2C_FIELD(arg0, s16 *, 0x2E040) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E040) - 1);
    } else {
        sp10 = 20.0f;
        temp_r19_10 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E074), u8 **, 4), u8 **, 8);
        if (temp_r19_10 == NULL) {
            __assert(&lbl_8034E204, 0x3A9, &lbl_8034E20C);
        }
        M2C_FIELD(temp_r19_10, f32 *, 0x38) = sp8;
        M2C_FIELD(temp_r19_10, f32 *, 0x3C) = spC;
        M2C_FIELD(temp_r19_10, f32 *, 0x40) = sp10;
        if (!(M2C_FIELD(temp_r19_10, s32 *, 0x14) & 0x02000000)) {
            temp_cr0_eq_8 = temp_r19_10 == NULL;
            if (temp_cr0_eq_8 == 0) {
                if (temp_cr0_eq_8 != 0) {
                    __assert(&lbl_8034E204, 0x25D, &lbl_8034E20C);
                }
                temp_r4_15 = M2C_FIELD(temp_r19_10, s32 *, 0x14);
                var_r3_8 = 0;
                if (!(temp_r4_15 & 0x800000) && (temp_r4_15 & 0x40)) {
                    var_r3_8 = 1;
                }
                if (var_r3_8 == 0) {
                    HSD_JObjSetMtxDirtySub(temp_r19_10);
                }
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2E054) = (s32) (M2C_FIELD(arg0, s32 *, 0x2E054) + 1);
}
