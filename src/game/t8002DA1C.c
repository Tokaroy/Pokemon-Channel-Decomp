/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void *string_assign_n();
s32 fn_80015570();
void fn_8001BADC();
void SetCursorPos();
u8 fn_8002B3F4();
void fn_8002B628();
void fn_8002BD98();
void CloseSystemMenu();
s32 fn_8002C0D8();
s32 fn_8002C2D8();
u32 GetTextOrDefault();
s32 method_requestMotionUrgently();
void *method_getItemName();
void *fn_800762BC();
void fn_800796D0();
void *FindObjectByID();
s32 Scr_GetGlobalInt();
void *GetPiktyName();
void fn_800A17A8();
M2C_UNK sprintf(void *, ...);
s32 strlen();
extern M2C_UNK lbl_801CB330[];
extern M2C_UNK lbl_80222138[];
extern s32 lbl_803504F8;
extern f32 lbl_80351618;
extern f32 lbl_80351620;
extern f32 lbl_80351674;
extern f32 lbl_80351678;
extern f32 lbl_803516E8;
extern f32 lbl_80351708;
M2C_UNK fn_8001FFF4(void **, s32);
s32 strcmp(u32, s32);
void fn_800A1984();
void fn_800ABFD4();
extern f32 lbl_8035170C;
extern f32 lbl_80351710;
extern f32 lbl_80351714;
extern f32 lbl_80351718;
M2C_UNK __dl__FPv();
M2C_UNK string_dtor(void *, M2C_UNK);
M2C_UNK fn_8002FCC0(void *, M2C_UNK);
M2C_UNK fn_8002FD20(void *);
void *__nw__FUl(M2C_UNK);
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_80222DC4[];
void *string_assign(f32);
M2C_UNK fn_8002FA14(s32, s32, u8 *);
M2C_UNK fn_8002FEA4(f32);

