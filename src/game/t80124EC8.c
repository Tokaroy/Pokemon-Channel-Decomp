/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_8033AE00[];
extern M2C_UNK lbl_8033AE40;
extern f32 lbl_80352260;
M2C_UNK __cvt_fp2unsigned();
extern M2C_UNK lbl_802AAFC8;
extern M2C_UNK lbl_802AB1C8;
extern u32 lbl_8032CC00;
extern f32 lbl_80352270;
f64 Pow();
extern f64 lbl_80352278;
extern f32 lbl_80352280;
extern f32 lbl_80352284;
extern M2C_UNK lbl_802AB3C8;
extern M2C_UNK lbl_802AB54C;
extern f32 lbl_80352290;
extern M2C_UNK lbl_8033AEC0;
M2C_UNK fn_8012E4A0(u8, s32, s32);
s8 fn_8012E4D4(u8, M2C_UNK *);
s16 fn_8012E4E8(u8);
s32 aramGetStreamBufferAddress(u8, M2C_UNK);
M2C_UNK macSampleEndNotify(s32);
M2C_UNK fn_80124938(u8);
M2C_UNK fn_8012E2A4(u8);
u32 fn_8012E4C0(u32);
u32 hwGetPos(u32, void *);
u32 fn_8012EDCC(u8);
u32 fn_8012EDF4();
extern s32 lbl_80350D60;
extern s16 lbl_80350E00;
M2C_UNK dataInsertKeymap();
M2C_UNK fn_8011CD60(s32);
M2C_UNK dataInsertLayer();
M2C_UNK fn_8011D124(s32);
M2C_UNK dataInsertCurve(void *);
M2C_UNK fn_8011D4EC();
M2C_UNK fn_8011DAB8();
M2C_UNK fn_8011DB90();
M2C_UNK dataInsertMacro();
M2C_UNK fn_8011E1A4();
M2C_UNK fn_8012ECE4();
u32 fn_8011D668(s32, s32);
M2C_UNK fn_8011DC28(u16, void *, u16);
s32 fn_8012EBCC(s32, void *);
M2C_UNK fn_8012ED88();
extern M2C_UNK lbl_8033B810;
extern u8 lbl_80350D30;
M2C_UNK fn_80113724(u16);
M2C_UNK fn_8011D7F0(s32);
M2C_UNK fn_8011DD44(u16);
M2C_UNK synthKillVoicesByMacroReferences(s32);
M2C_UNK fn_8012AF44(void *, u16);
M2C_UNK hwEnableIrq();
M2C_UNK hwDisableIrq(void *, M2C_UNK *, s16);
s32 fn_801126D0(s32, s32, u16 *, s32, s32, s32, u16);

void fn_80124EC8(void);
s32 sndPitchUpOne(u16 arg0);
void sndGetPitch(u8 arg0, u32 arg1);
u32 fn_8012512C(s32 arg0);
s32 salChangeADSRState(void *arg0);
void adsrSetup(void *arg0);
s32 adsrStartRelease(void *arg0, u32 arg1);
s32 adsrRelease(void *arg0);
s32 adsrHandle(void *arg0, s16 *arg1, s16 *arg2);
s32 adsrHandleLowPrecision(s32 arg0, s32 arg1, s32 arg2);
void fn_801258EC(void);
s32 fn_801259A8(u8 arg0);
void fn_80125BF0(u8 arg0);
void fn_80125C98(void *arg0, u32 arg1);
void fn_80125E90(M2C_UNK arg_sp0);
void fn_801260A0(void);
void InsertData(u16 arg0, void *arg1, u8 arg2, u32 arg3);
void fn_80126328(void);
s32 sndPushGroup(void *arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 sndPopGroup(M2C_UNK arg_sp0);
s32 seqPlaySong(u16 arg0, u16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, M2C_UNK arg_sp0);
s32 sndSeqPlayEx(u16 arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);

void fn_80124EC8(void) {
    M2C_UNK *var_r3;
    s32 var_ctr;
    s32 var_ctr_2;
    void *temp_r5;
    M2C_UNK *var_r5;

    var_r5 = &lbl_8033AE40;
    var_ctr = 4;
    do {
        M2C_FIELD(var_r5, s8 *, 1) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 2) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 3) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 4) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 5) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 6) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 0) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 8) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 9) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 0xA) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 0xB) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 0xC) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 0xD) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 7) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 1) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 0xE) = 0xFF;
        M2C_FIELD(var_r5, s8 *, 0xF) = 0xFF;
        temp_r5 = var_r5 + 0x10;
        M2C_FIELD(var_r5, s8 *, 0x10) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 2) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 3) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 4) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 5) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 6) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 7) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 8) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 9) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 0xA) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 0xB) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 0xC) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 0xD) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 0xE) = 0xFF;
        M2C_FIELD(temp_r5, s8 *, 0xF) = 0xFF;
        /* draft: did not compile: var_r5 = temp_r5 + 0x10; */
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r3 = lbl_8033AE00;
    var_ctr_2 = 2;
    do {
        M2C_FIELD(var_r3, s8 *, 0) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 1) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 2) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 3) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 4) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 5) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 6) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 7) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 8) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 9) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0xA) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0xB) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0xC) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0xD) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0xE) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0xF) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x10) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x11) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x12) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x13) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x14) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x15) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x16) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x17) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x18) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x19) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x1A) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x1B) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x1C) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x1D) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x1E) = 0xFF;
        M2C_FIELD(var_r3, s8 *, 0x1F) = 0xFF;
        var_r3 += 0x20;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
}











 /* draft: stub */

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */


 /* draft: stub */


 /* draft: stub */

 /* draft: stub */


