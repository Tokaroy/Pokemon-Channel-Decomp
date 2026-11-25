/* From https://github.com/mariopartyrd/marioparty4, src/TRK_MINNOW_DOLPHIN/targimpl.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "TRK_MINNOW_DOLPHIN/ppc/Generic/targimpl.h"
#include "TRK_MINNOW_DOLPHIN/Os/dolphin/dolphin_trk.h"
#include "TRK_MINNOW_DOLPHIN/ppc/Generic/flush_cache.h"
#include "TRK_MINNOW_DOLPHIN/ppc/Generic/mpc_7xx_603e.h"
#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/msgbuf.h"
#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/support.h"
#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/notify.h"
#include "stddef.h"
#include "string.h"

typedef struct memRange {
    u8* start;
    u8* end;
    BOOL readable;
    BOOL writeable;
} memRange;

const memRange gTRKMemMap[1] = { { (u8*)0, (u8*)-1, TRUE, TRUE } };

typedef struct StopInfo_PPC {
    u32 PC;
    u32 PCInstruction;
    u16 exceptionID;
} StopInfo_PPC;

typedef struct TRKExceptionStatus {
    StopInfo_PPC exceptionInfo;
    u8 inTRK;
    u8 exceptionDetected;
} TRKExceptionStatus;

typedef struct TRKStepStatus {
    BOOL active;               // 0x0
    DSMessageStepOptions type; // 0x4
    u32 count;                 // 0x8
    u32 rangeStart;            // 0xC
    u32 rangeEnd;              // 0x10
} TRKStepStatus;

ProcessorRestoreFlags_PPC gTRKRestoreFlags = { FALSE, FALSE };

static TRKExceptionStatus gTRKExceptionStatus = { { 0, 0, 0 }, TRUE, 0 };

static TRKStepStatus gTRKStepStatus = { FALSE, DSSTEP_IntoCount, 0, 0 };

static u16 TRK_saved_exceptionID = 0;
ProcessorState_PPC gTRKCPUState;
TRKState gTRKState;

typedef unsigned char u128[16];
u128 TRKvalue128_temp;

Default_PPC gTRKSaveState;

// Instruction macros
#define INSTR_NOP 0x60000000
#define INSTR_BLR 0x4E800020
#define INSTR_PSQ_ST(psr, offset, rDest, w, gqr)                               \
    (0xF0000000 | (psr << 21) | (rDest << 16) | (w << 15) | (gqr << 12)        \
     | offset)
#define INSTR_PSQ_L(psr, offset, rSrc, w, gqr)                                 \
    (0xE0000000 | (psr << 21) | (rSrc << 16) | (w << 15) | (gqr << 12) | offset)
#define INSTR_STW(rSrc, offset, rDest)                                         \
    (0x90000000 | (rSrc << 21) | (rDest << 16) | offset)
#define INSTR_LWZ(rDest, offset, rSrc)                                         \
    (0x80000000 | (rDest << 21) | (rSrc << 16) | offset)
#define INSTR_STFD(fprSrc, offset, rDest)                                      \
    (0xD8000000 | (fprSrc << 21) | (rDest << 16) | offset)
#define INSTR_LFD(fprDest, offset, rSrc)                                       \
    (0xC8000000 | (fprDest << 21) | (rSrc << 16) | offset)
#define INSTR_MFSPR(rDest, spr)                                                \
    (0x7C000000 | (rDest << 21) | ((spr & 0xFE0) << 6) | ((spr & 0x1F) << 16)  \
     | 0x2A6)
#define INSTR_MTSPR(spr, rSrc)                                                 \
    (0x7C000000 | (rSrc << 21) | ((spr & 0xFE0) << 6) | ((spr & 0x1F) << 16)   \
     | 0x3A6)

#define DSFetch_u32(_p_) (*((u32*)_p_))
#define DSFetch_u64(_p_) (*((u64*)_p_))

DSError TRKPPCAccessSPR(void* value, u32 spr_register_num, BOOL read);
DSError TRKPPCAccessPairedSingleRegister(void* srcDestPtr, u32 psr, BOOL read);
DSError TRKPPCAccessFPRegister(void* srcDestPtr, u32 fpr, BOOL read);
DSError TRKPPCAccessSpecialReg(void* value, u32* access_func, BOOL read);
static void TRKExceptionHandler(u16);
void TRKInterruptHandlerEnableInterrupts(void);
void WriteFPSCR(register f64*);
void ReadFPSCR(register f64*);
void __TRK_set_MSR(u32 msr);
u32 __TRK_get_MSR();
static void TRK_ppc_memcpy(register void* dest, register const void* src,
                           register int n, register u32 param_4,
                           register u32 param_5);

void TRKRestoreExtended1Block();
void TRKUARTInterruptHandler();
DSError TRKTargetReadInstruction(void* data, u32 start);

static BOOL TRKTargetCheckStep();





#pragma dont_inline on

#pragma dont_inline reset



#pragma dont_inline on

#pragma dont_inline reset















extern BOOL gTRKBigEndian;































u32 TRKTargetGetPC() { return gTRKCPUState.Default.PC; }

DSError TRKTargetSupportRequest(void) {
    DSError error;
    u32 spC;
    size_t* length;
    MessageCommandID commandId;
    TRKEvent event;
    u8 ioResult;

    commandId = (u8) gTRKCPUState.Default.GPR[3];
    if (commandId != DSMSG_ReadFile && commandId != DSMSG_WriteFile && commandId != DSMSG_OpenFile && commandId != DSMSG_CloseFile && commandId != DSMSG_PositionFile) {
        TRKConstructEvent(&event, NUBEVENT_Exception);
        TRKPostEvent(&event);
        return DS_NoError;
    }
    if (commandId == DSMSG_OpenFile) {
        error = HandleOpenFileSupportRequest((char*) gTRKCPUState.Default.GPR[4], gTRKCPUState.Default.GPR[5], (u32*) gTRKCPUState.Default.GPR[6], &ioResult);
        if (ioResult == DS_IONoError && error != DS_NoError) {
            ioResult = DS_IOError;
        }
        gTRKCPUState.Default.GPR[3] = ioResult;
    } else if (commandId == DSMSG_CloseFile) {
        error = HandleCloseFileSupportRequest(gTRKCPUState.Default.GPR[4], &ioResult);
        if (ioResult == DS_IONoError && error != DS_NoError) {
            ioResult = DS_IOError;
        }
        gTRKCPUState.Default.GPR[3] = ioResult;
    } else if (commandId == DSMSG_PositionFile) {
        spC = *((u32*) gTRKCPUState.Default.GPR[5]);
        error = HandlePositionFileSupportRequest(gTRKCPUState.Default.GPR[4], &spC, gTRKCPUState.Default.GPR[6], &ioResult);
        if (ioResult == DS_IONoError && error != DS_NoError) {
            ioResult = DS_IOError;
        }
        gTRKCPUState.Default.GPR[3] = ioResult;
        *((u32*) gTRKCPUState.Default.GPR[5]) = spC;
    } else {
        length = (size_t*) gTRKCPUState.Default.GPR[5];
        error = TRKSuppAccessFile((u8) gTRKCPUState.Default.GPR[4], (u8*) gTRKCPUState.Default.GPR[6], length, (DSIOResult*) &ioResult, TRUE, commandId == DSMSG_ReadFile);
        if (ioResult == DS_IONoError && error != DS_NoError) {
            ioResult = DS_IOError;
        }
        gTRKCPUState.Default.GPR[3] = ioResult;
        if (commandId == DSMSG_ReadFile) {
            TRK_flush_cache((void*) gTRKCPUState.Default.GPR[6], *length);
        }
    }
    gTRKCPUState.Default.PC += 4;
    return error;
}

DSError TRKTargetFlushCache(u8, void* start, void* end)
{
    if (start < end) {
        TRK_flush_cache(start, (u8*)end - (u8*)start);
        return DS_NoError;
    }

    return DS_InvalidMemory;
}

BOOL TRKTargetStopped() { return gTRKState.isStopped; }









#pragma dont_inline on

#pragma dont_inline reset

#define DEBUG_VECTORREG_ACCESS 0



void TRKTargetSetInputPendingPtr(void* ptr) { gTRKState.inputPendingPtr = ptr; }
