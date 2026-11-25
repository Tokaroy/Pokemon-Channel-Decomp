/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(M2C_UNK *);
s32 fn_8013A1B8(M2C_UNK);
extern M2C_UNK lbl_803477C0;
extern s32 lbl_80350EEC;
extern s32 lbl_80350EF0;
extern s32 lbl_80350EF4;
extern s32 lbl_80350ED8;

void CardScheduleExec();
s32 fn_80139730(s32 arg0, s32 arg1);
s32 fn_8013983C(s32 arg0);
void fn_8013992C(void);
void fn_80139938(void);
void fn_8013998C(void);
s32 fn_80139998(u8 *arg0);
void method_setRegion(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80139A50(s32 arg0, void *arg1, s32 arg2);
void fn_80139BAC(s32 arg0, void *arg1);
u32 fn_80139C00(void *arg0, s32 arg1);
s32 fn_80139C84(void *arg0, s32 arg1);

void CardScheduleExec() { } /* draft: stub */

s32 fn_80139730(s32 arg0, s32 arg1) {
    s32 sp8[9];
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r7_2;
    u8 *temp_r3;

    sp8[0] = 0xD;
    sp8[1] = arg0;
    sp8[4] = arg1;
    sp8[5] = 0;
    sp8[6] = 0;
    sp8[8] = 0;
    sp8[7] = fn_8013A1B8(0xD);
    OSDisableInterrupts();
    temp_r29 = lbl_80350EF0;
    temp_r31 = lbl_80350EF4;
    temp_r30 = *((u8 *)&lbl_803477C0 + (lbl_80350EF0 * 0x24));
    OSRestoreInterrupts(&lbl_803477C0);
    if ((temp_r31 != 2) && ((s32) lbl_80350EEC == temp_r29) && ((temp_r31 != 0) || ((s32) lbl_80350EEC != temp_r29) || (temp_r30 != 0))) {
        return -0x109;
    }
    temp_r7 = lbl_80350EEC + 1;
    temp_r7_2 = temp_r7 >> 0x1FU;
    temp_r6 = (temp_r7 << 0x19) - temp_r7_2;
    temp_r3 = (u8 *)&lbl_803477C0 + (lbl_80350EEC * 0x24);
    lbl_80350EEC = ((temp_r6 << 7) | (temp_r6 >> 0x19U)) + temp_r7_2;
    memcpy((void *)(temp_r3), (const void *)(sp8), (unsigned long)(0x24));
    if (temp_r31 == 2) {
        lbl_80350EF4 = 0;
    }
    return 0;
}

s32 fn_8013983C(s32 arg0) {
    s32 spC;
    s32 sp8;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r7_2;
    void *temp_r3;

    spC = arg0;
    sp8 = 0xE;
    OSDisableInterrupts();
    temp_r29 = lbl_80350EF0;
    temp_r31 = lbl_80350EF4;
    temp_r30 = *(&lbl_803477C0 + (lbl_80350EF0 * 0x24));
    OSRestoreInterrupts(&lbl_803477C0);
    if ((temp_r31 != 2) && ((s32) lbl_80350EEC == temp_r29) && ((temp_r31 != 0) || ((s32) lbl_80350EEC != temp_r29) || (temp_r30 != 0))) {
        return -0x109;
    }
    temp_r7 = lbl_80350EEC + 1;
    temp_r7_2 = temp_r7 >> 0x1FU;
    temp_r6 = (temp_r7 << 0x19) - temp_r7_2;
    temp_r3 = &lbl_803477C0 + (lbl_80350EEC * 0x24);
    lbl_80350EEC = ((temp_r6 << 7) | (temp_r6 >> 0x19U)) + temp_r7_2;
    memcpy((void *)(temp_r3), (const void *)(&sp8), (unsigned long)(0x24));
    if (temp_r31 == 2) {
        lbl_80350EF4 = 0;
    }
    return 0;
}

void fn_8013992C(void) {
    lbl_80350ED8 = lbl_80350EEC;
}

void fn_80139938(void) {
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32) lbl_80350ED8 >= 0) {
        var_r5 = lbl_80350ED8;
loop_3:
        if (var_r5 != (s32) lbl_80350EEC) {
            temp_r3 = var_r5 + 1;
            temp_r3_2 = temp_r3 >> 0x1FU;
            temp_r0 = (temp_r3 << 0x19) - temp_r3_2;
            *(&lbl_803477C0 + (var_r5 * 0x24)) = 0;
            var_r5 = ((temp_r0 << 7) | (temp_r0 >> 0x19U)) + temp_r3_2;
            goto loop_3;
        }
        lbl_80350EEC = lbl_80350ED8;
    }
}

void fn_8013998C(void) {
    lbl_80350ED8 = -1;
}






