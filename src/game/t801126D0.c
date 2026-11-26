/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void InitTrackEvents();
void synthSetBpm();
void synthVolume();
void synthSetMusicVolumeType();
void inpSetMidiCtrl();
void inpResetMidiCtrl();
void inpResetChannelDefaults();
extern M2C_UNK lbl_80320580[];
extern M2C_UNK lbl_8032C8C0[];
extern M2C_UNK lbl_8032D414[];
extern u32 lbl_80350D10;
extern s32 lbl_80350D18;
extern M2C_UNK *lbl_80350D20;
extern M2C_UNK *lbl_80350D24;
extern void *lbl_80350D28;
extern M2C_UNK *lbl_80350D2C;
M2C_UNK fn_80124B6C(s32);
extern M2C_UNK *lbl_80350D1C;

u32 fn_801126D0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s8 arg5, s16 arg6, M2C_UNK arg_sp0);
void StartPause(void *arg0);
void fn_801131F8(s32 arg0);
void fn_80113474(s32 arg0, M2C_UNK arg_sp0);
void fn_80113724(u16 arg0);
void fn_801137B4(s32 arg0, s16 arg1);
void fn_80113898(s32 arg0);
void seqMute(s32 arg0, s32 arg1, s32 arg2);
void fn_80113A5C(s8 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);

u32 fn_801126D0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s8 arg5, s16 arg6, M2C_UNK arg_sp0) {
    M2C_UNK **temp_r6_5;
    M2C_UNK **temp_r6_6;
    M2C_UNK *temp_r21;
    M2C_UNK *temp_r27;
    M2C_UNK *temp_r5;
    M2C_UNK *var_r23;
    M2C_UNK *var_r3_4;
    M2C_UNK *var_r4_3;
    M2C_UNK *var_r6;
    M2C_UNK *var_r7;
    M2C_UNK *var_r9;
    s32 temp_r3_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_r21;
    s32 var_r21_2;
    s32 var_r24;
    s32 var_r4_2;
    s8 var_r5_2;
    s8 var_r5_3;
    u32 temp_r0;
    u32 temp_r0_12;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 temp_r0_8;
    u32 var_r20;
    u32 var_r3;
    u8 temp_r0_10;
    u8 temp_r0_11;
    u8 temp_r26;
    u8 temp_r3;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r5_2;
    u8 temp_r5_4;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 var_r21_3;
    u8 var_r22;
    u8 var_r22_2;
    u8 var_r28;
    u8 var_r3_3;
    u8 var_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *temp_r5_3;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *var_r29;
    u8 *var_r3_2;
    u8 *var_r4;
    u8 *var_r4_4;
    u8 *var_r8;

    temp_r27 = lbl_80350D24;
    var_r29 = arg2;
    if (temp_r27 == NULL) {
        return -1U;
    }
    temp_r5 = M2C_FIELD(temp_r27, M2C_UNK **, 0);
    lbl_80350D24 = temp_r5;
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, s32 *, 4) = 0;
    }
    M2C_FIELD(temp_r27, M2C_UNK **, 0) = lbl_80350D2C;
    if ((M2C_UNK *) lbl_80350D2C != NULL) {
        M2C_FIELD(lbl_80350D2C, M2C_UNK **, 4) = temp_r27;
    }
    M2C_FIELD(temp_r27, s32 *, 4) = 0;
    lbl_80350D2C = temp_r27;
    M2C_FIELD(temp_r27, s8 *, 8) = 1;
    if (0 < 0x10) {
        M2C_FIELD(temp_r27, s32 *, 0x1504) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x153C) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x1574) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x15AC) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x15E4) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x161C) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x1654) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x168C) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x16C4) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x16FC) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x1734) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x176C) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x17A4) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x17DC) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x1814) = 0;
        M2C_FIELD(temp_r27, s32 *, 0x184C) = 0;
    }
    temp_r26 = M2C_FIELD(temp_r27, u8 *, 9);
    var_r5 = 0;
    M2C_FIELD(temp_r27, s8 *, 0xEE0) = 0;
    M2C_FIELD(temp_r27, u8 **, 0x10) = arg0;
    M2C_FIELD(temp_r27, u8 **, 0x94) = arg1;
    M2C_FIELD(temp_r27, u8 **, 0x118) = arg3;
    M2C_FIELD(temp_r27, s16 *, 0xA) = arg6;
    var_r3_2 = M2C_FIELD(temp_r27, u8 **, 0x10);
    while (var_r5 < 0x80U) {
        *(temp_r27 + (var_r5 + 0x14)) = 0xFF;
        *(temp_r27 + ((u8) (var_r5 + 1) + 0x14)) = 0xFF;
        *(temp_r27 + ((u8) (var_r5 + 2) + 0x14)) = 0xFF;
        *(temp_r27 + ((u8) (var_r5 + 3) + 0x14)) = 0xFF;
        *(temp_r27 + ((u8) (var_r5 + 4) + 0x14)) = 0xFF;
        *(temp_r27 + ((u8) (var_r5 + 5) + 0x14)) = 0xFF;
        temp_r6 = var_r5 + 6;
        temp_r4 = var_r5 + 7;
        var_r5 += 8;
        *(temp_r27 + (temp_r6 + 0x14)) = 0xFF;
        *(temp_r27 + (temp_r4 + 0x14)) = 0xFF;
    }
    var_r5_2 = 0;
    while (1) {
        temp_r4_2 = M2C_FIELD(var_r3_2, u8 *, 4);
        if (temp_r4_2 != 0xFF) {
            var_r3_2 += 6;
            *(((u8 *)temp_r27) + (temp_r4_2 + 0x14)) = var_r5_2;
            var_r5_2 += 1;
            continue;
        }
        break;
    }
    var_r4 = M2C_FIELD(temp_r27, u8 **, 0x94);
    var_r3_3 = 0;
    while (var_r3_3 < 0x80U) {
        *(temp_r27 + ((u8) (var_r3_3 + 1) + 0x98)) = 0xFF;
        *(temp_r27 + ((u8) (var_r3_3 + 2) + 0x98)) = 0xFF;
        *(temp_r27 + ((u8) (var_r3_3 + 3) + 0x98)) = 0xFF;
        *(temp_r27 + ((u8) (var_r3_3 + 4) + 0x98)) = 0xFF;
        *(temp_r27 + ((u8) (var_r3_3 + 5) + 0x98)) = 0xFF;
        *(temp_r27 + (var_r3_3 + 0x98)) = 0xFF;
        temp_r6_2 = var_r3_3 + 6;
        temp_r5_2 = var_r3_3 + 7;
        var_r3_3 += 8;
        *(temp_r27 + (temp_r6_2 + 0x98)) = 0xFF;
        *(temp_r27 + (temp_r5_2 + 0x98)) = 0xFF;
    }
    var_r5_3 = 0;
    while ((temp_r3 = M2C_FIELD(var_r4, u8 *, 4)) != 0xFF) {
        var_r4 += 6;
        *(temp_r27 + (temp_r3 + 0x98)) = var_r5_3;
        var_r5_3 += 1;
    }
    var_r4_2 = 0;
    M2C_FIELD(temp_r27, u8 *, 0xEB0) = (u8) (temp_r26 + 0x17);
    if (0 < 0x40) {
        var_ctr = 4;
        do {
            temp_r3_2 = (unsigned char *)(temp_r27 + (var_r4_2 + 0x324));
            M2C_FIELD(temp_r3_2, u8 *, 0) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_2, u8 *, 1) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_2, u8 *, 2) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_2, u8 *, 3) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_2, u8 *, 4) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_2, u8 *, 5) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_2, u8 *, 6) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_2, u8 *, 7) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            temp_r3_3 = (unsigned char *)(temp_r27 + (var_r4_2 + 0x32C));
            var_r4_2 += 0x10;
            M2C_FIELD(temp_r3_3, u8 *, 0) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_3, u8 *, 1) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_3, u8 *, 2) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_3, u8 *, 3) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_3, u8 *, 4) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_3, u8 *, 5) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_3, u8 *, 6) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            M2C_FIELD(temp_r3_3, u8 *, 7) = (u8) M2C_FIELD(temp_r27, u8 *, 0xEB0);
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(temp_r27, s8 *, 0xEE1) = arg5;
    if (arg4 == NULL) {
        M2C_FIELD(temp_r27, s32 *, 0x11C) = -1;
        M2C_FIELD(temp_r27, s32 *, 0x120) = -1;
        if (0 < 0x10) {
            M2C_FIELD(temp_r27, u16 *, 0x151A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1552) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x158A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x15C2) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x15FA) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1632) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x166A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x16A2) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x16DA) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1712) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x174A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1782) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x17BA) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x17F2) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x182A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1862) = 0x100U;
        }
        synthVolume(0x7FU, 0U, M2C_FIELD(temp_r27, u8 *, 0xEB0), 0U, -1);
    } else {
        if (M2C_FIELD(arg4, s32 *, 0) & 1) {
            M2C_FIELD(temp_r27, s32 *, 0x11C) = (s32) M2C_FIELD(arg4, s32 *, 4);
            M2C_FIELD(temp_r27, s32 *, 0x120) = (s32) M2C_FIELD(arg4, s32 *, 8);
        } else {
            M2C_FIELD(temp_r27, s32 *, 0x11C) = -1;
            M2C_FIELD(temp_r27, s32 *, 0x120) = -1;
        }
        if (M2C_FIELD(arg4, s32 *, 0) & 2) {
            if (0 < 0x10) {
                M2C_FIELD(temp_r27, u16 *, 0x151A) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x1552) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x158A) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x15C2) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x15FA) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x1632) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x166A) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x16A2) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x16DA) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x1712) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x174A) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x1782) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x17BA) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x17F2) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x182A) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
                M2C_FIELD(temp_r27, u16 *, 0x1862) = (u16) M2C_FIELD(arg4, u16 *, 0xC);
            }
        } else if (0 < 0x10) {
            M2C_FIELD(temp_r27, u16 *, 0x151A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1552) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x158A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x15C2) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x15FA) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1632) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x166A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x16A2) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x16DA) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1712) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x174A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1782) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x17BA) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x17F2) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x182A) = 0x100U;
            M2C_FIELD(temp_r27, u16 *, 0x1862) = 0x100U;
        }
        if (M2C_FIELD(arg4, s32 *, 0) & 8) {
            var_r21 = 0;
            var_r24 = 0;
            while (var_r21 < (s32) M2C_FIELD(arg4, u8 *, 0x12)) {
                temp_r5_3 = (unsigned char *)(M2C_FIELD(arg4, s32 *, 0x14) + var_r24);
                *(temp_r27 + (M2C_FIELD(temp_r5_3, u8 *, 0) + 0x324)) = M2C_FIELD(temp_r5_3, u8 *, 1);
                synthSetMusicVolumeType(*(((u8 *)M2C_FIELD(arg4, s32 *, 0x14)) + (var_r24 + 1)), 0);
                var_r24 += 2;
                var_r21 += 1;
            }
        }
        if (M2C_FIELD(arg4, s32 *, 0) & 4) {
            synthVolume(M2C_FIELD(arg4, u8 *, 0x10), M2C_FIELD(arg4, u16 *, 0xE), M2C_FIELD(temp_r27, u8 *, 0xEB0), 0U, -1);
            var_r21_2 = 0;
            while (var_r21_2 < (s32) M2C_FIELD(arg4, u8 *, 0x18)) {
                synthVolume(M2C_FIELD(arg4, u8 *, 0x10), M2C_FIELD(arg4, u16 *, 0xE), *(((u8 *)M2C_FIELD(arg4, s32 *, 0x1C)) + var_r21_2), 0U, -1);
                var_r21_2 += 1;
            }
        }
    }
    if (M2C_FIELD(arg3, s32 *, 0x10) & 0x80000000) {
        M2C_FIELD(temp_r27, u8 **, 0x14E4) = (u8 *) (M2C_FIELD(arg3, s32 *, 0x54) + ((s32)arg3));
    } else {
        M2C_FIELD(temp_r27, u8 **, 0x14E4) = NULL;
    }
    temp_r3_4 = M2C_FIELD(arg3, s32 *, 0x10);
    var_r20 = temp_r3_4 & 0x0FFFFFFF;
    if (!(temp_r3_4 & 0x40000000)) {
        var_r20 <<= 0xA;
    }
    var_r21_3 = 0;
    var_r23 = temp_r27;
    do {
        M2C_FIELD(var_r23, u32 *, 0x14F0) = var_r20;
        synthSetBpm((s32) (var_r20 >> 0xAU), temp_r26, (s32) var_r21_3);
        temp_r0 = M2C_FIELD(arg3, u32 *, 0xC);
        if (temp_r0 != 0U) {
            M2C_FIELD(var_r23, u8 **, 0x14E8) = (u8 *) (temp_r0 + ((s32)arg3));
            M2C_FIELD(var_r23, u8 **, 0x14EC) = (u8 *) M2C_FIELD(var_r23, u8 **, 0x14E8);
        } else {
            M2C_FIELD(var_r23, u8 **, 0x14E8) = NULL;
        }
        M2C_FIELD(var_r23, s8 *, 0x151E) = 0;
        var_r21_3 += 1;
        M2C_FIELD(var_r23, s16 *, 0x151C) = 0;
        var_r23 += 0x38;
    } while ((s32) var_r21_3 < 0x10);
    var_r6 = lbl_8032D414;
    var_r8 = (unsigned char *)(M2C_FIELD(arg3, s32 *, 0) + ((s32)arg3));
    var_r7 = temp_r27;
    var_r9 = temp_r27;
    var_ctr_2 = 0x10;
    do {
        M2C_FIELD(var_r6, s8 *, 0) = 0x7F;
        M2C_FIELD(var_r7, s32 *, 0x36C) = 0;
        temp_r0_2 = M2C_FIELD(var_r8, u32 *, 0);
        if (temp_r0_2 != 0U) {
            temp_r0_3 = (unsigned char *)(((s32)arg3) + temp_r0_2);
            M2C_FIELD(var_r9, u8 **, 0x124) = temp_r0_3;
            M2C_FIELD(var_r9, u8 **, 0x128) = temp_r0_3;
        } else {
            M2C_FIELD(var_r9, u8 **, 0x124) = NULL;
            M2C_FIELD(var_r9, u8 **, 0x128) = NULL;
        }
        temp_r6_3 = (unsigned char *)(var_r6 + 1);
        M2C_FIELD(var_r6, s8 *, 1) = 0x7F;
        M2C_FIELD(var_r7, s32 *, 0x398) = 0;
        temp_r0_4 = M2C_FIELD(var_r8, u32 *, 4);
        if (temp_r0_4 != 0U) {
            temp_r0_5 = (unsigned char *)(((s32)arg3) + temp_r0_4);
            M2C_FIELD(var_r9, u8 **, 0x12C) = temp_r0_5;
            M2C_FIELD(var_r9, u8 **, 0x130) = temp_r0_5;
        } else {
            M2C_FIELD(var_r9, u8 **, 0x12C) = NULL;
            M2C_FIELD(var_r9, u8 **, 0x130) = NULL;
        }
        temp_r6_4 = temp_r6_3 + 1;
        M2C_FIELD(temp_r6_3, s8 *, 1) = 0x7F;
        M2C_FIELD(var_r7, s32 *, 0x3C4) = 0;
        temp_r0_6 = M2C_FIELD(var_r8, u32 *, 8);
        if (temp_r0_6 != 0U) {
            temp_r0_7 = (unsigned char *)(((s32)arg3) + temp_r0_6);
            M2C_FIELD(var_r9, u8 **, 0x134) = temp_r0_7;
            M2C_FIELD(var_r9, u8 **, 0x138) = temp_r0_7;
        } else {
            M2C_FIELD(var_r9, u8 **, 0x134) = NULL;
            M2C_FIELD(var_r9, u8 **, 0x138) = NULL;
        }
        M2C_FIELD(temp_r6_4, s8 *, 1) = 0x7F;
        M2C_FIELD(var_r7, s32 *, 0x3F0) = 0;
        temp_r0_8 = M2C_FIELD(var_r8, u32 *, 0xC);
        if (temp_r0_8 != 0U) {
            temp_r0_9 = (unsigned char *)(((s32)arg3) + temp_r0_8);
            M2C_FIELD(var_r9, u8 **, 0x13C) = temp_r0_9;
            M2C_FIELD(var_r9, u8 **, 0x140) = temp_r0_9;
        } else {
            M2C_FIELD(var_r9, u8 **, 0x13C) = NULL;
            M2C_FIELD(var_r9, u8 **, 0x140) = NULL;
        }
        var_r6 = (long *)(temp_r6_4 + 1 + 1);
        var_r7 += 0xB0;
        var_r8 += 0x10;
        var_r9 += 0x20;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    var_r22 = 0;
    M2C_FIELD(temp_r27, s32 *, 0xE64) = 0;
    M2C_FIELD(temp_r27, s32 *, 0xE68) = 0;
    M2C_FIELD(temp_r27, s32 *, 0xE6C) = 0;
    do {
        inpResetMidiCtrl(var_r22, temp_r26, 1U);
        var_r22 += 1;
    } while ((s32) var_r22 < 0x10);
    if (0 < 0x10) {
        M2C_FIELD(temp_r27, s16 *, 0xE70) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE74) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE78) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE7C) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE80) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE84) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE88) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE8C) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE90) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE94) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE98) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xE9C) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xEA0) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xEA4) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xEA8) = 0xFFFF;
        M2C_FIELD(temp_r27, s16 *, 0xEAC) = 0xFFFF;
    }
    var_r22_2 = 0;
    do {
        inpResetChannelDefaults(var_r22_2, temp_r26);
        var_r22_2 += 1;
    } while ((s32) var_r22_2 < 0x10);
    if (var_r29 != NULL) {
        var_r28 = 0;
        do {
            temp_r5_4 = M2C_FIELD(var_r29, u8 *, 4);
            *((u8 *)lbl_8032C8C0 + (lbl_80350D18 << 5) + ((var_r28 * 2) & 0x1FE)) = 0xFFFF;
            if (var_r28 != 9) {
                temp_r0_10 = *(((u8 *)temp_r27) + (temp_r5_4 + 0x14));
                if (temp_r0_10 != 0xFF) {
                    temp_r5_5 = temp_r0_10 * 6;
                    temp_r6_5 = (long **)(&temp_r27[var_r28]);
                    M2C_FIELD(temp_r6_5, u16 *, 0xE70) = (u16) *(M2C_FIELD(temp_r27, u8 **, 0x10) + temp_r5_5);
                    M2C_FIELD(temp_r6_5, u8 *, 0xE72) = (u8) *(M2C_FIELD(temp_r27, u8 **, 0x10) + (temp_r5_5 + 2));
                    M2C_FIELD(temp_r6_5, u8 *, 0xE73) = (u8) *(M2C_FIELD(temp_r27, u8 **, 0x10) + (temp_r5_5 + 3));
                }
            } else {
                temp_r0_11 = *(temp_r27 + (temp_r5_4 + 0x98));
                if (temp_r0_11 != 0xFF) {
                    temp_r5_6 = temp_r0_11 * 6;
                    temp_r6_6 = (long **)(&temp_r27[var_r28]);
                    M2C_FIELD(temp_r6_6, u16 *, 0xE70) = (u16) *(M2C_FIELD(temp_r27, u8 **, 0x94) + temp_r5_6);
                    M2C_FIELD(temp_r6_6, u8 *, 0xE72) = (u8) *(M2C_FIELD(temp_r27, u8 **, 0x94) + (temp_r5_6 + 2));
                    M2C_FIELD(temp_r6_6, u8 *, 0xE73) = (u8) *(M2C_FIELD(temp_r27, u8 **, 0x94) + (temp_r5_6 + 3));
                }
            }
            inpSetMidiCtrl(7U, var_r28, temp_r26, M2C_FIELD(var_r29, u8 *, 5));
            inpSetMidiCtrl(0xAU, var_r28, temp_r26, M2C_FIELD(var_r29, u8 *, 6));
            inpSetMidiCtrl(0x5BU, var_r28, temp_r26, M2C_FIELD(var_r29, u8 *, 7));
            inpSetMidiCtrl(0x5DU, var_r28, temp_r26, M2C_FIELD(var_r29, u8 *, 8));
            var_r28 += 1;
            var_r29 += 5;
        } while ((s32) var_r28 < 0x10);
    }
    if (0 < 0x10) {
        temp_r3_5 = (u8 *)lbl_8032C8C0 + (temp_r26 << 5);
        M2C_FIELD(temp_r3_5, s16 *, 0) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 2) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 4) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 6) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 8) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0xA) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0xC) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0xE) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x10) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x12) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x14) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x16) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x18) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x1A) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x1C) = 0xFFFF;
        M2C_FIELD(temp_r3_5, s16 *, 0x1E) = 0xFFFF;
    }
    if (0 < 0x10) {
        var_r3_4 = temp_r27;
        var_ctr_3 = 2;
        do {
            M2C_FIELD(var_r3_4, s32 *, 0x150C) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1508) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1514) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1510) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x1518) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1544) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1540) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x154C) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1548) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x1550) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x157C) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1578) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1584) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1580) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x1588) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15B4) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15B0) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15BC) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15B8) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x15C0) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15EC) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15E8) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15F4) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x15F0) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x15F8) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1624) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1620) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x162C) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1628) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x1630) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x165C) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1658) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1664) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1660) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x1668) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1694) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1690) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x169C) = 0;
            M2C_FIELD(var_r3_4, s32 *, 0x1698) = 0;
            M2C_FIELD(var_r3_4, s8 *, 0x16A0) = 0;
            var_r3_4 += 0x1C0;
            var_ctr_3 -= 1;
        } while (var_ctr_3 != 0);
    }
    M2C_FIELD(temp_r27, s8 *, 0xEE2) = 0;
    if ((arg4 != NULL) && (M2C_FIELD(arg4, s32 *, 0) & 0x10)) {
        StartPause(temp_r27);
    }
    temp_r21 = lbl_80350D20;
    lbl_80350D20 = temp_r27;
    InitTrackEvents();
    lbl_80350D20 = temp_r21;
    do {
        var_r3 = lbl_80350D10;
        var_r4_3 = lbl_80350D2C;
        temp_r0_12 = var_r3 + 1;
        lbl_80350D10 = temp_r0_12;
        lbl_80350D10 = temp_r0_12 & 0x7FFFFFFF;
        while (1) {
            if (var_r4_3 != NULL) {
                if ((u32) M2C_FIELD(var_r4_3, u32 *, 0xC) == var_r3) {
                    var_r3 = 0xFFFFU;
                } else {
                    var_r4_3 = M2C_FIELD(var_r4_3, M2C_UNK **, 0);
                    continue;
                }
            }
            break;
        }
        var_r4_4 = lbl_80350D28;
        while (1) {
            if (var_r4_4 != NULL) {
                if ((u32) M2C_FIELD(var_r4_4, u32 *, 0xC) == var_r3) {
                    var_r3 = -1U;
                } else {
                    var_r4_4 = M2C_FIELD(var_r4_4, u8 **, 0);
                    continue;
                }
            }
            break;
        }
    } while ((u32) (var_r3 + 0x10000) == -1U);
    M2C_FIELD(((u8 *)lbl_80320580 + (temp_r26 * 0x1868)), u32 *, 0xC) = var_r3;
    return var_r3;
}

