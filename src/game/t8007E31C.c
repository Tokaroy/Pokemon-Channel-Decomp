/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u32 __nw__FUl();
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_80223E68[];
extern M2C_UNK lbl_80223E84[];
extern M2C_UNK lbl_80223EA4[];
void __dl__FPv();
u32 fn_80071138();
M2C_UNK fn_8008474C(void *, s32);
s32 strcmp(s32, s32);
extern void *lbl_80350678;
M2C_UNK fn_800847D4(M2C_UNK *);
M2C_UNK fn_80084914(M2C_UNK *, M2C_UNK);
void fn_80084358();
s32 __nwa__FUl(M2C_UNK, s32, s32);
M2C_UNK fn_800250A0();
M2C_UNK fn_8002F854();
M2C_UNK fn_800831EC();
M2C_UNK fn_800834BC();
extern M2C_UNK lbl_802CD2CC[];
extern s32 lbl_8034FA7C;
extern u8 lbl_80350698;
void __dla__FPv();
void fn_800058E8();
void fn_80024E80();
void fn_8002F67C();
void *fn_80078F20();
s32 fn_80078F84();
void fn_80082BE8();
void fn_80082D14();
void fn_8008313C();
void fn_80083204();
void *fn_800838DC();
void fn_8008499C();
extern s32 lbl_80350688;
s32 get_up_vector_for_viewing_mtx_inner(s32);
M2C_UNK fn_80082D94(M2C_UNK *, u32, void **);
M2C_UNK fn_80082E50(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_80082FAC(M2C_UNK *, M2C_UNK *);
M2C_UNK fn_8008498C(void *);
extern u32 lbl_80350684;
M2C_UNK sprintf(void *, ...);
extern M2C_UNK lbl_802CD2AC[];
extern M2C_UNK lbl_8034FA80;
extern M2C_UNK lbl_8034FA84;

void fn_8007E31C(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0);
void fn_8007E9D0(void *arg0, u32 arg1);
void fn_8007EB58(void *arg0);
void *fn_8007EB94(void *arg0, s16 arg1);
void fn_8007EBF4(void *arg0);
void *fn_8007EC30(void *arg0, s16 arg1);
void fn_8007EC90(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);
void fn_8007ED40(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_8007EE30(void *arg0);
void *fn_8007EE48(s32 arg0);
void fn_8007EF14(void);
void fn_8007EFB4(void *arg0);
void *fn_8007F05C(void *arg0, s32 arg1);
void *fn_8007F14C(void *arg0, s16 arg1);
void fn_8007F3A4(void *arg0, void *arg1);
void ScrStack_Push(void *arg0, void *arg1);
void ScrStack_Pop(void *arg0, void *arg1);
void fn_8007F58C(void *arg0, s32 arg1, void *arg2);
s32 fn_8007F61C(void *arg0);
u8 fn_8007F65C(void *arg0);
s32 fn_8007F680(void *arg0);
void fn_8007F6C0(void *arg0);
void fn_8007F6E4(void *arg0);
void fn_8007F708(void *arg0);
void fn_8007F72C(void *arg0);
void fn_8007F758(s32 arg0, s32 *arg1);
void fn_8007F794(s32 *arg0, s32 arg1);
s32 ScrCell_ToInt(void *arg0);
f32 ScrCell_ToFloat(void *arg0);
s32 ScrCell_ToString(void *arg0, u8 *arg1);
void ScrCell_SetFloat(s8 *arg0, f32 farg0);
void ScrCell_SetInt(s8 *arg0, s32 arg1);

#pragma push
#pragma optimize_for_size on
void fn_8007E31C(void *arg0, void *arg1, u32 arg2, void *arg3, M2C_UNK arg_sp0) {
    u32 sp8[3];
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_cr0_gt;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_ctr;
    s32 var_ctr_4;
    u32 temp_r0_2;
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
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r7;
    u8 *var_r7_2;
    u8 *var_r9;

    var_r29 = arg2;
    if (var_r29 != 0) {
        if ((var_r29 > 0x0AAAAAAAU) || ((u32) M2C_FIELD(arg0, u32 *, 4) > (u32) (0x0AAAAAAA - var_r29))) {
            fprintf((u8 *)__files + 0xA0, lbl_80223E84, __files);
            abort();
        }
        temp_r3 = M2C_FIELD(arg0, u32 *, 4);
        temp_r4 = temp_r3 + var_r29;
        if (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0)) {
            var_r4 = arg3;
            var_r3 = (unsigned char *)(M2C_FIELD(arg0, u32 *, 8) + (temp_r3 * 0x18));
            temp_r7 = (var_r3 - arg1) / 24;
            temp_cr0_gt = var_r29 > temp_r7;
            if (temp_cr0_gt != 0) {
                var_r6 = var_r3;
                var_ctr = var_r29 - temp_r7;
                if (temp_cr0_gt != 0) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_STRUCT_COPY(var_r6, arg3, 0x18);
                        }
                        var_r6 += 0x18;
                        var_r29 -= 1;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
                var_r7 = arg1;
                var_ctr_2 = (u32) ((var_r3 + 0x17) - arg1) / 24U;
                if (arg1 < var_r3) {
                    do {
                        if (var_r6 != NULL) {
                            M2C_STRUCT_COPY(var_r6, var_r7, 0x18);
                        }
                        var_r7 += 0x18;
                        var_r6 += 0x18;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            } else {
                temp_r6 = var_r29 * 0x18;
                var_r9 = var_r3;
                var_r8 = (unsigned long)(var_r3 - temp_r6);
                var_ctr_3 = (u32) ((var_r3 + 0x17) - var_r8) / 24U;
                if (var_r8 < (s32)(var_r3)) {
                    do {
                        if (var_r9 != NULL) {
                            M2C_STRUCT_COPY(var_r9, (const void *)(var_r8), 0x18);
                        }
                        var_r8 += 0x18;
                        var_r9 += 0x18;
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        var_ctr_3 -= 1;
                    } while (var_ctr_3 != 0);
                }
                temp_r5 = (temp_r7 - var_r29) * 0x18;
                if (((u32) (var_r3 - temp_r5) <= (s32)(arg3)) && (arg3 < var_r3)) {
                    var_r4 += temp_r6;
                }
                var_r7_2 = (unsigned char *)(((s32)arg1) + temp_r5);
                temp_r5_2 = (var_r7_2 + 0x17) - arg1;
                var_r5 = temp_r5_2 / 24U;
                if (var_r7_2 > arg1) {
                    temp_r0 = temp_r5_2 / 96;
                    var_ctr_4 = temp_r0;
                    if (temp_r0 != 0) {
                        do {
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0xC);
                            M2C_FIELD(var_r3, f32 *, -0xC) = (f32) M2C_FIELD(var_r7_2, f32 *, -0xC);
                            M2C_FIELD(var_r3, s32 *, -8) = (s32) M2C_FIELD(var_r7_2, s32 *, -8);
                            M2C_FIELD(var_r3, f32 *, -4) = (f32) M2C_FIELD(var_r7_2, f32 *, -4);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0xC);
                            M2C_FIELD(var_r3, f32 *, -0x24) = (f32) M2C_FIELD(var_r7_2, f32 *, -0x24);
                            M2C_FIELD(var_r3, s32 *, -0x20) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x20);
                            M2C_FIELD(var_r3, f32 *, -0x1C) = (f32) M2C_FIELD(var_r7_2, f32 *, -0x1C);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0xC);
                            M2C_FIELD(var_r3, f32 *, -0x3C) = (f32) M2C_FIELD(var_r7_2, f32 *, -0x3C);
                            M2C_FIELD(var_r3, s32 *, -0x38) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x38);
                            M2C_FIELD(var_r3, f32 *, -0x34) = (f32) M2C_FIELD(var_r7_2, f32 *, -0x34);
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0xC);
                            M2C_FIELD(var_r3, f32 *, -0x54) = (f32) M2C_FIELD(var_r7_2, f32 *, -0x54);
                            M2C_FIELD(var_r3, s32 *, -0x50) = (s32) M2C_FIELD(var_r7_2, s32 *, -0x50);
                            temp_f0 = M2C_FIELD(var_r7_2, f32 *, -0x4C);
                            var_r7_2 -= 0x60;
                            M2C_FIELD(var_r3, f32 *, -0x4C) = temp_f0;
                            var_r3 -= 0x60;
                            var_ctr_4 -= 1;
                        } while (var_ctr_4 != 0);
                        var_r5 &= 3;
                        if (var_r5 != 0) {
                            goto block_26;
                        }
                    } else {
block_26:
                        var_ctr_5 = var_r5;
                        do {
                            M2C_STRUCT_COPY(var_r3, var_r7_2, 0xC);
                            M2C_FIELD(var_r3, f32 *, -0xC) = (f32) M2C_FIELD(var_r7_2, f32 *, -0xC);
                            M2C_FIELD(var_r3, s32 *, -8) = (s32) M2C_FIELD(var_r7_2, s32 *, -8);
                            temp_f0_2 = M2C_FIELD(var_r7_2, f32 *, -4);
                            var_r7_2 -= 0x18;
                            M2C_FIELD(var_r3, f32 *, -4) = temp_f0_2;
                            var_r3 -= 0x18;
                            var_ctr_5 -= 1;
                        } while (var_ctr_5 != 0);
                    }
                }
            }
            var_r6_2 = arg1;
            var_r3_2 = var_r29;
            if (var_r29 != 0) {
                temp_r0_2 = var_r29 >> 2U;
                var_ctr_6 = temp_r0_2;
                if (temp_r0_2 != 0) {
                    do {
                        M2C_STRUCT_COPY(var_r6_2, var_r4, 0xC);
                        M2C_FIELD(var_r6_2, f32 *, 0xC) = (f32) M2C_FIELD(var_r4, f32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x10) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, f32 *, 0x14) = (f32) M2C_FIELD(var_r4, f32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x18) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x1C) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x20) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, f32 *, 0x24) = (f32) M2C_FIELD(var_r4, f32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x28) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, f32 *, 0x2C) = (f32) M2C_FIELD(var_r4, f32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x30) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x34) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x38) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, f32 *, 0x3C) = (f32) M2C_FIELD(var_r4, f32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x40) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, f32 *, 0x44) = (f32) M2C_FIELD(var_r4, f32 *, 0x14);
                        M2C_FIELD(var_r6_2, s32 *, 0x48) = (s32) M2C_FIELD(var_r4, s32 *, 0);
                        M2C_FIELD(var_r6_2, s32 *, 0x4C) = (s32) M2C_FIELD(var_r4, s32 *, 4);
                        M2C_FIELD(var_r6_2, s32 *, 0x50) = (s32) M2C_FIELD(var_r4, s32 *, 8);
                        M2C_FIELD(var_r6_2, f32 *, 0x54) = (f32) M2C_FIELD(var_r4, f32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x58) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, f32 *, 0x5C) = (f32) M2C_FIELD(var_r4, f32 *, 0x14);
                        var_r6_2 += 0x60;
                        var_ctr_6 -= 1;
                    } while (var_ctr_6 != 0);
                    var_r3_2 &= 3;
                    if (var_r3_2 != 0) {
                        goto block_32;
                    }
                } else {
block_32:
                    var_ctr_7 = var_r3_2;
                    do {
                        M2C_STRUCT_COPY(var_r6_2, var_r4, 0xC);
                        M2C_FIELD(var_r6_2, f32 *, 0xC) = (f32) M2C_FIELD(var_r4, f32 *, 0xC);
                        M2C_FIELD(var_r6_2, s32 *, 0x10) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
                        M2C_FIELD(var_r6_2, f32 *, 0x14) = (f32) M2C_FIELD(var_r4, f32 *, 0x14);
                        var_r6_2 += 0x18;
                        var_ctr_7 -= 1;
                    } while (var_ctr_7 != 0);
                }
            }
        } else {
            var_r0 = 1;
            sp8[0] = 0;
            sp8[1] = 0;
            sp8[2] = 0U;
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0);
            if (temp_r3_2 != 0) {
                var_r0 = temp_r3_2;
            }
            var_r31 = var_r0;
            while (temp_r4 > var_r31) {
                if (var_r31 < 0x05555555U) {
                    var_r31 *= 2;
                } else {
                    var_r31 = 0x0AAAAAAA;
                }
            }
            temp_r3_3 = __nw__FUl(var_r31 * 0x18);
            if (temp_r3_3 == 0U) {
                fprintf((u8 *)__files + 0xA0, lbl_80223E68, __files);
                abort();
            }
            sp8[2] = temp_r3_3;
            var_r3_3 = temp_r3_3;
            sp8[0] = var_r31;
            var_r4_2 = M2C_FIELD(arg0, u32 *, 8);
            temp_r6_2 = var_r4_2 + (M2C_FIELD(arg0, u32 *, 4) * 0x18);
            var_ctr_8 = (u32) ((((s32)arg1) + 0x17) - var_r4_2) / 24U;
            if (var_r4_2 < (s32)(arg1)) {
                do {
                    if (var_r3_3 != 0U) {
                        M2C_STRUCT_COPY((void *)(var_r3_3), (const void *)(var_r4_2), 0x18);
                    }
                    var_r4_2 += 0x18;
                    var_r3_3 += 0x18;
                    sp8[1] += 1;
                    var_ctr_8 -= 1;
                } while (var_ctr_8 != 0);
            }
            var_ctr_9 = var_r29;
            if (var_r29 != 0) {
                do {
                    if (var_r3_3 != 0U) {
                        M2C_STRUCT_COPY((void *)(var_r3_3), arg3, 0x18);
                    }
                    var_r3_3 += 0x18;
                    sp8[1] += 1;
                    var_ctr_9 -= 1;
                } while (var_ctr_9 != 0);
            }
            var_ctr_10 = (u32) ((temp_r6_2 + 0x17) - var_r4_2) / 24U;
            if (var_r4_2 < temp_r6_2) {
                do {
                    if (var_r3_3 != 0U) {
                        M2C_STRUCT_COPY((void *)(var_r3_3), (const void *)(var_r4_2), 0x18);
                    }
                    var_r4_2 += 0x18;
                    var_r3_3 += 0x18;
                    sp8[1] += 1;
                    var_ctr_10 -= 1;
                } while (var_ctr_10 != 0);
            }
            if (sp8 != arg0) {
                temp_r3_4 = sp8[0];
                sp8[0] = M2C_FIELD(arg0, u32 *, 0);
                M2C_FIELD(arg0, u32 *, 0) = temp_r3_4;
                temp_r3_5 = sp8[2];
                sp8[2] = M2C_FIELD(arg0, u32 *, 8);
                M2C_FIELD(arg0, u32 *, 8) = temp_r3_5;
                temp_r3_6 = sp8[1];
                sp8[1] = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = temp_r3_6;
            }
            fn_8007EC30(sp8, -1);
        }
    }
}
#pragma pop

void fn_8007E9D0(void *arg0, u32 arg1) {
    s32 sp8[3];
    s32 temp_r3_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r4;
    u32 var_ctr;
    u32 var_r5;
    u32 var_r6;

    if (arg1 > (u32) M2C_FIELD(arg0, u32 *, 0)) {
        if (arg1 > 0x0AAAAAAAU) {
            fprintf((u8 *)__files + 0xA0, lbl_80223EA4, __files);
            abort();
        }
        M2C_FIELD(sp8, u32 *, 0x0) = 0;
        M2C_FIELD(sp8, s32 *, 0x4) = 0;
        M2C_FIELD(sp8, u32 *, 0x8) = 0U;
        temp_r3 = __nw__FUl(arg1 * 0x18);
        if (temp_r3 == 0U) {
            fprintf((u8 *)__files + 0xA0, lbl_80223E68, __files);
            abort();
        }
        M2C_FIELD(sp8, u32 *, 0x8) = temp_r3;
        var_r6 = temp_r3;
        M2C_FIELD(sp8, u32 *, 0x0) = arg1;
        var_r5 = M2C_FIELD(arg0, u32 *, 8);
        temp_r4 = var_r5 + (M2C_FIELD(arg0, s32 *, 4) * 0x18);
        var_ctr = (u32) ((temp_r4 + 0x17) - var_r5) / 24U;
        if (var_r5 < temp_r4) {
            do {
                if (var_r6 != 0U) {
                    M2C_STRUCT_COPY((void *)(var_r6), (const void *)(var_r5), 0x18);
                }
                var_r5 += 0x18;
                var_r6 += 0x18;
                M2C_FIELD(sp8, s32 *, 0x4) += 1;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
        if (sp8 != arg0) {
            temp_r3_2 = M2C_FIELD(sp8, u32 *, 0x0);
            M2C_FIELD(sp8, u32 *, 0x0) = M2C_FIELD(arg0, u32 *, 0);
            M2C_FIELD(arg0, u32 *, 0) = temp_r3_2;
            temp_r3_3 = M2C_FIELD(sp8, u32 *, 0x8);
            M2C_FIELD(sp8, u32 *, 0x8) = M2C_FIELD(arg0, u32 *, 8);
            M2C_FIELD(arg0, u32 *, 8) = temp_r3_3;
            temp_r3_4 = M2C_FIELD(sp8, s32 *, 0x4);
            M2C_FIELD(sp8, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 4) = temp_r3_4;
        }
        fn_8007EC30(sp8, -1);
    }
}

#pragma push
#pragma optimize_for_size on
void fn_8007EB58(void *arg0) {
    u32 temp_r5;
    u32 temp_r6;
    u32 var_ctr;

    temp_r5 = M2C_FIELD(arg0, u32 *, 8);
    temp_r6 = temp_r5 + (M2C_FIELD(arg0, s32 *, 4) * 0x5C);
    var_ctr = (u32) ((temp_r6 + 0x5B) - temp_r5) / 92U;
    if (temp_r6 > temp_r5) {
        do {
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void *fn_8007EB94(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_8007EB58(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void fn_8007EBF4(void *arg0) {
    u32 temp_r5;
    u32 temp_r6;
    u32 var_ctr;

    temp_r5 = M2C_FIELD(arg0, u32 *, 8);
    temp_r6 = temp_r5 + (M2C_FIELD(arg0, s32 *, 4) * 0x18);
    var_ctr = (u32) ((temp_r6 + 0x17) - temp_r5) / 24U;
    if (temp_r6 > temp_r5) {
        do {
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#pragma pop

#pragma push
#pragma optimize_for_size on
void *fn_8007EC30(void *arg0, s16 arg1) {
    u32 temp_r3;

    if (arg0 != NULL) {
        fn_8007EBF4(arg0);
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0U) {
            __dl__FPv((s32) temp_r3);
        }
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_8007EC90(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
    u8 **temp_r0;
    u8 **temp_r3;
    u8 **temp_r3_2;
    u8 **temp_r5;
    u8 *temp_r4;

    temp_r5 = (unsigned char **)(*arg2);
    temp_r3 = (unsigned char **)(*arg3);
    if (temp_r5 == temp_r3) {
        *arg0 = (void **)(temp_r3);
        return;
    }
    temp_r3_2 = (unsigned char **)(*arg2);
    temp_r0 = (unsigned char **)(*arg3);
    temp_r4 = *temp_r3;
    M2C_FIELD(*temp_r5, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r4, u8 ***, 4);
    *M2C_FIELD(temp_r4, u8 ***, 4) = *temp_r5;
    while (temp_r3_2 != temp_r0) {
        *arg2 = (void **)(M2C_FIELD(temp_r3_2, u8 ***, 4));
        __dl__FPv();
        *arg1 -= 1;
        temp_r3_2 = (unsigned char **)(*arg2);
        temp_r0 = (unsigned char **)(*arg3);
    }
    *arg0 = (void **)(temp_r0);
}

void fn_8007ED40(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 *spC;
    s32 sp8;
    u8 **temp_r4_2;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r3 = (unsigned char *)(__nw__FUl(0x20));
    if (temp_r3 == NULL) {
        fprintf((u8 *)__files + 0xA0, lbl_80223E68, __files);
        abort();
    }
    temp_r4 = temp_r3;
    temp_r4 += 8;
    sp8 = (long)(arg1 + 4);
    spC = temp_r3;
    if (temp_r4 != NULL) {
        M2C_STRUCT_COPY(temp_r4, (const void *)(arg3), 0x18);
    }
    temp_r5 = (u8*) &spC;
    spC = NULL;
    temp_r4_2 = (unsigned char **)(*arg2);
    *arg0 = temp_r5;
    M2C_FIELD(*temp_r4_2, u8 **, 4) = temp_r5;
    M2C_FIELD(temp_r5, u8 **, 0) = (u8 *) *temp_r4_2;
    *temp_r4_2 = temp_r5;
    M2C_FIELD(temp_r5, u8 ***, 4) = temp_r4_2;
    *arg1 += 1;
}

void fn_8007EE30(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

void *fn_8007EE48(s32 arg0) {
    u32 temp_r31;
    u8 *temp_r3;
    u8 *var_r30;

    var_r30 = lbl_80350678;
    temp_r31 = fn_80071138();
    while (1) {
        if (var_r30 != NULL) {
            if (((u32) M2C_FIELD(var_r30, u32 *, 4) != temp_r31) || (strcmp(M2C_FIELD(var_r30, s32 *, 0x2C), arg0) != 0)) {
                var_r30 = M2C_FIELD(var_r30, u8 **, 0);
                continue;
            }
        }
        break;
    }
    if (var_r30 == NULL) {
        temp_r3 = (unsigned char *)(__nw__FUl(0x30));
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, u8 **, 0) = NULL;
            M2C_FIELD(temp_r3, s32 *, 8) = 0;
            M2C_FIELD(temp_r3, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r3, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r3, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r3, s16 *, 0x28) = 0;
            M2C_FIELD(temp_r3, s32 *, 0x2C) = 0;
        }
        var_r30 = temp_r3;
        fn_8008474C(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0) = (u8 *) lbl_80350678;
        lbl_80350678 = temp_r3;
    }
    return var_r30;
}

void fn_8007EF14(void) {
    M2C_UNK *var_r31;
    M2C_UNK *var_r30;
    M2C_UNK *temp_r29;

    var_r31 = (long *)(&lbl_80350678);
    var_r30 = lbl_80350678;
    while (var_r30 != NULL) {
        temp_r29 = M2C_FIELD(var_r30, M2C_UNK **, 0);
        if ((M2C_FIELD(var_r30, s16 *, 0x28) == 0) && ((u32) M2C_FIELD(var_r30, u32 *, 0x24) == 0U)) {
            fn_800847D4(var_r30);
        }
        if ((M2C_FIELD(var_r30, s16 *, 0x28) == 0) && ((u32) M2C_FIELD(var_r30, u32 *, 0x24) != 0U)) {
            fn_80084914(var_r30, 1);
            *var_r31 = (long)(temp_r29);
        } else {
            var_r31 = var_r30;
        }
        var_r30 = temp_r29;
    }
}

void fn_8007EFB4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    memset(M2C_FIELD(arg0, u8 **, 0x18), 0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x14) * 5);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    memset((void *)(((s32)arg0) + 0x20), 0, 0x100);
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    memset((void *)(((s32)arg0) + 0x124), 0, 0x100);
    memset((void *)(((s32)arg0) + 0x224), 0, 0x80);
    fn_80084358(arg0);
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
}

void *fn_8007F05C(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = lbl_8034FA7C;
    temp_r4 = temp_r5 + 1;
    lbl_8034FA7C = temp_r4;
    M2C_FIELD(arg0, s32 *, 0) = temp_r5;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = __nwa__FUl(0x800, temp_r4, temp_r5);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    fn_800250A0(((s32)arg0) + 0x2B8);
    fn_800831EC(((s32)arg0) + 0x2C4);
    fn_800834BC(((s32)arg0) + 0x2D4);
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    fn_8002F854(((s32)arg0) + 0x2F4);
    if ((u8) lbl_80350698 == 0) {
        M2C_FIELD(lbl_802CD2CC, s8 *, 0) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0x201) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0x402) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0x603) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0x804) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0xA05) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0xC06) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0xE07) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0x1008) = 0;
        M2C_FIELD(lbl_802CD2CC, s8 *, 0x1209) = 0;
        lbl_80350698 = 1;
    }
    fn_8007F3A4(arg0, (void *)(arg1));
    return arg0;
}

