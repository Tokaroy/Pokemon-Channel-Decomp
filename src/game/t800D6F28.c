/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSClearContext(M2C_UNK *, u16);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
u32 fn_800D6D58();
u32 DSPCheckMailFromDSP();
s32 DSPReadMailFromDSP();
M2C_UNK DSPSendMailToDSP();
extern s32 lbl_80350B10;
extern void *lbl_80350B14;
extern void *lbl_80350B1C;
extern void *lbl_80350B20;
extern void *lbl_80350B24;
M2C_UNK __DSP_debug_printf(M2C_UNK *, void *);
extern M2C_UNK lbl_802A76B8;
M2C_UNK OSWakeupThread(void *, s32);
extern M2C_UNK lbl_8031C9E0;
M2C_UNK EXISetExiCallback(s32, M2C_UNK);
M2C_UNK OSCancelAlarm();
s32 EXILock();
M2C_UNK EXIUnlock(s32);
s32 EXIDeselect(s32, s32);
s32 EXIProbe(s32);
s32 EXIImm(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXISelect(M2C_UNK, M2C_UNK);
s32 EXISync(s32);
s32 EXIImmEx();
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSCreateAlarm(void *);
M2C_UNK OSInitAlarm();
M2C_UNK OSInitThreadQueue(void *);
M2C_UNK OSRegisterResetFunction(M2C_UNK *);
M2C_UNK OSRegisterVersion(s32);
s16 OSGetFontEncode();
M2C_UNK DSPInit();
extern M2C_UNK lbl_802A7840;
extern s32 lbl_8034FFF0;
extern s16 lbl_80350B28;
void *__CARDGetFatBlock(void *);
void *__CARDGetDirBlock(void *);
M2C_UNK OSSleepThread();
s32 CARDUnmount(M2C_UNK);

void __DSPHandler(M2C_UNK *arg1);
void __DSP_exec_task(void *arg0, void *arg1);
void __DSP_boot_task(void *arg0);
void __DSP_insert_task(void *arg0);
void __DSP_remove_task(void *arg0);
void fn_800D77AC(void);
void __CARDSyncCallback(s32 arg0);
void __CARDExtHandler(s32 arg0);
void __CARDExiHandler(s32 arg0);
void __CARDTxHandler(s32 arg0);
void __CARDUnlockedHandler(s32 arg0);
s32 __CARDEnableInterrupt(s32 arg0, s32 arg1);
s32 __CARDReadStatus(s32 arg0, s32 *arg1);
s32 __CARDClearStatus(s32 arg0);
void TimeoutHandler(u32 arg0);
s32 Retry(s32 arg0);
void UnlockedCallback(s32 arg0, s32 arg1);
s32 __CARDStart(s32 arg0, u32 arg1, u32 arg2);
s32 __CARDReadSegment(s32 arg0);
s32 __CARDWritePage(s32 arg0, s32 arg1);
s32 __CARDEraseSector(s32 arg0, u32 arg1);
void CARDInit(void);
u16 __CARDGetFontEncode(void);
void __CARDSetDiskID(void *arg0);
s32 __CARDGetControlBlock(s32 arg0, void **arg1);
s32 __CARDPutControlBlock(void *arg0, s32 arg1);
s32 CARDGetResultCode(s32 arg0);
s32 CARDFreeBlocks(s32 *arg1, s32 *arg2);
s32 CARDGetSectorSize(s32 *arg1);
s32 __CARDSync(s32 arg0);
s32 OnReset_800D8AC4(s32 arg0);
s32 bitrev(u32 arg0);

void __DSPHandler(M2C_UNK *arg1) {
    M2C_UNK sp10;
    M2C_UNK (*temp_r12)();
    M2C_UNK (*temp_r12_2)();
    M2C_UNK (*temp_r12_3)();
    M2C_UNK (*temp_r12_4)();
    M2C_UNK (*temp_r12_5)(void *);
    M2C_UNK (*temp_r12_6)(void *);
    M2C_UNK (*temp_r12_7)(void *);
    M2C_UNK (*temp_r12_8)(void *);
    M2C_UNK (*temp_r12_9)(void *);
    s32 var_r3;
    u16 temp_r5;

    temp_r5 = M2C_FIELD((void *)0xCC005000, u16 *, 0xA);
    M2C_FIELD((void *)0xCC005000, u16 *, 0xA) = (u16) ((temp_r5 & ~0x28) | 0x80);
    OSClearContext(&sp10, temp_r5);
    OSSetCurrentContext(&sp10);
    do {

    } while (DSPCheckMailFromDSP() == 0U);
    var_r3 = DSPReadMailFromDSP();
    if ((M2C_FIELD(lbl_80350B24, s32 *, 8) & 2) && ((u32) (var_r3 + 0x232F0000) == 2U)) {
        var_r3 = 0xDCD10003;
    }
    switch (var_r3) {                               /* irregular */
    case 0xDCD10000:
        M2C_FIELD(lbl_80350B24, s32 *, 0) = 1;
        temp_r12 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(), 0x28);
        if (temp_r12 != NULL) {
            temp_r12();
        }
        break;
    case 0xDCD10001:
        M2C_FIELD(lbl_80350B24, s32 *, 0) = 1;
        temp_r12_2 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(), 0x2C);
        if (temp_r12_2 != NULL) {
            temp_r12_2();
        }
        break;
    case 0xDCD10002:
        if ((s32) lbl_80350B10 != 0) {
            if ((void *) lbl_80350B24 == (void *) lbl_80350B14) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (fn_800D6D58() != 0U);
                lbl_80350B14 = NULL;
                lbl_80350B10 = 0;
                temp_r12_3 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(), 0x2C);
                if (temp_r12_3 != NULL) {
                    temp_r12_3();
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (fn_800D6D58() != 0U);
                __DSP_exec_task(lbl_80350B24, lbl_80350B14);
                M2C_FIELD(lbl_80350B24, s32 *, 0) = 2;
                lbl_80350B24 = lbl_80350B14;
                lbl_80350B10 = 0;
                lbl_80350B14 = NULL;
            }
        } else if ((void *) M2C_FIELD(lbl_80350B24, void **, 0x38) == NULL) {
            if ((void *) lbl_80350B24 == (void *) lbl_80350B20) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (fn_800D6D58() != 0U);
                temp_r12_4 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(), 0x2C);
                if (temp_r12_4 != NULL) {
                    temp_r12_4();
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (fn_800D6D58() != 0U);
                __DSP_exec_task(lbl_80350B24, lbl_80350B20);
                M2C_FIELD(lbl_80350B24, s32 *, 0) = 2;
                lbl_80350B24 = lbl_80350B20;
            }
        } else {
            DSPSendMailToDSP(0xCDD10001);
            do {

            } while (fn_800D6D58() != 0U);
            __DSP_exec_task(lbl_80350B24, M2C_FIELD(lbl_80350B24, void **, 0x38));
            M2C_FIELD(lbl_80350B24, s32 *, 0) = 2;
            lbl_80350B24 = M2C_FIELD(lbl_80350B24, void **, 0x38);
        }
        break;
    case 0xDCD10003:
        if ((s32) lbl_80350B10 != 0) {
            temp_r12_5 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(void *), 0x30);
            if (temp_r12_5 != NULL) {
                temp_r12_5(lbl_80350B24);
            }
            DSPSendMailToDSP(0xCDD10001);
            do {

            } while (fn_800D6D58() != 0U);
            __DSP_exec_task(NULL, lbl_80350B14);
            __DSP_remove_task(lbl_80350B24);
            lbl_80350B24 = lbl_80350B14;
            lbl_80350B10 = 0;
            lbl_80350B14 = NULL;
        } else if ((void *) M2C_FIELD(lbl_80350B24, void **, 0x38) == NULL) {
            if ((void *) lbl_80350B24 == (void *) lbl_80350B20) {
                temp_r12_6 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(void *), 0x30);
                if (temp_r12_6 != NULL) {
                    temp_r12_6(lbl_80350B24);
                }
                DSPSendMailToDSP(0xCDD10002);
                do {

                } while (fn_800D6D58() != 0U);
                M2C_FIELD(lbl_80350B24, s32 *, 0) = 3;
                __DSP_remove_task(lbl_80350B24);
            } else {
                temp_r12_7 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(void *), 0x30);
                if (temp_r12_7 != NULL) {
                    temp_r12_7(lbl_80350B24);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (fn_800D6D58() != 0U);
                M2C_FIELD(lbl_80350B24, s32 *, 0) = 3;
                __DSP_exec_task(NULL, lbl_80350B20);
                lbl_80350B24 = lbl_80350B20;
                __DSP_remove_task(lbl_80350B1C);
            }
        } else {
            temp_r12_8 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(void *), 0x30);
            if (temp_r12_8 != NULL) {
                temp_r12_8(lbl_80350B24);
            }
            DSPSendMailToDSP(0xCDD10001);
            do {

            } while (fn_800D6D58() != 0U);
            M2C_FIELD(lbl_80350B24, s32 *, 0) = 3;
            __DSP_exec_task(NULL, M2C_FIELD(lbl_80350B24, void **, 0x38));
            lbl_80350B24 = M2C_FIELD(lbl_80350B24, void **, 0x38);
            __DSP_remove_task(M2C_FIELD(lbl_80350B24, void **, 0x3C));
        }
        break;
    case 0xDCD10004:
        temp_r12_9 = M2C_FIELD(lbl_80350B24, M2C_UNK (**)(void *), 0x34);
        if (temp_r12_9 != NULL) {
            temp_r12_9(lbl_80350B24);
        }
        break;
    }
    OSClearContext((long *)(&sp10), (unsigned short)(0));
    OSSetCurrentContext(arg1);
}







#pragma push
#pragma peephole off
#pragma pop








 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop











