/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
u32 SIGetTypeAsync();
s32 SITransfer();

void fn_801301D8();
M2C_UNK fn_8013095C(void *, M2C_UNK, u8);
M2C_UNK fn_801309C4(void *, M2C_UNK, void *);
M2C_UNK fn_80130C80(void *);
M2C_UNK fn_80130E58(void *, u16, u16);
M2C_UNK fn_801311F8(void *);
M2C_UNK fn_80131FDC(void *, s32, s32);
M2C_UNK fn_8013418C(void **, s32, s32, s32, M2C_UNK, void *);
extern M2C_UNK lbl_802AE010[];
extern M2C_UNK lbl_802AEB30[];
extern s32 lbl_80346EA0[];
extern s32 lbl_80346EA4[];
extern M2C_UNK lbl_802AF9F8[];
extern s32 lbl_80346EA8[];
void *fn_800A8CF8(M2C_UNK);
M2C_UNK fn_800A8D20();
void OSInitThreadQueue();
void OSRegisterResetFunction();
void OSRegisterVersion();
extern M2C_UNK lbl_802AFA50[];
extern M2C_UNK lbl_80346EB0[];
extern s32 lbl_80350360;
extern s32 lbl_80350EC8;
extern s32 lbl_80350ECC;
void OSClearContext();
void OSSetCurrentContext();
void OSWakeupThread();
s32 OSDisableInterrupts();
s32 OSRestoreInterrupts();
void OSSleepThread();
void __OSReschedule();
s32 OSGetCurrentContext();
extern M2C_UNK lbl_803470C0;
M2C_UNK OSInitAlarm();
M2C_UNK DSPInit();
extern M2C_UNK lbl_802AFA60;
extern M2C_UNK lbl_80346FC0;
extern s32 lbl_80350ED0;
M2C_UNK __GBASync(s32);
extern M2C_UNK __GBASyncCallback;

void fn_801346DC(void *arg0, void *arg1);
void fn_80134B44(void **arg0, void *arg1, s32 arg2);
void fn_80134F98(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80134FBC();
void fn_80135444(void *arg0, u32 arg1, void *arg2, u16 arg3, u32 arg4, s32 arg5);
void fn_80135668(void *arg0, u32 arg1, void *arg2, u32 arg3, u32 arg4, s32 arg5);
void fn_801358C8(s32 arg0, void *arg1, s32 arg3, s32 arg4);
void fn_80135988(s32 arg0, void *arg1, s32 arg3, s32 arg4);
void fn_80135A70(void *arg0, u32 arg1, void *arg2, u32 arg3, u32 arg4, s32 arg5);
void *fn_80135B68(s32 arg0);
s32 fn_80135BC0(u32 arg0);
s32 fn_80135BF4(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, u32 arg5);
s32 fn_80135D48(void *arg0, u32 arg1, u32 arg2);
void fn_80135DFC(void);
s32 fn_80135EBC(void);
void fn_80135ECC(s32 arg0);
s32 fn_80135F40(s32 arg0, s32 arg1);
void fn_80135FE0(s32 arg0, s32 arg1, M2C_UNK *arg2);
void fn_801360D4(void);
void fn_801360D8(s32 arg0);
s8 fn_8013610C(s32 arg0);
void fn_8013617C(s32 arg0, s32 arg1);
s32 fn_8013629C();
void ShortCommandProc(s32 arg0);
void GBAInit(void);
void fn_80136408(s32 arg0, s32 arg1);
void fn_80136498(s32 arg0, s32 arg1);
s32 fn_80136528(void);
void ReadProc(s32 arg0);
void GBARead(s32 arg0, s32 arg1, s32 arg2);
void WriteProc(s32 arg0);

void fn_801346DC(void *arg0, void *arg1) {
    s32 temp_r11;
    s32 var_ctr_6;
    s32 var_ctr_8;
    s32 var_r5;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 temp_r0_5;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_ctr_2;
    s32 var_ctr_4;
    s32 var_r6;
    s32 var_r8;
    u32 temp_r0;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 var_ctr;
    u32 var_ctr_3;
    u32 var_ctr_5;
    u32 var_ctr_7;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r10;
    u8 *temp_r10_2;
    u8 *temp_r10_3;
    u8 *temp_r10_4;
    u8 *temp_r10_5;
    u8 *temp_r10_6;
    u8 *temp_r10_7;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *temp_r9;
    u8 *temp_r9_2;
    u8 *temp_r9_3;
    u8 *temp_r9_4;
    u8 *temp_r9_5;
    u8 *temp_r9_6;
    u8 *temp_r9_7;
    u8 *temp_r9_8;
    u8 *var_r10;
    u8 *var_r3;
    u8 *var_r4;
    u8 *var_r9;
    u8 *var_r9_2;
    u8 *var_r9_3;

    M2C_FIELD(arg0, u8 **, 0) = arg1;
    fn_801301D8(arg0, 0, 1U, 1U);
    fn_801301D8(arg0, 1, M2C_FIELD(arg0, u8 *, 8), M2C_FIELD(arg0, u8 *, 9));
    fn_801301D8(arg0, 2, M2C_FIELD(arg0, u8 *, 8), M2C_FIELD(arg0, u8 *, 9));
    temp_r4 = M2C_FIELD(arg0, u16 *, 4);
    temp_r3 = M2C_FIELD(arg0, u16 *, 6);
    temp_r0 = (u32) ((temp_r4 | ~temp_r3) - ((u32) (((u8 *)temp_r4) - temp_r3) >> 1U)) >> 0x1FU;
    M2C_FIELD(arg1, s8 *, 0x6260) = (s8) temp_r0;
    if (temp_r0 != 0) {
        M2C_FIELD(arg1, s16 *, 0x625C) = 0x46;
        M2C_FIELD(arg1, s16 *, 0x625E) = 0x26;
    } else {
        M2C_FIELD(arg1, s16 *, 0x625C) = 0x26;
        M2C_FIELD(arg1, s16 *, 0x625E) = 0x46;
    }
    temp_r0_2 = (unsigned char *)(((s32)arg1) + 0x30C0);
    M2C_FIELD(arg1, u8 **, 0x61B0) = temp_r0_2;
    temp_r9 = (unsigned char *)(((s32)arg1) + 0x10B0);
    temp_r8 = (unsigned char *)(((s32)arg1) + 0xA8);
    temp_r7 = (unsigned char *)(((s32)arg1) + 0x20B8);
    M2C_FIELD(arg1, u8 **, 0x619C) = temp_r0_2;
    temp_r6 = (unsigned char *)(((s32)arg1) + 0x40C8);
    temp_r0_3 = (unsigned char *)(((s32)arg1) + 0x50D0);
    var_r3 = arg1;
    M2C_FIELD(arg1, u8 **, 0x61D8) = temp_r9;
    var_r5 = 0;
    var_r4 = (unsigned char *)(((s32)arg1) + 0x81A0);
    M2C_FIELD(arg1, u8 **, 0x61C4) = temp_r9;
    M2C_FIELD(arg1, u8 **, 0x6110) = temp_r8;
    M2C_FIELD(arg1, u8 **, 0x60FC) = temp_r8;
    M2C_FIELD(arg1, u8 **, 0x60E8) = temp_r8;
    M2C_FIELD(arg1, u8 **, 0x614C) = temp_r9;
    M2C_FIELD(arg1, u8 **, 0x6138) = temp_r9;
    M2C_FIELD(arg1, u8 **, 0x6124) = temp_r9;
    M2C_FIELD(arg1, u8 **, 0x6188) = temp_r7;
    M2C_FIELD(arg1, u8 **, 0x6174) = temp_r7;
    M2C_FIELD(arg1, u8 **, 0x6160) = temp_r7;
    M2C_FIELD(arg1, u8 **, 0x6230) = temp_r6;
    M2C_FIELD(arg1, u8 **, 0x621C) = temp_r6;
    M2C_FIELD(arg1, u8 **, 0x6258) = temp_r0_3;
    M2C_FIELD(arg1, u8 **, 0x6244) = temp_r0_3;
    do {
        M2C_FIELD(var_r3, u8 **, 0) = var_r4;
        M2C_FIELD(var_r3, u8 **, 4) = (u8 *) (var_r4 + ((M2C_FIELD(var_r3, u16 *, 0xC) * 2) + 2));
        var_r8 = M2C_FIELD(var_r3, u16 *, 0xC);
        var_r9 = M2C_FIELD(var_r3, u8 **, 0);
        var_r4 += var_r8 * M2C_FIELD(var_r3, u16 *, 0xE) * 2;
        if ((s32) var_r8 > 0) {
            temp_r0_4 = var_r8 >> 3U;
            var_ctr = temp_r0_4;
            if (temp_r0_4 != 0) {
                do {
                    M2C_FIELD(var_r9, s8 *, 0) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 1) = 0xFF;
                    M2C_FIELD(var_r9, s8 *, 2) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 3) = 0xFF;
                    M2C_FIELD(var_r9, s8 *, 4) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 5) = 0xFF;
                    M2C_FIELD(var_r9, s8 *, 6) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 7) = 0xFF;
                    M2C_FIELD(var_r9, s8 *, 8) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 9) = 0xFF;
                    M2C_FIELD(var_r9, s8 *, 0xA) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 0xB) = 0xFF;
                    M2C_FIELD(var_r9, s8 *, 0xC) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 0xD) = 0xFF;
                    M2C_FIELD(var_r9, s8 *, 0xE) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 0xF) = 0xFF;
                    var_r9 += 0x10;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r8 &= 7;
                if (var_r8 != 0) {
                    goto block_8;
                }
            } else {
block_8:
                var_ctr_2 = var_r8;
                do {
                    M2C_FIELD(var_r9, s8 *, 0) = 0x7F;
                    M2C_FIELD(var_r9, s8 *, 1) = 0xFF;
                    var_r9 += 2;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        temp_r0_5 = M2C_FIELD(var_r3, u16 *, 0xC);
        var_r9_2 = var_r4;
        var_r6 = temp_r0_5;
        if ((s32) temp_r0_5 > 0) {
            temp_r0_6 = temp_r0_5 >> 3U;
            var_ctr_3 = temp_r0_6;
            if (temp_r0_6 != 0) {
                do {
                    M2C_FIELD(var_r9_2, s8 *, -2) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -1) = 0xFF;
                    M2C_FIELD(var_r9_2, s8 *, -4) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -3) = 0xFF;
                    M2C_FIELD(var_r9_2, s8 *, -6) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -5) = 0xFF;
                    M2C_FIELD(var_r9_2, s8 *, -8) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -7) = 0xFF;
                    M2C_FIELD(var_r9_2, s8 *, -0xA) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -9) = 0xFF;
                    M2C_FIELD(var_r9_2, s8 *, -0xC) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -0xB) = 0xFF;
                    M2C_FIELD(var_r9_2, s8 *, -0xE) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -0xD) = 0xFF;
                    M2C_FIELD(var_r9_2, s8 *, -0x10) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -0xF) = 0xFF;
                    var_r9_2 -= 0x10;
                    var_ctr_3 -= 1;
                } while (var_ctr_3 != 0);
                var_r6 &= 7;
                if (var_r6 != 0) {
                    goto block_14;
                }
            } else {
block_14:
                var_ctr_4 = var_r6;
                do {
                    M2C_FIELD(var_r9_2, s8 *, -2) = 0x7F;
                    M2C_FIELD(var_r9_2, s8 *, -1) = 0xFF;
                    var_r9_2 -= 2;
                    var_ctr_4 -= 1;
                } while (var_ctr_4 != 0);
            }
        }
        var_r6_2 = M2C_FIELD(var_r3, u16 *, 0xE) - 2;
        var_r9_3 = M2C_FIELD(var_r3, u8 **, 0) + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
        if (var_r6_2 > 0) {
            temp_r0_7 = (u32) var_r6_2 >> 3U;
            var_ctr_5 = temp_r0_7;
            if (temp_r0_7 != 0) {
                do {
                    M2C_FIELD(var_r9_3, s8 *, 0) = 0x7F;
                    M2C_FIELD(var_r9_3, s8 *, 1) = 0xFF;
                    temp_r9_2 = var_r9_3 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r9_2, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r9_2, s8 *, 1) = 0xFF;
                    temp_r9_3 = temp_r9_2 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r9_3, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r9_3, s8 *, 1) = 0xFF;
                    temp_r9_4 = temp_r9_3 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r9_4, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r9_4, s8 *, 1) = 0xFF;
                    temp_r9_5 = temp_r9_4 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r9_5, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r9_5, s8 *, 1) = 0xFF;
                    temp_r9_6 = temp_r9_5 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r9_6, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r9_6, s8 *, 1) = 0xFF;
                    temp_r9_7 = temp_r9_6 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r9_7, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r9_7, s8 *, 1) = 0xFF;
                    temp_r9_8 = temp_r9_7 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r9_8, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r9_8, s8 *, 1) = 0xFF;
                    var_r9_3 = temp_r9_8 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    var_ctr_5 -= 1;
                } while (var_ctr_5 != 0);
                var_r6_2 &= 7;
                if (var_r6_2 != 0) {
                    goto block_20;
                }
            } else {
block_20:
                var_ctr_6 = var_r6_2;
                do {
                    M2C_FIELD(var_r9_3, s8 *, 0) = 0x7F;
                    M2C_FIELD(var_r9_3, s8 *, 1) = 0xFF;
                    var_r9_3 += M2C_FIELD(var_r3, u16 *, 0xC) * 2;
                    var_ctr_6 -= 1;
                } while (var_ctr_6 != 0);
            }
        }
        temp_r11 = M2C_FIELD(var_r3, u16 *, 0xE) - 2;
        var_r6_3 = temp_r11;
        var_r10 = M2C_FIELD(var_r3, u8 **, 0) + ((M2C_FIELD(var_r3, u16 *, 0xC) * 4) - 2);
        if (temp_r11 > 0) {
            temp_r0_8 = (u32) temp_r11 >> 3U;
            var_ctr_7 = temp_r0_8;
            if (temp_r0_8 != 0) {
                do {
                    M2C_FIELD(var_r10, s8 *, 0) = 0x7F;
                    M2C_FIELD(var_r10, s8 *, 1) = 0xFF;
                    temp_r10 = var_r10 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r10, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r10, s8 *, 1) = 0xFF;
                    temp_r10_2 = temp_r10 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r10_2, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r10_2, s8 *, 1) = 0xFF;
                    temp_r10_3 = temp_r10_2 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r10_3, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r10_3, s8 *, 1) = 0xFF;
                    temp_r10_4 = temp_r10_3 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r10_4, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r10_4, s8 *, 1) = 0xFF;
                    temp_r10_5 = temp_r10_4 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r10_5, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r10_5, s8 *, 1) = 0xFF;
                    temp_r10_6 = temp_r10_5 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r10_6, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r10_6, s8 *, 1) = 0xFF;
                    temp_r10_7 = temp_r10_6 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    M2C_FIELD(temp_r10_7, s8 *, 0) = 0x7F;
                    M2C_FIELD(temp_r10_7, s8 *, 1) = 0xFF;
                    var_r10 = temp_r10_7 + (M2C_FIELD(var_r3, u16 *, 0xC) * 2);
                    var_ctr_7 -= 1;
                } while (var_ctr_7 != 0);
                var_r6_3 &= 7;
                if (var_r6_3 != 0) {
                    goto block_26;
                }
            } else {
block_26:
                var_ctr_8 = var_r6_3;
                do {
                    M2C_FIELD(var_r10, s8 *, 0) = 0x7F;
                    M2C_FIELD(var_r10, s8 *, 1) = 0xFF;
                    var_r10 += M2C_FIELD(var_r3, u16 *, 0xC) * 2;
                    var_ctr_8 -= 1;
                } while (var_ctr_8 != 0);
            }
        }
        var_r5 += 1;
        var_r3 += 0x38;
    } while (var_r5 < 3);
}

