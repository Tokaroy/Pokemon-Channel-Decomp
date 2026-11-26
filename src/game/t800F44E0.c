/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void __assert();
extern M2C_UNK lbl_802A9438[];
extern M2C_UNK lbl_80350138;
extern f32 lbl_80351F00;
f32 fn_80103690();
extern M2C_UNK lbl_802A9420[];
extern f64 lbl_80351F10;
extern f64 lbl_80351F18;
extern f64 lbl_80351F20;
s32 fn_80105930(M2C_UNK *);
extern M2C_UNK lbl_8031D290;
extern M2C_UNK lbl_80350140;
M2C_UNK HSD_ObjFree(M2C_UNK *, s32, M2C_UNK *);
M2C_UNK HSD_AObjRemove(s32);
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_AObjReqAnim(s32, f32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
s32 HSD_PObjLoadDesc(s32, M2C_UNK *);
M2C_UNK fn_8010019C(M2C_UNK);
M2C_UNK *fn_801091F4();
s32 HSD_Alloc(s32);
M2C_UNK *hsdAllocMemPiece(M2C_UNK);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, void *);
extern M2C_UNK lbl_802A9468;
extern M2C_UNK lbl_80350148;
extern f32 lbl_80351F28;

void HSD_FObjStopAnimAll(void *arg0, s32 arg1, s32 arg2, f32 farg0);
s32 FObjLoadData(void *arg0);
void HSD_FObjInterpretAnim(void *arg0, s32 arg1, void *arg2, f32 farg0);
void HSD_FObjInterpretAnimAll(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0);
void *HSD_FObjLoadDesc(void *arg0, M2C_UNK arg_sp0);
s32 HSD_FObjAlloc(void);
void HSD_FObjFree(s32 arg0);
void HSD_PObjRemoveAnimAllByFlags(void *arg0, s32 arg1);
void HSD_PObjAddAnimAll(void *arg0, void *arg1);
void HSD_PObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void PObjUpdateFunc(void *arg0, s32 arg1, f32 *arg2);
void HSD_PObjAnimAll(void *arg0);
s32 fn_800F61C4(void *arg0, void *arg1, M2C_UNK arg_sp0);


s32 FObjLoadData(void *arg0) {
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f2_3;
    f32 var_f2_4;
    f32 var_f2_5;
    f32 var_f2_6;
    f32 var_f2_7;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r3_12;
    s32 temp_r3_19;
    s32 temp_r3_26;
    s32 temp_r3_39;
    s32 temp_r3_46;
    s32 temp_r3_5;
    s32 temp_r4_10;
    s32 temp_r4_14;
    s32 temp_r4_18;
    s32 temp_r4_22;
    s32 temp_r4_26;
    s32 temp_r4_2;
    s32 temp_r4_6;
    s8 temp_r5_10;
    s32 temp_r5_12;
    s32 temp_r5_14;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_r5_6;
    s32 temp_r5_8;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;
    s32 var_r30_5;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;
    u16 var_r5;
    u8 temp_r0_2;
    u8 temp_r3_13;
    u8 temp_r3_20;
    u8 temp_r3_27;
    u8 temp_r3_2;
    u8 temp_r3_33;
    u8 temp_r3_3;
    u8 temp_r3_40;
    u8 temp_r3_47;
    u8 temp_r3_6;
    u8 temp_r5;
    u8 temp_r5_11;
    u8 temp_r5_13;
    u8 temp_r5_3;
    u8 temp_r5_5;
    u8 temp_r5_7;
    u8 temp_r5_9;
    u8 *temp_r3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_14;
    u8 *temp_r3_15;
    u8 *temp_r3_16;
    u8 *temp_r3_17;
    u8 *temp_r3_18;
    u8 *temp_r3_21;
    u8 *temp_r3_22;
    u8 *temp_r3_23;
    u8 *temp_r3_24;
    u8 *temp_r3_25;
    u8 *temp_r3_28;
    u8 *temp_r3_29;
    u8 *temp_r3_30;
    u8 *temp_r3_31;
    u8 *temp_r3_32;
    u8 *temp_r3_34;
    u8 *temp_r3_35;
    u8 *temp_r3_36;
    u8 *temp_r3_37;
    u8 *temp_r3_38;
    u8 *temp_r3_41;
    u8 *temp_r3_42;
    u8 *temp_r3_43;
    u8 *temp_r3_44;
    u8 *temp_r3_45;
    u8 *temp_r3_48;
    u8 *temp_r3_49;
    u8 *temp_r3_4;
    u8 *temp_r3_50;
    u8 *temp_r3_51;
    u8 *temp_r3_52;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 *temp_r4;
    u8 *temp_r4_11;
    u8 *temp_r4_12;
    u8 *temp_r4_13;
    u8 *temp_r4_15;
    u8 *temp_r4_16;
    u8 *temp_r4_17;
    u8 *temp_r4_19;
    u8 *temp_r4_20;
    u8 *temp_r4_21;
    u8 *temp_r4_23;
    u8 *temp_r4_24;
    u8 *temp_r4_25;
    u8 *temp_r4_27;
    u8 *temp_r4_28;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r4_9;

    if ((u32) (M2C_FIELD(arg0, u8 **, 4) - M2C_FIELD(arg0, s32 *, 8)) >= (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        return 6;
    }
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    if ((u16) M2C_FIELD(arg0, u16 *, 0x16) == 0) {
        var_r4 = 3;
        M2C_FIELD(arg0, u8 *, 0x11) = (u8) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 0) & 0xF);
        temp_r3 = M2C_FIELD(arg0, u8 **, 4);
        M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3 + 1);
        temp_r3_2 = M2C_FIELD(temp_r3, u8 *, 0);
        var_r5 = ((temp_r3_2 >> 4U) & 7) + 1;
        if (!(temp_r3_2 & 0x80)) {

        } else {
            do {
                temp_r3_4 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_4 + 1);
                temp_r3_3 = M2C_FIELD(temp_r3_4, u8 *, 0);
                temp_r0 = (temp_r3_3 & 0x7F) << var_r4;
                var_r4 += 7;
                var_r5 += temp_r0;
            } while (temp_r3_3 & 0x80);
        }
        M2C_FIELD(arg0, u16 *, 0x16) = var_r5;
    }
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, u16 *, 0x16) - 1);
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x11);
    switch ((s32) temp_r0_2) {                      /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        if (arg0 == NULL) {
            var_r30 = 0;
        } else {
            var_r30 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
        }
        temp_r3_5 = var_r30 - 1;
        var_r4_2 = 1;
        if (((u32) ((1 | ~temp_r3_5) - ((u32) (1 - temp_r3_5) >> 1U)) >> 0x1FU) == 0) {
            var_r4_2 = 0;
        }
        if (var_r4_2 == 0) {
            __assert(&lbl_80350138, 0x17F, lbl_802A9438);
        }
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        temp_r3_6 = M2C_FIELD(arg0, u8 *, 0x14);
        if (temp_r3_6 == 0) {
            temp_r3_7 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_7 + 1);
            temp_r4 = M2C_FIELD(arg0, u8 **, 4);
            temp_r5 = M2C_FIELD(temp_r3_7, u8 *, 0);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4 + 1);
            temp_r3_8 = M2C_FIELD(arg0, u8 **, 4);
            sp20 = (s32) temp_r5;
            temp_r5_2 = (temp_r5 & ~0xFF00) | ((M2C_FIELD(temp_r4, u8 *, 0) << 8) & 0xFF00);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_8 + 1);
            temp_r3_9 = M2C_FIELD(arg0, u8 **, 4);
            temp_r4_2 = (temp_r5_2 & ~0xFF0000) | ((M2C_FIELD(temp_r3_8, u8 *, 0) << 0x10) & 0xFF0000);
            sp20 = temp_r5_2;
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_9 + 1);
            sp20 = temp_r4_2;
            sp20 = (temp_r4_2 & ~0xFF000000) | (M2C_FIELD(temp_r3_9, u8 *, 0) << 0x18);
            var_f0 = M2C_BITWISE(f32, sp20);
        } else {
            temp_r0_3 = temp_r3_6 & 0xE0;
            switch (temp_r0_3) {                    /* switch 2; irregular */
            case 0x60:                              /* switch 2 */
                temp_r4_3 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_3 + 1);
                var_f2 = (f32) (u8) M2C_FIELD(temp_r4_3, u8 *, 0);
block_38:
                var_f0 = var_f2 / (f32) (1 << (temp_r3_6 & 0x1F));
                break;
            case 0x80:                              /* switch 2 */
                temp_r4_4 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_4 + 1);
                var_f2 = (f32) M2C_FIELD(temp_r4_4, u8 *, 0);
                goto block_38;
            case 0x20:                              /* switch 2 */
                temp_r3_10 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_10 + 2);
                var_f2 = (f32) ((M2C_FIELD(temp_r3_10, u8 *, 0) & ~0xFFFFFF00) | ((u8) M2C_FIELD(temp_r3_10, u8 *, 1) << 8));
                goto block_38;
            case 0x40:                              /* switch 2 */
                temp_r3_11 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_11 + 2);
                var_f2 = (f32) ((M2C_FIELD(temp_r3_11, u8 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3_11, u8 *, 1) << 8) & 0xFF00));
                goto block_38;
            default:                                /* switch 2 */
                var_f0 = 0.0f;
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x24) = var_f0;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x12) != 5) {
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
        }
        var_r3 = ((s32) ~((var_r30 - 1) | (1 - var_r30)) >> 0x1F) + 4;
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((var_r3 & 0xF & ~0xF0) | (M2C_FIELD(arg0, u8 *, 0x10) & 0xF0));
            return var_r3;
        }
        return var_r3;
    case 2:                                         /* switch 1 */
        if (arg0 == NULL) {
            var_r30_2 = 0;
        } else {
            var_r30_2 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
        }
        temp_r3_12 = var_r30_2 - 1;
        var_r4_3 = 1;
        if (((u32) ((1 | ~temp_r3_12) - ((u32) (1 - temp_r3_12) >> 1U)) >> 0x1FU) == 0) {
            var_r4_3 = 0;
        }
        if (var_r4_3 == 0) {
            __assert(&lbl_80350138, 0x193, lbl_802A9438);
        }
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        temp_r3_13 = M2C_FIELD(arg0, u8 *, 0x14);
        if (temp_r3_13 == 0) {
            temp_r3_14 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_14 + 1);
            temp_r4_5 = M2C_FIELD(arg0, u8 **, 4);
            temp_r5_3 = M2C_FIELD(temp_r3_14, u8 *, 0);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_5 + 1);
            temp_r3_15 = M2C_FIELD(arg0, u8 **, 4);
            sp1C = (s32) temp_r5_3;
            temp_r5_4 = (temp_r5_3 & ~0xFF00) | ((M2C_FIELD(temp_r4_5, u8 *, 0) << 8) & 0xFF00);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_15 + 1);
            temp_r3_16 = M2C_FIELD(arg0, u8 **, 4);
            temp_r4_6 = (temp_r5_4 & ~0xFF0000) | ((M2C_FIELD(temp_r3_15, u8 *, 0) << 0x10) & 0xFF0000);
            sp1C = temp_r5_4;
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_16 + 1);
            sp1C = temp_r4_6;
            sp1C = (temp_r4_6 & ~0xFF000000) | (M2C_FIELD(temp_r3_16, u8 *, 0) << 0x18);
            var_f0_2 = M2C_BITWISE(f32, sp1C);
        } else {
            temp_r0_4 = temp_r3_13 & 0xE0;
            switch (temp_r0_4) {                    /* switch 3; irregular */
            case 0x60:                              /* switch 3 */
                temp_r4_7 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_7 + 1);
                var_f2_2 = (f32) (u8) M2C_FIELD(temp_r4_7, u8 *, 0);
block_65:
                var_f0_2 = var_f2_2 / (f32) (1 << (temp_r3_13 & 0x1F));
                break;
            case 0x80:                              /* switch 3 */
                temp_r4_8 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_8 + 1);
                var_f2_2 = (f32) M2C_FIELD(temp_r4_8, u8 *, 0);
                goto block_65;
            case 0x20:                              /* switch 3 */
                temp_r3_17 = M2C_FIELD(arg0, u8 **, 4);
                var_f2_2 = (f32) ((M2C_FIELD(temp_r3_17, u8 *, 0) & ~0xFFFFFF00) | ((u8) M2C_FIELD(temp_r3_17, u8 *, 1) << 8));
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_17 + 2);
                goto block_65;
            case 0x40:                              /* switch 3 */
                temp_r3_18 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_18 + 2);
                var_f2_2 = (f32) ((M2C_FIELD(temp_r3_18, u8 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3_18, u8 *, 1) << 8) & 0xFF00));
                goto block_65;
            default:                                /* switch 3 */
                var_f0_2 = 0.0f;
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x24) = var_f0_2;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x12) != 5) {
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
            M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
        }
        var_r3 = ((s32) ~((var_r30_2 - 1) | (1 - var_r30_2)) >> 0x1F) + 4;
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((var_r3 & 0xF & ~0xF0) | (M2C_FIELD(arg0, u8 *, 0x10) & 0xF0));
            return var_r3;
        }
        /* Duplicate return node #190. Try simplifying control flow for better match */
        return var_r3;
    case 3:                                         /* switch 1 */
        if (arg0 == NULL) {
            var_r30_3 = 0;
        } else {
            var_r30_3 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
        }
        temp_r3_19 = var_r30_3 - 1;
        var_r4_4 = 1;
        if (((u32) ((1 | ~temp_r3_19) - ((u32) (1 - temp_r3_19) >> 1U)) >> 0x1FU) == 0) {
            var_r4_4 = 0;
        }
        if (var_r4_4 == 0) {
            __assert(&lbl_80350138, 0x1A7, lbl_802A9438);
        }
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
        temp_r3_20 = M2C_FIELD(arg0, u8 *, 0x14);
        if (temp_r3_20 == 0) {
            temp_r3_21 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_21 + 1);
            temp_r4_9 = M2C_FIELD(arg0, u8 **, 4);
            temp_r5_5 = M2C_FIELD(temp_r3_21, u8 *, 0);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_9 + 1);
            temp_r3_22 = M2C_FIELD(arg0, u8 **, 4);
            sp18 = (s32) temp_r5_5;
            temp_r5_6 = (temp_r5_5 & ~0xFF00) | ((M2C_FIELD(temp_r4_9, u8 *, 0) << 8) & 0xFF00);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_22 + 1);
            temp_r3_23 = M2C_FIELD(arg0, u8 **, 4);
            temp_r4_10 = (temp_r5_6 & ~0xFF0000) | ((M2C_FIELD(temp_r3_22, u8 *, 0) << 0x10) & 0xFF0000);
            sp18 = temp_r5_6;
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_23 + 1);
            sp18 = temp_r4_10;
            sp18 = (temp_r4_10 & ~0xFF000000) | (M2C_FIELD(temp_r3_23, u8 *, 0) << 0x18);
            var_f0_3 = M2C_BITWISE(f32, sp18);
        } else {
            temp_r0_5 = temp_r3_20 & 0xE0;
            switch (temp_r0_5) {                    /* switch 4; irregular */
            case 0x60:                              /* switch 4 */
                temp_r4_11 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_11 + 1);
                var_f2_3 = (f32) (u8) M2C_FIELD(temp_r4_11, u8 *, 0);
block_92:
                var_f0_3 = var_f2_3 / (f32) (1 << (temp_r3_20 & 0x1F));
                break;
            case 0x80:                              /* switch 4 */
                temp_r4_12 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_12 + 1);
                var_f2_3 = (f32) M2C_FIELD(temp_r4_12, u8 *, 0);
                goto block_92;
            case 0x20:                              /* switch 4 */
                temp_r3_24 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_24 + 2);
                var_f2_3 = (f32) ((M2C_FIELD(temp_r3_24, u8 *, 0) & ~0xFFFFFF00) | ((u8) M2C_FIELD(temp_r3_24, u8 *, 1) << 8));
                goto block_92;
            case 0x40:                              /* switch 4 */
                temp_r3_25 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_25 + 2);
                var_f2_3 = (f32) ((M2C_FIELD(temp_r3_25, u8 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3_25, u8 *, 1) << 8) & 0xFF00));
                goto block_92;
            default:                                /* switch 4 */
                var_f0_3 = 0.0f;
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x24) = var_f0_3;
        M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
        var_r3 = ((s32) ~((var_r30_3 - 1) | (1 - var_r30_3)) >> 0x1F) + 4;
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((var_r3 & 0xF & ~0xF0) | (M2C_FIELD(arg0, u8 *, 0x10) & 0xF0));
            return var_r3;
        }
        /* Duplicate return node #190. Try simplifying control flow for better match */
        return var_r3;
    case 4:                                         /* switch 1 */
        if (arg0 == NULL) {
            var_r30_4 = 0;
        } else {
            var_r30_4 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
        }
        temp_r3_26 = var_r30_4 - 1;
        var_r4_5 = 1;
        if (((u32) ((1 | ~temp_r3_26) - ((u32) (1 - temp_r3_26) >> 1U)) >> 0x1FU) == 0) {
            var_r4_5 = 0;
        }
        if (var_r4_5 == 0) {
            __assert(&lbl_80350138, 0x1B9, lbl_802A9438);
        }
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        temp_r3_27 = M2C_FIELD(arg0, u8 *, 0x14);
        if (temp_r3_27 == 0) {
            temp_r3_28 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_28 + 1);
            temp_r4_13 = M2C_FIELD(arg0, u8 **, 4);
            temp_r5_7 = M2C_FIELD(temp_r3_28, u8 *, 0);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_13 + 1);
            temp_r3_29 = M2C_FIELD(arg0, u8 **, 4);
            sp14 = (s32) temp_r5_7;
            temp_r5_8 = (temp_r5_7 & ~0xFF00) | ((M2C_FIELD(temp_r4_13, u8 *, 0) << 8) & 0xFF00);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_29 + 1);
            temp_r3_30 = M2C_FIELD(arg0, u8 **, 4);
            temp_r4_14 = (temp_r5_8 & ~0xFF0000) | ((M2C_FIELD(temp_r3_29, u8 *, 0) << 0x10) & 0xFF0000);
            sp14 = temp_r5_8;
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_30 + 1);
            sp14 = temp_r4_14;
            sp14 = (temp_r4_14 & ~0xFF000000) | (M2C_FIELD(temp_r3_30, u8 *, 0) << 0x18);
            var_f0_4 = M2C_BITWISE(f32, sp14);
        } else {
            temp_r0_6 = temp_r3_27 & 0xE0;
            switch (temp_r0_6) {                    /* switch 5; irregular */
            case 0x60:                              /* switch 5 */
                temp_r4_15 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_15 + 1);
                var_f2_4 = (f32) (u8) M2C_FIELD(temp_r4_15, u8 *, 0);
block_117:
                var_f0_4 = var_f2_4 / (f32) (1 << (temp_r3_27 & 0x1F));
                break;
            case 0x80:                              /* switch 5 */
                temp_r4_16 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_16 + 1);
                var_f2_4 = (f32) M2C_FIELD(temp_r4_16, u8 *, 0);
                goto block_117;
            case 0x20:                              /* switch 5 */
                temp_r3_31 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_31 + 2);
                var_f2_4 = (f32) ((M2C_FIELD(temp_r3_31, u8 *, 0) & ~0xFFFFFF00) | ((u8) M2C_FIELD(temp_r3_31, u8 *, 1) << 8));
                goto block_117;
            case 0x40:                              /* switch 5 */
                temp_r3_32 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_32 + 2);
                var_f2_4 = (f32) ((M2C_FIELD(temp_r3_32, u8 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3_32, u8 *, 1) << 8) & 0xFF00));
                goto block_117;
            default:                                /* switch 5 */
                var_f0_4 = 0.0f;
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x24) = var_f0_4;
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
        temp_r3_33 = M2C_FIELD(arg0, u8 *, 0x15);
        if (temp_r3_33 == 0) {
            temp_r3_34 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_34 + 1);
            temp_r4_17 = M2C_FIELD(arg0, u8 **, 4);
            temp_r5_9 = M2C_FIELD(temp_r3_34, u8 *, 0);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_17 + 1);
            temp_r3_35 = M2C_FIELD(arg0, u8 **, 4);
            sp10 = (s32) temp_r5_9;
            temp_r5_10 = (temp_r5_9 & ~0xFF00) | ((M2C_FIELD(temp_r4_17, u8 *, 0) << 8) & 0xFF00);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_35 + 1);
            temp_r3_36 = M2C_FIELD(arg0, u8 **, 4);
            temp_r4_18 = (temp_r5_10 & ~0xFF0000) | ((M2C_FIELD(temp_r3_35, u8 *, 0) << 0x10) & 0xFF0000);
            sp10 = temp_r5_10;
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_36 + 1);
            sp10 = temp_r4_18;
            sp10 = (temp_r4_18 & ~0xFF000000) | (M2C_FIELD(temp_r3_36, u8 *, 0) << 0x18);
            var_f0_5 = M2C_BITWISE(f32, sp10);
        } else {
            temp_r0_7 = temp_r3_33 & 0xE0;
            switch (temp_r0_7) {                    /* switch 6; irregular */
            case 0x60:                              /* switch 6 */
                temp_r4_19 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_19 + 1);
                var_f2_5 = (f32) (u8) M2C_FIELD(temp_r4_19, u8 *, 0);
block_133:
                var_f0_5 = var_f2_5 / (f32) (1 << (temp_r3_33 & 0x1F));
                break;
            case 0x80:                              /* switch 6 */
                temp_r4_20 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_20 + 1);
                var_f2_5 = (f32) M2C_FIELD(temp_r4_20, u8 *, 0);
                goto block_133;
            case 0x20:                              /* switch 6 */
                temp_r3_37 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_37 + 2);
                var_f2_5 = (f32) ((M2C_FIELD(temp_r3_37, u8 *, 0) & ~0xFFFFFF00) | ((u8) M2C_FIELD(temp_r3_37, u8 *, 1) << 8));
                goto block_133;
            case 0x40:                              /* switch 6 */
                temp_r3_38 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_38 + 2);
                var_f2_5 = (f32) ((M2C_FIELD(temp_r3_38, u8 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3_38, u8 *, 1) << 8) & 0xFF00));
                goto block_133;
            default:                                /* switch 6 */
                var_f0_5 = 0.0f;
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_5;
        var_r3 = ((s32) ~((var_r30_4 - 1) | (1 - var_r30_4)) >> 0x1F) + 4;
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((var_r3 & 0xF & ~0xF0) | (M2C_FIELD(arg0, u8 *, 0x10) & 0xF0));
            return var_r3;
        }
        /* Duplicate return node #190. Try simplifying control flow for better match */
        return var_r3;
    case 5:                                         /* switch 1 */
        if (arg0 == NULL) {
            var_r3_2 = 0;
        } else {
            var_r3_2 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
        }
        temp_r3_39 = var_r3_2 - 1;
        var_r4_6 = 1;
        if (((u32) ((1 | ~temp_r3_39) - ((u32) (1 - temp_r3_39) >> 1U)) >> 0x1FU) == 0) {
            var_r4_6 = 0;
        }
        if (var_r4_6 == 0) {
            __assert(&lbl_80350138, 0x1CC, lbl_802A9438);
        }
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
        temp_r3_40 = M2C_FIELD(arg0, u8 *, 0x15);
        if (temp_r3_40 == 0) {
            temp_r3_41 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_41 + 1);
            temp_r4_21 = M2C_FIELD(arg0, u8 **, 4);
            temp_r5_11 = M2C_FIELD(temp_r3_41, u8 *, 0);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_21 + 1);
            temp_r3_42 = M2C_FIELD(arg0, u8 **, 4);
            spC = (s32) temp_r5_11;
            temp_r5_12 = (temp_r5_11 & ~0xFF00) | ((M2C_FIELD(temp_r4_21, u8 *, 0) << 8) & 0xFF00);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_42 + 1);
            temp_r3_43 = M2C_FIELD(arg0, u8 **, 4);
            temp_r4_22 = (temp_r5_12 & ~0xFF0000) | ((M2C_FIELD(temp_r3_42, u8 *, 0) << 0x10) & 0xFF0000);
            spC = temp_r5_12;
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_43 + 1);
            spC = temp_r4_22;
            spC = (temp_r4_22 & ~0xFF000000) | (M2C_FIELD(temp_r3_43, u8 *, 0) << 0x18);
            var_f0_6 = M2C_BITWISE(f32, spC);
        } else {
            temp_r0_8 = temp_r3_40 & 0xE0;
            switch (temp_r0_8) {                    /* switch 7; irregular */
            case 0x60:                              /* switch 7 */
                temp_r4_23 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_23 + 1);
                var_f2_6 = (f32) (u8) M2C_FIELD(temp_r4_23, u8 *, 0);
block_158:
                var_f0_6 = var_f2_6 / (f32) (1 << (temp_r3_40 & 0x1F));
                break;
            case 0x80:                              /* switch 7 */
                temp_r4_24 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_24 + 1);
                var_f2_6 = (f32) M2C_FIELD(temp_r4_24, u8 *, 0);
                goto block_158;
            case 0x20:                              /* switch 7 */
                temp_r3_44 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_44 + 2);
                var_f2_6 = (f32) ((M2C_FIELD(temp_r3_44, u8 *, 0) & ~0xFFFFFF00) | ((u8) M2C_FIELD(temp_r3_44, u8 *, 1) << 8));
                goto block_158;
            case 0x40:                              /* switch 7 */
                temp_r3_45 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_45 + 2);
                var_f2_6 = (f32) ((M2C_FIELD(temp_r3_45, u8 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3_45, u8 *, 1) << 8) & 0xFF00));
                goto block_158;
            default:                                /* switch 7 */
                var_f0_6 = 0.0f;
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_6;
        if (arg0 == NULL) {
            return 0;
        }
        return M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
    case 6:                                         /* switch 1 */
        if (arg0 == NULL) {
            var_r30_5 = 0;
        } else {
            var_r30_5 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
        }
        temp_r3_46 = var_r30_5 - 1;
        var_r4_7 = 1;
        if (((u32) ((1 | ~temp_r3_46) - ((u32) (1 - temp_r3_46) >> 1U)) >> 0x1FU) == 0) {
            var_r4_7 = 0;
        }
        if (var_r4_7 == 0) {
            __assert(&lbl_80350138, 0x1E9, lbl_802A9438);
        }
        if (M2C_FIELD(arg0, u8 *, 0x10) & 0x40) {
            M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) & 0xFFFFFFBF);
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) | 0x80);
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        }
        temp_r3_47 = M2C_FIELD(arg0, u8 *, 0x14);
        if (temp_r3_47 == 0) {
            temp_r3_48 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_48 + 1);
            temp_r4_25 = M2C_FIELD(arg0, u8 **, 4);
            temp_r5_13 = M2C_FIELD(temp_r3_48, u8 *, 0);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_25 + 1);
            temp_r3_49 = M2C_FIELD(arg0, u8 **, 4);
            sp8 = (s32) temp_r5_13;
            temp_r5_14 = (temp_r5_13 & ~0xFF00) | ((M2C_FIELD(temp_r4_25, u8 *, 0) << 8) & 0xFF00);
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_49 + 1);
            temp_r3_50 = M2C_FIELD(arg0, u8 **, 4);
            temp_r4_26 = (temp_r5_14 & ~0xFF0000) | ((M2C_FIELD(temp_r3_49, u8 *, 0) << 0x10) & 0xFF0000);
            sp8 = temp_r5_14;
            M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_50 + 1);
            sp8 = temp_r4_26;
            sp8 = (temp_r4_26 & ~0xFF000000) | (M2C_FIELD(temp_r3_50, u8 *, 0) << 0x18);
            var_f0_7 = M2C_BITWISE(f32, sp8);
        } else {
            temp_r0_9 = temp_r3_47 & 0xE0;
            switch (temp_r0_9) {                    /* switch 8; irregular */
            case 0x60:                              /* switch 8 */
                temp_r4_27 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_27 + 1);
                var_f2_7 = (f32) (u8) M2C_FIELD(temp_r4_27, u8 *, 0);
block_186:
                var_f0_7 = var_f2_7 / (f32) (1 << (temp_r3_47 & 0x1F));
                break;
            case 0x80:                              /* switch 8 */
                temp_r4_28 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r4_28 + 1);
                var_f2_7 = (f32) M2C_FIELD(temp_r4_28, u8 *, 0);
                goto block_186;
            case 0x20:                              /* switch 8 */
                temp_r3_51 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_51 + 2);
                var_f2_7 = (f32) ((M2C_FIELD(temp_r3_51, u8 *, 0) & ~0xFFFFFF00) | (M2C_FIELD(temp_r3_51, u8 *, 1) << 8));
                goto block_186;
            case 0x40:                              /* switch 8 */
                temp_r3_52 = M2C_FIELD(arg0, u8 **, 4);
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_52 + 2);
                var_f2_7 = (f32) ((M2C_FIELD(temp_r3_52, u8 *, 0) & ~0xFF00) | ((M2C_FIELD(temp_r3_52, u8 *, 1) << 8) & 0xFF00));
                goto block_186;
            default:                                /* switch 8 */
                var_f0_7 = 0.0f;
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x24) = var_f0_7;
        M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) | 0x40);
        var_r3 = ((s32) ~((var_r30_5 - 1) | (1 - var_r30_5)) >> 0x1F) + 4;
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((var_r3 & 0xF & ~0xF0) | (M2C_FIELD(arg0, u8 *, 0x10) & 0xF0));
            return var_r3;
        }
        /* Duplicate return node #190. Try simplifying control flow for better match */
        return var_r3;
    default:                                        /* switch 1 */
        var_r3 = 0;
        /* Duplicate return node #190. Try simplifying control flow for better match */
        return var_r3;
    }
}

