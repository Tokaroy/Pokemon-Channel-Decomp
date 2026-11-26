/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 TRKMessageSend();
M2C_UNK TRKResetBuffer();
s32 TRKTargetCPUType(u8 *);
s32 TRKAppendBuffer(void *, M2C_UNK *, M2C_UNK);
s32 TRKTargetSupportMask(M2C_UNK *);
s32 TRKTargetVersions(u8 *);
M2C_UNK fn_80005518();
M2C_UNK TRKConstructEvent(M2C_UNK *, M2C_UNK);
M2C_UNK TRKPostEvent(M2C_UNK *);
extern s32 lbl_8034B970[];
s32 TRKGetBuffer();
s32 TRKReadBuffer1_ui32(s32, s32 *);
s32 TRKReadBuffer1_ui8();
s32 TRKAppendBuffer1_ui32(void *, s32);
M2C_UNK TRKSetBufferPosition(M2C_UNK);
M2C_UNK TRKReleaseBuffer(s32);
s32 TRKGetFreeBuffer(s32 *, void **);
s32 TRKAppendBuffer_ui8(void *, s32, s32);
s32 TRKAppendBuffer1_ui16(void *, u16);
s32 strlen(s32);
M2C_UNK TRKProcessInput(s32);
s32 TRKTestForPacket();
s32 TRKReadBuffer_ui8(void *, s32);
s32 TRKReadBuffer1_ui16(void *, u16 *);
M2C_UNK TRKTargetAddExceptionInfo(void *);
M2C_UNK TRKTargetAddStopInfo(void *);
extern M2C_UNK gTRKExceptionStatus_802B0F14;
M2C_UNK TRKPostInterruptEvent(s32, s32, s32, s32, s32, s32, s32, s32);
extern M2C_UNK gTRKState;
extern M2C_UNK lbl_801DB288;
extern M2C_UNK lbl_801DB2D8;
extern M2C_UNK lbl_8034BEE4;

void TRKDoCPUType(void *arg0);
void TRKDoSupportMask(void *arg0);
void TRKDoVersions(void *arg0);
s32 TRKDoReset(void *arg0);
s32 TRKDoDisconnect(void *arg0);
void TRKDoConnect(void *arg0);
void TRKDoUnsupported(void *arg0);
void TRKStandardACK(void *arg0, s8 arg1, s8 arg2);
void SetTRKConnected(s32 arg0);
s32 GetTRKConnected(void);
s32 HandlePositionFileSupportRequest(s32 arg0, s32 *arg1, s8 arg2, s8 *arg3);
s32 HandleCloseFileSupportRequest(s32 arg0, s8 *arg1);
s32 HandleOpenFileSupportRequest(s32 arg0, s8 arg1, s32 *arg2, s8 *arg3);
s32 TRKRequestSend(s32 arg0, s32 *arg1, u32 arg2, s32 arg3, s32 arg4);
s32 TRKSuppAccessFile(u32 arg0, s32 arg1, u32 *arg2, u8 *arg3, s32 arg4, s32 arg5);
s32 fn_8015B63C(void);
s32 fn_8015B644(void);
s32 fn_8015B64C(void);
s32 TRKDoNotifyStopped(u8 arg0);
void TRK_flush_cache(s32 arg0, s32 arg1);
void TRK_fill_mem(s32 arg0, u8 arg1, u32 arg2);
s32 __TRK_get_MSR(void);
s32 __TRK_set_MSR(void);
void TRK_ppc_memcpy(s32 arg0, s32 arg1, s32 arg2);
void TRKInterruptHandler();
s32 TRKExceptionHandler(u16 arg0);
void TRKSwapAndGo();
void TRKInterruptHandlerEnableInterrupts(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void TRKTargetSetInputPendingPtr(s32 arg0);
s32 TRKPPCAccessFPRegister(void *arg0, u32 arg1, s32 arg2);
s32 TRKTargetStop(void);
void TRKTargetSetStopped(s32 arg0);

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

void SetTRKConnected(s32 arg0) {
    lbl_8034B970[0] = arg0;
}

s32 GetTRKConnected(void) {
    return lbl_8034B970[0];
}

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */


#pragma push
#pragma optimize_for_size on
#pragma pop




 /* draft: stub */






 /* draft: stub */


 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop


