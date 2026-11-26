/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK __GXSetMatrixIndex(s32);
extern M2C_UNK gxData_8031CC20;

extern void *gx;
M2C_UNK PPCSync(M2C_UNK);
u64 OSGetTime(s32);
u32 fn_800E01DC();
extern void *__memReg;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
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

void GXSetVtxAttrFmt(u8 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4);
void GXSetVtxAttrFmtv(u8 arg0, void *arg1);
void fn_800E0F0C(void);
void fn_800E0FA8(s32 arg0, s32 arg1, u8 arg2);
void fn_800E1034(void);
void GXSetTexCoordGen2(u32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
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



void fn_800E0F0C(void) {
    s32 var_r11;
    s8 var_r12;

    var_r12 = 0;
    var_r11 = 0;
    while (var_r12 < 8U) {
        if (M2C_FIELD(gx, u8 *, 0x4F3) & (1 << var_r12)) {
            *(s8 *)0xCC008000 = 8;
            *(s8 *)0xCC008000 = var_r12 | 0x70;
            /* draft: did not compile: *(s8 *)0xCC008000 = (s32) *(gx + (var_r11 + 0x1C)); */
            *(s8 *)0xCC008000 = 8;
            *(s8 *)0xCC008000 = var_r12 | 0x80;
            /* draft: did not compile: *(s8 *)0xCC008000 = (s32) *(gx + (var_r11 + 0x3C)); */
            *(s8 *)0xCC008000 = 8;
            *(s8 *)0xCC008000 = var_r12 | 0x90;
            /* draft: did not compile: *(s8 *)0xCC008000 = (s32) *(gx + (var_r11 + 0x5C)); */
        }
        var_r11 = var_r11 + 4;
        var_r12 = var_r12 + 1;
    }
    M2C_FIELD(gx, u8 *, 0x4F3) = 0U;
}

void fn_800E0FA8(s32 arg0, s32 arg1, u8 arg2) {
    s32 temp_r0;
    s8 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r3;

    var_r3 = arg0;
    switch (var_r3) {
    case 0x19:
            var_r3 = 0xA;
        break;
    }
    temp_r6 = var_r3 - 9;
    *(s8 *)0xCC008000 = 8;
    temp_r4 = arg1 & 0x3FFFFFFF;
    *(s8 *)0xCC008000 = temp_r6 | 0xA0;
    temp_r0 = temp_r6 - 0xC;
    *(s8 *)0xCC008000 = temp_r4;
    if ((temp_r0 >= 0) && (temp_r0 < 4)) {
        M2C_FIELD((((s32)gx) + (temp_r0 * 4)), s32 *, 0x88) = temp_r4;
    }
    temp_r0_2 = temp_r6 - 0xC;
    *(u8 *)0xCC008000 = 8;
    *(u8 *)0xCC008000 = (s8) (temp_r6 | 0xB0);
    *(u8 *)0xCC008000 = (s32) arg2;
    if ((temp_r0_2 >= 0) && (temp_r0_2 < 4)) {
        M2C_FIELD((((s32)gx) + (temp_r0_2 * 4)), s32 *, 0x98) = (s32) arg2;
    }
}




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