void HSD_FObjInterpretAnim(void *arg0, s32 arg1, void *arg2, f32 farg0) {
    f32 sp20;
    f32 sp14[3];
    f32 sp8[3];
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f31;
    s32 temp_cr0_eq;
    s32 temp_r0_3;
    s32 temp_r3_5;
    s32 var_r4;
    u16 temp_r0_5;
    u16 temp_r3_2;
    u16 temp_r3_4;
    u16 temp_r3_6;
    u16 temp_r3_7;
    u16 temp_r5;
    u16 var_r5;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r3;
    u8 *temp_r3_9;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_4;
    u8 temp_r3;
    u8 temp_r3_10;
    u8 temp_r3_11;
    u8 temp_r3_3;
    u8 temp_r3_8;
    u8 temp_r4;

    temp_cr0_eq = arg0 == NULL;
    var_f31 = lbl_80351F00;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq != 0) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
        }
    } else {
        var_r0 = 0;
    }
    var_r3 = var_r0;
    if ((var_r0 != 0) && (M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + farg0), ((M2C_FIELD(arg0, f32 *, 0x1C) < (f32) lbl_80351F20) == 0))) {
        while (1) {
            switch ((s32) var_r3) {                     /* switch 1; irregular */
            case 6:                                     /* switch 1 */
                M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + var_f31);
                if (M2C_FIELD(arg0, u8 *, 0x10) & 0x40) {
                    M2C_FIELD(arg0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
                    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) & 0xFFFFFFBF);
                    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) | 0x80);
                    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
                }
                if (arg2 != NULL) {
                    temp_r0 = M2C_FIELD(arg0, u8 *, 0x12);
                    if ((s32) temp_r0 != 2) {
                        switch ((s32) temp_r0) {        /* switch 2; irregular */
                        case 6:                         /* switch 2 */
                            temp_r3 = M2C_FIELD(arg0, u8 *, 0x10);
                            if (temp_r3 & 0x80) {
                                sp20 = M2C_FIELD(arg0, f32 *, 0x20);
                                M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r3 & 0x7F);
                                goto block_40;
                            }
                            break;
                        case 1:                         /* switch 2 */
                            if (M2C_FIELD(arg0, f32 *, 0x1C) >= (f32) M2C_FIELD(arg0, u16 *, 0x1A)) {
                                var_f0 = M2C_FIELD(arg0, f32 *, 0x24);
                            } else {
                                var_f0 = M2C_FIELD(arg0, f32 *, 0x20);
                            }
                            sp20 = var_f0;
                            goto block_40;
                        default:                        /* switch 2 */
                            temp_r3_2 = M2C_FIELD(arg0, u16 *, 0x1A);
                            if (temp_r3_2 != 0) {
                                sp20 = fn_80103690((f32) (lbl_80351F18 / (f64) temp_r3_2), M2C_FIELD(arg0, f32 *, 0x1C), M2C_FIELD(arg0, f32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x28));
                            } else {
                                sp20 = M2C_FIELD(arg0, f32 *, 0x24);
                            }
                            goto block_40;
                        }
                    } else {
                        temp_r3_3 = M2C_FIELD(arg0, u8 *, 0x10);
                        if (temp_r3_3 & 0x20) {
                            M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r3_3 & 0xFFFFFFDF);
                            temp_r3_4 = M2C_FIELD(arg0, u16 *, 0x1A);
                            if (temp_r3_4 != 0) {
                                M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x20)) / (f32) temp_r3_4);
                            } else {
                                M2C_FIELD(arg0, f32 *, 0x28) = (f32) lbl_80351F00;
                                M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
                            }
                        }
                        sp20 = (M2C_FIELD(arg0, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 0x1C)) + M2C_FIELD(arg0, f32 *, 0x20);