void fn_80134B44(void **arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r28;
    u32 *temp_r3_16;
    u32 *temp_r4;
    u32 *temp_r4_10;
    u32 *temp_r4_11;
    u32 *temp_r4_12;
    u32 *temp_r4_13;
    u32 *temp_r4_14;
    u32 *temp_r4_15;
    u32 *temp_r4_2;
    u32 *temp_r4_3;
    u32 *temp_r4_4;
    u32 *temp_r4_5;
    u32 *temp_r4_6;
    u32 *temp_r4_7;
    u32 *temp_r4_8;
    u32 *temp_r4_9;
    u32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r3_10;
    u32 temp_r3_11;
    u32 temp_r3_12;
    u32 temp_r3_13;
    u32 temp_r3_14;
    u32 temp_r3_15;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u8 *temp_r31;
    u8 *var_r29;
    s32 var_r30;

    var_r30 = arg2;
    temp_r0 = ((s32)arg1) + 0x48;
    temp_r31 = *arg0;
    M2C_FIELD(temp_r31, u8 *, 0x8198) = (u8) M2C_FIELD(arg1, u8 *, 1);
    temp_r4 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 8));
    temp_r3 = *temp_r4;
    M2C_FIELD(temp_r31, u32 *, 0x6190) = temp_r3;
    if (temp_r3 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x618C) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x618C) = (u8 *) (((u8 *)temp_r4) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6198) = -1;
    temp_r4_2 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0xC));
    temp_r3_2 = *temp_r4_2;
    M2C_FIELD(temp_r31, u32 *, 0x61B8) = temp_r3_2;
    if (temp_r3_2 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61B4) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61B4) = (u8 *) (temp_r4_2 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61C0) = -1;
    temp_r4_3 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x10));
    temp_r3_3 = *temp_r4_3;
    M2C_FIELD(temp_r31, u32 *, 0x61A4) = temp_r3_3;
    if (temp_r3_3 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61A0) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61A0) = (u8 *) (temp_r4_3 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61AC) = -1;
    temp_r4_4 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x14));
    temp_r3_4 = *temp_r4_4;
    M2C_FIELD(temp_r31, u32 *, 0x61CC) = temp_r3_4;
    if (temp_r3_4 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61C8) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61C8) = (u8 *) (temp_r4_4 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61D4) = -1;
    temp_r4_5 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x18));
    temp_r3_5 = *temp_r4_5;
    M2C_FIELD(temp_r31, u32 *, 0x60DC) = temp_r3_5;
    if (temp_r3_5 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x60D8) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x60D8) = (u8 *) (temp_r4_5 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x60E4) = -1;
    temp_r4_6 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x1C));
    temp_r3_6 = *temp_r4_6;
    M2C_FIELD(temp_r31, u32 *, 0x6154) = temp_r3_6;
    if (temp_r3_6 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6150) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6150) = (u8 *) (temp_r4_6 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x615C) = -1;
    temp_r4_7 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x20));
    temp_r3_7 = *temp_r4_7;
    M2C_FIELD(temp_r31, u32 *, 0x61E0) = temp_r3_7;
    if (temp_r3_7 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61DC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61DC) = (u8 *) (temp_r4_7 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61E8) = -1;
    temp_r4_8 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x24));
    temp_r3_8 = *temp_r4_8;
    M2C_FIELD(temp_r31, u32 *, 0x60F0) = temp_r3_8;
    if (temp_r3_8 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x60EC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x60EC) = (u8 *) (temp_r4_8 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x60F8) = -1;
    temp_r4_9 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x28));
    temp_r3_9 = *temp_r4_9;
    M2C_FIELD(temp_r31, u32 *, 0x6168) = temp_r3_9;
    if (temp_r3_9 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6164) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6164) = (u8 *) (temp_r4_9 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6170) = -1;
    temp_r4_10 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x2C));
    temp_r3_10 = *temp_r4_10;
    M2C_FIELD(temp_r31, u32 *, 0x61F0) = temp_r3_10;
    if (temp_r3_10 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61EC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61EC) = (u8 *) (((u8 *)temp_r4_10) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61F8) = -1;
    temp_r4_11 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x30));
    temp_r3_11 = *temp_r4_11;
    M2C_FIELD(temp_r31, u32 *, 0x6104) = temp_r3_11;
    if (temp_r3_11 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6100) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6100) = (u8 *) (temp_r4_11 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x610C) = -1;
    temp_r4_12 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x34));
    temp_r3_12 = *temp_r4_12;
    M2C_FIELD(temp_r31, u32 *, 0x617C) = temp_r3_12;
    if (temp_r3_12 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6178) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6178) = (u8 *) (temp_r4_12 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6184) = -1;
    temp_r4_13 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x38));
    temp_r3_13 = *temp_r4_13;
    M2C_FIELD(temp_r31, u32 *, 0x6200) = temp_r3_13;
    if (temp_r3_13 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61FC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61FC) = (u8 *) (temp_r4_13 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6208) = -1;
    temp_r4_14 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x3C));
    temp_r3_14 = *temp_r4_14;
    M2C_FIELD(temp_r31, u32 *, 0x6118) = temp_r3_14;
    if (temp_r3_14 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6114) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6114) = (u8 *) (temp_r4_14 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6120) = -1;
    temp_r4_15 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x40));
    temp_r3_15 = *temp_r4_15;
    M2C_FIELD(temp_r31, u32 *, 0x612C) = temp_r3_15;
    if (temp_r3_15 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6128) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6128) = (u8 *) (temp_r4_15 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6134) = -1;
    temp_r3_16 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x44));
    temp_r0_2 = *temp_r3_16;
    M2C_FIELD(temp_r31, u32 *, 0x6140) = temp_r0_2;
    if (temp_r0_2 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x613C) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x613C) = (u8 *) (((u8 *)temp_r3_16) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6148) = -1;
    fn_8013095C(temp_r31 + 0x618C, 0, 0U);
    fn_8013095C(temp_r31 + 0x61B4, 0, 0U);
    fn_8013095C(temp_r31 + 0x60D8, 1, M2C_FIELD(arg1, u8 *, 0));
    fn_8013095C(temp_r31 + 0x6150, 0, 2U);
    M2C_FIELD(temp_r31, s32 *, 0x8190) = (s32) (0x7F << M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(temp_r31, s32 *, 0x8194) = (s32) (-0x80 << M2C_FIELD(arg1, u8 *, 0));
    fn_801309C4(temp_r31, -0x80, temp_r31 + 0x10000);
    fn_80130C80(temp_r31);
    fn_80130E58(temp_r31, M2C_FIELD(arg1, u16 *, 4), M2C_FIELD(arg1, u16 *, 6));
    fn_801311F8(temp_r31);
    var_r28 = 0;
    var_r29 = temp_r31;
    do {
        fn_80131FDC(temp_r31, var_r28, var_r30);
        var_r28 += 1;
        temp_r0_3 = M2C_FIELD(var_r29, s32 *, 0x2C);
        var_r29 += 0x38;
        var_r30 += temp_r0_3;
    } while (var_r28 < 3);
}