void *fn_8007F14C(void *arg0, s16 arg1) {
    s32 sp50[3];
    s32 sp4C;
    u8 *sp48;
    s32 sp40[2];
    s32 sp3C;
    u8 *sp38;
    s32 sp34;
    M2C_UNK sp30;
    u8 *sp2C;
    s32 sp28;
    M2C_UNK sp24;
    u8 *sp20;
    s32 sp1C;
    M2C_UNK sp18;
    u8 *sp14;
    s32 sp10;
    M2C_UNK spC;
    u8 *sp8;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_r0;
    s32 temp_r4_6;
    u32 temp_r0_2;
    u32 temp_r3_2;
    u16 temp_r5;
    u8 *temp_r29;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;

    sp8 = arg0;
    if (arg0 != NULL) {
        fn_80082BE8(&sp3C, lbl_80350688, &sp8);
        M2C_FIELD(sp50, s32 *, 0x8) = sp3C;
        M2C_FIELD(sp50, s32 *, 0x4) = sp3C;
        sp40[1] = sp3C;
        sp40[0] = sp3C;
        fn_80082D14(lbl_80350688, sp40);
        fn_800058E8(M2C_FIELD(sp8, s32 *, 0x18));
        fn_8008499C(M2C_FIELD(sp8, u8 **, 8));
        if (M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), s16 *, 0x28) == 0) {
            fn_8007EF14();
        }
        fn_80084358(sp8);
        temp_r3 = M2C_FIELD(sp8, u8 **, 0x2B4);
        if (temp_r3 != NULL) {
            fn_800838DC(temp_r3, 1);
        }
        temp_r4 = sp8 + 0x2F4;
        sp48 = temp_r4 + 4;
        sp4C = M2C_FIELD(temp_r4, s32 *, 8);
        fn_8002F67C(sp50, temp_r4, &sp4C, &sp48);
        temp_r4_2 = sp8 + 0x2F4;
        if (temp_r4_2 != NULL) {
            temp_cr0_eq = temp_r4_2 == NULL;
            if ((temp_cr0_eq == 0) && (temp_cr0_eq == 0)) {
                sp38 = temp_r4_2 + 4;
                sp34 = M2C_FIELD(temp_r4_2, s32 *, 8);
                fn_8002F67C(&sp30, temp_r4_2, &sp34, &sp38);
            }
        }
        temp_r4_3 = sp8 + 0x2D4;
        if (temp_r4_3 != NULL) {
            temp_cr0_eq_2 = temp_r4_3 == NULL;
            if ((temp_cr0_eq_2 == 0) && (temp_cr0_eq_2 == 0)) {
                sp2C = temp_r4_3 + 4;
                sp28 = M2C_FIELD(temp_r4_3, s32 *, 8);
                fn_80083204(&sp24, temp_r4_3, &sp28, &sp2C);
            }
        }
        temp_r4_4 = sp8 + 0x2C4;
        if (temp_r4_4 != NULL) {
            temp_cr0_eq_3 = temp_r4_4 == NULL;
            if ((temp_cr0_eq_3 == 0) && (temp_cr0_eq_3 == 0)) {
                sp20 = temp_r4_4 + 4;
                sp1C = M2C_FIELD(temp_r4_4, s32 *, 8);
                fn_8008313C(&sp18, temp_r4_4, &sp1C, &sp20);
            }
        }
        temp_r4_5 = sp8 + 0x2B8;
        if (temp_r4_5 != NULL) {
            temp_cr0_eq_4 = temp_r4_5 == NULL;
            if ((temp_cr0_eq_4 == 0) && (temp_cr0_eq_4 == 0)) {
                sp14 = temp_r4_5 + 4;
                sp10 = M2C_FIELD(temp_r4_5, s32 *, 8);
                fn_80024E80(&spC, temp_r4_5, &sp10, &sp14);
            }
        }
        if ((sp8 + 0x2A8) != NULL) {
            while (1) {
                temp_r4_6 = M2C_FIELD(sp8, s32 *, 0x2AC);
                temp_r0 = M2C_FIELD(sp8, s32 *, 0x2B0);
                if (temp_r4_6 != temp_r0) {
                    if (temp_r4_6 != temp_r0) {
                        temp_r3_2 = temp_r4_6 + 1;
                        temp_r5 = temp_r3_2 >> 0x1FU;
                        temp_r29 = (unsigned char *)(*(((u8 *)M2C_FIELD(sp8, s32 *, 0x2A8)) + (temp_r4_6 * 4)));
                        temp_r0_2 = (temp_r3_2 << 0x17) - temp_r5;
                        M2C_FIELD(sp8, s32 *, 0x2AC) = (s32) (((temp_r0_2 << 9) | (temp_r0_2 >> 0x17U)) + temp_r5);
                        if (fn_80078F84(temp_r29, -1) == 0) {
                            fn_80078F20(temp_r29, 1);
                        }
                    }
                    continue;
                }
                break;
            }
            __dla__FPv(M2C_FIELD(sp8, s32 *, 0x2A8));
        }
        if (arg1 > 0) {
            __dl__FPv((s32) sp8);
        }
    }
    return sp8;
}

