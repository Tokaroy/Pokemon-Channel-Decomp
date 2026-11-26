/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_802AFB00;

s32 CARDOpen();
s32 CARDClose();
s32 fn_8013A7FC(void *);
s32 fn_80139DA8(s32, u32);
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
s32 CARDFastOpen();
s32 CARDGetStatus(s32, s32, M2C_UNK *);
s32 CARDSetStatus(s32, s32, M2C_UNK *);
s32 fn_80141BF0(void *, s32, s32, M2C_UNK, M2C_UNK);
extern s32 lbl_80350EF4;
extern M2C_UNK lbl_803477C0;
extern M2C_UNK lbl_803489C0;
extern s32 lbl_80350ED8;
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
s32 CARDRead();
s32 fn_80142468(void *, M2C_UNK);
extern M2C_UNK lbl_803474C0;
extern s32 lbl_80350EDC;
extern s32 lbl_80350EE0;
M2C_UNK fn_8013D328(M2C_UNK, M2C_UNK);
s32 fn_8013DE4C(M2C_UNK, M2C_UNK);
s32 fn_8013F170(M2C_UNK, M2C_UNK);
s32 fn_8014068C(M2C_UNK, M2C_UNK);

s32 fn_80144390(void *arg0, s32 arg1);
s32 method_getTotalBlock(void *arg0);
s32 fn_80144554(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 fn_801448E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 fn_80144B54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 fn_80144F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
s32 fn_80144FFC(s32 arg0, s32 arg2, s32 arg3, s32 arg4);
void fn_801450CC(void);
s32 fn_801450F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80145174(s32 arg0, s32 arg1);
s32 fn_80145200(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8014529C(void *arg0);
void HSD_Checksum(u8 *arg0, s32 arg1, s32 arg2, M2C_UNK arg_sp0);
u8 fn_80145680(u8 arg0, s32 arg1);
s32 fn_80145820(s32 arg0, s32 arg1, M2C_UNK arg_sp0);
s32 decryptByte();
s32 fn_80145D18(void *arg0, s32 arg1, M2C_UNK arg_sp0);











#pragma push
#pragma peephole off
#pragma pop






#pragma push
#pragma optimize_for_size on
s32 fn_80145D18(void *arg0, s32 arg1, M2C_UNK arg_sp0) {
    u32 temp_r0_2;
    s32 sp9[4];
    u8 sp8;
    u32 temp_r27;
    s8 temp_r11_4;
    s32 temp_r26;
    s32 temp_r27_3;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r7;
    s32 temp_r8_4;
    s32 temp_r8_6;
    s32 temp_r9_4;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_r23;
    u32 temp_r0;
    M2C_UNK sp18;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r11_3;
    u32 temp_r12;
    u32 temp_r12_2;
    M2C_UNK *var_r5_2;
    u32 temp_r27_2;
    u32 temp_r3_2;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 temp_r8_3;
    u32 temp_r8_5;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_r9_3;
    u32 var_ctr;
    u32 var_r4;
    u8 *var_r29;
    u8 *var_r5;
    u8 *var_r6;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r10_3;
    u8 temp_r3_5;
    u8 temp_r3_6;
    u8 temp_r3_7;
    u8 temp_r3_8;
    u8 temp_r4;
    u8 var_r3;
    u8 *var_r3_2;

    if (arg0 == NULL) {
        return -1;
    }
    var_r3 = M2C_FIELD(arg0, u8 *, 0xF);
    var_r29 = (unsigned char *)(((s32)arg0) + 0x10);
    var_r23 = 0x10;
    while (var_r23 < arg1) {
        temp_r4 = *var_r29;
        *var_r29 = decryptByte(var_r3);
        var_r3 = temp_r4;
        var_r23 += 1;
        var_r29 += 1;
    }
    sp8 = 1;
    var_r5 = (unsigned char *)(((s32)arg0) + 0x10);
    var_r6 = (unsigned char *)(sp9);
    M2C_FIELD(sp9, u8 *, 0x0) = 0x23;
    var_r4 = 0;
    M2C_FIELD(sp9, s8 *, 0x1) = 0x45;
    M2C_FIELD(sp9, s8 *, 0x2) = 0x67;
    M2C_FIELD(sp9, s8 *, 0x3) = 0x89;
    M2C_FIELD(sp9, s8 *, 0x4) = 0xAB;
    M2C_FIELD(sp9, s8 *, 0x5) = 0xCD;
    M2C_FIELD(sp9, s8 *, 0x6) = 0xEF;
    M2C_FIELD(sp9, s8 *, 0x7) = 0xFE;
    M2C_FIELD(sp9, s8 *, 0x8) = 0xDC;
    M2C_FIELD(sp9, s8 *, 0x9) = 0xBA;
    M2C_FIELD(sp9, s8 *, 0xA) = 0x98;
    M2C_FIELD(sp9, s8 *, 0xB) = 0x76;
    M2C_FIELD(sp9, s8 *, 0xC) = 0x54;
    M2C_FIELD(sp9, s8 *, 0xD) = 0x32;
    M2C_FIELD(sp9, s8 *, 0xE) = 0x10;
    if ((arg1 - 0x10) > 0) {
        temp_r7 = arg1 - 0x18;
        if ((s32) (arg1 - 0x10) > 8) {
            var_ctr = (u32) (temp_r7 + 7) >> 3U;
            if (temp_r7 > 0) {
                do {
                    temp_r9 = var_r4 >> 0x1FU;
                    temp_r0 = (var_r4 << 0x1C) - temp_r9;
                    temp_r8 = var_r4 + 1;
                    temp_r28 = ((temp_r0 << 4) | (temp_r0 >> 0x1CU)) + temp_r9;
                    temp_r27 = temp_r8 >> 0x1FU;
                    temp_r7_2 = (temp_r8 << 0x1C) - temp_r27;
                    temp_r0_2 = var_r4 + 2;
                    temp_r11 = var_r4 + 3;
                    temp_r26 = ((temp_r7_2 << 4) | (temp_r7_2 >> 0x1CU)) + temp_r27;
                    temp_r27_2 = temp_r0_2 >> 0x1FU;
                    temp_r12 = (temp_r0_2 << 0x1C) - temp_r27_2;
                    temp_r11_2 = temp_r11 >> 0x1FU;
                    (&sp8)[temp_r26] += M2C_FIELD(var_r5, u8 *, 1);
                    (&sp8)[temp_r28] += M2C_FIELD(var_r5, u8 *, 0);
                    temp_r29 = ((temp_r12 << 4) | (temp_r12 >> 0x1CU)) + temp_r27_2;
                    temp_r0_3 = (temp_r11 << 0x1C) - temp_r11_2;
                    temp_r10 = var_r4 + 4;
                    temp_r27_3 = ((temp_r0_3 << 4) | (temp_r0_3 >> 0x1CU)) + temp_r11_2;
                    temp_r9_2 = var_r4 + 5;
                    temp_r12_2 = temp_r10 >> 0x1FU;
                    (&sp8)[temp_r29] += M2C_FIELD(var_r5, u8 *, 2);
                    temp_r0_4 = (temp_r10 << 0x1C) - temp_r12_2;
                    temp_r11_3 = temp_r9_2 >> 0x1FU;
                    temp_r29_2 = ((temp_r0_4 << 4) | (temp_r0_4 >> 0x1CU)) + temp_r12_2;
                    temp_r10_2 = (temp_r9_2 << 0x1C) - temp_r11_3;
                    temp_r8_2 = var_r4 + 6;
                    temp_r7_3 = var_r4 + 7;
                    (&sp8)[temp_r27_3] += M2C_FIELD(var_r5, u8 *, 3);
                    temp_r11_4 = ((temp_r10_2 << 4) | (temp_r10_2 >> 0x1CU)) + temp_r11_3;
                    temp_r9_3 = temp_r8_2 >> 0x1FU;
                    temp_r8_3 = (temp_r8_2 << 0x1C) - temp_r9_3;
                    temp_r7_4 = temp_r7_3 >> 0x1FU;
                    (&sp8)[temp_r29_2] += M2C_FIELD(var_r5, u8 *, 4);
                    temp_r0_5 = (temp_r7_3 << 0x1C) - temp_r7_4;
                    temp_r9_4 = ((temp_r8_3 << 4) | (temp_r8_3 >> 0x1CU)) + temp_r9_3;
                    temp_r8_4 = ((temp_r0_5 << 4) | (temp_r0_5 >> 0x1CU)) + temp_r7_4;
                    temp_r10_3 = (&sp8)[temp_r11_4];
                    var_r4 += 8;
                    (&sp8)[temp_r11_4] = temp_r10_3 + M2C_FIELD(var_r5, u8 *, 5);
                    (&sp8)[temp_r9_4] += M2C_FIELD(var_r5, u8 *, 6);
                    temp_r0_6 = M2C_FIELD(var_r5, u8 *, 7);
                    var_r5 += 8;
                    (&sp8)[temp_r8_4] += temp_r0_6;
                    var_ctr -= 1;
                } while (var_ctr != 0);
            }
        }
        temp_r3 = arg1 - 0x10;
        var_ctr_2 = temp_r3 - var_r4;
        if ((s32) var_r4 < temp_r3) {
            do {
                temp_r8_5 = var_r4 >> 0x1FU;
                temp_r3_2 = (var_r4 << 0x1C) - temp_r8_5;
                temp_r0_7 = *var_r5;
                temp_r3_3 = (temp_r3_2 << 4) | (temp_r3_2 >> 0x1CU);
                var_r4 += 1;
                temp_r8_6 = temp_r3_3 + temp_r8_5;
                var_r5 += 1;
                (&sp8)[temp_r8_6] += temp_r0_7;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    var_ctr_3 = 3;
    do {
        if ((u8) M2C_FIELD(var_r6, u8 *, -1) == (M2C_FIELD(var_r6, u8 *, 0))) {
            M2C_FIELD(var_r6, u8 *, 0) = (M2C_FIELD(var_r6, u8 *, 0)) ^ 0xFF;
        }
        temp_r3_5 = M2C_FIELD(var_r6, u8 *, 1);
        if ((u8) M2C_FIELD(var_r6, u8 *, 0) == temp_r3_5) {
            M2C_FIELD(var_r6, u8 *, 1) = (u8) (temp_r3_5 ^ 0xFF);
        }
        temp_r3_6 = M2C_FIELD(var_r6, u8 *, 2);
        if ((u8) M2C_FIELD(var_r6, u8 *, 1) == temp_r3_6) {
            M2C_FIELD(var_r6, u8 *, 2) = (u8) (temp_r3_6 ^ 0xFF);
        }
        temp_r3_7 = M2C_FIELD(var_r6, u8 *, 3);
        if ((u8) M2C_FIELD(var_r6, u8 *, 2) == temp_r3_7) {
            M2C_FIELD(var_r6, u8 *, 3) = (u8) (temp_r3_7 ^ 0xFF);
        }
        temp_r3_8 = M2C_FIELD(var_r6, u8 *, 4);
        if ((u8) M2C_FIELD(var_r6, u8 *, 3) == temp_r3_8) {
            M2C_FIELD(var_r6, u8 *, 4) = (u8) (temp_r3_8 ^ 0xFF);
        }
        var_r6 += 5;
        var_ctr_3 -= 1;
    } while (var_ctr_3 != 0);
    memcpy(&sp18, &sp8, 0x10);
    var_r3_2 = arg0;
    var_r5_2 = &sp18;
    var_ctr_4 = 2;
    while (1) {
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 0) != (u8) M2C_FIELD(var_r3_2, u8 *, 0)) {
            return -1;
        }
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 1) != (u8) M2C_FIELD(var_r3_2, u8 *, 1)) {
            return -1;
        }
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 2) != (u8) M2C_FIELD(var_r3_2, u8 *, 2)) {
            return -1;
        }
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 3) != (u8) M2C_FIELD(var_r3_2, u8 *, 3)) {
            return -1;
        }
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 4) != (u8) M2C_FIELD(var_r3_2, u8 *, 4)) {
            return -1;
        }
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 5) != (u8) M2C_FIELD(var_r3_2, u8 *, 5)) {
            return -1;
        }
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 6) != (u8) M2C_FIELD(var_r3_2, u8 *, 6)) {
            return -1;
        }
        if ((u8) M2C_FIELD(var_r5_2, u8 *, 7) != (u8) M2C_FIELD(var_r3_2, u8 *, 7)) {
            return -1;
        }
        var_r5_2 += 8;
        var_r3_2 += 8;
        var_ctr_4 -= 1;
        if (var_ctr_4 == 0) {
            return 0;
        }
    }
}
#pragma pop
