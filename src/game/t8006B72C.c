/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_80038808(void *, M2C_UNK);
M2C_UNK fn_80038B14();
M2C_UNK fn_80038F80();
M2C_UNK fn_80070680();
M2C_UNK OSGetTime();
M2C_UNK OSTicksToCalendarTime(s32 *);
extern M2C_UNK lbl_802237EC;
extern M2C_UNK lbl_80223A80;
extern s32 lbl_80350648;
M2C_UNK fn_80063040();
M2C_UNK fn_80020694(s32, M2C_UNK);
M2C_UNK FreePictureSD(s32);
M2C_UNK fn_80068BB8();
M2C_UNK OSJoinThread(M2C_UNK *, M2C_UNK);
M2C_UNK VIWaitForRetrace();
extern M2C_UNK lbl_802C2388;
extern s32 lbl_80350600;
extern s32 lbl_80350604;
extern s8 lbl_8035060C;
extern s8 lbl_8035063C;
extern s32 lbl_80350640;
extern s32 lbl_8035064C;
M2C_UNK __dl__FPv(void *);
M2C_UNK fn_800387CC(void *, M2C_UNK);
M2C_UNK fn_8007061C(void *, M2C_UNK);
extern M2C_UNK lbl_80223828;
extern M2C_UNK lbl_80223864;
extern M2C_UNK lbl_802238A0;
extern M2C_UNK lbl_80223918;
extern M2C_UNK lbl_80223944;
extern M2C_UNK lbl_80223970;
extern M2C_UNK lbl_8022399C;
extern M2C_UNK lbl_802239C8;
extern M2C_UNK lbl_802239F4;
extern M2C_UNK lbl_80223A20;
extern M2C_UNK lbl_80223A60;
extern s8 lbl_8035060D;

void fn_8006B72C(void *arg0);
void *fn_8006BCA4(void *arg0);
void fn_8006BDEC(void);
void TerminatePokemonMini(void);
void *fn_8006BE94(void *arg0, s16 arg1);
void DisablePokemonMiniController(void);
void EnablePokemonMiniController(void);
void SetPokemonMiniVolume(void);
void fn_8006C138(void *arg0);
void fn_8006C1A0(void *arg0);
void fn_8006C210(void);
void fn_8006C214(void);
void fn_8006C218(void);
void fn_8006C21C(void);
void fn_8006C220(void *arg0);
void fn_8006C234(void);
void fn_8006C238(void);
void fn_8006C23C(void);
void fn_8006C240(void);
void fn_8006C244(void *arg0);
void fn_8006C278(void *arg0, u32 arg1, u8 *arg2);
void fn_8006C2F4(void *arg0, u32 arg1, s8 arg2);
void fn_8006C360(void *arg0);
void fn_8006C394(void *arg0);
void fn_8006C53C(void);
void fn_8006C540(void);
void fn_8006C544(void *arg0, s32 arg1, u8 *arg2);
void fn_8006C708(void *arg0, s32 arg1, u8 arg2);
void fn_8006CB80(void *arg0);
void fn_8006CB8C(void);
void fn_8006CB90(void);
void fn_8006CB94(void *arg0, s32 arg1, u8 *arg2);

