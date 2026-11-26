/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_802CF510[];
extern s32 lbl_80350728;
M2C_UNK __dl__FPv(void *);
s32 __nw__FUl();
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_8022A414[];
extern M2C_UNK lbl_8022A434[];
s32 fn_8001360C();
void *fn_800A6A34();
s32 fn_80027224();
void *fn_8007F05C();
u8 fn_800847D4();
void fn_8008499C();
void fn_800A6E5C();
s32 fn_800A6F74();
s32 fn_8007EE48(s32);
M2C_UNK fn_800831EC();
M2C_UNK fn_8008498C(s32);
M2C_UNK fn_80013620(s32, M2C_UNK);
M2C_UNK fn_80022584(s32, M2C_UNK);
M2C_UNK fn_8007EF14();
M2C_UNK fn_8007F14C();
M2C_UNK fn_8008313C();
M2C_UNK fn_8009CDD8();
M2C_UNK fn_800A1720(s32, M2C_UNK);
M2C_UNK fn_800A5E4C(s32, M2C_UNK);
M2C_UNK fn_800A6CB0(s32, M2C_UNK);
s32 fn_80081280(void *);
M2C_UNK fn_800A7428(s32, M2C_UNK);
M2C_UNK fn_8009CD58(s32 *, void *);
M2C_UNK fn_8009CE50(s32);
void *fn_8009CD98(s32 *);
s32 fn_80015570(u16, u8, u16, s32, M2C_UNK);
u32 CheckSound();
M2C_UNK fn_800155D0(u32);
M2C_UNK fn_80015644();
M2C_UNK fn_8001569C(u32, u16);
void fn_80022E04();
s32 StackSfxGroup(s32, void *);
M2C_UNK fn_80014F18(u32);
s32 fn_800A1950();

u32 fn_8009AA38(void *arg0, s32 arg1);
void fn_8009AA70(void *arg0, u32 arg1);
void fn_8009AAF0(void *arg0, u32 arg1);
void *fn_8009AB5C(void *arg0, s16 arg1);
void *fn_8009ABBC(void *arg0, s16 arg1);
void *fn_8009AC1C(void *arg0, void *arg1, void *arg2);
void fn_8009ADDC(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0);
void *fn_8009B3D0(void *arg0, void *arg1, void *arg2);
void fn_8009B4D8(void *arg0, s32 *arg1, u32 arg2, s32 *arg3, M2C_UNK arg_sp0);
void fn_8009B918(void *arg0);
void fn_8009B954(void *arg0);
void fn_8009B98C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
void fn_8009BBB0(void *arg0);
void *fn_8009BC78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
void *fn_8009BD00(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
void *fn_8009BD80(void *arg0, s16 arg1);
u8 fn_8009BEEC(void *arg0);
void fn_8009C094(void *arg0, void *arg1);
void fn_8009C110(s32 arg0, void *arg1);
void fn_8009C148(void *arg0);
s32 PlaySound(void *arg0, s32 arg1, s8 arg2, s32 arg3, M2C_UNK arg_sp0);
void StopSound(void *arg0, u32 arg1);
void SetSoundVolume(void *arg0, u32 arg1, s8 arg2, s32 arg3, M2C_UNK arg_sp0);
void SetSoundPanpot(void *arg0, u32 arg1, u16 arg2);
void fn_8009C4D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_8009C564(void *arg0, s32 arg1);
void SetStageVolume(void *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
void fn_8009C728(void *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4);
s32 EnableSfxGroup(void *arg0, s32 arg1);
void DisableSfxGroup(void *arg0, u32 arg1);
void DisableAllSfxGroup(void *arg0);
void fn_8009C924(void *arg0);

u32 fn_8009AA38(void *arg0, s32 arg1) {
    u32 temp_r3;

    if ((arg1 < 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x20) <= arg1) || (temp_r3 = *(s32 *)(((u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 4), s32 *, 4)) + (arg1 * 4)), ((temp_r3 == 0U) != 0))) {
        return 0U;
    }
    return temp_r3;
}

void fn_8009AA70(void *arg0, u32 arg1) {
    s32 sp10;
    s32 spC;
    u8 sp8;
    s32 temp_r5;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        sp8 = M2C_FIELD(lbl_802CF510, s32 *, 0);
        spC = M2C_FIELD(lbl_802CF510, s32 *, 4);
        sp10 = M2C_FIELD(lbl_802CF510, s32 *, 8);
        fn_8009ADDC((void *)(arg0), (void *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r0 * 0xC)), (unsigned long)(arg1 - temp_r0), (void *)(&sp8), (long)(0));
        return;
    }
    if (arg1 < temp_r0) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 8);
        fn_8009AC1C(arg0, ((u8 *)temp_r5) + (arg1 * 0xC), ((u8 *)temp_r5) + (temp_r0 * 0xC));
    }
}

void fn_8009AAF0(void *arg0, u32 arg1) {
    s32 sp8;
    s32 temp_r5_2;
    u32 temp_r0;
    u32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 > temp_r0) {
        sp8 = lbl_80350728;
        temp_r5 = M2C_FIELD(arg0, u32 *, 4);
        fn_8009B4D8((void *)(arg0), (long *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r5 * 4)), (unsigned long)(arg1 - temp_r5), (long *)(&sp8), M2C_FIELD(arg0, s32 *, 8));
        return;
    }
    if (arg1 < temp_r0) {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
        fn_8009B3D0(arg0, ((u8 *)temp_r5_2) + (arg1 * 4), ((u8 *)temp_r5_2) + (temp_r0 * 4));
    }
}