void StartPause(void *arg0) {
    void **temp_r4;
    void *temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r4 != NULL) {
        *temp_r4 = M2C_FIELD(arg0, void **, 0);
    } else {
        lbl_80350D2C = M2C_FIELD(arg0, void **, 0);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r4_2 != NULL) {
        M2C_FIELD(temp_r4_2, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    M2C_FIELD(arg0, void **, 0) = (void *) lbl_80350D28;
    if ((void *) lbl_80350D28 != NULL) {
        M2C_FIELD(lbl_80350D28, void **, 4) = arg0;
    }
    M2C_FIELD(arg0, void ***, 4) = NULL;
    lbl_80350D28 = arg0;
    M2C_FIELD(arg0, s8 *, 8) = 2;
}

void fn_801131F8(s32 arg0) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r0_2;
    M2C_UNK *temp_r0_3;
    M2C_UNK *var_r28_2;
    M2C_UNK *var_r4_4;
    M2C_UNK *var_r5;
    M2C_UNK *var_r5_2;
    s32 var_r4_3;
    u32 temp_r5;
    u32 var_r30;
    u8 **temp_r3;
    u8 *temp_r31;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r6;
    u8 *var_r28;
    u8 *var_r29;
    u8 *var_r4;
    u8 *var_r4_2;

    temp_r5 = arg0 & 0x7FFFFFFF;
    var_r4 = (unsigned char *)(lbl_80350D2C);
    while (1) {
        if (var_r4 == NULL) {
            var_r4_2 = lbl_80350D28;
            while (1) {
                if (var_r4_2 == NULL) {
                    var_r4_3 = -1;
                } else if ((u32) M2C_FIELD(var_r4_2, u32 *, 0xC) == temp_r5) {
                    var_r4_3 = (M2C_FIELD(var_r4_2, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
                } else {
                    var_r4_2 = M2C_FIELD(var_r4_2, u8 **, 0);
                    continue;
                }
                break;
            }
        } else if ((u32) M2C_FIELD(var_r4, u32 *, 0xC) == temp_r5) {
            var_r4_3 = (M2C_FIELD(var_r4, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
        } else {
            var_r4 = M2C_FIELD(var_r4, u8 **, 0);
            continue;
        }
        break;
    }
    if ((u32) (var_r4_3 + 0x10000) != -1U) {
        if (!(var_r4_3 & 0x80000000)) {
            temp_r31 = (u8 *)lbl_80320580 + (var_r4_3 * 0x1868);
            if ((u8) M2C_FIELD(temp_r31, u8 *, 8) == 1) {
                temp_r3 = M2C_FIELD(temp_r31, u8 ***, 4);
                if (temp_r3 != NULL) {
                    *temp_r3 = M2C_FIELD(temp_r31, u8 **, 0);
                } else {
                    lbl_80350D2C = (long *)(M2C_FIELD(temp_r31, u8 **, 0));
                }
                temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
                if (temp_r3_2 != NULL) {
                    M2C_FIELD(temp_r3_2, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r31, u8 ***, 4);
                }
                M2C_FIELD(temp_r31, u8 **, 0) = (u8 *) lbl_80350D28;
                if ((u8 *) lbl_80350D28 != NULL) {
                    M2C_FIELD(lbl_80350D28, u8 **, 4) = temp_r31;
                }
                var_r30 = 0U;
                M2C_FIELD(temp_r31, u8 ***, 4) = NULL;
                var_r28 = temp_r31;
                lbl_80350D28 = temp_r31;
                M2C_FIELD(temp_r31, u8 *, 8) = 2U;
                do {
                    var_r29 = M2C_FIELD(var_r28, u8 **, 0xE64);
                    while (var_r29 != NULL) {
                        fn_80124B6C(M2C_FIELD(var_r29, s32 *, 8));
                        var_r29 = M2C_FIELD(var_r29, u8 **, 0);
                    }
                    var_r30 += 1;
                    var_r28 += 4;
                } while (var_r30 < 2U);
                var_r28_2 = M2C_FIELD(temp_r31, M2C_UNK **, 0xE6C);
                while (var_r28_2 != NULL) {
                    fn_80124B6C(M2C_FIELD(var_r28_2, s32 *, 8));
                    var_r28_2 = M2C_FIELD(var_r28_2, M2C_UNK **, 0);
                }
                var_r5 = M2C_FIELD(temp_r31, M2C_UNK **, 0xE64);
                if (var_r5 != NULL) {
                    while ((temp_r0 = (long *)(*var_r5)) != NULL) {
                        var_r5 = temp_r0;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r5 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r5;
                    }
                    lbl_80350D1C = M2C_FIELD(temp_r31, M2C_UNK **, 0xE64);
                    M2C_FIELD(temp_r31, M2C_UNK **, 0xE64) = NULL;
                }
                temp_r6 = temp_r31 + 4;
                var_r5_2 = M2C_FIELD(temp_r31, M2C_UNK **, 0xE68);
                if (var_r5_2 != NULL) {
                    while ((temp_r0_2 = (long *)(*var_r5_2)) != NULL) {
                        var_r5_2 = temp_r0_2;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r5_2 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r5_2;
                    }
                    lbl_80350D1C = M2C_FIELD(temp_r6, M2C_UNK **, 0xE64);
                    M2C_FIELD(temp_r6, M2C_UNK **, 0xE64) = NULL;
                }
                var_r4_4 = M2C_FIELD(temp_r31, M2C_UNK **, 0xE6C);
                if (var_r4_4 != NULL) {
                    while ((temp_r0_3 = (long *)(*var_r4_4)) != NULL) {
                        var_r4_4 = temp_r0_3;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r4_4 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r4_4;
                    }
                    lbl_80350D1C = M2C_FIELD(temp_r31, M2C_UNK **, 0xE6C);
                    M2C_FIELD(temp_r31, M2C_UNK **, 0xE6C) = NULL;
                }
            }
        } else {
            temp_r3_3 = (u8 *)lbl_80320580 + ((var_r4_3 & 0x7FFFFFFF) * 0x1868);
            if ((u8) M2C_FIELD(temp_r3_3, u8 *, 8) != 0) {
                M2C_FIELD(temp_r3_3, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_3, u8 *, 0xEDA) | 8);
            }
        }
    }
}

void fn_80113474(s32 arg0, M2C_UNK arg_sp0) {
    M2C_UNK *temp_r0_2;
    M2C_UNK *temp_r0_3;
    M2C_UNK *temp_r0_4;
    M2C_UNK *var_r28_2;
    M2C_UNK *var_r4_4;
    M2C_UNK *var_r5;
    M2C_UNK *var_r5_2;
    s32 temp_r27;
    s32 var_r4_3;
    u32 temp_r5;
    u32 var_r30;
    u8 temp_r0;
    u8 **temp_r3;
    u8 **temp_r3_2;
    u8 *temp_r27_2;
    u8 *temp_r31;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r6;
    u8 *var_r28;
    u8 *var_r29;
    u8 *var_r4;
    u8 *var_r4_2;

    var_r4 = (unsigned char *)(lbl_80350D2C);
    temp_r5 = arg0 & 0x7FFFFFFF;
    while (1) {
        if (var_r4 == NULL) {
            var_r4_2 = lbl_80350D28;
            while (1) {
                if (var_r4_2 == NULL) {
                    var_r4_3 = -1;
                } else if ((u32) M2C_FIELD(var_r4_2, u32 *, 0xC) == temp_r5) {
                    var_r4_3 = (M2C_FIELD(var_r4_2, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
                } else {
                    var_r4_2 = M2C_FIELD(var_r4_2, u8 **, 0);
                    continue;
                }
                break;
            }
        } else if ((u32) M2C_FIELD(var_r4, u32 *, 0xC) == temp_r5) {
            var_r4_3 = (M2C_FIELD(var_r4, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
        } else {
            var_r4 = M2C_FIELD(var_r4, u8 **, 0);
            continue;
        }
        break;
    }
    if ((u32) (var_r4_3 + 0x10000) != -1U) {
        if (!(var_r4_3 & 0x80000000)) {
            temp_r27 = var_r4_3 * 0x1868;
            temp_r31 = (u8 *)lbl_80320580 + temp_r27;
            temp_r0 = M2C_FIELD(temp_r31, u8 *, 8);
            switch ((s32) temp_r0) {                /* irregular */
            case 1:
                temp_r3 = M2C_FIELD(temp_r31, u8 ***, 4);
                if (temp_r3 != NULL) {
                    *temp_r3 = M2C_FIELD(temp_r31, u8 **, 0);
                } else {
                    lbl_80350D2C = (long *)(M2C_FIELD(temp_r31, u8 **, 0));
                }
                var_r30 = 0U;
                var_r28 = temp_r31;
                do {
                    var_r29 = M2C_FIELD(var_r28, u8 **, 0xE64);
                    while (var_r29 != NULL) {
                        fn_80124B6C(M2C_FIELD(var_r29, s32 *, 8));
                        var_r29 = M2C_FIELD(var_r29, u8 **, 0);
                    }
                    var_r30 += 1;
                    var_r28 += 4;
                } while (var_r30 < 2U);
                temp_r27_2 = (u8 *)lbl_80320580 + temp_r27;
                var_r28_2 = M2C_FIELD(temp_r27_2, M2C_UNK **, 0xE6C);
                while (var_r28_2 != NULL) {
                    fn_80124B6C(M2C_FIELD(var_r28_2, s32 *, 8));
                    var_r28_2 = M2C_FIELD(var_r28_2, M2C_UNK **, 0);
                }
                var_r5 = M2C_FIELD(temp_r31, M2C_UNK **, 0xE64);
                if (var_r5 != NULL) {
                    while ((temp_r0_2 = (long *)(*var_r5)) != NULL) {
                        var_r5 = temp_r0_2;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r5 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r5;
                    }
                    lbl_80350D1C = M2C_FIELD(temp_r31, M2C_UNK **, 0xE64);
                    M2C_FIELD(temp_r31, M2C_UNK **, 0xE64) = NULL;
                }
                temp_r6 = temp_r31 + 4;
                var_r5_2 = M2C_FIELD(temp_r31, M2C_UNK **, 0xE68);
                if (var_r5_2 != NULL) {
                    while ((temp_r0_3 = (long *)(*var_r5_2)) != NULL) {
                        var_r5_2 = temp_r0_3;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r5_2 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r5_2;
                    }
                    lbl_80350D1C = M2C_FIELD(temp_r6, M2C_UNK **, 0xE64);
                    M2C_FIELD(temp_r6, M2C_UNK **, 0xE64) = NULL;
                }
                var_r4_4 = M2C_FIELD(temp_r27_2, M2C_UNK **, 0xE6C);
                if (var_r4_4 != NULL) {
                    while ((temp_r0_4 = (long *)(*var_r4_4)) != NULL) {
                        var_r4_4 = temp_r0_4;
                    }
                    if ((M2C_UNK *) lbl_80350D1C != NULL) {
                        *var_r4_4 = (long)(lbl_80350D1C);
                        M2C_FIELD(lbl_80350D1C, M2C_UNK **, 4) = var_r4_4;
                    }
                    lbl_80350D1C = M2C_FIELD(temp_r27_2, M2C_UNK **, 0xE6C);
                    M2C_FIELD(temp_r27_2, M2C_UNK **, 0xE6C) = NULL;
                }
                break;
            case 2:
                temp_r3_2 = M2C_FIELD(temp_r31, u8 ***, 4);
                if (temp_r3_2 != NULL) {
                    *temp_r3_2 = M2C_FIELD(temp_r31, u8 **, 0);
                } else {
                    lbl_80350D28 = M2C_FIELD(temp_r31, u8 **, 0);
                }
                break;
            }
            temp_r3_3 = M2C_FIELD(temp_r31, u8 **, 0);
            if (temp_r3_3 != NULL) {
                M2C_FIELD(temp_r3_3, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r31, u8 ***, 4);
            }
            M2C_FIELD(temp_r31, u8 *, 8) = 0U;
            if ((u8 *) lbl_80350D24 != NULL) {
                M2C_FIELD(lbl_80350D24, u8 **, 4) = temp_r31;
            }
            M2C_FIELD(temp_r31, u8 **, 0) = (u8 *) lbl_80350D24;
            M2C_FIELD(temp_r31, u8 ***, 4) = NULL;
            lbl_80350D24 = (long *)(temp_r31);
            return;
        }
        temp_r3_4 = (u8 *)lbl_80320580 + ((var_r4_3 & 0x7FFFFFFF) * 0x1868);
        if ((u8) M2C_FIELD(temp_r3_4, u8 *, 8) != 0) {
            M2C_FIELD(temp_r3_4, s32 *, 0xEDC) = 0;
        }
    }
}

void fn_80113724(u16 arg0) {
    void *var_r30;
    void *var_r30_2;

    var_r30 = lbl_80350D2C;
    while (var_r30 != NULL) {
        if ((u16) M2C_FIELD(var_r30, u16 *, 0xA) == arg0) {
            fn_80113474((long)(M2C_FIELD(var_r30, s32 *, 0xC)), (long)(0));
        }
        var_r30 = M2C_FIELD(var_r30, void **, 0);
    }
    var_r30_2 = lbl_80350D28;
    while (var_r30_2 != NULL) {
        if ((u16) M2C_FIELD(var_r30_2, u16 *, 0xA) == arg0) {
            fn_80113474((long)(M2C_FIELD(var_r30_2, s32 *, 0xC)), (long)(0));
        }
        var_r30_2 = M2C_FIELD(var_r30_2, void **, 0);
    }
}

void fn_801137B4(s32 arg0, s16 arg1) {
    s32 var_r5_3;
    void *temp_r3;
    void *temp_r3_2;
    void *var_r5;
    void *var_r5_2;
    u32 temp_r6;

    var_r5 = lbl_80350D2C;
    temp_r6 = arg0 & 0x7FFFFFFF;
    while (1) {
        if (var_r5 == NULL) {
            var_r5_2 = lbl_80350D28;
            while (1) {
                if (var_r5_2 == NULL) {
                    var_r5_3 = -1;
                } else if ((u32) M2C_FIELD(var_r5_2, u32 *, 0xC) == temp_r6) {
                    var_r5_3 = (M2C_FIELD(var_r5_2, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
                } else {
                    var_r5_2 = M2C_FIELD(var_r5_2, void **, 0);
                    continue;
                }
                break;
            }
        } else if ((u32) M2C_FIELD(var_r5, u32 *, 0xC) == temp_r6) {
            var_r5_3 = (M2C_FIELD(var_r5, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
        } else {
            var_r5 = M2C_FIELD(var_r5, void **, 0);
            continue;
        }
        break;
    }
    if (!(var_r5_3 & 0x80000000)) {
        temp_r3 = lbl_80320580 + (var_r5_3 * 0x1868);
        M2C_FIELD(temp_r3, s16 *, 0x151A) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x1552) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x158A) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x15C2) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x15FA) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x1632) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x166A) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x16A2) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x16DA) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x1712) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x174A) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x1782) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x17BA) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x17F2) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x182A) = arg1;
        M2C_FIELD(temp_r3, s16 *, 0x1862) = arg1;
        return;
    }
    temp_r3_2 = ((u8 *)lbl_80320580) + ((var_r5_3 & 0x7FFFFFFF) * 0x1868);
    M2C_FIELD((s32)temp_r3_2, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_2, u8 *, 0xEDA) | 0x20);
    M2C_FIELD(temp_r3_2, s16 *, 0xED8) = arg1;
}

