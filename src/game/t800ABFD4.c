/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK OSCreateThread(void *, M2C_UNK (*)(), void *, void *, M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 lbl_80350798;
extern void *lbl_8035079C;
s32 DLInsert();
M2C_UNK OSReport(M2C_UNK *, M2C_UNK);
extern M2C_UNK lbl_8022ABC8;
extern u32 lbl_80350790;
extern u32 lbl_80350794;
M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
M2C_UNK GXClearVtxDesc();
M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTexGens(M2C_UNK);
M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E1D1C(M2C_UNK);
M2C_UNK fn_800E2CA4(M2C_UNK);
M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXInitTexObj(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48F4();
M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTevStages(M2C_UNK);
M2C_UNK fn_800E4B80(M2C_UNK, s32 *, f32, f32, f32, f32);
M2C_UNK GXSetBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetColorUpdate(s32);
M2C_UNK GXSetAlphaUpdate(M2C_UNK);
M2C_UNK GXSetZMode(M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_800E5144(M2C_UNK);
M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
extern M2C_UNK lbl_8022AF80[];
extern M2C_UNK lbl_802A9F68[];
extern f32 lbl_80351CB8;
f32 fn_800F39E8(void *);
f32 fn_800F3A10(void *);
s32 HSD_CObjGetProjectionType(void *, f32);
f64 tan(f32, f32);
extern f64 lbl_80351CC0;
extern f32 lbl_80351CC8;
extern f32 lbl_80351CCC;
void LCDisable();
void LCEnable();
u32 fn_800C4D08();
u32 LCStoreData();
void LCQueueWait();
extern M2C_UNK lbl_802CF530[];
M2C_UNK OSResumeThread(s32);
M2C_UNK OSCreateAlarm();
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSSuspendThread(s32);
u32 OSGetTick();
s32 fn_80136408();
s32 fn_80136498();
s32 GBARead();
s32 GBAWrite();
s32 fn_800254AC(M2C_UNK *, M2C_UNK *);
M2C_UNK DVDClose(M2C_UNK *);
s32 DVDReadPrio(M2C_UNK *, s32, s32, M2C_UNK, M2C_UNK);
M2C_UNK memmove(s32, s32, u32);
M2C_UNK strcat(M2C_UNK *, s32);
M2C_UNK strcpy(M2C_UNK *, M2C_UNK *);
extern M2C_UNK lbl_8022B564[];
extern M2C_UNK lbl_8022B678[];
extern s32 lbl_803507A0;
extern s32 lbl_803507A4;
extern s32 lbl_803507A8;
extern s32 lbl_803507AC;
M2C_UNK OSInitMessageQueue(void *, void *, M2C_UNK);
u32 OSAllocFromHeap(s32, s32);
extern s32 lbl_8034FE78;
void OSFreeToHeap();
void hsdInitClassInfo();
extern M2C_UNK fn_800AD97C[];
extern M2C_UNK lbl_8022B688[];
extern M2C_UNK lbl_802A8AA0[];

s32 fn_800ABBE4(s32 arg0, s32 arg1);
void fn_800ABC50(s32 arg0);
void OSAddToHeap(s32 arg0, s32 arg1, s32 arg2);
s32 OSCheckHeap(s32 arg0);
void fn_800ABFD4(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
void fn_800AC3B4(void *arg0, void *arg1, s32 arg2);
void fn_800AC54C(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
void fn_800AC6B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 fn_800ACB0C(u32 arg0);
u32 fn_800ACB24(u8 *arg0, u32 arg1);
u32 fn_800ACB68(u8 *arg0, u32 arg1, u32 arg2);
void fn_800ACBA4(void);
void fn_800ACC6C(void *arg0, u8 arg1);
void fn_800ACC8C(s32 arg0);
void fn_800ACCB0(s32 arg0, s32 arg2, s32 arg3);
s32 fn_800ACD30(void *arg0, u32 arg1, s32 arg2);
s32 fn_800ACDB4(void *arg0, M2C_UNK arg_sp0);
void fn_800AD41C(void);
void fn_800AD518(void *arg0);
void fn_800AD554(void *arg0, s8 arg1, void *arg2, u32 arg3, void *arg4, s8 arg5, s32 arg6, M2C_UNK arg_sp0);
void CardEInit(void);
void CardECleanup(void);
void fn_800AD920(void);





void fn_800ABFD4(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    M2C_UNK spC;
    s32 sp8;
    u8 temp_r6;
    u8 temp_r7;
    u8 temp_r8;

    if (((u8) M2C_FIELD(arg0, u8 *, 3) != 0) || (arg1 != 0)) {
        if (arg1 != 0) {
            GXInitTexObj(&spC, lbl_8022AF80, 4, 4, 0x11, 1, 1, 0);
            GXLoadTexObj(&spC, 0);
            GXSetNumTexGens(1);
            GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
            GXSetNumTevStages(1);
            GXSetTevOrder(0, 0, 0, 4);
            GXSetTevOp(0, 4);
            fn_800E48F4(2, 0x11, arg2);
        } else {
            GXSetNumTexGens(0);
            GXSetNumTevStages(1);
            GXSetTevOrder(0, 0xFF, 0xFF, 4);
            GXSetTevOp(0, 4);
        }
        fn_800E1D1C(0);
        fn_800E48A0(7, 0, 1, 7, 0);
        fn_800E5144(0);
        GXSetZMode(1, 7, arg1 != 0);
        GXSetBlendMode(1, 4, 5, 3);
        GXSetColorUpdate(M2C_FIELD(arg0, u8 *, 3) != 0);
        GXSetAlphaUpdate(0);
        fn_800E2CA4(1);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        if ((u8) M2C_FIELD(arg0, u8 *, 3) != 0) {
            sp8 = M2C_FIELD(arg0, s32 *, 0);
            fn_800E4B80(0, &sp8, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, 0, 0);
        GXLoadPosMtxImm(lbl_802A9F68, 0);
        GXSetCurrentMtx(0);
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(0xB, 1);
        GXSetVtxDesc(0xD, 1);
        GXBegin(0x80, 0, 4);
        *(f32 *)0xCC008000 = farg2;
        *(f32 *)0xCC008000 = farg0;
        *(f32 *)0xCC008000 = farg4;
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, s32 *, 0);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 1);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 2);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 3);
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = farg3;
        *(f32 *)0xCC008000 = farg0;
        *(f32 *)0xCC008000 = farg4;
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, s32 *, 0);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 2);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 3);
        *(f32 *)0xCC008000 = 1;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 1);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 2);
        *(f32 *)0xCC008000 = farg3;
        *(f32 *)0xCC008000 = farg1;
        *(f32 *)0xCC008000 = farg4;
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, s32 *, 0);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 1);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 3);
        *(f32 *)0xCC008000 = 1;
        *(f32 *)0xCC008000 = 1;
        *(f32 *)0xCC008000 = farg2;
        *(f32 *)0xCC008000 = farg1;
        *(f32 *)0xCC008000 = farg4;
        temp_r8 = M2C_FIELD(arg0, u8 *, 3);
        temp_r7 = M2C_FIELD(arg0, u8 *, 2);
        temp_r6 = M2C_FIELD(arg0, u8 *, 1);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, s32 *, 0);
        *(f32 *)0xCC008000 = temp_r6;
        *(f32 *)0xCC008000 = temp_r7;
        *(f32 *)0xCC008000 = temp_r8;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = 1;
        fn_800E48F4(0, 0x11, 0, temp_r6, temp_r7, temp_r8, 1, 0);
        GXSetColorUpdate(1);
        HSD_StateInvalidate(-1);
    }
}