void *fn_8009AB5C(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        fn_8009B918(arg0);
        if ((u32) M2C_FIELD(arg0, u32 *, 8) != 0U) {
            __dl__FPv((void *)M2C_FIELD(arg0, u32 *, 8));
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void *fn_8009ABBC(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        fn_8009B954(arg0);
        if ((u32) M2C_FIELD(arg0, u32 *, 8) != 0U) {
            __dl__FPv((void *)M2C_FIELD(arg0, u32 *, 8));
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void *fn_8009AC1C(void *arg0, void *arg1, void *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_ctr;
    u32 temp_r10;
    u32 temp_r6;
    u32 temp_r9;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_r6;
    u8 *temp_r7;
    u8 *var_r7;
    u8 *var_r8;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r9 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 0xC);
    temp_r10 = (temp_r9 - ((s32)arg2)) / 12;
    if (temp_r10 != 0) {
        var_r7 = arg2;
        temp_r6 = (temp_r9 + 0xB) - ((s32)var_r7);
        var_r6 = temp_r6 / 12U;
        var_r8 = arg1;
        if ((s32)(var_r7) < temp_r9) {
            temp_r0 = temp_r6 / 96;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r8, s32 *, 0) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                    M2C_FIELD(var_r8, s32 *, 4) = (s32) M2C_FIELD(var_r7, s32 *, 4);
                    M2C_FIELD(var_r8, s32 *, 8) = (s32) M2C_FIELD(var_r7, s32 *, 8);
                    M2C_FIELD(var_r8, s32 *, 0xC) = (s32) M2C_FIELD(var_r7, s32 *, 0xC);
                    M2C_FIELD(var_r8, s32 *, 0x10) = (s32) M2C_FIELD(var_r7, s32 *, 0x10);
                    M2C_FIELD(var_r8, s32 *, 0x14) = (s32) M2C_FIELD(var_r7, s32 *, 0x14);
                    M2C_FIELD(var_r8, s32 *, 0x18) = (s32) M2C_FIELD(var_r7, s32 *, 0x18);
                    M2C_FIELD(var_r8, s32 *, 0x1C) = (s32) M2C_FIELD(var_r7, s32 *, 0x1C);
                    M2C_FIELD(var_r8, s32 *, 0x20) = (s32) M2C_FIELD(var_r7, s32 *, 0x20);
                    M2C_FIELD(var_r8, s32 *, 0x24) = (s32) M2C_FIELD(var_r7, s32 *, 0x24);
                    M2C_FIELD(var_r8, s32 *, 0x28) = (s32) M2C_FIELD(var_r7, s32 *, 0x28);
                    M2C_FIELD(var_r8, s32 *, 0x2C) = (s32) M2C_FIELD(var_r7, s32 *, 0x2C);
                    M2C_FIELD(var_r8, s32 *, 0x30) = (s32) M2C_FIELD(var_r7, s32 *, 0x30);
                    M2C_FIELD(var_r8, s32 *, 0x34) = (s32) M2C_FIELD(var_r7, s32 *, 0x34);
                    M2C_FIELD(var_r8, s32 *, 0x38) = (s32) M2C_FIELD(var_r7, s32 *, 0x38);
                    M2C_FIELD(var_r8, s32 *, 0x3C) = (s32) M2C_FIELD(var_r7, s32 *, 0x3C);
                    M2C_FIELD(var_r8, s32 *, 0x40) = (s32) M2C_FIELD(var_r7, s32 *, 0x40);
                    M2C_FIELD(var_r8, s32 *, 0x44) = (s32) M2C_FIELD(var_r7, s32 *, 0x44);
                    M2C_FIELD(var_r8, s32 *, 0x48) = (s32) M2C_FIELD(var_r7, s32 *, 0x48);
                    M2C_FIELD(var_r8, s32 *, 0x4C) = (s32) M2C_FIELD(var_r7, s32 *, 0x4C);
                    M2C_FIELD(var_r8, s32 *, 0x50) = (s32) M2C_FIELD(var_r7, s32 *, 0x50);
                    M2C_FIELD(var_r8, s32 *, 0x54) = (s32) M2C_FIELD(var_r7, s32 *, 0x54);
                    M2C_FIELD(var_r8, s32 *, 0x58) = (s32) M2C_FIELD(var_r7, s32 *, 0x58);
                    temp_r0_2 = M2C_FIELD(var_r7, s32 *, 0x5C);
                    var_r7 += 0x60;
                    M2C_FIELD(var_r8, s32 *, 0x5C) = temp_r0_2;
                    var_r8 += 0x60;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r6 &= 7;
                if (var_r6 != 0) {
                    goto block_7;
                }
            } else {
block_7:
                var_ctr_2 = var_r6;
                do {
                    M2C_FIELD(var_r8, s32 *, 0) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                    M2C_FIELD(var_r8, s32 *, 4) = (s32) M2C_FIELD(var_r7, s32 *, 4);
                    temp_r0_3 = M2C_FIELD(var_r7, s32 *, 8);
                    var_r7 += 0xC;
                    M2C_FIELD(var_r8, s32 *, 8) = temp_r0_3;
                    var_r8 += 0xC;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
    }
    temp_r7 = (unsigned char *)(((s32)arg1) + (temp_r10 * 0xC));
    var_ctr_3 = (u32) ((temp_r9 + 0xB) - ((s32)temp_r7)) / 12U;
    if ((s32)(temp_r7) < temp_r9) {
        do {
            var_ctr_3 -= 1;
        } while (var_ctr_3 != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((((s32)arg2) - ((s32)arg1)) / 12));
    return arg1;
}

#pragma push
#pragma optimize_for_size on
void fn_8009ADDC(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0) {
    u32 sp10;
    u32 spC;
    u32 sp8;
    s32 temp_cr0_gt;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_ctr;
    s32 var_ctr_4;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r4;
    u32 temp_r5_2;
    u32 temp_r6_2;
    u32 temp_r7;
    u32 var_ctr_10;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_ctr_7;
    u32 var_ctr_8;
    u32 var_ctr_9;
    u32 var_r0;
    u32 var_r29;
    u32 var_r31;
    u32 var_r3_2;
    u32 var_r3_3;
    u32 var_r4_2;
    u32 var_r5;
    u32 var_r8;
    u8 *var_r3;
    u8 *var_r4;
    u8 *var_r5_2;
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r7;
    u8 *var_r9;

    var_r29 = arg2;
    if (var_r29 != 0) {
        if ((var_r29 > 0x15555555U) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x15555555 - var_r29))) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A414, __files);
            abort();
        }
        temp_r3 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r3 + var_r29;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r4 = arg3;
            var_r3 = (unsigned char *)(M2C_FIELD(arg0, u32 *, 8) + (temp_r3 * 0xC));
            temp_r7 = (var_r3 - arg1) / 12;
            temp_cr0_gt = var_r29 > temp_r7;
            if (temp_cr0_gt != 0) {
                var_r6 = var_r3;
                var_ctr = var_r29 - temp_r7;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_STRUCT_COPY(var_r6, arg3, 0xC);
                        }
                        var_r6 = var_r6 + 0xC;
                        var_r29 = var_r29 - 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr = var_ctr - 1;
                    } while (var_ctr != 0);
                }
                var_r7 = arg1;
                var_ctr_2 = (u32) ((var_r3 + 0xB) - arg1) / 12U;
                if (arg1 < var_r3) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_STRUCT_COPY(var_r6, var_r7, 0xC);
                        }
                        var_r7 = var_r7 + 0xC;
                        var_r6 = var_r6 + 0xC;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 = var_ctr_2 - 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r6 = var_r29 * 0xC;
                var_r9 = var_r3;
                var_r8 = (unsigned long)(var_r3 - temp_r6);
                var_ctr_3 = (u32) ((var_r3 + 0xB) - var_r8) / 12U;
                if (var_r8 < (s32)(var_r3)) {
                    do {
                        if (var_r9 != NULL) {
                            M2C_STRUCT_COPY(var_r9, (const void *)(var_r8), 0xC);
                        }
                        var_r8 = var_r8 + 0xC;
                        var_r9 = var_r9 + 0xC;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 = var_ctr_3 - 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r5 = (temp_r7 - var_r29) * 0xC;
                if (((u32) (var_r3 - temp_r5) <= (s32)(arg3)) && (arg3 < var_r3)) {
                    var_r4 = var_r4 + temp_r6;
                }
                var_r6_2 = (unsigned char *)(((s32)arg1) + temp_r5);
                temp_r5_2 = (var_r6_2 + 0xB) - arg1;
                var_r5 = temp_r5_2 / 12U;
                if (var_r6_2 > arg1) {
                    temp_r0 = temp_r5_2 / 96;
                    var_ctr_4 = temp_r0;
                    if (temp_r0 != 0) {
                        do {
                            M2C_FIELD(var_r3, s32 *, -0xC) = (s32) M2C_FIELD(var_r6_2, s32 *, -0xC);
                            M2C_FIELD(var_r3, s32 *, -8) = (s32) M2C_FIELD(var_r6_2, s32 *, -8);
                            M2C_FIELD(var_r3, s32 *, -4) = (s32) M2C_FIELD(var_r6_2, s32 *, -4);
                            M2C_FIELD(var_r3, s32 *, -0x18) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x18);
                            M2C_FIELD(var_r3, s32 *, -0x14) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x14);
                            M2C_FIELD(var_r3, s32 *, -0x10) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x10);
                            M2C_FIELD(var_r3, s32 *, -0x24) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x24);
                            M2C_FIELD(var_r3, s32 *, -0x20) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x20);
                            M2C_FIELD(var_r3, s32 *, -0x1C) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x1C);
                            M2C_FIELD(var_r3, s32 *, -0x30) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x30);
                            M2C_FIELD(var_r3, s32 *, -0x2C) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x2C);
                            M2C_FIELD(var_r3, s32 *, -0x28) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x28);
                            M2C_FIELD(var_r3, s32 *, -0x3C) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x3C);
                            M2C_FIELD(var_r3, s32 *, -0x38) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x38);
                            M2C_FIELD(var_r3, s32 *, -0x34) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x34);
                            M2C_FIELD(var_r3, s32 *, -0x48) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x48);
                            M2C_FIELD(var_r3, s32 *, -0x44) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x44);
                            M2C_FIELD(var_r3, s32 *, -0x40) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x40);
                            M2C_FIELD(var_r3, s32 *, -0x54) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x54);
                            M2C_FIELD(var_r3, s32 *, -0x50) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x50);
                            M2C_FIELD(var_r3, s32 *, -0x4C) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x4C);
                            M2C_FIELD(var_r3, s32 *, -0x60) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x60);
                            M2C_FIELD(var_r3, s32 *, -0x5C) = (s32) M2C_FIELD(var_r6_2, s32 *, -0x5C);
                            temp_r0_2 = M2C_FIELD(var_r6_2, s32 *, -0x58);
                            var_r6_2 = var_r6_2 - 0x60;
                            M2C_FIELD(var_r3, s32 *, -0x58) = temp_r0_2;
                            var_r3 = var_r3 - 0x60;
                            var_ctr_4 = var_ctr_4 - 1;
                        } while (var_ctr_4 != 0);
                        var_r5 = var_r5 & 7;
                        if (var_r5 != 0) {
                            goto block_26;
                        }
                    } else {
block_26:
                        var_ctr_5 = var_r5;
                        do {
                            M2C_FIELD(var_r3, s32 *, -0xC) = (s32) M2C_FIELD(var_r6_2, s32 *, -0xC);
                            M2C_FIELD(var_r3, s32 *, -8) = (s32) M2C_FIELD(var_r6_2, s32 *, -8);
                            temp_r0_3 = M2C_FIELD(var_r6_2, s32 *, -4);
                            var_r6_2 = var_r6_2 - 0xC;
                            M2C_FIELD(var_r3, s32 *, -4) = temp_r0_3;
                            var_r3 = var_r3 - 0xC;
                            var_ctr_5 = var_ctr_5 - 1;
                        } while (var_ctr_5 != 0);
                    }
                }
            }
            var_r5_2 = arg1;
            var_r3_2 = var_r29;
            if (var_r29 != 0) {
                temp_r0_4 = var_r29 >> 3U;
                var_ctr_6 = temp_r0_4;
                if (temp_r0_4 != 0) {
                    do {
                        M2C_FIELD(var_r5_2, s32 *, 0) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 4) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 8) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 0xC) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x10) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 0x14) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 0x18) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x1C) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 0x20) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 0x24) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x28) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 0x2C) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 0x30) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x34) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 0x38) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 0x3C) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x40) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 0x44) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 0x48) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x4C) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 0x50) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r5_2, s32 *, 0x54) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 0x58) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 0x5C) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        var_r5_2 = var_r5_2 + 0x60;
                        var_ctr_6 = var_ctr_6 - 1;
                    } while (var_ctr_6 != 0);
                    var_r3_2 = var_r3_2 & 7;
                    if (var_r3_2 != 0) {
                        goto block_32;
                    }
                } else {
block_32:
                    var_ctr_7 = var_r3_2;
                    do {
                        M2C_FIELD(var_r5_2, s32 *, 0) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r5_2, s32 *, 4) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r5_2, s32 *, 8) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        var_r5_2 = var_r5_2 + 0xC;
                        var_ctr_7 = var_ctr_7 - 1;
                    } while (var_ctr_7 != 0);
                }
            }
        } else {
            var_r0 = 1;
            sp8 = 0;
            spC = 0;
            sp10 = 0U;
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0);
            if (temp_r3_2 != 0) {
                var_r0 = temp_r3_2;
            }
            var_r31 = var_r0;
            while (temp_r4 > var_r31) {
                if (var_r31 < 0x0AAAAAAAU) {
                    var_r31 = var_r31 * 2;
                } else {
                    var_r31 = 0x15555555;
                }
            }
            temp_r3_3 = __nw__FUl();
            if (temp_r3_3 == 0U) {
                fprintf((u8 *)__files + 0xA0, lbl_8022A434, __files);
                abort();
            }
            sp10 = temp_r3_3;
            var_r3_3 = temp_r3_3;
            sp8 = var_r31;
            var_r4_2 = M2C_FIELD(arg0, u32 *, 8);
            temp_r6_2 = var_r4_2 + (M2C_FIELD(arg0, u32 *, 4) * 0xC);
            var_ctr_8 = (u32) ((((s32)arg1) + 0xB) - var_r4_2) / 12U;
            if (var_r4_2 < (s32)(arg1)) {
                do {
                    if (var_r3_3 != 0U) {
                        M2C_STRUCT_COPY((void *)(var_r3_3), (const void *)(var_r4_2), 0xC);
                    }
                    var_r4_2 = var_r4_2 + 0xC;
                    var_r3_3 = var_r3_3 + 0xC;
                    spC = spC + 1;
                    var_ctr_8 = var_ctr_8 - 1;
                } while (var_ctr_8 != 0);
            }
            var_ctr_9 = var_r29;
            if (var_r29 != 0) {
                do {
                    if (var_r3_3 != 0U) {
                        M2C_STRUCT_COPY((void *)(var_r3_3), arg3, 0xC);
                    }
                    var_r3_3 = var_r3_3 + 0xC;
                    spC = spC + 1;
                    var_ctr_9 = var_ctr_9 - 1;
                } while (var_ctr_9 != 0);
            }
            var_ctr_10 = (u32) ((temp_r6_2 + 0xB) - var_r4_2) / 12U;
            if (var_r4_2 < temp_r6_2) {
                do {
                    if (var_r3_3 != 0U) {
                        M2C_STRUCT_COPY((void *)(var_r3_3), (const void *)(var_r4_2), 0xC);
                    }
                    var_r4_2 = var_r4_2 + 0xC;
                    var_r3_3 = var_r3_3 + 0xC;
                    spC = spC + 1;
                    var_ctr_10 = var_ctr_10 - 1;
                } while (var_ctr_10 != 0);
            }
            if (&sp8 != arg0) {
                temp_r3_4 = sp8;
                sp8 = M2C_FIELD(arg0, u32 *, 0);
                M2C_FIELD(arg0, u32 *, 0) = temp_r3_4;
                temp_r3_5 = sp10;
                sp10 = M2C_FIELD(arg0, u32 *, 8);
                M2C_FIELD(arg0, u32 *, 8) = temp_r3_5;
                temp_r3_6 = spC;
                spC = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = temp_r3_6;
            }
            fn_8009AB5C(&sp8, -1);
        }
    }
}
#pragma pop