void fn_80113898(s32 arg0) {
    s32 var_r4_3;
    u32 temp_r5;
    void **temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r4;
    void *var_r4;
    void *var_r4_2;

    var_r4 = lbl_80350D2C;
    temp_r5 = arg0 & 0x7FFFFFFF;
    while (1) {
        if (var_r4 == NULL) {
            var_r4_2 = lbl_80350D28;
            while (1) {
                if (var_r4_2 == NULL) {
                    var_r4_3 = -1;
                } else if ((u32) M2C_FIELD(var_r4_2, u32 *, 0xC) == temp_r5) {
                    var_r4_3 = (M2C_FIELD(var_r4_2, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
                } else {
                    var_r4_2 = M2C_FIELD(var_r4_2, void **, 0);
                    continue;
                }
                break;
            }
        } else if ((u32) M2C_FIELD(var_r4, u32 *, 0xC) == temp_r5) {
            var_r4_3 = (M2C_FIELD(var_r4, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
        } else {
            var_r4 = M2C_FIELD(var_r4, void **, 0);
            continue;
        }
        break;
    }
    if (!(var_r4_3 & 0x80000000)) {
        temp_r4 = lbl_80320580 + (var_r4_3 * 0x1868);
        if ((u8) M2C_FIELD(temp_r4, u8 *, 8) == 2) {
            temp_r3 = M2C_FIELD(temp_r4, void ***, 4);
            if (temp_r3 != NULL) {
                *temp_r3 = M2C_FIELD(temp_r4, void **, 0);
            } else {
                lbl_80350D28 = M2C_FIELD(temp_r4, void **, 0);
            }
            temp_r3_2 = M2C_FIELD(temp_r4, void **, 0);
            if (temp_r3_2 != NULL) {
                M2C_FIELD(temp_r3_2, void ***, 4) = (void **) M2C_FIELD(temp_r4, void ***, 4);
            }
            M2C_FIELD(temp_r4, void **, 0) = (void *) lbl_80350D2C;
            if ((void *) lbl_80350D2C != NULL) {
                M2C_FIELD(lbl_80350D2C, void **, 4) = temp_r4;
            }
            M2C_FIELD(temp_r4, void ***, 4) = NULL;
            lbl_80350D2C = temp_r4;
            M2C_FIELD(temp_r4, u8 *, 8) = 1U;
            return;
        }
        return;
    }
    temp_r3_3 = lbl_80320580 + ((var_r4_3 & 0x7FFFFFFF) * 0x1868);
    M2C_FIELD(temp_r3_3, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_3, u8 *, 0xEDA) & 0xFFFFFFF7);
}

void seqMute(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r6_3;
    void *temp_r3;
    void *temp_r3_2;
    void *var_r6;
    void *var_r6_2;
    u32 temp_r7;

    var_r6 = lbl_80350D2C;
    temp_r7 = arg0 & 0x7FFFFFFF;
    while (1) {
        if (var_r6 == NULL) {
            var_r6_2 = lbl_80350D28;
            while (1) {
                if (var_r6_2 == NULL) {
                    var_r6_3 = -1;
                } else if ((u32) M2C_FIELD(var_r6_2, u32 *, 0xC) == temp_r7) {
                    var_r6_3 = (M2C_FIELD(var_r6_2, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
                } else {
                    var_r6_2 = M2C_FIELD(var_r6_2, void **, 0);
                    continue;
                }
                break;
            }
        } else if ((u32) M2C_FIELD(var_r6, u32 *, 0xC) == temp_r7) {
            var_r6_3 = (M2C_FIELD(var_r6, u8 *, 9) & ~0x80000000) | (arg0 & 0x80000000);
        } else {
            var_r6 = M2C_FIELD(var_r6, void **, 0);
            continue;
        }
        break;
    }
    if ((u32) (var_r6_3 + 0x10000) != 0xFFFFU) {
        if (!(var_r6_3 & 0x80000000)) {
            temp_r3 = lbl_80320580 + (var_r6_3 * 0x1868);
            M2C_FIELD(temp_r3, s32 *, 0x11C) = arg1;
            M2C_FIELD(temp_r3, s32 *, 0x120) = arg2;
            return;
        }
        temp_r3_2 = ((u8 *)lbl_80320580) + ((var_r6_3 & 0x7FFFFFFF) * 0x1868);
        M2C_FIELD((s32)temp_r3_2, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_2, u8 *, 0xEDA) | 0x10);
        M2C_FIELD(temp_r3_2, s32 *, 0xED0) = arg1;
        M2C_FIELD(temp_r3_2, s32 *, 0xED4) = arg2;
    }
}

void fn_80113A5C(s8 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 temp_r0;
    s32 temp_r29;
    s32 var_r3;
    s8 temp_r3;
    u8 *temp_r29_2;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *var_r28;
    u8 *var_r4;
    u8 *var_r8;
    u32 var_r27;

    var_r8 = (unsigned char *)(lbl_80350D2C);
    temp_r3 = arg2 & 0x7FFFFFFF;
    while (1) {
        if (var_r8 == NULL) {
            var_r4 = lbl_80350D28;
            while (1) {
                if (var_r4 == NULL) {
                    var_r3 = -1;
                } else if ((u32) M2C_FIELD(var_r4, u32 *, 0xC) == temp_r3) {
                    var_r3 = (M2C_FIELD(var_r4, u8 *, 9) & ~0x80000000) | (arg2 & 0x80000000);
                } else {
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                    continue;
                }
                break;
            }
        } else if ((u32) M2C_FIELD(var_r8, u32 *, 0xC) == temp_r3) {
            var_r3 = (M2C_FIELD(var_r8, u8 *, 9) & ~0x80000000) | (arg2 & 0x80000000);
        } else {
            var_r8 = M2C_FIELD(var_r8, u8 **, 0);
            continue;
        }
        break;
    }
    if ((u32) (var_r3 + 0x10000) != -1U) {
        if (!(var_r3 & 0x80000000)) {
            temp_r29 = var_r3 * 0x1868;
            var_r27 = 0U;
            synthVolume((s32)arg0, arg1, M2C_FIELD(((u8 *)lbl_80320580 + temp_r29), u8 *, 0xEB0));
            var_r28 = (u8 *)lbl_80320580;
            var_r28 += temp_r29;
            temp_r29_2 = var_r28 + 0xEB0;
            do {
                if ((u8) M2C_FIELD(var_r28, u8 *, 0x324) != (u8) *temp_r29_2) {
                    synthVolume(arg0, arg1, 0U, -1);
                }
                var_r27 += 1;
                var_r28 += 1;
            } while (var_r27 < 0x40U);
            return;
        }
        temp_r0 = arg3 & 0xF;
        switch (temp_r0) {                          /* irregular */
        case 0:
            M2C_FIELD(((u8 *)lbl_80320580 + ((var_r3 & 0x7FFFFFFF) * 0x1868)), s8 *, 0xECC) = arg0;
            return;
        case 1:
            M2C_FIELD(((u8 *)lbl_80320580 + ((var_r3 & 0x7FFFFFFF) * 0x1868)), s32 *, 0xEDC) = 0;
            return;
        case 2:
            temp_r3_2 = (u8 *)lbl_80320580 + ((var_r3 & 0x7FFFFFFF) * 0x1868);
            M2C_FIELD((s32)temp_r3_2, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_2, u8 *, 0xEDA) | 8);
            M2C_FIELD(temp_r3_2, s8 *, 0xECC) = arg0;
            return;
        case 3:
            temp_r3_3 = (u8 *)lbl_80320580 + ((var_r3 & 0x7FFFFFFF) * 0x1868);
            M2C_FIELD((s32)temp_r3_3, u8 *, 0xEDA) = (u8) (M2C_FIELD(temp_r3_3, u8 *, 0xEDA) | 0x80);
            M2C_FIELD(temp_r3_3, s8 *, 0xECC) = arg0;
            break;
        }
    }
}