#pragma push
#pragma dont_inline on
void fn_8007F3A4(void *arg0, void *arg1) {
    M2C_UNK sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    void *sp8;
    u32 temp_r3;
    u32 temp_r3_2;

    sp8 = arg0;
    if ((u32) lbl_80350684 == 0U) {
        temp_r3 = __nw__FUl(0x10);
        if (temp_r3 != 0U) {
            fn_80082FAC(&sp14, &sp18);
        }
        lbl_80350684 = temp_r3;
    }
    if ((u32) lbl_80350688 == 0U) {
        temp_r3_2 = __nw__FUl(0xC);
        if (temp_r3_2 != 0U) {
            fn_80082E50(&spC, &sp10);
        }
        lbl_80350688 = temp_r3_2;
    }
    fn_80082D94(&sp1C, lbl_80350688, &sp8);
    if (arg1 != NULL) {
        fn_8008498C(arg1);
        M2C_FIELD(sp8, void **, 8) = arg1;
        M2C_FIELD(sp8, s32 *, 0x2EC) = 0;
        M2C_FIELD(sp8, s32 *, 0x18) = get_up_vector_for_viewing_mtx_inner(M2C_FIELD(arg1, s32 *, 0x14) * 5);
        M2C_FIELD(sp8, s32 *, 0xC) = 1;
        fn_8007EFB4((void *)(sp8));
    }
}
#pragma pop

