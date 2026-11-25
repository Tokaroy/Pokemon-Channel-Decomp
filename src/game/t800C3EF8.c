/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK DriveInfo_8031B940;
M2C_UNK ClearArena_800C3718();
M2C_UNK DVDInit();
M2C_UNK EXIInit();
M2C_UNK EnableMetroTRKInterrupts();
M2C_UNK OSDisableInterrupts();
M2C_UNK OSEnableInterrupts();
M2C_UNK OSReport();
M2C_UNK PPCDisableSpeculation();
s32 PPCMfhid2();
M2C_UNK PPCMthid2(s32);
M2C_UNK PPCMtmmcr0(M2C_UNK);
M2C_UNK PPCMtmmcr1(M2C_UNK);
M2C_UNK PPCMtpmc1(M2C_UNK);
M2C_UNK PPCMtpmc2(M2C_UNK);
M2C_UNK PPCMtpmc3(M2C_UNK);
M2C_UNK PPCMtpmc4(M2C_UNK);
M2C_UNK PPCSetFpNonIEEEMode();
M2C_UNK SIInit();
M2C_UNK __OSCacheInit();
M2C_UNK __OSContextInit();
u64 __OSGetSystemTime();
M2C_UNK __OSInitMemoryProtection();
M2C_UNK __OSInitSram();
M2C_UNK __OSInitSystemCall();
M2C_UNK __OSInterruptInit();
M2C_UNK __OSModuleInit();
M2C_UNK __OSSetInterruptHandler(M2C_UNK, M2C_UNK *);
M2C_UNK __OSThreadInit();
extern s32 AreWeInitialized_80350860;
extern u32 BI2DebugFlagHolder_80350848;
extern u32 *BI2DebugFlag_80350844;
extern void *BootInfo_80350840;
extern M2C_UNK __ArenaHi;
extern M2C_UNK __ArenaLo;
extern s32 __DVDLongFileNameFlag;
extern s32 __OSInIPL;
extern s32 __OSIsGcam;
extern M2C_UNK __OSResetSWInterruptHandler;
extern M2C_UNK __OSStartTime;
extern s32 __OSVersion;
extern s32 __PADSpec;
extern M2C_UNK _stack_addr;
M2C_UNK DBPrintf();
M2C_UNK ICInvalidateRange(s32 *, u32);
s32 __DBIsExceptionMarked(u8);
extern s32 OSExceptionTable_80350864;
extern s32 __DBVECTOR;
extern M2C_UNK __OSDBINTEND;
extern M2C_UNK __OSDBINTSTART;
extern M2C_UNK __OSDBJUMPEND;
extern M2C_UNK __OSEVEnd;
extern s32 __OSEVSetNumber;
extern M2C_UNK __OSEVStart;
M2C_UNK __OSUnhandledException(M2C_UNK, M2C_UNK);
M2C_UNK ICFlashInvalidate();
extern M2C_UNK lbl_8034FF34;
extern M2C_UNK AlarmQueue_80350880;
M2C_UNK PPCMtdec(s32);
u64 __div2i(s32, s32, s32, s32);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSDisableScheduler();
M2C_UNK OSEnableScheduler();
M2C_UNK OSLoadContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
M2C_UNK __OSReschedule();
extern s32 __OSArenaHi_80350888;
extern s32 __OSArenaLo_8034FF38;
s32 OSGetTick();
extern M2C_UNK DSPInitCode_802A5878;
extern s32 sp;

static void InquiryCallback(void *arg1);
void OSInit(void);
static void OSExceptionInit(void);
static s32 __OSDBIntegrator(void);
void __OSDBJUMPSTART(void);
s32 __OSSetExceptionHandler(u8 arg0, s32 arg1);
s32 __OSGetExceptionHandler(u8 arg0);
static void OSExceptionVector(s32 arg0, s32 arg2);
void OSDefaultExceptionHandler(void *arg1);
s32 __OSPSInit(void);
u8 __OSGetDIConfig(void);
void OSRegisterVersion(s32 arg0);
void OSInitAlarm(void);
void OSCreateAlarm(void *arg0);
static void InsertAlarm(void *arg0, s32 arg2, s32 arg3, s32 arg4);
void OSSetAlarm(void *arg0, s32 arg2, s32 arg3, s32 arg4);
void OSCancelAlarm(void *arg0);
static void DecrementerExceptionCallback(M2C_UNK *arg1);
static void DecrementerExceptionHandler(void *arg1);
s32 OSGetArenaHi(void);
s32 OSGetArenaLo(void);
void OSSetArenaHi(s32 arg0);
void OSSetArenaLo(s32 arg0);
s32 OSAllocFromArenaLo(s32 arg0, s32 arg1);
void __OSInitAudioSystem(void);
void __OSStopAudioSystem(void);
s32 DCEnable(void);
void DCInvalidateRange(s32 arg0, u32 arg1);
void DCFlushRange(s32 arg0, u32 arg1);
void DCStoreRange(s32 arg0, u32 arg1);
void DCFlushRangeNoSync(s32 arg0, u32 arg1);
void DCStoreRangeNoSync(s32 arg0, u32 arg1);


 /* draft: stub */

 /* draft: stub */


