/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __GBATransfer();
s32 SITransfer(s32, void *, s32, void *, s32, M2C_UNK (*)(), s32, s32);

M2C_UNK fn_801301D8();
M2C_UNK fn_8013095C(void *, M2C_UNK, u8);
M2C_UNK fn_801309C4(void *, M2C_UNK, void *);
M2C_UNK fn_80130C80(void *);
M2C_UNK fn_80130E58(void *, u16, u16);
M2C_UNK fn_801311F8(void *);
M2C_UNK fn_80131FDC(void *, s32, s32);
M2C_UNK fn_8013418C(void **, s32, s32, s32, M2C_UNK, void *);
extern M2C_UNK lbl_802AE010;
extern M2C_UNK lbl_802AEB30;
extern s32 lbl_80346EA0;
extern s32 lbl_80346EA4;
extern M2C_UNK lbl_802AF9F8;
extern s32 lbl_80346EA8;
void *fn_800A8CF8(M2C_UNK);
M2C_UNK fn_800A8D20();
M2C_UNK OSInitThreadQueue(void *);
M2C_UNK OSRegisterResetFunction(M2C_UNK *);
M2C_UNK OSRegisterVersion(s32);
extern M2C_UNK lbl_802AFA50;
extern M2C_UNK lbl_80346EB0;
extern s32 lbl_80350360;
extern s32 lbl_80350EC8;
extern s32 lbl_80350ECC;
M2C_UNK OSClearContext(M2C_UNK *);
M2C_UNK OSSetCurrentContext(M2C_UNK *);
M2C_UNK OSWakeupThread(void *, M2C_UNK *);
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSSleepThread();
M2C_UNK __OSReschedule();
M2C_UNK *OSGetCurrentContext();
extern M2C_UNK lbl_803470C0[];
M2C_UNK OSInitAlarm();
M2C_UNK DSPInit();
extern M2C_UNK lbl_802AFA60;
extern M2C_UNK lbl_80346FC0;
extern s32 lbl_80350ED0;
s32 __GBASync();
extern M2C_UNK __GBASyncCallback[];

void fn_801346DC(void *arg0, void *arg1);
void fn_80134B44(void **arg0, void *arg1, s32 arg2);
void fn_80134F98(s32 arg2);
void fn_80134FBC(void **arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
void fn_80135444(void *arg0, u32 arg1, void *arg2, u32 arg3, u32 arg4, s32 arg5);
void fn_80135668(void *arg0, u32 arg1, void *arg2, u32 arg3, u32 arg4, s32 arg5);
void fn_801358C8(s32 arg0, void *arg1, s32 arg3, s32 arg4);
void fn_80135988(s32 arg0, void *arg1, s32 arg3, s32 arg4);
void fn_80135A70(void *arg0, u32 arg1, void *arg2, u32 arg3, u32 arg4, s32 arg5);
void *fn_80135B68(s32 arg0);
s32 fn_80135BC0(u32 arg0);
s32 fn_80135BF4(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, u32 arg5);
s32 fn_80135D48(void *arg0, u32 arg1, u32 arg2);
void fn_80135DFC(void);
s32 fn_80135EBC(void);
void fn_80135ECC(s32 arg0);
void fn_80135F40(s32 arg0, s32 arg1);
void fn_80135FE0(s32 arg0, s32 arg1, M2C_UNK *arg2);
void fn_801360D4(void);
void fn_801360D8(s32 arg0);
s8 fn_8013610C(s32 arg0);
void fn_8013617C(s32 arg0, s32 arg1);
s32 fn_8013629C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void ShortCommandProc(s32 arg0);
void GBAInit(void);
s32 fn_80136408(s32 arg0, s32 arg1);
s32 fn_80136498(s32 arg0, s32 arg1);
s32 fn_80136528(void);
void ReadProc(s32 arg0);
void GBARead(s32 arg0, s32 arg1, s32 arg2);
void WriteProc(s32 arg0);


























s32 fn_80136408(s32 arg0, s32 arg1_in) {
    s32 arg1 = arg1_in;
    s32 var_r3;
    u8 *temp_r7;

    temp_r7 = (u8 *)lbl_803470C0 + (arg0 << 8);
    if ((M2C_UNK *) M2C_FIELD(temp_r7, M2C_UNK **, 0x1C) != NULL) {
        var_r3 = 2;
    } else {
        M2C_FIELD(temp_r7, s8 *, 0) = 0;
        M2C_FIELD(temp_r7, s32 *, 0x14) = arg1;
        M2C_FIELD(temp_r7, M2C_UNK **, 0x1C) = __GBASyncCallback;
        var_r3 = __GBATransfer(arg0, 1, 3, (s32) ShortCommandProc);
    }
    if (var_r3 != 0) {
        return var_r3;
    }
    return __GBASync(arg0);
}

s32 fn_80136498(s32 arg0, s32 arg1_in) {
    s32 arg1 = arg1_in;
    s32 var_r3;
    u8 *temp_r7;

    temp_r7 = (u8 *)lbl_803470C0 + (arg0 << 8);
    if ((M2C_UNK *) M2C_FIELD(temp_r7, M2C_UNK **, 0x1C) != NULL) {
        var_r3 = 2;
    } else {
        M2C_FIELD(temp_r7, u8 *, 0) = 0xFF;
        M2C_FIELD(temp_r7, s32 *, 0x14) = arg1;
        M2C_FIELD(temp_r7, M2C_UNK **, 0x1C) = __GBASyncCallback;
        var_r3 = __GBATransfer(arg0, 1, 3, (s32) ShortCommandProc);
    }
    if (var_r3 != 0) {
        return var_r3;
    }
    return __GBASync(arg0);
}

s32 fn_80136528(void) {
    lbl_80350ED0 = 1;
    return 1;
}


#pragma push
#pragma peephole off
#pragma pop

