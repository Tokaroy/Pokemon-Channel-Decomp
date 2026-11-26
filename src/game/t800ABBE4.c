/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK OSCreateThread(void *, M2C_UNK (*)(), void *, void *, M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 lbl_80350798;
extern void *lbl_8035079C;
s32 DLInsert();
M2C_UNK OSReport(M2C_UNK *, M2C_UNK);
extern M2C_UNK lbl_8022ABC8;
extern u32 lbl_80350790;
extern u32 lbl_80350794;
M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
M2C_UNK GXClearVtxDesc();
M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTexGens(M2C_UNK);
M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E1D1C(M2C_UNK);
M2C_UNK fn_800E2CA4(M2C_UNK);
M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXInitTexObj(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E48F4();
M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTevStages(M2C_UNK);
M2C_UNK fn_800E4B80(M2C_UNK, s32 *, f32, f32, f32, f32);
M2C_UNK GXSetBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetColorUpdate(s32);
M2C_UNK GXSetAlphaUpdate(M2C_UNK);
M2C_UNK GXSetZMode(M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_800E5144(M2C_UNK);
M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
extern M2C_UNK lbl_8022AF80;
extern M2C_UNK lbl_802A9F68;
extern f32 lbl_80351CB8;
f32 fn_800F39E8(void *);
f32 fn_800F3A10(void *);
s32 HSD_CObjGetProjectionType(void *, f32);
f64 tan(f32, f32);
extern f64 lbl_80351CC0;
extern f32 lbl_80351CC8;
extern f32 lbl_80351CCC;
M2C_UNK LCDisable();
M2C_UNK LCEnable();
M2C_UNK fn_800C4D08(s32, s32, s32);
M2C_UNK LCStoreData(s32, s32);
M2C_UNK LCQueueWait(M2C_UNK);
extern M2C_UNK lbl_802CF530;
M2C_UNK OSResumeThread(s32);
M2C_UNK OSCreateAlarm();
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSSuspendThread(s32);
u32 OSGetTick();
s32 fn_80136408();
s32 fn_80136498(u8, u8 *);
s32 GBARead(u8, u32 *, u8 *);
s32 GBAWrite();
s32 fn_800254AC(M2C_UNK *, M2C_UNK *);
M2C_UNK DVDClose(M2C_UNK *);
s32 DVDReadPrio(M2C_UNK *, s32, s32, M2C_UNK, M2C_UNK);
M2C_UNK memmove(s32, s32, u32);
M2C_UNK strcat(M2C_UNK *, s32);
M2C_UNK strcpy(M2C_UNK *, M2C_UNK *);
extern M2C_UNK lbl_8022B564;
extern M2C_UNK lbl_8022B678;
extern s32 lbl_803507A0;
extern s32 lbl_803507A4;
extern s32 lbl_803507A8;
extern s32 lbl_803507AC;
M2C_UNK OSInitMessageQueue(void *, void *, M2C_UNK);
u32 OSAllocFromHeap(s32, s32);
extern s32 lbl_8034FE78;
M2C_UNK OSFreeToHeap(s32);
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK fn_800AD97C;
extern M2C_UNK lbl_8022B688;
extern M2C_UNK lbl_802A8AA0;

s32 fn_800ABBE4(s32 arg0, s32 arg1);
void fn_800ABC50(s32 arg0);
void OSAddToHeap(s32 arg0, s32 arg1, s32 arg2);
s32 OSCheckHeap(s32 arg0);
void fn_800ABFD4(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
void fn_800AC3B4(void *arg0, void *arg1, s32 arg2);
void fn_800AC54C(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
void fn_800AC6B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 fn_800ACB0C(u32 arg0);
u32 fn_800ACB24(u8 *arg0, u32 arg1);
u32 fn_800ACB68(u8 *arg0, u32 arg1, u32 arg2);
void fn_800ACBA4(void);
void fn_800ACC6C(void *arg0, u8 arg1);
void fn_800ACC8C(s32 arg0);
void fn_800ACCB0(s32 arg0, s32 arg2, s32 arg3);
s32 fn_800ACD30(void *arg0, u32 arg1, s32 arg2);
s32 fn_800ACDB4(void *arg0, M2C_UNK arg_sp0);
void fn_800AD41C(void);
void fn_800AD518(void *arg0);
void fn_800AD554(void *arg0, s8 arg1, void *arg2, u32 arg3, void *arg4, s8 arg5, s32 arg6, M2C_UNK arg_sp0);
void CardEInit(void);
void CardECleanup(void);
void fn_800AD920(void);

s32 fn_800ABBE4(s32 arg0, s32 arg1) {
    s32 var_ctr;
    s32 var_r3;
    void *var_r5;
    s32 temp_r7;

    temp_r7 = (arg0 + 0x1F) & 0xFFFFFFE0;
    var_r3 = 0;
    var_r5 = (u8*) &lbl_8035079C;
    var_ctr = lbl_80350798;
    if ((s32) lbl_80350798 > 0) {
        while (1) {
            if ((s32) M2C_FIELD(var_r5, s32 *, 0) < 0) {
                M2C_FIELD(var_r5, s32 *, 0) = (s32) ((arg1 & 0xFFFFFFE0) - temp_r7);
                M2C_FIELD(temp_r7, s32 *, 0) = 0;
                M2C_FIELD(temp_r7, s32 *, 4) = 0;
                M2C_FIELD(temp_r7, s32 *, 8) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                M2C_FIELD(var_r5, s32 *, 4) = temp_r7;
                M2C_FIELD(var_r5, s32 *, 8) = 0;
                return var_r3;
            }
            /* draft: did not compile: var_r5 += 0xC; */
            var_r3 += 1;
            var_ctr -= 1;
            if (var_ctr == 0) {
                /* Duplicate return node #4. Try simplifying control flow for better match */
                return -1;
            }
        }
    }
    return -1;
}

void fn_800ABC50(s32 arg0) {
    *(s32 *)(((u8 *)lbl_8035079C) + (arg0 * 0xC)) = -1;
}














#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */






