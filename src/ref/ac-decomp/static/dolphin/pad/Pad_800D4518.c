/* From https://github.com/acreteam/ac-decomp, src/static/dolphin/pad/Pad.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin.h>
#include <dolphin/pad.h>
#include <dolphin/si.h>

#include "os/__os.h"

// functions
static void DoReset();
static void PADEnable(s32 chan);
static void PADProbeCallback(s32 chan, u32 error, OSContext *context);
static void PADDisable(s32 chan);
static void UpdateOrigin(s32 chan);
static void PADOriginCallback(s32 chan, u32 error, OSContext *context);
int PADReset(u32 mask);
BOOL PADRecalibrate(u32 mask);
BOOL PADInit();
static void PADReceiveCheckCallback(s32 chan, u32 error);
u32 PADRead(PADStatus* status);
void PADSetSamplingRate(u32 msec);
void __PADTestSamplingRate(u32 tvmode);
void PADControlAllMotors(const u32 *commandArray);
void PADControlMotor(s32 chan, u32 command);
void PADSetSpec(u32 spec);
u32 PADGetSpec();
static void SPEC0_MakeStatus(s32 chan, PADStatus *status, u32 data[2]);
static void SPEC1_MakeStatus(s32 chan, PADStatus *status, u32 data[2]);
static s8 ClampS8(s8 var, s8 org);
static u8 ClampU8(u8 var, u8 org);
static void SPEC2_MakeStatus(s32 chan, PADStatus *status, u32 data[2]);
BOOL PADGetType(s32 chan, u32 * type);
BOOL PADSync(void);
void PADSetAnalogMode(u32 mode);
static BOOL OnReset(BOOL f);
static void PADTypeAndStatusCallback(s32 chan, u32 type);
void __PADDisableXPatch(void);
BOOL __PADDisableRecalibration(BOOL disable);

#define LATENCY 8

#define PAD_ALL                                                                                                        \
    (PAD_BUTTON_LEFT | PAD_BUTTON_RIGHT | PAD_BUTTON_DOWN | PAD_BUTTON_UP | PAD_TRIGGER_Z | PAD_TRIGGER_R              \
     | PAD_TRIGGER_L | PAD_BUTTON_A | PAD_BUTTON_B | PAD_BUTTON_X | PAD_BUTTON_Y | PAD_BUTTON_MENU | 0x2000 | 0x0080)

u16 __OSWirelessPadFixMode : 0x800030E0;


static BOOL Initialized; // size: 0x4, address: 0x0
static u32 EnabledBits; // size: 0x4, address: 0x4
static u32 ResettingBits; // size: 0x4, address: 0x8
static s32 ResettingChan = 0x00000020; // size: 0x4, address: 0x0
static u32 RecalibrateBits; // size: 0x4, address: 0x10
static u32 WaitingBits; // size: 0x4, address: 0x14
static u32 CheckingBits; // size: 0x4, address: 0x18
static u32 PendingBits;
static u32 XPatchBits = PAD_CHAN0_BIT | PAD_CHAN1_BIT | PAD_CHAN2_BIT | PAD_CHAN3_BIT;
static u32 AnalogMode = 0x00000300; // size: 0x4, address: 0x4
static u32 Spec = 0x00000005; // size: 0x4, address: 0x8
static void (* MakeStatus)(long, struct PADStatus *, u32 *) = SPEC2_MakeStatus; // size: 0x4, address: 0xC

static u32 Type[PAD_MAX_CONTROLLERS]; // size: 0x10, address: 0x0
static PADStatus Origin[PAD_MAX_CONTROLLERS]; // size: 0x30, address: 0x10
static u32 CmdTypeAndStatus;
static u32 CmdReadOrigin = 0x41000000;
static u32 CmdCalibrate = 0x42000000;
static u32 CmdProbeDevice[PAD_MAX_CONTROLLERS];

static OSResetFunctionInfo ResetFunctionInfo = {
    OnReset,
    127,
    NULL,
    NULL,
};

static PADSamplingCallback SamplingCallback;























u32 __PADSpec; // size: 0x4, address: 0x20







#if DEBUG

#endif





























static void SamplingHandler(s16 interrupt, OSContext* context) {
    OSContext exceptionContext;

    if (SamplingCallback) {
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(&exceptionContext);
        (*SamplingCallback)();
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(context);
    }
}

PADSamplingCallback PADSetSamplingCallback(PADSamplingCallback callback) {
    PADSamplingCallback prev;

    prev = SamplingCallback;
    SamplingCallback = callback;

    if (callback) {
        SIRegisterPollingHandler(&SamplingHandler);
    } else {
        SIUnregisterPollingHandler(&SamplingHandler);
    }

    return prev;
}

BOOL __PADDisableRecalibration(BOOL disable) {
    BOOL enabled;
    BOOL prev;

    enabled = OSDisableInterrupts();
    prev = (__gUnknown800030E3 & 0x40) ? TRUE : FALSE;
    __gUnknown800030E3 &= 0xBF;

    if (disable) {
        __gUnknown800030E3 |= 0x40;
    }

    OSRestoreInterrupts(enabled);
    return prev;
}