void *fn_8009B3D0(void *arg0, void *arg1, void *arg2) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r10;
    u32 temp_r0;
    u32 temp_r9;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_r6;
    u8 *temp_r6;
    u8 *var_r7;
    u8 *var_r8;

    if (arg1 == arg2) {
        return arg1;
    }
    temp_r9 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 4) * 4);
    temp_r10 = (s32) (temp_r9 - ((s32)arg2)) / 4;
    if (temp_r10 != 0) {
        var_r7 = arg2;
        var_r8 = arg1;
        var_r6 = (u32) ((temp_r9 + 3) - ((s32)var_r7)) >> 2U;
        if ((s32)(var_r7) < temp_r9) {
            temp_r0 = var_r6 >> 3U;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r8, s32 *, 0) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                    M2C_FIELD(var_r8, s32 *, 4) = (s32) M2C_FIELD(var_r7, s32 *, 4);
                    M2C_FIELD(var_r8, s32 *, 8) = (s32) M2C_FIELD(var_r7, s32 *, 8);
                    M2C_FIELD(var_r8, s32 *, 0xC) = (s32) M2C_FIELD(var_r7, s32 *, 0xC);
                    M2C_FIELD(var_r8, s32 *, 0x10) = (s32) M2C_FIELD(var_r7, s32 *, 0x10);
                    M2C_FIELD(var_r8, s32 *, 0x14) = (s32) M2C_FIELD(var_r7, s32 *, 0x14);
                    M2C_FIELD(var_r8, s32 *, 0x18) = (s32) M2C_FIELD(var_r7, s32 *, 0x18);
                    temp_r0_2 = M2C_FIELD(var_r7, s32 *, 0x1C);
                    var_r7 += 0x20;
                    M2C_FIELD(var_r8, s32 *, 0x1C) = temp_r0_2;
                    var_r8 += 0x20;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r6 &= 7;
                if (var_r6 != 0) {
                    goto block_7;
                }
            } else {
block_7:
                var_ctr_2 = var_r6;
                do {
                    temp_r0_3 = *var_r7;
                    var_r7 += 4;
                    *var_r8 = temp_r0_3;
                    var_r8 += 4;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
    }
    temp_r6 = (unsigned char *)(((s32)arg1) + (temp_r10 * 4));
    var_ctr_3 = (u32) ((temp_r9 + 3) - ((s32)temp_r6)) >> 2U;
    if ((s32)(temp_r6) < temp_r9) {
        do {
            var_ctr_3 -= 1;
        } while (var_ctr_3 != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - ((s32) (((s32)arg2) - ((s32)arg1)) / 4));
    return arg1;
}

#pragma push
#pragma dont_inline on
void fn_8009B4D8(void *arg0, s32 *arg1, u32 arg2, s32 *arg3, M2C_UNK arg_sp0) {
    s32 sp8[3];
    s32 *temp_r3_3;
    s32 *temp_r3_5;
    s32 *var_r3;
    s32 *var_r5;
    u32 var_r26;
    s32 *var_r5_4;
    s32 *var_r6;
    s32 *var_r6_2;
    s32 *var_r7;
    s32 *var_r8;
    s32 *var_r9;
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
    u32 temp_r4_3;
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
    s32 *var_r5_3;
    u32 var_r30;
    u32 var_r4;
    u32 var_r4_2;
    u8 *var_r5_2;

    var_r30 = arg2;
    if (var_r30 != 0) {
        if ((var_r30 > 0x3FFFFFFFU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x3FFFFFFF - var_r30))) {
            fprintf((u8 *)__files + 0xA0, lbl_8022A414, __files);
            abort();
        }
        temp_r3 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r3 + var_r30;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r3 = arg3;
            var_r6 = M2C_FIELD(arg0, s32 **, 8) + (temp_r3 * 4);
            temp_r7 = (s32) (var_r6 - arg1) / 4;
            temp_cr0_gt = var_r30 > (u32) temp_r7;
            if (temp_cr0_gt != 0) {
                var_r5 = var_r6;
                var_ctr = var_r30 - temp_r7;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r5 != NULL) {
                            *var_r5 = *arg3;
                        }
                        var_r5 = var_r5 + 4;
                        var_r30 = var_r30 - 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr = var_ctr - 1;
                    } while (var_ctr != 0);
                }
                var_r7 = arg1;
                var_ctr_2 = (u32) ((var_r6 + 3) - arg1) >> 2U;
                if (arg1 < var_r6) {
                    do {
                        if (var_r5 != NULL) {
                            *var_r5 = *var_r7;
                        }
                        var_r7 = var_r7 + 4;
                        var_r5 = var_r5 + 4;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 = var_ctr_2 - 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r5 = var_r30 * 4;
                var_r8 = var_r6 - temp_r5;
                var_r9 = var_r6;
                var_ctr_3 = (u32) ((var_r6 + 3) - var_r8) >> 2U;
                if (var_r8 < var_r6) {
                    do {
                        if (var_r9 != NULL) {
                            *var_r9 = *var_r8;
                        }
                        var_r8 = var_r8 + 4;
                        var_r9 = var_r9 + 4;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 = var_ctr_3 - 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r4_2 = (temp_r7 - var_r30) * 4;
                if (((u32) (var_r6 - temp_r4_2) <= (s32)(arg3)) && (arg3 < var_r6)) {
                    var_r3 = var_r3 + temp_r5;
                }
                var_r5_2 = (unsigned char *)(arg1 + temp_r4_2);
                var_r4 = (u32) ((var_r5_2 + 3) -  (s32)(arg1)) >> 2U;
                if ((s32)(var_r5_2) > (s32)(arg1)) {
                    temp_r0 = var_r4 >> 3U;
                    var_ctr_4 = temp_r0;
                    if (temp_r0 != 0) {
                        do {
                            M2C_FIELD(var_r6, s32 *, -4) = (s32) M2C_FIELD(var_r5_2, s32 *, -4);
                            M2C_FIELD(var_r6, s32 *, -8) = (s32) M2C_FIELD(var_r5_2, s32 *, -8);
                            M2C_FIELD(var_r6, s32 *, -0xC) = (s32) M2C_FIELD(var_r5_2, s32 *, -0xC);
                            M2C_FIELD(var_r6, s32 *, -0x10) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x10);
                            M2C_FIELD(var_r6, s32 *, -0x14) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x14);
                            M2C_FIELD(var_r6, s32 *, -0x18) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x18);
                            M2C_FIELD(var_r6, s32 *, -0x1C) = (s32) M2C_FIELD(var_r5_2, s32 *, -0x1C);
                            temp_r0_2 = M2C_FIELD(var_r5_2, s32 *, -0x20);
                            var_r5_2 = var_r5_2 - 0x20;
                            var_r6 = var_r6 - 0x20;
                            M2C_FIELD(var_r6, s32 *, -0x20) = temp_r0_2;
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
                            temp_r0_3 = M2C_FIELD(var_r5_2, s32 *, -4);
                            var_r5_2 = var_r5_2 - 4;
                            var_r6 = var_r6;
                            M2C_FIELD((var_r6 - 4), s32 *, -4) = temp_r0_3;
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
                        M2C_FIELD(var_r5_3, s32 *, 0) = *var_r3;
                        M2C_FIELD(var_r5_3, s32 *, 4) = (s32) *var_r3;
                        M2C_FIELD(var_r5_3, s32 *, 8) = (s32) *var_r3;
                        M2C_FIELD(var_r5_3, s32 *, 0xC) = (s32) *var_r3;
                        M2C_FIELD(var_r5_3, s32 *, 0x10) = (s32) *var_r3;
                        M2C_FIELD(var_r5_3, s32 *, 0x14) = (s32) *var_r3;
                        M2C_FIELD(var_r5_3, s32 *, 0x18) = (s32) *var_r3;
                        M2C_FIELD(var_r5_3, s32 *, 0x1C) = (s32) *var_r3;
                        var_r5_3 = var_r5_3 + 0x20;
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
                        *var_r5_3 = *var_r3;
                        var_r5_3 = var_r5_3 + 4;
                        var_ctr_7 = var_ctr_7 - 1;
                    } while (var_ctr_7 != 0);
                }
            }
        } else {
            var_r0 = 1;
            M2C_FIELD(sp8, u32 *, 0x0) = 0;
            M2C_FIELD(sp8, u32 *, 0x4) = 0;
            M2C_FIELD(sp8, s32* *, 0x8) = NULL;
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0);
            if (temp_r3_2 != 0) {
                var_r0 = temp_r3_2;
            }
            var_r26 = var_r0;
            while (temp_r4 > var_r26) {
                if (var_r26 < 0x1FFFFFFFU) {
                    var_r26 = var_r26 * 2;
                } else {
                    var_r26 = 0x3FFFFFFF;
                }
            }
            temp_r3_3 = (long *)(__nw__FUl(var_r26 * 4));
            if (temp_r3_3 == NULL) {
                fprintf((u8 *)__files + 0xA0, lbl_8022A434, __files);
                abort();
            }
            M2C_FIELD(sp8, s32* *, 0x8) = temp_r3_3;
            var_r6_2 = temp_r3_3;
            M2C_FIELD(sp8, u32 *, 0x0) = var_r26;
            var_r5_4 = M2C_FIELD(arg0, s32 **, 8);
            temp_r4_3 = (unsigned long)(var_r5_4 + (M2C_FIELD(arg0, u32 *, 4) * 4));
            var_ctr_8 = (u32) ((arg1 + 3) - var_r5_4) >> 2U;
            if (var_r5_4 < arg1) {
                do {
                    if (var_r6_2 != NULL) {
                        *var_r6_2 = *var_r5_4;
                    }
                    var_r5_4 = var_r5_4 + 4;
                    var_r6_2 = var_r6_2 + 4;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_8 = var_ctr_8 - 1;
                } while (var_ctr_8 != 0);
            }
            var_ctr_9 = var_r30;
            if (var_r30 != 0) {
                do {
                    if (var_r6_2 != NULL) {
                        *var_r6_2 = *arg3;
                    }
                    var_r6_2 = var_r6_2 + 4;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_9 = var_ctr_9 - 1;
                } while (var_ctr_9 != 0);
            }
            var_ctr_10 = (u32) ((temp_r4_3 + 3) - ((s32)var_r5_4)) >> 2U;
            if ((s32)(var_r5_4) < temp_r4_3) {
                do {
                    if (var_r6_2 != NULL) {
                        *var_r6_2 = *var_r5_4;
                    }
                    var_r5_4 = var_r5_4 + 4;
                    var_r6_2 = var_r6_2 + 4;
                    M2C_FIELD(sp8, u32 *, 0x4) += 1;
                    var_ctr_10 = var_ctr_10 - 1;
                } while (var_ctr_10 != 0);
            }
            if (sp8 != arg0) {
                temp_r3_4 = M2C_FIELD(sp8, u32 *, 0x0);
                M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
                M2C_FIELD(arg0, u32 *, 0) = temp_r3_4;
                temp_r3_5 = M2C_FIELD(sp8, s32* *, 0x8);
                M2C_FIELD(sp8, s32* *, 0x8) = M2C_FIELD(arg0, s32 **, 8);
                M2C_FIELD(arg0, s32 **, 8) = temp_r3_5;
                temp_r3_6 = M2C_FIELD(sp8, u32 *, 0x4);
                M2C_FIELD(sp8, u32 *, 0x4) = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = temp_r3_6;
            }
            fn_8009ABBC(sp8, -1);
        }
    }
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void fn_8009B918(void *arg0) {
    u32 temp_r5;
    u32 temp_r6;
    u32 var_ctr;

    temp_r5 = M2C_FIELD(arg0, u32 *, 8);
    temp_r6 = temp_r5 + (M2C_FIELD(arg0, s32 *, 4) * 0xC);
    var_ctr = (u32) ((temp_r6 + 0xB) - temp_r5) / 12U;
    if (temp_r6 > temp_r5) {
        do {
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#pragma pop

void fn_8009B954(void *arg0) {
    u32 temp_r4;
    u32 temp_r5;
    u32 var_ctr;

    temp_r4 = M2C_FIELD(arg0, u32 *, 8);
    temp_r5 = temp_r4 + (M2C_FIELD(arg0, s32 *, 4) * 4);
    var_ctr = (u32) ((temp_r5 + 3) - temp_r4) >> 2U;
    if (temp_r5 > temp_r4) {
        do {
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_8009B98C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_ctr;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r3;
    u8 *var_r4;

    temp_r3 = __nw__FUl(0x60);
    var_r0 = temp_r3;
    if (var_r0 != 0) {
        var_r0 = (long)(fn_800A6A34((u8 *) temp_r3));
    }
    M2C_FIELD(arg0, s32 *, 0x278) = var_r0;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x278), u8 **, 0x38) = arg0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    fn_8009BBB0(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r3_2 = __nw__FUl(0xC);
    var_r0_2 = temp_r3_2;
    if (var_r0_2 != 0) {
        var_r0_2 = fn_8001360C((u8 *) temp_r3_2);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_2;
    var_r4 = arg0;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    M2C_FIELD(arg0, s32 *, 0x5C) = -1;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x74) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    M2C_FIELD(arg0, s32 *, 0x7C) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    M2C_FIELD(arg0, s32 *, 0x84) = -1;
    M2C_FIELD(arg0, s32 *, 0x88) = -1;
    M2C_FIELD(arg0, s32 *, 0x8C) = -1;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C) = -1;
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
    M2C_FIELD(arg0, s32 *, 0xB0) = -1;
    M2C_FIELD(arg0, s32 *, 0xB4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = -1;
    M2C_FIELD(arg0, s32 *, 0xBC) = -1;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    var_ctr = 2;
    do {
        M2C_FIELD(var_r4, s32 *, 0x168) = -1;
        M2C_FIELD(var_r4, s32 *, 0x16C) = -1;
        M2C_FIELD(var_r4, s32 *, 0x170) = -1;
        M2C_FIELD(var_r4, s32 *, 0x174) = -1;
        M2C_FIELD(var_r4, s32 *, 0x178) = -1;
        M2C_FIELD(var_r4, s32 *, 0x17C) = -1;
        M2C_FIELD(var_r4, s32 *, 0x180) = -1;
        M2C_FIELD(var_r4, s32 *, 0x184) = -1;
        M2C_FIELD(var_r4, s32 *, 0x188) = -1;
        M2C_FIELD(var_r4, s32 *, 0x18C) = -1;
        M2C_FIELD(var_r4, s32 *, 0x190) = -1;
        M2C_FIELD(var_r4, s32 *, 0x194) = -1;
        M2C_FIELD(var_r4, s32 *, 0x198) = -1;
        M2C_FIELD(var_r4, s32 *, 0x19C) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1A0) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1A4) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1A8) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1AC) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1B0) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1B4) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1B8) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1BC) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1C0) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1C4) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1C8) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1CC) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1D0) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1D4) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1D8) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1DC) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1E0) = -1;
        M2C_FIELD(var_r4, s32 *, 0x1E4) = -1;
        var_r4 += 0x80;
        var_ctr -= 1;
    } while (var_ctr != 0);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    var_r3 = 0x40;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x7F;
    if (arg2 >= 0) {
        var_r3 = arg2;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg3 & ~(arg3 >> 0x1F));
    var_r0_3 = 0x7F;
    if (arg4 >= 0) {
        var_r0_3 = arg4;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0_3;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x288) = 0;
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
}

