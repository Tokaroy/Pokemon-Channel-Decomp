/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_80350348;
extern s32 lbl_80350E3C;
extern M2C_UNK lbl_80350350;
M2C_UNK salCalcVolume(s32, f32 *, u32, u32, s32, f32, f32, f32);
extern M2C_UNK lbl_801DAA88;
extern M2C_UNK lbl_8033BE10;
extern f32 lbl_80352338;
extern f32 lbl_8035233C;
M2C_UNK salDeactivateVoice(s32);
M2C_UNK salActivateStudio();
M2C_UNK salDeactivateStudio();
M2C_UNK salAddStudioInput(void *, s32);
M2C_UNK salRemoveStudioInput(void *, s32);
M2C_UNK DCStoreRange(s32, s32);
s32 aramGetStreamBufferAddress(s32, M2C_UNK *);
M2C_UNK fn_8012F8A4();
M2C_UNK fn_8012F9E4();
M2C_UNK __cvt_fp2unsigned(u32 *, f32, f32);
extern u32 lbl_8032CC00;
extern f32 lbl_80352340;
s32 aramStoreData(s32, s32);
M2C_UNK aramRemoveData(s32, s32);
extern s32 lbl_80350E6C;
extern s32 lbl_80350E70;
extern s32 lbl_80350E2C;
extern M2C_UNK lbl_80343AF0;
extern M2C_UNK lbl_80343D74[];
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK ARQPostRequest(void *, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK DCFlushRange(void *, M2C_UNK);
s32 fn_800D5118();
u32 fn_800D5120();
M2C_UNK InitStreamBuffers(s32);
void *fn_8012FF68(M2C_UNK);
M2C_UNK fn_8012FF90(void *);
extern s32 lbl_80350E88;
extern s32 lbl_80350E90;
extern u32 lbl_80350E94;
u32 fn_800D6D50();
extern u32 lbl_80350E84;

void fn_8012E5EC(s32 arg0, s32 arg1);
void fn_8012E618(s32 arg0, s32 arg1);
void fn_8012E644(s32 arg0, u8 arg1);
void hwSetVolume(s32 arg0, s32 arg1, u32 arg2, f32 farg0, f32 farg1, f32 farg2);
void fn_8012E960(s32 arg0);
void fn_8012E98C(void);
void fn_8012E9AC(void);
void fn_8012E9CC(u8 arg0);
void fn_8012EA00(u8 arg0);
s32 hwGetPos(s32 arg0);
void hwFlushStream(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
void fn_8012EB68(void);
void fn_8012EB88(void);
void fn_8012EBA8(void);
void fn_8012EBCC(void);
void hwFrq2Pitch(u32 arg0);
void hwInitSampleMem(s32 arg1);
void hwSaveSample(void **arg0, s32 *arg1);
void fn_8012ECE4(void);
void hwRemoveSample(void *arg0, s32 arg1);
void fn_8012ED88(void);
void fn_8012EDA8(void);
void fn_8012EDAC(void *arg0);
void fn_8012EDC0(void);
s32 fn_8012EDCC(s32 arg0);
s32 fn_8012EDF4(s32 arg0);
void fn_8012EE14(void *arg0);
void aramUploadData(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
void fn_8012F090(void);
void aramInit(s32 arg0, M2C_UNK arg_sp0);
void fn_8012F394(void);
void fn_8012F3B4(s32 arg0, s32 arg1);





















void fn_8012ED88(void) {
    fn_8012F090();
}

void fn_8012EDA8(void) {

}

void fn_8012EDAC(void *arg0) {
    lbl_80350E6C = M2C_FIELD(arg0, s32 *, 0);
    lbl_80350E70 = M2C_FIELD(arg0, s32 *, 4);
}

void fn_8012EDC0(void) {
    lbl_80350E2C = 0;
}

s32 fn_8012EDCC(s32 arg0) {
    u8 *temp_r3;

    temp_r3 = (unsigned char *)(lbl_80350E3C + (arg0 * 0xF4));
    if ((u8) M2C_FIELD(temp_r3, u8 *, 0xEC) == 0) {
        return -1;
    }
    return M2C_FIELD(temp_r3, s32 *, 0xE8);
}

s32 fn_8012EDF4(s32 arg0) {
    return M2C_FIELD((lbl_80350E3C + (arg0 * 0xF4)), u8 *, 0xEC) == 1;
}

#pragma push
#pragma peephole off
void fn_8012EE14(void *arg0) {
    M2C_UNK (*temp_r12)(s32);
    M2C_UNK *var_r31;
    M2C_UNK *var_r30;
    u32 var_r29;

    var_r31 = &lbl_80343AF0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) == 1U) {
        var_r31 = lbl_80343D74;
    }
    var_r29 = 0U;
    var_r30 = var_r31;
    do {
        if (arg0 == var_r30) {
            temp_r12 = M2C_FIELD(var_r30, M2C_UNK (**)(s32), 0x20);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(var_r30, s32 *, 0x24));
            }
        }
        var_r29 += 1;
        var_r30 += 0x28;
    } while (var_r29 < 0x10U);
    M2C_FIELD(var_r31, u8 *, 0x281) = (u8) (M2C_FIELD(var_r31, u8 *, 0x281) - 1);
}
#pragma pop