block_40:
                        ((M2C_UNK (*)(s32, u8, f32 *)) arg2)(arg1, M2C_FIELD(arg0, u8 *, 0x13), &sp20);
                        return;
                    }
                }
                break;
            case 1:            default:                                    /* switch 1 */
                var_r3 = FObjLoadData(arg0);
                continue;
            case 3:                                     /* switch 1 */
                temp_r4 = M2C_FIELD(arg0, u8 *, 0x10);
                temp_r3_5 = temp_r4 & 0x80;
                if ((temp_r3_5 != 0) && (arg2 != NULL)) {
                    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x12);
                    if ((s32) temp_r0_2 != 2) {
                        switch ((s32) temp_r0_2) {      /* switch 3; irregular */
                        case 6:                         /* switch 3 */
                            if (temp_r3_5 != 0) {
                                sp14[0] = M2C_FIELD(arg0, f32 *, 0x20);
                                M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r4 & 0x7F);
                                goto block_65;
                            }
                            break;
                        case 1:                         /* switch 3 */
                            if (M2C_FIELD(arg0, f32 *, 0x1C) >= (f32) M2C_FIELD(arg0, u16 *, 0x1A)) {
                                var_f0_2 = M2C_FIELD(arg0, f32 *, 0x24);
                            } else {
                                var_f0_2 = M2C_FIELD(arg0, f32 *, 0x20);
                            }
                            sp14[0] = var_f0_2;
                            goto block_65;
                        default:                        /* switch 3 */
                            temp_r3_6 = M2C_FIELD(arg0, u16 *, 0x1A);
                            if (temp_r3_6 != 0) {
                                sp14[0] = fn_80103690((f32) (lbl_80351F18 / (f64) temp_r3_6), M2C_FIELD(arg0, f32 *, 0x1C), M2C_FIELD(arg0, f32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x2C));
                            } else {
                                sp14[0] = M2C_FIELD(arg0, f32 *, 0x24);
                            }
                            goto block_65;
                        }
                    } else {
                        if (temp_r4 & 0x20) {
                            M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r4 & 0xFFFFFFDF);
                            temp_r3_7 = M2C_FIELD(arg0, u16 *, 0x1A);
                            if (temp_r3_7 != 0) {
                                M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x20)) / (f32) temp_r3_7);
                            } else {
                                M2C_FIELD(arg0, f32 *, 0x28) = (f32) lbl_80351F00;
                                M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
                            }
                        }
                        sp14[0] = (M2C_FIELD(arg0, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 0x1C)) + M2C_FIELD(arg0, f32 *, 0x20);