void fn_8009BBB0(void *arg0) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;

    if (fn_800847D4(M2C_FIELD(arg0, u8 **, 0)) != 0) {
        temp_r3 = __nw__FUl(0x308);
        var_r0 = temp_r3;
        if (var_r0 != 0) {
            var_r0 = (long)(fn_8007F05C((u8 *) temp_r3, M2C_FIELD(arg0, u8 **, 0)));
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0;
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 4), u8 **, 0x2E0) = (u8 *) M2C_FIELD(arg0, u8 **, 0x278);
        M2C_FIELD(arg0, s32 *, 8) = fn_80027224();
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 4), s32 *, 0x2E4) = (s32) M2C_FIELD(arg0, s32 *, 8);
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(s32, s32), 0x14)(temp_r3_2, M2C_FIELD(arg0, s32 *, 4));
        fn_800A6F74(M2C_FIELD(arg0, u8 **, 0x278), (u8 *) M2C_FIELD(arg0, s32 *, 8));
        fn_800A6E5C(M2C_FIELD(arg0, u8 **, 0x278));
        M2C_FIELD(arg0, s8 *, 0xC) = 0;
        fn_8008499C(M2C_FIELD(arg0, u8 **, 0));
        M2C_FIELD(arg0, u8 **, 0) = NULL;
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void *fn_8009BC78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    /* draft: did not compile: fn_800831EC(arg0 + 0x28C); */
    fn_8008498C(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = fn_8007EE48(arg1);
    fn_8009B98C((void *)(arg0), (long)(arg2), (long)(arg3), (long)(arg4), (long)(arg5), (long)(0));
    return arg0;
}

