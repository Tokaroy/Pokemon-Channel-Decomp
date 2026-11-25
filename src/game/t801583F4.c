/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK TRK_memcpy();
M2C_UNK fn_8015B63C(M2C_UNK *);
M2C_UNK fn_8015B644();
extern M2C_UNK lbl_80349F70;
M2C_UNK fn_8015B64C(M2C_UNK *);
M2C_UNK TRK_board_display();
s32 TRKInitializeDispatcher();
s32 TRKInitializeIntDrivenUART(M2C_UNK, M2C_UNK, M2C_UNK, s32 *);
s32 TRKInitializeTarget();
M2C_UNK TRKTargetSetInputPendingPtr(s32, s32 *);
extern s32 gTRKBigEndian;
extern s32 gTRKInputPendingPtr;
s32 WriteUART1(s8);
M2C_UNK WriteUARTFlush();
M2C_UNK fn_80003590();
extern M2C_UNK lbl_80349FA0;
M2C_UNK usr_puts_serial(M2C_UNK *);
extern M2C_UNK lbl_801DB258;
extern M2C_UNK lbl_8034B954;
M2C_UNK TRKConstructEvent(M2C_UNK *, M2C_UNK);
M2C_UNK TRKStandardACK(void *, M2C_UNK, M2C_UNK);
s32 fn_8015D6DC(u8 *);

s32 TRKPostEvent();
s32 TRKGetNextEvent(s32 arg0);
s32 TRKInitializeEventQueue(void);
void TRKNubWelcome(void);
s32 TRKTerminateNub(void);
s32 TRKInitializeNub(void);
void TRKMessageSend(void *arg0);
void TRKReadBuffer_ui32(void *arg0, M2C_UNK *arg1, s32 arg2);
void TRKReadBuffer_ui8(void *arg0, s32 arg1, s32 arg2);
s32 TRKReadBuffer1_ui64(void *arg0, M2C_UNK *arg1);
s32 TRKReadBuffer1_ui32(void *arg0, M2C_UNK *arg1);
s32 TRKReadBuffer1_ui16(void *arg0, M2C_UNK *arg1);
s32 TRKReadBuffer1_ui8(void *arg0, s32 arg1);
void TRKAppendBuffer_ui32(s32 arg0, s32 *arg1, s32 arg2);
s32 TRKAppendBuffer_ui8(void *arg0, u8 *arg1, s32 arg2);
void TRKAppendBuffer1_ui64(s32 arg2, s32 arg3);
void TRKAppendBuffer1_ui32(s32 arg1);
void TRKAppendBuffer1_ui16(s16 arg1);
s32 TRKReadBuffer(void *arg0, s32 arg1, u32 arg2);
s32 TRKAppendBuffer(void *arg0, u8 *arg1, u32 arg2);
s32 TRKSetBufferPosition();
void TRKResetBuffer(void *arg0, u8 arg1);
void TRKReleaseBuffer(s32 arg0);
void *TRKGetBuffer();
s32 TRKGetFreeBuffer(s32 *arg0, void **arg1);
s32 TRKInitializeMessageBuffers(void);
s32 TRKTerminateSerialHandler(void);
s32 TRKInitializeSerialHandler(void);
void TRKProcessInput(s32 arg0);
void TRKGetInput(void);
s32 TRKTestForPacket(void);
void usr_put_initialize(void);


 /* draft: stub */


















 /* draft: stub */










#pragma push
#pragma dont_inline on
#pragma pop

#pragma push
#pragma dont_inline on
#pragma pop

void usr_put_initialize(void) {

}
