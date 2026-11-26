/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __CARDRead(s32, s32, M2C_UNK, s32, M2C_UNK (*)());

s32 VerifyID();
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
s32 __CARDGetControlBlock();
s32 __CARDPutControlBlock(void *, s32);
s32 __CARDSync();
extern M2C_UNK __CARDSyncCallback[];
extern M2C_UNK lbl_802A79C0;
extern u16 lbl_80350000;
s32 EXIProbeEx(s32);
s32 EXIGetState(s32);
s32 EXIGetID(s32, M2C_UNK, u32 *);
extern M2C_UNK lbl_8031C9E0;
M2C_UNK DCInvalidateRange(s32, M2C_UNK);
M2C_UNK EXIUnlock(s32);
s32 __OSLockSramEx();
M2C_UNK __OSUnlockSramEx();
M2C_UNK EXISetExiCallback(s32, M2C_UNK *);
s32 EXIProbe(s32);
s32 __CARDEnableInterrupt(s32, M2C_UNK);
s32 __CARDReadStatus(s32, u8 *);
s32 __CARDClearStatus(s32, s32 *, s32);
s32 __CARDUnlock();
extern M2C_UNK __CARDExiHandler;
extern M2C_UNK lbl_802A79E0;
s32 EXILock(s32, M2C_UNK, M2C_UNK *);
extern M2C_UNK __CARDUnlockedHandler;
s32 EXIAttach(s32, M2C_UNK *);
M2C_UNK OSCancelAlarm();
extern M2C_UNK fn_800D77AC;
extern M2C_UNK __CARDExtHandler;
M2C_UNK EXIDetach(s32);
u64 OSGetTime();
void *__OSLockSram(M2C_UNK);
M2C_UNK __OSUnlockSram(M2C_UNK);
M2C_UNK DCStoreRange(void *, M2C_UNK, void *);
M2C_UNK __CARDCheckSum(void *, M2C_UNK, void *, void *, void *);
u64 __shr2i(s32, s32, M2C_UNK, s32, s16, s8);
s32 __CARDGetFontEncode();
s32 memcmp();
extern M2C_UNK lbl_8031CC00;

s32 VerifyDir(void *arg0, s32 *arg1);
s32 VerifyFAT(void *arg0, s32 *arg1);
s32 __CARDVerify(s32 arg0);
s32 CARDCheckExAsync(s32 arg0, s32 *arg1, M2C_UNK (*arg2)(s32, M2C_UNK));
void CARDCheckAsync(s32 arg1);
void CARDCheck(s32 arg0);
s32 IsCard(u32 arg0);
s32 CARDProbeEx(s32 arg0, s32 *arg1, s32 *arg2);
s32 fn_800DB84C(s32 arg0);
void __CARDMountCallback(s32 arg0, s32 arg1);
s32 CARDMountAsync();
s32 fn_800DBF34(s32 arg0, s32 arg1, s32 arg2);
void DoUnmount(s32 arg0, s32 arg1);
s32 CARDUnmount(s32 arg0);
void FormatCallback(s32 arg0, s32 arg1);
s32 __CARDFormatRegionAsync(s32 arg0, s16 arg1, M2C_UNK *arg2);
void CARDFormatAsync(s32 arg0, s32 arg1);
void CARDFormat(s32 arg0);
s32 __CARDCompareFileName(s32 arg0, u8 *arg1);
s32 __CARDAccess(void *arg0, u8 *arg1);
s32 __CARDIsPublic(void *arg0);




 /* draft: stub */



#pragma push
#pragma optimize_for_size on
#pragma pop



#pragma push
#pragma peephole off
#pragma pop


s32 fn_800DBF34(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = CARDMountAsync(arg0, arg1, arg2, __CARDSyncCallback);
    if (temp_r3 < 0) {
        return temp_r3;
    }
    return __CARDSync(arg0);
}



 /* draft: stub */

 /* draft: stub */


#pragma push
#pragma dont_inline on
#pragma pop


 /* draft: stub */

