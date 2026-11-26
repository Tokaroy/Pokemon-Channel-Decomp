/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_802AFB00[];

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
s32 decryptByte(u8 arg0, u8 arg1);
s32 fn_80145D18(void *arg0, s32 arg1, M2C_UNK arg_sp0);











#pragma push
#pragma peephole off
#pragma pop



u8 fn_80145680(u8 arg0, s32 arg1) {
    u32 temp_r0;
    u8 temp_r3;

    temp_r0 = arg0 % 7;
    temp_r3 = (u8) (arg0 ^ arg1) ^ *((u8 *)lbl_802AFB00 + ((arg0 % 13) * 4));
    switch (temp_r0) {
    case 0:
        return (u8) (((((((((((((((temp_r3 * 8) & 0x10 & ~1) | (temp_r3 & 1)) & ~2) | ((temp_r3 >> 1U) & 2)) & ~0x20) | ((temp_r3 << 2) & 0x20)) & ~4) | ((temp_r3 >> 2U) & 4)) & ~0x40) | ((temp_r3 << 1) & 0x40)) & ~8) | ((temp_r3 >> 3U) & 8)) & ~0x80) | (temp_r3 & 0x80));
    case 1:
        return (u8) (((((((((((((((temp_r3 << 3) & 8) | ((temp_r3 >> 1U) & 1 & ~8)) & ~4) | (temp_r3 & 4)) & ~0x40) | ((temp_r3 << 3) & 0x40)) & ~0x20) | ((temp_r3 << 1) & 0x20)) & ~0x10) | ((temp_r3 >> 1U) & 0x10)) & ~0x80) | ((temp_r3 << 1) & 0x80)) & ~2) | ((temp_r3 >> 6U) & 2));
    case 2:
        return (u8) (((((((((((((((temp_r3 * 0x10) & 0x20 & ~0x40) | ((temp_r3 << 6) & 0x40)) & ~1) | ((temp_r3 >> 2U) & 1)) & ~2) | ((temp_r3 >> 2U) & 2)) & ~8) | ((temp_r3 >> 1U) & 8)) & ~0x80) | ((temp_r3 << 2) & 0x80)) & ~4) | ((temp_r3 >> 4U) & 4)) & ~0x10) | ((temp_r3 >> 3U) & 0x10));
    case 3:
        return (u8) (((((((((((((((temp_r3 * 4) & 8 & ~2) | ((temp_r3 << 1) & 2)) & ~0x80) | ((temp_r3 << 5) & 0x80)) & ~0x10) | ((temp_r3 << 1) & 0x10)) & ~1) | ((temp_r3 >> 4U) & 1)) & ~4) | ((temp_r3 >> 3U) & 4)) & ~0x20) | ((temp_r3 >> 1U) & 0x20)) & ~0x40) | ((temp_r3 >> 1U) & 0x40));
    case 4:
        return (u8) (((((((((((((((temp_r3 * 2) & 4 & ~0x80) | ((temp_r3 << 7) & 0x80)) & ~0x20) | ((temp_r3 << 3) & 0x20)) & ~1) | ((temp_r3 >> 3U) & 1)) & ~0x40) | ((temp_r3 << 2) & 0x40)) & ~2) | ((temp_r3 >> 4U) & 2)) & ~0x10) | ((temp_r3 >> 2U) & 0x10)) & ~8) | ((temp_r3 >> 4U) & 8));
    case 5:
        return (u8) (((((((((((((((temp_r3 << 5) & 0x40 & ~0x20) | ((temp_r3 << 5) & 0x20)) & ~0x10) | ((temp_r3 << 2) & 0x10)) & ~8) | (temp_r3 & 8)) & ~0x80) | ((temp_r3 << 3) & 0x80)) & ~1) | ((temp_r3 >> 5U) & 1)) & ~2) | ((temp_r3 >> 5U) & 2)) & ~4) | ((temp_r3 >> 5U) & 4));
    case 6:
        return (u8) (((((((((((((((temp_r3 << 2) & 4) | (temp_r3 & 2 & ~4)) & ~0x40) | ((temp_r3 << 4) & 0x40)) & ~0x80) | ((temp_r3 << 4) & 0x80)) & ~0x10) | (temp_r3 & 0x10)) & ~8) | ((temp_r3 >> 2U) & 8)) & ~1) | ((temp_r3 >> 6U) & 1)) & ~0x20) | ((temp_r3 >> 2U) & 0x20));
    default:
        return temp_r3;
    }
}

#pragma push
#pragma optimize_for_size on
s32 fn_80145820(s32 arg0, s32 arg1, M2C_UNK arg_sp0) {
    s32 sp9[5];
    u8 sp8;
    s32 temp_r11_4;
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
    s32 var_r24;
    u32 temp_r0;
    u32 temp_r0_2;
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
    u32 temp_r27;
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
    u8 *var_r5;
    u8 *var_r6;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r10_3;
    u8 temp_r3_4;
    u8 temp_r3_5;
    u8 temp_r3_6;
    u8 temp_r3_7;
    u8 temp_r3_8;
    u8 *temp_r23;

    if (arg0 == 0) {
        return -1;
    }
    sp8 = 1;
    var_r5 = (unsigned char *)(arg0 + 0x10);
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
                    temp_r7_2 = (temp_r8 << 0x1C);
                    temp_r7_2 -= temp_r27;
                    temp_r0_2 = var_r4 + 2;
                    temp_r11 = var_r4 + 3;
                    (&sp8)[temp_r28] += M2C_FIELD(var_r5, u8 *, 0);
                    temp_r26 = ((temp_r7_2 << 4) | (temp_r7_2 >> 0x1CU)) + temp_r27;
                    temp_r27_2 = temp_r0_2 >> 0x1FU;
                    temp_r12 = (temp_r0_2 << 0x1C) - temp_r27_2;
                    temp_r11_2 = temp_r11 >> 0x1FU;
                    (&sp8)[temp_r26] += M2C_FIELD(var_r5, u8 *, 1);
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
        temp_r3_4 = M2C_FIELD(var_r6, u8 *, 0);
        if ((u8) M2C_FIELD(var_r6, u8 *, -1) == temp_r3_4) {
            M2C_FIELD(var_r6, u8 *, 0) = temp_r3_4 ^ 0xFF;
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
    memcpy((void *)(arg0), &sp8, 0x10);
    var_r24 = 0x10;
    while (var_r24 < arg1) {
        temp_r23 = (unsigned char *)(arg0 + var_r24);
        M2C_FIELD(temp_r23, u8 *, 0) = fn_80145680(M2C_FIELD(temp_r23, u8 *, -1), M2C_FIELD(temp_r23, u8 *, 0));
        var_r24 += 1;
    }
    return 0;
}
#pragma pop


#pragma push
#pragma optimize_for_size on
#pragma pop
