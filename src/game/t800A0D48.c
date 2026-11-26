/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_8009DD10(void *, M2C_UNK);
void *__nw__FUl(s32);
M2C_UNK fn_8009F56C(u32 *, M2C_UNK);
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_8022A6B4[];
extern M2C_UNK lbl_8022A6D4[];
extern M2C_UNK lbl_801DB8B0[];
extern M2C_UNK lbl_8022A728[];
void fn_800A3890();
M2C_UNK __dl__FPv(void *);
M2C_UNK fn_80020694();
M2C_UNK ReadBmp(s32, s32);
s32 strncmp(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK lbl_8034FD48;
extern M2C_UNK lbl_8034FD50;
M2C_UNK fn_800E6288(s32);
void *string_ctor();
extern M2C_UNK lbl_801CB330[];
extern f32 lbl_80351B48;
extern f32 lbl_80351B4C;
extern f32 lbl_80351B50;
M2C_UNK __dla__FPv();
M2C_UNK string_dtor();
s32 *__nwa__FUl(s32);
u8 *fn_80015E5C(s32, M2C_UNK, s32 *);
void fn_80015934();
void *fn_80015C88();
u16 fn_80015ECC();
u16 fn_80015EFC();
u16 fn_80015F2C();
M2C_UNK PSMTXIdentity(M2C_UNK *);
void C_MTXOrtho();
void GXSetVtxDesc();
void GXClearVtxDesc();
void GXSetVtxAttrFmt();
void GXSetTexCoordGen2();
void GXSetNumTexGens();
u64 GXBegin(M2C_UNK, M2C_UNK, s32);
void fn_800E2CA4();
void GXSetChanCtrl();
void GXSetTevColorIn();
void GXSetTevAlphaIn();
void GXSetTevColorOp();
void GXSetTevAlphaOp();
void fn_800E4580();
void GXSetTevOrder();
void GXSetNumTevStages();
void GXSetBlendMode();
void GXSetZMode();
void GXSetProjection();
M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
void GXSetCurrentMtx();
void HSD_StateInvalidate();
extern M2C_UNK lbl_801DA508[];
extern M2C_UNK lbl_802B0898[];
extern s32 lbl_8035050C;
extern f32 lbl_80351B54;
extern f32 lbl_80351B58;
extern f32 lbl_80351B5C;
extern f32 lbl_80351B60;
extern f32 lbl_80351B64;
extern f32 lbl_80351B68;
extern f32 lbl_80351B6C;
extern f32 lbl_80351B70;
M2C_UNK GetMotionEndFrame(void **, s32);

void *fn_800A0D48(void *arg0, void *arg1, void *arg2, M2C_UNK arg_sp0);
void fn_800A0ECC(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0);
void *fn_800A13DC(void *arg0, s32 arg1);
void *fn_800A1444(void *arg0, s32 arg1);
void *fn_800A14BC(void *arg0, s16 arg1);
s32 fn_800A1534(void *arg0);
void fn_800A15A4(s32 arg0, s32 arg1);
void fn_800A1618(void *arg0);
void *fn_800A163C(void *arg0, s32 arg1, s32 arg2);
void *fn_800A1720(void *arg0, s16 arg1);
void method_setTTColSpacing(void *arg0, s32 arg1);
void fn_800A17A8(void *arg0);
s32 fn_800A1950(void *arg0);
void fn_800A1984(void *arg0, s32 arg1, s32 arg2, u8 arg3, f32 farg0, f32 farg1, f32 farg2);
s32 fn_800A2C18(s32 arg0);

void *fn_800A0D48(void *arg0, void *arg1, void *arg2, M2C_UNK arg_sp0) {
    u32 var_ctr;
    s32 temp_r0_3;
    s32 temp_r6;
    u32 temp_r0;
    u32 temp_r29;
    s32 temp_r0_2;
    u32 var_ctr_2;
    u32 var_r3;
    u8 *var_r28;
    u8 *var_r5;
    u8 *var_r4;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r29 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 8);
    temp_r6 = (s32) (temp_r29 - ((s32)arg2)) / 8;
    if (temp_r6 != 0) {
        var_r4 = arg2;
        var_r5 = arg1;
        var_r3 = (u32) ((temp_r29 + 7) - ((s32)var_r4)) >> 3U;
        if ((s32)(var_r4) < temp_r29) {
            temp_r0 = var_r3 >> 3U;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                    M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                    M2C_FIELD(var_r5, s32 *, 8) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                    M2C_FIELD(var_r5, s32 *, 0xC) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                    M2C_FIELD(var_r5, s32 *, 0x10) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                    M2C_FIELD(var_r5, s32 *, 0x14) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
                    M2C_FIELD(var_r5, s32 *, 0x18) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
                    M2C_FIELD(var_r5, s32 *, 0x1C) = (s32) M2C_FIELD(var_r4, s32 *, 0x1C);
                    M2C_FIELD(var_r5, s32 *, 0x20) = (s32) M2C_FIELD(var_r4, s32 *, 0x20);
                    M2C_FIELD(var_r5, s32 *, 0x24) = (s32) M2C_FIELD(var_r4, s32 *, 0x24);
                    M2C_FIELD(var_r5, s32 *, 0x28) = (s32) M2C_FIELD(var_r4, s32 *, 0x28);
                    M2C_FIELD(var_r5, s32 *, 0x2C) = (s32) M2C_FIELD(var_r4, s32 *, 0x2C);
                    M2C_FIELD(var_r5, s32 *, 0x30) = (s32) M2C_FIELD(var_r4, s32 *, 0x30);
                    M2C_FIELD(var_r5, s32 *, 0x34) = (s32) M2C_FIELD(var_r4, s32 *, 0x34);
                    M2C_FIELD(var_r5, s32 *, 0x38) = (s32) M2C_FIELD(var_r4, s32 *, 0x38);
                    temp_r0_2 = M2C_FIELD(var_r4, s32 *, 0x3C);
                    var_r4 += 0x40;
                    M2C_FIELD(var_r5, s32 *, 0x3C) = temp_r0_2;
                    var_r5 += 0x40;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r3 &= (u8)7;
                if (var_r3 != 0) {
                    goto block_7;
                }
            } else {
block_7:
                var_ctr_2 = var_r3;
                do {
                    M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                    temp_r0_3 = M2C_FIELD(var_r4, s32 *, 4);
                    var_r4 += 8;
                    M2C_FIELD(var_r5, s32 *, 4) = temp_r0_3;
                    var_r5 += 8;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
    }
    var_r28 = (unsigned char *)(((s32)arg1) + (temp_r6 * 8));
    while ((s32)(var_r28) < temp_r29) {
        fn_8009DD10(var_r28, -1);
        var_r28 += 8;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((s32) (((s32)arg2) - ((s32)arg1)) / 8));
    return arg1;
}

void fn_800A0ECC(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0) {
    s32 sp8[3];
    s32 temp_cr0_gt;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_ctr;
    u32 temp_r0;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r4;
    u16 temp_r4_3;
    u32 var_ctr_10;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_4;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_ctr_7;
    u32 var_ctr_8;
    u32 var_ctr_9;
    u32 var_r0;
    u32 var_r26;
    u32 var_r30;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *var_r3;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 *var_r5_3;
    u8 *var_r5_4;
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r7;
    u8 *var_r8;
    u8 *var_r9;

    var_r30 = arg2;
    if (var_r30 != 0) {
        if ((var_r30 > 0x1FFFFFFFU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x1FFFFFFF - var_r30))) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A6B4, __files);
            abort();
        }
        temp_r3 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r3 + var_r30;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r3 = arg3;
            var_r6 = M2C_FIELD(arg0, u8 **, 8) + (temp_r3 * 8);
            temp_r7 = (s32) (var_r6 - arg1) / 8;
            temp_cr0_gt = var_r30 > (u32) temp_r7;
            if (temp_cr0_gt != 0) {
                var_r5 = var_r6;
                var_ctr = var_r30 - temp_r7;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r5 != NULL) {
                            M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
                            M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
                        }
                        var_r5 = var_r5 + 8;
                        var_r30 = var_r30 - 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr = var_ctr - 1;
                    } while (var_ctr != 0);
                }
                var_r7 = arg1;
                var_ctr_2 = ((var_r6 + 7) - arg1) >> 3U;
                if (arg1 < var_r6) {
                    do {
                        if (var_r5 != NULL) {
                            M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                            M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r7, s32 *, 4);
                        }
                        var_r7 = var_r7 + 8;
                        var_r5 = var_r5 + 8;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 = var_ctr_2 - 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r5 = var_r30 * 8;
                var_r8 = var_r6 - temp_r5;
                var_r9 = var_r6;
                var_ctr_3 = (u32) ((var_r6 + 7) - var_r8) >> 3U;
                if (var_r8 < var_r6) {
                    do {
                        if (var_r9 != NULL) {
                            M2C_FIELD(var_r9, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                            M2C_FIELD(var_r9, s32 *, 4) = (s32) M2C_FIELD(var_r8, s32 *, 4);
                        }
                        var_r8 = var_r8 + 8;
                        var_r9 = var_r9 + 8;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 = var_ctr_3 - 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r4_2 = (temp_r7 - var_r30) * 8;
                if (((u32) (var_r6 - temp_r4_2) <= (s32)(arg3)) && (arg3 < var_r6)) {
                    var_r3 = var_r3 + temp_r5;
                }
                var_r5_2 = (unsigned char *)(((s32)arg1) + temp_r4_2);
                var_r4 = (u32) ((var_r5_2 + 7) - arg1) >> 3U;
                if (var_r5_2 > arg1) {
                    temp_r0 = var_r4 >> 3U;
                    var_ctr_4 = temp_r0;
                    if (temp_r0 != 0) {
                        do {
                            M2C_FIELD(var_r6, s32 *, -8) = (s32) M2C_FIELD(var_r5_2, s32 *, -8);
                            M2C_FIELD(var_r6, s32 *, -4) = (s32) M2C_FIELD(var_r5_2, s32 *, -4);
                            M2C_FIELD(var_r6, s32 *, -0x10) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x10);
                            M2C_FIELD(var_r6, s32 *, -0xC) = (s32) M2C_FIELD(var_r5_2, s32 *, -0xC);
                            M2C_FIELD(var_r6, s32 *, -0x18) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x18);
                            M2C_FIELD(var_r6, s32 *, -0x14) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x14);
                            M2C_FIELD(var_r6, s32 *, -0x20) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x20);
                            M2C_FIELD(var_r6, s32 *, -0x1C) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x1C);
                            M2C_FIELD(var_r6, s32 *, -0x28) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x28);
                            M2C_FIELD(var_r6, s32 *, -0x24) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x24);
                            M2C_FIELD(var_r6, s32 *, -0x30) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x30);
                            M2C_FIELD(var_r6, s32 *, -0x2C) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x2C);
                            M2C_FIELD(var_r6, s32 *, -0x38) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x38);
                            M2C_FIELD(var_r6, s32 *, -0x34) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x34);
                            M2C_FIELD(var_r6, s32 *, -0x40) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x40);
                            temp_r0_2 = M2C_FIELD(var_r5_2, s32 *, -0x3C);
                            var_r5_2 = var_r5_2 - 0x40;
                            M2C_FIELD(var_r6, s32 *, -0x3C) = temp_r0_2;
                            var_r6 = var_r6 - 0x40;
                            var_ctr_4 = var_ctr_4 - 1;
                        } while (var_ctr_4 != 0);
                        var_r4 = var_r4 & 7;
                        if (var_r4 != 0) {
                            goto block_26;
                        }
                    } else {
block_26:
                        var_ctr_5 = var_r4;
                        do {
                            M2C_FIELD(var_r6, s32 *, -8) = (s32) M2C_FIELD(var_r5_2, s32 *, -8);
                            temp_r0_3 = M2C_FIELD(var_r5_2, s32 *, -4);
                            var_r5_2 = var_r5_2 - 8;
                            M2C_FIELD(var_r6, s32 *, -4) = temp_r0_3;
                            var_r6 = var_r6 - 8;
                            var_ctr_5 = var_ctr_5 - 1;
                        } while (var_ctr_5 != 0);
                    }
                }
            }
            var_r5_3 = arg1;
            var_r4_2 = var_r30;
            if (var_r30 != 0) {
                temp_r0_4 = var_r30 >> 3U;
                var_ctr_6 = temp_r0_4;
                if (temp_r0_4 != 0) {
                    do {
                        M2C_FIELD(var_r5_3, s32 *, 0) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        M2C_FIELD(var_r5_3, s32 *, 8) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 0xC) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        M2C_FIELD(var_r5_3, s32 *, 0x10) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 0x14) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        M2C_FIELD(var_r5_3, s32 *, 0x18) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 0x1C) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        M2C_FIELD(var_r5_3, s32 *, 0x20) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 0x24) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        M2C_FIELD(var_r5_3, s32 *, 0x28) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 0x2C) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        M2C_FIELD(var_r5_3, s32 *, 0x30) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 0x34) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        M2C_FIELD(var_r5_3, s32 *, 0x38) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 0x3C) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        var_r5_3 = var_r5_3 + 0x40;
                        var_ctr_6 = var_ctr_6 - 1;
                    } while (var_ctr_6 != 0);
                    var_r4_2 = var_r4_2 & 7;
                    if (var_r4_2 != 0) {
                        goto block_32;
                    }
                } else {
block_32:
                    var_ctr_7 = var_r4_2;
                    do {
                        M2C_FIELD(var_r5_3, s32 *, 0) = (s32) M2C_FIELD(var_r3, s32 *, 0);
                        M2C_FIELD(var_r5_3, s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, 4);
                        var_r5_3 = var_r5_3 + 8;
                        var_ctr_7 = var_ctr_7 - 1;
                    } while (var_ctr_7 != 0);
                }
            }
        } else {
            var_r0 = 1;
            M2C_FIELD(sp8, u32 *, 0x0) = 0;
            M2C_FIELD(sp8, u32 *, 0x4) = 0;
            M2C_FIELD(sp8, u8* *, 0x8) = NULL;
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0);
            if (temp_r3_2 != 0) {
                var_r0 = temp_r3_2;
            }
            var_r26 = var_r0;
            while (temp_r4 > var_r26) {
                if (var_r26 < 0x0FFFFFFFU) {
                    var_r26 = var_r26 * 2;
                } else {
                    var_r26 = 0x1FFFFFFF;
                }
            }
            temp_r3_3 = __nw__FUl(var_r26 * 8);
            if (temp_r3_3 == NULL) {
                fprintf((u8 *)__files + 0xA0, lbl_8022A6D4, __files);
                abort();
            }
            M2C_FIELD(sp8, u8* *, 0x8) = temp_r3_3;
            var_r6_2 = temp_r3_3;
            M2C_FIELD(sp8, u32 *, 0x0) = var_r26;
            var_r5_4 = M2C_FIELD(arg0, u8 **, 8);
            temp_r4_3 = (unsigned long)(var_r5_4 + (M2C_FIELD(arg0, u32 *, 4) * 8));
            var_ctr_8 = (u32) ((((s32)arg1) + 7) - ((s32)var_r5_4)) >> 3U;
            if (var_r5_4 < arg1) {
                do {
                    if (var_r6_2 != NULL) {
                        M2C_FIELD(var_r6_2, s32 *, 0) = (s32) M2C_FIELD(var_r5_4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 4) = (s32) M2C_FIELD(var_r5_4, s32 *, 4);
                    }
                    var_r5_4 = var_r5_4 + 8;
                    var_r6_2 = var_r6_2 + 8;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_8 = var_ctr_8 - 1;
                } while (var_ctr_8 != 0);
            }
            var_ctr_9 = var_r30;
            if (var_r30 != 0) {
                do {
                    if (var_r6_2 != NULL) {
                        M2C_FIELD(var_r6_2, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
                    }
                    var_r6_2 = var_r6_2 + 8;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_9 = var_ctr_9 - 1;
                } while (var_ctr_9 != 0);
            }
            var_ctr_10 = (u32) ((temp_r4_3 + 7) - ((s32)var_r5_4)) >> 3U;
            if ((s32)(var_r5_4) < temp_r4_3) {
                do {
                    if (var_r6_2 != NULL) {
                        M2C_FIELD(var_r6_2, s32 *, 0) = (s32) M2C_FIELD(var_r5_4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 4) = (s32) M2C_FIELD(var_r5_4, s32 *, 4);
                    }
                    var_r5_4 = var_r5_4 + 8;
                    var_r6_2 = var_r6_2 + 8;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_10 = var_ctr_10 - 1;
                } while (var_ctr_10 != 0);
            }
            if (sp8 != arg0) {
                temp_r3_4 = M2C_FIELD(sp8, u32 *, 0x0);
                M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
                M2C_FIELD(arg0, u32 *, 0) = temp_r3_4;
                temp_r3_5 = M2C_FIELD(sp8, u8* *, 0x8);
                M2C_FIELD(sp8, u8* *, 0x8) = M2C_FIELD(arg0, u8 **, 8);
                M2C_FIELD(arg0, u8 **, 8) = temp_r3_5;
                temp_r3_6 = M2C_FIELD(sp8, u32 *, 0x4);
                M2C_FIELD(sp8, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = temp_r3_6;
            }
            fn_8009F56C((unsigned long *)(sp8), -1);
        }
    }
}

