/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 OSDisableInterrupts(M2C_UNK *, M2C_UNK *);
M2C_UNK OSReport(void *);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSPanic(M2C_UNK *, M2C_UNK, void *, s32, u32);
void *getTiming(s32);
M2C_UNK setFbbRegs(void *, void *, void *, void *, void *);
M2C_UNK setVerticalRegs(u16, u16, u8, u16, u16, u16, u16, u16);
extern M2C_UNK lbl_802A7138;
extern M2C_UNK lbl_8031C848;
extern M2C_UNK lbl_8034FFA4;
extern u32 lbl_80350A1C;
extern s16 lbl_80350A20;
extern s16 lbl_80350A22;
extern s32 lbl_80350A24;
extern s32 lbl_80350A28;
extern s32 lbl_80350A2C;
extern u32 lbl_80350A50;
extern u32 lbl_80350A54;
u64 __shl2i(M2C_UNK, M2C_UNK, s32);
u64 __shr2u(s32, s32, M2C_UNK);
extern s32 lbl_80350A08;
extern s32 lbl_80350A30;
extern s32 lbl_80350A38;
extern s32 lbl_80350A3C;
extern s32 lbl_80350A48;
extern s32 lbl_80350A04;
extern void *lbl_80350A40;
extern M2C_UNK lbl_8031C938;
s32 SIGetType();
extern M2C_UNK lbl_8031C9A0;
extern s32 lbl_8034FFB8;
extern s32 lbl_8034FFBC;
M2C_UNK SISetCommand(s32, s32);
M2C_UNK SIEnablePolling(s32);
M2C_UNK SIGetResponse(s32, M2C_UNK *);
extern s32 lbl_8034FFB4;
extern s32 lbl_80350A5C;
extern s32 lbl_80350A60;
M2C_UNK OSSetWirelessID(s32, M2C_UNK, s32, s32, s32, s32);
M2C_UNK SIDisablePolling(u32);
extern s32 lbl_80350A68;
extern s32 lbl_80350A6C;
extern s32 lbl_80350A70;
extern M2C_UNK lbl_8031C990;
extern u32 lbl_8034FFC0;
extern M2C_UNK lbl_8034FFC8;
extern M2C_UNK lbl_8034FFCC;
extern s32 lbl_80350A64;
u64 OSGetTime();
M2C_UNK OSRegisterResetFunction(M2C_UNK *);
M2C_UNK OSRegisterVersion(s32);
M2C_UNK SIRefreshSamplingRate(M2C_UNK);
u64 __shr2i(u64, u32, M2C_UNK, s32);
extern u32 __PADSpec;
extern M2C_UNK lbl_802A7550;
extern s32 lbl_8034FFB0;
extern u32 lbl_80350920;
extern s32 lbl_80350A58;
s32 SIIsChanBusy(s32);
s32 SIGetStatus(s32);
M2C_UNK SITransferCommands();
M2C_UNK SPEC2_MakeStatus();

void VIConfigure(void *arg0);
void VIFlush(void);
void VISetNextFrameBuffer(s32 arg0);
void VISetBlack(s32 arg0);
s32 GetRetraceCount(void);
s32 getCurrentFieldEvenOdd(void);
s32 VIGetNextField(void);
u32 VIGetCurrentLine(void);
void VIGetTvFormat();
s32 VIGetDTVStatus(void);
void UpdateOrigin(s32 arg0);
void PADOriginCallback(s32 arg1);
void fn_800D2EE4(s32 arg0, s32 arg1);
void PADProbeCallback(s32 arg1);
void PADTypeAndStatusCallback(s32 arg1);
void fn_800D33A8(s32 arg0, s32 arg1);
s32 fn_800D34DC(s32 arg0);
s32 fn_800D35DC(void);
s32 fn_800D37F4(void *arg0);
void PADControlMotor(s32 arg0, u32 arg1);
void PADSetSpec(s32 arg0);
void SPEC0_MakeStatus(void *arg1, void *arg2);
void SPEC1_MakeStatus(void *arg1, void *arg2);


void VIFlush(void) {
    s32 temp_r28;
    u32 temp_r30;
    s8 temp_r3;
    s32 var_r4;
    u32 temp_r4;
    u64 temp_r3_2;
    u64 temp_ret;

    temp_r30 = OSDisableInterrupts((long *)(&lbl_8031C848), (long *)(0));
    lbl_80350A30 |= lbl_80350A24;
    lbl_80350A24 = 0;
    lbl_80350A3C |= lbl_80350A2C;
    lbl_80350A38 |= lbl_80350A28;
loop_5:
    if (((lbl_80350A2C ^ 0) | (lbl_80350A28 ^ 0)) != 0) {
        temp_r28 = lbl_80350A2C;
        var_r4 = CLZ((u32) __shr2u(lbl_80350A28, temp_r28, 0x20));
        if (var_r4 < 0x20) {

        } else {
            var_r4 = CLZ(temp_r28 & ~0) + 0x20;
        }
        temp_r3 = var_r4 * 2;
        M2C_FIELD((&lbl_8031C848 + temp_r3), u16 *, 0x78) = (u16) *(&lbl_8031C848 + temp_r3);
        temp_ret = __shl2i(0, 1, 0x3F - var_r4);
        temp_r3_2 = temp_ret;
        temp_r4 = (u32) temp_ret;
        lbl_80350A2C &= ~(temp_r4 | temp_r4);
        lbl_80350A28 &= ~(temp_r3_2 | temp_r3_2);
        goto loop_5;
    }
    lbl_80350A08 = 1;
    lbl_80350A48 = M2C_FIELD(&lbl_8031C848, s32 *, 0x120);
    OSRestoreInterrupts(temp_r30);
}







 /* draft: stub */

#pragma push
#pragma peephole off
#pragma pop








#pragma push
#pragma optimize_for_size on
#pragma pop





