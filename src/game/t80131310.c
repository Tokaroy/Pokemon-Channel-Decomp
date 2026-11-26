/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_80346460[];
extern M2C_UNK lbl_80346660[];

void fn_80131310(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, M2C_UNK arg_sp0);
void fn_801314C0(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4, s32 arg5, M2C_UNK arg_sp0);
s32 fn_80131AAC(void *arg0, void *arg1, s32 *arg2, s32 arg3);
s32 fn_80131D4C(void *arg0);
void fn_80131DBC(void *arg1, s32 arg2, void *arg3);
void fn_80131F00(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, M2C_UNK arg_sp0);
void fn_80131FDC(s32 *arg0, s32 arg1, s32 *arg2, M2C_UNK arg_sp0);
void fn_801320D0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_8013215C(void *arg0, s32 arg1, void *arg2, s32 arg3);
void fn_80132180(s32 *arg0, s32 arg1, void *arg2, s32 arg3);
void fn_801322A4(s32 *arg0, s32 arg1, u32 *arg2, s32 arg3);
void fn_801323B8(s32 *arg0, s32 arg1, void *arg2, s32 arg3);
void fn_8013252C(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_8013262C(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_80131310(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, M2C_UNK arg_sp0) {
    s32 temp_r5_2;
    s32 temp_r11;
    s32 temp_r11_2;
    u8 *temp_r6;
    s32 temp_r24;
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_2;
    u8 *temp_r12_2;
    u8 *temp_r12_3;
    u8 *temp_r12_4;
    s32 temp_r12;

    temp_r12 = (arg2 * 2) & 0x1FE;
    temp_r11 = arg3 - arg4;
    temp_r24 = arg5 - arg6;
    temp_r31 = ((arg2 * 8) & 0x7F8) + 4;
    temp_r9 = temp_r11 + temp_r24;
    temp_r30 = (arg3 + arg5) - temp_r12;
    temp_r5 = temp_r31 + temp_r9;
    temp_r6 = (u8 *)lbl_80346460 + 0x80;
    temp_r28 = arg3 - arg5;
    temp_r11_2 = temp_r11 - temp_r24;
    temp_r27 = arg3 - arg6;
    M2C_FIELD(arg0, u8 *, 0) = (u8) *(temp_r6 + ((s32) (temp_r30 + temp_r5) >> 3));
    temp_r8 = temp_r31 + temp_r11_2;
    temp_r29 = (arg3 + arg6) - temp_r12;
    M2C_FIELD(arg0, u8 *, 1) = (u8) *(temp_r6 + ((s32) (temp_r28 + temp_r5) >> 3));
    temp_r28_2 = (arg4 + arg6) - temp_r12;
    M2C_FIELD(arg0, u8 *, 2) = (u8) *(temp_r6 + ((s32) (temp_r27 + temp_r8) >> 3));
    temp_r26 = arg4 - arg6;
    temp_r7 = (arg5 + arg4) - temp_r12;
    temp_r5_2 = temp_r31 - temp_r11_2;
    temp_r12_2 = (unsigned char *)(((s32)arg0) + arg1);
    temp_r0 = arg4 - arg5;
    M2C_FIELD(temp_r12_2, u8 *, 0) = (u8) *(temp_r6 + ((s32) (temp_r5 - temp_r28) >> 3));
    M2C_FIELD(arg0, u8 *, 3) = (u8) *(temp_r6 + ((s32) (temp_r29 + temp_r8) >> 3));
    temp_r9_2 = temp_r31 - temp_r9;
    M2C_FIELD(temp_r12_2, u8 *, 1) = (u8) *(temp_r6 + ((s32) (temp_r31 - temp_r28_2) >> 3));
    M2C_FIELD(temp_r12_2, u8 *, 2) = (u8) *(temp_r6 + ((s32) (temp_r31 - temp_r7) >> 3));
    M2C_FIELD(temp_r12_2, u8 *, 3) = (u8) *(temp_r6 + ((s32) (temp_r8 - temp_r27) >> 3));
    temp_r12_3 = temp_r12_2 + arg1;
    M2C_FIELD(temp_r12_3, u8 *, 1) = (u8) *(temp_r6 + ((s32) (temp_r31 - temp_r29) >> 3));
    M2C_FIELD(temp_r12_3, u8 *, 2) = (u8) *(temp_r6 + ((s32) (temp_r31 - temp_r30) >> 3));
    temp_r12_4 = temp_r12_3 + arg1;
    M2C_FIELD(temp_r12_4, u8 *, 0) = (u8) *(temp_r6 + ((s32) (temp_r7 + temp_r5_2) >> 3));
    M2C_FIELD(temp_r12_3, u8 *, 0) = (u8) *(temp_r6 + ((s32) (temp_r5_2 - temp_r0) >> 3));
    M2C_FIELD(temp_r12_4, u8 *, 1) = (u8) *(temp_r6 + ((s32) (temp_r0 + temp_r5_2) >> 3));
    M2C_FIELD(temp_r12_4, u8 *, 3) = (u8) *(temp_r6 + ((s32) (temp_r28_2 + temp_r9_2) >> 3));
    M2C_FIELD(temp_r12_3, u8 *, 3) = (u8) *(temp_r6 + ((s32) (temp_r9_2 - temp_r26) >> 3));
    M2C_FIELD(temp_r12_4, u8 *, 2) = (u8) *(temp_r6 + ((s32) (temp_r26 + temp_r9_2) >> 3));
}

void fn_801314C0(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4, s32 arg5, M2C_UNK arg_sp0) {
    s32 sp23;
    s32 sp22;
    s32 sp17;
    s32 sp1E;
    s32 sp21;
    s32 sp20;
    s32 sp1F;
    s32 sp1B;
    s32 sp1A;
    s32 sp19;
    s32 sp18;
    s32 sp1D;
    s32 sp1C;
    s32 sp16;
    s32 sp15;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    u8 sp14;
    s32 sp10;
    s32 spC;
    u8 *sp8;
    s32 *temp_r9;
    s32 *temp_r9_2;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r17;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 var_r14;
    s32 var_r14_2;
    s32 var_r17;
    s32 var_r18;
    s32 var_r18_2;
    s32 var_r19;
    s32 var_r20;
    s32 var_r21;
    s32 var_r22_2;
    s32 var_r23_2;
    s32 var_r24;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    s32 var_r28;
    s32 var_r29;
    s32 var_r30;
    s32 var_r3;
    s32 var_r4;
    u16 temp_r20;
    u32 temp_r19;
    u8 *temp_r22;
    u8 *temp_r22_2;
    u8 *temp_r22_3;
    u8 *temp_r23;
    u8 *temp_r23_2;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r4_6;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_r9_3;
    u8 *temp_r9_4;
    u8 *temp_r9_5;
    u8 *temp_r9_6;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r16;
    u8 temp_r4_2;
    u8 temp_r4_4;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 var_r22;
    u8 var_r23;
    u8 var_r31;
    u8 *temp_r10;
    u8 *temp_r15;
    u8 *temp_r15_2;
    u8 *temp_r15_3;
    u8 *temp_r21;
    u8 *temp_r4_5;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r8_2;

    var_r31 = arg4;
    sp8 = arg0;
    spC = arg2;
    if (var_r31 == 6) {
        temp_r8 = (arg5 * 0x10) + 0x61DC;
        temp_r9 = (long *)(((s32)arg1) + arg2);
        temp_r7 = (unsigned char *)(*(sp8 + temp_r8));
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_r7, s32 *, 0);
        *temp_r9 = M2C_FIELD(temp_r7, s32 *, 4);
        temp_r9_2 = temp_r9 + spC;
        *temp_r9_2 = M2C_FIELD(temp_r7, s32 *, 8);
        *(temp_r9_2 + spC) = M2C_FIELD(temp_r7, s32 *, 0xC);
        *(sp8 + temp_r8) = (unsigned char)(temp_r7 + 0x10);
        return;
    }
    temp_r16 = M2C_FIELD(arg0, u8 *, 0x8198);
    temp_r17 = arg3 << temp_r16;
    if (var_r31 == 1) {
        temp_r20 = M2C_FIELD(sp8, u16 *, 0x625C);
        temp_r6 = sp8;
        temp_r6 += (arg5 * 0x10);
        temp_r3 = M2C_FIELD(temp_r6, u8 **, 0x61DC);
        M2C_FIELD(temp_r6, u8 **, 0x61DC) = (u8 *) (temp_r3 + 1);
        temp_r4 = M2C_FIELD(temp_r6, u8 **, 0x61DC);
        M2C_FIELD(temp_r6, u8 **, 0x61DC) = (u8 *) (temp_r4 + 1);
        temp_r19 = (*temp_r4 & ~0xFF00) | ((*temp_r3 << 8) & 0xFF00);
        if ((u8) M2C_FIELD(sp8, u8 *, 0x6260) != 0) {
            var_r18 = (temp_r19 >> 0xBU) & 1;
            var_r14 = (temp_r19 >> 0xCU) & 1;
            var_r3 = (temp_r19 & 0x3F) + (((temp_r19 >> 6U) & 0x1F) * temp_r20);
        } else {
            var_r18 = (temp_r19 >> 0xCU) & 1;
            var_r14 = (temp_r19 >> 0xBU) & 1;
            var_r3 = ((temp_r19 >> 6U) & 0x1F) + ((temp_r19 & 0x3F) * temp_r20);
        }
        temp_r21 = sp8 + var_r3;
        temp_r5 = temp_r21 + 0x6CC5;
        temp_r3_2 = 1 << (var_r18 * 2);
        var_r23 = M2C_FIELD(temp_r21, u8 *, 0x6CC5);
        temp_r4_2 = *(temp_r5 + temp_r3_2);
        temp_r0 = temp_r20 << (var_r14 * 2);
        if ((s32) temp_r4_2 < (s32) var_r23) {
            var_r23 = temp_r4_2;
        }
        temp_r4_3 = temp_r5 + temp_r0;
        temp_r5_2 = *temp_r4_3;
        if ((s32) temp_r5_2 < (s32) var_r23) {
            var_r23 = temp_r5_2;
        }
        temp_r4_4 = *(temp_r4_3 + temp_r3_2);
        if ((s32) temp_r4_4 < (s32) var_r23) {
            var_r23 = temp_r4_4;
        }
        temp_r4_5 = temp_r21 + 0x7729;
        var_r22 = M2C_FIELD(temp_r21, u8 *, 0x7729);
        temp_r5_3 = *(temp_r4_5 + temp_r3_2);
        if ((s32) temp_r5_3 > (s32) var_r22) {
            var_r22 = temp_r5_3;
        }
        temp_r4_6 = temp_r4_5 + temp_r0;
        temp_r0_2 = *temp_r4_6;
        if ((s32) temp_r0_2 > (s32) var_r22) {
            var_r22 = temp_r0_2;
        }
        temp_r0_3 = *(temp_r4_6 + temp_r3_2);
        if ((s32) temp_r0_3 > (s32) var_r22) {
            var_r22 = temp_r0_3;
        }
        var_r4 = *((u8 *)lbl_80346660 + ((var_r22 - var_r23) * 4)) * (((temp_r19 >> 0xDU) & 3) + fn_80131D4C(sp8 + ((arg5 * 0x14) + 0x6150)));
        if (temp_r19 & 0x8000) {
            var_r4 = -var_r4;
        }
        temp_r8_2 = temp_r21 + 0x6261;
        temp_r7_2 = temp_r20 << var_r14;
        temp_r0_4 = 1 << var_r18;
        temp_r9_3 = temp_r8_2 + temp_r0_4;
        temp_r8_3 = temp_r8_2 + temp_r7_2;
        temp_r9_4 = temp_r9_3 + temp_r0_4;
        temp_r9_5 = temp_r8_3 + temp_r0_4;
        var_r14_2 = var_r4 * *temp_r9_4;
        temp_r8_4 = temp_r8_3 + temp_r7_2;
        sp2C = var_r4 * M2C_FIELD(temp_r21, u8 *, 0x6261);
        temp_r9_6 = temp_r9_5 + temp_r0_4;
        temp_r3_3 = var_r4 * *temp_r9_3;
        temp_r23 = temp_r8_4 + temp_r0_4;
        temp_r22 = temp_r8_4 + temp_r7_2;
        temp_r23_2 = temp_r23 + temp_r0_4;
        var_r30 = var_r4 * *(temp_r9_4 + temp_r0_4);
        temp_r22_2 = temp_r22 + temp_r0_4;
        temp_r22_3 = temp_r22_2 + temp_r0_4;
        sp28 = temp_r3_3;
        var_r29 = var_r4 * *temp_r8_3;
        var_r28 = var_r4 * *temp_r9_5;
        var_r27 = var_r4 * *temp_r9_6;
        var_r26 = var_r4 * *(temp_r9_6 + temp_r0_4);
        var_r25 = var_r4 * *temp_r8_4;
        var_r24 = var_r4 * *temp_r23;
        var_r23_2 = var_r4 * *temp_r23_2;
        var_r22_2 = var_r4 * *(temp_r23_2 + temp_r0_4);
        var_r21 = var_r4 * *temp_r22;
        var_r20 = var_r4 * *temp_r22_2;
        var_r19 = var_r4 * *temp_r22_3;
        var_r18_2 = var_r4 * *(s8 *)((u8 *)temp_r22_3 + temp_r0_4);
        var_r17 = temp_r17 - ((s32) (sp2C + temp_r3_3 + var_r14_2 + var_r30 + var_r29 + var_r28 + var_r27 + var_r26 + var_r25 + var_r24 + var_r23_2 + var_r22_2 + var_r21 + var_r20 + var_r19 + var_r18_2) >> 4);
    } else {
        var_r18_2 = 0;
        sp10 = 0;
        var_r19 = 0;
        var_r20 = 0;
        var_r21 = 0;
        sp28 = 0;
        var_r22_2 = 0;
        var_r23_2 = 0;
        var_r24 = 0;
        sp2C = 0;
        var_r25 = 0;
        var_r26 = 0;
        var_r27 = 0;
        sp24 = arg5;
        var_r28 = 0;
        var_r29 = 0;
        var_r30 = 0;
        var_r14_2 = 0;
        while (1) {
            temp_cr0_eq = var_r31 == 0;
            var_r31 -= 1;
            if (temp_cr0_eq == 0) {
                temp_r3_4 = fn_80131AAC(sp8, &sp14, &sp10, sp24);
                temp_r12 = temp_r3_4 * sp15;
                temp_r11 = temp_r3_4 * sp16;
                sp30 = (s32) sp1C;
                sp34 = (s32) sp1D;
                var_r14_2 += temp_r11;
                sp28 += temp_r12;
                var_r29 += temp_r3_4 * sp18;
                var_r28 += temp_r3_4 * sp19;
                var_r27 += temp_r3_4 * sp1A;
                var_r26 += temp_r3_4 * sp1B;
                var_r25 += temp_r3_4 * sp30;
                sp2C += temp_r3_4 * sp14;
                sp40 = (s32) sp1F;
                sp38 = (s32) sp20;
                var_r24 += temp_r3_4 * sp34;
                sp3C = (s32) sp21;
                var_r23_2 += temp_r3_4 * sp1E;
                var_r22_2 += temp_r3_4 * sp40;
                var_r21 += temp_r3_4 * sp38;
                var_r30 += temp_r3_4 * sp17;
                var_r20 += temp_r3_4 * sp3C;
                var_r19 += temp_r3_4 * sp22;
                var_r18_2 += temp_r3_4 * sp23;
                continue;
            }
            break;
        }
        var_r17 = temp_r17 - ((s32) (sp2C + (sp28 + var_r14_2 + var_r30 + var_r29 + var_r28 + var_r27 + var_r26 + var_r25 + var_r24 + var_r23_2 + var_r22_2 + var_r21 + var_r20 + var_r19 + var_r18_2)) >> 4);
    }
    temp_r10 = (u8 *)lbl_80346460 + 0x80;
    M2C_FIELD(arg1, s32 *, 0) = (u8) *(temp_r10 + ((s32) (sp2C + var_r17) >> temp_r16));
    M2C_FIELD(arg1, u8 *, 1) = (u8) *(temp_r10 + ((s32) (sp28 + var_r17) >> temp_r16));
    M2C_FIELD(arg1, u8 *, 2) = (u8) *(temp_r10 + ((s32) (var_r14_2 + var_r17) >> temp_r16));
    M2C_FIELD(arg1, u8 *, 3) = (u8) *(temp_r10 + ((s32) (var_r30 + var_r17) >> temp_r16));
    temp_r15 = (unsigned char *)(((s32)arg1) + spC);
    M2C_FIELD(temp_r15, u8 *, 0) = (u8) *(temp_r10 + ((s32) (var_r29 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15, u8 *, 1) = (u8) *(temp_r10 + ((s32) (var_r28 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15, u8 *, 2) = (u8) *(temp_r10 + ((s32) (var_r27 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15, u8 *, 3) = (u8) *(temp_r10 + ((s32) (var_r26 + var_r17) >> temp_r16));
    temp_r15_2 = temp_r15 + spC;
    M2C_FIELD(temp_r15_2, u8 *, 0) = (u8) *(temp_r10 + ((s32) (var_r25 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15_2, u8 *, 1) = (u8) *(temp_r10 + ((s32) (var_r24 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15_2, u8 *, 2) = (u8) *(temp_r10 + ((s32) (var_r23_2 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15_2, u8 *, 3) = (u8) *(temp_r10 + ((s32) (var_r22_2 + var_r17) >> temp_r16));
    temp_r15_3 = temp_r15_2 + spC;
    M2C_FIELD(temp_r15_3, u8 *, 0) = (u8) *(temp_r10 + ((s32) (var_r21 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15_3, u8 *, 1) = (u8) *(temp_r10 + ((s32) (var_r20 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15_3, u8 *, 2) = (u8) *(temp_r10 + ((s32) (var_r19 + var_r17) >> temp_r16));
    M2C_FIELD(temp_r15_3, u8 *, 3) = (u8) *(temp_r10 + ((s32) (var_r18_2 + var_r17) >> temp_r16));
}

s32 fn_80131AAC(void *arg0, void *arg1, s32 *arg2, s32 arg3) {
    s32 temp_r10_2;
    s32 temp_r29_4;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r9_2;
    s32 var_r10;
    s32 var_r30;
    u8 *temp_r7;
    s32 var_r3;
    s32 var_r7;
    s32 var_r9;
    u16 temp_r0;
    u32 *temp_r6;
    u32 temp_r8_2;
    u32 var_r3_2;
    u8 *temp_r12;
    u8 *temp_r28_4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r8;
    u8 *temp_r8_4;
    u8 *temp_r8_5;
    u8 *temp_r9;
    u8 temp_r12_2;
    u8 temp_r28;
    u8 temp_r28_2;
    u8 temp_r28_5;
    u8 temp_r29_2;
    unsigned int temp_r29_3;
    unsigned int var_r11;
    int var_r12;
    u8 *temp_r10;
    u8 *temp_r28_3;
    u8 *temp_r28_6;
    u8 *temp_r29;
    u8 *temp_r29_5;
    s32 var_r31;
    u8 *temp_r8_3;

    temp_r10 = (unsigned char *)(((s32)arg0) + (arg3 * 0x10));
    temp_r9 = M2C_FIELD(temp_r10, u8 **, 0x61DC);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x625C);
    M2C_FIELD(temp_r10, u8 **, 0x61DC) = (u8 *) (temp_r9 + 1);
    temp_r8 = M2C_FIELD(temp_r10, u8 **, 0x61DC);
    M2C_FIELD(temp_r10, u8 **, 0x61DC) = (u8 *) (temp_r8 + 1);
    temp_r8_2 = (*temp_r8 & ~0xFF00) | ((*temp_r9 << 8) & 0xFF00);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x6260) != 0) {
        var_r9 = (temp_r8_2 >> 0xBU) & 1;
        var_r10 = (temp_r8_2 >> 0xCU) & 1;
        var_r7 = (temp_r8_2 & 0x3F) + (((temp_r8_2 >> 6U) & 0x1F) * temp_r0);
    } else {
        var_r9 = (temp_r8_2 >> 0xCU) & 1;
        var_r10 = (temp_r8_2 >> 0xBU) & 1;
        var_r7 = ((temp_r8_2 >> 6U) & 0x1F) + ((temp_r8_2 & 0x3F) * temp_r0);
    }
    temp_r7 = (unsigned char *)(((s32)arg0) + var_r7);
    temp_r29 = temp_r7 + 0x6CC5;
    temp_r30 = 1 << (var_r9 * 2);
    var_r11 = M2C_FIELD(temp_r7, u8 *, 0x6CC5);
    temp_r28 = *(temp_r29 + temp_r30);
    temp_r31 = temp_r0 << (var_r10 * 2);
    if ((s32) temp_r28 < (s32) var_r11) {
        var_r11 = temp_r28;
    }
    temp_r12 = temp_r29 + temp_r31;
    temp_r28_2 = *temp_r12;
    if ((s32) temp_r28_2 < (s32) var_r11) {
        var_r11 = temp_r28_2;
    }
    temp_r12_2 = *(temp_r12 + temp_r30);
    if ((s32) temp_r12_2 < (s32) var_r11) {
        var_r11 = temp_r12_2;
    }
    temp_r28_3 = temp_r7 + 0x7729;
    var_r12 = M2C_FIELD(temp_r7, u8 *, 0x7729);
    temp_r29_2 = *(temp_r28_3 + temp_r30);
    if ((s32) temp_r29_2 > (s32) var_r12) {
        var_r12 = temp_r29_2;
    }
    temp_r28_4 = temp_r28_3 + temp_r31;
    temp_r29_3 = *temp_r28_4;
    if ((s32) temp_r29_3 > (s32) var_r12) {
        var_r12 = temp_r29_3;
    }
    temp_r28_5 = *(temp_r28_4 + temp_r30);
    if ((s32) temp_r28_5 > (s32) var_r12) {
        var_r12 = temp_r28_5;
    }
    temp_r29_4 = arg3 * 0x14;
    temp_r28_6 = M2C_FIELD((((s32)arg0) + temp_r29_4), u8 **, 0x6160);
    temp_r29_5 = (unsigned char *)(((s32)arg0) + (((u8 *)temp_r29_4) + 0x6150));
    var_r30 = M2C_FIELD(temp_r28_6, s32 *, 4);
    while (var_r30 >= 0x100) {
        var_r31 = M2C_FIELD(temp_r29_5, s32 *, 0xC);
        if (var_r31 < 0) {
            temp_r6 = M2C_FIELD(temp_r29_5, u32 **, 0);
            var_r31 = 0x1F;
            M2C_FIELD(temp_r29_5, u32 **, 0) = (u32 *) (((u8 *)temp_r6) + 4);
            var_r3_2 = *temp_r6;
            M2C_FIELD(temp_r29_5, u32 *, 8) = var_r3_2;
        } else {
            var_r3_2 = M2C_FIELD(temp_r29_5, u32 *, 8);
        }
        M2C_FIELD(temp_r29_5, s32 *, 0xC) = (s32) (var_r31 - 1);
        var_r30 = *(temp_r28_6 + ((((var_r3_2 >> var_r31) << 0xB) & 0x800) + (var_r30 * 4) + 8));
    }
    *arg2 += M2C_FIELD((temp_r28_6 + (var_r30 * 4)), s32 *, 8);
    var_r3 = (*arg2 + ((temp_r8_2 >> 0xDU) & 3)) * *((u8 *)lbl_80346660 + ((var_r12 - var_r11) * 4));
    if (temp_r8_2 & 0x8000) {
        var_r3 = -var_r3;
    }
    temp_r8_3 = temp_r7 + 0x6261;
    temp_r10_2 = temp_r0 << var_r10;
    temp_r9_2 = 1 << var_r9;
    M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(temp_r7, u8 *, 0x6261);
    temp_r6_2 = temp_r8_3 + temp_r9_2;
    temp_r8_4 = temp_r8_3 + temp_r10_2;
    temp_r6_3 = temp_r6_2 + temp_r9_2;
    temp_r7_2 = temp_r8_4 + temp_r9_2;
    M2C_FIELD(arg1, u8 *, 1) = (u8) *temp_r6_2;
    M2C_FIELD(arg1, u8 *, 4) = (u8) *temp_r8_4;
    M2C_FIELD(arg1, u8 *, 2) = (u8) *temp_r6_3;
    M2C_FIELD(arg1, u8 *, 3) = (u8) *(s16 *)(((u8 *)temp_r6_3) + temp_r9_2);
    temp_r8_5 = temp_r8_4 + temp_r10_2;
    temp_r6_4 = temp_r8_5 + temp_r9_2;
    temp_r5 = temp_r8_5 + temp_r10_2;
    temp_r7_3 = temp_r7_2 + temp_r9_2;
    M2C_FIELD(arg1, u8 *, 5) = (u8) *temp_r7_2;
    M2C_FIELD(arg1, u8 *, 6) = (u8) *temp_r7_3;
    M2C_FIELD(arg1, u8 *, 7) = (u8) *(temp_r7_3 + temp_r9_2);
    M2C_FIELD(arg1, u8 *, 8) = (u8) *temp_r8_5;
    temp_r6_5 = temp_r6_4 + temp_r9_2;
    M2C_FIELD(arg1, u8 *, 9) = (u8) *temp_r6_4;
    M2C_FIELD(arg1, u8 *, 0xA) = (u8) *temp_r6_5;
    M2C_FIELD(arg1, u8 *, 0xB) = (u8) *(temp_r6_5 + temp_r9_2);
    temp_r5_2 = temp_r5 + temp_r9_2;
    M2C_FIELD(arg1, u8 *, 0xC) = (u8) *temp_r5;
    temp_r5_3 = temp_r5_2 + temp_r9_2;
    M2C_FIELD(arg1, u8 *, 0xD) = (u8) *temp_r5_2;
    M2C_FIELD(arg1, u8 *, 0xE) = (u8) *temp_r5_3;
    M2C_FIELD(arg1, u8 *, 0xF) = (u8) *(temp_r5_3 + temp_r9_2);
    return var_r3;
}

s32 fn_80131D4C(void *arg0) {
    u8 *temp_r6;
    s32 var_r7;
    u32 *temp_r4;
    u32 var_r0;
    s32 var_r5;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0x10);
    var_r7 = M2C_FIELD(temp_r6, s32 *, 4);
    while (var_r7 >= 0x100) {
        var_r5 = M2C_FIELD(arg0, s32 *, 0xC);
        if (var_r5 < 0) {
            temp_r4 = M2C_FIELD(arg0, u32 **, 0);
            var_r5 = 0x1F;
            M2C_FIELD(arg0, u32 **, 0) = (u32 *) (((u8 *)temp_r4) + 4);
            var_r0 = *temp_r4;
            M2C_FIELD(arg0, u32 *, 8) = var_r0;
        } else {
            var_r0 = M2C_FIELD(arg0, u32 *, 8);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_r5 - 1);
        var_r7 = *(temp_r6 + ((((var_r0 >> var_r5) << 0xB) & 0x800) + (var_r7 * 4) + 8));
    }
    return M2C_FIELD((temp_r6 + (var_r7 * 4)), s32 *, 8);
}

void fn_80131DBC(void *arg1, s32 arg2, void *arg3) { } /* draft: stub */

#pragma push
#pragma peephole off
void fn_80131F00(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 var_r31;
    s32 var_r28;
    u16 *temp_r7;
    u16 *temp_r7_2;
    u16 *temp_r7_3;

    var_r28 = arg1;
    var_r31 = arg4 - 1;
    M2C_FIELD(arg3, u16 *, 0x10) = (u16) *M2C_FIELD(arg3, u16 **, 8);
    M2C_FIELD(arg3, u8 *, 0x14) = (u8) *M2C_FIELD(arg3, u16 **, 8);
    while (var_r31 > 0) {
        M2C_FIELD(arg3, u16 *, 0x12) = (u16) M2C_FIELD(arg3, u16 *, 0x10);
        temp_r7 = M2C_FIELD(arg3, u16 **, 8);
        temp_r7_2 = temp_r7 + 2;
        M2C_FIELD(arg3, u16 **, 8) = temp_r7_2;
        M2C_FIELD(arg3, u16 *, 0x10) = (u16) M2C_FIELD(temp_r7, u16 *, 2);
        fn_80131DBC((void *)(arg0), (long)(var_r28), (void *)((s32)arg2));
        var_r28 += 4;
        var_r31 = (var_r31 - 1);
    }
    M2C_FIELD(arg3, u16 *, 0x12) = (u16) M2C_FIELD(arg3, u16 *, 0x10);
    temp_r7_3 = M2C_FIELD(arg3, u16 **, 8);
    M2C_FIELD(arg3, u16 **, 8) = (u16 *) (temp_r7_3 + 6);
    fn_80131DBC((void *)(arg0), (long)(var_r28), (void *)((s32)arg2));
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 4);
    M2C_FIELD(arg3, s32 *, 0xC) = (s32) (M2C_FIELD(arg3, s32 *, 0xC) + 4);
}
#pragma pop

void fn_80131FDC(s32 *arg0, s32 arg1, s32 *arg2, M2C_UNK arg_sp0) {
    s32 sp8[4];
    u16 var_r24;
    s32 temp_r25;
    s32 temp_r4;
    u8 *temp_r29;
    u16 temp_r5;
    s32 *var_r31;
    u16 temp_r27;

    var_r31 = arg2;
    temp_r29 = (unsigned char *)(((u8 *)arg0) + (arg1 * 0x38));
    temp_r5 = M2C_FIELD(temp_r29, u16 *, 0x28);
    var_r24 = M2C_FIELD(temp_r29, u16 *, 0xA);
    temp_r27 = M2C_FIELD(temp_r29, u16 *, 8);
    temp_r25 = 4;
    temp_r25 *= temp_r5;
    sp8[0] = arg1;
    temp_r4 = M2C_FIELD(temp_r29, s32 *, 4);
    sp8[3] = temp_r4 + (M2C_FIELD(temp_r29, u16 *, 0xC) * 2);
    sp8[1] = temp_r4;
    sp8[2] = temp_r4;
    if ((s32) var_r24 > 0) {
        fn_80131F00((long)(var_r31), (long)(sp8), (long)(temp_r27), (void *)(0), (long)(0), (long)(0));
        var_r31 += temp_r25;
        var_r24 -= 1;
    }
    sp8[1] = M2C_FIELD(temp_r29, s32 *, 4);
    while ((s32) var_r24 > 1) {
        fn_80131F00((long)(arg0), (long)(var_r31), (long)(temp_r5), (void *)(sp8), (long)(temp_r27), (long)(0));
        var_r31 += temp_r25;
        var_r24 -= 1;
    }
    if ((s32) var_r24 > 0) {
        sp8[3] = sp8[2];
        fn_80131F00((long)(arg0), (long)(var_r31), (long)(temp_r5), (void *)(sp8), (long)(temp_r27), (long)(0));
    }
}

void fn_801320D0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_ctr;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u8 *var_r3;
    u8 *var_r4;

    var_r3 = arg0;
    var_r4 = arg1;
    var_r5 = arg2;
    var_r6 = arg3;
    var_r7 = arg4;
    var_ctr = 3;
    do {
        M2C_FIELD(var_r4, s32 *, 0) = 0;
        M2C_FIELD(var_r4, s32 *, 4) = 0x7F;
        M2C_FIELD(var_r4, s32 *, 0x10) = var_r5;
        M2C_FIELD(var_r4, s32 *, 0x1C) = var_r6;
        M2C_FIELD(var_r4, s32 *, 0x20) = var_r7;
        temp_r0 = M2C_FIELD(var_r3, s32 *, 4);
        M2C_FIELD(var_r4, s32 *, 8) = temp_r0;
        M2C_FIELD(var_r4, s32 *, 0xC) = temp_r0;
        M2C_FIELD(var_r4, s16 *, 0x24) = (s16) (8 >> M2C_FIELD(var_r3, u8 *, 0x30));
        M2C_FIELD(var_r4, s32 *, 0x28) = (s32) ((8 >> M2C_FIELD(var_r3, u8 *, 0x31)) * M2C_FIELD(var_r3, u16 *, 0x28));
        M2C_FIELD(var_r4, s32 *, 0x2C) = (s32) M2C_FIELD(var_r3, u8 *, 0x32);
        M2C_FIELD(var_r4, s32 *, 0x30) = (s32) (M2C_FIELD(var_r3, u16 *, 0xC) * M2C_FIELD(var_r3, u8 *, 0x33));
        var_r4 += 0x34;
        temp_r0_2 = M2C_FIELD(var_r3, s32 *, 0x2C);
        var_r3 += 0x38;
        var_r5 += temp_r0_2;
        var_r6 += temp_r0_2;
        var_r7 += temp_r0_2;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

void fn_8013215C(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *temp_r3;
    u8 *temp_r5;

    /* draft: did not compile: *arg0 = (s32) *arg2; */
    temp_r5 = (unsigned char *)(((s32)arg2) + arg3);
    temp_r3 = (unsigned char *)(((s32)arg0) + arg1);
    /* draft: did not compile: *(arg0 + arg1) = *(arg2 + arg3); */
    *(temp_r3 + arg1) = *(temp_r5 + arg3);
    *(temp_r3 + arg1 + arg1) = *(temp_r5 + arg3 + arg3);
}

void fn_80132180(s32 *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_r8;
    s32 temp_r8_2;
    s8 temp_r8_3;
    s32 temp_r8_4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r0 = M2C_FIELD(arg2, u32 *, 0);
    temp_r8 = temp_r0 & 0xFF00FF;
    /* draft: did not compile: temp_r0_2 = *(arg2 + arg3); */
    temp_r5 = (unsigned char *)(((s32)arg2) + arg3);
    *arg0 = ((((u32) (((temp_r0 >> 8U) & 0xFF00FF) + temp_r8 + 0x10001) >> 1U) & 0xFF00FF) << 8) | (((u32) (temp_r8 + ((M2C_FIELD(arg2, u8 *, 4) & ~0xFF0000) | ((temp_r0 << 8) & 0xFF0000)) + 0x10001) >> 1U) & 0xFF00FF);
    temp_r8_2 = temp_r0_2 & 0xFF00FF;
    temp_r0_3 = *(temp_r5 + arg3);
    temp_r5_2 = temp_r5 + arg3;
    temp_r3 = (unsigned char *)(arg0 + arg1);
    *(arg0 + arg1) = ((((u32) (((temp_r0_2 >> 8U) & 0xFF00FF) + temp_r8_2 + 0x10001) >> 1U) & 0xFF00FF) << 8) | (((u32) (temp_r8_2 + ((M2C_FIELD(temp_r5, u8 *, 4) & ~0xFF0000) | ((temp_r0_2 << 8) & 0xFF0000)) + 0x10001) >> 1U) & 0xFF00FF);
    temp_r8_3 = temp_r0_3 & 0xFF00FF;
    temp_r0_4 = *(temp_r5_2 + arg3);
    *(temp_r3 + arg1) = ((((u32) (((temp_r0_3 >> 8U) & 0xFF00FF) + temp_r8_3 + 0x10001) >> 1U) & 0xFF00FF) << 8) | (((u32) (temp_r8_3 + ((M2C_FIELD(temp_r5_2, u8 *, 4) & ~0xFF0000) | ((temp_r0_3 << 8) & 0xFF0000)) + 0x10001) >> 1U) & 0xFF00FF);
    temp_r8_4 = temp_r0_4 & 0xFF00FF;
    *(temp_r3 + arg1 + arg1) = ((((u32) (((temp_r0_4 >> 8U) & 0xFF00FF) + temp_r8_4 + 0x10001) >> 1U) & 0xFF00FF) << 8) | (((u32) (temp_r8_4 + ((M2C_FIELD((temp_r5_2 + arg3), u8 *, 4) & ~0xFF0000) | ((temp_r0_4 << 8) & 0xFF0000)) + 0x10001) >> 1U) & 0xFF00FF);
}

void fn_801322A4(s32 *arg0, s32 arg1, u32 *arg2, s32 arg3) {
    u8 temp_r10;
    s32 temp_r10_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r0 = *arg2;
    temp_r0_2 = *(arg2 + arg3);
    temp_r5 = (unsigned char *)(arg2 + arg3);
    temp_r10 = temp_r0_2 & 0xFF00FF;
    temp_r9 = (temp_r0_2 >> 8U) & 0xFF00FF;
    temp_r0_3 = *(temp_r5 + arg3);
    temp_r5_2 = temp_r5 + arg3;
    *arg0 = ((((u32) (((temp_r0 >> 8U) & 0xFF00FF) + 0x10001 + temp_r9) >> 1U) & 0xFF00FF) << 8) | (((u32) ((temp_r0 & 0xFF00FF) + 0x10001 + temp_r10) >> 1U) & 0xFF00FF);
    temp_r8 = temp_r0_3 & 0xFF00FF;
    temp_r7 = (temp_r0_3 >> 8U) & 0xFF00FF;
    temp_r0_4 = *(temp_r5_2 + arg3);
    temp_r3 = (unsigned char *)(arg0 + arg1);
    temp_r10_2 = temp_r0_4 & 0xFF00FF;
    temp_r9_2 = (temp_r0_4 >> 8U) & 0xFF00FF;
    temp_r0_5 = *(temp_r5_2 + arg3 + arg3);
    *(temp_r3 + arg1) = ((((u32) (temp_r7 + 0x10001 + temp_r9_2) >> 1U) & 0xFF00FF) << 8) | (((temp_r8 + 0x10001 + temp_r10_2) >> 1U) & 0xFF00FF);
    *(arg0 + arg1) = ((((u32) (temp_r9 + 0x10001 + temp_r7) >> 1U) & 0xFF00FF) << 8) | (((u32) (temp_r10 + 0x10001 + temp_r8) >> 1U) & 0xFF00FF);
    *(temp_r3 + arg1 + arg1) = ((((u32) (temp_r9_2 + 0x10001 + ((temp_r0_5 >> 8U) & 0xFF00FF)) >> 1U) & 0xFF00FF) << 8) | (((u32) (temp_r10_2 + 0x10001 + (temp_r0_5 & 0xFF00FF)) >> 1U) & 0xFF00FF);
}

void fn_801323B8(s32 *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_r10;
    s32 temp_r10_2;
    s32 temp_r10_3;
    s32 temp_r10_4;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    int temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;

    temp_r0 = M2C_FIELD(arg2, u32 *, 0);
    temp_r8 = temp_r0 & 0xFF00FF;
    /* draft: did not compile: temp_r0_2 = *(arg2 + arg3); */
    temp_r5 = (unsigned char *)(((s32)arg2) + arg3);
    temp_r10 = temp_r0_2 & 0xFF00FF;
    temp_r9 = ((temp_r0_2 >> 8U) & 0xFF00FF) + temp_r10;
    temp_r10_2 = temp_r10 + ((M2C_FIELD(temp_r5, u8 *, 4) & ~0xFF0000) | ((temp_r0_2 << 8) & 0xFF0000));
    temp_r0_3 = *(temp_r5 + arg3);
    temp_r5_2 = temp_r5 + arg3;
    *arg0 = ((((u32) (((temp_r0 >> 8U) & 0xFF00FF) + temp_r8 + temp_r9 + 0x20002) >> 2U) & 0xFF00FF) << 8) | (((u32) (temp_r8 + ((M2C_FIELD(arg2, u8 *, 4) & ~0xFF0000) | ((temp_r0 << 8) & 0xFF0000)) + temp_r10_2 + 0x20002) >> 2U) & 0xFF00FF);
    temp_r8_2 = temp_r0_3 & 0xFF00FF;
    temp_r7 = ((temp_r0_3 >> 8U) & 0xFF00FF) + temp_r8_2;
    temp_r8_3 = temp_r8_2 + ((M2C_FIELD(temp_r5_2, u8 *, 4) & ~0xFF0000) | ((temp_r0_3 << 8) & 0xFF0000));
    temp_r5_3 = temp_r5_2 + arg3;
    temp_r0_5 = *(temp_r5_3 + arg3);
    temp_r3 = (unsigned char *)(arg0 + arg1);
    *(arg0 + arg1) = (((u32) (temp_r10_2 + temp_r8_3 + 0x20002) >> 2U) & 0xFF00FF) | ((((u32) (temp_r9 + temp_r7 + 0x20002) >> 2U) & 0xFF00FF) << 8);
    temp_r0_4 = *(temp_r5_2 + arg3);
    temp_r10_3 = temp_r0_4 & 0xFF00FF;
    temp_r9_2 = ((temp_r0_4 >> 8U) & 0xFF00FF) + temp_r10_3;
    temp_r10_4 = temp_r10_3 + ((M2C_FIELD(temp_r5_3, u8 *, 4) & ~0xFF0000) | ((temp_r0_4 << 8) & 0xFF0000));
    *(temp_r3 + arg1) = (((u32) (temp_r10_4 + temp_r8_3 + 0x20002) >> 2U) & 0xFF00FF) | ((((u32) (temp_r9_2 + temp_r7 + 0x20002) >> 2U) & 0xFF00FF) << 8);
    temp_r8_4 = temp_r0_5 & 0xFF00FF;
    *(temp_r3 + arg1 + arg1) = (((u32) (temp_r10_4 + (temp_r8_4 + ((M2C_FIELD((temp_r5_3 + arg3), u8 *, 4) & ~0xFF0000) | ((temp_r0_5 << 8) & 0xFF0000))) + 0x20002) >> 2U) & 0xFF00FF) | ((((u32) (temp_r9_2 + (((temp_r0_5 >> 8U) & 0xFF00FF) + temp_r8_4) + 0x20002) >> 2U) & 0xFF00FF) << 8);
}

void fn_8013252C(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 *var_r27;
    s32 temp_r21;
    s32 temp_r22;
    s32 temp_r23;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r28;
    s32 var_r29;
    u16 temp_r4;
    u8 temp_r26;
    u8 *temp_r3_2;
    u8 *temp_r5;
    u8 *var_r30;
    u8 *var_r31;

    var_r31 = arg1;
    var_r30 = arg0;
    var_r29 = 0;
    do {
        var_r27 = (long *)(var_r30 + 0x18);
        var_r28 = 0;
        temp_r6 = arg2 >> M2C_FIELD(var_r30, u8 *, 0x30);
        temp_r7 = arg3 >> M2C_FIELD(var_r30, u8 *, 0x31);
        temp_r26 = M2C_FIELD(var_r30, u8 *, 0x34);
        temp_r23 = temp_r6 & 1;
        temp_r22 = temp_r7 & 1;
        temp_r21 = (temp_r6 >> 1) + (((temp_r7 >> 1) * M2C_FIELD(var_r30, u16 *, 0x28)) + M2C_FIELD(var_r31, s32 *, 0x18));
        while (var_r28 < (s32) temp_r26) {
            temp_r3 = *var_r27;
            var_r27 += 4;
            temp_r5 = (unsigned char *)(temp_r21 + temp_r3);
            temp_r4 = M2C_FIELD(var_r30, u16 *, 0x28);
            temp_r3_2 = (unsigned char *)(M2C_FIELD(var_r31, s32 *, 0x14) + temp_r3);
            if (temp_r22 != 0) {
                if (temp_r23 != 0) {
                    fn_801323B8((long *)(temp_r3_2), (s32) temp_r4, temp_r5, (s32) temp_r4);
                } else {
                    fn_801322A4((long *)(temp_r3_2), (s32) temp_r4, (unsigned long *)(temp_r5), (s32) temp_r4);
                }
            } else if (temp_r23 != 0) {
                fn_80132180((long *)(temp_r3_2), (s32) temp_r4, temp_r5, (s32) temp_r4);
            } else {
                fn_8013215C(temp_r3_2, (s32) temp_r4, temp_r5, (s32) temp_r4);
            }
            var_r28 += 1;
        }
        var_r29 += 1;
        var_r30 += 0x38;
        var_r31 += 0x34;
    } while (var_r29 < 3);
}

void fn_8013262C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 *var_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r8_4;
    s32 temp_r8_5;
    s32 temp_r8_6;
    s32 temp_r9_5;
    s32 var_ctr_2;
    s32 var_r10;
    s32 var_r10_2;
    s32 var_r10_3;
    s32 var_r11;
    s32 var_r11_2;
    s32 var_r12;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    s32 var_r9_2;
    u16 *var_r5;
    u16 *var_r5_2;
    u16 *var_r6;
    s32 temp_r10;
    s32 temp_r10_2;
    s32 temp_r11_3;
    s32 temp_r9_2;
    u32 *temp_r8;
    u32 *temp_r8_2;
    u32 *temp_r9_3;
    u32 *temp_r9_4;
    u32 var_ctr;
    u32 var_r7_2;
    u32 var_r7_3;
    u32 var_r8_2;
    u32 var_r8_3;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r8_3;
    s32 temp_r9;
    s32 var_ctr_3;
    s32 var_ctr_4;
    u8 *temp_r11_2;
    u8 *temp_r12;
    u8 *temp_r12_2;
    u8 *temp_r31;
    u8 *var_r3;
    s32 temp_r11;

    var_r3 = arg0;
    var_r4 = (u8*) &arg1;
    temp_r0 = (arg3 << 5) | (arg2 * 0x10);
    if (arg2 == 1) {
        var_r7 = 0;
        do {
            temp_r9 = M2C_FIELD(var_r3, u8 *, 0x34);
            var_r6 = (unsigned short *)(var_r3 + 0x10);
            temp_r5 = M2C_FIELD(var_r4, s32 *, 8);
            var_r8 = 0;
            if ((s32) temp_r9 > 0) {
                temp_r11 = temp_r9 - 8;
                if ((s32) temp_r9 > 8) {
                    var_ctr = (u32) (temp_r11 + 7) >> 3U;
                    if (temp_r11 > 0) {
                        do {
                            var_r8 += 8;
                            *(s16 *)(((u8 *)temp_r5) + (((M2C_FIELD(var_r6, u16 *, 0) * 2) & 0x1FFFE) + 1)) = temp_r0;
                            *(((u8 *)temp_r5) + (((M2C_FIELD(var_r6, u16 *, 2) * 2) & 0x1FFFE) + 1)) = temp_r0;
                            *(((u8 *)temp_r5) + (((M2C_FIELD(var_r6, u16 *, 4) * 2) & 0x1FFFE) + 1)) = temp_r0;
                            *(((u8 *)temp_r5) + (((M2C_FIELD(var_r6, u16 *, 6) * 2) & 0x1FFFE) + 1)) = temp_r0;
                            *(((u8 *)temp_r5) + (((M2C_FIELD(var_r6, u16 *, 8) * 2) & 0x1FFFE) + 1)) = temp_r0;
                            *(((u8 *)temp_r5) + (((M2C_FIELD(var_r6, u16 *, 0xA) * 2) & 0x1FFFE) + 1)) = temp_r0;
                            *(((u8 *)temp_r5) + (((M2C_FIELD(var_r6, u16 *, 0xC) * 2) & 0x1FFFE) + 1)) = temp_r0;
                            temp_r10 = M2C_FIELD(var_r6, u16 *, 0xE);
                            var_r6 += 0x10;
                            *(((u8 *)temp_r5) + (((temp_r10 * 2) & 0x1FFFE) + 1)) = temp_r0;
                            var_ctr -= 1;
                        } while (var_ctr != 0);
                    }
                }
                var_ctr_2 = temp_r9 - var_r8;
                if (var_r8 < (s32) temp_r9) {
                    do {
                        temp_r9_2 = *var_r6;
                        var_r6 += 2;
                        *(((u8 *)temp_r5) + (((temp_r9_2 * 2) & 0x1FFFE) + 1)) = temp_r0;
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            }
            var_r7 += 1;
            var_r3 += 0x38;
            var_r4 += 0x34;
        } while (var_r7 < 3);
        return;
    }
    temp_r7 = M2C_FIELD(var_r3, u8 *, 0x34);
    var_r5 = (unsigned short *)(var_r3 + 0x10);
    temp_r6 = M2C_FIELD(var_r4, s32 *, 8);
    var_ctr_3 = temp_r7;
    if ((s32) temp_r7 > 0) {
        do {
            temp_r10_2 = *var_r5;
            var_r5 += 2;
            if ((s32) M2C_FIELD(var_r4, s32 *, 0) == 0) {
                temp_r12 = M2C_FIELD(var_r3, u8 **, 0x619C);
                var_r11 = M2C_FIELD(temp_r12, s32 *, 4);
                while (var_r11 >= 0x100) {
                    var_r9 = M2C_FIELD(var_r3, s32 *, 0x6198);
                    if (var_r9 < 0) {
                        temp_r8 = M2C_FIELD(var_r3, u32 **, 0x618C);
                        var_r9 = 0x1F;
                        M2C_FIELD(var_r3, u32 **, 0x618C) = (u32 *) (temp_r8 + 4);
                        var_r7_2 = *temp_r8;
                        M2C_FIELD(var_r3, u32 *, 0x6194) = var_r7_2;
                    } else {
                        var_r7_2 = M2C_FIELD(var_r3, u32 *, 0x6194);
                    }
                    M2C_FIELD(var_r3, s32 *, 0x6198) = (s32) (var_r9 - 1);
                    var_r11 = *(temp_r12 + ((((var_r7_2 >> var_r9) << 0xB) & 0x800) + (var_r11 * 4) + 8));
                }
                temp_r7_2 = *(temp_r12 + ((var_r11 * 4) + 8));
                if ((s16) temp_r7_2 == 0) {
                    *(((u8 *)temp_r6) + ((temp_r10_2 * 2) + 1)) = temp_r0;
                    temp_r11_2 = M2C_FIELD(var_r3, u8 **, 0x61C4);
                    var_r10 = M2C_FIELD(temp_r11_2, s32 *, 4);
                    while (var_r10 >= 0x100) {
                        var_r9_2 = M2C_FIELD(var_r3, s32 *, 0x61C0);
                        if (var_r9_2 < 0) {
                            temp_r8_2 = M2C_FIELD(var_r3, u32 **, 0x61B4);
                            var_r9_2 = 0x1F;
                            M2C_FIELD(var_r3, u32 **, 0x61B4) = (u32 *) (temp_r8_2 + 4);
                            var_r7_3 = *temp_r8_2;
                            M2C_FIELD(var_r3, u32 *, 0x61BC) = var_r7_3;
                        } else {
                            var_r7_3 = M2C_FIELD(var_r3, u32 *, 0x61BC);
                        }
                        M2C_FIELD(var_r3, s32 *, 0x61C0) = (s32) (var_r9_2 - 1);
                        var_r10 = *(temp_r11_2 + ((((var_r7_3 >> var_r9_2) << 0xB) & 0x800) + (var_r10 * 4) + 8));
                    }
                    M2C_FIELD(var_r4, s32 *, 0) = (s32) *(temp_r11_2 + ((var_r10 * 4) + 8));
                } else {
                    *(((u8 *)temp_r6) + ((temp_r10_2 * 2) + 1)) = temp_r0 | temp_r7_2;
                }
            } else {
                *(((u8 *)temp_r6) + ((temp_r10_2 * 2) + 1)) = temp_r0;
                M2C_FIELD(var_r4, s32 *, 0) = (s32) (M2C_FIELD(var_r4, s32 *, 0) - 1);
            }
            var_ctr_3 -= 1;
        } while (var_ctr_3 != 0);
    }
    temp_r8_3 = M2C_FIELD(var_r3, u8 *, 0x6C);
    var_r5_2 = (unsigned short *)(var_r3 + 0x48);
    temp_r6_2 = M2C_FIELD(var_r4, s32 *, 0x3C);
    temp_r7_3 = M2C_FIELD(var_r4, s32 *, 0x70);
    var_ctr_4 = temp_r8_3;
    if ((s32) temp_r8_3 > 0) {
        do {
            temp_r11_3 = *var_r5_2;
            var_r5_2 += 2;
            if ((s32) M2C_FIELD(var_r4, s32 *, 0x34) == 0) {
                temp_r31 = M2C_FIELD(var_r3, u8 **, 0x61B0);
                var_r12 = M2C_FIELD(temp_r31, s32 *, 4);
                while (1) {
                    if (var_r12 >= 0x100) {
                        var_r10_2 = M2C_FIELD(var_r3, s32 *, 0x61AC);
                        if (var_r10_2 < 0) {
                            temp_r9_3 = M2C_FIELD(var_r3, u32 **, 0x61A0);
                            var_r10_2 = 0x1F;
                            M2C_FIELD(var_r3, u32 **, 0x61A0) = (u32 *) (temp_r9_3 + 4);
                            var_r8_2 = *temp_r9_3;
                            M2C_FIELD(var_r3, u32 *, 0x61A8) = var_r8_2;
                        } else {
                            var_r8_2 = M2C_FIELD(var_r3, u32 *, 0x61A8);
                        }
                        M2C_FIELD(var_r3, s32 *, 0x61AC) = (s32) (var_r10_2 - 1);
                        var_r12 = *(temp_r31 + ((((var_r8_2 >> var_r10_2) << 0xB) & 0x800) + (var_r12 * 4) + 8));
                        continue;
                    }
                    break;
                }
                temp_r8_4 = *(temp_r31 + ((var_r12 * 4) + 8));
                if ((s16) temp_r8_4 == 0) {
                    temp_r8_5 = (temp_r11_3 * 2) + 1;
                    *(((u8 *)temp_r6_2) + temp_r8_5) = temp_r0;
                    *(((u8 *)temp_r7_3) + temp_r8_5) = temp_r0;
                    temp_r12_2 = M2C_FIELD(var_r3, u8 **, 0x61D8);
                    var_r11_2 = M2C_FIELD(temp_r12_2, s32 *, 4);
                    while (1) {
                        if (var_r11_2 >= 0x100) {
                            var_r10_3 = M2C_FIELD(var_r3, s32 *, 0x61D4);
                            if (var_r10_3 < 0) {
                                temp_r9_4 = M2C_FIELD(var_r3, u32 **, 0x61C8);
                                var_r10_3 = 0x1F;
                                M2C_FIELD(var_r3, u32 **, 0x61C8) = (u32 *) (temp_r9_4 + 4);
                                var_r8_3 = *temp_r9_4;
                                M2C_FIELD(var_r3, u32 *, 0x61D0) = var_r8_3;
                            } else {
                                var_r8_3 = M2C_FIELD(var_r3, u32 *, 0x61D0);
                            }
                            M2C_FIELD(var_r3, s32 *, 0x61D4) = (s32) (var_r10_3 - 1);
                            var_r11_2 = *(temp_r12_2 + ((((var_r8_3 >> var_r10_3) << 0xB) & 0x800) + (var_r11_2 * 4) + 8));
                            continue;
                        }
                        break;
                    }
                    M2C_FIELD(var_r4, s32 *, 0x34) = (s32) *(temp_r12_2 + ((var_r11_2 * 4) + 8));
                } else {
                    temp_r9_5 = (temp_r11_3 * 2) + 1;
                    *(((u8 *)temp_r6_2) + temp_r9_5) = temp_r0 | (temp_r8_4 & 0xF);
                    *(((u8 *)temp_r7_3) + temp_r9_5) = temp_r0 | (((u32) (s16) temp_r8_4 >> 4U) & 0xF);
                }
            } else {
                temp_r8_6 = (temp_r11_3 * 2) + 1;
                *(((u8 *)temp_r6_2) + temp_r8_6) = temp_r0;
                *(((u8 *)temp_r7_3) + temp_r8_6) = temp_r0;
                M2C_FIELD(var_r4, s32 *, 0x34) = (s32) (M2C_FIELD(var_r4, s32 *, 0x34) - 1);
            }
            var_ctr_4 -= 1;
        } while (var_ctr_4 != 0);
    }
}