void ScrStack_Push(void *arg0, void *arg1) {
    *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + (M2C_FIELD(arg0, s32 *, 0x14) * 5)) = M2C_FIELD(arg1, u8 *, 0);
    *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 1)) = M2C_FIELD(arg1, u8 *, 1);
    *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 2)) = M2C_FIELD(arg1, u8 *, 2);
    *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 3)) = M2C_FIELD(arg1, u8 *, 3);
    *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 4)) = M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
}

void ScrStack_Pop(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - 1);
    M2C_FIELD(arg1, u8 *, 0) = (u8) *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + (M2C_FIELD(arg0, s32 *, 0x14) * 5));
    M2C_FIELD(arg1, u8 *, 1) = (u8) *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 1));
    M2C_FIELD(arg1, u8 *, 2) = (u8) *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 2));
    M2C_FIELD(arg1, u8 *, 3) = (u8) *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 3));
    M2C_FIELD(arg1, u8 *, 4) = (u8) *(((u8 *)M2C_FIELD(arg0, s32 *, 0x18)) + ((M2C_FIELD(arg0, s32 *, 0x14) * 5) + 4));
}

void fn_8007F58C(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(arg0, s32 *, 0x14) - arg1) * 5)), u8 *, -5);
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(arg0, s32 *, 0x14) - arg1) * 5)), u8 *, -4);
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(arg0, s32 *, 0x14) - arg1) * 5)), u8 *, -3);
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(arg0, s32 *, 0x14) - arg1) * 5)), u8 *, -2);
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(arg0, s32 *, 0x14) - arg1) * 5)), u8 *, -1);
}

