/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_80123514(M2C_UNK *, void *, M2C_UNK *, void *, void *, M2C_UNK);
M2C_UNK fn_8012357C();
M2C_UNK synthInitAllocationAids();
M2C_UNK fn_80124EC8(void *);
M2C_UNK inpInit(M2C_UNK, void *, M2C_UNK);
M2C_UNK fn_8012E0D4(M2C_UNK *);
s32 fn_8012FF68(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK synthHWMessageHandler;
extern M2C_UNK lbl_8032C9C0;
extern s8 lbl_80350D31;
extern M2C_UNK lbl_80350D3C;
extern M2C_UNK lbl_80350D4C;
extern s32 lbl_80350D54;
extern s32 lbl_80350D58;
extern s32 lbl_80350D5C;
extern s32 lbl_80350D60;
extern s32 lbl_80350D64;
extern s32 lbl_80350D70;
extern s32 lbl_80350D74;
extern f32 lbl_803521F0;
extern f32 lbl_80352218;
M2C_UNK fn_801137B4(s32, s32);
void hwEnableIrq();
void hwDisableIrq();
M2C_UNK fn_80113898(s32);
M2C_UNK seqMute(s32, s32, s32);
M2C_UNK fn_80113A5C(s32, s32, s32, s32);
extern M2C_UNK lbl_8032C8C0;
s32 synthFXSetCtrl(s32, s32, s32);
s32 synthFXSetCtrl14(s32, s32, s32);
s32 synthSendKeyOff(s32);
s32 synthFXStart();
extern M2C_UNK lbl_8032D654;
s32 fn_80123AC4();
M2C_UNK synthVolume(s32, s32, s32, M2C_UNK, M2C_UNK);
M2C_UNK fn_8012EDC0(u32);
extern M2C_UNK lbl_8032CC00;
M2C_UNK fn_8012E98C(u8, s32, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK, s32);
extern M2C_UNK lbl_8032D5F4;
extern M2C_UNK lbl_8032D634;
M2C_UNK fn_80124B6C(s32);
u32 fn_8012E0B4(u32);
M2C_UNK fn_8012E960(u32);
M2C_UNK fn_8012E9AC(u8);
M2C_UNK fn_8012E9CC();
M2C_UNK fn_8012EA00();
extern M2C_UNK lbl_8032DFA8;
extern s32 lbl_80350D78;
extern s8 lbl_80350D7C;
extern s8 lbl_80350D7D;
M2C_UNK hwSetVolume(s32, M2C_UNK, s32, s32, f32, f32, f32, f32);
extern f32 lbl_80352220;
M2C_UNK fn_8012E0F0(s32, M2C_UNK, s32 *, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK fn_8012E4FC(s32, u8);
M2C_UNK fn_8012E510(s32, u8);
M2C_UNK fn_8012E574(s32, s32, u32, f32, f32);
u32 hwGetPos(s32);
M2C_UNK hwFlushStream(s32, s32, s32, u8, M2C_UNK, M2C_UNK);
s32 fn_8012EBA8(u8);
extern f32 lbl_80352230;
M2C_UNK fn_80124720(s32);
u32 sndStreamActivate(u32);
u8 fn_8012EB68(M2C_UNK, void *, M2C_UNK *);

void fn_80119368(s32 arg0, u32 arg1, M2C_UNK arg_sp0);
void sndSeqSpeed(s32 arg0, s32 arg1);
void fn_80119924(s32 arg0);
void sndSeqMute(s32 arg0, s32 arg1, s32 arg2);
void sndSeqVolume(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u16 fn_80119A1C(s32 arg0, s32 arg1);
s32 fn_80119A38(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80119A98(s32 arg0, s32 arg1, s32 arg2);
s32 sndFXKeyOff(s32 arg0);
s32 sndFXStartEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sndFXCheck(s32 arg0);
void sndVolume(s32 arg0, s32 arg1, s32 arg2);
void sndMasterVolume(s32 arg0, s32 arg1, u8 arg2, u8 arg3);
void sndOutputMode(s32 arg0);
void fn_80119DDC(u8 arg0, s32 arg1, s32 arg2);
void synthDeactivateStudio(u8 arg0, M2C_UNK arg_sp0);
void fn_80119F74(void);
void fn_80119F94(void);
void fn_80119FB4(void);
void SetHWMix(void *arg0);
void streamHandle(M2C_UNK arg_sp0);
void fn_8011A9A8(void);
void streamKill(s32 arg0);
s32 GetPrivateIndex(u32 arg0);
void CheckOutputMode(s8 *arg0, s8 *arg1);
void SetupVolumeAndPan(void *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4, s8 arg5);
void streamOutputModeChanged(void);
u32 sndStreamAllocEx(s8 arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4, s8 arg5, s8 arg6, s8 arg7, M2C_UNK arg_sp0, u8 arg_sp8, u8 arg_spC, s32 arg_sp10, s32 arg_sp14, s32 arg_sp18, void *arg_sp1C);
s32 sndStreamAllocLength(s32 arg0, s32 arg1);

void fn_80119368(s32 arg0, u32 arg1, M2C_UNK arg_sp0) { } /* draft: stub */

void sndSeqSpeed(s32 arg0, s32 arg1) {
    hwDisableIrq();
    fn_801137B4(arg0, arg1);
    hwEnableIrq();
}

void fn_80119924(s32 arg0) {
    hwDisableIrq();
    fn_80113898(arg0);
    hwEnableIrq();
}

void sndSeqMute(s32 arg0, s32 arg1, s32 arg2) {
    hwDisableIrq();
    seqMute(arg0, arg1, arg2);
    hwEnableIrq();
}

void sndSeqVolume(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    hwDisableIrq();
    fn_80113A5C(arg0, arg1, arg2, arg3);
    hwEnableIrq();
}

u16 fn_80119A1C(s32 arg0, s32 arg1) {
    return *((u8 *)&lbl_8032C8C0 + ((arg0 << 5) & 0x1FE0) + ((arg1 * 2) & 0x1FE));
}

s32 fn_80119A38(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r31;

    hwDisableIrq();
    temp_r31 = synthFXSetCtrl(arg0, arg1, arg2);
    hwEnableIrq();
    return temp_r31;
}

s32 fn_80119A98(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r31;

    hwDisableIrq();
    temp_r31 = synthFXSetCtrl14(arg0, arg1, arg2);
    hwEnableIrq();
    return temp_r31;
}

s32 sndFXKeyOff(s32 arg0) {
    s32 temp_r31;

    hwDisableIrq();
    temp_r31 = synthSendKeyOff(arg0);
    hwEnableIrq();
    return temp_r31;
}

s32 sndFXStartEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r31;

    hwDisableIrq();
    temp_r31 = synthFXStart((u8) arg0, (u8) arg1, arg2, arg3, (s32) M2C_FIELD(((u8 *)&lbl_8032D654 + ((arg3 * 2) & 0x1FE)), u8 *, 1));
    hwEnableIrq();
    return temp_r31;
}

s32 sndFXCheck(s32 arg0) {
    unsigned short temp2;
    s32 var_r3;
    unsigned int temp;
    temp2 = -1U;
    temp = temp2;
    var_r3 = -1;
    return (((u32) (fn_80123AC4() + 0x10000)) != temp) ? (arg0) : (var_r3);
}

void sndVolume(s32 arg0, s32 arg1, s32 arg2) {
    hwDisableIrq();
    synthVolume(arg0, arg1, arg2, 0, -1);
    hwEnableIrq();
}

void sndMasterVolume(s32 arg0, s32 arg1, u8 arg2, u8 arg3) {
    hwDisableIrq();
    if (arg2 != 0) {
        synthVolume(arg0, arg1, 0x15, 0, -1);
    }
    if (arg3 != 0) {
        synthVolume(arg0, arg1, 0x16, 0, -1);
    }
    hwEnableIrq();
}

void sndOutputMode(s32 arg0) {
    s32 temp_r0_4;
    s32 var_r6;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r31;
    u32 temp_r3;
    u32 var_r7;
    void *temp_r3_2;
    void *temp_r4;

    temp_r31 = lbl_80350D5C;
    switch (arg0) {                                 /* irregular */
    case 0:
        temp_r0 = temp_r31 | 1;
        lbl_80350D5C = temp_r0;
        lbl_80350D5C = temp_r0 & 0xFFFFFFFD;
        fn_8012EDC0((unsigned long)(0));
        break;
    case 1:
        temp_r3 = temp_r31 & 0xFFFFFFFE;
        temp_r0_2 = temp_r31 & 0xFFFFFFFC;
        lbl_80350D5C = temp_r3;
        lbl_80350D5C = temp_r0_2;
        fn_8012EDC0(temp_r3);
        break;
    case 2:
        temp_r0_3 = temp_r31 & 0xFFFFFFFE;
        lbl_80350D5C = temp_r0_3;
        lbl_80350D5C = temp_r0_3 | 2;
        fn_8012EDC0((unsigned long)(0));
        break;
    }
    if (temp_r31 != (u32) lbl_80350D5C) {
        var_r7 = 0U;
        var_r6 = 0;
loop_12:
        if (var_r7 < (u8) M2C_FIELD(&lbl_8032CC00, u8 *, 0x210)) {
            temp_r0_4 = var_r6 + 0x114;
            var_r6 += 0x404;
            var_r7 += 1;
            /* draft: did not compile: temp_r4 = lbl_80350D60 + temp_r0_4; */
            /* draft: did not compile: temp_r3_2 = lbl_80350D60 + temp_r0_4; */
            M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
            M2C_FIELD(temp_r3_2, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x2000);
            goto loop_12;
        }
        streamOutputModeChanged();
    }
}

void fn_80119DDC(u8 arg0, s32 arg1, s32 arg2) {
    u8 temp_r10;
    s32 temp_r12;

    hwDisableIrq();
    temp_r12 = (arg0 * 2) & 0x1FE;
    temp_r10 = (arg0 * 4) & 0x3FC;
    *(&lbl_8032D5F4 + temp_r10) = 0;
    M2C_FIELD((&lbl_8032D654 + temp_r12), s8 *, 1) = 0;
    *(&lbl_8032D654 + temp_r12) = 0;
    *(&lbl_8032D634 + temp_r10) = 0;
    *(&lbl_80350D4C + arg0) = 0xFF;
    *(&lbl_80350D3C + arg0) = 0xFF;
    fn_8012E98C(arg0, arg1, arg2, &lbl_8032D654, &lbl_80350D3C, &lbl_80350D4C, 0, temp_r10);
    hwEnableIrq();
}













 /* draft: stub */

#pragma push
#pragma optimize_for_size on
#pragma pop