void fn_80134F98(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_80134FBC(arg0, (u8 *) arg1, arg2, arg3, arg2);
}

void fn_80134FBC(void **arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 temp_r0;
    u32 *temp_r3_17;
    u32 *temp_r4;
    u32 *temp_r4_10;
    u32 *temp_r4_11;
    u32 *temp_r4_12;
    u32 *temp_r4_13;
    u32 *temp_r4_14;
    u32 *temp_r4_15;
    u32 *temp_r4_16;
    u32 *temp_r4_2;
    u32 *temp_r4_3;
    u32 *temp_r4_4;
    u32 *temp_r4_5;
    u32 *temp_r4_6;
    u32 *temp_r4_7;
    u32 *temp_r4_8;
    u32 *temp_r4_9;
    u32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_14;
    s32 temp_r3_15;
    s32 temp_r3_16;
    s32 temp_r3_2;
    s32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u8 *temp_r31;

    temp_r31 = *arg0;
    temp_r0 = ((s32)arg1) + 0x4C;
    M2C_FIELD(temp_r31, u8 *, 0x8198) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(temp_r31, u8 *, 0x8199) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(temp_r31, u8 *, 0x819A) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(temp_r31, u8 *, 0x819C) = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(temp_r31, u8 *, 0x819B) = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(temp_r31, u8 *, 0x819D) = (u8) M2C_FIELD(arg1, u8 *, 5);
    temp_r4 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 8));
    temp_r3 = *temp_r4;
    M2C_FIELD(temp_r31, u32 *, 0x6190) = temp_r3;
    if (temp_r3 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x618C) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x618C) = (u8 *) (((u8 *)temp_r4) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6198) = -1;
    temp_r4_2 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0xC));
    temp_r3_2 = *temp_r4_2;
    M2C_FIELD(temp_r31, u32 *, 0x61B8) = temp_r3_2;
    if (temp_r3_2 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61B4) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61B4) = (u8 *) (((u8 *)temp_r4_2) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61C0) = -1;
    temp_r4_3 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x10));
    temp_r3_3 = *temp_r4_3;
    M2C_FIELD(temp_r31, u32 *, 0x61A4) = temp_r3_3;
    if (temp_r3_3 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61A0) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61A0) = (u8 *) (((u8 *)temp_r4_3) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61AC) = -1;
    temp_r4_4 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x14));
    temp_r3_4 = *temp_r4_4;
    M2C_FIELD(temp_r31, u32 *, 0x61CC) = temp_r3_4;
    if (temp_r3_4 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61C8) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61C8) = (u8 *) (temp_r4_4 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61D4) = -1;
    temp_r4_5 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x18));
    temp_r3_5 = *temp_r4_5;
    M2C_FIELD(temp_r31, u32 *, 0x60DC) = temp_r3_5;
    if (temp_r3_5 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x60D8) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x60D8) = (u8 *) (temp_r4_5 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x60E4) = -1;
    temp_r4_6 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x1C));
    temp_r3_6 = *temp_r4_6;
    M2C_FIELD(temp_r31, u32 *, 0x6154) = temp_r3_6;
    if (temp_r3_6 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6150) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6150) = (u8 *) (temp_r4_6 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x615C) = -1;
    temp_r4_7 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x20));
    temp_r3_7 = *temp_r4_7;
    M2C_FIELD(temp_r31, u32 *, 0x61E0) = temp_r3_7;
    if (temp_r3_7 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61DC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61DC) = (u8 *) (temp_r4_7 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61E8) = -1;
    temp_r4_8 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x24));
    temp_r3_8 = *temp_r4_8;
    M2C_FIELD(temp_r31, u32 *, 0x60F0) = temp_r3_8;
    if (temp_r3_8 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x60EC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x60EC) = (u8 *) (temp_r4_8 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x60F8) = -1;
    temp_r4_9 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x28));
    temp_r3_9 = *temp_r4_9;
    M2C_FIELD(temp_r31, u32 *, 0x6168) = temp_r3_9;
    if (temp_r3_9 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6164) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6164) = (u8 *) (temp_r4_9 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6170) = -1;
    temp_r4_10 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x2C));
    temp_r3_10 = *temp_r4_10;
    M2C_FIELD(temp_r31, u32 *, 0x61F0) = temp_r3_10;
    if (temp_r3_10 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61EC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61EC) = (u8 *) (((u8 *)temp_r4_10) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x61F8) = -1;
    temp_r4_11 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x30));
    temp_r3_11 = *temp_r4_11;
    M2C_FIELD(temp_r31, u32 *, 0x6104) = temp_r3_11;
    if (temp_r3_11 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6100) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6100) = (u8 *) (((u8 *)temp_r4_11) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x610C) = -1;
    temp_r4_12 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x34));
    temp_r3_12 = *temp_r4_12;
    M2C_FIELD(temp_r31, u32 *, 0x617C) = temp_r3_12;
    if (temp_r3_12 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6178) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6178) = (u8 *) (((u8 *)temp_r4_12) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6184) = -1;
    temp_r4_13 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x38));
    temp_r3_13 = *temp_r4_13;
    M2C_FIELD(temp_r31, u32 *, 0x6200) = temp_r3_13;
    if (temp_r3_13 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x61FC) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x61FC) = (u8 *) (((u8 *)temp_r4_13) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6208) = -1;
    temp_r4_14 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x3C));
    temp_r3_14 = *temp_r4_14;
    M2C_FIELD(temp_r31, u32 *, 0x6210) = temp_r3_14;
    if (temp_r3_14 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x620C) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x620C) = (u8 *) (((u8 *)temp_r4_14) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6218) = -1;
    temp_r4_15 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x40));
    temp_r3_15 = *temp_r4_15;
    M2C_FIELD(temp_r31, u32 *, 0x6224) = temp_r3_15;
    if (temp_r3_15 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6220) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6220) = (u8 *) (((u8 *)temp_r4_15) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x622C) = -1;
    temp_r4_16 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x44));
    temp_r3_16 = *temp_r4_16;
    M2C_FIELD(temp_r31, u32 *, 0x624C) = temp_r3_16;
    if (temp_r3_16 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6248) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6248) = (u8 *) (temp_r4_16 + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6254) = -1;
    temp_r3_17 = (unsigned long *)(temp_r0 + M2C_FIELD(arg1, s32 *, 0x48));
    temp_r0_2 = *temp_r3_17;
    M2C_FIELD(temp_r31, u32 *, 0x6238) = temp_r0_2;
    if (temp_r0_2 == 0U) {
        M2C_FIELD(temp_r31, u8 **, 0x6234) = NULL;
    } else {
        M2C_FIELD(temp_r31, u8 **, 0x6234) = (u8 *) (((u8 *)temp_r3_17) + 4);
    }
    M2C_FIELD(temp_r31, s32 *, 0x6240) = -1;
    fn_8013095C(temp_r31 + 0x618C, 0, 0U);
    fn_8013095C(temp_r31 + 0x61B4, 0, 0U);
    fn_8013095C(temp_r31 + 0x60D8, 1, M2C_FIELD(arg1, u8 *, 0));
    fn_8013095C(temp_r31 + 0x6150, 0, 2U);
    fn_8013095C(temp_r31 + 0x620C, 1, 0U);
    fn_8013095C(temp_r31 + 0x6248, 0, 0U);
    M2C_FIELD(temp_r31, s32 *, 0x8190) = (s32) (0x7F << M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(temp_r31, s32 *, 0x8194) = (s32) (-0x80 << M2C_FIELD(arg1, u8 *, 0));
    fn_8013418C(arg0, arg2, arg3, arg4, -0x80, temp_r31 + 0x10000);
}

