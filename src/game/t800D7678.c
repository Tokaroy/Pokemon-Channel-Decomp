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




void __DSP_insert_task(void *arg0) {
    void *temp_r4;
    void *var_r5;

    if ((void *) lbl_80350B20 == NULL) {
        lbl_80350B24 = arg0;
        lbl_80350B1C = arg0;
        lbl_80350B20 = arg0;
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
        return;
    }
    var_r5 = lbl_80350B20;
    while (1) {
        if (var_r5 != NULL) {
            if ((u32) M2C_FIELD(arg0, u32 *, 4) < (u32) M2C_FIELD(var_r5, u32 *, 4)) {
                M2C_FIELD(arg0, void **, 0x3C) = (void *) M2C_FIELD(var_r5, void **, 0x3C);
                M2C_FIELD(var_r5, void **, 0x3C) = arg0;
                M2C_FIELD(arg0, void **, 0x38) = var_r5;
                temp_r4 = M2C_FIELD(arg0, void **, 0x3C);
                if (temp_r4 == NULL) {
                    lbl_80350B20 = arg0;
                } else {
                    M2C_FIELD(temp_r4, void **, 0x38) = arg0;
                }
            } else {
                var_r5 = M2C_FIELD(var_r5, void **, 0x38);
                continue;
            }
        }
        break;
    }
    if (var_r5 == NULL) {
        M2C_FIELD(lbl_80350B1C, void **, 0x38) = arg0;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
        M2C_FIELD(arg0, void **, 0x3C) = (void *) lbl_80350B1C;
        lbl_80350B1C = arg0;
    }
}

void __DSP_remove_task(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 3;
    if ((void *) lbl_80350B20 == arg0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x38);
        if (temp_r0 != NULL) {
            lbl_80350B20 = temp_r0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x3C) = NULL;
            return;
        }
        lbl_80350B24 = NULL;
        lbl_80350B1C = NULL;
        lbl_80350B20 = NULL;
        return;
    }
    if ((void *) lbl_80350B1C == arg0) {
        lbl_80350B1C = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x38) = NULL;
        lbl_80350B24 = lbl_80350B20;
        return;
    }
    lbl_80350B24 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x38) = (void *) M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x3C) = (void *) M2C_FIELD(arg0, void **, 0x3C);
}

void fn_800D77AC(void) {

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











