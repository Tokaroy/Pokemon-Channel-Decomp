/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __CARDWritePage();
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




 /* draft: stub */



void BlockWriteCallback(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r0_2)(s32, s32);
    s32 temp_r0;
    s32 var_r29;
    void *temp_r30;

    var_r29 = arg1;
    temp_r30 = &lbl_8031C9E0 + (arg0 * 0x110);
    if ((var_r29 < 0) || (M2C_FIELD(temp_r30, s32 *, 0xB8) = (s32) (M2C_FIELD(temp_r30, s32 *, 0xB8) + 0x80), M2C_FIELD(temp_r30, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r30, s32 *, 0xB0) + 0x80), M2C_FIELD(temp_r30, s32 *, 0xB4) = (s32) (M2C_FIELD(temp_r30, s32 *, 0xB4) + 0x80), temp_r0 = M2C_FIELD(temp_r30, s32 *, 0xAC) - 1, M2C_FIELD(temp_r30, s32 *, 0xAC) = temp_r0, ((temp_r0 > 0) == 0)) || (var_r29 = __CARDWritePage(arg0, (u16)BlockWriteCallback), ((var_r29 < 0) != 0))) {
        if ((u32) M2C_FIELD(temp_r30, u32 *, 0xD0) == 0U) {
            __CARDPutControlBlock(temp_r30, var_r29);
        }
        temp_r0_2 = M2C_FIELD(temp_r30, M2C_UNK (**)(s32, s32), 0xD4);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r30, M2C_UNK (**)(s32, s32), 0xD4) = NULL;
            temp_r0_2(arg0, var_r29);
        }
    }
}

s32 __CARDWrite(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r8;

    temp_r8 = (u8 *)&lbl_8031C9E0 + (arg0 * 0x110);
    if ((s32) M2C_FIELD(temp_r8, s32 *, 0) == 0) {
        return -3;
    }
    M2C_FIELD(temp_r8, s32 *, 0xD4) = arg4;
    M2C_FIELD(temp_r8, u32 *, 0xAC) = (u32) (arg2 >> 7U);
    M2C_FIELD(temp_r8, s32 *, 0xB0) = arg1;
    M2C_FIELD(temp_r8, s32 *, 0xB4) = arg3;
    return __CARDWritePage(arg0, (u32) BlockWriteCallback);
}

s32 fn_800D9FF4(s32 arg0) {
    return M2C_FIELD((&lbl_8031C9E0 + (arg0 * 0x110)), s32 *, 0xB8);
}











#pragma push
#pragma optimize_for_size on
#pragma pop

#pragma push
#pragma peephole off
#pragma pop