void fn_8006B72C(void *arg0) {
    u32 temp_r30;
    u32 temp_r30_10;
    u32 temp_r30_11;
    u32 temp_r30_2;
    u32 temp_r30_3;
    u32 temp_r30_4;
    u32 temp_r30_5;
    u32 temp_r30_6;
    u32 temp_r30_7;
    u32 temp_r30_8;
    u32 temp_r30_9;
    u32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r3;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;

    fn_80070680(((s32)arg0) + 0x14);
    temp_r3 = M2C_FIELD(arg0, u8 **, 0x6390);
    if (temp_r3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x6394);
    if (temp_r3_2 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_2, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x63AC);
    if (temp_r3_3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_4 = M2C_FIELD(arg0, u8 **, 0x63B0);
    if (temp_r3_4 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_4, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_5 = M2C_FIELD(arg0, u8 **, 0x63B4);
    if (temp_r3_5 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_5, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x6398);
    if (temp_r3_6 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_6, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_7 = M2C_FIELD(arg0, u8 **, 0x63A0);
    if (temp_r3_7 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_7, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_8 = M2C_FIELD(arg0, u8 **, 0x63A4);
    if (temp_r3_8 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_8, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_9 = M2C_FIELD(arg0, u8 **, 0x63A8);
    if (temp_r3_9 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_9, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_10 = M2C_FIELD(arg0, u8 **, 0x639C);
    if (temp_r3_10 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_10, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    temp_r3_11 = M2C_FIELD(arg0, u8 **, 0x63B8);
    if (temp_r3_11 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_11, u8 **, 4), M2C_UNK (**)(), 8)();
    }
    M2C_FIELD(arg0, u32 *, 0x638C) = 0U;
    memset((void *)(((s32)arg0) + 0x63BC), 0xFF, 0x2100);
    M2C_FIELD(arg0, s32 *, 0x863BC) = 0x2100;
    fn_80038F80(((s32)arg0) + 0x86790);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    /* draft: did not compile: fn_80038B14(arg0 + 0x638C, arg0 + 0x14, 0); */
    temp_r0 = (unsigned char *)(((s32)arg0) + 0x867D4);
    M2C_FIELD(arg0, u8 **, 0x6390) = temp_r0;
    if (temp_r0 != NULL) {
        temp_r30 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x867D4) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867D8), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x867D4));
        }
        M2C_FIELD(arg0, u32 *, 0x867D4) = temp_r30;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867D8), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x867D4));
    }
    temp_r0_2 = (unsigned char *)(((s32)arg0) + 0x867E4);
    M2C_FIELD(arg0, u8 **, 0x63AC) = temp_r0_2;
    if (temp_r0_2 != NULL) {
        temp_r30_2 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x867E4) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867E8), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x867E4));
        }
        M2C_FIELD(arg0, u32 *, 0x867E4) = temp_r30_2;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867E8), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x867E4));
    }
    temp_r0_3 = (unsigned char *)(((s32)arg0) + 0x867F0);
    M2C_FIELD(arg0, u8 **, 0x63B0) = temp_r0_3;
    if (temp_r0_3 != NULL) {
        temp_r30_3 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x867F0) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867F4), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x867F0));
        }
        M2C_FIELD(arg0, u32 *, 0x867F0) = temp_r30_3;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867F4), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x867F0));
    }
    temp_r0_4 = (unsigned char *)(((s32)arg0) + 0x867F8);
    M2C_FIELD(arg0, u8 **, 0x63B4) = temp_r0_4;
    if (temp_r0_4 != NULL) {
        temp_r30_4 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x867F8) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867FC), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x867F8));
        }
        M2C_FIELD(arg0, u32 *, 0x867F8) = temp_r30_4;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x867FC), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x867F8));
    }
    temp_r0_5 = (unsigned char *)(((s32)arg0) + 0x8680C);
    M2C_FIELD(arg0, u8 **, 0x63A0) = temp_r0_5;
    if (temp_r0_5 != NULL) {
        temp_r30_5 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x8680C) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86810), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x8680C));
        }
        M2C_FIELD(arg0, u32 *, 0x8680C) = temp_r30_5;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86810), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x8680C));
    }
    temp_r0_6 = (unsigned char *)(((s32)arg0) + 0x8681C);
    M2C_FIELD(arg0, u8 **, 0x63A8) = temp_r0_6;
    if (temp_r0_6 != NULL) {
        temp_r30_6 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x8681C) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86820), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x8681C));
        }
        M2C_FIELD(arg0, u32 *, 0x8681C) = temp_r30_6;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86820), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x8681C));
    }
    temp_r0_7 = (unsigned char *)(((s32)arg0) + 0x86830);
    M2C_FIELD(arg0, u8 **, 0x63A4) = temp_r0_7;
    if (temp_r0_7 != NULL) {
        temp_r30_7 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x86830) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86834), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x86830));
        }
        M2C_FIELD(arg0, u32 *, 0x86830) = temp_r30_7;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86834), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x86830));
    }
    temp_r0_8 = (unsigned char *)(((s32)arg0) + 0x868DC);
    M2C_FIELD(arg0, u8 **, 0x6394) = temp_r0_8;
    if (temp_r0_8 != NULL) {
        temp_r30_8 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x868DC) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x868E0), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x868DC));
        }
        M2C_FIELD(arg0, u32 *, 0x868DC) = temp_r30_8;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x868E0), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x868DC));
    }
    temp_r0_9 = (unsigned char *)(((s32)arg0) + 0x868EC);
    M2C_FIELD(arg0, u8 **, 0x6398) = temp_r0_9;
    if (temp_r0_9 != NULL) {
        temp_r30_9 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x868EC) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x868F0), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x868EC));
        }
        M2C_FIELD(arg0, u32 *, 0x868EC) = temp_r30_9;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x868F0), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x868EC));
    }
    temp_r0_10 = (unsigned char *)(((s32)arg0) + 0x86C24);
    M2C_FIELD(arg0, u8 **, 0x639C) = temp_r0_10;
    if (temp_r0_10 != NULL) {
        temp_r30_10 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x86C24) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86C28), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x86C24));
        }
        M2C_FIELD(arg0, u32 *, 0x86C24) = temp_r30_10;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x86C28), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x86C24));
    }
    temp_r0_11 = (unsigned char *)(((s32)arg0) + 0x88C6C);
    M2C_FIELD(arg0, u8 **, 0x63B8) = temp_r0_11;
    if (temp_r0_11 != NULL) {
        temp_r30_11 = M2C_FIELD(arg0, u32 *, 0x638C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x88C6C) != 0U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88C70), M2C_UNK (**)(u8 *), 8)((unsigned char *)(((s32)arg0) + 0x88C6C));
        }
        M2C_FIELD(arg0, u32 *, 0x88C6C) = temp_r30_11;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88C70), M2C_UNK (**)(u8 *), 0xC)((unsigned char *)(((s32)arg0) + 0x88C6C));
    }
    fn_80038808((void *)(((s32)arg0) + 0x638C), 0);
    temp_r0_12 = (unsigned char *)(((s32)arg0) + 0x638C);
    M2C_FIELD(arg0, u8 **, 0x86798) = temp_r0_12;
    if (temp_r0_12 != NULL) {
        var_r0 = M2C_FIELD(arg0, u32 *, 0x638C);
    } else {
        var_r0 = 0U;
    }
    M2C_FIELD(arg0, u32 *, 0x86794) = var_r0;
    /* draft: did not compile: M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88C90), M2C_UNK (**)(u8 *, u8 *), 8)(arg0 + 0x88C8C, arg0 + 0x80000); */
}

