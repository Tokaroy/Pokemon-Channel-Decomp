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
s32 aramGetStreamBufferAddress();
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
extern M2C_UNK lbl_80343D74;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32, u32);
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

void fn_8012E5EC(s32 arg0, s32 arg1) {
    u8 *temp_r3;

    temp_r3 = (unsigned char *)(lbl_80350E3C + (arg0 * 0xF4));
    M2C_FIELD(temp_r3, u16 *, 0xCC) = (u16) *((u8 *)&lbl_80350348 + ((arg1 * 2) & 0x1FE));
    M2C_FIELD(temp_r3, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x24) | 0x100);
}

void fn_8012E618(s32 arg0, s32 arg1) {
    u8 *temp_r3;

    temp_r3 = (unsigned char *)(lbl_80350E3C + (arg0 * 0xF4));
    M2C_FIELD(temp_r3, u16 *, 0xCE) = (u16) *((u8 *)&lbl_80350350 + ((arg1 * 2) & 0x1FE));
    M2C_FIELD(temp_r3, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x24) | 0x80);
}

void fn_8012E644(s32 arg0, u8 arg1) {
    s32 temp_r5;
    void *temp_r3;
    void *temp_r3_2;

    switch (arg1) {

    case 0:
            temp_r5 = 0xF4;
            temp_r5 *= arg0;
            /* draft: did not compile: temp_r3 = lbl_80350E3C + temp_r5; */
            M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xF0) | 0x80000000);
            M2C_FIELD((lbl_80350E3C + temp_r5), s16 *, 0xD0) = 0x10;
            M2C_FIELD((temp_r5 + lbl_80350E3C), s16 *, 0xD2) = 0x10;
            return;

        break;

    }
    /* draft: did not compile: temp_r3_2 = lbl_80350E3C + (arg0 * 0xF4); */
    M2C_FIELD(temp_r3_2, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0xF0) & 0x7FFFFFFF);
}
























#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */


 /* draft: stub */