void fn_800AC3B4(void *arg0, void *arg1, s32 arg2) {
    u32 saved_reg_f30;
    u32 saved_reg_f29;
    u32 saved_reg_f28;
    u32 saved_reg_f27;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f4;
    f32 var_f30;
    f32 var_f29;
    f32 var_f28;
    f32 var_f27;
    s32 temp_r3;

    var_f27 = saved_reg_f27;
    var_f28 = saved_reg_f28;
    var_f29 = saved_reg_f29;
    var_f30 = saved_reg_f30;
    if (((u8) M2C_FIELD(arg1, u8 *, 3) != 0) || (arg2 != 0)) {
        temp_f31 = fn_800F3A10(arg0);
        temp_f1 = fn_800F39E8(arg0);
        temp_f1 += temp_f31;
        temp_f31_2 = (f32) (lbl_80351CC0 * (f64) temp_f1);
        temp_r3 = HSD_CObjGetProjectionType(arg0, temp_f1);
        switch (temp_r3) {                          /* irregular */
        case 1:
            var_f28 = temp_f31_2 * (f32) tan(lbl_80351CC8 * (lbl_80351CCC * M2C_FIELD(arg0, f32 *, 0x40)), lbl_80351CC8);
            var_f29 = var_f28 * M2C_FIELD(arg0, f32 *, 0x44);
            var_f27 = -var_f28;
            var_f30 = -var_f29;
            break;
        case 2:
            temp_f4 = temp_f31_2 / fn_800F39E8(arg0);
            var_f29 = temp_f4 * M2C_FIELD(arg0, f32 *, 0x4C);
            var_f30 = temp_f4 * M2C_FIELD(arg0, f32 *, 0x48);
            var_f28 = temp_f4 * M2C_FIELD(arg0, f32 *, 0x40);
            var_f27 = temp_f4 * M2C_FIELD(arg0, f32 *, 0x44);
            break;
        case 3:
            var_f29 = M2C_FIELD(arg0, f32 *, 0x4C);
            var_f30 = M2C_FIELD(arg0, f32 *, 0x48);
            var_f28 = M2C_FIELD(arg0, f32 *, 0x40);
            var_f27 = M2C_FIELD(arg0, f32 *, 0x44);
            break;
        }
        sp8 = M2C_FIELD(arg1, s32 *, 0);
        fn_800ABFD4(&sp8, arg2, 0xFFFFFF, var_f28, var_f27, var_f30, var_f29, -temp_f31_2);
    }
}

void fn_800AC54C(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    s32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 var_f26;
    f32 var_f29;
    f32 var_f28;
    f32 var_f27;
    s32 temp_r3;

    var_f28 = farg2;
    var_f27 = farg1;
    var_f29 = farg3;
    var_f26 = farg0;
    if (((s8) M2C_FIELD(arg1, s8 *, 3) != 0) || (arg2 != 0)) {
        temp_f31 = fn_800F3A10(arg0);
        temp_f1 = fn_800F39E8(arg0);
        temp_f1 += temp_f31;
        temp_f31_2 = (f32) (lbl_80351CC0 * (f64) temp_f1);
        temp_r3 = HSD_CObjGetProjectionType(arg0, temp_f1);
        if (temp_r3 != 3) {
            if (temp_r3 < 3) {
                if (temp_r3 < 1) {

                } else {
                    temp_f0 = temp_f31_2 / farg4;
                    var_f29 *= temp_f0;
                    var_f28 *= temp_f0;
                    var_f26 *= temp_f0;
                    var_f27 *= temp_f0;
                }
            }
        } else {
            var_f29 = M2C_FIELD(arg0, f32 *, 0x4C);
            var_f28 = M2C_FIELD(arg0, f32 *, 0x48);
            var_f26 = M2C_FIELD(arg0, f32 *, 0x40);
            var_f27 = M2C_FIELD(arg0, f32 *, 0x44);
        }
        sp8 = M2C_FIELD(arg1, s32 *, 0);
        fn_800ABFD4(&sp8, arg2, arg3, var_f26, var_f27, var_f28, var_f29, -temp_f31_2);
    }
}

