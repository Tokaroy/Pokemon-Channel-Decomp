/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void fn_800094B4();
s32 fn_80009578();
extern M2C_UNK lbl_8015E9B0[];
extern M2C_UNK lbl_8015E9D4[];
extern f32 lbl_80351068;
extern f64 lbl_80351070;
extern f64 lbl_80351078;
extern f64 lbl_80351080;
extern M2C_UNK lbl_801DB508[];
extern M2C_UNK lbl_801DB4F8[];
s32 PadGetRepeat(M2C_UNK);
f32 PadGetStickX(M2C_UNK);
f32 PadGetStickY(M2C_UNK);
extern s32 lbl_80350400;
extern u8 lbl_80350404;
extern f32 lbl_80351090;
extern f32 lbl_80351094;
extern f32 lbl_80351098;
extern f32 lbl_8035109C;
extern f32 lbl_803510A0;
extern f32 lbl_803510A4;
extern f32 lbl_803510A8;
extern f32 lbl_803510AC;
extern f32 lbl_803510B0;
extern f32 lbl_803510B4;
M2C_UNK fn_80015570(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 lbl_80350408;
extern u8 lbl_8035040C;
f64 sin();
extern s32 lbl_803503F0;
extern f64 lbl_803510B8;
extern f64 lbl_803510C0;
extern f32 lbl_803510C8;
extern f64 lbl_803510D0;
M2C_UNK fn_800EC404(void *, s8, u8, u8, u16);
M2C_UNK strcat(M2C_UNK *, s32 *);
M2C_UNK strcpy();
extern M2C_UNK lbl_8015E9F8[];
extern M2C_UNK lbl_801DB518[];
extern M2C_UNK lbl_801DB5F0[];
extern M2C_UNK lbl_802BF100[];
extern s32 lbl_803503EC;
extern s32 lbl_803506C4;
s32 fn_80008D18();
void __dl__FPv();
s32 __nw__FUl(M2C_UNK);
u8 fn_8000E5B0(void *);
u8 fn_8001086C(s32, s32);
void **fn_800A1618(s32, s32);
s32 HSD_TlutLoadDesc(M2C_UNK **);
s32 HSD_Rand();
extern M2C_UNK lbl_8015EA18[];
extern M2C_UNK lbl_8015EA38[];
extern void *lbl_8035051C;

void fn_8000A424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK arg_sp0);
void fn_8000AA18(void *arg0, s32 arg1);
void fn_8000AA3C(void *arg0);
void fn_8000AA5C(void *arg0);
void fn_8000AA94(void *arg0);
void fn_8000AAF4(void *arg0);
void fn_8000AB14(void *arg0);
void fn_8000AD2C(void *arg0, s32 arg1);
void fn_8000AEB4(void *arg0);
void fn_8000B054(void *arg0);
void fn_8000B204(void *arg0, M2C_UNK arg_sp0);
void fn_8000B4E8(void *arg0, s32 arg1);
s32 fn_8000B514(s32 arg0, void *arg1, void *arg2, s32 arg3, M2C_UNK arg_sp0);
void *fn_8000B8FC(void *arg0, s16 arg1);
void fn_8000B944(void *arg0, M2C_UNK arg_sp0);