void *fn_8009BD00(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    fn_800831EC(((u8 *)arg0) + 0x28C);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    fn_8008498C(M2C_FIELD(arg0, s32 *, 0));
    fn_8009B98C((void *)(arg0), (long)(arg2), (long)(arg3), (long)(arg4), (long)(arg5), (long)(0));
    return arg0;
}

void *fn_8009BD80(void *arg0, s16 arg1) {
    s32 sp10[3];
    s32 spC;
    M2C_UNK sp8;
    u8 *temp_r0;
    u8 *temp_r31;
    u8 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK), 0x14)(temp_r3, 0);
        if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
            fn_8008499C();
            M2C_FIELD(arg0, u32 *, 0) = 0U;
            fn_8007EF14();
        }
        fn_8007F14C(M2C_FIELD(arg0, s32 *, 4), 1);
        fn_800A6CB0(M2C_FIELD(arg0, s32 *, 0x278), 1);
        fn_80022584(M2C_FIELD(arg0, s32 *, 0x10), 1);
        fn_8009C148(arg0);
        DisableAllSfxGroup(arg0);
        fn_80013620(M2C_FIELD(arg0, s32 *, 0x14), 1);
        fn_800A1720(M2C_FIELD(arg0, s32 *, 0x284), 1);
        fn_800A1720(M2C_FIELD(arg0, s32 *, 0x288), 1);
        temp_r31 = (unsigned char *)(((s32)arg0) + 0x290);
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x294);
        M2C_FIELD(sp10, u8* *, 0x4) = temp_r0;
        M2C_FIELD(sp10, u8* *, 0x8) = temp_r0;
        while (M2C_FIELD((s32)sp10, u8* *, 0x8) != temp_r31) {
            fn_800A1720(M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x8), s32 *, 8), 1);
            M2C_FIELD(sp10, u8* *, 0x8) = M2C_FIELD(M2C_FIELD(sp10, u8* *, 0x8), u8 **, 4);
        }
        fn_800A5E4C(M2C_FIELD(arg0, s32 *, 0x26C), 1);
        if (0 /* draft: did not compile */) {
            M2C_FIELD(sp10, u8* *, 0x0) = temp_r31;
            spC = M2C_FIELD(temp_r31, s32 *, 4);
            fn_8008313C(&sp8, ((s32)arg0) + 0x28C, &spC, sp10);
        }
        fn_8009CDD8(((s32)arg0) + 0x27C, -1);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

