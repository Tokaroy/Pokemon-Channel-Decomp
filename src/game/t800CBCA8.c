/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK SIEnablePollingInterrupt(M2C_UNK);
extern u32 lbl_8031C5F0;
M2C_UNK OSRegisterVersion(s32, M2C_UNK *);
M2C_UNK __OSSetInterruptHandler(M2C_UNK, M2C_UNK *);
M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
extern M2C_UNK Packet_8031C450;
extern M2C_UNK SIInterruptHandler_800CA6BC;
extern M2C_UNK Si_802A6C14;
extern s32 __SIVersion;
extern M2C_UNK lbl_802A6BD0;
extern M2C_UNK Type_802A6C28;
extern M2C_UNK lbl_8031C4D0;
u64 __OSGetSystemTime();
s32 OSGetWirelessID(s32);
M2C_UNK OSSetWirelessID(s32, u16);
extern s32 lbl_80350920;
extern M2C_UNK TypeTime_8031C570;
extern M2C_UNK lbl_8031C5B0;
M2C_UNK OSReport(void *);
s32 VIGetTvFormat();
extern u32 SamplingRate_80350928;
extern M2C_UNK XYNTSC_802A6CE8;
extern s32 DBVerbose;
extern s32 __DBInterface;
M2C_UNK OSDumpContext(s32);
M2C_UNK PPCHalt();
extern M2C_UNK lbl_802A6D80;
extern f32 lbl_80351CD4;
M2C_UNK PSMTXRotTrig(s32, s32, f32, f32);
f32 sinf(f32);
f32 cosf(f32);
extern s32 cmdTypeAndStatus;

s32 SIUnregisterPollingHandler(u32 arg0);
void SIInit(void);
s32 __SITransfer(s32 arg0, void *arg1, u8 arg2, s32 arg3, u32 arg4, u32 arg5);
u32 SIGetStatus(s32 arg0);
void SISetCommand(s32 arg0, s32 arg1);
void SITransferCommands(void);
s32 SISetXY(s32 arg0, s32 arg1);
s32 SIEnablePolling(u32 arg0);
s32 SIDisablePolling(u32 arg0);
s32 SIGetResponseRaw(s32 arg0);
s32 SIGetResponse(s32 arg0, void *arg1);
void AlarmHandler_800CB2C4(s32 arg0);
s32 SITransfer(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void GetTypeCallback_800CB4BC(s32 arg0, s32 arg1);
u32 SIGetType(s32 arg0);
s32 SIGetTypeAsync(s32 arg0, M2C_UNK (*arg1)(s32, s32));
s32 SIDecodeType(u8 arg0);
void SIProbe(void);
void SISetSamplingRate(u32 arg0);
void SIRefreshSamplingRate(void);
void DBInit(void);
void __DBExceptionDestinationAux(void);
void __DBExceptionDestination(void);
s32 __DBIsExceptionMarked(u8 arg0);
void DBPrintf(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7);
f32 PSMTXIdentity(void);
f32 PSMTXCopy(void);
f32 PSMTXConcat(void);
f32 PSMTXTranspose(void *arg0, void *arg1);
s32 PSMTXInverse(void *arg0);
s32 PSMTXInvXpose(void);
void MTXRotRad(s32 arg0, s32 arg1, f32 farg0);












 /* draft: stub */


void GetTypeCallback_800CB4BC(s32 arg0, s32 arg1) {
    M2C_UNK (**var_r31)(s32, s32);
    M2C_UNK (**var_r31_2)(s32, s32);
    M2C_UNK (*temp_r12)(s32, s32);
    M2C_UNK (*temp_r12_2)(s32, s32);
    u32 var_r26;
    s32 *temp_r30;
    s32 temp_r28;
    s32 temp_r29;
    u8 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r3;
    s32 var_r29;
    s32 var_r29_2;
    u16 temp_r28_2;
    u32 temp_r3_2;
    u32 temp_r4;
    u64 temp_ret;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r5;

    temp_r29 = arg0 * 4;
    temp_r30 = &Type_802A6C28 + temp_r29;
    *temp_r30 &= 0xFFFFFF7F;
    temp_r5 = &Packet_8031C450 + (arg0 * 8);
    temp_ret = __OSGetSystemTime(&Packet_8031C450);
    M2C_FIELD(temp_r5, u32 *, 0x124) = (u32) temp_ret;
    temp_r4 = 0x80000000U >> arg0;
    temp_r3 = lbl_80350920;
    temp_r28 = *temp_r30;
    *temp_r30 |= arg1;
    lbl_80350920 = temp_r3 & ~temp_r4;
    M2C_FIELD(temp_r5, s32 *, 0x120) = temp_ret;
    if ((arg1 & 0xF) || ((u32) ((temp_r28 & 0x18000000) + 0xF8000000) != 0U) || !(temp_r28 & 0x80000000) || (temp_r28 & 0x04000000)) {
        OSSetWirelessID(arg0, 0U);
        temp_r30_2 = *temp_r30;
        var_r29 = 0;
        /* draft: did not compile: var_r31 = &Packet_8031C450 + (arg0 * 0x10) + 0x160; */
        do {
            temp_r12 = *var_r31;
            if (temp_r12 != NULL) {
                *var_r31 = NULL;
                temp_r12(arg0, temp_r30_2);
            }
            var_r29 += 1;
            var_r31 += 4;
        } while (var_r29 < 4);
        return;
    }
    var_r26 = (OSGetWirelessID(arg0) << 8) & 0xFFFF00;
    if (((s32) (temp_r3 & temp_r4) != 0) && (var_r26 & 0x100000)) {
        temp_r4_2 = &Packet_8031C450 + temp_r29;
        M2C_FIELD(temp_r4_2, s32 *, 0x1F0) = (s32) ((var_r26 & 0xCFFF00) | 0x4E100000);
        *temp_r30 = 0x80;
        /* draft: did not compile: SITransfer(arg0, temp_r4_2 + 0x1F0, 3, temp_r30, 3, GetTypeCallback_800CB4BC, 0, 0); */
        return;
    }
    if (temp_r28 & 0x100000) {
        if ((u32) (var_r26 & 0xCFFF00) != (temp_r3_2 = temp_r28 & 0xCFFF00)) {
            if (!(var_r26 & 0x100000)) {
                var_r26 = temp_r3_2 | 0x100000;
                OSSetWirelessID(arg0, (u16) (var_r26 >> 8U));
            }
            temp_r4_3 = &Packet_8031C450 + temp_r29;
            M2C_FIELD(temp_r4_3, s32 *, 0x1F0) = (s32) (var_r26 | 0x4E000000);
            *temp_r30 = 0x80;
            /* draft: did not compile: SITransfer(arg0, temp_r4_3 + 0x1F0, 3, temp_r30, 3, GetTypeCallback_800CB4BC, 0, 0); */
            return;
        }
        goto block_20;
    }
    if (temp_r28 & 0x40000000) {
        temp_r28_2 = (temp_r28 & 0xCFFF00) | 0x100000;
        OSSetWirelessID(arg0, (u16) (temp_r28_2 >> 8U));
        temp_r4_4 = &Packet_8031C450 + temp_r29;
        M2C_FIELD(temp_r4_4, s32 *, 0x1F0) = (s32) (temp_r28_2 | 0x4E000000);
        *temp_r30 = 0x80;
        /* draft: did not compile: SITransfer(arg0, temp_r4_4 + 0x1F0, 3, temp_r30, 3, GetTypeCallback_800CB4BC, 0, 0); */
        return;
    }
    OSSetWirelessID(arg0, 0U);
block_20:
    temp_r30_3 = *temp_r30;
    var_r29_2 = 0;
    /* draft: did not compile: var_r31_2 = &Packet_8031C450 + (arg0 * 0x10) + 0x160; */
    do {
        temp_r12_2 = *var_r31_2;
        if (temp_r12_2 != NULL) {
            *var_r31_2 = NULL;
            temp_r12_2(arg0, temp_r30_3);
        }
        var_r29_2 += 1;
        var_r31_2 += 4;
    } while (var_r29_2 < 4);
}

 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma peephole off
#pragma pop



void SIRefreshSamplingRate(void) {
    SISetSamplingRate(SamplingRate_80350928);
}

void DBInit(void) {
    __DBInterface = 0x80000040;
    /* draft: did not compile: *(void **)0x80000048 = __DBExceptionDestination + 0x80000000; */
    DBVerbose = 1;
}

void __DBExceptionDestinationAux(void) {
    s32 temp_r4;

    temp_r4 = *(s32 *)0xC0;
    OSReport((void *)(&lbl_802A6D80));
    OSDumpContext(temp_r4 + 0x80000000);
    PPCHalt();
}

void __DBExceptionDestination(void) {
    M2C_ERROR(/* unknown instruction: mfmsr $r3 */);
    __DBExceptionDestinationAux();
}

s32 __DBIsExceptionMarked(u8 arg0) {
    return M2C_FIELD(__DBInterface, s32 *, 4) & (1 << arg0);
}








