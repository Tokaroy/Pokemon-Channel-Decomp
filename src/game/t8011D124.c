/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK hwEnableIrq();
M2C_UNK hwDisableIrq();
extern M2C_UNK lbl_803300A8;
extern u16 lbl_80350DBC;
extern M2C_UNK lbl_80330CA8;
extern u16 lbl_80350DC0;
extern u32 lbl_80334CA8;
extern u16 lbl_80350DC2;
M2C_UNK hwSaveSample();
M2C_UNK hwRemoveSample();
extern u16 lbl_803352A8;
extern u16 lbl_80350DB8;
extern M2C_UNK lbl_803356A8;
extern M2C_UNK lbl_80335EA8;
extern u16 lbl_80350DBA;
extern s32 *lbl_80350DA4;
extern M2C_UNK lbl_80350DA8;
extern s32 lbl_80350DB0;
extern s32 lbl_80350DB4;
extern s16 lbl_80339EA8;
extern void *lbl_80350D9C;
extern void *lbl_80350DA0;
extern s32 *lbl_80350D90;
extern M2C_UNK lbl_80350D94;
extern M2C_UNK lbl_8032F8A8;
extern s32 *lbl_80350D84;
extern M2C_UNK lbl_80350D88;
extern u16 lbl_80350DBE;
extern M2C_UNK lbl_80339EC8;
extern s32 *lbl_80350D80;
extern s16 lbl_80339ED4;
M2C_UNK hwInitSampleMem();
M2C_UNK TimeQueueAdd(void *);
M2C_UNK macMakeInactive(void *, M2C_UNK);
s32 fn_8012DCEC();
M2C_UNK sndConvertMs(u32 *);
M2C_UNK sndConvertTicks(u32 *, void *);
u32 fn_8012E0B4(u8);
extern s32 lbl_80350DD0;
extern s32 lbl_80350DD4;
M2C_UNK vidRemoveVoiceReferences(void *);
M2C_UNK voiceFree(void *);
M2C_UNK synthFXCloneMidiSetup(s32, void *);
u8 macStart(u32, u8, u32, u16, u8, u8, u8, u8);
extern s32 lbl_80350D60;
u32 fn_80124D8C(void *);
M2C_UNK inpSetMidiLastNote(u8, u8, u8);

s32 fn_8011D124(u16 arg0);
s32 dataInsertCurve(u16 arg0, s32 arg1);
s32 fn_8011D4EC(u16 arg0);
s32 fn_8011D668(u16 *arg0, s32 arg1);
s32 fn_8011D7F0(void *arg0);
s32 fn_8011DAB8(u16 arg0);
s32 fn_8011DB90(u16 arg0);
s32 fn_8011DC28(u16 arg0, void *arg1, u16 arg2);
s32 fn_8011DD44(u16 arg0);
s32 dataInsertMacro(u16 arg0, s32 arg1);
s32 fn_8011E1A4(u16 arg0);
s32 fn_8011E428(void *arg0, void *arg1);
s32 dataGetMacro(u16 arg0);
s32 fn_8011E4C4(u16 *arg0, u16 *arg1);
s32 fn_8011E4D4(s16 arg0, void *arg1, M2C_UNK arg_sp0);
s32 fn_8011E5FC(void *arg0, void *arg1);
s32 fn_8011E60C(s16 arg0);
s32 fn_8011E668(s16 arg0);
s32 fn_8011E6C4(void *arg0, void *arg1);
s32 fn_8011E6D4(s16 arg0, u16 *arg1);
s32 fn_8011E750(u16 *arg0, u16 *arg1);
u32 fn_8011E760(s16 arg0);
void fn_8011E7FC(void);
s32 mcmdWait(void *arg0, void *arg1);
s32 mcmdGosub(void *arg0, void *arg1);
void mcmdLoop(void *arg0, void *arg1);
void mcmdPlayMacro(void *arg0, void *arg1);
void mcmdAddKey(void *arg0, u32 *arg1);