void fn_8002DA1C(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
void fn_8002E674(void *arg0);
void fn_8002E764(s32 *arg1, void *arg2, u8 arg3, M2C_UNK arg_sp0);
void fn_8002EAE4(s32 arg0);
void fn_8002EB0C(s32 arg0);
void fn_8002EB34(s32 arg0);
void RemoveSystemMenuProgram(void *arg0, s32 arg1, s32 arg2);
void RemoveSystemMenuTV(void *arg0, s32 arg1, s32 arg2);
void fn_8002EC14(void *arg0);
void fn_8002EE94(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);
void fn_8002EF54(s32 arg1);
void *fn_8002EF7C(void *arg0, s16 arg1);
void fn_8002F06C(void ***arg0, s32 *arg1, void ***arg2);
void fn_8002F104(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_8002F1CC(void *arg0, void *arg1, s32 arg2);
void *fn_8002F1FC(void *arg0, void *arg1);
void *fn_8002F3CC(void *arg0, s16 arg1);
void fn_8002F4B4(void *arg0);
void fn_8002F4CC(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);
void fn_8002F57C(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_8002F664(void *arg0);
void fn_8002F67C(void ***arg0, s32 *arg1, void ***arg2, void ***arg3, M2C_UNK arg_sp0);
void fn_8002F774(void **arg0, s32 *arg1, void ***arg2, s32 **arg3, M2C_UNK arg_sp0);
void fn_8002F854(void *arg0);
void fn_8002F86C(void ***arg0, s32 *arg1, void ***arg2);
void fn_8002F924(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0);
void fn_8002F9FC(void *arg0);

void fn_8002DA1C(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0) {
    s32 saved_reg_r25;
    s32 saved_reg_r24;
    M2C_UNK sp10C;
    M2C_UNK spC;
    u8 *sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r22;
    s32 temp_r25;
    s32 temp_r30;
    s32 temp_r3_10;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_15;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 var_ctr_2;
    s32 var_ctr_4;
    s32 var_ctr_6;
    s32 var_ctr_8;
    s32 var_r24;
    s32 var_r25;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r0_7;
    u32 temp_r0_9;
    u32 temp_r26;
    u32 temp_r27;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u32 var_ctr;
    u32 var_ctr_3;
    u32 var_ctr_5;
    u32 var_ctr_7;
    u32 var_r23;
    u8 *temp_r10;
    u8 *temp_r10_2;
    u8 *temp_r10_3;
    u8 *temp_r22_10;
    u8 *temp_r22_11;
    u8 *temp_r22_12;
    u8 *temp_r22_13;
    u8 *temp_r22_14;
    u8 *temp_r22_2;
    u8 *temp_r22_3;
    u8 *temp_r22_4;
    u8 *temp_r22_5;
    u8 *temp_r22_6;
    u8 *temp_r22_7;
    u8 *temp_r22_8;
    u8 *temp_r22_9;
    u8 *temp_r24;
    u8 *temp_r29;
    u8 *temp_r3;
    u8 *temp_r3_11;
    u8 *temp_r3_14;
    u8 *temp_r3_16;
    u8 *temp_r3_17;
    u8 *temp_r3_18;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r7_10;
    u8 *temp_r7_11;
    u8 *temp_r7_12;
    u8 *temp_r7_13;
    u8 *temp_r7_14;
    u8 *temp_r7_15;
    u8 *temp_r7_16;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_4;
    u8 *temp_r7_5;
    u8 *temp_r7_6;
    u8 *temp_r7_7;
    u8 *temp_r7_8;
    u8 *temp_r7_9;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *var_r22;
    u8 *var_r22_2;
    u8 *var_r23_2;

    var_r24 = saved_reg_r24;
    var_r25 = saved_reg_r25;
    temp_r27 = GetTextOrDefault(0x194B, (u32) ((u8 *)lbl_80222138 + 0xC14));
    temp_r29 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r26 = GetTextOrDefault(0x194C, (u32) ((u8 *)lbl_80222138 + 0xC20));
    if ((s32) M2C_FIELD(temp_r29, s32 *, 0xE4) == 2) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x64);
        if ((temp_r0 != 1) && (temp_r0 != 3) && (temp_r0 != 4)) {
            return;
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xEC);
        temp_r30 = fn_8002C0D8(arg0);
        switch (temp_r4) {                          /* switch 1; irregular */
        case 10:                                    /* switch 1 */
            var_r25 = M2C_FIELD(arg0, s32 *, 0x90);
            break;
        case 9:                                     /* switch 1 */
            var_r25 = M2C_FIELD(arg0, s32 *, 0xA8);
            break;
        case 7:                                     /* switch 1 */
            var_r25 = M2C_FIELD(arg0, s32 *, 0xB8);
            break;
        case 8:                                     /* switch 1 */
            var_r25 = M2C_FIELD(arg0, s32 *, 0x9C);
            break;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x64);
        switch (temp_r0_2) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            if (arg2 & 0x200) {
                CloseSystemMenu(arg0);
                return;
            }
            if (arg2 & 0x100) {
                if (temp_r30 != 0xB) {
                    if (temp_r30 < 0xB) {
                        if (temp_r30 < 7) {
                            goto block_60;
                        }
                        if (temp_r30 != temp_r4) {
                            switch (temp_r4) {      /* switch 3; irregular */
                            case 10:                /* switch 3 */
                                var_r24 = 0x38205001;
                                break;
                            case 9:                 /* switch 3 */
                                var_r24 = 0x38206001;
                                break;
                            case 7:                 /* switch 3 */
                                var_r24 = 0x38207001;
                                break;
                            case 8:                 /* switch 3 */
                                var_r24 = 0x38208001;
                                break;
                            }
                            M2C_FIELD(arg0, s32 *, 0xF0) = method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0xD0), var_r24, 0.0f);
                            temp_r4_2 = M2C_FIELD(temp_r29, u8 **, 0xC8);
                            var_r23 = fn_8002B3F4(M2C_FIELD(arg0, s32 *, 0xE4), 2);
                            if (temp_r4_2 != NULL) {
                                M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) & 0xFFDFFFFF);
                                if (!((var_r23 >> 0x1BU) & 0xF)) {
                                    fn_8001BADC(&sp8, M2C_FIELD(temp_r29, u8 **, 0xC8));
                                    temp_r22 = M2C_FIELD(M2C_FIELD(sp8, u8 **, 8), s32 *, 4);
                                    if (sp8 != NULL) {
                                        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
                                        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
                                            M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                                        }
                                    }
                                    sp8 = NULL;
                                    var_r23 = ((temp_r22 << 0xC) & 0x07FFF000) | 0x38000000 | (var_r23 & 0xFFF);
                                }
                                M2C_FIELD(temp_r29, s32 *, 0xE0) = method_requestMotionUrgently(M2C_FIELD(temp_r29, u8 **, 0xC8), (s32) var_r23, 0.0f);
                            }
                            M2C_FIELD(arg0, s32 *, 0xEC) = temp_r30;
                            M2C_FIELD(arg0, s32 *, 0x64) = 2;
                            M2C_FIELD(arg0, s32 *, 0xE8) = 0;
                            fn_8002BD98(arg0);
                            temp_r3 = M2C_FIELD(arg0, u8 **, 0x84);
                            M2C_FIELD(temp_r3, u8 *, 0x10) = 0U;
                            if ((u8) M2C_FIELD(temp_r3, u8 *, 0x10) == 0) {
                                M2C_FIELD(temp_r3, s32 *, 0x58) = -1;
                            }
                            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x88);
                            M2C_FIELD(temp_r3_2, u8 *, 0x10) = 0U;
                            if ((u8) M2C_FIELD(temp_r3_2, u8 *, 0x10) == 0) {
                                M2C_FIELD(temp_r3_2, s32 *, 0x58) = -1;
                            }
                            temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x8C);
                            M2C_FIELD(temp_r3_3, u8 *, 0x10) = 0U;
                            if ((u8) M2C_FIELD(temp_r3_3, u8 *, 0x10) == 0) {
                                M2C_FIELD(temp_r3_3, s32 *, 0x58) = -1;
                            }
                            temp_r7 = M2C_FIELD(arg0, u8 **, 0xD8);
                            M2C_FIELD(temp_r7, s32 *, 8) = (s32) (M2C_FIELD(temp_r7, s32 *, 8) | 0x200000);
                            temp_r7_2 = M2C_FIELD(arg0, u8 **, 0xDC);
                            M2C_FIELD(temp_r7_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_2, s32 *, 8) | 0x200000);
                            M2C_FIELD(arg0, s8 *, 0xFC) = 1;
                            fn_80015570(0x38E, 0x60U, 0x40);
                            fn_8002B628(arg0, M2C_FIELD(arg0, s32 *, 0xEC), 0);
                            return;
                        }
                    } else if (temp_r30 < 0xD) {
                        temp_r3_4 = M2C_FIELD(arg0, s32 *, 0xE8) + 1;
                        if ((s32) (temp_r3_4 * 7) <= var_r25) {
                            M2C_FIELD(arg0, s32 *, 0xE8) = temp_r3_4;
                            fn_8002BD98(arg0);
                            M2C_FIELD(arg0, s8 *, 0xFC) = 1;
                            fn_80015570(0x38E, 0x60U, 0x40);
                            return;
                        }
                    } else {
block_60:
                        if ((temp_r30 >= 0) && (temp_r30 <= 6)) {
                            switch (temp_r4) {      /* switch 4; irregular */
                            case 10:                /* switch 4 */
                                var_r22 = M2C_FIELD(arg0, u8 **, 0x98);
                                var_r3 = temp_r30 + (M2C_FIELD(arg0, s32 *, 0xE8) * 7);
                                if (var_r3 > 0) {
                                    temp_r0_3 = (u32) var_r3 >> 3U;
                                    var_ctr = temp_r0_3;
                                    if (temp_r0_3 != 0) {
                                        do {
                                            var_r22 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r22, u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4);
                                            var_ctr -= 1;
                                        } while (var_ctr != 0);
                                        var_r3 &= 7;
                                        if (var_r3 != 0) {
                                            goto block_72;
                                        }
                                    } else {
block_72:
                                        var_ctr_2 = var_r3;
                                        do {
                                            var_r22 = M2C_FIELD(var_r22, u8 **, 4);
                                            var_ctr_2 -= 1;
                                        } while (var_ctr_2 != 0);
                                    }
                                }
                                fn_8002BD98(arg0);
                                fn_8002C2D8(arg0, M2C_FIELD(var_r22, s32 *, 8));
                                temp_r3_5 = (long)(method_getItemName(M2C_FIELD(arg0, u8 **, 0xD4)));
                                temp_r22_2 = M2C_FIELD(arg0, u8 **, 0x68);
                                string_assign_n(temp_r22_2 + 0x50, (u8 *) temp_r3_5, strlen(temp_r3_5));
                                fn_800A17A8(temp_r22_2);
                                temp_r3_6 = (long)(fn_800762BC(M2C_FIELD(arg0, u8 **, 0xD4)));
                                temp_r22_3 = M2C_FIELD(arg0, u8 **, 0x70);
                                string_assign_n(temp_r22_3 + 0x50, (u8 *) temp_r3_6, strlen(temp_r3_6));
                                fn_800A17A8(temp_r22_3);
                                temp_r7_3 = M2C_FIELD(arg0, u8 **, 0x68);
                                M2C_FIELD(temp_r7_3, f32 *, 0x48) = 0.51000005f;
                                M2C_FIELD(temp_r7_3, f32 *, 0x4C) = 0.75f;
                                temp_r7_4 = M2C_FIELD(arg0, u8 **, 0x70);
                                M2C_FIELD(temp_r7_4, f32 *, 0x48) = 0.51000005f;
                                M2C_FIELD(temp_r7_4, f32 *, 0x4C) = 0.75f;
                                M2C_FIELD(arg0, s32 *, 0x64) = 4;
                                temp_r7_5 = M2C_FIELD(arg0, u8 **, 0xD8);
                                M2C_FIELD(temp_r7_5, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_5, s32 *, 8) | 0x200000);
                                temp_r7_6 = M2C_FIELD(arg0, u8 **, 0xDC);
                                M2C_FIELD(temp_r7_6, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_6, s32 *, 8) | 0x200000);
                                M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                                fn_80015570(0x38E, 0x60U, 0x40);
                                return;
                            case 7:                 /* switch 4 */
                                fn_8002BD98(arg0);
                                var_r23_2 = M2C_FIELD(arg0, u8 **, 0xC0);
                                temp_r0_4 = temp_r30 + (M2C_FIELD(arg0, s32 *, 0xE8) * 7);
                                var_r3_2 = temp_r0_4;
                                if (temp_r0_4 > 0) {
                                    temp_r0_5 = (u32) temp_r0_4 >> 3U;
                                    var_ctr_3 = temp_r0_5;
                                    if (temp_r0_5 != 0) {
                                        do {
                                            var_r23_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r23_2, u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4);
                                            var_ctr_3 -= 1;
                                        } while (var_ctr_3 != 0);
                                        var_r3_2 &= 7;
                                        if (var_r3_2 != 0) {
                                            goto block_79;
                                        }
                                    } else {
block_79:
                                        var_ctr_4 = var_r3_2;
                                        do {
                                            var_r23_2 = M2C_FIELD(var_r23_2, u8 **, 4);
                                            var_ctr_4 -= 1;
                                        } while (var_ctr_4 != 0);
                                    }
                                }
                                temp_r24 = GetPiktyName();
                                temp_ret = GetTextOrDefault(M2C_FIELD(var_r23_2, s32 *, 0xC), M2C_FIELD(var_r23_2, u32 *, 0x10));
                                sprintf(&sp10C, (long *)(temp_ret), (long *)(temp_r24));
                                temp_r22_4 = M2C_FIELD(arg0, u8 **, 0x68);
                                string_assign_n(temp_r22_4 + 0x50, &sp10C, strlen(&sp10C));
                                fn_800A17A8(temp_r22_4);
                                temp_ret_2 = GetTextOrDefault(M2C_FIELD(var_r23_2, s32 *, 0x14), M2C_FIELD(var_r23_2, u32 *, 0x18));
                                sprintf(&sp10C, temp_ret_2, temp_r24, M2C_BITWISE(f32, temp_ret_2));
                                temp_r22_5 = M2C_FIELD(arg0, u8 **, 0x70);
                                string_assign_n(temp_r22_5 + 0x50, &sp10C, strlen((s32) &sp10C));
                                fn_800A17A8(temp_r22_5);
                                temp_r7_7 = M2C_FIELD(arg0, u8 **, 0x68);
                                M2C_FIELD(temp_r7_7, f32 *, 0x48) = 0.51000005f;
                                M2C_FIELD(temp_r7_7, f32 *, 0x4C) = 0.75f;
                                temp_r7_8 = M2C_FIELD(arg0, u8 **, 0x70);
                                M2C_FIELD(temp_r7_8, f32 *, 0x48) = 0.51000005f;
                                M2C_FIELD(temp_r7_8, f32 *, 0x4C) = 0.75f;
                                temp_r8 = M2C_FIELD(arg0, u8 **, 0xD8);
                                M2C_FIELD(temp_r8, s32 *, 8) = (s32) (M2C_FIELD(temp_r8, s32 *, 8) | 0x200000);
                                temp_r8_2 = M2C_FIELD(arg0, u8 **, 0xDC);
                                M2C_FIELD(temp_r8_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r8_2, s32 *, 8) | 0x200000);
                                M2C_FIELD(arg0, s32 *, 0x64) = 4;
                                M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                                fn_80015570(0x38E, 0x60U, 0x40);
                                return;
                            case 8:                 /* switch 4 */
                                temp_r0_6 = temp_r30 + (M2C_FIELD(arg0, s32 *, 0xE8) * 7);
                                var_r3_3 = temp_r0_6;
                                if (temp_r0_6 > 0) {
                                    temp_r0_7 = (u32) temp_r0_6 >> 3U;
                                    var_ctr_5 = temp_r0_7;
                                    if (temp_r0_7 != 0) {
                                        do {
                                            var_ctr_5 -= 1;
                                        } while (var_ctr_5 != 0);
                                        var_r3_3 &= 7;
                                        if (var_r3_3 != 0) {
                                            goto block_86;
                                        }
                                    } else {
block_86:
                                        var_ctr_6 = var_r3_3;
                                        do {
                                            var_ctr_6 -= 1;
                                        } while (var_ctr_6 != 0);
                                    }
                                }
                                fn_8002BD98(arg0);
                                temp_r3_7 = (long)(method_getItemName(M2C_FIELD(arg0, u8 **, 0xD4)));
                                temp_r22_6 = M2C_FIELD(arg0, u8 **, 0x68);
                                string_assign_n(temp_r22_6 + 0x50, (u8 *) temp_r3_7, strlen(temp_r3_7));
                                fn_800A17A8(temp_r22_6);
                                temp_r3_8 = (long)(fn_800762BC(M2C_FIELD(arg0, u8 **, 0xD4)));
                                temp_r22_7 = M2C_FIELD(arg0, u8 **, 0x70);
                                string_assign_n(temp_r22_7 + 0x50, (u8 *) temp_r3_8, strlen(temp_r3_8));
                                fn_800A17A8(temp_r22_7);
                                temp_r7_9 = M2C_FIELD(arg0, u8 **, 0x68);
                                M2C_FIELD(temp_r7_9, f32 *, 0x48) = 0.51000005f;
                                M2C_FIELD(temp_r7_9, f32 *, 0x4C) = 0.75f;
                                temp_r7_10 = M2C_FIELD(arg0, u8 **, 0x70);
                                M2C_FIELD(temp_r7_10, f32 *, 0x48) = 0.51000005f;
                                M2C_FIELD(temp_r7_10, f32 *, 0x4C) = 0.75f;
                                M2C_FIELD(arg0, s32 *, 0x64) = 4;
                                temp_r7_11 = M2C_FIELD(arg0, u8 **, 0xD8);
                                M2C_FIELD(temp_r7_11, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_11, s32 *, 8) | 0x200000);
                                temp_r7_12 = M2C_FIELD(arg0, u8 **, 0xDC);
                                M2C_FIELD(temp_r7_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_12, s32 *, 8) | 0x200000);
                                M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                                fn_80015570(0x38E, 0x60U, 0x40);
                                return;
                            case 9:                 /* switch 4 */
                                if (Scr_GetGlobalInt(0xCDA) == 0) {
                                    fn_8002BD98(arg0);
                                    if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) == 9) {
                                        temp_r3_9 = GetTextOrDefault(0x194D, (u32) ((u8 *)lbl_80222138 + 0xC30));
                                        temp_r22_8 = M2C_FIELD(arg0, u8 **, 0x68);
                                        string_assign_n(temp_r22_8 + 0x50, (u8 *) temp_r3_9, strlen(temp_r3_9));
                                        fn_800A17A8(temp_r22_8);
                                    } else {
                                        temp_r3_10 = GetTextOrDefault(0x194E, (u32) ((u8 *)lbl_80222138 + 0xC48));
                                        temp_r22_9 = M2C_FIELD(arg0, u8 **, 0x68);
                                        string_assign_n(temp_r22_9 + 0x50, (u8 *) temp_r3_10, strlen(temp_r3_10));
                                        fn_800A17A8(temp_r22_9);
                                    }
                                    M2C_FIELD(arg0, s32 *, 0x64) = 4;
                                    temp_r7_13 = M2C_FIELD(arg0, u8 **, 0xD8);
                                    M2C_FIELD(temp_r7_13, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_13, s32 *, 8) | 0x200000);
                                    temp_r7_14 = M2C_FIELD(arg0, u8 **, 0xDC);
                                    M2C_FIELD(temp_r7_14, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_14, s32 *, 8) | 0x200000);
                                    M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                                    fn_80015570(0x396, 0x60U, 0x40);
                                    return;
                                }
                                if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) == 9) {
                                    var_r22_2 = M2C_FIELD(arg0, u8 **, 0xB0);
                                } else {
                                    var_r22_2 = M2C_FIELD(arg0, u8 **, 0xA4);
                                }
                                temp_r0_8 = temp_r30 + (M2C_FIELD(arg0, s32 *, 0xE8) * 7);
                                var_r3_4 = temp_r0_8;
                                if (temp_r0_8 > 0) {
                                    temp_r0_9 = (u32) temp_r0_8 >> 3U;
                                    var_ctr_7 = temp_r0_9;
                                    if (temp_r0_9 != 0) {
                                        do {
                                            var_r22_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r22_2, u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4), u8 **, 4);
                                            var_ctr_7 -= 1;
                                        } while (var_ctr_7 != 0);
                                        var_r3_4 &= 7;
                                        if (var_r3_4 != 0) {
                                            goto block_101;
                                        }
                                    } else {
block_101:
                                        var_ctr_8 = var_r3_4;
                                        do {
                                            var_r22_2 = M2C_FIELD(var_r22_2, u8 **, 4);
                                            var_ctr_8 -= 1;
                                        } while (var_ctr_8 != 0);
                                    }
                                }
                                temp_r3_11 = FindObjectByID(Scr_GetGlobalInt(0xCDA));
                                if ((temp_r3_11 != NULL) && (M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 0x20), s32 (**)(), 0xC)() == (s32) M2C_FIELD(var_r22_2, s32 *, 8))) {
                                    fn_8002BD98(arg0);
                                    temp_r3_12 = GetTextOrDefault(0x194F, (u32) ((u8 *)lbl_80222138 + 0xC60));
                                    temp_r22_10 = M2C_FIELD(arg0, u8 **, 0x68);
                                    string_assign_n(temp_r22_10 + 0x50, (u8 *) temp_r3_12, strlen(temp_r3_12));
                                    fn_800A17A8(temp_r22_10);
                                    M2C_FIELD(arg0, s32 *, 0x64) = 4;
                                    temp_r7_15 = M2C_FIELD(arg0, u8 **, 0xD8);
                                    M2C_FIELD(temp_r7_15, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_15, s32 *, 8) | 0x200000);
                                    temp_r7_16 = M2C_FIELD(arg0, u8 **, 0xDC);
                                    M2C_FIELD(temp_r7_16, s32 *, 8) = (s32) (M2C_FIELD(temp_r7_16, s32 *, 8) | 0x200000);
                                    M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                                    fn_80015570(0x38E, 0x60U, 0x40);
                                    return;
                                }
                                fn_8002BD98(arg0);
                                M2C_FIELD(arg0, u8 **, 0xB4) = var_r22_2;
                                temp_r3_13 = fn_8002C2D8(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), s32 *, 8));
                                if ((temp_r3_13 == 1) || (temp_r3_13 == 3)) {
                                    if (temp_r3_13 == 1) {
                                        temp_r22_11 = method_getItemName(M2C_FIELD(arg0, u8 **, 0xD4));
                                        temp_ret_3 = GetTextOrDefault(0x1950, (u32) ((u8 *)lbl_80222138 + 0xC78));
                                        sprintf(&spC, temp_ret_3, temp_r22_11);
                                        temp_r22_12 = M2C_FIELD(arg0, u8 **, 0x68);
                                        string_assign_n(temp_r22_12 + 0x50, &spC, strlen((s32) &spC));
                                        fn_800A17A8(temp_r22_12);
                                        temp_r3_14 = M2C_FIELD(arg0, u8 **, 0x68);
                                        M2C_FIELD(temp_r3_14, f32 *, 0x48) = 0.63750005f;
                                        M2C_FIELD(temp_r3_14, f32 *, 0x4C) = 0.75f;
                                    }
                                    temp_r22_13 = M2C_FIELD(arg0, u8 **, 0x7C);
                                    string_assign_n(temp_r22_13 + 0x50, (u8 *) temp_r27, strlen((s32) temp_r27));
                                    fn_800A17A8(temp_r22_13);
                                    temp_r22_14 = M2C_FIELD(arg0, u8 **, 0x80);
                                    string_assign_n(temp_r22_14 + 0x50, (u8 *) temp_r26, strlen((s32) temp_r26));
                                    fn_800A17A8(temp_r22_14);
                                    temp_r5 = M2C_FIELD(arg0, u8 **, 0x7C);
                                    M2C_FIELD(temp_r5, f32 *, 0x48) = 0.63750005f;
                                    M2C_FIELD(temp_r5, f32 *, 0x4C) = 0.75f;
                                    temp_r10 = M2C_FIELD(arg0, u8 **, 0x7C);
                                    M2C_FIELD(temp_r10, u8 *, 4) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9C);
                                    M2C_FIELD(temp_r10, u8 *, 5) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9D);
                                    M2C_FIELD(temp_r10, u8 *, 6) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9E);
                                    M2C_FIELD(temp_r10, u8 *, 7) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9F);
                                    temp_r10_2 = M2C_FIELD(arg0, u8 **, 0x80);
                                    M2C_FIELD(temp_r10_2, f32 *, 0x48) = 0.63750005f;
                                    M2C_FIELD(temp_r10_2, f32 *, 0x4C) = 0.75f;
                                    temp_r10_3 = M2C_FIELD(arg0, u8 **, 0x80);
                                    M2C_FIELD(temp_r10_3, u8 *, 4) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9C);
                                    M2C_FIELD(temp_r10_3, u8 *, 5) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9D);
                                    M2C_FIELD(temp_r10_3, u8 *, 6) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9E);
                                    M2C_FIELD(temp_r10_3, u8 *, 7) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x9F);
                                    M2C_FIELD(arg0, s32 *, 0x64) = 3;
                                    fn_80015570(0x38E, 0x60U, 0x40);
                                    SetCursorPos(lbl_803504F8, 1.7235f, -1.0f);
                                }
                                temp_r4_3 = M2C_FIELD(arg0, u8 **, 0xD8);
                                M2C_FIELD(temp_r4_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 8) | 0x200000);
                                temp_r4_4 = M2C_FIELD(arg0, u8 **, 0xDC);
                                M2C_FIELD(temp_r4_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_4, s32 *, 8) | 0x200000);
                                M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                                return;
                            }
                        }
                    }
                } else {
                    temp_r3_15 = M2C_FIELD(arg0, s32 *, 0xE8);
                    if (temp_r3_15 > 0) {
                        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (temp_r3_15 - 1);
                        fn_8002BD98(arg0);
                        M2C_FIELD(arg0, s8 *, 0xFC) = 1;
                        fn_80015570(0x38E, 0x60U, 0x40);
                        return;
                    }
                }
            }
            break;
        case 3:                                     /* switch 2 */
            temp_r25 = arg2 & 0x100;
            if ((temp_r25 != 0) && (temp_r30 == 5)) {
                temp_r4_5 = M2C_FIELD(arg0, u8 **, 0xB4);
                fn_800796D0((u8 *) arg1, fn_8002C2D8(arg0, M2C_FIELD(temp_r4_5, s32 *, 8)), ((u8 *)temp_r4_5) + 8);
                fn_8002BD98(arg0);
                temp_r3_16 = M2C_FIELD(arg0, u8 **, 0xD4);
                if (temp_r3_16 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3_16, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
                M2C_FIELD(arg0, u8 **, 0xD4) = NULL;
                M2C_FIELD(arg0, s32 *, 0x64) = 1;
                M2C_FIELD(arg0, s8 *, 0xFC) = 1;
                M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                fn_80015570(0x3EF, 0x60U, 0x40);
                CloseSystemMenu(arg0);
            }
            if (((temp_r25 != 0) && (temp_r30 == 6)) || (arg2 & 0x200)) {
                fn_8002BD98(arg0);
                temp_r3_17 = M2C_FIELD(arg0, u8 **, 0xD4);
                if (temp_r3_17 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3_17, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
                M2C_FIELD(arg0, u8 **, 0xD4) = NULL;
                M2C_FIELD(arg0, s32 *, 0x64) = 1;
                M2C_FIELD(arg0, s8 *, 0xFC) = 1;
                M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                fn_80015570(0x3EE, 0x60U, 0x40);
                return;
            }
            break;
        case 4:                                     /* switch 2 */
            if (arg2 & 0x300) {
                fn_8002BD98(arg0);
                temp_r3_18 = M2C_FIELD(arg0, u8 **, 0xD4);
                if (temp_r3_18 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r3_18, u8 **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
                M2C_FIELD(arg0, u8 **, 0xD4) = NULL;
                M2C_FIELD(arg0, s32 *, 0x64) = 1;
                M2C_FIELD(arg0, s8 *, 0xFC) = 1;
                M2C_FIELD(arg0, s32 *, 0xF4) = -1;
                fn_80015570(0x3EE, 0x60U, 0x40);
            }
            break;
        }
    }
}