void fn_8000A424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK arg_sp0) {
    s32 unksp1E;
    s32 unksp1D;
    s32 sp44[24];
    s32 sp20[9];
    s32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    s32 spC;
    s32 sp8;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f64 temp_f3;
    f64 temp_f3_2;
    f64 temp_f3_3;
    f64 temp_f3_4;
    f64 temp_f3_5;
    f64 temp_f3_6;
    f64 temp_f4;
    f64 temp_f4_2;
    f64 temp_f4_3;
    s32 *var_r28;
    s32 *var_r29;
    s32 *var_r30;
    s32 *var_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r19;
    s32 var_r19_2;
    s32 var_r20;
    s32 var_r20_2;
    s32 var_r21;
    s32 var_r23;
    s32 var_r22;
    s32 var_r24;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;

    sp44[21] = arg4 - 1;
    sp44[22] = arg3 - 1;
    sp8 = arg5;
    spC = arg6;
    sp44[23] = 1;
    sp44[0] = M2C_FIELD(lbl_8015E9B0, s32 *, 0);
    sp44[1] = M2C_FIELD(lbl_8015E9B0, s32 *, 4);
    sp44[2] = M2C_FIELD(lbl_8015E9B0, s32 *, 8);
    sp44[3] = M2C_FIELD(lbl_8015E9B0, s32 *, 0xC);
    sp44[4] = M2C_FIELD(lbl_8015E9B0, s32 *, 0x10);
    sp44[5] = M2C_FIELD(lbl_8015E9B0, s32 *, 0x14);
    sp44[6] = M2C_FIELD(lbl_8015E9B0, s32 *, 0x18);
    sp44[7] = M2C_FIELD(lbl_8015E9B0, s32 *, 0x1C);
    sp44[8] = M2C_FIELD(lbl_8015E9B0, s32 *, 0x20);
    sp20[0] = M2C_FIELD(lbl_8015E9D4, s32 *, 0);
    sp20[1] = M2C_FIELD(lbl_8015E9D4, s32 *, 4);
    sp20[2] = M2C_FIELD(lbl_8015E9D4, s32 *, 8);
    sp20[3] = M2C_FIELD(lbl_8015E9D4, s32 *, 0xC);
    sp20[4] = M2C_FIELD(lbl_8015E9D4, s32 *, 0x10);
    sp20[5] = M2C_FIELD(lbl_8015E9D4, s32 *, 0x14);
    sp20[6] = M2C_FIELD(lbl_8015E9D4, s32 *, 0x18);
    sp20[7] = M2C_FIELD(lbl_8015E9D4, s32 *, 0x1C);
    sp20[8] = M2C_FIELD(lbl_8015E9D4, s32 *, 0x20);
    while (1) {
        if (sp44[23] < sp44[21]) {
            var_r27 = 1;
            while (var_r27 < sp44[22]) {
                if ((var_r27 == 1) || (var_r27 == (s32) (sp44[22] - 1)) || (sp44[23] == 1) || (sp44[23] == (s32) (sp44[21] - 1))) {
                    var_r19 = 0;
                    do {
                        var_r20 = 0;
                        while (1) {
                            fn_800094B4(var_r27 + (var_r20 - 1), sp44[23] + (var_r19 - 1), arg3, arg4, spC, 0);
                            var_r20 += 1;
                            if (var_r20 < 3) {
                                continue;
                            }
                            break;
                        }
                        var_r19 += 1;
                    } while (var_r19 < 3);
                } else {
                    var_r29 = sp44;
                    sp44[20] = 0;
                    var_r28 = sp20;
                    var_r26 = 0;
                    sp44[19] = -1;
                    var_r25 = 0;
                    var_r24 = 0;
                    var_r23 = 0;
                    var_r22 = 0;
                    var_r21 = 0;
                    do {
                        var_r31 = var_r29;
                        var_r30 = var_r28;
                        var_r20_2 = 0;
                        var_r19_2 = -1;
                        while (1) {
                            sp1C = fn_80009578((s32) (arg1 * (var_r27 + var_r19_2)) / arg3, (s32) (arg2 * (sp44[23] + sp44[19])) / arg4, arg1, arg2, sp8);
                            var_r20_2 += 1;
                            var_r31 += 4;
                            var_r29 += 4;
                            temp_r8 = ((u8) sp1C >> 1U) & 0x7F;
                            temp_r7 = (unksp1D >> 1U) & 0x7F;
                            temp_r3_2 = *var_r30;
                            temp_r5 = (unksp1E >> 1U) & 0x7F;
                            var_r30 += 4;
                            var_r28 += 4;
                            var_r19_2 += 1;
                            var_r26 += temp_r8 * (*var_r31);
                            var_r25 += temp_r7 * (*var_r31);
                            var_r24 += temp_r5 * (*var_r31);
                            var_r23 += temp_r8 * temp_r3_2;
                            var_r22 += temp_r7 * temp_r3_2;
                            var_r21 += temp_r5 * temp_r3_2;
                            if (var_r20_2 < 3) {
                                continue;
                            }
                            break;
                        }
                        temp_r3 = sp44[20] + 1;
                        sp44[20] = temp_r3;
                        sp44[19] += 1;
                    } while (temp_r3 < 3);
                    temp_r3_3 = (var_r26 * var_r26) + (var_r23 * var_r23);
                    if ((f32) temp_r3_3 > 0.0f) {
                        temp_f3 = __frsqrte((f32) temp_r3_3);
                        temp_f4 = 0.5 * temp_f3 * -(((f64) (f32) temp_r3_3 * (temp_f3 * temp_f3)) - 3.0);
                        temp_f3_2 = 0.5 * temp_f4 * -(((f64) (f32) temp_r3_3 * (temp_f4 * temp_f4)) - 3.0);
                        sp18 = (f32) ((f64) (f32) temp_r3_3 * (0.5 * temp_f3_2 * -(((f64) (f32) temp_r3_3 * (temp_f3_2 * temp_f3_2)) - 3.0)));
                        var_f1 = sp18;
                    } else {
                        var_f1 = (f32) temp_r3_3;
                    }
                    temp_r3_4 = (var_r25 * var_r25) + (var_r22 * var_r22);
                    if ((f32) temp_r3_4 > 0.0f) {
                        temp_f3_3 = __frsqrte((f32) temp_r3_4);
                        temp_f4_2 = 0.5 * temp_f3_3 * -(((f64) (f32) temp_r3_4 * (temp_f3_3 * temp_f3_3)) - 3.0);
                        temp_f3_4 = 0.5 * temp_f4_2 * -(((f64) (f32) temp_r3_4 * (temp_f4_2 * temp_f4_2)) - 3.0);
                        sp14 = (f32) ((f64) (f32) temp_r3_4 * (0.5 * temp_f3_4 * -(((f64) (f32) temp_r3_4 * (temp_f3_4 * temp_f3_4)) - 3.0)));
                        var_f1_2 = sp14;
                    } else {
                        var_f1_2 = (f32) temp_r3_4;
                    }
                    temp_r3_5 = (var_r24 * var_r24) + (var_r21 * var_r21);
                    if ((f32) temp_r3_5 > 0.0f) {
                        temp_f3_5 = __frsqrte((f32) temp_r3_5);
                        temp_f4_3 = 0.5 * temp_f3_5 * -(((f64) (f32) temp_r3_5 * (temp_f3_5 * temp_f3_5)) - 3.0);
                        temp_f3_6 = 0.5 * temp_f4_3 * -(((f64) (f32) temp_r3_5 * (temp_f4_3 * temp_f4_3)) - 3.0);
                        sp10 = (f32) ((f64) (f32) temp_r3_5 * (0.5 * temp_f3_6 * -(((f64) (f32) temp_r3_5 * (temp_f3_6 * temp_f3_6)) - 3.0)));
                        var_f1_3 = sp10;
                    } else {
                        var_f1_3 = (f32) temp_r3_5;
                    }
                    if ((s32) ((s32) ((f64) var_f1 * 0.125) + ((s32) ((f64) var_f1_2 * 0.125) + (s32) ((f64) var_f1_3 * 0.125))) < 0xA) {
                        fn_800094B4(var_r27, sp44[23], arg3, arg4, spC, 0xF);
                    } else {
                        fn_800094B4(var_r27, sp44[23], arg3, arg4, spC, 0);
                    }
                }
                var_r27 += 1;
            }
            sp44[23] += 1;
            continue;
        }
        break;
    }
}