u8 fn_8009BEEC(void *arg0) {
    s32 temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *var_r31;

    if ((u8 *) M2C_FIELD(arg0, u8 **, 4) == NULL) {
        if (((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) && (fn_800847D4() == 0)) {
            return M2C_FIELD(arg0, u8 *, 0xD);
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
            fn_8009BBB0(arg0);
        }
        goto block_6;
    }
block_6:
    if ((u8) M2C_FIELD(arg0, u8 *, 0xC) == 0) {
        if (fn_80081280(M2C_FIELD(arg0, u8 **, 4)) == 3) {
            temp_r3 = M2C_FIELD(arg0, u8 **, 8);
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK), 0x14)(temp_r3, 0);
            fn_8007F14C(M2C_FIELD(arg0, u8 **, 4), 1);
            M2C_FIELD(arg0, u8 **, 4) = NULL;
        }
        M2C_FIELD(arg0, u8 *, 0xC) = 1U;
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 4);
        if ((temp_r3_2 == NULL) || ((u8) M2C_FIELD(temp_r3_2, u8 *, 4) == 0)) {
            fn_800A6E5C(M2C_FIELD(arg0, s32 *, 0x278));
        }
        if ((u8 *) M2C_FIELD(arg0, u8 **, 4) == NULL) {
            fn_800A7428(M2C_FIELD(arg0, s32 *, 0x278), 1);
        } else {
            temp_r3_3 = M2C_FIELD(arg0, u8 **, 8);
            temp_r31 = M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0x20), s32 (**)(u8 *, M2C_UNK), 0x14)(temp_r3_3, 0);
            fn_800A7428(M2C_FIELD(arg0, s32 *, 0x278), 1);
            temp_r3_4 = M2C_FIELD(arg0, u8 **, 8);
            M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 0x20), M2C_UNK (**)(u8 *, s32), 0x14)(temp_r3_4, temp_r31);
        }
    } else {
        temp_r3_5 = M2C_FIELD(arg0, u8 **, 4);
        if ((temp_r3_5 == NULL) || ((u8) M2C_FIELD(temp_r3_5, u8 *, 4) == 0)) {
            fn_800A6E5C(M2C_FIELD(arg0, s32 *, 0x278));
        }
        fn_800A7428(M2C_FIELD(arg0, s32 *, 0x278), 1);
    }
    var_r31 = M2C_FIELD(arg0, u8 **, 0x27C);
    while (var_r31 != NULL) {
        M2C_FIELD(M2C_FIELD(var_r31, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK), 0x18)(var_r31, 1);
        var_r31 = M2C_FIELD(var_r31, u8 **, 0x34);
    }
    fn_8009C924(arg0);
    return M2C_FIELD(arg0, u8 *, 0xD);
}

