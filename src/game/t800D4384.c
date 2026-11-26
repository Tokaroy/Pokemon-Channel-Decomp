/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_8031C9A0[];
extern s32 lbl_8034FFBC;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
s32 SIBusy();
M2C_UNK SIDisablePolling(s32);
M2C_UNK SIGetTypeAsync(s32, M2C_UNK *);
extern M2C_UNK PADTypeAndStatusCallback[];
extern s32 lbl_8034FFB4;
extern s32 lbl_80350A5C;
extern u32 lbl_80350A60;
extern s32 lbl_80350A64;
extern s32 lbl_80350A68;
extern s32 lbl_80350A6C;
extern s32 lbl_80350A70;
extern u32 lbl_80350A74;
extern s32 lbl_80350A78;
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
extern s32 lbl_80350A84;
M2C_UNK OSRegisterVersion(s32);
M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
extern s32 lbl_8034FFD0;
extern s32 lbl_80350A80;
extern s32 lbl_80350A88;
extern s32 lbl_80350A90;
extern s32 lbl_80350A98;
extern s32 lbl_80350A9C;
extern s32 lbl_80350AA0;
extern s32 lbl_80350AA4;
extern s32 lbl_80350AA8;
extern s32 lbl_80350AAC;
extern s32 lbl_80350AB0;
extern s32 lbl_80350AB4;
extern s32 lbl_80350AB8;
extern s32 lbl_80350ABC;
extern s32 lbl_80350A94;
extern void *lbl_80350A8C;
u64 OSGetTime();
extern s32 lbl_80350AC0;
M2C_UNK __ARChecksize(u16, M2C_UNK);
extern s32 lbl_8034FFD8;
extern s32 lbl_80350AD0;
extern s32 lbl_80350AD4;
extern s32 lbl_80350AD8;
extern s32 lbl_80350ADC;
extern s32 lbl_80350AC4;
extern s32 sp;

void SPEC2_MakeStatus(s32 arg0, void *arg1, void *arg2);
s32 fn_800D4384(s32 arg0);
void SamplingHandler(M2C_UNK *arg1);
u32 PADSetSamplingCallback(u32 arg0);
s32 __PADDisableRecalibration(s32 arg0);
s32 fn_800D4648(s32 arg0);
void AIInitDMA(u16 arg0, u32 arg1);
void AIStartDMA(void);
void AISetStreamPlayState(u32 arg0);
s32 AIGetStreamPlayState(void);
void AISetDSPSampleRate(u32 arg0);
s32 AIGetDSPSampleRate(void);
void __AI_set_stream_sample_rate(u32 arg0);
s32 AIGetStreamSampleRate(void);
void AISetStreamVolLeft(s32 arg0);
u8 AIGetStreamVolLeft(void);
void AISetStreamVolRight(s32 arg0);
u8 AIGetStreamVolRight(void);
void AIInit(s32 arg0);
void __AISHandler(M2C_UNK *arg1);
void __AIDHandler(M2C_UNK *arg1);
void __AICallbackStackSwitch(M2C_UNK (*arg0)(s32 *));
void __AI_SRC_INIT(void);
s32 fn_800D4F14(s32 arg0);
void ARStartDMA(s32 arg0, u16 arg1, u16 arg2, u16 arg3);
s32 ARInit(s32 arg0, s32 arg1);
void fn_800D510C(void);
s32 fn_800D5118(void);
s32 fn_800D5120(void);
void __ARHandler(M2C_UNK *arg1);


s32 fn_800D4384(s32 arg0) {
    s32 temp_r30;
    u8 temp_r3;
    s32 temp_r5;
    s32 var_r30;
    s32 var_r3;
    u32 temp_r4;

    if ((u32) lbl_80350A74 != 0U) {
        PADSetSamplingCallback(0);
    }
    if (arg0 == 0) {
        var_r30 = 0;
        var_r3 = 0;
        if (((u32) lbl_80350A60 == 0) && ((s32) lbl_8034FFB4 == 0x20)) {
            var_r3 = 1;
        }
        if ((var_r3 != 0) && (SIBusy() == 0)) {
            var_r30 = 1;
        }
        if (((s32) lbl_80350A78 == 0) && (var_r30 != 0)) {
            temp_r5 = lbl_80350A5C;
            temp_r3 = OSDisableInterrupts();
            temp_r30 = (0xF0000000 | lbl_80350A70) & ~(lbl_80350A68 | lbl_80350A6C);
            temp_r4 = lbl_80350A60 | temp_r30;
            lbl_80350A70 = 0;
            lbl_80350A60 = temp_r4;
            lbl_80350A5C = temp_r5 & ~temp_r30;
            if (!(*(u8 *)0x800030E3 & 0x40)) {
                lbl_80350A64 |= temp_r30;
            }
            SIDisablePolling(lbl_80350A60 & temp_r5);
            if ((s32) lbl_8034FFB4 == 0x20) {
                lbl_8034FFB4 = CLZ(lbl_80350A60);
                if ((s32) lbl_8034FFB4 != 0x20) {
                    lbl_80350A60 &= ~(0x80000000U >> lbl_8034FFB4);
                    memset(lbl_8031C9A0 + (lbl_8034FFB4 * 0xC), 0, 0xC);
                    SIGetTypeAsync(lbl_8034FFB4, PADTypeAndStatusCallback);
                }
            }
            OSRestoreInterrupts(temp_r3);
            lbl_80350A78 = 1;
            return 0;
        }
        return var_r30;
    }
    lbl_80350A78 = 0;
    return 1;
}















#pragma push
#pragma peephole off
#pragma pop


 /* draft: stub */