void __OSDBJUMPSTART(void) {
    M2C_ERROR(/* unknown instruction: bla 0x60 */);
}

s32 __OSSetExceptionHandler(u8 arg0, s32 arg1) {
    s32 *temp_r5;
    s32 temp_r3;

    temp_r5 = (long *)(OSExceptionTable_80350864 + (arg0 * 4));
    temp_r3 = *temp_r5;
    *temp_r5 = arg1;
    return temp_r3;
}

s32 __OSGetExceptionHandler(u8 arg0) {
    return 0;
}

static void OSExceptionVector(s32 arg0, s32 arg2) {
    u8 saved_reg_lr;
    s32 temp_r3;
    void *temp_r4;

    M2C_ERROR(/* unknown instruction: mtsprg 0x0, $r4 */);
    temp_r4 = *(void **)0xC0;
    M2C_FIELD(temp_r4, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r4, s32 *, 0x14) = arg2;
    M2C_FIELD(temp_r4, u16 *, 0x1A2) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x1A2) | 2);
    M2C_FIELD(temp_r4, s32 *, 0x80) = (s32) M2C_ERROR(/* unknown instruction: mfcr $r3 */);
    M2C_FIELD(temp_r4, s32 *, 0x84) = (s32) saved_reg_lr;
    M2C_FIELD(temp_r4, s32 *, 0x88) = (s32) M2C_ERROR(/* Read from unset register $ctr */);
    M2C_FIELD(temp_r4, s32 *, 0x8C) = (s32) M2C_ERROR(/* unknown instruction: mfxer $r3 */);
    M2C_FIELD(temp_r4, s32 *, 0x198) = (s32) M2C_ERROR(/* unknown instruction: mfsrr0 $r3 */);
    temp_r3 = M2C_ERROR(/* unknown instruction: mfsrr1 $r3 */);
    M2C_FIELD(temp_r4, s32 *, 0x19C) = temp_r3;
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_ERROR(/* unknown instruction: mfsprg $r3, 0x0 */);
    M2C_ERROR(/* unknown instruction: mfmsr $r3 */);
    M2C_ERROR(/* unknown instruction: mtsrr1 $r3 */);
    if (!(temp_r3 & 2)) {
        M2C_ERROR(/* unknown instruction: mtsrr0 $r5 */);
        M2C_ERROR(/* unknown instruction: rfi */);
    }
    M2C_ERROR(/* unknown instruction: mtsrr0 $r5 */);
    M2C_ERROR(/* unknown instruction: rfi */);
}

void OSDefaultExceptionHandler(void *arg1) {
    s32 saved_reg_r2;
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_ERROR(/* Read from unset register $r0 */);
    M2C_FIELD(arg1, void **, 4) = (void *) sp;
    M2C_FIELD(arg1, s32 *, 8) = (s32) saved_reg_r2;
    M2C_FIELD(arg1, s32 *, 0x1A8) = (s32) M2C_ERROR(/* unknown instruction: mfspr $r0, GQR1 */);
    M2C_FIELD(arg1, s32 *, 0x1AC) = (s32) M2C_ERROR(/* unknown instruction: mfspr $r0, GQR2 */);
    M2C_FIELD(arg1, s32 *, 0x1B0) = (s32) M2C_ERROR(/* unknown instruction: mfspr $r0, GQR3 */);
    M2C_FIELD(arg1, s32 *, 0x1B4) = (s32) M2C_ERROR(/* unknown instruction: mfspr $r0, GQR4 */);
    M2C_FIELD(arg1, s32 *, 0x1B8) = (s32) M2C_ERROR(/* unknown instruction: mfspr $r0, GQR5 */);
    M2C_FIELD(arg1, s32 *, 0x1BC) = (s32) M2C_ERROR(/* unknown instruction: mfspr $r0, GQR6 */);
    M2C_FIELD(arg1, s32 *, 0x1C0) = (s32) M2C_ERROR(/* unknown instruction: mfspr $r0, GQR7 */);
    __OSUnhandledException(M2C_ERROR(/* unknown instruction: mfdsisr $r5 */), M2C_ERROR(/* unknown instruction: mfdar $r6 */));
}

s32 __OSPSInit(void) {
    PPCMthid2(PPCMfhid2() | 0xA0000000);
    ICFlashInvalidate();
    M2C_SYNC();
    M2C_ERROR(/* unknown instruction: mtspr GQR0, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR1, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR2, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR3, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR4, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR5, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR6, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR7, $r3 */);
    return 0;
}








#pragma push
#pragma peephole off
#pragma pop







 /* draft: stub */