void *fn_8006BCA4(void *arg0) {
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u8 sp1C;
    s32 sp8;
    s8 temp_r6;
    u8 temp_r4;
    s8 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 4) = &lbl_80223A80;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &lbl_802237EC;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    /* draft: did not compile: memcpy(arg0 + 0x28, lbl_80350648, 0x2000); */
    if ((u32) M2C_FIELD(arg0, u32 *, 0x28) == 0U) {
        M2C_FIELD(arg0, u32 *, 0x28) = 0x47424D4EU;
        M2C_FIELD(arg0, s32 *, 0x201A) = 0x0103011F;
    }
    M2C_FIELD(arg0, s32 *, 0x201E) = 0;
    OSGetTime();
    M2C_FIELD(arg0, u8 *, 0x2021) = (u8) (sp1C % 100);
    OSTicksToCalendarTime(&sp8);
    M2C_FIELD(arg0, u8 *, 0x2022) = (u8) (sp18 + 1);
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x2024);
    M2C_FIELD(arg0, u8 *, 0x2023) = (u8) sp14;
    M2C_FIELD(arg0, u8 *, 0x2024) = (u8) sp10;
    M2C_FIELD(arg0, u8 *, 0x2025) = (u8) spC;
    M2C_FIELD(arg0, u8 *, 0x2026) = (u8) sp8;
    temp_r4 = M2C_FIELD(arg0, u8 *, 0x2025);
    temp_r6 = (u8) M2C_FIELD(arg0, s32 *, 0x201E) + M2C_FIELD(arg0, u8 *, 0x201F) + M2C_FIELD(arg0, u8 *, 0x2020) + M2C_FIELD(arg0, u8 *, 0x2021) + M2C_FIELD(arg0, u8 *, 0x2022) + M2C_FIELD(arg0, u8 *, 0x2023) + temp_r5 + temp_r4 + M2C_FIELD(arg0, u8 *, 0x2026);
    M2C_FIELD(arg0, s8 *, 0x2027) = temp_r6;
    fn_8006BDEC();
    return arg0;
}