void fn_80135444(void *arg0, u32 arg1, void *arg2, u16 arg3, u32 arg4, s32 arg5) {
    u8 *var_r4;
    s32 temp_r0_4;
    u8 temp_r12_2;
    s8 temp_r31;
    s32 var_r0;
    s32 var_r5;
    u32 temp_r9;
    u32 var_r10;
    u32 var_r7;
    s32 temp_r0_2;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r12;
    u8 temp_r9_2;
    u8 *var_r8;

    var_r7 = arg4;
    if (arg1 != 0) {
        temp_r9 = var_r7 >> 1U;
        var_r10 = temp_r9 + 1;
        if (!(var_r7 & 1)) {
            var_r10 = temp_r9;
        }
        if (arg3 == 1) {
            var_r10 += 2;
            lbl_80346EA0[0] = arg5;
        } else if (arg3 == 3) {
            var_r10 += 3;
            lbl_80346EA0[0] = arg5;
        }
        if (var_r10 & 1) {
            var_r10 += 1;
        }
        var_r8 = arg2;
        var_r4 = (unsigned char *)(arg1 + (var_r10 * lbl_80346EA0[0]));
        if (arg3 == 1) {
            temp_r0 = M2C_FIELD(var_r4, u8 *, 1);
            var_r8 = (unsigned char *)(((s32)arg2) + 4);
            temp_r9_2 = M2C_FIELD(var_r4, u8 *, 0);
            var_r4 += 2;
            var_r7 -= 1;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (((temp_r9_2 << 8) & 0xFF00) | (temp_r0 & 0x80 & ~0xFF00));
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 & 0x7F);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg2, s16 *, 2) = (s16) temp_r0_2;
            M2C_FIELD(arg2, s16 *, 0) = (s16) temp_r0_2;
        } else if (arg3 == 3) {
            var_r8 = (unsigned char *)(((s32)arg2) + 4);
            var_r7 -= 1;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (s16) ((M2C_FIELD(var_r4, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(var_r4, u8 *, 0) << 8) & 0xFF00));
            temp_r0_3 = M2C_FIELD(var_r4, u8 *, 2);
            var_r4 += 3;
            M2C_FIELD(arg0, s32 *, 4) = (s32) temp_r0_3;
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg2, s16 *, 2) = (s16) temp_r0_4;
            M2C_FIELD(arg2, s16 *, 0) = (s16) temp_r0_4;
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0);
        var_r5 = M2C_FIELD(arg0, s32 *, 4);
        while (1) {
            if (var_r7 != 0) {
                temp_r12 = *var_r4;
                temp_r31 = (temp_r12 >> 4U) & 7;
                if (!(temp_r12 & 0x80)) {
                    var_r0 += *((u8 *)lbl_802AE010 + (var_r5 << 5) + (temp_r31 * 4));
                    if (var_r0 > 0x7FFF) {
                        var_r0 = 0x7FFF;
                    }
                } else {
                    var_r0 -= *((u8 *)lbl_802AE010 + (var_r5 << 5) + (temp_r31 * 4));
                    if (var_r0 < -0x8000) {
                        var_r0 = -0x8000;
                    }
                }
                var_r5 = (s32) *((u8 *)lbl_802AEB30 + (var_r5 * 8) + temp_r31);
                M2C_FIELD(var_r8, s16 *, 0) = (s16) var_r0;
                M2C_FIELD(var_r8, s16 *, 2) = (s16) var_r0;
                if (var_r7 != 1) {
                    temp_r12_2 = temp_r12 & 7;
                    if (!(temp_r12 & 8)) {
                        var_r0 += *((u8 *)lbl_802AE010 + (var_r5 << 5) + (temp_r12_2 * 4));
                        if (var_r0 > 0x7FFF) {
                            var_r0 = 0x7FFF;
                        }
                    } else {
                        var_r0 -= *((u8 *)lbl_802AE010 + (var_r5 << 5) + (temp_r12_2 * 4));
                        if (var_r0 < -0x8000) {
                            var_r0 = -0x8000;
                        }
                    }
                    var_r4 += 1;
                    var_r7 -= 2;
                    var_r5 = (s32) *((u8 *)lbl_802AEB30 + (var_r5 * 8) + temp_r12_2);
                    M2C_FIELD(var_r8, s16 *, 4) = (s16) var_r0;
                    M2C_FIELD(var_r8, s16 *, 6) = (s16) var_r0;
                    var_r8 += 8;
                    continue;
                }
            }
            break;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        M2C_FIELD(arg0, s32 *, 4) = var_r5;
    }
}

void fn_80135668(void *arg0, u32 arg1, void *arg2, u32 arg3, u32 arg4, s32 arg5) {
    u8 *var_r4;
    u8 temp_r31_2;
    s32 var_r0;
    s32 var_r5;
    u8 *var_r8;
    u32 var_ctr;
    u32 var_r10;
    u32 var_r7;
    u8 temp_r30;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r31;
    u8 temp_r9;
    s32 var_r6;
    s32 var_r9;

    var_r7 = arg4;
    if (arg1 != 0U) {
        var_r10 = var_r7;
        if (arg3 == 1U) {
            var_r10 += 4;
            lbl_80346EA4[0] = arg5;
        } else if (arg3 == 3U) {
            var_r10 += 6;
            lbl_80346EA4[0] = arg5;
        }
        if (var_r10 & 1) {
            var_r10 += 1;
        }
        var_r8 = arg2;
        var_r4 = (unsigned char *)(arg1 + (var_r10 * lbl_80346EA4[0]));
        if (arg3 == 1U) {
            temp_r0 = M2C_FIELD(var_r4, u8 *, 1);
            var_r8 = (unsigned char *)(((s32)arg2) + 4);
            var_r7 -= 1;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (s16) ((temp_r0 & 0x80 & ~0xFF00) | ((M2C_FIELD(var_r4, u8 *, 0) << 8) & 0xFF00));
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 & 0x7F);
            temp_r0_2 = M2C_FIELD(var_r4, u8 *, 3);
            temp_r9 = M2C_FIELD(var_r4, u8 *, 2);
            var_r4 += 4;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (s16) (((temp_r9 << 8) & 0xFF00) | (temp_r0_2 & 0x80 & ~0xFF00));
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r0_2 & 0x7F);
            M2C_FIELD(arg2, s16 *, 2) = (s16) M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg2, s16 *, 0) = (s16) M2C_FIELD(arg0, s32 *, 8);
        } else if (arg3 == 3U) {
            var_r8 = (unsigned char *)(((s32)arg2) + 4);
            var_r7 -= 1;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (s16) ((M2C_FIELD(var_r4, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(var_r4, u8 *, 0) << 8) & 0xFF00));
            M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(var_r4, u8 *, 2);
            M2C_FIELD(arg0, s32 *, 8) = (s32) (s16) ((M2C_FIELD(var_r4, u8 *, 4) & ~0xFF00) | ((M2C_FIELD(var_r4, u8 *, 3) << 8) & 0xFF00));
            temp_r0_3 = M2C_FIELD(var_r4, u8 *, 5);
            var_r4 += 6;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) temp_r0_3;
            M2C_FIELD(arg2, s16 *, 2) = (s16) M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg2, s16 *, 0) = (s16) M2C_FIELD(arg0, s32 *, 8);
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0);
        var_r5 = M2C_FIELD(arg0, s32 *, 4);
        var_r6 = M2C_FIELD(arg0, s32 *, 8);
        var_r9 = M2C_FIELD(arg0, s32 *, 0xC);
        var_ctr = var_r7;
        if (var_r7 != 0) {
            do {
                temp_r31 = *var_r4;
                temp_r30 = (temp_r31 >> 4U) & 7;
                if (!(temp_r31 & 0x80)) {
                    var_r0 += *((u8 *)lbl_802AE010 + (var_r5 << 5) + (temp_r30 * 4));
                    if (var_r0 > 0x7FFF) {
                        var_r0 = 0x7FFF;
                    }
                } else {
                    var_r0 -= *((u8 *)lbl_802AE010 + (var_r5 << 5) + (temp_r30 * 4));
                    if (var_r0 < -0x8000) {
                        var_r0 = -0x8000;
                    }
                }
                var_r5 = (s32) *((u8 *)lbl_802AEB30 + (var_r5 * 8) + temp_r30);
                temp_r31_2 = temp_r31 & 7;
                M2C_FIELD(var_r8, s16 *, 2) = (s16) var_r0;
                if (!(temp_r31 & 8)) {
                    var_r6 += *((u8 *)lbl_802AE010 + (var_r9 << 5) + (temp_r31_2 * 4));
                    if (var_r6 > 0x7FFF) {
                        var_r6 = 0x7FFF;
                    }
                } else {
                    var_r6 -= *((u8 *)lbl_802AE010 + (var_r9 << 5) + (temp_r31_2 * 4));
                    if (var_r6 < -0x8000) {
                        var_r6 = -0x8000;
                    }
                }
                var_r4 += 1;
                var_r9 = (s32) *((u8 *)lbl_802AEB30 + (var_r9 * 8) + temp_r31_2);
                M2C_FIELD(var_r8, s16 *, 0) = (s16) var_r6;
                var_r8 += 4;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        M2C_FIELD(arg0, s32 *, 4) = var_r5;
        M2C_FIELD(arg0, s32 *, 8) = var_r6;
        M2C_FIELD(arg0, s32 *, 0xC) = var_r9;
    }
}