void fn_8009C094(void *arg0, void *arg1) {
    s32 sp8[2];

    M2C_FIELD(sp8, u8* *, 0x4) = M2C_FIELD(arg0, u8 **, 0x27C);
    M2C_FIELD(sp8, s32 *, 0x0) = ((s32)arg0) + 0x27C;
    while ((M2C_FIELD(sp8, u8* *, 0x4) != NULL) && ((M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0x1B8) - M2C_FIELD(arg1, s32 *, 0x1B8)) <= 0)) {
        M2C_FIELD(sp8, u8* *, 0x4) = M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), u8 **, 0x34);
    }
    fn_8009CD58(sp8, arg1);
    M2C_FIELD(arg1, u8 **, 0x1BC) = arg0;
}

void fn_8009C110(s32 arg0, void *arg1) {
    fn_8009CE50(arg0 + 0x27C);
    M2C_FIELD(arg1, s32 *, 0x1BC) = 0;
}

void fn_8009C148(void *arg0) {
    s32 sp8[2];
    u8 *temp_r3;

    M2C_FIELD(sp8, u8* *, 0x4) = M2C_FIELD(arg0, u8 **, 0x27C);
    M2C_FIELD(sp8, s32 *, 0x0) = ((s32)arg0) + 0x27C;
    while (M2C_FIELD(sp8, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp8, u8* *, 0x4), s32 *, 0x1BC) = 0;
        temp_r3 = fn_8009CD98(sp8);
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
}

s32 PlaySound(void *arg0, s32 arg1, s8 arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 temp_r31;
    u8 *var_r4;
    s32 var_ctr;
    s32 var_r24;
    s32 var_r6;
    s32 var_r8;
    u8 *temp_r3;
    u8 *var_r25;
    s32 temp_r6;

    if (arg1 < 0) {
        return -1;
    }
    switch (arg3) {                                 /* irregular */
    case 0x0:
        var_r8 = M2C_FIELD(arg0, s32 *, 0x30);
        break;
    case 0x40:
        var_r8 = M2C_FIELD(arg0, s32 *, 0x38);
        break;
    case 0x7F:
        var_r8 = M2C_FIELD(arg0, s32 *, 0x34);
        break;
    default:
        var_r8 = arg3;
        break;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
    var_r25 = arg0;
    temp_r31 = fn_80015570((u16) arg1, (u8) ((((temp_r6 * (M2C_FIELD(arg0, s32 *, 0x2C) * M2C_FIELD(arg0, s32 *, 0x28))) / 16129) * arg2) / 127), (u16) var_r8, temp_r6, 0x81020409);
    var_r24 = 0;
    do {
        if (((u32) (M2C_FIELD(var_r25, s32 *, 0x48) + 0x10000) != 0xFFFFU) && (CheckSound() == 0U)) {
            M2C_FIELD(var_r25, s32 *, 0x48) = -1;
        }
        var_r24 += 1;
        var_r25 += 4;
    } while (var_r24 < 0x20);
    var_r4 = arg0;
    var_r6 = 0;
    var_ctr = 0x20;
    while (1) {
        if ((u32) (M2C_FIELD(var_r4, s32 *, 0x48) + 0x10000) == 0xFFFFU) {
            temp_r3 = (unsigned char *)(((s32)arg0) + (var_r6 * 2));
            M2C_FIELD((((s32)arg0) + (var_r6 * 4)), s32 *, 0x48) = temp_r31;
            M2C_FIELD((((s32)arg0) + var_r6), s8 *, 0x108) = arg2;
            M2C_FIELD(temp_r3, s16 *, 0x128) = (s16) arg3;
            M2C_FIELD(temp_r3, s16 *, 0xC8) = (s16) arg1;
        } else {
            var_r4 += 4;
            var_r6 += 1;
            var_ctr -= 1;
            if (var_ctr != 0) {
                continue;
            }
        }
        break;
    }
    return temp_r31;
}

void StopSound(void *arg0, u32 arg1) {
    u8 *var_r3;
    s32 var_r4;
    s32 var_ctr;

    fn_800155D0(arg1);
    var_r3 = arg0;
    var_r4 = 0;
    var_ctr = 0x20;
    while (1) {
        if ((u32) M2C_FIELD(var_r3, u32 *, 0x48) == arg1) {
            M2C_FIELD((((s32)arg0) + (var_r4 * 4)), s32 *, 0x48) = -1;
            return;
        }
        var_r3 += 4;
        var_r4 += 1;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return;
        }
    }
}

void SetSoundVolume(void *arg0, u32 arg1, s8 arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 temp_r4;
    s32 var_ctr;
    s32 var_r31;
    u32 temp_r3;
    u8 *var_r5;

    var_r5 = arg0;
    var_r31 = 0;
    temp_r3 = (M2C_FIELD(arg0, s32 *, 0x18) * (M2C_FIELD(arg0, s32 *, 0x2C) * M2C_FIELD(arg0, s32 *, 0x28))) / 16129;
    var_ctr = 0x20;
    while (1) {
        if ((u32) M2C_FIELD(var_r5, u32 *, 0x48) == arg1) {
            temp_r4 = (temp_r3 * arg2) / 127;
            fn_80015644(arg1, (u8) ((u32) (((u32) ((temp_r3 * arg2) - temp_r4) >> 1U) + temp_r4) >> 6U));
            M2C_FIELD((((s32)arg0) + var_r31), s8 *, 0x108) = arg2;
            if (arg3 >= 0) {
                fn_8001569C(arg1, (u16) arg3);
            }
        } else {
            var_r5 += 4;
            var_r31 += 1;
            var_ctr -= 1;
            if (var_ctr == 0) {
                return;
            }
            continue;
        }
        break;
    }
}

