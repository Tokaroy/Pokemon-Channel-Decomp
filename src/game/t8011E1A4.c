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











s32 fn_8011E1A4(u16 arg0) {
    M2C_UNK *var_r6_2;
    s32 temp_r0;
    s32 temp_r7_2;
    s32 temp_r9;
    s32 var_ctr_3;
    s32 var_r9;
    u16 temp_r4;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u16 temp_r5_4;
    u16 temp_r5_5;
    u16 temp_r5_6;
    u16 temp_r5_7;
    u16 temp_r5_8;
    u16 temp_r5_9;
    u16 temp_r6;
    u16 temp_r8;
    u32 temp_r5;
    u32 var_ctr;
    u32 var_ctr_2;
    u32 var_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r6_7;
    u8 *temp_r6_8;
    u8 *temp_r7;
    u8 *var_r8;

    hwDisableIrq();
    temp_r0 = (arg0 >> 4U) & 0xFFC;
    temp_r8 = *((u8 *)&lbl_803356A8 + temp_r0);
    if (temp_r8 != 0) {
        temp_r4 = M2C_FIELD(((u8 *)&lbl_803356A8 + temp_r0), u16 *, 2);
        var_r9 = 0;
loop_3:
        if ((var_r9 < (s32) temp_r8) && (arg0 != (u16) M2C_FIELD(((u8 *)&lbl_80335EA8 + ((temp_r4 + var_r9) * 8)), u16 *, 4))) {
            var_r9 += 1;
            goto loop_3;
        }
        if (var_r9 < (s32) temp_r8) {
            temp_r9 = temp_r4 + var_r9;
            temp_r7 = (u8 *)&lbl_80335EA8 + (temp_r9 * 8);
            temp_r6 = M2C_FIELD(temp_r7, u16 *, 6) - 1;
            M2C_FIELD(temp_r7, u16 *, 6) = temp_r6;
            if (temp_r6 == 0) {
                temp_r7_2 = temp_r9 + 1;
                var_r6 = lbl_80350DBA - temp_r7_2;
                var_r8 = (u8 *)&lbl_80335EA8 + (temp_r7_2 * 8);
                if (temp_r7_2 < (s32) lbl_80350DBA) {
                    temp_r5 = var_r6 >> 3U;
                    var_ctr = temp_r5;
                    if (temp_r5 != 0) {
                        do {
                            M2C_FIELD(var_r8, s32 *, -8) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                            M2C_FIELD(var_r8, s32 *, -4) = (s32) M2C_FIELD(var_r8, s32 *, 4);
                            M2C_FIELD(var_r8, s32 *, 0) = (s32) M2C_FIELD(var_r8, s32 *, 8);
                            M2C_FIELD(var_r8, s32 *, 4) = (s32) M2C_FIELD(var_r8, s32 *, 0xC);
                            M2C_FIELD(var_r8, s32 *, 8) = (s32) M2C_FIELD(var_r8, s32 *, 0x10);
                            M2C_FIELD(var_r8, s32 *, 0xC) = (s32) M2C_FIELD(var_r8, s32 *, 0x14);
                            M2C_FIELD(var_r8, s32 *, 0x10) = (s32) M2C_FIELD(var_r8, s32 *, 0x18);
                            M2C_FIELD(var_r8, s32 *, 0x14) = (s32) M2C_FIELD(var_r8, s32 *, 0x1C);
                            M2C_FIELD(var_r8, s32 *, 0x18) = (s32) M2C_FIELD(var_r8, s32 *, 0x20);
                            M2C_FIELD(var_r8, s32 *, 0x1C) = (s32) M2C_FIELD(var_r8, s32 *, 0x24);
                            M2C_FIELD(var_r8, s32 *, 0x20) = (s32) M2C_FIELD(var_r8, s32 *, 0x28);
                            M2C_FIELD(var_r8, s32 *, 0x24) = (s32) M2C_FIELD(var_r8, s32 *, 0x2C);
                            M2C_FIELD(var_r8, s32 *, 0x28) = (s32) M2C_FIELD(var_r8, s32 *, 0x30);
                            M2C_FIELD(var_r8, s32 *, 0x2C) = (s32) M2C_FIELD(var_r8, s32 *, 0x34);
                            M2C_FIELD(var_r8, s32 *, 0x30) = (s32) M2C_FIELD(var_r8, s32 *, 0x38);
                            M2C_FIELD(var_r8, s32 *, 0x34) = (s32) M2C_FIELD(var_r8, s32 *, 0x3C);
                            var_r8 += 0x40;
                            var_ctr -= 1;
                        } while (var_ctr != 0);
                        var_r6 &= 7;
                        if (var_r6 != 0) {
                            goto block_11;
                        }
                    } else {
block_11:
                        var_ctr_2 = var_r6;
                        do {
                            M2C_FIELD(var_r8, s32 *, -8) = (s32) M2C_FIELD(var_r8, s32 *, 0);
                            M2C_FIELD(var_r8, s32 *, -4) = (s32) M2C_FIELD(var_r8, s32 *, 4);
                            var_r8 += 8;
                            var_ctr_2 -= 1;
                        } while (var_ctr_2 != 0);
                    }
                }
                var_r6_2 = &lbl_803356A8;
                var_ctr_3 = 0x40;
                do {
                    temp_r5_2 = M2C_FIELD(var_r6_2, u16 *, 2);
                    if ((s32) temp_r5_2 > (s32) temp_r4) {
                        M2C_FIELD(var_r6_2, u16 *, 2) = (u16) (temp_r5_2 - 1);
                    }
                    temp_r5_3 = M2C_FIELD(var_r6_2, u16 *, 6);
                    temp_r6_2 = (unsigned char *)(var_r6_2 + 4);
                    if ((s32) temp_r5_3 > (s32) temp_r4) {
                        M2C_FIELD(temp_r6_2, s16 *, 2) = (s16) (temp_r5_3 - 1);
                    }
                    temp_r5_4 = M2C_FIELD(temp_r6_2, u16 *, 6);
                    temp_r6_3 = temp_r6_2 + 4;
                    if ((s32) temp_r5_4 > (s32) temp_r4) {
                        M2C_FIELD(temp_r6_3, s16 *, 2) = (s16) (temp_r5_4 - 1);
                    }
                    temp_r5_5 = M2C_FIELD(temp_r6_3, u16 *, 6);
                    temp_r6_4 = temp_r6_3 + 4;
                    if ((s32) temp_r5_5 > (s32) temp_r4) {
                        M2C_FIELD(temp_r6_4, s16 *, 2) = (s16) (temp_r5_5 - 1);
                    }
                    temp_r5_6 = M2C_FIELD(temp_r6_4, u16 *, 6);
                    temp_r6_5 = temp_r6_4 + 4;
                    if ((s32) temp_r5_6 > (s32) temp_r4) {
                        M2C_FIELD(temp_r6_5, s16 *, 2) = (s16) (temp_r5_6 - 1);
                    }
                    temp_r5_7 = M2C_FIELD(temp_r6_5, u16 *, 6);
                    temp_r6_6 = temp_r6_5 + 4;
                    if ((s32) temp_r5_7 > (s32) temp_r4) {
                        M2C_FIELD(temp_r6_6, s16 *, 2) = (s16) (temp_r5_7 - 1);
                    }
                    temp_r5_8 = M2C_FIELD(temp_r6_6, u16 *, 6);
                    temp_r6_7 = temp_r6_6 + 4;
                    if ((s32) temp_r5_8 > (s32) temp_r4) {
                        M2C_FIELD(temp_r6_7, s16 *, 2) = (s16) (temp_r5_8 - 1);
                    }
                    temp_r5_9 = M2C_FIELD(temp_r6_7, u16 *, 6);
                    temp_r6_8 = temp_r6_7 + 4;
                    if ((s32) temp_r5_9 > (s32) temp_r4) {
                        M2C_FIELD(temp_r6_8, s16 *, 2) = (s16) (temp_r5_9 - 1);
                    }
                    var_r6_2 = (long *)(temp_r6_8 + 4);
                    var_ctr_3 -= 1;
                } while (var_ctr_3 != 0);
                *((u8 *)&lbl_803356A8 + temp_r0) = *((u8 *)&lbl_803356A8 + temp_r0) - 1;
                lbl_80350DBA -= 1;
            }
        }
    }
    hwEnableIrq();
    return 0;
}


 /* draft: stub */


 /* draft: stub */


 /* draft: stub */

 /* draft: stub */


 /* draft: stub */