s32 fn_8007F61C(void *arg0) {
    u8 temp_r0;
    u8 var_r4;

    var_r4 = 0;
    temp_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x14) * 5)), u8 *, -5);
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        var_r4 = 1;
    }
    return var_r4 != 0;
}

u8 fn_8007F65C(void *arg0) {
    return (u8) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x14) * 5)), u8 *, -5) == 1);
}

s32 fn_8007F680(void *arg0) {
    u8 temp_r0;
    u8 var_r4;

    var_r4 = 0;
    temp_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x14) * 5)), u8 *, -5);
    if ((temp_r0 == 3) || (temp_r0 == 4)) {
        var_r4 = 1;
    }
    return var_r4 != 0;
}

void fn_8007F6C0(void *arg0) {
    M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)), s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}

void fn_8007F6E4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)), s32 *, 0x20);
}

void fn_8007F708(void *arg0) {
    M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), s32 *, 0x124) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) (M2C_FIELD(arg0, s32 *, 0x120) + 1);
}

void fn_8007F72C(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r4 > 0) {
        M2C_FIELD(arg0, s32 *, 0x120) = (s32) (temp_r4 - 1);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD((((s32)arg0) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), s32 *, 0x124);
    }
}

void fn_8007F758(s32 arg0, s32 *arg1) {
    u32 sp8;

    memcpy((void *)(&sp8), (const void *)(arg0), (unsigned long)(0));
    *arg1 = sp8;
}