void fn_8002E674(void *arg0) {
    void *sp34;
    s32 sp30;
    M2C_UNK sp2C;
    void *sp28;
    s32 sp24;
    M2C_UNK sp20;
    void *sp1C;
    s32 sp18;
    M2C_UNK sp14;
    void *sp10;
    s32 spC;
    M2C_UNK sp8;
    void *temp_r3;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;
    void *temp_r7_4;

    /* draft: did not compile: temp_r7 = arg0 + 0x94; */
    sp34 = temp_r7;
    sp30 = M2C_FIELD(arg0, s32 *, 0x98);
    /* draft: did not compile: fn_8002EE94(&sp2C, arg0 + 0x90, &sp30, &sp34, temp_r7); */
    /* draft: did not compile: temp_r7_2 = arg0 + 0xAC; */
    sp28 = temp_r7_2;
    sp24 = M2C_FIELD(arg0, s32 *, 0xB0);
    /* draft: did not compile: fn_8002EE94(&sp20, arg0 + 0xA8, &sp24, &sp28, temp_r7_2); */
    /* draft: did not compile: temp_r7_3 = arg0 + 0xA0; */
    sp1C = temp_r7_3;
    sp18 = M2C_FIELD(arg0, s32 *, 0xA4);
    /* draft: did not compile: fn_8002EE94(&sp14, arg0 + 0x9C, &sp18, &sp1C, temp_r7_3); */
    /* draft: did not compile: temp_r7_4 = arg0 + 0xBC; */
    sp10 = temp_r7_4;
    spC = M2C_FIELD(arg0, s32 *, 0xC0);
    /* draft: did not compile: fn_8002F4CC(&sp8, arg0 + 0xB8, &spC, &sp10, temp_r7_4); */
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    temp_r3 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_r3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
    }
    M2C_FIELD(arg0, void **, 0xD4) = NULL;
    M2C_FIELD(arg0, s8 *, 0xFC) = 1;
}

