/* From https://github.com/dougchansan/pkmn-colosseum, src/dolphin/vi/vi.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file vi.c
 * @brief Dolphin SDK vi.c, 0x800A85DC - 0x800AA4D4, with its data
 * ("<< Dolphin SDK - VI release build: Sep  5 2002 05:33:13 (0x2301) >>",
 * the same build The Wind Waker links).  Its file statics are defined here as
 * in the SDK source; retail places them at
 *   .bss   lbl_803FC488: regs[59], shdwRegs[59], HorVer
 *   .sbss  lbl_8047A848..lbl_8047A89C: the scalar statics
 *   .sdata lbl_804789F8: __VIVersion, "vi.c"
 *   .data  lbl_803120E8: __VIVersion text, timing[10], taps[25], messages,
 *          the getTiming and VIGetTvFormat switch tables
 */
#include "dolphin/types.h"
#include "dolphin/os/OSContext.h"
#include "dolphin/os/OSInterrupt.h"
#include "dolphin/os/OSThread.h"

typedef void (*VIRetraceCallback)(u32 retraceCount);

typedef s32 VITVMode;

typedef enum VIXFBMode {
    VI_XFBMODE_SF = 0,
    VI_XFBMODE_DF = 1
} VIXFBMode;

typedef struct VITiming {
    u8 equ;
    u16 acv;
    u16 prbOdd;
    u16 prbEven;
    u16 psbOdd;
    u16 psbEven;
    u8 bs1;
    u8 bs2;
    u8 bs3;
    u8 bs4;
    u16 be1;
    u16 be2;
    u16 be3;
    u16 be4;
    u16 nhlines;
    u16 hlw;
    u8 hsy;
    u8 hcs;
    u8 hce;
    u8 hbe640;
    u16 hbs640;
    u8 hbeCCIR656;
    u16 hbsCCIR656;
} VITiming;

typedef struct SomeVIStruct {
    u16 DispPosX;
    u16 DispPosY;
    u16 DispSizeX;
    u16 DispSizeY;
    u16 AdjustedDispPosX;
    u16 AdjustedDispPosY;
    u16 AdjustedDispSizeY;
    u16 AdjustedPanPosY;
    u16 AdjustedPanSizeY;
    u16 FBSizeX;
    u16 FBSizeY;
    u16 PanPosX;
    u16 PanPosY;
    u16 PanSizeX;
    u16 PanSizeY;
    VIXFBMode FBMode;
    u32 nonInter;
    u32 tv;
    u8 wordPerLine;
    u8 std;
    u8 wpl;
    u32 bufAddr;
    u32 tfbb;
    u32 bfbb;
    u8 xof;
    BOOL black;
    BOOL threeD;
    u32 rbufAddr;
    u32 rtfbb;
    u32 rbfbb;
    VITiming* timing;
} SomeVIStruct;

typedef struct VIBss {
    volatile u16 regs[59];
    u8 _76[2];
    volatile u16 shdwRegs[59];
    u8 _EE[2];
    SomeVIStruct HorVer;
} VIBss;

typedef struct OSSram {
    u8 _00[0x10];
    s8 dispOffsetH;
} OSSram;

typedef struct GXRenderModeObj {
    s32 viTVmode;
    u16 fbWidth;
    u16 efbHeight;
    u16 xfbHeight;
    u16 viXOrigin;
    u16 viYOrigin;
    u16 viWidth;
    u16 viHeight;
    VIXFBMode xFBmode;
    u8 field_rendering;
    u8 aa;
    u8 sample_pattern[12][2];
    u8 vfilter[7];
} GXRenderModeObj;

#define __VIVersion lbl_804789F8
const char* __VIVersion = "<< Dolphin SDK - VI\trelease build: Sep  5 2002 05:33:13 (0x2301) >>";

static BOOL IsInitialized;
static volatile u32 retraceCount;
static volatile u32 flushFlag;
static OSThreadQueue retraceQueue;
static void (*PreCB)(u32);
static void (*PostCB)(u32);
static u32 encoderType;
static s16 displayOffsetH;
static s16 displayOffsetV;
static volatile u32 changeMode;
static volatile u64 changed;
static volatile u32 shdwChangeMode;
static volatile u16 regs[59];
static volatile u64 shdwChanged;
static VITiming* CurrTiming;
static u32 CurrTvMode;
static u32 NextBufAddr;
static u32 CurrBufAddr;
static volatile u16 shdwRegs[59];

#define getTiming getTiming
#define __VIInit __VIInit
#define __VIRetraceHandler __VIRetraceHandler
#define VISetPreRetraceCallback VISetPreRetraceCallback
#define VISetPostRetraceCallback VISetPostRetraceCallback
#define OSPanic errorPanic
#define SIRefreshSamplingRate SIRefreshSamplingRate

volatile u16 __VIRegs[59] : 0xCC002000;
#define MARK_CHANGED(index) (changed |= 1LL << (63 - (index)))

