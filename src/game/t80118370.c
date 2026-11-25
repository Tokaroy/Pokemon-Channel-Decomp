/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u16 sndPitchUpOne(u32);
s32 sndGetPitch(u8, s32);
u32 adsrHandleLowPrecision();
u16 inpGetMidiCtrl(M2C_UNK, u8);
u16 inpGetPitchBend(void *);
u16 inpGetDoppler(void *, s32);
u16 inpGetModulation(void *);
s16 sndSin(u16, u32, u32);
u32 fn_8012E0B4(s32);
M2C_UNK fn_8012E574(s32, u16);
extern s32 lbl_80350D60;
extern s32 lbl_80350D70;
extern s32 lbl_80350D74;
u16 inpGetVolume(void *);
u16 inpGetPanning(void *, M2C_UNK, s32);
s32 inpGetSurPanning(void *);
u16 inpGetPreAuxA(void *, f32, f32, f32);
u16 inpGetReverb(void *, f32, f32);
u16 inpGetPreAuxB(void *, f32);
u16 inpGetPostAuxB(void *, f32, f32, f32);
s16 inpGetTremolo(void *);
u8 fn_8012E0AC();
M2C_UNK fn_8012E0DC(s32, s32, u8);
M2C_UNK hwSetVolume(s32, u8, s32, u32, f32, f32, f32, f32);
extern M2C_UNK lbl_8032CE14;
extern M2C_UNK lbl_8032D414;
extern s32 lbl_80350D5C;
extern f32 lbl_803521E0;
extern f32 lbl_803521E4;
extern f32 lbl_803521E8;
extern f32 lbl_803521EC;
extern f32 lbl_803521F0;
extern f32 lbl_803521F4;
extern f32 lbl_803521F8;
extern f32 lbl_803521FC;
extern f32 lbl_80352200;
extern M2C_UNK lbl_8032D454;
extern u8 lbl_80350D31;
M2C_UNK fn_801131F8(s32);
M2C_UNK fn_80113474(s32);
M2C_UNK seqMute(s32, M2C_UNK, M2C_UNK);
M2C_UNK macHandle();
M2C_UNK macSetPedalState(void *, u32);
u32 adsrRelease();
u16 inpGetPedal(void *);
s16 fn_8012D5B0(u8, u8, u8, u8);
s16 fn_8012D664(u8, u8, u8, u8);
M2C_UNK fn_8012E510(u8, u8);
M2C_UNK fn_8012E54C(u8, M2C_UNK);
M2C_UNK fn_8012EDA8();
extern M2C_UNK lbl_8032C9C0;
extern u8 lbl_80350D34;
extern u8 lbl_80350D3C;
extern u8 lbl_80350D44;
extern u8 lbl_80350D4C;
extern u32 lbl_80350D54;
extern u32 lbl_80350D58;
extern f32 lbl_80352218;
s32 synthStartSound(u16, u8, u8, u8, u8, u8, M2C_UNK, M2C_UNK);
void *fn_8011E760();
u8 fn_80123AC4();
M2C_UNK inpSetMidiCtrl(s32, u8, s32);
M2C_UNK inpSetMidiCtrl14(s32, u8, s32);
M2C_UNK inpFXCopyCtrl(M2C_UNK, s32, s32);
M2C_UNK macSetExternalKeyoff(void *);
extern u8 lbl_80350D30;
M2C_UNK sndConvertMs(u32 *);
extern f32 lbl_8035221C;
M2C_UNK macSampleEndNotify();
M2C_UNK fn_80124938(u8);
s32 fn_801259A8(u8);
M2C_UNK fn_80125BF0();
M2C_UNK fn_8012EDCC(u8);

void LowPrecisionHandler(s32 arg0, M2C_UNK arg_sp0);
void ZeroOffsetHandler(s32 arg0);
void synthAddJob();
void synthStartSynthJobHandling(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void synthForceLowPrecisionUpdate(s32 arg0);
void synthKeyStateUpdate(void);
void synthHandle(s32 arg0, M2C_UNK arg_sp0);
s32 synthFXStart(u8 arg1, u8 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 synthFXSetCtrl(s32 arg1, s32 arg2);
s32 synthFXSetCtrl14(s32 arg1, s32 arg2);
void synthFXCloneMidiSetup(s32 arg0, s32 arg1);
s32 synthSendKeyOff(void);
void synthVolume(u8 arg0, u16 arg1, u8 arg2, u8 arg3, s32 arg4);
s32 synthIsFadeOutActive(u8 arg0);
void synthSetMusicVolumeType(u8 arg0, s8 arg1);
s32 synthHWMessageHandler(s32 arg0, u8 arg1);



 /* draft: stub */

#pragma push
#pragma dont_inline on
void synthStartSynthJobHandling(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) lbl_80350D74;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) lbl_80350D70;
    M2C_FIELD(arg0, u8 **, 0x30) = (u8 *) lbl_80350D74;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_80350D70;
    synthAddJob(arg0, NULL, 0U, lbl_80350D74, arg4);
    synthAddJob(arg0, (u8 *)1, 0U, M2C_ERROR(/* Read from unset register $r6 */), M2C_ERROR(/* Read from unset register $r7 */));
}
#pragma pop



 /* draft: stub */