void fn_8006BDEC(void) {
    fn_80063040();
}

void TerminatePokemonMini(void) {
    s32 temp_r31;

    lbl_8035063C = 0;
    lbl_8035060C = 1;
    OSJoinThread(&lbl_802C2388, 0);
    fn_80068BB8();
    temp_r31 = lbl_80350600;
    lbl_80350600 = 0;
    VIWaitForRetrace();
    fn_8006BE94((void *)(temp_r31), -1);
    FreePictureSD(temp_r31);
    FreePictureSD(lbl_8035064C);
    fn_80020694(lbl_80350640, 1);
    FreePictureSD(lbl_80350604);
}

void *fn_8006BE94(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        if ((((s32)arg0) + 0x88C8C) != 0) {
            M2C_FIELD(arg0, M2C_UNK **, 0x88C90) = &lbl_80223828;
            if ((((s32)arg0) + 0x88C8C) != 0) {
                M2C_FIELD(arg0, M2C_UNK **, 0x88C90) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x88C6C) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x88C70) = &lbl_80223864;
            if ((((s32)arg0) + 0x88C6C) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x88C70) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x86C24) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x86C28) = &lbl_802237EC;
            memcpy((void *)(lbl_80350648), (const void *)(((s32)arg0) + 0x86C4C), 0x2000);
            if ((((s32)arg0) + 0x86C24) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x86C28) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x868EC) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x868F0) = &lbl_802238A0;
            if ((((s32)arg0) + 0x868EC) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x868F0) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x868DC) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x868E0) = &lbl_80223918;
            if ((((s32)arg0) + 0x868DC) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x868E0) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x86830) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x86834) = &lbl_80223944;
            if ((((s32)arg0) + 0x86830) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x86834) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x8681C) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x86820) = &lbl_80223970;
            if ((((s32)arg0) + 0x8681C) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x86820) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x8680C) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x86810) = &lbl_8022399C;
            if ((((s32)arg0) + 0x8680C) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x86810) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x867F8) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x867FC) = &lbl_802239C8;
            if ((((s32)arg0) + 0x867F8) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x867FC) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x867F0) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x867F4) = &lbl_802239F4;
            if ((((s32)arg0) + 0x867F0) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x867F4) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x867E4) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x867E8) = &lbl_80223A20;
            if ((((s32)arg0) + 0x867E4) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x867E8) = &lbl_80223A80;
            }
        }
        if ((((s32)arg0) + 0x867D4) != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x867D8) = &lbl_80223A60;
            if ((((s32)arg0) + 0x867D4) != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0x867D8) = &lbl_80223A80;
            }
        }
        fn_800387CC((void *)(((s32)arg0) + 0x638C), -1);
        fn_8007061C((void *)(((s32)arg0) + 0x14), -1);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void DisablePokemonMiniController(void) {
    lbl_8035060D = 0;
}