block_65:
                        ((M2C_UNK (*)(s32, u8, f32 *)) arg2)(arg1, M2C_FIELD(arg0, u8 *, 0x13), sp14);
                    }
                }
                if (arg0 == NULL) {
                    var_r0_2 = 0;
                } else {
                    var_r0_2 = M2C_FIELD(arg0, u8 *, 0x10) & 0xF;
                }
                if (var_r0_2 != 3) {
                    __assert(&lbl_80350138, 0x16C, lbl_802A9420);
                }
                if ((u32) (M2C_FIELD(arg0, u8 **, 4) - M2C_FIELD(arg0, s32 *, 8)) >= (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
                    var_r3 = 6;
                } else {
                    var_r5 = 0;
                    var_r4 = 0;
                    do {
                        temp_r3_9 = M2C_FIELD(arg0, u8 **, 4);
                        M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r3_9 + 1);
                        temp_r3_8 = *temp_r3_9;
                        temp_r0_3 = (temp_r3_8 & 0x7F) << var_r4;
                        var_r4 += 7;
                        var_r5 |= temp_r0_3;
                    } while (temp_r3_8 & 0x80);
                    M2C_FIELD(arg0, u16 *, 0x1A) = var_r5;
                    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) | 0x20);
                    if (arg0 != NULL) {
                        M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((M2C_FIELD(arg0, u8 *, 0x10) & 0xF0) | 2);
                    }
                    var_r3 = 2;
                }
                continue;
            case 4:                                     /* switch 1 */
                temp_r5 = M2C_FIELD(arg0, u16 *, 0x1A);
                temp_f2 = M2C_FIELD(arg0, f32 *, 0x1C);
                if ((f32) temp_r5 <= temp_f2) {
                    var_r3 = 3;
                    var_f31 = (f32) temp_r5;
                    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (temp_f2 - (f32) temp_r5);
                    if (arg0 != NULL) {
                        M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((3 & ~0xF0) | (M2C_FIELD(arg0, u8 *, 0x10) & 0xF0));
                    }
                    continue;
                }
                if (arg2 != NULL) {
                    temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x12);
                    if ((s32) temp_r0_4 != 2) {
                        switch ((s32) temp_r0_4) {      /* switch 4; irregular */
                        case 6:                         /* switch 4 */
                            temp_r3_10 = M2C_FIELD(arg0, u8 *, 0x10);
                            if (temp_r3_10 & 0x80) {
                                sp8[0] = M2C_FIELD(arg0, f32 *, 0x20);
                                M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r3_10 & 0x7F);
                                goto block_103;
                            }
                            break;
                        case 1:                         /* switch 4 */
                            if (temp_f2 >= (f32) temp_r5) {
                                var_f0_3 = M2C_FIELD(arg0, f32 *, 0x24);
                            } else {
                                var_f0_3 = M2C_FIELD(arg0, f32 *, 0x20);
                            }
                            sp8[0] = var_f0_3;
                            goto block_103;
                        default:                        /* switch 4 */
                            if (temp_r5 != 0) {
                                sp8[0] = fn_80103690((f32) (lbl_80351F18 / (f64) temp_r5), temp_f2);
                            } else {
                                sp8[0] = M2C_FIELD(arg0, f32 *, 0x24);
                            }
                            goto block_103;
                        }
                    } else {
                        temp_r3_11 = M2C_FIELD(arg0, u8 *, 0x10);
                        if (temp_r3_11 & 0x20) {
                            M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r3_11 & 0xFFFFFFDF);
                            temp_r0_5 = M2C_FIELD(arg0, u16 *, 0x1A);
                            if (temp_r0_5 != 0) {
                                M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x20)) / (f32) temp_r0_5);
                            } else {
                                M2C_FIELD(arg0, f32 *, 0x28) = (f32) lbl_80351F00;
                                M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
                            }
                        }
                        sp8[0] = (M2C_FIELD(arg0, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 0x1C)) + M2C_FIELD(arg0, f32 *, 0x20);
block_103:
                        ((M2C_UNK (*)(s32, u8, f32 *)) arg2)(arg1, M2C_FIELD(arg0, u8 *, 0x13), sp8);
                    }
                }
                if (arg0 != NULL) {
                    M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((M2C_FIELD(arg0, u8 *, 0x10) & 0xF0) | 5);
                    return;
                }
                break;
            case 5:                                     /* switch 1 */
                var_r3 = 4;
                if (arg0 != NULL) {
                    M2C_FIELD(arg0, u8 *, 0x10) = (u8) ((4 & ~0xF0) | (M2C_FIELD(arg0, u8 *, 0x10) & 0xF0));
                }
                continue;
            }
            break;
        }
    }
}










