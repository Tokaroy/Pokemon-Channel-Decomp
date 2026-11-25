/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern f32 lbl_80351CD0;
extern f32 lbl_80351CD8;
f32 sinf();
f32 cosf();
extern f32 lbl_80351CD4;
extern f32 lbl_80351CE0;
extern f32 lbl_80351CE4;
extern f32 lbl_80351CE8;
extern f32 lbl_80351CEC;
f32 tanf(f32, f32);
extern f32 lbl_80351CF0;
extern f32 lbl_80351CF4;
extern f32 lbl_80351CF8;
extern f32 lbl_80351CFC;
f32 acosf();
extern f32 lbl_80351D00;
extern f32 lbl_80351D04;
extern f32 lbl_80351D08;
M2C_UNK OSInitAlarm();
M2C_UNK __DVDLowSetWAType(M2C_UNK, M2C_UNK);
extern s32 CommandList_8031C650;
extern s32 NextCommandNumber_8035097C;
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
u64 __OSGetSystemTime();
M2C_UNK OSCancelAlarm(void *);
extern M2C_UNK LastResetEnd_80350948;
extern u32 ResetOccurred_80350950;
extern s32 StopAtNextInt_80350938;
extern s32 WaitingCoverClose_80350954;
extern s32 lbl_8034FF68;
extern s32 lbl_80350958;
extern s32 lbl_80350968;
extern u32 lbl_8035096C;
extern s32 lbl_80350978;
M2C_UNK __OSMaskInterrupts(M2C_UNK);
M2C_UNK OSCreateAlarm(void *);
extern s32 Callback_80350940;
extern u32 lbl_8035093C;
extern s32 lbl_80350970;
extern u32 lbl_80350974;
extern s32 WorkAroundSeekLocation_80350960;
void *DVDGetCurrentDiskID(s32, s32);
extern u32 WorkAroundType_8035095C;
extern M2C_UNK AlarmForTimeout_8031C6B8;
extern s32 lbl_80350944;

f32 PSMTXRotTrig(s32 arg1, f64 farg0, f64 farg1);
f32 __PSMTXRotAxisRadInternal(void *arg1, f64 farg0, f64 farg1);
void PSMTXRotAxisRad(s32 arg0, s32 arg1, f32 farg0);
void PSMTXTrans(void *arg0, f32 farg0, f32 farg1, f32 farg2);
f32 PSMTXTransApply(f64 farg0, f64 farg1, f64 farg2);
void PSMTXScale(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void PSMTXQuat(void);
void C_MTXLookAt(void *arg0, void *arg1, f32 *arg2, void *arg3);
f32 PSMTXMultVec(void);
f32 PSMTXMultVecSR(void);
void C_MTXFrustum(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void C_MTXPerspective(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void C_MTXOrtho(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void PSVECAdd(void);
void PSVECSubtract(void);
void PSVECScale(void);
void PSVECNormalize(void);
f32 fn_800CC960(void *arg0);
f32 PSVECMag(void *arg0);
f32 PSVECDotProduct(void);
f32 PSVECCrossProduct(void *arg0, void *arg1);
f32 PSVECSquareDistance(void);
f32 PSVECDistance(void);
void C_QUATSlerp(void *arg0, void *arg1, void *arg2, f32 farg0);
void __DVDInitWA(void);
void __DVDInterruptHandler(M2C_UNK *arg1);
void AlarmHandler_800CCF28(void);
void AlarmHandlerForTimeout_800CCFAC(M2C_UNK *arg1);
void Read(s32 arg0, u32 arg1, u32 arg2, s32 arg3);
void SeekTwiceBeforeRead(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 DVDLowRead(s32 arg0, s32 arg1, u32 arg2, s32 arg3);
s32 DVDLowSeek(u32 arg0, s32 arg1);



























void AlarmHandler_800CCF28(void) {
    s32 temp_r0;
    s32 temp_r3;
    void *temp_r4;
    void *temp_r6;

    temp_r0 = NextCommandNumber_8035097C * 0x14;
    temp_r3 = *(&CommandList_8031C650 + temp_r0);
    switch (temp_r3) {                              /* irregular */
    case 1:
        temp_r6 = &CommandList_8031C650 + temp_r0;
        NextCommandNumber_8035097C += 1;
        Read(M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 0xC), M2C_FIELD(temp_r6, s32 *, 0x10));
        return;
    case 2:
        temp_r4 = &CommandList_8031C650 + temp_r0;
        NextCommandNumber_8035097C += 1;
        DVDLowSeek(M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 0x10));
        return;
    }
}

void AlarmHandlerForTimeout_800CCFAC(M2C_UNK *arg1) {
    M2C_UNK sp10;
    M2C_UNK (*temp_r12)(M2C_UNK);
    s32 temp_cr0_eq;

    __OSMaskInterrupts(0x400);
    OSClearContext(&sp10);
    OSSetCurrentContext(&sp10);
    /* draft: did not compile: temp_r12 = Callback_80350940; */
    temp_cr0_eq = temp_r12 == NULL;
    Callback_80350940 = NULL;
    switch (temp_cr0_eq) {
    case 0:
            temp_r12(0x10);
        break;
    }
    OSClearContext(&sp10);
    OSSetCurrentContext(arg1);
}



#pragma push
#pragma peephole off
#pragma pop