void EnablePokemonMiniController(void) {
    lbl_8035060D = 1;
}

void SetPokemonMiniVolume(void) {

}

void fn_8006C138(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        temp_r4 = M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
        temp_r4_2 = M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(temp_r4_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, void **, 0xC) = NULL;
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0) = 0U;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), M2C_UNK (**)(), 0xC)();
}

void fn_8006C1A0(void *arg0) {
    u32 temp_r3;
    void *temp_r4;

    fn_8006BDEC();
    temp_r3 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r3 != 0U) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r3 + 0x1B8);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, u32 *, 0) + 0x1B8);
        M2C_FIELD(arg0, void **, 0x10) = (void *) (M2C_FIELD(arg0, u32 *, 0) + 0x160);
        temp_r4 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_r4, u8 *, 3) = (u8) (M2C_FIELD(temp_r4, u8 *, 3) | 4);
        fn_80063040(arg0, temp_r4);
    }
}

void fn_8006C210(void) {

}

void fn_8006C214(void) {

}

void fn_8006C218(void) {

}

void fn_8006C21C(void) {

}

void fn_8006C220(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
}

void fn_8006C234(void) {

}

void fn_8006C238(void) {

}

void fn_8006C23C(void) {

}

void fn_8006C240(void) {

}

void fn_8006C244(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), M2C_UNK (**)(), 0xC)();
}

void fn_8006C278(void *arg0, u32 arg1, u8 *arg2) {
    switch (arg1) {                                 /* irregular */
    case 0x44:
        *arg2 |= M2C_FIELD(arg0, u8 *, 0x1C) & 0xF7;
        return;
    case 0x45:
        *arg2 |= M2C_FIELD(arg0, u8 *, 0x1D) & 0x7F;
        return;
    case 0x46:
        *arg2 |= M2C_FIELD(arg0, u8 *, 0x1E);
        return;
    case 0x47:
        *arg2 |= M2C_FIELD(arg0, u8 *, 0x1F) & 0xF;
        return;
    }
}

void fn_8006C2F4(void *arg0, u32 arg1, s8 arg2) {
    u8 temp_r0;

    switch (arg1) {                                 /* irregular */
    case 0x44:
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (arg2 & 0xF7);
        return;
    case 0x45:
        temp_r0 = arg2 & 0x7F;
        M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) & (~(temp_r0 | temp_r0) & 0x70));
        M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) | (arg2 & 0xF));
        return;
    case 0x46:
        M2C_FIELD(arg0, s8 *, 0x1E) = arg2;
        return;
    case 0x47:
        M2C_FIELD(arg0, s8 *, 0x1F) = (s8) (arg2 & 0xF);
        return;
    }
}

void fn_8006C360(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), M2C_UNK (**)(), 0xC)();
}