extern BOOL OSDisableInterrupts(void);
extern BOOL OSRestoreInterrupts(BOOL level);
static VITiming timing[10] = {
    { 6, 240, 24, 25, 3, 2, 12, 13, 12, 13, 520, 519, 520, 519, 525, 429, 64, 71, 105, 162, 373, 122, 412 },
    { 6, 240, 24, 24, 4, 4, 12, 12, 12, 12, 520, 520, 520, 520, 526, 429, 64, 71, 105, 162, 373, 122, 412 },
    { 5, 287, 35, 36, 1, 0, 13, 12, 11, 10, 619, 618, 617, 620, 625, 432, 64, 75, 106, 172, 380, 133, 420 },
    { 5, 287, 33, 33, 2, 2, 13, 11, 13, 11, 619, 621, 619, 621, 624, 432, 64, 75, 106, 172, 380, 133, 420 },
    { 6, 240, 24, 25, 3, 2, 16, 15, 14, 13, 518, 517, 516, 519, 525, 429, 64, 78, 112, 162, 373, 122, 412 },
    { 6, 240, 24, 24, 4, 4, 16, 14, 16, 14, 518, 520, 518, 520, 526, 429, 64, 78, 112, 162, 373, 122, 412 },
    { 12, 480, 48, 48, 6, 6, 24, 24, 24, 24, 1038, 1038, 1038, 1038, 1050, 429, 64, 71, 105, 162, 373, 122, 412 },
    { 12, 480, 44, 44, 10, 10, 24, 24, 24, 24, 1038, 1038, 1038, 1038, 1050, 429, 64, 71, 105, 168, 379, 122, 412 },
    { 6, 241, 24, 25, 1, 0, 12, 13, 12, 13, 520, 519, 520, 519, 525, 429, 64, 71, 105, 159, 370, 122, 412 },
    { 12, 480, 48, 48, 6, 6, 24, 24, 24, 24, 1038, 1038, 1038, 1038, 1050, 429, 64, 71, 105, 180, 391, 122, 412 }
};

static u16 taps[25] = {
    0x01F0, 0x01DC,
    0x01AE, 0x0174,
    0x0129, 0x00DB,
    0x008E, 0x0046,
    0x000C, 0x00E2,
    0x00CB, 0x00C0,
    0x00C4, 0x00CF,
    0x00DE, 0x00EC,
    0x00FC, 0x0008,
    0x000F, 0x0013,
    0x0013, 0x000F,
    0x000C, 0x0008,
    0x0001
};

static SomeVIStruct HorVer;
static u32 FBSet;

extern void OSRegisterVersion(const char* version);
extern OSSram* __OSLockSram(void);
extern BOOL __OSUnlockSram(BOOL commit);
extern void OSReport(const char* msg, ...);
extern void OSPanic(const char* file, s32 line, const char* msg, ...);
extern void SIRefreshSamplingRate(void);
extern void __VIInitPhilips(void);





u32 getCurrentFieldEvenOdd(void);















#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define CLAMP(val, min, max) ((val) > (max) ? (max) : (val) < (min) ? (min) : (val))








































u32 getCurrentFieldEvenOdd(void) {
    volatile u16* hregs;
    u32 vcount;
    u32 previous;
    volatile u16* vregs = (volatile u16*)0xCC002000;
    u32 hcount;

    vcount = *(vregs += 22) & 0x7FF;
    hregs = (volatile u16*)0xCC002000;
    do {
        previous = vcount;
        hcount = hregs[23] & 0x7FF;
        vcount = vregs[0] & 0x7FF;
    } while (previous != vcount);

    if ((vcount - 1) * 2 + (hcount - 1) / CurrTiming->hlw < CurrTiming->nhlines) {
        return 1;
    }
    return 0;
}

u32 VIGetNextField(void) {
    volatile u16* hregs;
    u32 vcount;
    u32 previous;
    volatile u16* vregs;
    u32 hcount;
    u32 field;
    BOOL enabled;
    u8 scratch[16];

    enabled = OSDisableInterrupts();
    vregs = (volatile u16*)0xCC002000;
    vcount = *(vregs += 22) & 0x7FF;
    hregs = (volatile u16*)0xCC002000;
    do {
        previous = vcount;
        hcount = hregs[23] & 0x7FF;
        vcount = vregs[0] & 0x7FF;
    } while (previous != vcount);

    if ((vcount - 1) * 2 + (hcount - 1) / CurrTiming->hlw < CurrTiming->nhlines) {
        field = 1;
    } else {
        field = 0;
    }
    OSRestoreInterrupts(enabled);
    return (field ^ 1) ^ (HorVer.AdjustedDispPosY & 1);
}

u32 VIGetCurrentLine(void) {
    VITiming* tm;
    volatile u16* hregs;
    u32 vcount;
    u32 previous;
    volatile u16* vregs;
    u32 hcount;
    u32 halfLine;
    BOOL enabled;

    tm = CurrTiming;
    enabled = OSDisableInterrupts();
    vregs = (volatile u16*)0xCC002000;
    vcount = *(vregs += 22) & 0x7FF;
    hregs = (volatile u16*)0xCC002000;
    do {
        previous = vcount;
        hcount = hregs[23] & 0x7FF;
        vcount = vregs[0] & 0x7FF;
    } while (previous != vcount);

    halfLine = (vcount - 1) * 2 + (hcount - 1) / CurrTiming->hlw;
    OSRestoreInterrupts(enabled);
    if (halfLine >= tm->nhlines) {
        halfLine -= tm->nhlines;
    }
    return halfLine >> 1;
}

u32 VIGetTvFormat(void) {
    BOOL enabled;
    u32 format;

    enabled = OSDisableInterrupts();
    switch (CurrTvMode) {
    case 0:
    case 3:
    case 6:
        format = 0;
        break;
    case 1:
    case 4:
        format = 1;
        break;
    case 2:
    case 5:
        format = CurrTvMode;
        break;
    }
    OSRestoreInterrupts(enabled);
    return format;
}

u32 VIGetDTVStatus(void) {
    BOOL enabled;
    u16 reg;

    enabled = OSDisableInterrupts();
    reg = *(volatile u16*)0xCC00206E & 3;
    OSRestoreInterrupts(enabled);
    return reg & 1;
}