void fn_8000AA18(void *arg0, s32 arg1) {
    f32 temp_f0;

    temp_f0 = *((u8 *)lbl_801DB508 + (arg1 * 4));
    M2C_FIELD(arg0, f32 *, 0x2E064) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2E060) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2E05C) = temp_f0;
}

void fn_8000AA3C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x2E058) = (f32) *(lbl_801DB4F8 + (M2C_FIELD(arg0, s16 *, 0x2E044) * 4));
}

void fn_8000AA5C(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x2E044) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E044) + 1);
    M2C_FIELD(arg0, s16 *, 0x2E044) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E044) % 3);
}

void fn_8000AA94(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD((s32)arg0, s16 *, 0x2E042) + 1;
    switch (temp_r0) {                              /* irregular */
    case 3:
        M2C_FIELD(arg0, s16 *, 0x2E046) = 1;
        M2C_FIELD(arg0, s16 *, 0x2E042) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E042) + 1);
        return;
    case 4:
        M2C_FIELD(arg0, s16 *, 0x2E046) = 0;
        M2C_FIELD(arg0, s16 *, 0x2E042) = 0;
        return;
    default:
        M2C_FIELD(arg0, s16 *, 0x2E042) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E042) + 1);
        return;
    }
}

void fn_8000AAF4(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x2E058) = (f32) *(lbl_801DB4F8 + (M2C_FIELD(arg0, s16 *, 0x2E042) * 4));
}

void fn_8000AB14(void *arg0) {
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f1;
    f32 var_f2;
    s16 temp_r3;
    s32 temp_r30;
    s32 temp_r3_2;

    if ((s8) 0 == lbl_80350404) {
        lbl_80350400 = -1;
        lbl_80350404 = 1;
    }
    temp_r30 = (s32) PadGetStickX(0);
    temp_f5 = (f32) (s32) PadGetStickY(0) / lbl_80351090;
    temp_r3 = M2C_FIELD(arg0, s16 *, 0x2E04A);
    temp_f4 = (f32) temp_r30 / lbl_80351090;
    if (temp_r3 == 2) {
        var_f1 = lbl_80351094;
    } else {
        var_f1 = lbl_80351098;
    }
    if (temp_r3 == 2) {
        var_f2 = lbl_8035109C;
    } else {
        var_f2 = lbl_803510A0;
    }
    if (fabs(temp_f4) > lbl_803510A4) {
        M2C_FIELD(arg0, f32 *, 0x2C024) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x2C024) + (f64) (var_f1 * temp_f4));
    }
    if (fabs(temp_f5) > lbl_803510A4) {
        M2C_FIELD(arg0, f32 *, 0x2C028) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x2C028) - (f64) (var_f2 * temp_f5));
    }
    temp_r3_2 = PadGetRepeat(0);
    if (temp_r3_2 & 1) {
        M2C_FIELD(arg0, f32 *, 0x2C024) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C024) - lbl_80351098);
    }
    if (temp_r3_2 & 2) {
        M2C_FIELD(arg0, f32 *, 0x2C024) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C024) + lbl_80351098);
    }
    if (temp_r3_2 & 8) {
        M2C_FIELD(arg0, f32 *, 0x2C028) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C028) - lbl_80351098);
    }
    if (temp_r3_2 & 4) {
        M2C_FIELD(arg0, f32 *, 0x2C028) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C028) + lbl_80351098);
    }
    if (M2C_FIELD((s32)arg0, f32 *, 0x2C024) >= lbl_803510A8) {
        M2C_FIELD(arg0, f32 *, 0x2C024) = (f32) lbl_803510AC;
    }
    if (lbl_80351068 > M2C_FIELD(arg0, f32 *, 0x2C024)) {
        M2C_FIELD(arg0, f32 *, 0x2C024) = (f32) lbl_80351068;
    }
    if (M2C_FIELD((s32)arg0, f32 *, 0x2C028) >= lbl_803510B0) {
        M2C_FIELD(arg0, f32 *, 0x2C028) = (f32) lbl_803510B4;
    }
    if (lbl_80351068 > M2C_FIELD(arg0, f32 *, 0x2C028)) {
        M2C_FIELD(arg0, f32 *, 0x2C028) = (f32) lbl_80351068;
    }
}

void fn_8000AD2C(void *arg0, s32 arg1) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s32 temp_r0;
    s16 temp_r7;

    if ((s8) lbl_8035040C == 0) {
        lbl_80350408 = 0;
        lbl_8035040C = 1;
    }
    temp_r7 = (s32) (-arg1 | arg1) >> 0x1F;
    temp_r0 = lbl_80350408 + 1;
    lbl_80350408 = temp_r0 & ~temp_r7;
    if (((temp_r0 & ~temp_r7) % 30) == 0) {
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2E046);
        switch (temp_r0_2) {                        /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x2E042);
            switch (temp_r0_3) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                fn_80015570(0x437, 0x7F, 0x40);
                return;
            case 1:                                 /* switch 2 */
                fn_80015570(0x436, 0x7F, 0x40);
                return;
            case 2:                                 /* switch 2 */
                fn_80015570(0x435, 0x7F, 0x40);
                return;
            }
            break;
        case 2:                                     /* switch 1 */
            temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x2E044);
            switch (temp_r0_4) {                    /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                fn_80015570(0x434, 0x7F, 0x40);
                return;
            case 1:                                 /* switch 3 */
                fn_80015570(0x433, 0x7F, 0x40);
                return;
            case 2:                                 /* switch 3 */
                fn_80015570(0x432, 0x7F, 0x40);
                return;
            }
            break;
        case 1:                                     /* switch 1 */
            if (arg1 != 0) {
                fn_80015570(0x42E, 0x7F, 0x40);
            }
            break;
        }
    }
}

#pragma push
#pragma peephole off
void fn_8000AEB4(void *arg0) {
    f32 temp_f0;
    s32 temp_r30;
    s8 temp_r30_2;
    u8 *temp_r5;
    s8 temp_r7;
    u8 *temp_r3;
    u8 *temp_r3_2;
    s8 temp_r31;

    if ((s16) M2C_FIELD(arg0, s16 *, 0x2E03E) >= (s32) lbl_803503F0) {
        temp_r30 = M2C_FIELD(arg0, s32 *, 0x2E054) * 4;
        temp_r31 = (s8) ((127.0f * (f32) sin((f64) (f32) ((3.141592653589793 * (f64) temp_r30) / 180.0))) + 127.0f);
        temp_r30_2 = (s8) ((127.0f * (f32) sin((f64) (f32) ((3.141592653589793 * (f64) (temp_r30 + 0x1E)) / 180.0))) + 127.0f);
        temp_f0 = (127.0f * (f32) sin((f64) (f32) ((3.141592653589793 * (f64) (temp_r30 + 0x3C)) / 180.0))) + 127.0f;
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0DC), u8 **, 0xC);
        M2C_FIELD(temp_r5, s8 *, 4) = temp_r31;
        M2C_FIELD(temp_r5, s8 *, 5) = temp_r30_2;
        temp_r7 = (s8) temp_f0;
        M2C_FIELD(temp_r5, s8 *, 6) = temp_r7;
        M2C_FIELD(temp_r5, u8 *, 7) = 0xFFU;
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0D8), u8 **, 0xC);
        M2C_FIELD(temp_r3, u8 *, 4) = (u8) M2C_FIELD(temp_r5, s8 *, 4);
        M2C_FIELD(temp_r3, u8 *, 5) = (u8) M2C_FIELD(temp_r5, s8 *, 5);
        M2C_FIELD(temp_r3, u8 *, 6) = (u8) M2C_FIELD(temp_r5, s8 *, 6);
        M2C_FIELD(temp_r3, u8 *, 7) = (u8) M2C_FIELD(temp_r5, u8 *, 7);
        temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E0DC), u8 **, 0xC);
        M2C_FIELD(temp_r3_2, s8 *, 0) = temp_r31;
        M2C_FIELD(temp_r3_2, s8 *, 1) = temp_r30_2;
        M2C_FIELD(temp_r3_2, s8 *, 2) = temp_r7;
        M2C_FIELD(temp_r3_2, s8 *, 3) = 0xFF;
    }
}
#pragma pop

void fn_8000B054(void *arg0) {
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1_4;
    f32 var_f7;
    f64 temp_f1;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_5;
    f64 temp_f1_6;
    f64 temp_f1_7;
    s16 var_r0;
    s32 temp_r6;
    u8 *temp_r5;
    s32 var_ctr;
    s32 var_r31;
    s32 var_r4;
    u8 var_r11;
    u16 temp_r0;
    s32 var_r5;

    var_r4 = 0;
    temp_f1 = __frsqrte(2048.0);
    var_r11 = 0;
    temp_r5 = M2C_FIELD(M2C_FIELD((((s32)arg0) + 0x30000 + (M2C_FIELD(arg0, s16 *, 0x2E03C) * 4)), u8 **, -0x1F20), u8 **, 0xC);
    temp_f1_2 = 0.5 * temp_f1 * -((2048.0 * (temp_f1 * temp_f1)) - 3.0);
    temp_r0 = (((M2C_FIELD(temp_r5, u8 *, 5) & 0xFFF0 & ~0xF00) | ((((s32) M2C_FIELD(temp_r5, u8 *, 4) >> 4) << 8) & 0xF00)) & ~0xF) | (((s32) M2C_FIELD(temp_r5, u8 *, 6) >> 4) & 0xF);
    temp_f1_3 = 0.5 * temp_f1_2 * -((2048.0 * (temp_f1_2 * temp_f1_2)) - 3.0);
    spC = (f32) (2048.0 * (0.5 * temp_f1_3 * -((2048.0 * (temp_f1_3 * temp_f1_3)) - 3.0)));
    do {
        var_r5 = 2;
        var_r5 *= var_r11;
        var_r31 = 0;
        var_ctr = 0x40;
        while (1) {
            temp_f0 = (f32) (var_r31 - 0x20);
            temp_f1_4 = (f32) (var_r4 - 0x20);
            var_f7 = (temp_f1_4 * temp_f1_4) + (temp_f0 * temp_f0);
            if (var_f7 > 0.0f) {
                temp_f1_5 = __frsqrte(var_f7);
                temp_f1_6 = 0.5 * temp_f1_5 * -(((f64) var_f7 * (temp_f1_5 * temp_f1_5)) - 3.0);
                temp_f1_7 = 0.5 * temp_f1_6 * -(((f64) var_f7 * (temp_f1_6 * temp_f1_6)) - 3.0);
                sp8 = (f32) ((f64) var_f7 * (0.5 * temp_f1_7 * -(((f64) var_f7 * (temp_f1_7 * temp_f1_7)) - 3.0)));
                var_f7 = sp8;
            }
            if ((var_f7 / spC) < M2C_FIELD(arg0, f32 *, 0x2E058)) {
                var_r0 = 6;
            } else {
                var_r0 = 0;
            }
            temp_r6 = var_r5 + 0x30000;
            var_r5 += 2;
            *(s32 *)(((u8 *)arg0) + (temp_r6 - 0x3FC4)) = temp_r0 | (var_r0 << 0xC);
            var_r31 += 1;
            var_ctr -= 1;
            if (var_ctr != 0) {
                continue;
            }
            break;
        }
        var_r4 += 1;
        var_r11 += 0x40;
    } while (var_r4 < 0x40);
    M2C_FIELD(arg0, u16 *, 0x2E04C) = temp_r0;
}

