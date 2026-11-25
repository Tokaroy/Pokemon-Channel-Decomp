/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSReport();
extern M2C_UNK gDBCommTable;
extern M2C_UNK lbl_8034BF08;
extern M2C_UNK lbl_8034D024;
M2C_UNK AMC_IsStub();
M2C_UNK DBInitComm();
M2C_UNK DBInitInterrupts();
M2C_UNK DBOpen();
M2C_UNK DBQueryData();
M2C_UNK DBRead();
M2C_UNK DBWrite();
M2C_UNK Hu_IsStub();
extern M2C_UNK DBClose;
extern M2C_UNK EXI2_Unreserve;
M2C_UNK OSEnableScheduler();
M2C_UNK TRKLoadContext(s32, M2C_UNK);
M2C_UNK TRKSwapAndGo();
M2C_UNK TRKTargetSetStopped(M2C_UNK);
extern u8 lbl_8034E130;
s32 GetTRKConnected();
u8 TRKAccessFile(M2C_UNK, M2C_UNK, s32 *, s32);
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK __OSUnmaskInterrupts(u32);
extern void *lbl_803503B8;
M2C_UNK __OSMaskInterrupts(M2C_UNK);
extern M2C_UNK lbl_8034E138;
extern s8 *lbl_803503C0;
extern s32 lbl_80350F70;
M2C_UNK printf(M2C_UNK *);
extern M2C_UNK lbl_802B0F98;
extern s32 lbl_80350F6C;

void TRKUARTInterruptHandler(void);
void TRK_board_display(void);
void UnreserveEXI2Port(void);
void ReserveEXI2Port(void);
s32 fn_8015D6DC(u8 *arg0);
s32 WriteUART1(s8 arg0);
s32 WriteUARTFlush(void);
void EnableEXI2Interrupts(void);
s32 TRKInitializeIntDrivenUART(s32 arg3);
void InitMetroTRKCommTable(s32 arg0);
void TRKEXICallBack(s32 arg1);
s32 TRKTargetContinue(void);
u8 TRKCommGetState(void);
void SetUseSerialIO(s8 arg0);
s32 TRKCommSendRead(s32 arg1, s32 *arg2);
s32 TRKCommSendWrite(s32 arg1, s32 *arg2);
s32 AmcEXIImm(void *arg0, s32 arg1, u32 arg2, u32 arg3);
void AmcEXISync(void);
void fn_8015E01C(s32 arg0, s32 arg1);
u32 AmcEXISetExiCallback(u32 arg0);
s32 AmcEXISelect(s32 arg0);
s32 AmcEXIDeselect(void);
void AmcDebugIntHandler(void);
void AmcEXIEnableInterrupts(void);
void AmcEXIInit(void);
void EXI2_CallBack(void);
void EXI2_Init(s32 *arg0, s32 arg1);
void EXI2_EnableInterrupts(void);
s32 EXI2_Poll(void);
s32 EXI2_ReadN(s32 arg0, s32 arg1);
s32 EXI2_WriteN(u32 *arg0, u32 arg1);
void EXI2_Reserve(void);

void TRKUARTInterruptHandler(void) {

}

void TRK_board_display(void) {
    OSReport();
}

void UnreserveEXI2Port(void) {
    M2C_FIELD(&gDBCommTable, M2C_UNK (**)(M2C_UNK *), 0x18)(&gDBCommTable);
}

void ReserveEXI2Port(void) {
    M2C_FIELD(&gDBCommTable, M2C_UNK (**)(M2C_UNK *), 0x14)(&gDBCommTable);
}

s32 fn_8015D6DC(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r29;
    u8 *temp_r3_3;

    var_r29 = 4;
    if ((s32) M2C_FIELD(&lbl_8034BF08, s32 *, 4) >= (s32) M2C_FIELD(&lbl_8034BF08, s32 *, 8)) {
        M2C_FIELD(&lbl_8034BF08, s32 *, 4) = 0;
        temp_r3 = M2C_FIELD(&gDBCommTable, s32 (**)(M2C_UNK *), 8)(&gDBCommTable);
        M2C_FIELD(&lbl_8034BF08, s32 *, 8) = temp_r3;
        if (temp_r3 > 0) {
            if (temp_r3 > 0x110A) {
                M2C_FIELD(&lbl_8034BF08, s32 *, 8) = 0x110A;
            }
            temp_r3_2 = M2C_FIELD(&gDBCommTable, s32 (**)(u8 *, s32, M2C_UNK *), 0xC)((u8 *)&lbl_8034BF08 + 0x10, M2C_FIELD(&lbl_8034BF08, s32 *, 8), &gDBCommTable);
            temp_r0 = (s32) (-temp_r3_2 | temp_r3_2) >> 0x1F;
            var_r29 = temp_r0;
            if (temp_r0 != 0) {
                M2C_FIELD(&lbl_8034BF08, s32 *, 8) = 0;
            }
        }
    }
    if ((s32) M2C_FIELD(&lbl_8034BF08, s32 *, 4) < (s32) M2C_FIELD(&lbl_8034BF08, s32 *, 8)) {
        temp_r3_3 = (u8 *)&lbl_8034BF08 + M2C_FIELD(&lbl_8034BF08, s32 *, 4);
        M2C_FIELD(&lbl_8034BF08, s32 *, 4) = (s32) (M2C_FIELD(&lbl_8034BF08, s32 *, 4) + 1);
        var_r29 = 0;
        *arg0 = M2C_FIELD(temp_r3_3, u8 *, 0x10);
    }
    return var_r29;
}







#pragma push
#pragma dont_inline on
#pragma pop
















#pragma push
#pragma dont_inline on
#pragma pop

#pragma push
#pragma dont_inline on
#pragma pop