void fn_8006C394(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 temp_r3;
    u8 *temp_r3_2;

    M2C_FIELD(arg0, u8 *, 8) = 0U;
    M2C_FIELD(arg0, u8 *, 9) = 6U;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 0x21) = 0U;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    memset((void *)(((s32)arg0) + 0x2C), (int)(0), (unsigned long)(0x300));
    if ((u8 *) M2C_FIELD(arg0, u8 **, 0x334) != NULL) {
        memset((void *)(NULL), (int)(0x300), (unsigned long)(0));
        memset(M2C_FIELD(arg0, u8 **, 0x334) + 0x300, 0, 0x300);
    }
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x330) = -0x7D;
    M2C_FIELD(arg0, u8 *, 0x32C) = 0U;
    temp_r0 = ((u8) M2C_FIELD(arg0, u8 *, 8) >> 4U) & 3;
    switch (temp_r0) {                              /* irregular */
    default:
    case 0:
        M2C_FIELD(arg0, s32 *, 0xC) = 0x60;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x80;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0xC) = 0x80;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x60;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0xC) = 0xC0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x40;
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0xC) = 0xC0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x80;
        break;
    }
    temp_r3 = M2C_FIELD(arg0, u8 *, 9);
    M2C_FIELD(arg0, u8 *, 0x22) = (u8) (((((temp_r3 >> 1U) & 3) + 1) * (-((temp_r3 >> 3U) & 1) + 3)) - 1);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x21) > (u8) M2C_FIELD(arg0, u8 *, 0x22)) {
        M2C_FIELD(arg0, u8 *, 0x21) = 0U;
    }
    var_r4 = 0x1E848;
    if (M2C_FIELD(arg0, u8 *, 9) & 0x10) {
        var_r4 = 0x1AB59;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x334);
    if (temp_r3_2 != NULL) {
        M2C_FIELD(temp_r3_2, s32 *, 0x600) = 1;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x606) = (s8) M2C_FIELD(arg0, s32 *, 0x330);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x604) = 0;
    }
}

void fn_8006C53C(void) {

}

void fn_8006C540(void) {

}

void fn_8006C544(void *arg0, s32 arg1, u8 *arg2) {
    switch (arg1) {                                 /* irregular */
    default:
        *arg2 |= ((u8) M2C_FIELD(arg0, u8 *, 9) >> 5U) & 1;
        return;
    case 0x2:
        *arg2 |= (M2C_FIELD(arg0, u8 *, 9) & 0x10) | 2;
        return;
    case 0x80:
        *arg2 |= M2C_FIELD(arg0, u8 *, 8) & 0x3F;
        return;
    case 0x81:
        *arg2 |= (M2C_FIELD(arg0, u8 *, 0x21) * 0x10) + (M2C_FIELD(arg0, u8 *, 9) & 0xF);
        return;
    case 0x82:
        *arg2 |= (u8) M2C_FIELD(arg0, u32 *, 0x24);
        return;
    case 0x83:
        *arg2 |= (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 8U);
        return;
    case 0x84:
        *arg2 |= (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x24) >> 0x10U);
        return;
    case 0x85:
        *arg2 |= M2C_FIELD(arg0, u8 *, 0x17);
        return;
    case 0x86:
        *arg2 |= M2C_FIELD(arg0, u8 *, 0x16);
        return;
    case 0x87:
        *arg2 |= (u8) M2C_FIELD(arg0, u32 *, 0x28);
        return;
    case 0x88:
        *arg2 |= (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x28) >> 8U);
        return;
    case 0x89:
        *arg2 |= (u8) ((u32) M2C_FIELD(arg0, u32 *, 0x28) >> 0x10U);
        return;
    case 0x8A:
        *arg2 |= M2C_FIELD(arg0, u8 *, 0x20) + 1;
        return;
    }
}

