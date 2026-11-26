/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK synthKeyStateUpdate(void *);
s32 fn_8011E4D4(u16, M2C_UNK *);
M2C_UNK fn_8012E0F0(u8, u16, M2C_UNK *, s32, s32, s32, s32, u8);
extern M2C_UNK lbl_80339EE0;
M2C_UNK sndConvertMs();
M2C_UNK sndConvertTicks(u32 *, void *);
extern M2C_UNK lbl_802AAB80;
void *fn_8011E60C();
M2C_UNK fn_8012E2F4(u8, s16 *, M2C_UNK, u16);
extern M2C_UNK lbl_802AB94C;
extern f32 lbl_80352238;
extern f32 lbl_8035223C;
extern f32 lbl_80352240;
extern f64 lbl_80352250;
u32 inpGetMidiCtrl();
s32 __cvt_fp2unsigned(M2C_UNK *, M2C_UNK *, f32);
extern M2C_UNK lbl_802AAB9C;
extern M2C_UNK lbl_802AB54C;
extern f32 lbl_80352258;
s32 fn_8012512C();
M2C_UNK adsrSetup(void *, M2C_UNK *);
s32 fn_8012DE90(u32);
M2C_UNK mcmdWait(void *, void *);
u32 fn_80124D8C(void *, u32, s32, s32, u16);
M2C_UNK inpSetMidiLastNote(u8, u8, u8);
u16 fn_8012DCEC();
M2C_UNK inpAddCtrl();

void mcmdStartSample(void *arg0, void *arg1);
void mcmdVibrato(void *arg0, void *arg1);
void DoSetPitch(void *arg0);
void fn_8011F570(void *arg0, u32 *arg1);
void mcmdSetADSRFromCtrl(void *arg0, void *arg1);
void mcmdSetPitchADSR(void *arg0, void *arg1, M2C_UNK arg_sp0);
void fn_8011FB70(void *arg0, void *arg1);
void mcmdSetPanning(void *arg0, void *arg1);
void mcmdScaleVolume(void *arg0, void *arg1);
void fn_8011FDDC(void *arg0, void *arg1, M2C_UNK arg_sp0);
void mcmdFadeIn(void *arg0, void *arg1);
void mcmdRandomKey(void *arg0, void *arg1, M2C_UNK arg_sp0);
void fn_801201E4(void *arg0, void *arg1);
void fn_801202E8(void *arg0, void *arg1);
void fn_801203EC(void *arg0, void *arg1);
void fn_801204F0(void *arg0, void *arg1);
void fn_801205F4(void *arg0, void *arg1);
void fn_801206F8(void *arg0, void *arg1);
void fn_801207FC(void *arg0, void *arg1);
void fn_80120900(void *arg0, void *arg1);
void fn_80120A04(void *arg0, void *arg1);
void fn_80120B08(void *arg0, void *arg1);
void fn_80120C0C(void *arg0, void *arg1);
void fn_80120D10(void *arg0, void *arg1);
void fn_80120E14(void *arg0, void *arg1);

#pragma push
#pragma peephole off
#pragma pop








#pragma push
#pragma optimize_for_size on
#pragma pop

#pragma push
#pragma optimize_for_size on
void fn_8011FDDC(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    u32 sp8;
    s32 var_r31;
    s32 temp_r30;
    s8 temp_r0;
    u32 temp_r3;
    u8 temp_r6_2;
    u32 var_r28;

    temp_r30 = M2C_FIELD(arg0, s32 *, 0x154);
    sp8 = (u32) M2C_FIELD(arg1, u32 *, 4) >> 0x10U;
    if (((u32) M2C_FIELD(arg1, u32 *, 4) >> 8U) & 1) {
        sndConvertMs(&sp8);
    } else {
        sndConvertTicks(&sp8, arg0);
    }
    var_r31 = fn_8012DE90(sp8);
    if (var_r31 == 0) {
        var_r31 = 1;
    }
    var_r28 = ((u32) (M2C_FIELD(arg0, s32 *, 0x154) * (u8) ((M2C_FIELD(arg1, u32 *, 0)) >> 8U)) >> 7U);
    var_r28 += ((M2C_FIELD(arg1, u32 *, 0)) & 0xFF0000);
    if (var_r28 <= 0x7F0000U) {
        var_r28 = var_r28;
    } else {
        var_r28 = 0x7F0000;
    }
    if (((((M2C_FIELD(arg1, u32 *, 0)) >> 0x18U) & ~0xFF00) | ((M2C_FIELD(arg1, u32 *, 4) << 8) & 0xFF00)) != -1U) {
        temp_r3 = (unsigned long)(fn_8011E60C());
        if (temp_r3 != 0U) {
            temp_r0 = var_r28 >> 0x10U;
            if (temp_r0 < 0x7FU) {
                /* draft: did not compile: temp_r6_2 = *(temp_r3 + temp_r0); */
                var_r28 = (var_r28 * (M2C_FIELD((temp_r3 + temp_r0), u8 *, 1) - temp_r6_2)) + ((temp_r6_2 << 0x10) & 0xFF0000);
            } else {
                var_r28 = *(((u8 *)temp_r3) + temp_r0) << 0x10;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x198) = (s32) var_r28;
    M2C_FIELD(arg0, s32 *, 0x19C) = temp_r30;
    M2C_FIELD(arg0, s32 *, 0x194) = (s32) ((s32) (var_r28 - temp_r30) / var_r31);
    M2C_FIELD(arg0, s32 *, 0x154) = temp_r30;
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) | 0x8000);
}
#pragma pop















