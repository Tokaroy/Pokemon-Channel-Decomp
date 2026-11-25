/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK DCFlushRange(u32);
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK ARQPostRequest(void *, s32, s32, s32, s32, s32, s32, s32);
extern M2C_UNK fn_8012EE14;
extern M2C_UNK lbl_80343AF0;
extern u32 lbl_80350E84;
extern s32 lbl_80350E90;
extern M2C_UNK lbl_80343FF8;
extern M2C_UNK *lbl_80350E78;
extern s32 lbl_80350E7C;
extern s32 lbl_80350E80;
extern s32 lbl_80350E8C;
extern s32 lbl_80350E94;
M2C_UNK OSEnableInterrupts();
s32 OSGetTick();
M2C_UNK AIInitDMA(s32, M2C_UNK, u8);
extern s32 lbl_80350EA4;
extern u32 lbl_80350EA8;
extern s32 lbl_80350EAC;
extern u32 lbl_80350EB0;
extern s32 lbl_80350EB4;
extern u8 lbl_80350EB8;
extern s32 lbl_80350EA0;
extern M2C_UNK lbl_8032CC00;
extern s32 lbl_80350EBC;
M2C_UNK AIStartDMA();
M2C_UNK DSPAddTask(M2C_UNK *);
extern M2C_UNK lbl_802AC620;
extern M2C_UNK lbl_80344400;
extern M2C_UNK lbl_80344460;
extern u16 lbl_80350358;
M2C_UNK PPCSync();
u32 fn_800D6D58();
M2C_UNK DSPSendMailToDSP(s32);
M2C_UNK fn_80127904(s32, s32);
extern u16 lbl_80350E24;
extern s32 lbl_80350E28;
extern s32 lbl_80350E98;
extern s16 lbl_80350E9C;
extern M2C_UNK lbl_80350E6C;
extern M2C_UNK lbl_80346460;
extern s32 lbl_80350EC0;
extern s32 lbl_80350EC4;
extern s32 lbl_80350E88;

s32 aramStoreData(s32 arg0, s32 arg1, M2C_UNK arg_sp0);
void aramRemoveData(s32 arg0, s32 arg1);
void InitStreamBuffers(void);
u8 fn_8012F8A4(s32 arg0);
s32 aramGetStreamBufferAddress(s32 arg0, s32 *arg1);
void fn_8012F9E4(s32 arg0);
void salCallback(void);
void fn_8012FB84(void);
void fn_8012FB94(void);
s32 salInitAi(s32 arg0, s32 *arg2);
void fn_8012FCC0(void);
s32 salAiGetDest(void);
s32 fn_8012FD10(void);
void salCtrlDsp(s32 arg0);
u32 salGetStartDelay(void);
void hwInitIrq(void);
void hwEnableIrq(void);
void hwDisableIrq(void);
void fn_8012FF28(void);
void fn_8012FF48(void);
void fn_8012FF68(void);
void fn_8012FF90(void);
void fn_8012FFBC(void);
void fn_801301D8(void *arg0, s32 arg1, u8 arg2, u8 arg3);
s16 fn_801302E4(s32 *arg0, void *arg1, M2C_UNK arg_sp0);
u8 fn_801308BC(void *arg0);
s32 fn_8013091C(void *arg0);
void fn_8013095C(void *arg0, s32 arg1, s32 arg2);
void fn_801309C4(void *arg0);
void fn_80130C80(void *arg0, M2C_UNK arg_sp0);
void fn_80130E58(void *arg0, s32 arg1, s32 arg2);
void fn_801311F8(void *arg0);


void aramRemoveData(s32 arg0, s32 arg1) {
    lbl_80350E90 -= (arg1 + 0x1F) & 0xFFFFFFE0;
}





















#pragma push
#pragma peephole off
#pragma pop