void fn_8007F794(s32 *arg0, s32 arg1) {
    s32 sp8;

    sp8 = *arg0;
    memcpy((void *)(arg1), (const void *)(&sp8), (unsigned long)(0));
}

s32 ScrCell_ToInt(void *arg0) {
    s32 spC;
    f32 sp8;
    u8 temp_r4;
    u8 var_r0;

    var_r0 = 0;
    /* draft: did not compile: temp_r4 = (unsigned char)(*arg0); */
    if ((temp_r4 == 0) || (temp_r4 == 2)) {
        var_r0 = 1;
    }
    if (((u32) (-(s32) var_r0 | var_r0) >> 0x1FU) != 0) {
        fn_8007F758((long)(((s32)arg0) + 1), (long *)(&spC));
        return spC;
    }
    fn_8007F758((long)(((s32)arg0) + 1), (long *)(s32)(&sp8));
    return (s32) sp8;
}

f32 ScrCell_ToFloat(void *arg0) {
    f32 spC;
    s16 sp8;

    if (0 /* draft: did not compile */) {
        /* draft: did not compile: fn_8007F758(arg0 + 1, &spC, 4); */
        return spC;
    }
    fn_8007F758((long)(((s32)arg0) + 1), (long *)(&sp8));
    return (f32) sp8;
}