void fn_800AC6B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 saved_reg_r27;
    s32 saved_reg_r18;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r18;
    s32 temp_r19;
    s32 temp_r20;
    s32 temp_r26;
    u8 temp_r29;
    s32 temp_r29_2;
    s32 temp_r4_2;
    s32 var_r12;
    s32 var_r18;
    s32 var_r19;
    s32 var_r23;
    s32 var_r24;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    s32 var_r30;
    s32 var_r31;
    s32 var_r31_2;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r30;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_r28;
    u32 var_r9;
    u8 temp_r0_10;
    u8 temp_r0_11;
    u8 temp_r0_12;
    u8 temp_r0_13;
    u8 temp_r18_2;
    u8 temp_r18_3;
    u8 temp_r18_4;
    u8 temp_r18_5;
    u8 temp_r20_2;
    u8 temp_r20_3;
    u8 temp_r20_4;
    u8 temp_r20_5;
    u8 temp_r21;
    u8 temp_r21_2;
    u8 temp_r21_3;
    u8 temp_r21_4;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *var_r10;
    u8 *var_r11;
    u8 *var_r3;
    u8 *var_r3_2;
    u8 *var_r5_2;
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r7;
    u8 *var_r7_2;
    u8 *var_r8;
    u8 *var_r8_2;
    u8 *var_r9_2;

    var_r18 = saved_reg_r18;
    var_r27 = saved_reg_r27;
    LCEnable();
    temp_r29 = arg2 * 4;
    var_r31 = arg1;
    fn_800C4D08(-0x20000000, arg0, temp_r29);
    var_r30 = arg0 + temp_r29;
    LCQueueWait(0);
    var_r26 = arg3;
    temp_r20 = arg2 & 0xFFFFFFFC;
    var_r19 = -0x20000000;
    while (var_r26 > 0) {
        LCQueueWait(1);
        if (var_r26 != 4) {
            var_r18 = var_r19 ^ 0x2000;
            fn_800C4D08(var_r18, var_r30, temp_r29);
            var_r30 += temp_r29;
        }
        var_r6 = (unsigned char *)(var_r19 + temp_r20);
        temp_r4 = (unsigned char *)(var_r19 + temp_r29);
        var_r7 = var_r6 + temp_r20;
        var_r5 = var_r19;
        var_r3 = temp_r4;
        var_r9 = (u32) (arg2 + 7) >> 3U;
        var_r8 = var_r7 + temp_r20;
        if (arg2 > 0) {
            temp_r0 = var_r9 >> 1U;
            var_ctr = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r3, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                    M2C_FIELD(var_r3, s32 *, 4) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                    M2C_FIELD(var_r3, s32 *, 8) = (s32) M2C_FIELD(var_r6, s32 *, 0);
                    M2C_FIELD(var_r3, s32 *, 0xC) = (s32) M2C_FIELD(var_r6, s32 *, 4);
                    M2C_FIELD(var_r3, s32 *, 0x10) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                    M2C_FIELD(var_r3, s32 *, 0x14) = (s32) M2C_FIELD(var_r7, s32 *, 4);
                    M2C_FIELD(var_r3, s32 *, 0x18) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                    M2C_FIELD(var_r3, s32 *, 0x1C) = (s32) M2C_FIELD(var_r8, s32 *, 4);
                    M2C_FIELD(var_r3, s32 *, 0x20) = (s32) M2C_FIELD(var_r5, s32 *, 8);
                    temp_r0_2 = M2C_FIELD(var_r5, s32 *, 0xC);
                    var_r5 += 0x10;
                    M2C_FIELD(var_r3, s32 *, 0x24) = temp_r0_2;
                    M2C_FIELD(var_r3, s32 *, 0x28) = (s32) M2C_FIELD(var_r6, s32 *, 8);
                    temp_r0_3 = M2C_FIELD(var_r6, s32 *, 0xC);
                    var_r6 += 0x10;
                    M2C_FIELD(var_r3, s32 *, 0x2C) = temp_r0_3;
                    M2C_FIELD(var_r3, s32 *, 0x30) = (s32) M2C_FIELD(var_r7, s32 *, 8);
                    temp_r0_4 = M2C_FIELD(var_r7, s32 *, 0xC);
                    var_r7 += 0x10;
                    M2C_FIELD(var_r3, s32 *, 0x34) = temp_r0_4;
                    M2C_FIELD(var_r3, s32 *, 0x38) = (s32) M2C_FIELD(var_r8, s32 *, 8);
                    temp_r0_5 = M2C_FIELD(var_r8, s32 *, 0xC);
                    var_r8 += 0x10;
                    M2C_FIELD(var_r3, s32 *, 0x3C) = temp_r0_5;
                    var_r3 += 0x40;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                var_r9 &= 1;
                if (var_r9 != 0) {
                    goto block_7;
                }
            } else {
block_7:
                var_ctr_2 = var_r9;
                do {
                    M2C_FIELD(var_r3, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                    temp_r0_6 = M2C_FIELD(var_r5, s32 *, 4);
                    var_r5 += 8;
                    M2C_FIELD(var_r3, s32 *, 4) = temp_r0_6;
                    M2C_FIELD(var_r3, s32 *, 8) = (s32) M2C_FIELD(var_r6, s32 *, 0);
                    temp_r0_7 = M2C_FIELD(var_r6, s32 *, 4);
                    var_r6 += 8;
                    M2C_FIELD(var_r3, s32 *, 0xC) = temp_r0_7;
                    M2C_FIELD(var_r3, s32 *, 0x10) = (s32) M2C_FIELD(var_r7, s32 *, 0);
                    temp_r0_8 = M2C_FIELD(var_r7, s32 *, 4);
                    var_r7 += 8;
                    M2C_FIELD(var_r3, s32 *, 0x14) = temp_r0_8;
                    M2C_FIELD(var_r3, s32 *, 0x18) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                    temp_r0_9 = M2C_FIELD(var_r8, s32 *, 4);
                    var_r8 += 8;
                    M2C_FIELD(var_r3, s32 *, 0x1C) = temp_r0_9;
                    var_r3 += 0x20;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        LCStoreData(var_r31, (s32) temp_r4, temp_r29);
        var_r19 = var_r18;
        var_r31 += temp_r29;
        var_r26 -= 4;
    }
    LCQueueWait(0);
    temp_r30 = (u32) arg2 >> 1U;
    temp_r29_2 = (arg2 * 2) & 0xFFFFFFFC;
    temp_r4_2 = arg2 * arg3;
    var_r31_2 = -0x20000000;
    temp_r18 = arg0 + temp_r4_2;
    var_r25 = arg1 + temp_r4_2;
    temp_r19 = temp_r18 + ((u32) (temp_r30 * arg3) >> 1U);
    fn_800C4D08(-0x20000000, temp_r18, temp_r29_2);
    var_r23 = temp_r18 + temp_r29_2;
    fn_800C4D08(temp_r29_2 + 0xE0000000, temp_r19, temp_r29_2);
    var_r24 = temp_r19 + temp_r29_2;
    LCQueueWait(0);
    temp_r26 = temp_r29_2 * 2;
    var_r28 = (u32) arg3 >> 1U;
    while ((s32) var_r28 > 0) {
        LCQueueWait(1);
        if ((s32) var_r28 != 4) {
            var_r27 = var_r31_2 ^ 0x2000;
            fn_800C4D08(var_r27, var_r23, temp_r29_2);
            var_r23 += temp_r29_2;
            fn_800C4D08(var_r27 + temp_r29_2, var_r24, temp_r29_2);
            var_r24 += temp_r29_2;
        }
        var_r7_2 = (unsigned char *)(var_r31_2 + temp_r29_2);
        var_r5_2 = (unsigned char *)(var_r31_2 + temp_r30);
        var_r8_2 = var_r7_2 + temp_r30;
        temp_r4_3 = (unsigned char *)(var_r31_2 + temp_r26);
        var_r6_2 = var_r5_2 + temp_r30;
        var_r9_2 = var_r8_2 + temp_r30;
        var_r3_2 = temp_r4_3;
        var_r12 = var_r31_2;
        var_r11 = var_r6_2 + temp_r30;
        var_r10 = var_r9_2 + temp_r30;
        var_ctr_3 = (u32) (temp_r30 + 3) >> 2U;
        if ((s32) temp_r30 > 0) {
            do {
                M2C_FIELD(var_r3_2, s32 *, 0) = (s32) (M2C_FIELD(var_r7_2, u8 *, 1) | (((((M2C_FIELD(var_r7_2, u8 *, 0) << 0x10) & ~0xFF000000) | (M2C_FIELD(var_r12, u8 *, 0) << 0x18)) & ~0xFF00) | ((M2C_FIELD(var_r12, u8 *, 1) << 8) & 0xFF00)));
                temp_r18_2 = M2C_FIELD(var_r7_2, u8 *, 2);
                temp_r21 = M2C_FIELD(var_r7_2, u8 *, 3);
                var_r7_2 += 4;
                temp_r0_10 = M2C_FIELD(var_r12, u8 *, 2);
                temp_r20_2 = M2C_FIELD(var_r12, u8 *, 3);
                var_r12 += 4;
                M2C_FIELD(var_r3_2, s32 *, 4) = (s32) (temp_r21 | (((((temp_r18_2 << 0x10) & ~0xFF000000) | (temp_r0_10 << 0x18)) & ~0xFF00) | ((temp_r20_2 << 8) & 0xFF00)));
                M2C_FIELD(var_r3_2, s32 *, 8) = (s32) (M2C_FIELD(var_r8_2, u8 *, 1) | (((((M2C_FIELD(var_r8_2, u8 *, 0) << 0x10) & ~0xFF000000) | (M2C_FIELD(var_r5_2, u8 *, 0) << 0x18)) & ~0xFF00) | ((M2C_FIELD(var_r5_2, u8 *, 1) << 8) & 0xFF00)));
                temp_r18_3 = M2C_FIELD(var_r8_2, u8 *, 2);
                temp_r21_2 = M2C_FIELD(var_r8_2, u8 *, 3);
                var_r8_2 += 4;
                temp_r0_11 = M2C_FIELD(var_r5_2, u8 *, 2);
                temp_r20_3 = M2C_FIELD(var_r5_2, u8 *, 3);
                var_r5_2 += 4;
                M2C_FIELD(var_r3_2, s32 *, 0xC) = (s32) (temp_r21_2 | (((((temp_r18_3 << 0x10) & ~0xFF000000) | (temp_r0_11 << 0x18)) & ~0xFF00) | ((temp_r20_3 << 8) & 0xFF00)));
                M2C_FIELD(var_r3_2, s32 *, 0x10) = (s32) (M2C_FIELD(var_r9_2, u8 *, 1) | (((((M2C_FIELD(var_r9_2, u8 *, 0) << 0x10) & ~0xFF000000) | (M2C_FIELD(var_r6_2, u8 *, 0) << 0x18)) & ~0xFF00) | ((M2C_FIELD(var_r6_2, u8 *, 1) << 8) & 0xFF00)));
                temp_r18_4 = M2C_FIELD(var_r9_2, u8 *, 2);
                temp_r21_3 = M2C_FIELD(var_r9_2, u8 *, 3);
                var_r9_2 += 4;
                temp_r0_12 = M2C_FIELD(var_r6_2, u8 *, 2);
                temp_r20_4 = M2C_FIELD(var_r6_2, u8 *, 3);
                var_r6_2 += 4;
                M2C_FIELD(var_r3_2, s32 *, 0x14) = (s32) (temp_r21_3 | (((((temp_r18_4 << 0x10) & ~0xFF000000) | (temp_r0_12 << 0x18)) & ~0xFF00) | ((temp_r20_4 << 8) & 0xFF00)));
                M2C_FIELD(var_r3_2, s32 *, 0x18) = (s32) (M2C_FIELD(var_r10, u8 *, 1) | (((((M2C_FIELD(var_r10, u8 *, 0) << 0x10) & ~0xFF000000) | (M2C_FIELD(var_r11, u8 *, 0) << 0x18)) & ~0xFF00) | ((M2C_FIELD(var_r11, u8 *, 1) << 8) & 0xFF00)));
                temp_r18_5 = M2C_FIELD(var_r10, u8 *, 2);
                temp_r20_5 = M2C_FIELD(var_r10, u8 *, 3);
                var_r10 += 4;
                temp_r0_13 = M2C_FIELD(var_r11, u8 *, 2);
                temp_r21_4 = M2C_FIELD(var_r11, u8 *, 3);
                var_r11 += 4;
                M2C_FIELD(var_r3_2, s32 *, 0x1C) = (s32) (temp_r20_5 | (((((temp_r18_5 << 0x10) & ~0xFF000000) | (temp_r0_13 << 0x18)) & ~0xFF00) | ((temp_r21_4 << 8) & 0xFF00)));
                var_r3_2 += 0x20;
                var_ctr_3 -= 1;
            } while (var_ctr_3 != 0);
        }
        LCStoreData(var_r25, (s32) temp_r4_3, temp_r26);
        var_r31_2 = var_r27;
        var_r25 += temp_r26;
        var_r28 -= 4;
    }
    LCQueueWait(0);
    LCDisable();
}

s32 fn_800ACB0C(u32 arg0) {
    return (((((arg0 >> 0x18U) | ((arg0 >> 8U) & 0xFF00 & ~0xFF)) & ~0xFF0000) | ((arg0 << 8) & 0xFF0000)) & ~0xFF000000) | (arg0 << 0x18);
}

u32 fn_800ACB24(u8 *arg0, u32 arg1) {
    s32 temp_r0;
    u32 var_r7;
    u32 var_r8;
    u8 *var_r3;

    var_r3 = arg0;
    var_r8 = 0U;
    var_r7 = 0xAA478422;
    do {
        var_r8 += 1;
        temp_r0 = var_r7 ^ *var_r3;
        var_r3 += 1;
        var_r7 = (var_r7 >> 8U) ^ *(s32 *)((u8 *)lbl_802CF530 + ((temp_r0 * 4) & 0x3FC));
    } while (var_r8 != arg1);
    return var_r7;
}

u32 fn_800ACB68(u8 *arg0, u32 arg1, u32 arg2) {
    s32 temp_r0;
    u32 var_r5;
    u32 var_r8;
    u8 *var_r3;

    var_r3 = arg0;
    var_r5 = arg2;
    var_r8 = 0U;
    do {
        var_r8 += 1;
        temp_r0 = var_r5 ^ *var_r3;
        var_r3 += 1;
        var_r5 = (var_r5 >> 8U) ^ *(s32 *)((u8 *)lbl_802CF530 + ((temp_r0 * 4) & 0x3FC));
    } while (var_r8 != arg1);
    return var_r5;
}

void fn_800ACBA4(void) {
    s32 var_ctr;
    u32 *var_r4;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r3_3;
    u32 var_r3_4;
    u32 var_r3_5;
    u32 var_r3_6;
    u32 var_r3_7;
    u32 var_r3_8;
    u32 var_r5;

    var_r4 = (unsigned long *)(lbl_802CF530);
    var_r5 = 0;
    var_ctr = 0x100;
    do {
        var_r3 = var_r5 >> 1U;
        if (var_r5 & 1) {
            var_r3 = var_r3 ^ 0xEDB80000 ^ 0x8320;
        }
        var_r3_2 = var_r3 >> 1U;
        if (var_r3 & 1) {
            var_r3_2 = var_r3_2 ^ 0xEDB80000 ^ 0x8320;
        }
        var_r3_3 = var_r3_2 >> 1U;
        if (var_r3_2 & 1) {
            var_r3_3 = var_r3_3 ^ 0xEDB80000 ^ 0x8320;
        }
        var_r3_4 = var_r3_3 >> 1U;
        if (var_r3_3 & 1) {
            var_r3_4 = var_r3_4 ^ 0xEDB80000 ^ 0x8320;
        }
        var_r3_5 = var_r3_4 >> 1U;
        if (var_r3_4 & 1) {
            var_r3_5 = var_r3_5 ^ 0xEDB80000 ^ 0x8320;
        }
        var_r3_6 = var_r3_5 >> 1U;
        if (var_r3_5 & 1) {
            var_r3_6 = var_r3_6 ^ 0xEDB80000 ^ 0x8320;
        }
        var_r3_7 = var_r3_6 >> 1U;
        if (var_r3_6 & 1) {
            var_r3_7 = var_r3_7 ^ 0xEDB80000 ^ 0x8320;
        }
        var_r3_8 = var_r3_7 >> 1U;
        if (var_r3_7 & 1) {
            var_r3_8 = var_r3_8 ^ 0xEDB80000 ^ 0x8320;
        }
        *var_r4 = var_r3_8;
        var_r4 += 4;
        var_r5 += 1;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

void fn_800ACC6C(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0) = arg1;
    M2C_FIELD(arg0, u8 *, 1) = (u8) (arg1 >> 8U);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (arg1 >> 0x10U);
    M2C_FIELD(arg0, s8 *, 3) = (s8) (arg1 >> 0x18U);
}

void fn_800ACC8C(s32 arg0) {
    OSResumeThread(arg0 + 0x28);
}

void fn_800ACCB0(s32 arg0, s32 arg2, s32 arg3) {
    u8 temp_r31;

    OSCreateAlarm();
    temp_r31 = OSDisableInterrupts();
    OSSetAlarm(arg0, fn_800ACC8C, arg2, arg3, fn_800ACC8C);
    OSSuspendThread(arg0 + 0x28);
    OSRestoreInterrupts(temp_r31);
}

#pragma push
#pragma peephole off
s32 fn_800ACD30(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r6;

    if (arg1 == (u32) M2C_FIELD(arg0, u32 *, 0x350)) {
        return 1;
    }
    if (arg2 & 0x30) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x34C) ^ arg1;
    if ((u32) (temp_r6 + 0xE0000000) == 0U) {
        M2C_FIELD(arg0, s16 *, 0x348) = 0x100;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 2;
    }
    if ((u32) (temp_r6 + 0xFFE00000) == 0U) {
        M2C_FIELD(arg0, s16 *, 0x348) = 0x200;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 2;
    }
    M2C_FIELD(arg0, s16 *, 0x348) = 0;
    if (temp_r6 & 0xDFDFDFDF) {
        return 0;
    }
    return 2;
}
#pragma pop

s32 fn_800ACDB4(void *arg0, M2C_UNK arg_sp0) {
    u32 sp10;
    u32 spC;                                        /* compiler-managed */
    u16 var_r5;
    u8 sp9;
    u8 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 var_ctr;
    s32 var_r28;
    s32 var_r3;
    u32 temp_r26;
    u32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r3_2;
    u32 temp_r3_3;
    u32 var_r25;
    u32 var_r26;
    u32 var_r27;
    u32 var_r27_2;
    u32 var_r29;
    u16 temp_r30;
    u32 var_r29_2;

    temp_r30 = M2C_FIELD(arg0, u8 *, 0x340);
    var_r28 = 0;
    var_r29 = 0U;
    if (fn_80136498((s32) temp_r30, (s32) &sp9) == 0) {
        temp_r3 = fn_80136408((s32) temp_r30, (s32) &sp9);
        if ((temp_r3 == 0) && (sp9 == 0x28)) {
            if (GBARead((s32) temp_r30, (s32) &sp10, (s32) &sp9) == 0) {
                temp_r3_2 = fn_800ACD30(arg0, sp10, sp9);
                if ((temp_r3_2 == 1) && ((u8) M2C_FIELD(arg0, u8 *, 0x343) != 0)) {
                    var_r28 = 3;
                }
                if ((temp_r3_2 == 1) && ((u8) M2C_FIELD(arg0, u8 *, 0x343) == 0) && (fn_80136408((s32) temp_r30, (s32) &sp9) == 0) && (sp9 == 0x20) && (GBAWrite((s32) temp_r30, (s32) (((s32)arg0) + 0x350), (s32) &sp9) == 0) && (fn_80136408((s32) temp_r30, (s32) &sp9) == 0) && (sp9 == 0x30)) {
                    temp_r26 = M2C_FIELD(arg0, s32 *, 0x384) - M2C_FIELD(arg0, s32 *, 0x380);
                    spC = fn_800ACB0C(temp_r26);
                    if ((GBAWrite((s32) temp_r30, (s32) &spC, (s32) &sp9) == 0) && (GBARead((s32) temp_r30, (s32) &sp10, (s32) &sp9) == 0) && (spC == sp10)) {
                        var_r29 = 1U;
                        M2C_FIELD(arg0, s8 *, 0x347) = 1;
                        var_r27 = 0U;
loop_27:
                        if (var_r27 >= temp_r26) {
                            M2C_FIELD(arg0, s8 *, 0x347) = 2;
                            while (1) {
                                if ((u8) M2C_FIELD(arg0, u8 *, 0x342) == 0) {
                                    temp_ret = fn_80136408((s32) temp_r30, (s32) &sp9);
                                    if ((temp_ret == 0) && !(sp9 & 8)) {
                                        fn_800ACCB0((long)(arg0), (long)((s32) (u32) (u64) temp_ret), (long)(0));
                                        continue;
                                    }
                                    if ((fn_80136498((s32) temp_r30, (s32) &sp9) == 0) && (fn_80136408((s32) temp_r30, (s32) &sp9) == 0) && (sp9 == 8) && (GBARead((s32) temp_r30, (s32) &sp10, (s32) &sp9) == 0) && (fn_800ACD30(arg0, sp10, sp9) == 2) && (GBAWrite((s32) temp_r30, (s32) (((s32)arg0) + 0x34C)) == 0)) {
                                        M2C_FIELD(arg0, s8 *, 0x347) = 3;
                                        return 1;
                                    }
                                    goto block_90;
                                }
                                break;
                            }
                            goto block_90;
                        }
                        var_r25 = 0U;
                        while (1) {
                            if ((u8) M2C_FIELD(arg0, u8 *, 0x342) == 0) {
                                temp_ret_2 = fn_80136408((s32) temp_r30, (s32) &sp9);
                                if ((temp_ret_2 == 0) && ((s32) (sp9 & 0x30) == 0x30)) {
                                    if (sp9 & 2) {
                                        var_r25 += 1;
                                        if (var_r25 <= 9U) {
                                            fn_800ACCB0((long)(arg0), (long)((s32) (u32) (u64) temp_ret_2), (long)(0));
                                            continue;
                                        }
                                        goto block_90;
                                    }
                                    spC = *(((u8 *)M2C_FIELD(arg0, s32 *, 0x380)) + var_r27);
                                    if (GBAWrite((s32) temp_r30, &spC, &sp9) == 0) {
                                        var_r27 += 4;
                                        goto loop_27;
                                    }
                                    goto block_90;
                                }
                            }
                            break;
                        }
                        goto block_90;
                    }
                }
                goto block_90;
            }
            goto block_90;
        }
        if ((temp_r3 == 0) && (sp9 == 8) && (GBARead((s32) temp_r30, (s32) &sp10, (s32) &sp9) == 0) && (fn_800ACD30(arg0, sp10, sp9) == 2)) {
            var_r29 = 1U;
            if ((u8) M2C_FIELD(arg0, u8 *, 0x344) != 0) {
                spC = M2C_FIELD(arg0, u32 *, 0x34C);
                if ((u8) M2C_FIELD(arg0, u8 *, 0x345) != 0) {
                    var_r3 = 2;
                    M2C_FIELD(arg0, s8 *, 0x347) = 0;
                    if (M2C_FIELD(arg0, u16 *, 0x348) & 1) {
                        return 4;
                    }
                    /* Duplicate return node #93. Try simplifying control flow for better match */
                    return var_r3;
                }
                goto block_49;
            }
            M2C_FIELD(arg0, s8 *, 0x347) = 4;
            spC = M2C_FIELD(arg0, u32 *, 0x34C) | 0x20200000 | 0x2020;
block_49:
            if ((fn_80136408((s32) temp_r30, (s32) &sp9) == 0) && (sp9 == 0) && (GBAWrite((s32) temp_r30, &spC, &sp9) == 0)) {
                if ((u8) M2C_FIELD(arg0, u8 *, 0x344) != 0) {
                    var_r3 = 2;
                    M2C_FIELD(arg0, s8 *, 0x347) = 0;
                    if (M2C_FIELD(arg0, u16 *, 0x348) & 1) {
                        return 4;
                    }
                    /* Duplicate return node #93. Try simplifying control flow for better match */
                    return var_r3;
                }
                while (1) {
                    if ((u8) M2C_FIELD(arg0, u8 *, 0x342) != 0) {
                        M2C_FIELD(arg0, s8 *, 0x347) = 6;
                        return 6;
                    }
                    temp_ret_3 = fn_80136408((s32) temp_r30);
                    if (temp_ret_3 == 0) {
                        temp_r0 = sp9 & 0x30;
                        if ((temp_r0 != 0x30) && (temp_r0 != 0)) {
                            if ((s32) (sp9 & 0x32) == 0x20) {
                                M2C_FIELD(arg0, s32 *, 0x358) = OSGetTick();
                                spC = M2C_FIELD(arg0, s32 *, 0x358);
                                if ((GBAWrite((s32) temp_r30, (s32) &spC, (s32) &sp9) == 0) && ((s32) (sp9 & 0x30) == 0x20)) {
                                    var_r27_2 = 0U;
loop_64:
                                    var_r26 = 0U;
                                    while (1) {
                                        temp_ret_4 = fn_80136408((s32) temp_r30, (s32) &sp9);
                                        if ((temp_ret_4 == 0) && ((s32) (sp9 & 0x30) == 0x20)) {
                                            if ((s32) (sp9 & 0xA) != 8) {
                                                var_r26 += 1;
                                                if (var_r26 <= 9U) {
                                                    fn_800ACCB0((long)(arg0), (long)((s32) (u32) (u64) temp_ret_4), (long)(0));
                                                    continue;
                                                }
                                                goto block_90;
                                            }
                                            if (GBARead((s32) temp_r30, &sp10, (s32) &sp9) == 0) {
                                                temp_r0_2 = var_r27_2 + 0x388;
                                                var_r27_2 += 4;
                                                *(s32 *)(((u8 *)arg0) + temp_r0_2) = sp10 ^ M2C_FIELD(arg0, s32 *, 0x358);
                                                if (var_r27_2 >= 0x1040U) {
                                                    temp_r28 = fn_800ACB0C(M2C_FIELD(arg0, u32 *, 0x13C4));
                                                    var_r29_2 = 0;
                                                    while (1) {
                                                        sp8 = var_r29_2;
                                                        if (temp_r28 != fn_800ACB68(&sp8, 1U, M2C_FIELD(arg0, u32 *, 0x354))) {
                                                            var_r29_2 += 1;
                                                            if (var_r29_2 < 0x100U) {
                                                                continue;
                                                            }
                                                        }
                                                        break;
                                                    }
                                                    if (var_r29_2 == 0x100) {
                                                        M2C_FIELD(arg0, s8 *, 0x347) = 7;
                                                        return 7;
                                                    }
                                                    temp_r3_3 = fn_800ACB0C(fn_800ACB24(&sp8, 1U));
                                                    var_r5 = 0;
                                                    var_ctr = 0x40F;
                                                    do {
                                                        temp_r4 = var_r5 + 0x388;
                                                        var_r5 += 4;
                                                        *(s32 *)(((u8 *)arg0) + temp_r4) = *(s32 *)(((u8 *)arg0) + temp_r4) ^ temp_r3_3;
                                                        var_ctr -= 1;
                                                    } while (var_ctr != 0);
                                                    temp_r28_2 = fn_800ACB0C(M2C_FIELD(arg0, u32 *, 0x13C0));
                                                    if (fn_800ACB68((unsigned char *)(((s32)arg0) + 0x388), 0x1038U, M2C_FIELD(arg0, u32 *, 0x354)) != temp_r28_2) {
                                                        M2C_FIELD(arg0, s8 *, 0x347) = 7;
                                                        return 7;
                                                    }
                                                    M2C_FIELD(arg0, s8 *, 0x347) = 5;
                                                    return 5;
                                                }
                                                goto loop_64;
                                            }
                                            goto block_90;
                                        }
                                        break;
                                    }
                                    goto block_90;
                                }
                                goto block_90;
                            }
                            fn_800ACCB0((long)(arg0), (long)((s32) (u32) (u64) temp_ret_3), (long)(0));
                            continue;
                        }
                    }
                    break;
                }
                if (fn_80136408((s32) temp_r30, (s32) &sp9) == 0) {
                    temp_r0_3 = sp9 & 0x30;
                    if (temp_r0_3 == 0) {
                        M2C_FIELD(arg0, s8 *, 0x347) = 6;
                        return 6;
                    }
                    if (temp_r0_3 == 0x30) {
                        if (sp9 & 8) {
                            M2C_FIELD(arg0, s8 *, 0x347) = 7;
                            return 7;
                        }
                        M2C_FIELD(arg0, s8 *, 0x347) = 8;
                        return 8;
                    }
                    goto block_90;
                }
                goto block_90;
            }
            goto block_90;
        }
        goto block_90;
    }
block_90:
    if (var_r29 != 0U) {
        M2C_FIELD(arg0, s8 *, 0x347) = 9;
        return 9;
    }
    var_r3 = var_r28;
    M2C_FIELD(arg0, s8 *, 0x347) = 0;
    return var_r3;
}

void fn_800AD41C(void) {
    s32 sp3C;
    M2C_UNK sp44;
    M2C_UNK sp8;
    s32 temp_r3;
    u8 temp_r3_2;

    if (((s32) lbl_803507A4 == 0) && (strcpy(&sp44, lbl_8022B678), strcat(&sp44, *((u8 *)lbl_8022B564 + (lbl_803507A8 * 4))), ((fn_800254AC(&sp44, &sp8) == 0) == 0)) && (sp3C != 0U) && (temp_r3 = DVDReadPrio(&sp8, lbl_803507A0, (sp3C + 0x1F) & 0xFFFFFFE0, 0, 2), ((temp_r3 < 0) == 0))) {
        if ((u32) temp_r3 < sp3C) {
            return;
        }
        DVDClose(&sp8);
        memmove(lbl_803507A0 + 0x34, lbl_803507A0, sp3C);
        memset((void *)(lbl_803507A0), 0, 0x34);
        temp_r3_2 = sp3C + 0x34;
        memset((void *)(temp_r3_2 + lbl_803507A0), 0, lbl_803507AC - temp_r3_2);
        lbl_803507A4 = 1;
    }
}

void fn_800AD518(void *arg0) {
    fn_800AD41C();
    fn_800ACDB4((void *)(arg0), (long)(0));
    M2C_FIELD(arg0, s8 *, 0x346) = 1;
}

void fn_800AD554(void *arg0, s8 arg1, void *arg2, u32 arg3, void *arg4, s8 arg5, s32 arg6, M2C_UNK arg_sp0) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_9;
    u32 var_r5;
    s32 var_ctr;
    u32 temp_r0_8;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u16 var_r3_2;
    s32 temp_r26;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r4_5;
    u8 temp_r4_6;
    u8 temp_r4_7;
    u8 temp_r4_8;
    u8 *temp_r25;
    u8 *temp_r31;
    u8 *var_r3;

    memset(arg0, 0, 0x33c8);
    M2C_FIELD(arg0, s8 *, 0x340) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34C) = (s32) (M2C_FIELD(arg2, u8 *, 3) | (((((M2C_FIELD(arg2, u8 *, 1) << 0x10) & ~0xFF000000) | (M2C_FIELD(arg2, u8 *, 0) << 0x18)) & ~0xFF00) | ((M2C_FIELD(arg2, u8 *, 2) << 8) & 0xFF00)));
    M2C_FIELD(arg0, s8 *, 0x344) = (s8) (arg6 & 1);
    M2C_FIELD(arg0, s8 *, 0x343) = (s8) (arg6 & 2);
    M2C_FIELD(arg0, s8 *, 0x345) = (s8) (arg6 & 4);
    M2C_FIELD(arg0, s32 *, 0x354) = 0x47504145;
    if (arg3 == 0x4AU) {
        M2C_FIELD(arg0, s32 *, 0x350) = 0x5053414A;
    } else {
        M2C_FIELD(arg0, s32 *, 0x350) = 0x50534145;
    }
    temp_r31 = (unsigned char *)(lbl_803507A0);
    temp_r25 = (unsigned char *)(lbl_803507A0 + lbl_803507AC);
    temp_r26 = (long)(temp_r25 - lbl_803507A0);
    M2C_FIELD(arg0, u8 **, 0x380) = (u8 *) lbl_803507A0;
    M2C_FIELD(arg0, u8 **, 0x384) = temp_r25;
    fn_800ACC6C((void *)(lbl_803507A0 + 0x2C), temp_r26 - 0x3C);
    var_r3 = arg4;
    var_r5 = 0U;
    var_ctr = 4;
    while (1) {
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0);
        if (temp_r4 != 0) {
            temp_r0 = var_r5 + 4;
            var_r5 += 1;
            *(temp_r31 + temp_r0) = temp_r4;
            temp_r4_2 = M2C_FIELD(var_r3, u8 *, 1);
            if (temp_r4_2 != 0) {
                temp_r0_2 = var_r5 + 4;
                var_r5 += 1;
                *(temp_r31 + temp_r0_2) = temp_r4_2;
                temp_r4_3 = M2C_FIELD(var_r3, u8 *, 2);
                if (temp_r4_3 != 0) {
                    temp_r0_3 = var_r5 + 4;
                    var_r5 += 1;
                    *(temp_r31 + temp_r0_3) = temp_r4_3;
                    temp_r4_4 = M2C_FIELD(var_r3, u8 *, 3);
                    if (temp_r4_4 != 0) {
                        temp_r0_4 = var_r5 + 4;
                        var_r5 += 1;
                        *(temp_r31 + temp_r0_4) = temp_r4_4;
                        temp_r4_5 = M2C_FIELD(var_r3, u8 *, 4);
                        if (temp_r4_5 != 0) {
                            temp_r0_5 = var_r5 + 4;
                            var_r5 += 1;
                            *(temp_r31 + temp_r0_5) = temp_r4_5;
                            temp_r4_6 = M2C_FIELD(var_r3, u8 *, 5);
                            if (temp_r4_6 != 0) {
                                temp_r0_6 = var_r5 + 4;
                                var_r5 += 1;
                                *(temp_r31 + temp_r0_6) = temp_r4_6;
                                temp_r4_7 = M2C_FIELD(var_r3, u8 *, 6);
                                if (temp_r4_7 != 0) {
                                    temp_r0_7 = var_r5 + 4;
                                    var_r5 += 1;
                                    *(temp_r31 + temp_r0_7) = temp_r4_7;
                                    temp_r4_8 = M2C_FIELD(var_r3, u8 *, 7);
                                    if (temp_r4_8 != 0) {
                                        var_r3 += 8;
                                        *(temp_r31 + (var_r5 + 4)) = temp_r4_8;
                                        var_r5 += 1;
                                        var_ctr -= 1;
                                        if (var_ctr != 0) {
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    var_r3_2 = 0x20 - var_r5;
    if (var_r5 < 0x20U) {
        temp_r0_8 = var_r3_2 >> 3U;
        var_ctr_2 = temp_r0_8;
        if (temp_r0_8 != 0) {
            do {
                *(temp_r31 + (var_r5 + 4)) = 0;
                *(temp_r31 + (var_r5 + 5)) = 0;
                *(temp_r31 + (var_r5 + 6)) = 0;
                *(temp_r31 + (var_r5 + 7)) = 0;
                *(temp_r31 + (var_r5 + 8)) = 0;
                *(temp_r31 + (var_r5 + 9)) = 0;
                *(temp_r31 + (var_r5 + 0xA)) = 0;
                temp_r0_9 = var_r5 + 0xB;
                var_r5 += 8;
                *(temp_r31 + temp_r0_9) = 0;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
            var_r3_2 &= 7;
            if (var_r3_2 != 0) {
                goto block_17;
            }
        } else {
block_17:
            var_ctr_3 = var_r3_2;
            do {
                temp_r0_10 = var_r5 + 4;
                var_r5 += 1;
                *(temp_r31 + temp_r0_10) = 0;
                var_ctr_3 -= 1;
            } while (var_ctr_3 != 0);
        }
    }
    M2C_FIELD(temp_r31, s8 *, 0x28) = 2;
    M2C_FIELD(temp_r31, s8 *, 0x29) = arg5;
    fn_800ACC6C(temp_r31 + 0x30, 8);
    memcpy(temp_r25 - 8, arg2, 4);
    memcpy(temp_r25 - 4, (const void *)(((s32)arg0) + 0x354), 4);
    fn_800ACC6C(temp_r31, fn_800ACB24(temp_r31 + 4, temp_r26 - 4));
    OSInitMessageQueue(((u8 *)arg0) + 0x35C, ((u8 *)arg0) + 0x37C, 1);
    /* draft: did not compile: OSCreateThread(arg0 + 0x28, fn_800AD518, arg0, arg0 + 0x33C8, 0x2000, 8, 0); */
    OSResumeThread(((s32)arg0) + 0x28);
}

void CardEInit(void) {
    s32 sp3C;
    M2C_UNK sp44;
    M2C_UNK sp8;
    s32 temp_r4;
    u32 temp_r3;

    fn_800ACBA4();
    lbl_803507A8 = OSGetTick() % 69;
    strcpy((long *)(&sp44), (long *)(lbl_8022B678));
    strcat(&sp44, lbl_8022B564[lbl_803507A8]);
    if ((fn_800254AC(&sp44, &sp8) != 0) && (sp3C != 0U)) {
        temp_r4 = (sp3C + 0x5B) & 0xFFFFFFE0;
        lbl_803507AC = temp_r4;
        temp_r3 = OSAllocFromHeap(lbl_8034FE78, temp_r4);
        lbl_803507A0 = temp_r3;
        if (temp_r3 != 0U) {
            memset((void *)(0), (int)(lbl_803507AC), (unsigned long)(0));
            DVDClose(&sp8);
        }
    }
}

void CardECleanup(void) {
    if ((u32) lbl_803507A0 != 0U) {
        OSFreeToHeap(lbl_8034FE78, (s32) lbl_803507A0);
        lbl_803507A0 = 0U;
        lbl_803507A4 = 0;
    }
}

void fn_800AD920(void) {
    hsdInitClassInfo(lbl_8022B688, lbl_802A8AA0, (s32) ((u8 *)lbl_8022B688 + 0x54), (s32) ((u8 *)lbl_8022B688 + 0x70), 0x54, 0x20);
    M2C_FIELD(lbl_8022B688, M2C_UNK **, 0x44) = fn_800AD97C;
}