void fn_8006C708(void *arg0, s32 arg1, u8 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4_2;
    s32 temp_r4_4;
    s8 var_r5;
    s8 var_r5_2;
    u8 temp_r4;
    u8 temp_r6;
    u8 *temp_r4_3;
    u8 *temp_r4_5;
    u8 *temp_r4_6;

    if (arg1 != 0x84) {
        if (arg1 < 0x84) {
            if (arg1 != 0x80) {
                if (arg1 < 0x80) {
                    switch (arg1) {                 /* switch 1; irregular */
                    case 2:                         /* switch 1 */
                        M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) & 0xFFFFFFEF);
                        M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) | (arg2 & 0x10));
                        return;
                    }
                } else if (arg1 != 0x82) {
                    if (arg1 < 0x82) {
                        M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) & 0xF0);
                        M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) | (arg2 & 0xF));
                        temp_r4 = M2C_FIELD(arg0, u8 *, 9);
                        M2C_FIELD(arg0, u8 *, 0x22) = (u8) (((((temp_r4 >> 1U) & 3) + 1) * (-((temp_r4 >> 3U) & 1) + 3)) - 1);
                        if ((u8) M2C_FIELD(arg0, u8 *, 0x21) > (u8) M2C_FIELD(arg0, u8 *, 0x22)) {
                            M2C_FIELD(arg0, u8 *, 0x21) = 0U;
                        }
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & 0xFFFF00FF);
                        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | ((arg2 << 8) & 0xFF00));
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & 0xFFFFFF00);
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | (arg2 & 0xF8));
                }
            } else {
                M2C_FIELD(arg0, u8 *, 8) = (u8) (arg2 & 0x3F);
                temp_r0 = ((u8) M2C_FIELD(arg0, u8 *, 8) >> 4U) & 3;
                switch (temp_r0) {                  /* switch 2; irregular */
                default:                            /* switch 2 */
                case 0:                             /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0xC) = 0x60;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0x80;
                    return;
                case 1:                             /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0xC) = 0x80;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0x60;
                    return;
                case 2:                             /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0xC) = 0xC0;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0x40;
                    return;
                case 3:                             /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0xC) = 0xC0;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0x80;
                    return;
                }
            }
        } else if (arg1 != 0x89) {
            if (arg1 < 0x89) {
                if (arg1 != 0x87) {
                    if (arg1 < 0x87) {
                        if (arg1 < 0x86) {
                            M2C_FIELD(arg0, u8 *, 0x17) = arg2;
                            return;
                        }
                        M2C_FIELD(arg0, u8 *, 0x16) = arg2;
                        return;
                    }
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & 0xFFFF00FF);
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | ((arg2 << 8) & 0xFF00));
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & 0xFFFFFF00);
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | (arg2 & 0xC0));
                return;
            }
            if (arg1 < 0xFE) {
                if (arg1 < 0x8B) {
                    return;
                }
                /* Duplicate return node #23. Try simplifying control flow for better match */
                M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) & 0xFFFFFFDF);
                M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) | ((arg2 << 5) & 0x20));
                return;
            }
            if (arg1 < 0x100) {
                if (M2C_FIELD(arg0, u8 *, 9) & 0x20) {
                    temp_r6 = M2C_FIELD(arg0, u8 *, 0x32C);
                    if ((temp_r6 != 0) && (temp_r6 & 1)) {
                        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x330);
                        M2C_FIELD(arg0, s32 *, 0x330) = (s32) (M2C_ERROR(/* unknown instruction: nand $r0, $r4, $r0 */) * 4);
                        M2C_FIELD(arg0, u8 *, 0x32C) = (u8) (M2C_FIELD(arg0, u8 *, 0x32C) & 0xFE);
                        if ((s32) (u8) temp_r4_2 != (s32) M2C_FIELD(arg0, s32 *, 0x330)) {
                            temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x334);
                            var_r5 = 1;
                            if (temp_r4_3 != NULL) {
                                M2C_FIELD(temp_r4_3, s32 *, 0x600) = 1;
                                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x606) = (s8) M2C_FIELD(arg0, s32 *, 0x330);
                                if (!(M2C_FIELD(arg0, u8 *, 0x32C) & 4)) {
                                    var_r5 = 0;
                                }
                                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x604) = var_r5;
                            }
                        }
                    } else if (((s32) (arg2 & 0xC0) != 0x40) && (temp_r0_2 = arg2 & 0xF0, ((temp_r0_2 == 0xB0) == 0))) {
                        if (temp_r0_2 < 0xB0) {
                            if (temp_r0_2 != 0x10) {
                                if (temp_r0_2 < 0x10) {
                                    if (temp_r0_2 != 0) {
                                        goto block_64;
                                    }
                                } else {
                                    goto block_64;
                                }
                            }
                        } else if ((temp_r0_2 != 0xF0) && ((temp_r0_2 >= 0xF0) || (temp_r0_2 != 0xC0))) {
block_64:
                            temp_r0_3 = arg2 & 0xF8;
                            if ((temp_r0_3 != 0x28) && ((temp_r0_3 >= 0x28) || (temp_r0_3 != 0x20))) {
                                temp_r4_4 = arg2 & 0xFE;
                                switch (temp_r4_4) { /* switch 3 */
                                case 0xAE:          /* switch 3 */
                                    if (temp_r6 & 4) {
                                        if (!(arg2 & 1)) {
                                            M2C_FIELD(arg0, u8 *, 0x32C) = (u8) (M2C_FIELD(arg0, u8 *, 0x32C) & 0xFFFFFFFB);
                                            temp_r4_5 = M2C_FIELD(arg0, u8 **, 0x334);
                                            if (temp_r4_5 != NULL) {
                                                M2C_FIELD(temp_r4_5, s32 *, 0x600) = 1;
                                                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x606) = (s8) M2C_FIELD(arg0, s32 *, 0x330);
                                                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x604) = 0;
                                                return;
                                            }
                                        }
                                    } else if (arg2 & 1) {
                                        var_r5_2 = 1;
                                        M2C_FIELD(arg0, u8 *, 0x32C) = (u8) (M2C_FIELD(arg0, u8 *, 0x32C) | 4);
                                        temp_r4_6 = M2C_FIELD(arg0, u8 **, 0x334);
                                        if (temp_r4_6 != NULL) {
                                            M2C_FIELD(temp_r4_6, s32 *, 0x600) = 1;
                                            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x606) = (s8) M2C_FIELD(arg0, s32 *, 0x330);
                                            if (!(M2C_FIELD(arg0, u8 *, 0x32C) & 4)) {
                                                var_r5_2 = 0;
                                            }
                                            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334), s8 *, 0x604) = var_r5_2;
                                            return;
                                        }
                                    }
                                    break;
                                default:            /* switch 3 */
                                case 0xA1:          /* switch 3 */
                                case 0xA3:          /* switch 3 */
                                case 0xA5:          /* switch 3 */
                                case 0xA7:          /* switch 3 */
                                case 0xA8:          /* switch 3 */
                                case 0xA9:          /* switch 3 */
                                case 0xAA:          /* switch 3 */
                                case 0xAB:          /* switch 3 */
                                case 0xAD:          /* switch 3 */
                                    switch ((s32) arg2) { /* switch 4; irregular */
                                    case 0x81:      /* switch 4 */
                                        M2C_FIELD(arg0, u8 *, 0x32C) = (u8) (M2C_FIELD(arg0, u8 *, 0x32C) | 1);
                                    case 0xA0:      /* switch 3 */
                                    case 0xA2:      /* switch 3 */
                                    case 0xA4:      /* switch 3 */
                                    case 0xA6:      /* switch 3 */
                                    case 0xAC:      /* switch 3 */
                                        return;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                } else {
                /* draft: did not compile: case 0xE1:                          /* switch 4 * / */
                /* draft: did not compile: case 0xEE:                          /* switch 4 * / */
    ;
                }
            } else {
            /* draft: did not compile: default:                                /* switch 1 * / */
            /* draft: did not compile: case 1:                                 /* switch 1 * / */
                M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) & 0xFFFFFFDF);
                M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) | ((arg2 << 5) & 0x20));
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & 0xFF00FFFF);
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | ((arg2 << 0x10) & 0x1F0000));
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & 0xFF00FFFF);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | ((arg2 << 0x10) & 0x70000));
    }
}

void fn_8006CB80(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8) = 0;
}

void fn_8006CB8C(void) {

}

void fn_8006CB90(void) {

}

void fn_8006CB94(void *arg0, s32 arg1, u8 *arg2) {
    if ((s32) (arg1 - 0x10) != 1) {
        *arg2 |= M2C_FIELD(arg0, u8 *, 8) & 0x3F;
        return;
    }
    *arg2 = M2C_FIELD(arg0, s32 *, 0xC) / 10;
}