void fn_8002E764(s32 *arg1, void *arg2, u8 arg3, M2C_UNK arg_sp0) {
    void *sp28;
    void *sp24;
    M2C_UNK sp20;
    void *sp1C;
    void *sp18;
    M2C_UNK sp14;
    void *sp10;
    void *spC;
    M2C_UNK sp8;
    s32 temp_r0;
    s32 temp_r3;
    void *temp_r26;
    void *var_r30;
    s32 temp_r29;

    fn_8001FFF4(&sp24, *arg1);
    sp28 = sp24;
    if (sp24 != NULL) {
        M2C_FIELD(sp24, s32 *, 0) = (s32) (M2C_FIELD(sp24, s32 *, 0) + 1);
    }
    if (sp24 != NULL) {
        M2C_FIELD(sp24, s32 *, 0) = (s32) (M2C_FIELD(sp24, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp24, s32 *, 0) == 0) && (sp24 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp24, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp24 = NULL;
    temp_r29 = M2C_FIELD(M2C_FIELD(sp28, void **, 4), s32 (**)(void *), 0x34)(sp28);
    var_r30 = M2C_FIELD(arg2, void **, 8);
    /* draft: did not compile: temp_r26 = arg2 + 4; */
    while (var_r30 != temp_r26) {
        if (arg3 != 0) {
            temp_r3 = *arg1;
            temp_r0 = M2C_FIELD(var_r30, s32 *, 8);
            if (temp_r3 == temp_r0) {
                if (sp28 != NULL) {
                    M2C_FIELD(sp28, s32 *, 0) = (s32) (M2C_FIELD(sp28, s32 *, 0) - 1);
                    if (((s32) M2C_FIELD(sp28, s32 *, 0) == 0) && (sp28 != NULL)) {
                        M2C_FIELD(M2C_FIELD(sp28, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
                sp28 = NULL;
                return;
            }
            if (temp_r3 < temp_r0) {
                sp1C = var_r30;
                /* draft: did not compile: fn_8002F104(&sp20, arg2, &sp1C, arg1); */
                if (sp28 != NULL) {
                    M2C_FIELD(sp28, s32 *, 0) = (s32) (M2C_FIELD(sp28, s32 *, 0) - 1);
                    if (((s32) M2C_FIELD(sp28, s32 *, 0) == 0) && (sp28 != NULL)) {
                        M2C_FIELD(M2C_FIELD(sp28, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
                sp28 = NULL;
                return;
            }
            goto block_39;
        }
        fn_8001FFF4(&sp18, M2C_FIELD(var_r30, s32 *, 8));
        if ((&sp18 != &sp28) && (sp18 != sp28)) {
            if (sp18 != NULL) {
                M2C_FIELD(sp18, s32 *, 0) = (s32) (M2C_FIELD(sp18, s32 *, 0) + 1);
            }
            if (sp28 != NULL) {
                M2C_FIELD(sp28, s32 *, 0) = (s32) (M2C_FIELD(sp28, s32 *, 0) - 1);
                if (((s32) M2C_FIELD(sp28, s32 *, 0) == 0) && (sp28 != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp28, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp28 = sp18;
        }
        if (sp18 != NULL) {
            M2C_FIELD(sp18, s32 *, 0) = (s32) (M2C_FIELD(sp18, s32 *, 0) - 1);
            if (((s32) M2C_FIELD(sp18, s32 *, 0) == 0) && (sp18 != NULL)) {
                M2C_FIELD(M2C_FIELD(sp18, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
            }
        }
        sp18 = NULL;
        if (strcmp(temp_r29, M2C_FIELD(M2C_FIELD(sp28, void **, 4), s32 (**)(void *), 0x34)(sp28)) <= 0) {
            sp10 = var_r30;
            /* draft: did not compile: fn_8002F104(&sp14, arg2, &sp10, arg1); */
            if (sp28 != NULL) {
                M2C_FIELD(sp28, s32 *, 0) = (s32) (M2C_FIELD(sp28, s32 *, 0) - 1);
                if (((s32) M2C_FIELD(sp28, s32 *, 0) == 0) && (sp28 != NULL)) {
                    M2C_FIELD(M2C_FIELD(sp28, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                }
            }
            sp28 = NULL;
            return;
        }
block_39:
        var_r30 = M2C_FIELD(var_r30, void **, 4);
    }
    spC = temp_r26;
    /* draft: did not compile: fn_8002F104(&sp8, arg2, &spC, arg1); */
    if (sp28 != NULL) {
        M2C_FIELD(sp28, s32 *, 0) = (s32) (M2C_FIELD(sp28, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp28, s32 *, 0) == 0) && (sp28 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp28, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp28 = NULL;
    return;
}

void fn_8002EAE4(s32 arg0) {
    fn_8002E764((long *)(arg0 + 0x90), (void *)(0), (unsigned char)(0), (long)(0));
}

void fn_8002EB0C(s32 arg0) {
    fn_8002E764((long *)(arg0 + 0xA8), (void *)(0), (unsigned char)(0), (long)(0));
}

void fn_8002EB34(s32 arg0) {
    fn_8002E764((long *)(arg0 + 0x9C), (void *)(1), (unsigned char)(0), (long)(0));
}

void RemoveSystemMenuProgram(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK spC;
    u8 *sp8;
    u8 *var_r3;

    var_r3 = M2C_FIELD(arg0, u8 **, 0xA4);
    while (var_r3 != (u8 *) (((s32)arg0) + 0xA0)) {
        if (arg2 == (s32) M2C_FIELD(var_r3, s32 *, 8)) {
            sp8 = var_r3;
            fn_8002F06C((void ***)(&spC), (long *)(((u8 *)arg0) + 0x9C), (void ***)(&sp8));
            return;
        }
        var_r3 = M2C_FIELD(var_r3, u8 **, 4);
    }
    return;
}

void RemoveSystemMenuTV(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK spC;
    u8 *sp8;
    u8 *var_r3;

    var_r3 = M2C_FIELD(arg0, u8 **, 0xB0);
    while (var_r3 != (u8 *) (((s32)arg0) + 0xAC)) {
        if (arg2 == (s32) M2C_FIELD(var_r3, s32 *, 8)) {
            sp8 = var_r3;
            fn_8002F06C((void ***)(&spC), (long *)(((u8 *)arg0) + 0xA8), (void ***)(&sp8));
            return;
        }
        var_r3 = M2C_FIELD(var_r3, u8 **, 4);
    }
    return;
}

void fn_8002EC14(void *arg0) {
    u8 spC;
    s8 spB;
    s8 spA;
    s8 sp9;
    s8 sp8;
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
    u8 *var_r30;
    s32 var_r29;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0xD0);
    if (temp_r3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(0, 0, 4);
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 0xD0);
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(temp_r3_2, 0, 0, 8);
    }
    temp_r3_3 = M2C_FIELD(arg0, u8 **, 0xD8);
    if ((temp_r3_3 != NULL) && !(M2C_FIELD(temp_r3_3, s32 *, 8) & 0x200000)) {
        M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(0, 0, 4);
        temp_r3_4 = M2C_FIELD(arg0, u8 **, 0xD8);
        M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(temp_r3_4, 0, 0, 8);
    }
    temp_r3_5 = M2C_FIELD(arg0, u8 **, 0xDC);
    if ((temp_r3_5 != NULL) && !(M2C_FIELD(temp_r3_5, s32 *, 8) & 0x200000)) {
        M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 0x20), M2C_UNK (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(0, 0, 4);
        temp_r3_6 = M2C_FIELD(arg0, u8 **, 0xDC);
        M2C_FIELD(M2C_FIELD(temp_r3_6, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(temp_r3_6, 0, 0, 8);
    }
    if ((u8 *) M2C_FIELD(arg0, u8 **, 0xD4) != NULL) {
        sp8 = 0;
        sp9 = 0;
        spA = 0;
        spB = 0;
        spC = (s32) sp8;
        fn_800ABFD4(&spC, 1, 0xFFFFFF, lbl_8035170C, lbl_80351710, lbl_80351714, lbl_80351618, lbl_80351718);
        temp_r3_7 = M2C_FIELD(arg0, u8 **, 0xD4);
        M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(temp_r3_7, 0, 0, 4);
        temp_r3_8 = M2C_FIELD(arg0, u8 **, 0xD4);
        M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(temp_r3_8, 0, 0, 8);
    }
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0xE4) == 2) {
        var_r29 = 0;
        var_r30 = arg0;
        do {
            temp_r3_9 = M2C_FIELD(var_r30, u8 **, 0x68);
            if (temp_r3_9 != NULL) {
                fn_800A1984(temp_r3_9, 1, 0xA, 1U, lbl_80351618, lbl_80351618, lbl_80351618);
            }
            var_r29 += 1;
            var_r30 += 4;
        } while (var_r29 < 7);
        temp_r3_10 = M2C_FIELD(arg0, u8 **, 0x84);
        if (temp_r3_10 != NULL) {
            fn_800A1984(temp_r3_10, 1, 0xA, 1U, lbl_80351618, lbl_80351618, lbl_80351618);
        }
        temp_r3_11 = M2C_FIELD(arg0, u8 **, 0x88);
        if (temp_r3_11 != NULL) {
            fn_800A1984(temp_r3_11, 1, 0xA, 1U, lbl_80351618, lbl_80351618, lbl_80351618);
        }
        temp_r3_12 = M2C_FIELD(arg0, u8 **, 0x8C);
        if (temp_r3_12 != NULL) {
            fn_800A1984(temp_r3_12, 1, 0xA, 1U, lbl_80351618, lbl_80351618, lbl_80351618);
        }
    }
}

void fn_8002EE94(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
    u8 **temp_r0;
    u8 **temp_r3;
    u8 **temp_r3_2;
    u8 **temp_r4_2;
    u8 **temp_r5;
    u8 *temp_r4;

    temp_r5 = (unsigned char **)(*arg2);
    temp_r3 = (unsigned char **)(*arg3);
    if (temp_r5 == temp_r3) {
        *arg0 = (void **)(temp_r3);
        return;
    }
    temp_r4_2 = (unsigned char **)(*arg2);
    temp_r0 = (unsigned char **)(*arg3);
    temp_r4 = *temp_r3;
    M2C_FIELD(*temp_r5, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r4, u8 ***, 4);
    *M2C_FIELD(temp_r4, u8 ***, 4) = *temp_r5;
    while (temp_r4_2 != temp_r0) {
        fn_8002EF54((long)(arg1));
        temp_r3_2 = (unsigned char **)(*arg2);
        *arg2 = (void **)(M2C_FIELD(temp_r3_2, u8 ***, 4));
        __dl__FPv((void **)(temp_r3_2));
        *arg1 -= 1;
        temp_r0 = (unsigned char **)(*arg3);
        temp_r4_2 = (unsigned char **)(*arg2);
    }
    *arg0 = (void **)(temp_r0);
}

void fn_8002EF54(s32 arg1) {
    fn_8002EF7C((void *)(arg1), -1);
}

void *fn_8002EF7C(void *arg0, s16 arg1) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u8 temp_r0;
    u8 *temp_r31;
    u8 *temp_r31_2;

    if (arg0 != NULL) {
        if ((((s32)arg0) + 4) != 0) {
            temp_r0 = M2C_FIELD(arg0, u8 *, 8);
            switch ((s32) temp_r0) {                /* irregular */
            case 3:
                string_dtor(M2C_FIELD(arg0, u8 **, 4), 1);
                break;
            case 4:
                temp_r31 = M2C_FIELD(arg0, u8 **, 4);
                temp_cr0_eq = temp_r31 == NULL;
                if (temp_cr0_eq == 0) {
                    if (temp_cr0_eq == 0) {
                        fn_8002FCC0(temp_r31, 0);
                    }
                    __dl__FPv((void **)(temp_r31));
                }
                break;
            case 5:
                temp_r31_2 = M2C_FIELD(arg0, u8 **, 4);
                temp_cr0_eq_2 = temp_r31_2 == NULL;
                if (temp_cr0_eq_2 == 0) {
                    if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r31_2, u32 *, 4) != 0U)) {
                        fn_8002FD20(temp_r31_2);
                    }
                    __dl__FPv((void **)(temp_r31_2));
                }
                break;
            }
            M2C_FIELD(arg0, u8 *, 8) = 0U;
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_8002F06C(void ***arg0, s32 *arg1, void ***arg2) {
    u8 **temp_r5;
    u8 **temp_r6;

    temp_r6 = (unsigned char **)(*arg2);
    *arg2 = (void **)(M2C_FIELD(temp_r6, u8 ***, 4));
    M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), u8 ***, 4) = (u8 **) M2C_FIELD(temp_r6, u8 ***, 4);
    temp_r5 = M2C_FIELD(temp_r6, u8 ***, 4);
    *temp_r5 = M2C_FIELD(temp_r6, u8 **, 0);
    fn_8002EF54((long)(arg1));
    __dl__FPv((void **)(temp_r6));
    *arg1 -= 1;
    *arg0 = *arg2;
}

void fn_8002F104(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 *spC;
    s32 sp8;
    u8 **temp_r4;
    u8 *temp_r3;

    temp_r3 = __nw__FUl(0x14);
    if (temp_r3 == NULL) {
        fprintf((u8 *)__files + 0xA0, lbl_80222DC4, __files);
        abort();
    }
    sp8 = (long)(arg1 + 4);
    *temp_r4 = temp_r3;
    spC = temp_r3;
    fn_8002F1CC(arg1, temp_r3 + 8, arg3);
    temp_r4 = (unsigned char **)(*arg2);
    spC = NULL;
    M2C_FIELD(*temp_r4, u8 **, 4) = temp_r3;
    M2C_FIELD(temp_r3, u8 **, 0) = (u8 *) *temp_r4;
    *arg0 = temp_r3;
    M2C_FIELD(temp_r3, u8 ***, 4) = temp_r4;
    *arg1 += 1;
}

void fn_8002F1CC(void *arg0, void *arg1, s32 arg2) {
    if (arg1 != NULL) {
        fn_8002F1FC(arg1, (u8 *) arg2);
    }
}

void *fn_8002F1FC(void *arg0, void *arg1) {
    s32 spC;
    u8 sp8;
    f32 temp_r5;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r30;
    u8 *temp_r29;
    u8 *temp_r29_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r0;

    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u8 *, 8) = 0U;
    if (0 /* draft: did not compile */) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 8);
        temp_r30 = M2C_FIELD(arg1, u8 *, 8);
        switch ((s32) temp_r0) {                    /* switch 1; irregular */
        case 3:                                     /* switch 1 */
            string_dtor(M2C_FIELD(arg0, u8 **, 4), 1);
            break;
        case 4:                                     /* switch 1 */
            temp_r29 = M2C_FIELD(arg0, u8 **, 4);
            temp_cr0_eq = temp_r29 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(temp_r29, 0);
                }
                __dl__FPv((void **)(temp_r29));
            }
            break;
        case 5:                                     /* switch 1 */
            temp_r29_2 = M2C_FIELD(arg0, u8 **, 4);
            temp_cr0_eq_2 = temp_r29_2 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r29_2, u32 *, 4) != 0U)) {
                    fn_8002FD20(temp_r29_2);
                }
                __dl__FPv((void **)(temp_r29_2));
            }
            break;
        }
        M2C_FIELD(arg0, u8 *, 8) = temp_r30;
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 8);
        switch ((s32) temp_r0_2) {                  /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            /* draft: did not compile: M2C_FIELD(arg0, u8 **, 4) = M2C_BITWISE(u8 *, M2C_FIELD(arg1, f32 *, 4)); */
            break;
        case 2:                                     /* switch 2 */
            M2C_FIELD(arg0, u8 **, 4) = (unsigned char *)(s32)((f32) M2C_FIELD(arg1, f32 *, 4));
            break;
        case 3:                                     /* switch 2 */
            var_r0 = __nw__FUl(4);
            if (var_r0 != NULL) {
                var_r0 = string_assign(M2C_FIELD(arg1, f32 *, 4));
            }
            M2C_FIELD(arg0, u8 **, 4) = var_r0;
            break;
        case 4:                                     /* switch 2 */
            temp_r3 = __nw__FUl(0xC);
            if (temp_r3 != NULL) {
                temp_r5 = M2C_FIELD(arg1, f32 *, 4);
                M2C_FIELD(temp_r3, s32 *, 0) = 0;
                M2C_FIELD(temp_r3, s32 *, 4) = 0;
                M2C_FIELD(temp_r3, s32 *, 8) = 0;
                sp8 = spC;
                /* draft: did not compile: temp_r4 = M2C_FIELD(temp_r5, s32 *, 8); */
                /* draft: did not compile: fn_8002FA14(temp_r4, temp_r4 + (M2C_FIELD(temp_r5, s32 *, 4) * 8), &sp8); */
            }
            M2C_FIELD(arg0, u8 **, 4) = temp_r3;
            break;
        case 5:                                     /* switch 2 */
            temp_r3_2 = __nw__FUl(0x10);
            if (temp_r3_2 != NULL) {
                fn_8002FEA4(M2C_FIELD(arg1, f32 *, 4));
            }
            M2C_FIELD(arg0, u8 **, 4) = temp_r3_2;
            break;
        }
    }
    return arg0;
}

void *fn_8002F3CC(void *arg0, s16 arg1) {
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    u8 temp_r0;
    void *temp_r31;
    void *temp_r31_2;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 4);
        switch ((s32) temp_r0) {                    /* irregular */
        case 3:
            string_dtor(M2C_FIELD(arg0, void **, 0), 1);
            break;
        case 4:
            temp_r31 = M2C_FIELD(arg0, void **, 0);
            temp_cr0_eq = temp_r31 == NULL;
            if (temp_cr0_eq == 0) {
                if (temp_cr0_eq == 0) {
                    fn_8002FCC0(temp_r31, 0);
                }
                __dl__FPv(temp_r31);
            }
            break;
        case 5:
            temp_r31_2 = M2C_FIELD(arg0, void **, 0);
            temp_cr0_eq_2 = temp_r31_2 == NULL;
            if (temp_cr0_eq_2 == 0) {
                if ((temp_cr0_eq_2 == 0) && ((u32) M2C_FIELD(temp_r31_2, u32 *, 4) != 0U)) {
                    fn_8002FD20(temp_r31_2);
                }
                __dl__FPv(temp_r31_2);
            }
            break;
        }
        M2C_FIELD(arg0, u8 *, 4) = 0U;
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_8002F4B4(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

void fn_8002F4CC(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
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

void fn_8002F57C(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0) {
    void *spC;
    s32 sp8;
    void *temp_r3;
    void *temp_r4;
    void *temp_r5;

    temp_r3 = __nw__FUl(0x1C);
    if (temp_r3 == NULL) {
        fprintf(((u8 *)__files) + 0xA0, lbl_80222DC4, __files);
        abort();
    }
    /* draft: did not compile: temp_r4 = temp_r3 + 8; */
    /* draft: did not compile: sp8 = arg1 + 4; */
    spC = temp_r3;
    if (temp_r4 != NULL) {
        /* draft: did not compile: M2C_STRUCT_COPY(temp_r4, arg3, 0x14); */
    }
    M2C_FIELD(temp_r5, void **, 0) = (void *) *(*arg2);
    temp_r5 = (u8*) &spC;
    M2C_FIELD(temp_r5, void ***, 4) = (*arg2);
    spC = NULL;
    *(*arg2) = temp_r5;
    M2C_FIELD(*(*arg2), void **, 4) = temp_r5;
    *arg1 += 1;
    *arg0 = temp_r5;
}

void fn_8002F664(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

void fn_8002F67C(void ***arg0, s32 *arg1, void ***arg2, void ***arg3, M2C_UNK arg_sp0) {
    void **temp_r0;
    void **temp_r3;
    void **temp_r3_2;
    void **temp_r3_4;
    void **temp_r5;
    void *temp_r3_3;
    void *temp_r4;
    void *temp_r4_2;

    temp_r5 = *arg2;
    temp_r3 = *arg3;
    if (temp_r5 == temp_r3) {
        *arg0 = temp_r3;
        return;
    }
    temp_r3_2 = *arg2;
    temp_r0 = *arg3;
    temp_r4 = *temp_r3;
    M2C_FIELD(*temp_r5, void ***, 4) = (void **) M2C_FIELD(temp_r4, void ***, 4);
    *M2C_FIELD(temp_r4, void ***, 4) = *temp_r5;
    while (temp_r3_2 != temp_r0) {
        if ((((u8 *)temp_r3_2) + 8) != NULL) {
            temp_r4_2 = M2C_FIELD(temp_r3_2, void **, 8);
            if (temp_r4_2 != NULL) {
                M2C_FIELD(temp_r4_2, s32 *, 0) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0) - 1);
                if ((s32) M2C_FIELD(temp_r4_2, s32 *, 0) == 0) {
                    temp_r3_3 = M2C_FIELD(temp_r3_2, void **, 8);
                    if (temp_r3_3 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_r3_3, void **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
                    }
                }
            }
            M2C_FIELD(temp_r3_2, void **, 8) = NULL;
        }
        temp_r3_4 = *arg2;
        *arg2 = M2C_FIELD(temp_r3_4, void ***, 4);
        __dl__FPv(temp_r3_4);
        *arg1 -= 1;
        temp_r3_2 = *arg2;
        temp_r0 = *arg3;
    }
    *arg0 = temp_r0;
}

void fn_8002F774(void **arg0, s32 *arg1, void ***arg2, s32 **arg3, M2C_UNK arg_sp0) {
    u8 *spC;
    s32 sp8;
    s32 *temp_r4;
    u8 **temp_r4_2;
    u8 *temp_r3;
    u8 *temp_r5;

    temp_r3 = __nw__FUl(0xC);
    if (temp_r3 == NULL) {
        fprintf((u8 *)__files + 0xA0, lbl_80222DC4, __files);
        abort();
    }
    sp8 = (long)(arg1 + 4);
    spC = temp_r3;
    if ((((u8 *)temp_r3) + 8) != NULL) {
        M2C_FIELD(temp_r3, s32 **, 8) = (s32 *) *arg3;
        temp_r4 = M2C_FIELD(temp_r3, s32 **, 8);
        if (temp_r4 != NULL) {
            *temp_r4 += 1;
        }
    }
    temp_r4_2 = (unsigned char **)(*arg2);
    temp_r5 = (u8*) &spC;
    M2C_FIELD(temp_r5, u8 **, 0) = (u8 *) *temp_r4_2;
    spC = NULL;
    M2C_FIELD(*temp_r4_2, u8 **, 4) = temp_r5;
    *temp_r4_2 = temp_r5;
    M2C_FIELD(temp_r5, u8 ***, 4) = temp_r4_2;
    *arg1 += 1;
    *arg0 = temp_r5;
}

void fn_8002F854(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

void fn_8002F86C(void ***arg0, s32 *arg1, void ***arg2) {
    s32 temp_cr0_eq;
    void **temp_r5;
    void *temp_r3;

    temp_r5 = *arg2;
    *arg2 = M2C_FIELD(temp_r5, void ***, 4);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r5, void ***, 4);
    *M2C_FIELD(temp_r5, void ***, 4) = M2C_FIELD(temp_r5, void **, 0);
    if ((((u8 *)temp_r5) + 8) != NULL) {
        temp_r3 = M2C_FIELD(temp_r5, void **, 0x10);
        temp_cr0_eq = temp_r3 == NULL;
        if ((temp_cr0_eq == 0) && (temp_cr0_eq == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    __dl__FPv(temp_r5);
    *arg1 -= 1;
    *arg0 = *arg2;
}

void fn_8002F924(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0) {
    void *spC;
    s32 sp8;
    void **temp_r4;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r5;

    temp_r3 = __nw__FUl(0x14);
    if (temp_r3 == NULL) {
        fprintf(((u8 *)__files) + 0xA0, lbl_80222DC4, __files);
        abort();
    }
    temp_r3_2 = ((u8 *)temp_r3) + 8;
    /* draft: did not compile: sp8 = arg1 + 4; */
    spC = temp_r3;
    if (temp_r3_2 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
    }
    temp_r4 = *arg2;
    temp_r5 = (u8*) &spC;
    M2C_FIELD(temp_r5, void **, 0) = (void *) *temp_r4;
    spC = NULL;
    M2C_FIELD(*temp_r4, void **, 4) = temp_r5;
    *temp_r4 = temp_r5;
    M2C_FIELD(temp_r5, void ***, 4) = temp_r4;
    *arg1 += 1;
    *arg0 = temp_r5;
}

void fn_8002F9FC(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}
