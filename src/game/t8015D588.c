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
void *InitMetroTRKCommTable(M2C_UNK);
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
void InitMetroTRK(s32 arg0, s32 arg_sp0);
s32 TRKInitializeTarget(void);
u32 TRKTargetTranslate(u32 arg0);
void EnableMetroTRKInterrupts(void);
void TRKSaveExtended1Block();
void TRKRestoreExtended1Block(void);
s32 TRKTargetCPUMinorType(void);
void TRK_main(void);
void TRKLoadContext(void *arg0, s32 arg1);

















#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */













void TRK_main(void) {
    s32 temp_r3;

    temp_r3 = TRKInitializeNub();
    TRK_mainError_8034BF00 = temp_r3;
    switch (temp_r3) {
    case 0:
            TRKNubWelcome();
            TRKNubMainLoop();
        break;
    }
    TRK_mainError_8034BF00 = TRKTerminateNub();
}

void TRKLoadContext(void *arg0, s32 arg1) {
    u8 arg7;
    u8 arg6;
    u8 arg5;
    u8 arg4;
    s32 temp_r6;
    u16 var_r5;

    var_r5 = M2C_FIELD(arg0, u16 *, 0x1A2);
    temp_r6 = var_r5 & 2;
    if (temp_r6 != 0) {
        M2C_FIELD(arg0, u16 *, 0x1A2) = (u16) (var_r5 & 0xFFFFFFFD);
    }
    M2C_ERROR(/* unknown instruction: mtcrf 0xff, $r4 */);
    M2C_ERROR(/* unknown instruction: mtxer $r4 */);
    M2C_ERROR(/* unknown instruction: mfmsr $r4 */);
    M2C_ERROR(/* unknown instruction: mtmsr $r4 */);
    M2C_ERROR(/* unknown instruction: mtsprg 0x1, $r2 */);
    M2C_ERROR(/* unknown instruction: mtsprg 0x2, $r4 */);
    M2C_ERROR(/* unknown instruction: mtsprg 0x3, $r4 */);
    TRKInterruptHandler(arg1, M2C_FIELD(arg0, s32 *, 0x19C), var_r5, temp_r6, arg4, arg5, arg6, arg7);
}