void fn_801358C8(s32 arg0, void *arg1, s32 arg3, s32 arg4) {
    s32 var_ctr_2;
    s32 var_r6;
    u32 temp_r0;
    u32 var_ctr;
    u8 temp_r0_10;
    u8 temp_r0_11;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r0_8;
    u8 temp_r0_9;
    u8 *var_r3;
    u8 *var_r4;

    var_r4 = arg1;
    var_r6 = arg3;
    var_r3 = (unsigned char *)(arg0 + (var_r6 * 2 * arg4));
    if (var_r6 > 0) {
        temp_r0 = (u32) var_r6 >> 2U;
        var_ctr = temp_r0;
        if (temp_r0 != 0) {
            do {
                temp_r0_2 = M2C_FIELD(var_r3, u8 *, 0);
                M2C_FIELD(var_r4, u8 *, 2) = temp_r0_2;
                M2C_FIELD(var_r4, u8 *, 0) = temp_r0_2;
                temp_r0_3 = M2C_FIELD(var_r3, u8 *, 1);
                M2C_FIELD(var_r4, u8 *, 3) = temp_r0_3;
                M2C_FIELD(var_r4, u8 *, 1) = temp_r0_3;
                temp_r0_4 = M2C_FIELD(var_r3, u8 *, 2);
                M2C_FIELD(var_r4, u8 *, 6) = temp_r0_4;
                M2C_FIELD(var_r4, u8 *, 4) = temp_r0_4;
                temp_r0_5 = M2C_FIELD(var_r3, u8 *, 3);
                M2C_FIELD(var_r4, u8 *, 7) = temp_r0_5;
                M2C_FIELD(var_r4, u8 *, 5) = temp_r0_5;
                temp_r0_6 = M2C_FIELD(var_r3, u8 *, 4);
                M2C_FIELD(var_r4, u8 *, 0xA) = temp_r0_6;
                M2C_FIELD(var_r4, u8 *, 8) = temp_r0_6;
                temp_r0_7 = M2C_FIELD(var_r3, u8 *, 5);
                M2C_FIELD(var_r4, u8 *, 0xB) = temp_r0_7;
                M2C_FIELD(var_r4, u8 *, 9) = temp_r0_7;
                temp_r0_8 = M2C_FIELD(var_r3, u8 *, 6);
                M2C_FIELD(var_r4, u8 *, 0xE) = temp_r0_8;
                M2C_FIELD(var_r4, u8 *, 0xC) = temp_r0_8;
                temp_r0_9 = M2C_FIELD(var_r3, u8 *, 7);
                var_r3 += 8;
                M2C_FIELD(var_r4, u8 *, 0xF) = temp_r0_9;
                M2C_FIELD(var_r4, u8 *, 0xD) = temp_r0_9;
                var_r4 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
            var_r6 &= 3;
            if (var_r6 != 0) {
                goto block_4;
            }
        } else {
block_4:
            var_ctr_2 = var_r6;
            do {
                temp_r0_10 = M2C_FIELD(var_r3, u8 *, 0);
                M2C_FIELD(var_r4, u8 *, 2) = temp_r0_10;
                M2C_FIELD(var_r4, u8 *, 0) = temp_r0_10;
                temp_r0_11 = M2C_FIELD(var_r3, u8 *, 1);
                var_r3 += 2;
                M2C_FIELD(var_r4, u8 *, 3) = temp_r0_11;
                M2C_FIELD(var_r4, u8 *, 1) = temp_r0_11;
                var_r4 += 4;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
}

void fn_80135988(s32 arg0, void *arg1, s32 arg3, s32 arg4) {
    s32 var_ctr_2;
    s32 var_r6;
    u32 temp_r0;
    u32 var_ctr;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 *var_r3;
    u8 *var_r4;

    var_r4 = arg1;
    var_r6 = arg3;
    var_r3 = (unsigned char *)(arg0 + (var_r6 * 4 * arg4));
    if (var_r6 > 0) {
        temp_r0 = (u32) var_r6 >> 2U;
        var_ctr = temp_r0;
        if (temp_r0 != 0) {
            do {
                M2C_FIELD(var_r4, u8 *, 0) = (u8) M2C_FIELD(var_r3, u8 *, 0);
                M2C_FIELD(var_r4, u8 *, 1) = (u8) M2C_FIELD(var_r3, u8 *, 1);
                M2C_FIELD(var_r4, u8 *, 2) = (u8) M2C_FIELD(var_r3, u8 *, 2);
                M2C_FIELD(var_r4, u8 *, 3) = (u8) M2C_FIELD(var_r3, u8 *, 3);
                M2C_FIELD(var_r4, u8 *, 4) = (u8) M2C_FIELD(var_r3, u8 *, 4);
                M2C_FIELD(var_r4, u8 *, 5) = (u8) M2C_FIELD(var_r3, u8 *, 5);
                M2C_FIELD(var_r4, u8 *, 6) = (u8) M2C_FIELD(var_r3, u8 *, 6);
                M2C_FIELD(var_r4, u8 *, 7) = (u8) M2C_FIELD(var_r3, u8 *, 7);
                M2C_FIELD(var_r4, u8 *, 8) = (u8) M2C_FIELD(var_r3, u8 *, 8);
                M2C_FIELD(var_r4, u8 *, 9) = (u8) M2C_FIELD(var_r3, u8 *, 9);
                M2C_FIELD(var_r4, u8 *, 0xA) = (u8) M2C_FIELD(var_r3, u8 *, 0xA);
                M2C_FIELD(var_r4, u8 *, 0xB) = (u8) M2C_FIELD(var_r3, u8 *, 0xB);
                M2C_FIELD(var_r4, u8 *, 0xC) = (u8) M2C_FIELD(var_r3, u8 *, 0xC);
                M2C_FIELD(var_r4, u8 *, 0xD) = (u8) M2C_FIELD(var_r3, u8 *, 0xD);
                M2C_FIELD(var_r4, u8 *, 0xE) = (u8) M2C_FIELD(var_r3, u8 *, 0xE);
                temp_r0_2 = M2C_FIELD(var_r3, u8 *, 0xF);
                var_r3 += 0x10;
                M2C_FIELD(var_r4, u8 *, 0xF) = temp_r0_2;
                var_r4 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
            var_r6 &= 3;
            if (var_r6 != 0) {
                goto block_4;
            }
        } else {
block_4:
            var_ctr_2 = var_r6;
            do {
                M2C_FIELD(var_r4, u8 *, 0) = (u8) M2C_FIELD(var_r3, u8 *, 0);
                M2C_FIELD(var_r4, u8 *, 1) = (u8) M2C_FIELD(var_r3, u8 *, 1);
                M2C_FIELD(var_r4, u8 *, 2) = (u8) M2C_FIELD(var_r3, u8 *, 2);
                temp_r0_3 = M2C_FIELD(var_r3, u8 *, 3);
                var_r3 += 4;
                M2C_FIELD(var_r4, u8 *, 3) = temp_r0_3;
                var_r4 += 4;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
}

void fn_80135A70(void *arg0, u32 arg1, void *arg2, u32 arg3, u32 arg4, s32 arg5) {
    u8 *var_r8;
    s32 temp_r6;
    s32 var_r10;
    s32 var_r4;
    s32 var_r9;
    u32 var_ctr;
    u8 temp_r0;
    u8 temp_r4;
    u8 *var_r5;
    s32 temp_r11;

    var_r5 = arg2;
    if (arg1 != 0U) {
        temp_r11 = (arg3 >> 7U) & 1;
        var_r10 = arg4 * 2;
        temp_r6 = *((u8 *)lbl_802AF9F8 + ((arg3 * 4) & 0xC));
        if (temp_r11 != 0) {
            var_r10 += 4;
            lbl_80346EA8[0] = arg5;
        }
        var_r8 = (unsigned char *)(arg1 + (var_r10 * lbl_80346EA8[0]));
        if (temp_r11 != 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (s16) ((M2C_FIELD(var_r8, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(var_r8, u8 *, 0) << 8) & 0xFF00));
            temp_r4 = M2C_FIELD(var_r8, u8 *, 2);
            temp_r0 = M2C_FIELD(var_r8, u8 *, 3);
            var_r8 += 4;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (s16) (((temp_r4 << 8) & 0xFF00) | (temp_r0 & ~0xFF00));
        }
        var_r4 = M2C_FIELD(arg0, s32 *, 0);
        var_r9 = M2C_FIELD(arg0, s32 *, 8);
        var_ctr = arg4;
        if (arg4 != 0) {
            do {
                var_r4 += *(s32 *)(((u8 *)temp_r6) + (M2C_FIELD(var_r8, u8 *, 0) * 4));
                if (var_r4 < -0x8000) {
                    var_r4 = -0x8000;
                }
                if (var_r4 > 0x7FFF) {
                    var_r4 = 0x7FFF;
                }
                M2C_FIELD(var_r5, s16 *, 2) = (s16) var_r4;
                var_r9 += *(s32 *)(((u8 *)temp_r6) + (M2C_FIELD(var_r8, u8 *, 1) * 4));
                if (var_r9 < -0x8000) {
                    var_r9 = -0x8000;
                }
                if (var_r9 > 0x7FFF) {
                    var_r9 = 0x7FFF;
                }
                M2C_FIELD(var_r5, s16 *, 0) = (s16) var_r9;
                var_r8 += 2;
                var_r5 += 4;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r4;
        M2C_FIELD(arg0, s32 *, 8) = var_r9;
    }
}

void *fn_80135B68(s32 arg0) {
    u8 *temp_r3;

    temp_r3 = fn_800A8CF8(0x24);
    if (temp_r3 == NULL) {
        return NULL;
    }
    M2C_STRUCT_COPY(temp_r3, (const void *)(arg0), 8);
    M2C_FIELD(temp_r3, s32 *, 0x20) = (s32) M2C_FIELD(temp_r3, u8 *, 2);
    return temp_r3;
}

s32 fn_80135BC0(u32 arg0) {
    if (arg0 == 0U) {
        return 0;
    }
    fn_800A8D20();
    return 1;
}

s32 fn_80135BF4(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, u32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r31;
    u16 temp_r10;
    u32 var_r7;
    u8 temp_r9;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg5 == 0U) {
        return 0;
    }
    temp_r9 = M2C_FIELD(arg0, u8 *, 2);
    var_r7 = arg2;
    temp_r10 = M2C_FIELD(arg1, u16 *, 2);
    if (temp_r9 & 0x80) {
        var_r7 = arg2 >> 1U;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0) == 1) {
        temp_r0 = temp_r9 & 0x7F;
        var_r31 = arg2 * 4;
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            fn_80135444((void *)(((u8 *)arg0) + 8), (unsigned long)(arg3), (void *)(arg5), (unsigned short)(temp_r10), (unsigned long)(arg4), (long)(0));
            break;
        case 1:                                     /* switch 1 */
            fn_801358C8((long)(arg3), (void *)(arg5), (long)(temp_r10), (long)(var_r7));
            break;
        default:                                    /* switch 1 */
            var_r31 = 0;
            break;
        }
    } else {
        temp_r0_2 = temp_r9 & 0x7F;
        var_r31 = arg2 * 4;
        switch (temp_r0_2) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            fn_80135668((void *)(((u8 *)arg0) + 8), (unsigned long)(arg3), (void *)(arg5), (unsigned long)(temp_r10), (unsigned long)(arg4), (long)(0));
            break;
        case 1:                                     /* switch 2 */
            fn_80135988((long)(arg3), (void *)(arg5), (long)(temp_r10), (long)(var_r7));
            break;
        case 4:                                     /* switch 2 */
            fn_80135A70((void *)(((u8 *)arg0) + 8), (unsigned long)(arg3), (void *)(arg5), (unsigned long)(temp_r10), (unsigned long)(arg4), (long)(0));
            break;
        default:                                    /* switch 2 */
            var_r31 = 0;
            break;
        }
    }
    return var_r31;
}

s32 fn_80135D48(void *arg0, u32 arg1, u32 arg2) {
    short temp2;
    long long temp;
    s32 temp_r0;
    int temp_r3;
    s32 temp_r6;
    u32 var_r3;
    u32 var_r7;
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_r0 = temp_r6 & 0x7F;
    switch (temp_r0) {
        case 0:
            var_r7 = 4;
            break;
        case 1:
            var_r7 = 0x10;
            break;
        case 4:
            var_r7 = 8;
            break;
        default:
            var_r7 = 4;
            break;
    }
    temp = (u32) ((((u32) (2 * (arg1 * 4))) / var_r7) + 2);
    var_r3 = temp;
    var_r3 = var_r3 / arg2;
    if (((u8) M2C_FIELD(arg0, u8 *, 0)) == 1) {
        var_r3 *= 2;
    }
    temp_r3 = ((var_r3 * 2) + 0x1F) & 0xFFFFFFE0;
    temp = temp_r3;
    temp2 = temp_r6;
    if (temp2 & 0x80) {
        return temp * 2;
    }
    return temp_r3;
}

void fn_80135DFC(void) {
    u32 temp_r30;
    M2C_UNK *var_r29;
    s32 var_r28;

    if ((s32) lbl_80350EC8 == 0) {
        var_r28 = 0;
        lbl_80350EC8 = 1;
        OSRegisterVersion(lbl_80350360);
        var_r29 = lbl_80346EB0;
        temp_r30 = (u32) ((*(u32 *)0x800000F8 / 500000) * 0x64) >> 3U;
        do {
            M2C_FIELD(var_r29, u32 *, 0x34) = temp_r30;
            M2C_FIELD(var_r29, s32 *, 0x30) = 0;
            var_r28 += 1;
            OSInitThreadQueue(var_r29 + 0x24);
            var_r29 += 0x40;
        } while (var_r28 < 4);
        lbl_80350ECC = 0;
        OSRegisterResetFunction(lbl_802AFA50);
    }
}

s32 fn_80135EBC(void) {
    lbl_80350ECC = 1;
    return 1;
}

void fn_80135ECC(s32 arg0) {
    u8 *temp_r31;

    temp_r31 = (u8 *)lbl_80346EB0;
    temp_r31 += (arg0 << 6);
    if (!((s32) M2C_FIELD(temp_r31, u8 *, 0x20) != 0)) {
        memcpy(M2C_FIELD(temp_r31, u8 **, 0x18), temp_r31 + 5, 4);
    } else {
        memset(M2C_FIELD(temp_r31, u8 **, 0x18), 0, 4);
    }
    M2C_FIELD(M2C_FIELD(temp_r31, u8 **, 0x18), u8 *, 4) = (u8) M2C_FIELD((s32)temp_r31, u8 *, 0x20);
}

s32 fn_80135F40(s32 arg0, s32 arg1) {
    s32 var_r3;
    void (*var_r0)(s32);
    u8 *temp_r5;

    temp_r5 = (u8 *)lbl_80346EB0 + (arg0 << 6);
    if (((void (*)(s32)) M2C_FIELD(temp_r5, void (**)(s32), 0x1C)) != NULL) {
        var_r3 = -2;
    } else {
        M2C_FIELD(temp_r5, s8 *, 0) = 1;
        var_r0 = fn_801360D8;
        M2C_FIELD(temp_r5, s32 *, 0x18) = arg1;
        if (fn_801360D8 != NULL) {

        } else {
            var_r0 = (void (*)(s32)) fn_801360D4;
        }
        M2C_FIELD(temp_r5, void (**)(s32), 0x1C) = var_r0;
        var_r3 = (long)((long)((long)((long)((long)((long)((long)((long)(fn_8013629C(arg0, 1, 4, (long)(fn_80135ECC))))))))));
    }
    if (var_r3 != 0) {
        return var_r3;
    }
    return fn_8013610C(arg0);
}

void fn_80135FE0(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    M2C_UNK sp18;
    M2C_UNK (*temp_r12)(s32);
    M2C_UNK (*temp_r12_2)(s32, s8);
    void *temp_r31;

    temp_r31 = lbl_80346EB0 + (arg0 << 6);
    if ((s32) lbl_80350ECC == 0) {
        if (arg1 & 8) {
            M2C_FIELD(temp_r31, s8 *, 0x20) = -1U;
        } else if (arg1 & 7) {
            M2C_FIELD(temp_r31, s8 *, 0x20) = -3U;
        } else {
            M2C_FIELD(temp_r31, s8 *, 0x20) = 0U;
        }
        temp_r12 = M2C_FIELD((s32)temp_r31, M2C_UNK (**)(s32), 0x38);
        if (temp_r12 != NULL) {
            M2C_FIELD(temp_r31, M2C_UNK (**)(s32), 0x38) = NULL;
            temp_r12(arg0);
        }
        if (((M2C_UNK (*)(s32, s8)) M2C_FIELD((s32)temp_r31, M2C_UNK (**)(s32, s8), 0x1C)) != NULL) {
            OSClearContext(sp18);
            OSSetCurrentContext(&sp18);
            M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s8), 0x1C) = NULL;
            temp_r12_2 = M2C_FIELD(temp_r31, M2C_UNK (**)(s32, s8), 0x1C);
            temp_r12_2(arg0, M2C_FIELD(temp_r31, s8 *, 0x20));
            OSClearContext(&sp18);
            OSSetCurrentContext(arg2);
        }
    }
}

void fn_801360D4(void) {

}

void fn_801360D8(s32 arg0) {
    OSWakeupThread((u8 *)lbl_80346EB0 + (arg0 << 6) + 0x24, lbl_80346EB0);
}

s8 fn_8013610C(s32 arg0) {
    s32 temp_r30;
    s8 temp_r31;
    u8 *temp_r31_2;

    temp_r31_2 = (u8 *)lbl_80346EB0;
    temp_r31_2 += (arg0 << 6);
    temp_r30 = OSDisableInterrupts();
    while ((u32) M2C_FIELD(temp_r31_2, u32 *, 0x1C) != 0U) {
        OSSleepThread(temp_r31_2 + 0x24);
    }
    temp_r31 = (s8) M2C_FIELD(temp_r31_2, u8 *, 0x20);
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_8013617C(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK (*temp_r12)(s32);
    M2C_UNK (*temp_r12_2)(s32, s8);
    s32 temp_r29;
    u8 *temp_r30;

    temp_r30 = (u8 *)lbl_80346EB0 + (arg0 << 6);
    if ((s32) lbl_80350ECC == 0) {
        if ((u32) ((arg1 & 0xFFFF0000) + 0xFE000000) == 0U) {
            if (SITransfer(arg0, temp_r30, M2C_FIELD(temp_r30, s32 *, 0xC), temp_r30 + 5, M2C_FIELD(temp_r30, u32 *, 0x10), fn_80135FE0, M2C_FIELD(temp_r30, s32 *, 0x30), M2C_FIELD(temp_r30, u32 *, 0x34)) == 0) {
                M2C_FIELD(temp_r30, s8 *, 0x20) = -2U;
                goto block_5;
            }
        } else {
            M2C_FIELD(temp_r30, s8 *, 0x20) = -1U;
block_5:
            temp_r12 = M2C_FIELD((s32)temp_r30, M2C_UNK (**)(s32), 0x38);
            if (temp_r12 != NULL) {
                M2C_FIELD(temp_r30, M2C_UNK (**)(s32), 0x38) = NULL;
                temp_r12(arg0);
            }
            if (((M2C_UNK (*)(s32, s8)) M2C_FIELD(temp_r30, M2C_UNK (**)(s32, s8), 0x1C)) != NULL) {
                temp_r29 = OSGetCurrentContext();
                OSClearContext();
                OSSetCurrentContext((s32) &sp10);
                temp_r12_2 = M2C_FIELD(temp_r30, M2C_UNK (**)(s32, s8), 0x1C);
                M2C_FIELD(temp_r30, M2C_UNK (**)(s32, s8), 0x1C) = NULL;
                temp_r12_2(arg0, (s8) M2C_FIELD(temp_r30, s8 *, 0x20));
                OSClearContext();
                OSSetCurrentContext(temp_r29);
                __OSReschedule();
            }
        }
    }
}

s32 fn_8013629C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_r3;
    u8 *temp_r30;

    temp_r30 = (u8 *)lbl_80346EB0 + (arg0 << 6);
    temp_r3 = OSDisableInterrupts();
    M2C_FIELD(temp_r30, u8 **, 0x38) = arg3;
    M2C_FIELD(temp_r30, s32 *, 0xC) = arg1;
    M2C_FIELD(temp_r30, s32 *, 0x10) = arg2;
    SIGetTypeAsync(arg0, fn_8013617C);
    OSRestoreInterrupts(temp_r3);
    return 0;
}







#pragma push
#pragma peephole off
#pragma pop

