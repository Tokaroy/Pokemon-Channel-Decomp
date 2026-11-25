/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK gTRKState;
M2C_UNK TRK_flush_cache();
M2C_UNK TRKConstructEvent(M2C_UNK *, M2C_UNK);
M2C_UNK TRKPostEvent(M2C_UNK *);
s32 HandlePositionFileSupportRequest(s32, s32 *, u8, u8 *, s32);
s32 HandleCloseFileSupportRequest(s32, u8 *);
s32 HandleOpenFileSupportRequest(s32, u8, s32, u8 *);
s32 TRKSuppAccessFile(u8, s32, s32, u8 *, M2C_UNK, s32);
extern M2C_UNK gTRKCPUState;
extern M2C_UNK lbl_802B0F24;
s32 TRKAppendBuffer1_ui32();
M2C_UNK TRKAppendBuffer1_ui16(s32, u16);
extern M2C_UNK gTRKExceptionStatus_802B0F14;
M2C_UNK TRKAppendBuffer1_ui64(s32, M2C_UNK, u16);
s32 TRKDoNotifyStopped(M2C_UNK, M2C_UNK *);
extern s32 gTRKBigEndian;
M2C_UNK TRKReadBuffer1_ui64(s32, s32 *);
extern M2C_UNK lbl_801DB288;
extern M2C_UNK lbl_801DB2B0;
extern M2C_UNK lbl_8034BEE4;
u32 TRKReadBuffer_ui32(s32, s32);
u32 TRKAppendBuffer_ui32(s32, s32);
extern M2C_UNK gTRKRestoreFlags;
s32 __TRK_get_MSR();
M2C_UNK __TRK_set_MSR(s32);
s32 TRKPPCAccessFPRegister(s32 *, u32, s32);
M2C_UNK TRK_ppc_memcpy(u32, u32, s32, s32, s32);
extern M2C_UNK lbl_801DB278;
s32 InitMetroTRKCommTable();
extern s32 lbl_8034BEF8;
M2C_UNK EnableEXI2Interrupts();
s32 TRKInitializeNub();
M2C_UNK TRKNubMainLoop();
M2C_UNK TRKNubWelcome();
s32 TRKTerminateNub();
extern s32 TRK_mainError_8034BF00;
M2C_UNK TRKInterruptHandler(s32, s32, u16, s32, s32, s32, s32, s32);
extern s32 sp;

s32 TRKTargetStopped(void);
s32 TRKTargetFlushCache(u32 arg1, u32 arg2);
s32 TRKTargetSupportRequest(void);
s32 TRKTargetGetPC(void);
s32 TRKTargetStepOutOfRange(s32 arg0, s32 arg1, s32 arg2);
s32 TRKTargetSingleStep(s32 arg0, s32 arg1);
void TRKTargetAddExceptionInfo(s32 arg0);
void TRKTargetAddStopInfo(s32 arg0);
s32 TRKTargetInterrupt(u8 *arg0);
void TRKPostInterruptEvent(void);
s32 TRKTargetCPUType(void *arg0);
s32 TRKTargetSupportMask(void *arg0);
s32 TRKTargetVersions(void *arg0);
s32 TRKTargetAccessExtended2(u32 arg0, u32 arg1, s32 arg2, s32 *arg3, s32 arg4);
u32 TRKTargetAccessExtended1(u32 arg0, u32 arg1, s32 arg2, s32 *arg3, s32 arg4);
s32 TRKTargetAccessFP(u32 arg0, u32 arg1, s32 arg2, s32 *arg3, s32 arg4);
s32 TRKTargetAccessDefault(s32 arg0, u32 arg1, s32 arg2, s32 *arg3, s32 arg4);
s32 TRKTargetAccessMemory(u32 arg0, u32 arg1, s32 *arg2, s32 arg4);
s32 TRKValidMemory32(u32 arg0, u8 arg1, u8 arg2);
void TRKAccessFile(void);
void fn_8015D0B8(void);
void fn_8015D0C0(void);
void fn_8015D0C8(void);
void InitMetroTRK(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0);
s32 TRKInitializeTarget(void);
u32 TRKTargetTranslate(u32 arg0);
void EnableMetroTRKInterrupts(void);
void TRKSaveExtended1Block();
void TRKRestoreExtended1Block(void);
s32 TRKTargetCPUMinorType(void);
void TRK_main();
void TRKLoadContext(void *arg0, s32 arg1);

















#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */


void TRKAccessFile(void) {
    M2C_ERROR(/* unknown instruction: twui $r0, 0x0 */);
}

void fn_8015D0B8(void) {
    M2C_ERROR(/* unknown instruction: twui $r0, 0x0 */);
}

void fn_8015D0C0(void) {
    M2C_ERROR(/* unknown instruction: twui $r0, 0x0 */);
}

void fn_8015D0C8(void) {
    M2C_ERROR(/* unknown instruction: twui $r0, 0x0 */);
}

void InitMetroTRK(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    s32 saved_reg_lr;
    arg_sp0 = arg0;
    M2C_FIELD(&gTRKCPUState, u8 **, 4) = (u8 *) sp;
    M2C_FIELD(&gTRKCPUState, s32 *, 0xC) = arg_sp0;
    M2C_FIELD(&gTRKCPUState, s32 *, 0x84) = (s32) saved_reg_lr;
    M2C_FIELD(&gTRKCPUState, s32 *, 0x80) = (s32) saved_reg_lr;
    M2C_FIELD(&gTRKCPUState, s32 *, 0x88) = (s32) M2C_ERROR(/* unknown instruction: mfcr $r4 */);
    M2C_ERROR(/* unknown instruction: mfmsr $r4 */);
    M2C_ERROR(/* unknown instruction: mtmsr $r3 */);
    M2C_ERROR(/* unknown instruction: mtsrr1 $r4 */);
    TRKSaveExtended1Block();
    M2C_ERROR(/* unknown instruction: mtspr IABR, $r0 */);
    M2C_ERROR(/* unknown instruction: mtspr DABR, $r0 */);
    if (InitMetroTRKCommTable(M2C_ERROR(/* Read from unset register $r5 */)) == 1) {
        return;
    }
    TRK_main();
}

s32 TRKInitializeTarget(void) {
    M2C_FIELD(&gTRKState, s32 *, 0x98) = 1;
    M2C_FIELD(&gTRKState, s32 *, 0x8C) = __TRK_get_MSR(&gTRKState);
    lbl_8034BEF8 = 0xE0000000;
    return 0;
}

u32 TRKTargetTranslate(u32 arg0) {
    if ((arg0 < (u32) lbl_8034BEF8) || (arg0 >= (u32) (lbl_8034BEF8 + 0x4000)) || !(M2C_FIELD(&gTRKCPUState, s32 *, 0x238) & 3)) {
        return (arg0 & 0x3FFFFFFF) | 0x80000000;
    }
    return arg0;
}

void EnableMetroTRKInterrupts(void) {
    EnableEXI2Interrupts();
}





