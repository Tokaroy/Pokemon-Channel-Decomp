/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __CARDRead(s32, s32, M2C_UNK, s32, M2C_UNK (*)());

s32 VerifyID();
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
s32 __CARDGetControlBlock();
s32 __CARDPutControlBlock(void *, s32);
M2C_UNK __CARDSync(s32);
extern M2C_UNK __CARDSyncCallback;
extern M2C_UNK lbl_802A79C0[];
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
extern M2C_UNK __CARDExiHandler[];
extern M2C_UNK lbl_802A79E0[];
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
s32 CARDMountAsync(s32 arg0, s32 arg1, s32 arg2, M2C_UNK *arg3);
void fn_800DBF34(s32 arg0);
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


s32 fn_800DB84C(s32 arg0) {
    u32 sp18;
    u8 sp14;
    s32 *temp_r4;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r5;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r0;
    s32 var_r28;
    s32 var_r30;
    s32 var_r5;
    u16 temp_r28;
    u8 *temp_r7;
    u8 *var_r3;
    u8 *var_r6;
    u8 temp_r0;
    u8 temp_r4_3;
    u8 *temp_r3_2;
    u8 *temp_r4_2;
    u8 *temp_r5_2;
    u8 *temp_r5_3;

    temp_r3_2 = (u8 *)&lbl_8031C9E0 + (arg0 * 0x110);
    if ((s32) M2C_FIELD(temp_r3_2, s32 *, 0x24) == 0) {
        if (EXIGetID(arg0, 0, &sp18) == 0) {
            var_r30 = -3;
        } else if (IsCard(sp18) != 0) {
            var_r30 = 0;
        } else {
            var_r30 = -2;
        }
        if (var_r30 >= 0) {
            M2C_FIELD(temp_r3_2, u32 *, 0x108) = sp18;
            M2C_FIELD(temp_r3_2, u16 *, 8) = (u16) (sp18 & 0xFC);
            M2C_FIELD(temp_r3_2, s32 *, 0xC) = (s32) *((u8 *)lbl_802A79C0 + ((sp18 >> 9U) & 0x1C));
            temp_r5 = (s32) (M2C_FIELD(temp_r3_2, u16 *, 8) << 0x14) / 8;
            M2C_FIELD(temp_r3_2, s16 *, 0x10) = (s16) (temp_r5 / (s32) M2C_FIELD(temp_r3_2, s32 *, 0xC));
            temp_r4 = (long *)((u8 *)lbl_802A79E0 + ((sp18 >> 6U) & 0x1C));
            M2C_FIELD(temp_r3_2, s32 *, 0x14) = (s32) *temp_r4;
            var_r30 = __CARDClearStatus(arg0, temp_r4, temp_r5);
            if (var_r30 >= 0) {
                var_r30 = __CARDReadStatus(arg0, &sp14);
                if (var_r30 >= 0) {
                    if (EXIProbe(arg0) == 0) {
                        var_r30 = -3;
                        goto block_32;
                    }
                    if (!(sp14 & 0x40)) {
                        var_r30 = __CARDUnlock(arg0, temp_r3_2 + 0x18);
                        if (var_r30 >= 0) {
                            temp_r3_3 = __OSLockSramEx();
                            temp_r4_2 = (unsigned char *)(temp_r3_3 + (arg0 * 0xC));
                            temp_r5_2 = temp_r3_2 + 0x18;
                            M2C_FIELD(temp_r4_2, u8 *, 0) = (u8) M2C_FIELD(temp_r3_2, u8 *, 0x18);
                            M2C_FIELD(temp_r4_2, u8 *, 1) = (u8) M2C_FIELD(temp_r3_2, u8 *, 0x19);
                            var_r5 = 8;
                            M2C_FIELD(temp_r4_2, u8 *, 2) = (u8) M2C_FIELD(temp_r5_2, u8 *, 2);
                            M2C_FIELD(temp_r4_2, u8 *, 3) = (u8) M2C_FIELD(temp_r5_2, u8 *, 3);
                            M2C_FIELD(temp_r4_2, u8 *, 4) = (u8) M2C_FIELD(temp_r5_2, u8 *, 4);
                            M2C_FIELD(temp_r4_2, u8 *, 5) = (u8) M2C_FIELD(temp_r5_2, u8 *, 5);
                            M2C_FIELD(temp_r4_2, u8 *, 6) = (u8) M2C_FIELD(temp_r5_2, u8 *, 6);
                            M2C_FIELD(temp_r4_2, u8 *, 7) = (u8) M2C_FIELD(temp_r5_2, u8 *, 7);
                            var_r0 = M2C_FIELD(temp_r3_2, u8 *, 0x18) + M2C_FIELD(temp_r3_2, u8 *, 0x19) + M2C_FIELD(temp_r5_2, u8 *, 2) + M2C_FIELD(temp_r5_2, u8 *, 3) + M2C_FIELD(temp_r5_2, u8 *, 4) + M2C_FIELD(temp_r5_2, u8 *, 5) + M2C_FIELD(temp_r5_2, u8 *, 6) + M2C_FIELD(temp_r5_2, u8 *, 7);
                            var_r6 = temp_r4_2 + 8;
                            var_ctr = 0xC - 8;
                            if (8 < 0xC) {
                                do {
                                    temp_r7 = temp_r3_2 + (var_r5 + 0x18);
                                    temp_r4_3 = *temp_r7;
                                    var_r5 += 1;
                                    *var_r6 = temp_r4_3;
                                    var_r6 += 1;
                                    var_r0 += *temp_r7;
                                    var_ctr -= 1;
                                } while (var_ctr != 0);
                            }
                            M2C_FIELD((temp_r3_3 + arg0), s8 *, 0x26) = (s8) ~(var_r0 | var_r0);
                            __OSUnlockSramEx(1);
                            return var_r30;
                        }
                        goto block_32;
                    }
                    M2C_FIELD(temp_r3_2, s32 *, 0x24) = 1;
                    temp_r3_4 = __OSLockSramEx();
                    temp_r5_3 = (unsigned char *)(temp_r3_4 + (arg0 * 0xC));
                    var_r28 = M2C_FIELD(temp_r5_3, u8 *, 0) + M2C_FIELD(temp_r5_3, u8 *, 1) + M2C_FIELD(temp_r5_3, u8 *, 2) + M2C_FIELD(temp_r5_3, u8 *, 3) + M2C_FIELD(temp_r5_3, u8 *, 4) + M2C_FIELD(temp_r5_3, u8 *, 5) + M2C_FIELD(temp_r5_3, u8 *, 6) + M2C_FIELD(temp_r5_3, u8 *, 7);
                    var_r3 = temp_r5_3 + 8;
                    var_ctr_2 = 0xC - 8;
                    if (8 < 0xC) {
                        do {
                            temp_r0 = *var_r3;
                            var_r3 += 1;
                            var_r28 += temp_r0;
                            var_ctr_2 -= 1;
                        } while (var_ctr_2 != 0);
                    }
                    __OSUnlockSramEx(0);
                    if ((u8) M2C_FIELD((temp_r3_4 + arg0), u8 *, 0x26) != (u8) ~(var_r28 | var_r28)) {
                        var_r30 = -5;
                        goto block_32;
                    }
                    goto block_22;
                }
            }
        }
        goto block_32;
    }
block_22:
    if ((s32) M2C_FIELD(temp_r3_2, s32 *, 0x24) == 1) {
        if (0 /* draft: did not compile */) {
            var_r30 = -2;
            goto block_32;
        }
        M2C_FIELD(temp_r3_2, s32 *, 0x24) = 2;
        var_r30 = __CARDEnableInterrupt(arg0, 1);
        if (var_r30 >= 0) {
            EXISetExiCallback(arg0, __CARDExiHandler);
            EXIUnlock(arg0);
            DCInvalidateRange(M2C_FIELD(temp_r3_2, s32 *, 0x80), 0xA000);
            goto block_29;
        }
block_32:
        EXIUnlock(arg0);
        DoUnmount(arg0, var_r30);
        return var_r30;
    }
block_29:
    temp_r3_5 = M2C_FIELD(temp_r3_2, s32 *, 0x24) - 2;
    /* draft: did not compile: temp_r3 = (long ((long (*)(...))(*))(...))(__CARDRead(arg0, M2C_FIELD(temp_r3_2, s32 *, 0xC) * temp_r3_5, 0x2000, M2C_FIELD(temp_r3_2, s32 *, 0x80) + (temp_r3_5 << 0xD), __CARDMountCallback)); */
    if (temp_r3 < 0) {
        __CARDPutControlBlock(temp_r3_2, temp_r3);
    }
    return temp_r3;
}

#pragma push
#pragma peephole off
#pragma pop





 /* draft: stub */

 /* draft: stub */


#pragma push
#pragma dont_inline on
#pragma pop


 /* draft: stub */