void *fn_800A13DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_801DB8B0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_8022A728;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    fn_800A15A4((long)(arg0), (long)((u8 *) arg1));
    return arg0;
}

void *fn_800A1444(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_801DB8B0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, u16 *, 6) = 0U;
    M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_8022A728;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    fn_800A3890((u8 *) M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 3);
    return arg0;
}

void *fn_800A14BC(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_8022A728;
        fn_80020694(((s32)arg0) + 0xC, -1);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 8) = lbl_801DB8B0;
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

s32 fn_800A1534(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 6) & 1) {
        return 1;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) == 0U) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    fn_800A3890(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 1);
    return 1;
}

void fn_800A15A4(s32 arg0, s32 arg1) {
    s32 var_r31;

    var_r31 = arg1;
    if ((strncmp(var_r31, &lbl_8034FD48, 4) == 0) || (strncmp(var_r31, &lbl_8034FD50, 4) == 0)) {
        var_r31 += 4;
    }
    ReadBmp(arg0 + 0xC, var_r31);
}

void fn_800A1618(void *arg0) {
    fn_800E6288(M2C_FIELD(arg0, s32 *, 0x14));
}

void *fn_800A163C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp8;

    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD((u16)lbl_801CB330, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(lbl_801CB330, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(lbl_801CB330, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    string_ctor(((s32)arg0) + 0x50);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 4;
    M2C_FIELD(arg0, s32 *, 0x80) = 5;
    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    return arg0;
}

void *fn_800A1720(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        __dla__FPv(M2C_FIELD(arg0, s32 *, 0x28));
        string_dtor(((s32)arg0) + 0x50, -1);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void method_setTTColSpacing(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (arg1 + 4);
    fn_800A17A8(arg0);
}

void fn_800A17A8(void *arg0) {
    u8 *var_r3;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r31;
    s32 var_r4;
    s32 sp8;
    u8 *var_r4_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    __dla__FPv(M2C_FIELD(arg0, s32 **, 0x28));
    var_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 0xC);
    if (*var_r3 == 0) {
        M2C_FIELD(arg0, s32 **, 0x28) = __nwa__FUl(4);
        *M2C_FIELD(arg0, s32 **, 0x28) = 0;
        return;
    }
    var_r4 = 0;
    temp_r0 = *var_r3;
    var_r3 += 1;
    while ((s8) temp_r0 != 0) {
        if ((s8) temp_r0 == 0xA) {
            var_r4 += 1;
        }
        temp_r0 = *var_r3;
        var_r3 += 1;
    }
    M2C_FIELD(arg0, s32 **, 0x28) = __nwa__FUl((var_r4 + 1) * 4);
    var_r31 = 0;
    var_r4_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 0xC);
    while (1) {
        temp_r0_2 = M2C_FIELD(var_r4_2, u8 *, 0);
        switch (temp_r0_2) {                       /* switch 2; irregular */
        case 0x0:                                       /* switch 2 */
            break;
        case 0xA:                                       /* switch 2 */
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x30);
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r5 + 1);
            M2C_FIELD(arg0, s32 **, 0x28)[temp_r5] = var_r31;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < var_r31) {
                M2C_FIELD(arg0, s32 *, 0x2C) = var_r31;
            }
            var_r31 = 0;
            var_r4_2 += 1;
            continue;
        case 0x5E:                                      /* switch 2 */
            var_r4_2 += 2;
            continue;
        case 0x1B:                                      /* switch 2 */
            temp_r0_3 = M2C_FIELD(var_r4_2, u8 *, 1);
            var_r4_2 += 2;
            switch ((s8) temp_r0_3) {                   /* switch 1; irregular */
            case 0x5C:                                  /* switch 1 */
                break;
            case 0x5D:                                  /* switch 1 */
                var_r4_2 += 2;
                break;
            }
            continue;
        default:                                        /* switch 2 */
            var_r4_2 = fn_80015E5C(M2C_FIELD(arg0, s32 *, 0), 0, &sp8);
            var_r31 = sp8 + (M2C_FIELD(arg0, s32 *, 0x7C) + var_r31);
            continue;
        }
        break;
    }
    if (var_r31 > 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r4 + 1);
        M2C_FIELD(arg0, s32 **, 0x28)[temp_r4] = var_r31;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < var_r31) {
            M2C_FIELD(arg0, s32 *, 0x2C) = var_r31;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}