s32 fn_8011D124(u16 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r3_2;
    s32 var_r7;
    u16 temp_r3;
    u16 temp_r3_3;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r3;
    void *temp_r4;
    void *var_r5;
    u32 temp_r0;

    hwDisableIrq();
    var_r4 = &lbl_803300A8;
    var_r7 = 0;
    while ((var_r7 < (s32) lbl_80350DBC) && (arg0 != (u16) M2C_FIELD(var_r4, u16 *, 4))) {
        var_r4 += 0xC;
        var_r7 += 1;
    }
    if (var_r7 != (s32) lbl_80350DBC) {
        temp_r4 = (u8 *)&lbl_803300A8 + (var_r7 * 0xC);
        temp_r3 = M2C_FIELD((s32)temp_r4, u16 *, 8);
        temp_r3 -= 1;
        M2C_FIELD(temp_r4, u16 *, 8) = temp_r3;
        if (temp_r3 == 0) {
            temp_r3_2 = var_r7 + 1;
            var_r3 = lbl_80350DBC - temp_r3_2;
            var_r5 = (u8 *)&lbl_803300A8 + (temp_r3_2 * 0xC);
            if (temp_r3_2 < (s32) lbl_80350DBC) {
                temp_r0 = var_r3 >> 3U;
                var_ctr = temp_r0;
                if (temp_r0 != 0) {
                    do {
                        M2C_FIELD(var_r5, s32 *, -0xC) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                        M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 8);
                        M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 0xC);
                        M2C_FIELD(var_r5, s32 *, 8) = (s32) M2C_FIELD(var_r5, s32 *, 0x14);
                        M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                        M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r5, s32 *, 0x10);
                        M2C_FIELD(var_r5, s32 *, 0x14) = (s32) M2C_FIELD(var_r5, s32 *, 0x20);
                        M2C_FIELD(var_r5, s32 *, 0xC) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
                        M2C_FIELD(var_r5, s32 *, 0x20) = (s32) M2C_FIELD(var_r5, s32 *, 0x2C);
                        M2C_FIELD(var_r5, s32 *, 0x10) = (s32) M2C_FIELD(var_r5, s32 *, 0x1C);
                        M2C_FIELD(var_r5, s32 *, 0x24) = (s32) M2C_FIELD(var_r5, s32 *, 0x30);
                        M2C_FIELD(var_r5, s32 *, 0x18) = (s32) M2C_FIELD(var_r5, s32 *, 0x24);
                        M2C_FIELD(var_r5, s32 *, 0x28) = (s32) M2C_FIELD(var_r5, s32 *, 0x34);
                        M2C_FIELD(var_r5, s32 *, 0x30) = (s32) M2C_FIELD(var_r5, s32 *, 0x3C);
                        M2C_FIELD(var_r5, s32 *, 0x34) = (s32) M2C_FIELD(var_r5, s32 *, 0x40);
                        M2C_FIELD(var_r5, s32 *, 0x38) = (s32) M2C_FIELD(var_r5, s32 *, 0x44);
                        M2C_FIELD(var_r5, s32 *, 0x1C) = (s32) M2C_FIELD(var_r5, s32 *, 0x28);
                        M2C_FIELD(var_r5, s32 *, 0x3C) = (s32) M2C_FIELD(var_r5, s32 *, 0x48);
                        M2C_FIELD(var_r5, s32 *, 0x40) = (s32) M2C_FIELD(var_r5, s32 *, 0x4C);
                        M2C_FIELD(var_r5, s32 *, 0x44) = (s32) M2C_FIELD(var_r5, s32 *, 0x50);
                        M2C_FIELD(var_r5, s32 *, 0x2C) = (s32) M2C_FIELD(var_r5, s32 *, 0x38);
                        M2C_FIELD(var_r5, s32 *, 0x48) = (s32) M2C_FIELD(var_r5, s32 *, 0x54);
                        M2C_FIELD(var_r5, s32 *, 0x4C) = (s32) M2C_FIELD(var_r5, s32 *, 0x58);
                        M2C_FIELD(var_r5, s32 *, 0x50) = (s32) M2C_FIELD(var_r5, s32 *, 0x5C);
                        var_r5 = (void *)(((u8 *)var_r5) + 0x60);
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                    var_r3 &= 7;
                    if (var_r3 != 0) {
                        goto block_10;
                    }
                } else {
block_10:
                    var_ctr_2 = var_r3;
                    do {
                        M2C_FIELD(var_r5, s32 *, -0xC) = (s32) M2C_FIELD(var_r5, s32 *, 0);
                        M2C_FIELD(var_r5, s32 *, -8) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                        M2C_FIELD(var_r5, s32 *, -4) = (s32) M2C_FIELD(var_r5, s32 *, 8);
                        /* draft: did not compile: var_r5 += 0xC; */
                        var_ctr_2 -= 1;
                    } while (var_ctr_2 != 0);
                }
            }
            temp_r3_3 = lbl_80350DBC;
            lbl_80350DBC = temp_r3_3 - 1;
            hwEnableIrq(temp_r3_3);
            return 1;
        }
    }
    hwEnableIrq((unsigned short)(0));
    return 0;
}












 /* draft: stub */


 /* draft: stub */


 /* draft: stub */

 /* draft: stub */


 /* draft: stub */








