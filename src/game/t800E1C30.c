/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern void *gx;
M2C_UNK PPCSync(M2C_UNK);
u64 OSGetTime(s32);
u32 fn_800E01DC();
extern void *__memReg;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK OSSleepThread(M2C_UNK *);
extern u8 lbl_80350B80;
extern M2C_UNK lbl_80350B84;
extern void *__peReg;
extern s32 lbl_80350B78;
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
extern s32 lbl_80350B7C;
M2C_UNK OSWakeupThread(M2C_UNK *);
M2C_UNK OSInitThreadQueue(M2C_UNK *);
M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
M2C_UNK __GXSetVCD();
M2C_UNK __GXCalculateVLim();
M2C_UNK fn_800E1DA4();
M2C_UNK __GXSetSUTexRegs();
M2C_UNK __GXUpdateBPMask();

void GXSetVtxAttrFmt();
void GXSetVtxAttrFmtv();
void fn_800E0F0C(void);
void fn_800E0FA8(s32 arg0, s32 arg1, u8 arg2);
void fn_800E1034(void);
void GXSetTexCoordGen2();
void GXSetNumTexGens(u8 arg0);
void GXSetMisc(s32 arg0, u16 arg1);
void GXFlush(void);
s32 __GXAbort(void);
void fn_800E15B0(void);
void GXDrawDone(void);
void GXPixModeSync(void);
void fn_800E16A0(s32 arg0, u8 arg1);
void fn_800E16B4(s32 arg0);
void fn_800E16C8(s32 arg0);
void GXPokeBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800E176C(s32 arg0);
void fn_800E1788(s32 arg0, s32 arg1);
void fn_800E179C(s32 arg0);
void fn_800E17B8(u8 arg0, s32 arg1, s32 arg2);
void fn_800E17E0(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_800E1804(s32 arg0);
void fn_800E1848(M2C_UNK *arg1);
s32 GXSetDrawDoneCallback(s32 arg0);
void fn_800E1914(M2C_UNK *arg1);
void __GXPEInit(void);
void fn_800E1A18(void);
void GXBegin(s32 arg0, s32 arg1, s16 arg2);
void __GXSendFlushPrim(void);
void fn_800E1C30(s32 arg0, s32 arg1);
void fn_800E1C78(s32 arg0, s32 arg1);

 /* draft: stub */

 /* draft: stub */


 /* draft: stub */


 /* draft: stub */


#pragma push
#pragma optimize_for_size on
#pragma pop













 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma peephole off
#pragma pop


#pragma push
#pragma peephole off
#pragma pop



#pragma push
#pragma dont_inline on
#pragma pop

#pragma push
#pragma dont_inline on
#pragma pop


void fn_800E1C30(s32 arg0, s32 arg1) {
    M2C_FIELD(gx, s16 *, 2) = 0;
    M2C_FIELD(gx, s32 *, 0x7C) = (s32) ((arg0 & 0xFF) | (M2C_FIELD(gx, s32 *, 0x7C) & 0xFFFFFF00 & ~0xFF));
    M2C_FIELD(gx, s32 *, 0x7C) = (s32) ((M2C_FIELD(gx, s32 *, 0x7C) & 0xFFF8FFFF) | (arg1 << 0x10));
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) M2C_FIELD(gx, s32 *, 0x7C);
}

void fn_800E1C78(s32 arg0, s32 arg1) {
    M2C_FIELD(gx, s16 *, 2) = 0;
    M2C_FIELD(gx, s32 *, 0x7C) = (s32) ((M2C_FIELD(gx, s32 *, 0x7C) & 0xFFFF00FF & ~0xFF00) | ((arg0 << 8) & 0xFF00));
    M2C_FIELD(gx, s32 *, 0x7C) = (s32) ((M2C_FIELD(gx, s32 *, 0x7C) & 0xFFC7FFFF) | (arg1 << 0x13));
    *(s8 *)0xCC008000 = 0x61;
    *(s8 *)0xCC008000 = (s32) M2C_FIELD(gx, s32 *, 0x7C);
}