s32 fn_800A1950(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r4 == 0) {
        return 1;
    }
    if (temp_r4 > 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_r4 - 1);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + 1);
    return 0;
}

void fn_800A1984(void *arg0, s32 arg1, s32 arg2, u8 arg3, f32 farg0, f32 farg1, f32 farg2) {
    s32 unksp2B;
    s32 unksp2A;
    s32 unksp29;
    s32 unksp2F;
    s32 unksp2E;
    s32 unksp2D;
    s32 saved_reg_r23;
    s32 saved_reg_r22;
    s32 saved_reg_r21;
    s32 saved_reg_r20;
    s32 sp120;
    s32 sp11C;
    s32 sp118;
    s16 sp114;
    s32 sp110;
    s32 sp10C;
    u32 sp108;
    s32 sp104;
    s16 sp100;
    M2C_UNK sp60;
    M2C_UNK sp30;
    s32 sp2C;                                       /* compiler-managed */
    s32 sp28;                                       /* compiler-managed */
    u32 sp24;
    s32 sp20;
    s32 sp1C;
    s8 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f8;
    s16 temp_r0_11;
    s16 temp_r0_2;
    s16 temp_r0_9;
    s16 temp_r14;
    s16 temp_r16;
    s16 temp_r18;
    s16 temp_r18_2;
    s16 temp_r18_3;
    s16 temp_r19;
    s16 temp_r24;
    s16 temp_r3_11;
    s16 temp_r3_2;
    s16 temp_r3_8;
    s16 temp_r3_9;
    s16 temp_r4_3;
    s16 temp_r5;
    s16 temp_r6_4;
    s16 var_r14;
    s16 var_r17;
    s16 var_r19;
    s16 var_r20;
    s16 var_r21;
    s16 var_r22;
    s16 var_r23;
    s16 var_r26;
    s16 var_r27;
    s16 var_r28;
    s16 var_r29;
    s16 var_r4;
    s16 var_r5_2;
    s16 var_r6_4;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_3;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r11;
    s32 temp_r14_2;
    s32 temp_r14_3;
    s32 temp_r14_4;
    s32 temp_r14_5;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r31;
    s32 var_r5;
    s32 var_r6_3;
    s32 var_r8;
    u32 temp_r3_4;
    u32 temp_r3_7;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *var_r25;
    u8 *var_r6;
    u8 *var_r6_2;

    var_r20 = saved_reg_r20;
    var_r21 = saved_reg_r21;
    var_r22 = saved_reg_r22;
    var_r23 = saved_reg_r23;
    if (((u8) M2C_FIELD(arg0, u8 *, 0x10) != 0) && ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u32 *, 0) != 0U) && (temp_r0 = M2C_FIELD(arg0, s32 *, 0x80), ((temp_r0 < arg1) == 0))) {
        if (arg2 < temp_r0) {
            return;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x74) & 0x100) || ((s32) lbl_8035050C <= 2)) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x58) == 0) {
                M2C_FIELD(arg0, s32 *, 0x58) = -1;
                M2C_FIELD(arg0, u8 *, 0x10) = 0U;
                return;
            }
            if (arg3 != 0) {
                C_MTXOrtho(&sp60, -224.0f, 224.0f, -320.0f, 320.0f, 0.0f, -100.0f);
                GXSetProjection(&sp60, 1);
                PSMTXIdentity(&sp30);
                GXLoadPosMtxImm(&sp30, 0);
                GXSetCurrentMtx(0);
            }
            fn_800E2CA4(0U);
            GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
            GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
            GXSetZMode(1, 7, 0);
            GXSetBlendMode(1, 4, 5, 0);
            temp_r0_2 = (s16) (16.0f * (M2C_FIELD(arg0, f32 *, 0x48) * (f32) fn_80015ECC(M2C_FIELD(arg0, u8 **, 0))));
            temp_r14 = temp_r0_2;
            temp_r18 = (s16) ((s32) (((u32) temp_r14 >> 0x1FU) + temp_r14) >> 1);
            var_r17 = 0;
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x70);
            temp_r16 = (s16) (16.0f * (M2C_FIELD(arg0, f32 *, 0x4C) * (f32) fn_80015EFC(M2C_FIELD(arg0, u8 **, 0))));
            if (temp_r3 & 2) {
                var_r17 = (s16) ((s32) (((u32) temp_r18 >> 0x1FU) + temp_r18) >> 1);
            }
            if (temp_r3 & 4) {
                temp_r3_2 = -temp_r18;
                var_r17 = (s16) ((s32) (((u32) temp_r3_2 >> 0x1FU) + temp_r3_2) >> 1);
            }
            temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x74);
            if (temp_r3_3 & 0x10) {
                sp114 = (s16) (16.0f * -(((f32) M2C_FIELD(arg0, s32 *, 0x2C) * M2C_FIELD(arg0, f32 *, 0x48) * 0.5f) - (farg0 + M2C_FIELD(arg0, f32 *, 0x40))));
            } else if (temp_r3_3 & 0x20) {
                sp114 = (s16) (16.0f * -(((f32) M2C_FIELD(arg0, s32 *, 0x2C) * M2C_FIELD(arg0, f32 *, 0x48)) - (farg0 + M2C_FIELD(arg0, f32 *, 0x40))));
            } else {
                sp114 = (s16) (16.0f * (farg0 + M2C_FIELD(arg0, f32 *, 0x40)));
            }
            temp_r19 = (s16) (16.0f * farg2);
            temp_r18_2 = (s16) (16.0f * (farg1 + M2C_FIELD(arg0, f32 *, 0x44)));
            if ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0) {
                GXSetNumTexGens(1U);
                GXSetTexCoordGen2(0U, 1, 4U, 0x3C, 0, 0x7D);
                GXSetNumTevStages(1U);
                GXSetTevOrder(0, 0xFF, 0xFF, 0xFF);
                GXSetTevColorOp(0, 0, 0, 0, 1, 0);
                GXSetTevColorIn(0, 2, 0xF, 0xF, 0xF);
                GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
                GXSetTevAlphaIn(0, 1, 7, 7, 7);
                GXClearVtxDesc();
                GXSetVtxDesc(9U);
                GXSetVtxAttrFmt(0U, 9, 1);
                temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x14);
                switch (temp_r0_3) {                /* switch 1; irregular */
                case 3:                             /* switch 1 */
                    temp_f2 = M2C_FIELD(arg0, f32 *, 0x48);
                    temp_f8 = M2C_FIELD(arg0, f32 *, 0x4C);
                    var_r20 = (s16) ((16.0f * ((f32) M2C_FIELD(arg0, s32 *, 0x20) * temp_f2)) + (f32) sp114);
                    var_r22 = (s16) ((16.0f * ((f32) M2C_FIELD(arg0, s32 *, 0x24) * temp_f2)) + (f32) sp114);
                    var_r21 = (s16) ((16.0f * ((f32) M2C_FIELD(arg0, s32 *, 0x18) * temp_f8)) + (f32) temp_r18_2);
                    var_r23 = (s16) ((16.0f * ((f32) M2C_FIELD(arg0, s32 *, 0x1C) * temp_f8)) + (f32) temp_r18_2);
                    break;
                case 1:                             /* switch 1 */
                    temp_r6 = M2C_FIELD(arg0, s32 *, 0x34);
                    temp_f3 = M2C_FIELD(arg0, f32 *, 0x48);
                    var_r20 = (s16) -((16.0f * ((f32) temp_r6 * temp_f3)) - (f32) sp114);
                    var_r22 = (s16) ((16.0f * (temp_f3 * (f32) (M2C_FIELD(arg0, s32 *, 0x2C) + (temp_r6 * 2)))) + (f32) sp114);
                    var_r21 = (s16) -((16.0f * ((f32) temp_r6 * M2C_FIELD(arg0, f32 *, 0x4C))) - (f32) temp_r18_2);
                    temp_r14_2 = (M2C_FIELD(arg0, s32 *, 0x30) - 1) * (M2C_FIELD(arg0, s32 *, 0x78) + fn_80015F2C(M2C_FIELD(arg0, u8 **, 0)));
                    var_r23 = (s16) ((16.0f * (M2C_FIELD(arg0, f32 *, 0x4C) * (f32) (fn_80015EFC(M2C_FIELD(arg0, u8 **, 0)) + (temp_r14_2 + (M2C_FIELD(arg0, s32 *, 0x34) * 2))))) + (f32) var_r21);
                    break;
                case 2:                             /* switch 1 */
                    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
                    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x48);
                    var_r20 = (s16) -((16.0f * ((f32) temp_r4 * temp_f3_2)) - (f32) sp114);
                    var_r22 = (s16) ((16.0f * (temp_f3_2 * (f32) (temp_r4 * 2))) + (f32) (sp114 + (temp_r14 * M2C_FIELD(arg0, s32 *, 0x38))));
                    var_r21 = (s16) -((16.0f * ((f32) temp_r4 * M2C_FIELD(arg0, f32 *, 0x4C))) - (f32) temp_r18_2);
                    temp_r14_3 = (M2C_FIELD(arg0, s32 *, 0x3C) - 1) * (M2C_FIELD(arg0, s32 *, 0x78) + fn_80015F2C(M2C_FIELD(arg0, u8 **, 0)));
                    var_r23 = (s16) ((16.0f * (M2C_FIELD(arg0, f32 *, 0x4C) * (f32) (fn_80015EFC(M2C_FIELD(arg0, u8 **, 0)) + (temp_r14_3 + (M2C_FIELD(arg0, s32 *, 0x34) * 2))))) + (f32) var_r21);
                    break;
                }
                sp14 = M2C_FIELD(arg0, s32 *, 0xC);
                fn_800E4580(1, &sp14);
                GXBegin(0x80, 0, 4);
                *(s16 *)0xCC008000 = var_r20;
                *(s16 *)0xCC008000 = var_r21;
                *(s16 *)0xCC008000 = temp_r19;
                *(s16 *)0xCC008000 = var_r22;
                *(s16 *)0xCC008000 = var_r21;
                *(s16 *)0xCC008000 = temp_r19;
                *(s16 *)0xCC008000 = var_r22;
                *(s16 *)0xCC008000 = var_r23;
                *(s16 *)0xCC008000 = temp_r19;
                *(s16 *)0xCC008000 = var_r20;
                *(s16 *)0xCC008000 = var_r23;
                *(s16 *)0xCC008000 = temp_r19;
            }
            sp110 = 0;
            sp10C = (s32) ((M2C_FIELD(arg0, f32 *, 0x60) * (f32) M2C_FIELD(arg0, s32 *, 0x64)) / 60.0f);
            fn_800E2CA4(0U);
            GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
            GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
            GXSetNumTevStages(1U);
            GXSetTevOrder(0, 0, 0, 0xFF);
            GXSetTevColorOp(0, 0, 0, 0, 1, 0);
            GXSetTevColorIn(0, 2, 0xF, 0xF, 0xF);
            GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(0, 4, 7, 7, 7);
            GXClearVtxDesc();
            GXSetVtxDesc(9U);
            GXSetVtxDesc(0xDU);
            GXSetVtxAttrFmt(0U, 9, 1);
            GXSetVtxAttrFmt(0U, 0xD, 1);
            GXSetNumTexGens(1U);
            GXSetTexCoordGen2(0U, 1, 4U, 0x1E, 0, 0x7D);
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x74);
            sp108 = 0U;
            var_r26 = 0;
            var_r14 = 0;
            sp104 = 0;
            if (temp_r4_2 & 0x10) {
                temp_r3_4 = M2C_FIELD(arg0, s32 *, 0x2C) - *M2C_FIELD(arg0, s32 **, 0x28);
                var_r26 = (s16) ((s32) ((temp_r3_4 >> 0x1FU) + temp_r3_4) >> 1);
            } else if (temp_r4_2 & 0x20) {
                var_r26 = M2C_FIELD(arg0, s32 *, 0x2C) - *M2C_FIELD(arg0, s32 **, 0x28);
            }
            if (temp_r4_2 & 0x40) {
                temp_r14_4 = (M2C_FIELD(arg0, s32 *, 0x30) - 1) * (M2C_FIELD(arg0, s32 *, 0x78) + fn_80015F2C(M2C_FIELD(arg0, u8 **, 0)));
                var_r14 = (s16) (16.0f * (M2C_FIELD(arg0, f32 *, 0x4C) * (f32) -(fn_80015EFC(M2C_FIELD(arg0, u8 **, 0)) + temp_r14_4)) * 0.5f);
            } else if (temp_r4_2 & 0x80) {
                temp_r14_5 = (M2C_FIELD(arg0, s32 *, 0x30) - 1) * (M2C_FIELD(arg0, s32 *, 0x78) + fn_80015F2C(M2C_FIELD(arg0, u8 **, 0)));
                var_r14 = (s16) (16.0f * (M2C_FIELD(arg0, f32 *, 0x4C) * (f32) -(fn_80015EFC(M2C_FIELD(arg0, u8 **, 0)) + temp_r14_5)));
            }
            sp120 = (s32) temp_r18_2;
            var_r31 = 0;
            sp11C = (s32) temp_r16;
            var_r25 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 0xC);
            sp118 = (s32) var_r17;
            sp2C = M2C_FIELD(arg0, s32 *, 4);
            sp28 = M2C_FIELD(arg0, s32 *, 8);
            while (1) {
                temp_r0_4 = M2C_FIELD(var_r25, u8 *, 0);
                switch ((s8) temp_r0_4) {               /* switch 3; irregular */
                case 0x0:                               /* switch 3 */
                    break;
                case 0xA:                               /* switch 3 */
                    var_r31 += 4;
                    temp_r3_5 = sp104 + 1;
                    sp104 = temp_r3_5;
                    if (temp_r3_5 < (s32) M2C_FIELD(arg0, s32 *, 0x30)) {
                        temp_r3_6 = M2C_FIELD(arg0, s32 *, 0x74);
                        if (temp_r3_6 & 0x10) {
                            temp_r3_7 = M2C_FIELD(arg0, s32 *, 0x2C) - *(M2C_FIELD(arg0, s32 **, 0x28) + var_r31);
                            var_r26 = (s16) ((s32) ((temp_r3_7 >> 0x1FU) + temp_r3_7) >> 1);
                        } else if (temp_r3_6 & 0x20) {
                            var_r26 = M2C_FIELD(arg0, s32 *, 0x2C) - *(M2C_FIELD(arg0, s32 **, 0x28) + var_r31);
                        } else {
                            var_r26 = 0;
                        }
                    }
                    var_r25 += 1;
                    var_r14 = (s16) ((16.0f * (M2C_FIELD(arg0, f32 *, 0x4C) * (f32) (M2C_FIELD(arg0, s32 *, 0x78) + fn_80015F2C(M2C_FIELD(arg0, u8 **, 0))))) + (f32) var_r14);
                    continue;
                case 0x5E:                              /* switch 3 */
                    temp_r0_5 = M2C_FIELD(var_r25, u8 *, 1);
                    var_r25 += 2;
                    if ((s8) temp_r0_5 == 0x5E) {
                        sp2C = (u8) M2C_FIELD(arg0, s32 *, 4);
                        unksp2D = M2C_FIELD(arg0, u8 *, 5);
                        unksp2E = M2C_FIELD(arg0, u8 *, 6);
                        unksp2F = M2C_FIELD(arg0, u8 *, 7);
                    } else if (((s8) temp_r0_5 >= 0x30) && ((s8) temp_r0_5 <= 0x37)) {
                        temp_r6_2 = (u8 *)lbl_801CB330 + (((s8) temp_r0_5 - 0x28) * 4);
                        sp2C = M2C_FIELD(temp_r6_2, u8 *, 0);
                        unksp2D = M2C_FIELD(temp_r6_2, u8 *, 1);
                        unksp2E = M2C_FIELD(temp_r6_2, u8 *, 2);
                        unksp2F = M2C_FIELD(temp_r6_2, u8 *, 3);
                    } else if (*((u8 *)lbl_802B0898 + (u8) (s8) temp_r0_5) & 0x80) {
                        temp_r6_3 = (u8 *)lbl_801CB330 + (M2C_FIELD(((u8 *)lbl_801DA508 + ((s8) temp_r0_5 * 4)), s32 *, -0x104) * 4);
                        sp2C = M2C_FIELD(temp_r6_3, u8 *, 0);
                        unksp2D = M2C_FIELD(temp_r6_3, u8 *, 1);
                        unksp2E = M2C_FIELD(temp_r6_3, u8 *, 2);
                        unksp2F = M2C_FIELD(temp_r6_3, u8 *, 3);
                    } else {
                        var_r25 -= 1;
                    }
                    continue;
                case 0x1B:                              /* switch 3 */
                    temp_r0_6 = M2C_FIELD(var_r25, u8 *, 1);
                    var_r25 += 2;
                    switch ((s8) temp_r0_6) {           /* switch 2; irregular */
                    case 0x5C:                          /* switch 2 */
                        break;
                    case 0x5B:                          /* switch 2 */
                        temp_r0_7 = (s8) M2C_FIELD(var_r25, u8 *, 1) + ((((s8) M2C_FIELD(var_r25, u8 *, 0) - 0x30) * 8) - 0x30);
                        if (temp_r0_7 < 0x39) {
                            if (temp_r0_7 != 0) {
                                var_r6 = (u8 *)lbl_801CB330 + (temp_r0_7 * 4);
                            } else {
                                var_r6 = (unsigned char *)(((s32)arg0) + 4);
                            }
                            sp2C = M2C_FIELD(var_r6, u8 *, 0);
                            unksp2D = M2C_FIELD(var_r6, u8 *, 1);
                            unksp2E = M2C_FIELD(var_r6, u8 *, 2);
                            unksp2F = M2C_FIELD(var_r6, u8 *, 3);
                        }
                        var_r25 += 2;
                        break;
                    case 0x5D:                          /* switch 2 */
                        temp_r0_8 = (s8) M2C_FIELD(var_r25, u8 *, 1) + ((((s8) M2C_FIELD(var_r25, u8 *, 0) - 0x30) * 8) - 0x30);
                        if (temp_r0_8 < 0x39) {
                            if (temp_r0_8 != 0) {
                                var_r6_2 = (u8 *)lbl_801CB330 + (temp_r0_8 * 4);
                            } else {
                                var_r6_2 = (unsigned char *)(((s32)arg0) + 8);
                            }
                            sp28 = M2C_FIELD(var_r6_2, u8 *, 0);
                            unksp29 = M2C_FIELD(var_r6_2, u8 *, 1);
                            unksp2A = M2C_FIELD(var_r6_2, u8 *, 2);
                            unksp2B = M2C_FIELD(var_r6_2, u8 *, 3);
                        }
                        var_r25 += 2;
                        break;
                    }
                    continue;
                default:                                /* switch 3 */
                    sp110 += 1;
                    if (!(M2C_FIELD(arg0, f32 *, 0x60) > 0.0f) || (sp10C >= sp110)) {
                        var_r25 = fn_80015C88(M2C_FIELD(arg0, u8 **, 0), var_r25, (s32) &sp24, (s32) &sp20, (s32) &sp1C, (s32) &sp18);
                        if (sp108 != sp24) {
                            fn_80015934(M2C_FIELD(arg0, u8 **, 0), (s32) sp24, 0, 0x1E);
                            sp108 = sp24;
                        }
                        temp_r3_8 = sp120 + var_r14;
                        temp_f4 = M2C_FIELD(arg0, f32 *, 0x48);
                        var_r29 = temp_r3_8;
                        temp_r3_9 = temp_r3_8 + sp11C;
                        temp_f0 = (16.0f * ((f32) var_r26 * temp_f4)) + (f32) sp114;
                        temp_r5 = (sp20 + sp18) * 2;
                        var_r19 = (sp1C * 2) - 1;
                        temp_r6_4 = sp20 * 2;
                        var_r26 = sp18 + (M2C_FIELD(arg0, s32 *, 0x7C) + var_r26);
                        temp_r24 = (s16) temp_f0;
                        sp100 = (s16) ((16.0f * ((f32) sp18 * temp_f4)) + (f32) temp_r24);
                        temp_r18_3 = ((sp1C + fn_80015EFC(M2C_FIELD(arg0, u8 **, 0))) * 2) - 1;
                        if (var_r19 < 0) {
                            var_r19 = 0;
                        }
                        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x68);
                        var_r27 = temp_r24;
                        var_r28 = sp100;
                        temp_r4_3 = var_r27 + sp118;
                        temp_r0_9 = var_r28 + sp118;
                        if (temp_r5_2 & 2) {
                            sp10 = (s32) sp28;
                            fn_800E4580(1, &sp10);
                            GXBegin(0x80, 0, 0x20);
                            var_r5 = -M2C_FIELD(arg0, s32 *, 0x6C);
                            while (var_r5 <= (temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x6C))) {
                                temp_r3_10 = var_r5 * 0x10;
                                var_r6_3 = -temp_r0_10;
                                temp_r0_11 = var_r29 + temp_r3_10;
                                temp_r3_11 = temp_r3_9 + temp_r3_10;
                                while (var_r6_3 <= (temp_r7 = M2C_FIELD(arg0, s32 *, 0x6C))) {
                                    if ((var_r6_3 != 0) || (var_r5 != 0)) {
                                        temp_r11 = var_r6_3 * 0x10;
                                        *(u8 *)0xCC008000 = (s16) (temp_r4_3 + temp_r11);
                                        *(u8 *)0xCC008000 = temp_r0_11;
                                        *(u8 *)0xCC008000 = temp_r19;
                                        *(u8 *)0xCC008000 = temp_r6_4;
                                        *(u8 *)0xCC008000 = var_r19;
                                        *(u8 *)0xCC008000 = (s16) (temp_r0_9 + temp_r11);
                                        *(u8 *)0xCC008000 = temp_r0_11;
                                        *(u8 *)0xCC008000 = temp_r19;
                                        *(u8 *)0xCC008000 = temp_r5;
                                        *(u8 *)0xCC008000 = var_r19;
                                        *(u8 *)0xCC008000 = (s16) (((u8 *)var_r28) + temp_r11);
                                        *(u8 *)0xCC008000 = temp_r3_11;
                                        *(u8 *)0xCC008000 = temp_r19;
                                        *(u8 *)0xCC008000 = temp_r5;
                                        *(u8 *)0xCC008000 = temp_r18_3;
                                        *(u8 *)0xCC008000 = (s16) (((u8 *)var_r27) + temp_r11);
                                        *(u8 *)0xCC008000 = temp_r3_11;
                                        *(u8 *)0xCC008000 = temp_r19;
                                        *(u8 *)0xCC008000 = temp_r6_4;
                                        *(u8 *)0xCC008000 = temp_r18_3;
                                    }
                                    var_r6_3 += M2C_FIELD(arg0, s32 *, 0x6C);
                                }
                                var_r5 += temp_r7;
                            }
                        } else if (temp_r5_2 & 1) {
                            spC = (s32) sp28;
                            fn_800E4580(1, &spC);
                            GXBegin(0x80, 0, (M2C_FIELD(arg0, s32 *, 0x6C) * 4) & 0xFFFC);
                            var_r4 = temp_r3_9;
                            var_r5_2 = temp_r4_3;
                            var_r6_4 = temp_r0_9;
                            var_r8 = 0;
                            while (var_r8 < (s32) M2C_FIELD(arg0, s32 *, 0x6C)) {
                                *(u8 *)0xCC008000 = var_r5_2;
                                var_r5_2 += 0x10;
                                var_r8 += 1;
                                *(u8 *)0xCC008000 = var_r29;
                                *(u8 *)0xCC008000 = temp_r19;
                                *(u8 *)0xCC008000 = temp_r6_4;
                                *(u8 *)0xCC008000 = var_r19;
                                *(u8 *)0xCC008000 = var_r6_4;
                                var_r6_4 += 0x10;
                                *(u8 *)0xCC008000 = var_r29;
                                var_r29 += 0x10;
                                *(u8 *)0xCC008000 = temp_r19;
                                *(u8 *)0xCC008000 = temp_r5;
                                *(u8 *)0xCC008000 = var_r19;
                                *(u8 *)0xCC008000 = var_r28;
                                var_r28 += 0x10;
                                *(u8 *)0xCC008000 = var_r4;
                                *(u8 *)0xCC008000 = temp_r19;
                                *(u8 *)0xCC008000 = temp_r5;
                                *(u8 *)0xCC008000 = temp_r18_3;
                                *(u8 *)0xCC008000 = var_r27;
                                var_r27 += 0x10;
                                *(u8 *)0xCC008000 = var_r4;
                                var_r4 += 0x10;
                                *(u8 *)0xCC008000 = temp_r19;
                                *(u8 *)0xCC008000 = temp_r6_4;
                                *(u8 *)0xCC008000 = temp_r18_3;
                            }
                        }
                        sp8 = (s32) sp2C;
                        fn_800E4580(1, &sp8);
                        GXBegin(0x80, 0, 4);
                        *(u8 *)0xCC008000 = temp_r4_3;
                        *(u8 *)0xCC008000 = temp_r3_8;
                        *(u8 *)0xCC008000 = temp_r19;
                        *(u8 *)0xCC008000 = temp_r6_4;
                        *(u8 *)0xCC008000 = var_r19;
                        *(u8 *)0xCC008000 = temp_r0_9;
                        *(u8 *)0xCC008000 = temp_r3_8;
                        *(u8 *)0xCC008000 = temp_r19;
                        *(u8 *)0xCC008000 = temp_r5;
                        *(u8 *)0xCC008000 = var_r19;
                        *(u8 *)0xCC008000 = sp100;
                        *(u8 *)0xCC008000 = temp_r3_9;
                        *(u8 *)0xCC008000 = temp_r19;
                        *(u8 *)0xCC008000 = temp_r5;
                        *(u8 *)0xCC008000 = temp_r18_3;
                        *(u8 *)0xCC008000 = temp_r24;
                        *(u8 *)0xCC008000 = temp_r3_9;
                        *(u8 *)0xCC008000 = temp_r19;
                        *(u8 *)0xCC008000 = temp_r6_4;
                        *(u8 *)0xCC008000 = temp_r18_3;
                        continue;
                    }
                    break;
                }
                break;
            }
            HSD_StateInvalidate(0x7E);
            if (sp110 <= sp10C) {
                M2C_FIELD(arg0, f32 *, 0x60) = -1.0f;
            }
        }
    }
}

s32 fn_800A2C18(s32 arg0) {
    s32 sp8[2];
    s32 var_r3;

    GetMotionEndFrame((void **)(sp8), arg0);
    M2C_FIELD(sp8, u8* *, 0x4) = M2C_FIELD(sp8, u8* *, 0x0);
    if (M2C_FIELD(sp8, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp8, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp8, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp8, u8* *, 0x0) = NULL;
    if (M2C_FIELD(sp8, u8* *, 0x4) != NULL) {
        var_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), u8 **, 4), s32 (**)(), 0xC)();
    } else {
        var_r3 = 0;
    }
    if (M2C_FIELD(sp8, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp8, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp8, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(sp8, u8* *, 0x4) = NULL;
    return var_r3;
}