#pragma push
#pragma dont_inline on
s32 ScrCell_ToString(void *arg0, u8 *arg1) {
    s32 spC;
    s32 sp8;
    u8 temp_r5;
    u8 var_r0;
    u8 var_r0_2;

    var_r0 = 0;
    temp_r5 = *arg1;
    if ((temp_r5 == 3) || (temp_r5 == 4)) {
        var_r0 = 1;
    }
    if (((u32) (-(s32) var_r0 | var_r0) >> 0x1FU) != 0) {
        if (temp_r5 == 4) {
            fn_8007F758((long)(arg1 + 1), (long *)(&spC));
            return spC;
        }
        fn_8007F758((long)(arg1 + 1), (long *)(&sp8));
        return *(s32 *)(((u8 *)M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x24)) + (sp8 * 4));
    }
    var_r0_2 = 0;
    if ((temp_r5 == 0) || (temp_r5 == 2)) {
        var_r0_2 = 1;
    }
    if (var_r0_2 != 0) {
        sprintf(lbl_802CD2AC, &lbl_8034FA80, ScrCell_ToInt(arg1));
    } else {
        ScrCell_ToFloat(arg1);
        sprintf(lbl_802CD2AC, &lbl_8034FA84);
    }
    return (s32) lbl_802CD2AC;
}
#pragma pop

void ScrCell_SetFloat(s8 *arg0, f32 farg0) {
    f32 sp8;

    sp8 = farg0;
    *arg0 = 1;
    fn_8007F794((long *)(s32)(&sp8), (long)(arg0 + 1));
}

void ScrCell_SetInt(s8 *arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg1;
    *arg0 = 0;
    fn_8007F794((long *)(&sp8), (long)(arg0 + 1));
}
