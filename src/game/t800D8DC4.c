/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK __CARDEraseSector(s32, s32, M2C_UNK (*)());

s32 EXIDeselect(s32);
s32 EXISelect(s32, M2C_UNK, M2C_UNK, s32);
s32 EXIImmEx(s32, s8 *, s32, M2C_UNK);
extern M2C_UNK lbl_8031C9E0;
u32 OSGetTick();
extern u32 lbl_8034FFF8;
M2C_UNK DCFlushRange(s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK DCInvalidateRange(s32, M2C_UNK);
s32 bitrev(s32, u32);
extern M2C_UNK lbl_802A7860;
u32 fn_800D6D58();
M2C_UNK DSPSendMailToDSP(s32);
M2C_UNK EXIUnlock(M2C_UNK);
s32 EXIProbe(M2C_UNK);
s32 __CARDReadStatus(M2C_UNK, u8 *);
M2C_UNK __CARDMountCallback(M2C_UNK, s32);
M2C_UNK __CARDPutControlBlock(void *, s32);
M2C_UNK DCStoreRange(void *, M2C_UNK);
s32 __OSLockSramEx();
M2C_UNK __OSUnlockSramEx(M2C_UNK);
u16 __CARDGetFontEncode();
u64 __shr2i(s32, s32, M2C_UNK);

s32 ReadArrayUnlock(s32 arg0, s32 arg1, s8 *arg2, s32 arg3, s32 arg4);
s32 DummyLen(void);
s32 __CARDUnlock(s32 arg0, void *arg1);
void InitCallback(u32 arg0);
void DoneCallback(u32 arg0);
void BlockReadCallback(s32 arg0, s32 arg1);
s32 __CARDRead(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4);
void BlockWriteCallback(s32 arg0, s32 arg1);
s32 __CARDWrite(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4);
s32 fn_800D9FF4(s32 arg0);
s32 __CARDGetFatBlock(void *arg0);
void WriteCallback(s32 arg0, s32 arg1);
void fn_800DA0E8(s32 arg0, s32 arg1);
s32 __CARDAllocBlock(s32 arg0, u32 arg1);
s32 __CARDFreeBlock(s32 arg0, u16 arg1);
void __CARDUpdateFatBlock(s32 arg0, void *arg1, s32 arg2);
s32 __CARDGetDirBlock(void *arg0);
void WriteCallback_800DA418(s32 arg0, s32 arg1);
void fn_800DA4E8(s32 arg0, s32 arg1);
s32 __CARDUpdateDir(s32 arg0, s32 arg1);
void __CARDCheckSum(u16 *arg0, s32 arg1, u16 *arg2, u16 *arg3);
s32 VerifyID(void *arg0);

 /* draft: stub */

s32 DummyLen(void) {
    s32 var_r3;
    u32 temp_r0;
    u32 var_r29;
    u32 var_r30;

    var_r30 = 1;
    var_r29 = 0U;
    lbl_8034FFF8 = OSGetTick();
    lbl_8034FFF8 = (lbl_8034FFF8 * 0x41C64E6D) + 0x3039;
    var_r3 = (((u32) lbl_8034FFF8 >> 0x10U) & 0x1F) + 1;
loop_4:
    if ((var_r3 < 4) && (var_r29 < 0xAU)) {
        temp_r0 = OSGetTick() << var_r30;
        var_r30 += 1;
        if (var_r30 > 0x10U) {
            var_r30 = 1;
        }
        lbl_8034FFF8 = temp_r0;
        var_r29 += 1;
        lbl_8034FFF8 = (lbl_8034FFF8 * 0x41C64E6D) + 0x3039;
        var_r3 = (((u32) lbl_8034FFF8 >> 0x10U) & 0x1F) + 1;
        goto loop_4;
    }
    if (var_r3 < 4) {
        var_r3 = 4;
    }
    return var_r3;
}



 /* draft: stub */
















#pragma push
#pragma optimize_for_size on
#pragma pop

#pragma push
#pragma peephole off
#pragma pop