void fn_8000B204(void *arg0, M2C_UNK arg_sp0) {
    M2C_UNK sp48;
    s32 sp28[8];
    s32 sp8[8];
    s16 temp_r5;
    int var_r6;
    s32 *var_r26;
    s32 temp_r4;
    u8 *var_r25;
    u16 temp_r0;
    u8 *temp_r3;
    u8 *temp_r5_2;
    u8 *var_r24;
    u8 *var_r23;
    u8 *var_r22;
    s32 var_r21;

    M2C_FIELD(sp28, s32 *, 0x0) = M2C_FIELD(lbl_8015E9F8, s32 *, 0);
    M2C_FIELD(sp28, s32 *, 0x4) = M2C_FIELD(lbl_8015E9F8, s32 *, 4);
    M2C_FIELD(sp28, s32 *, 0x8) = M2C_FIELD(lbl_8015E9F8, s32 *, 8);
    M2C_FIELD(sp28, s32 *, 0xC) = M2C_FIELD(lbl_8015E9F8, s32 *, 0xC);
    M2C_FIELD(sp28, s32 *, 0x10) = M2C_FIELD(lbl_8015E9F8, s32 *, 0x10);
    M2C_FIELD(sp28, s32 *, 0x14) = M2C_FIELD(lbl_8015E9F8, s32 *, 0x14);
    M2C_FIELD(sp28, s32 *, 0x18) = M2C_FIELD(lbl_8015E9F8, s32 *, 0x18);
    M2C_FIELD(sp28, u16 *, 0x1C) = M2C_FIELD(lbl_8015E9F8, u16 *, 0x1C);
    var_r6 = M2C_FIELD((s32)arg0, s16 *, 0x2E03E);
    if (var_r6 < 2) {

    } else {
        temp_r4 = (var_r6 - lbl_803503F0) + (lbl_803503F0 ^ 0x80000000);
        var_r6 = 2 & ((temp_r4 - temp_r4) - !M2C_CARRY);
    }
    var_r25 = arg0;
    var_r26 = sp28;
    var_r24 = (u8 *)lbl_802BF100 + 0xB40;
    var_r23 = (u8 *)lbl_802BF100 + 0xBB8;
    var_r22 = (u8 *)lbl_802BF100 + 0xB68;
    var_r21 = 0;
    do {
        strcpy(&sp48, *((u8 *)lbl_801DB518 + (var_r6 * 4)));
        strcat(&sp48, var_r26);
        M2C_FIELD((s32)sp8, M2C_UNK* *, 0x1C) = lbl_801DB5F0;
        M2C_FIELD(sp8, M2C_UNK* *, 0x0) = &sp48;
        M2C_FIELD(sp8, s32 *, 0x4) = 0;
        M2C_FIELD(sp8, s32 *, 0x8) = 0;
        M2C_FIELD(sp8, u8* *, 0xC) = NULL;
        M2C_FIELD(sp8, s32 *, 0x10) = 0;
        fn_8000B4E8((void *)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E074), s32 *, 4)), (long)(sp8));
        M2C_FIELD(var_r25, u8 **, 0x2E0E0) = M2C_FIELD(sp8, u8* *, 0xC);
        temp_r5 = M2C_FIELD(arg0, s16 *, 0x2E03E);
        if (temp_r5 == 0) {
            temp_r3 = M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 0xC);
            M2C_FIELD(temp_r3, u8 *, 4) = (u8) M2C_FIELD(var_r24, u8 *, 0);
            M2C_FIELD(temp_r3, u8 *, 5) = (u8) M2C_FIELD(var_r24, u8 *, 1);
            M2C_FIELD(temp_r3, u8 *, 6) = (u8) M2C_FIELD(var_r24, u8 *, 2);
            M2C_FIELD(temp_r3, u8 *, 7) = (u8) M2C_FIELD(var_r24, u8 *, 3);
        } else if (temp_r5 == (s32) lbl_803503F0) {
            *M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), s32 **, 0x58) = M2C_FIELD(var_r23, s32 *, 0);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s16 *, 4) = 0x40;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s16 *, 6) = 0x40;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s32 *, 8) = 5;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s32 *, 0xC) = 0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), s32 *, 0x5C) = (s32) M2C_FIELD(var_r22, s32 *, 0);
        } else if (temp_r5 == 2) {
            temp_r5_2 = (unsigned char *)(var_r21 + (var_r21 + lbl_803506C4));
            temp_r0 = (M2C_FIELD(temp_r5_2, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(temp_r5_2, u8 *, 0) << 8) & 0xFF00);
            fn_800EC404(M2C_FIELD(var_r25, u8 **, 0x2E0E0), (((temp_r0 >> 0xDU) & 7 & ~0xF8) | ((((temp_r0 >> 0xBU) & 0x1F) << 3) & 0xF8)), (u8) (((temp_r0 >> 3U) & 0xFC) | ((temp_r0 >> 9U) & 3 & ~0xFC)), (u8) (((temp_r0 << 3) & 0xF8) | ((temp_r0 >> 2U) & 7 & ~0xF8)), temp_r0);
        } else if (temp_r5 == (s32) (lbl_803503EC - 1)) {
            *M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), s32 **, 0x58) = M2C_FIELD(var_r23, s32 *, 0x28);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s16 *, 4) = 0x20;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s16 *, 6) = 0x20;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s32 *, 8) = 8;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), u8 **, 0x58), s32 *, 0xC) = 0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r25, u8 **, 0x2E0E0), u8 **, 8), s32 *, 0x5C) = (s32) M2C_FIELD(var_r22, s32 *, 0x28);
        }
        var_r21 += 1;
        M2C_FIELD(sp8, M2C_UNK* *, 0x1C) = lbl_801DB5F0;
        var_r26 += 3;
        var_r25 += 4;
        var_r24 += 4;
        var_r23 += 4;
        var_r22 += 4;
    } while (var_r21 < 0xA);
}

void fn_8000B4E8(void *arg0, s32 arg1) {
    fn_8000B514((long)(M2C_FIELD(arg0, s32 *, 8)), (void *)(M2C_FIELD(arg0, s32 *, 4)), (void *)(arg1), (long)(0), (long)(0));
}

s32 fn_8000B514(s32 arg0, void *arg1, void *arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    void *temp_r0;
    void *var_r16;
    void *var_r17;
    void *var_r29;
    void *var_r28;
    void *var_r25;
    void *var_r19;
    void *var_r27;
    void *var_r26;
    void *var_r18;
    void *var_r24;
    void *var_r23;
    void *var_r22;
    void *var_r21;
    void *var_r20;

    temp_r3 = fn_80008D18((long)(arg3), arg1, arg2);
    switch (temp_r3) {                              /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        temp_r0 = M2C_FIELD(arg2, void **, 8);
        if (temp_r0 != NULL) {
            var_r16 = M2C_FIELD(arg1, void **, 0x10);
            var_r17 = temp_r0;
loop_107:
            if (var_r17 == NULL) {
                goto block_108;
            }
            temp_r3_2 = fn_80008D18(arg3, var_r16);
            switch (temp_r3_2) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                var_r24 = M2C_FIELD(var_r17, void **, 8);
                if (var_r24 != NULL) {
                    var_r18 = M2C_FIELD(var_r16, void **, 0x10);
                    while (1) {
                        if (var_r24 == NULL) {
                            goto block_100;
                        }
                        temp_r3_3 = fn_80008D18(arg3, var_r18);
                        switch (temp_r3_3) {            /* switch 3; irregular */
                        case 0:                         /* switch 3 */
                            var_r23 = M2C_FIELD(var_r24, void **, 8);
                            if (var_r23 != NULL) {
                                var_r29 = M2C_FIELD(var_r18, void **, 0x10);
                                while (1) {
                                    if (var_r23 == NULL) {
                                        goto block_92;
                                    }
                                    temp_r3_4 = fn_80008D18(arg3, var_r29, var_r23);
                                    switch (temp_r3_4) {    /* switch 4; irregular */
                                    case 0:                 /* switch 4 */
                                        var_r22 = M2C_FIELD(var_r23, void **, 8);
                                        if (var_r22 != NULL) {
                                            var_r28 = M2C_FIELD(var_r29, void **, 0x10);
                                            while (1) {
                                                if (var_r22 == NULL) {
                                                    goto block_84;
                                                }
                                                temp_r3_5 = fn_80008D18(arg3, var_r28, var_r22);
                                                switch (temp_r3_5) { /* switch 5; irregular */
                                                case 0:         /* switch 5 */
                                                    var_r21 = M2C_FIELD(var_r22, void **, 8);
                                                    if (var_r21 != NULL) {
                                                        var_r27 = M2C_FIELD(var_r28, void **, 0x10);
                                                        while (1) {
                                                            if (var_r21 == NULL) {
                                                                goto block_76;
                                                            }
                                                            temp_r3_6 = fn_80008D18(arg3, var_r27, var_r21);
                                                            switch (temp_r3_6) { /* switch 6; irregular */
                                                            case 0: /* switch 6 */
                                                                var_r20 = M2C_FIELD(var_r21, void **, 8);
                                                                if (var_r20 != NULL) {
                                                                    var_r26 = M2C_FIELD(var_r27, void **, 0x10);
                                                                    while (1) {
                                                                        if (var_r20 == NULL) {
                                                                            goto block_68;
                                                                        }
                                                                        temp_r3_7 = fn_80008D18(arg3, var_r26, var_r20);
                                                                        switch (temp_r3_7) { /* switch 7; irregular */
                                                                        case 0: /* switch 7 */
                                                                            var_r19 = M2C_FIELD(var_r20, void **, 8);
                                                                            if (var_r19 != NULL) {
                                                                                var_r25 = M2C_FIELD(var_r26, void **, 0x10);
                                                                                while (1) {
                                                                                    if (var_r19 == NULL) {
                                                                                        goto block_60;
                                                                                    }
                                                                                    if (fn_8000B514((long)(arg0), (void *)(var_r25), (void *)(var_r19), (long)(arg3), (long)(0)) == 2) {
                                                                                        var_r0 = 2;
                                                                                    } else {
                                                                                        var_r25 = M2C_FIELD(var_r25, void **, 8);
                                                                                        var_r19 = M2C_FIELD(var_r19, void **, 0xC);
                                                                                        continue;
                                                                                    }
                                                                                    break;
                                                                                }
                                                                            } else {
block_60:
                                                                                var_r0 = 0;
                                                                            }
                                                                            break;
                                                                        case 1: /* switch 7 */
                                                                            var_r0 = 0;
                                                                            break;
                                                                        case 2: /* switch 7 */
                                                                            var_r0 = 2;
                                                                            break;
                                                                        default: /* switch 7 */
                                                                            var_r0 = 2;
                                                                            break;
                                                                        }
                                                                        if (var_r0 == 2) {
                                                                            var_r0_2 = 2;
                                                                        } else {
                                                                            var_r26 = M2C_FIELD(var_r26, void **, 8);
                                                                            var_r20 = M2C_FIELD(var_r20, void **, 0xC);
                                                                            continue;
                                                                        }
                                                                        break;
                                                                    }
                                                                } else {
block_68:
                                                                    var_r0_2 = 0;
                                                                }
                                                                break;
                                                            case 1: /* switch 6 */
                                                                var_r0_2 = 0;
                                                                break;
                                                            case 2: /* switch 6 */
                                                                var_r0_2 = 2;
                                                                break;
                                                            default: /* switch 6 */
                                                                var_r0_2 = 2;
                                                                break;
                                                            }
                                                            if (var_r0_2 == 2) {
                                                                var_r0_3 = 2;
                                                            } else {
                                                                var_r27 = M2C_FIELD(var_r27, void **, 8);
                                                                var_r21 = M2C_FIELD(var_r21, void **, 0xC);
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                    } else {
block_76:
                                                        var_r0_3 = 0;
                                                    }
                                                    break;
                                                case 1:         /* switch 5 */
                                                    var_r0_3 = 0;
                                                    break;
                                                case 2:         /* switch 5 */
                                                    var_r0_3 = 2;
                                                    break;
                                                default:        /* switch 5 */
                                                    var_r0_3 = 2;
                                                    break;
                                                }
                                                if (var_r0_3 == 2) {
                                                    var_r0_4 = 2;
                                                } else {
                                                    var_r28 = M2C_FIELD(var_r28, void **, 8);
                                                    var_r22 = M2C_FIELD(var_r22, void **, 0xC);
                                                    continue;
                                                }
                                                break;
                                            }
                                        } else {
block_84:
                                            var_r0_4 = 0;
                                        }
                                        break;
                                    case 1:                 /* switch 4 */
                                        var_r0_4 = 0;
                                        break;
                                    case 2:                 /* switch 4 */
                                        var_r0_4 = 2;
                                        break;
                                    default:                /* switch 4 */
                                        var_r0_4 = 2;
                                        break;
                                    }
                                    if (var_r0_4 == 2) {
                                        var_r0_5 = 2;
                                    } else {
                                        var_r29 = M2C_FIELD(var_r29, void **, 8);
                                        var_r23 = M2C_FIELD(var_r23, void **, 0xC);
                                        continue;
                                    }
                                    break;
                                }
                            } else {
block_92:
                                var_r0_5 = 0;
                            }
                            break;
                        case 1:                         /* switch 3 */
                            var_r0_5 = 0;
                            break;
                        case 2:                         /* switch 3 */
                            var_r0_5 = 2;
                            break;
                        default:                        /* switch 3 */
                            var_r0_5 = 2;
                            break;
                        }
                        if (var_r0_5 == 2) {
                            var_r0_6 = 2;
                        } else {
                            var_r18 = M2C_FIELD(var_r18, void **, 8);
                            var_r24 = M2C_FIELD(var_r24, void **, 0xC);
                            continue;
                        }
                        break;
                    }
                } else {
block_100:
                    var_r0_6 = 0;
                }
                break;
            case 1:                                 /* switch 2 */
                var_r0_6 = 0;
                break;
            case 2:                                 /* switch 2 */
                var_r0_6 = 2;
                break;
            default:                                /* switch 2 */
                var_r0_6 = 2;
                break;
            }
            if (var_r0_6 == 2) {
                return 2;
            }
            var_r16 = M2C_FIELD(var_r16, void **, 8);
            var_r17 = M2C_FIELD(var_r17, void **, 0xC);
            goto loop_107;
        }
block_108:
        return 0;
    case 1:                                         /* switch 1 */
        return 0;
    case 2:                                         /* switch 1 */
        return 2;
    default:                                        /* switch 1 */
        return 2;
    }
}

void *fn_8000B8FC(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x1C) = lbl_801DB5F0;
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

void fn_8000B944(void *arg0, M2C_UNK arg_sp0) {
    s32 spA0;
    s32 sp78;
    M2C_UNK sp118;
    s32 sp9C[31];
    s32 sp58[17];
    s32 sp38[8];
    s32 sp18[8];
    s32 sp8[4];
    M2C_UNK *var_r24;
    s32 var_r26;
    s32 *var_r28;
    s32 *var_r29_2;
    s32 *var_r31;
    s32 *var_r6;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_ctr;
    s32 var_r23;
    s32 *var_r27;
    s32 var_r26_2;
    s32 var_r5;
    u32 var_r31_2;
    u8 *temp_r3;
    u8 *var_r29;
    u8 *var_r30;

    M2C_FIELD(sp58, s32 *, 0x0) = M2C_FIELD(lbl_8015EA18, s32 *, 0);
    M2C_FIELD(sp58, s32 *, 0x4) = M2C_FIELD(lbl_8015EA18, s32 *, 4);
    M2C_FIELD(sp58, s32 *, 0x8) = M2C_FIELD(lbl_8015EA18, s32 *, 8);
    M2C_FIELD(sp58, s32 *, 0xC) = M2C_FIELD(lbl_8015EA18, s32 *, 0xC);
    M2C_FIELD(sp58, s32 *, 0x10) = M2C_FIELD(lbl_8015EA18, s32 *, 0x10);
    M2C_FIELD(sp58, s32 *, 0x14) = M2C_FIELD(lbl_8015EA18, s32 *, 0x14);
    M2C_FIELD(sp58, s32 *, 0x18) = M2C_FIELD(lbl_8015EA18, s32 *, 0x18);
    M2C_FIELD(sp58, u16 *, 0x1C) = M2C_FIELD(lbl_8015EA18, u16 *, 0x1C);
    var_r31 = sp58;
    M2C_STRUCT_COPY((void *)((s32) sp9C + 4), (const void *)((s32) ((u8 *)lbl_8015EA38 - 4) + 4), 0x78);
    var_r29 = (u8 *)lbl_802BF100 + 0xB40;
    var_r23 = 0;
    do {
        strcpy(&sp118, M2C_FIELD((s32)lbl_801DB518, s32 *, 0));
        strcat(&sp118, var_r31);
        M2C_FIELD(sp38, M2C_UNK* *, 0x1C) = lbl_801DB5F0;
        M2C_FIELD(sp38, M2C_UNK* *, 0x0) = &sp118;
        M2C_FIELD(sp38, s32 *, 0x4) = 0;
        M2C_FIELD(sp38, s32 *, 0x8) = 0;
        M2C_FIELD(sp38, u8* *, 0xC) = NULL;
        M2C_FIELD(sp38, s32 *, 0x10) = 0;
        fn_8000B4E8((void *)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E07C), s32 *, 4)), (long)(sp38));
        var_r23 += 1;
        var_r31 += 3;
        temp_r3 = M2C_FIELD(M2C_FIELD(sp38, u8* *, 0xC), u8 **, 0xC);
        M2C_FIELD(var_r29, u8 *, 0) = (u8) M2C_FIELD(temp_r3, u8 *, 4);
        M2C_FIELD(var_r29, u8 *, 1) = (u8) M2C_FIELD(temp_r3, u8 *, 5);
        M2C_FIELD(var_r29, u8 *, 2) = (u8) M2C_FIELD(temp_r3, u8 *, 6);
        M2C_FIELD(var_r29, u8 *, 3) = (u8) M2C_FIELD(temp_r3, u8 *, 7);
        var_r29 += 4;
        M2C_FIELD(sp38, M2C_UNK* *, 0x1C) = lbl_801DB5F0;
    } while (var_r23 < 0xA);
    var_r26 = 0;
    while (var_r26 < 0xA) {
        var_r6 = &((s32 *)sp78)[0];
        (&((s32 *)sp78)[0])[var_r26] = (&((s32 *)spA0)[0])[HSD_Rand() % 30];
        var_ctr = var_r26;
        if (var_r26 > 0) {
            while (1) {
                if ((s32) *var_r6 == (s32) (&((s32 *)sp78)[0])[var_r26]) {
                    var_r26 -= 1;
                } else {
                    var_r6 += 4;
                    var_ctr -= 1;
                    if (var_ctr != 0) {
                        continue;
                    }
                }
                break;
            }
        }
        var_r26 += 1;
    }
    M2C_FIELD(arg0, s32 *, 0x2E0D0) = 0;
    do {

    } while (fn_8000E5B0(lbl_8035051C) == 0);
    var_r27 = (long *)((u8 *)lbl_802BF100 + 0xBB8);
    var_r28 = var_r27;
    var_r29_2 = &((s32 *)sp78)[0];
    var_r26_2 = 0;
    do {
        temp_r4 = *var_r29_2;
        if (temp_r4 < 0xA) {
            strcpy(&sp118);
            strcat(&sp118, (long *)((u8 *)sp58 + (*var_r29_2 * 3)));
            M2C_FIELD(sp18, M2C_UNK* *, 0x1C) = lbl_801DB5F0;
            M2C_FIELD(sp18, M2C_UNK* *, 0x0) = &sp118;
            M2C_FIELD(sp18, s32 *, 0x4) = 0;
            M2C_FIELD(sp18, s32 *, 0x8) = 0;
            M2C_FIELD(sp18, u8* *, 0xC) = NULL;
            M2C_FIELD(sp18, s32 *, 0x10) = 0;
            fn_8000B4E8((void *)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E084), s32 *, 4)), (long)(sp18));
            *var_r28 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(sp18, u8* *, 0xC), u8 **, 8), s32 **, 0x58);
            M2C_FIELD(sp18, M2C_UNK* *, 0x1C) = lbl_801DB5F0;
        } else if (temp_r4 < 0x22) {
            var_r5 = __nw__FUl(0x20);
            var_r5 = var_r5 == 0 ? var_r5 : fn_8001086C(M2C_FIELD(arg0, s32 *, 0x2E0A4), *var_r29_2 - 0xA);
            *(((u8 *)arg0) + ((M2C_FIELD(arg0, s32 *, 0x2E0D0) * 4) + 0x2E0A8)) = var_r5;
            *var_r28 = M2C_FIELD(*(((u8 *)arg0) + ((M2C_FIELD(arg0, s32 *, 0x2E0D0) * 4) + 0x2E0A8)), s32 *, 0xC) + 0x20;
            M2C_FIELD(arg0, s32 *, 0x2E0D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2E0D0) + 1);
        } else {
            *var_r28 = M2C_FIELD(*fn_800A1618(M2C_FIELD(lbl_8035051C, s32 *, 0xC), temp_r4 - 0x22), s32 *, 8);
        }
        var_r26_2 += 1;
        var_r28 += 4;
        var_r29_2 += 4;
    } while (var_r26_2 < 0xA);
    if ((s32) (lbl_803503EC - lbl_803503F0) == 2) {
        var_r24 = lbl_802BF100;
        var_r31_2 = 0;
        var_r30 = (u8 *)lbl_802BF100 + 0xB68;
        do {
            M2C_FIELD(sp8, M2C_UNK* *, 0x0) = var_r24;
            M2C_FIELD(sp8, s32 *, 0x4) = 2;
            M2C_FIELD(sp8, s32 *, 0x8) = 0;
            M2C_FIELD(sp8, s16 *, 0xC) = 0x10;
            M2C_FIELD(var_r30, s32 *, 0x28) = (long)((long **)((long **)((long **)((long **)((long **)((long **)((long **)((long **)(HSD_TlutLoadDesc((long **)(sp8)))))))))));
            temp_r0 = (var_r31_2 >> 0x1FU) + var_r31_2;
            var_r31_2 += 1;
            var_r24 += 0x20;
            var_r30 += 4;
            M2C_FIELD(var_r27, u8 **, 0x28) = (u8 *) ((u8 *)lbl_802BF100 + (((temp_r0 >> 1) << 9) + 0x140));
            var_r27 += 4;
        } while ((s32) var_r31_2 < 0xA);
    }
}