#pragma push
#pragma peephole off
void SetSoundPanpot(void *arg0, u32 arg1, u16 arg2) {
    s32 var_ctr;
    void *var_r3;

    var_r3 = arg0;
    var_ctr = 0x20;
    while (1) {
        if ((u32) M2C_FIELD(var_r3, u32 *, 0x48) == arg1) {
            fn_8001569C(arg1, arg2);
            return;
        }
        /* draft: did not compile: var_r3 += 4; */
        var_ctr -= 1;
        if (var_ctr == 0) {
            return;
        }
    }
}
#pragma pop

void fn_8009C4D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) != arg1) || ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != arg3) || ((s32) M2C_FIELD(arg0, s32 *, 0x20) != arg4) || ((s32) M2C_FIELD(arg0, s32 *, 0x24) != arg2)) {
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        if (arg3 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
        }
        if (arg4 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = arg4;
        }
        if (arg2 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = arg2;
        }
        SetStageVolume((void *)(M2C_FIELD(arg0, s32 *, 0x2C)), (long)(1), (unsigned char)(arg2), (long)(arg3), (long)(0), (long)(0), (long)(0));
    }
}

void fn_8009C564(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x28) = arg1;
        SetStageVolume((void *)(M2C_FIELD(arg0, s32 *, 0x2C)), (long)(1), (unsigned char)(-1), (long)(-1), (long)(-1), (long)(0), (long)(0));
    }
}

void SetStageVolume(void *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    u8 *var_r31;
    u16 temp_r0;
    u8 *var_r30;
    int temp_r29;
    s32 var_r28;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x2C) != arg1) || (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
        if (arg4 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = arg4;
        }
        if (arg5 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = arg5;
        }
        if (arg3 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x38) = arg3;
        }
        var_r31 = arg0;
        var_r30 = arg0;
        var_r28 = 0;
        temp_r29 = (M2C_FIELD(arg0, s32 *, 0x18) * (M2C_FIELD(arg0, s32 *, 0x2C) * M2C_FIELD(arg0, s32 *, 0x28))) / 16129;
        do {
            if ((u32) (M2C_FIELD(var_r31, s32 *, 0x48) + 0x10000) != 0xFFFFU) {
                fn_80015644((u8) ((temp_r29 * *(s32 *)(((u8 *)arg0) + (var_r28 + 0x108))) / 127));
                temp_r0 = M2C_FIELD(var_r30, u16 *, 0x128);
                switch ((s32) temp_r0) {            /* irregular */
                case 0x0:
                    if (arg4 >= 0) {
                        fn_8001569C(M2C_FIELD(var_r31, s32 *, 0x48), (u16) arg4);
                    }
                    break;
                case 0x7F:
                    if (arg5 >= 0) {
                        fn_8001569C(M2C_FIELD(var_r31, s32 *, 0x48), (u16) arg5);
                    }
                    break;
                default:
                    if (arg3 >= 0) {
                        fn_8001569C(M2C_FIELD(var_r31, s32 *, 0x48), (u16) arg3);
                    }
                    break;
                }
            }
            var_r28 += 1;
            var_r31 += 4;
            var_r30 += 2;
        } while (var_r28 < 0x20);
        fn_8009C728(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    }
}

void fn_8009C728(void *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r3;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x3C) != arg1) || (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
        if (arg3 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = arg3;
        }
        if (arg4 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x44) = arg4;
        }
        temp_r3 = M2C_FIELD(arg0, u8 **, 0x10);
        if (temp_r3 != NULL) {
            fn_80022E04(temp_r3, (s32) ((M2C_FIELD(arg0, s32 *, 0x18) * (M2C_FIELD(arg0, s32 *, 0x28) * (arg1 * M2C_FIELD(arg0, s32 *, 0x2C)))) / 2048383), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
        }
    }
}

s32 EnableSfxGroup(void *arg0, s32 arg1) {
    s32 var_r5;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r3;
    s32 var_ctr;

    var_r3 = arg0;
    temp_r6 = var_r3;
    var_r5 = 0;
    var_ctr = 0x40;
    while (1) {
        if ((s32) M2C_FIELD(var_r3, s32 *, 0x168) == -1) {
            temp_r5 = temp_r6 + (var_r5 * 4);
            M2C_FIELD(temp_r5, s32 *, 0x168) = arg1;
            return StackSfxGroup(arg1, temp_r5);
        }
        var_r3 += 4;
        var_r5 += 1;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return -1;
        }
    }
}

void DisableSfxGroup(void *arg0, u32 arg1) {
    s32 var_ctr;
    s32 var_r31;
    u8 *temp_r30;
    u8 *var_r3;

    var_r3 = (u8*) &arg0;
    var_r31 = 0;
    temp_r30 = var_r3;
    var_ctr = 0x40;
    while (1) {
        if ((u32) M2C_FIELD(var_r3, u32 *, 0x168) == arg1) {
            fn_80014F18(arg1);
            M2C_FIELD((temp_r30 + (var_r31 * 4)), s32 *, 0x168) = -1;
            return;
        }
        var_r3 += 4;
        var_r31 += 1;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return;
        }
    }
}

#pragma push
#pragma dont_inline on
void DisableAllSfxGroup(void *arg0) {
    u8 *var_r31;
    s32 var_r30;
    s32 var_r30_2;
    u32 temp_r4;
    s32 temp_r4_2;
    u8 *var_r31_2;

    var_r30 = 0;
    var_r31 = arg0;
    do {
        temp_r4 = M2C_FIELD(var_r31, u32 *, 0x48);
        if ((u32) (temp_r4 + 0x10000) != 0xFFFFU) {
            StopSound(arg0, temp_r4);
        }
        var_r30 += 1;
        var_r31 += 4;
    } while (var_r30 < 0x20);
    var_r30_2 = 0;
    var_r31_2 = arg0;
    do {
        temp_r4_2 = M2C_FIELD(var_r31_2, s32 *, 0x168);
        if (temp_r4_2 != -1) {
            DisableSfxGroup(arg0, (u32) temp_r4_2);
        }
        var_r30_2 += 1;
        var_r31_2 += 4;
    } while (var_r30_2 < 0x40);
}
#pragma pop

void fn_8009C924(void *arg0) {
    u8 *sp8;
    u8 *temp_r0;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *spC;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x288);
    if (temp_r3 != NULL) {
        fn_800A1950(temp_r3);
    }
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x284);
    if (temp_r3_2 != NULL) {
        fn_800A1950(temp_r3_2);
    }
    temp_r31 = (unsigned char *)(((s32)arg0) + 0x290);
    temp_r0 = M2C_FIELD(temp_r31, u8 **, 4);
    sp8 = temp_r0;
    spC = (u8*) &temp_r0;
    while (spC != temp_r31) {
        fn_800A1950(M2C_FIELD(spC, u8 **, 8));
        spC = M2C_FIELD(spC, u8 **, 4);
    }
}
