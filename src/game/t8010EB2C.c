/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK HSD_TExpSchedule(M2C_UNK *, s32 (*)[], M2C_UNK *);

s32 AssignColorReg(void *, s32, s32);
s32 AssignColorKonst(void *, s32, s32);
s32 AssignAlphaKonst(void *, s32, s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802AA91C;
extern M2C_UNK lbl_802AA9BC;
extern M2C_UNK lbl_80350300;
extern M2C_UNK lbl_802AA6E0;
extern M2C_UNK lbl_80350308;
extern M2C_UNK lbl_80350314;
M2C_UNK GXPixModeSync();
M2C_UNK fn_800E4580(s32, s32 *);
M2C_UNK fn_800E4668(s32, u32 *);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
extern f32 lbl_803521B0;
extern f64 lbl_803521B8;
M2C_UNK HSD_StateAssignTev();
M2C_UNK HSD_SetupTevStage(void *);
s32 HSD_TevStage2Num(s32);
void *hsdAllocMemPiece(M2C_UNK);
s32 HSD_TExpFreeList(s32, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpSimplify(void *);
M2C_UNK HSD_TExpSimplify2(s32);
extern M2C_UNK lbl_8035031C;
M2C_UNK hsdFreeMemPiece(M2C_UNK);
s32 HSD_TExpGetType(void *);
extern s32 lbl_80352A88;
extern s32 lbl_80352A8C;
extern M2C_UNK lbl_802AAA48;
extern M2C_UNK lbl_80350328;

s32 TExpAssignReg(void *arg0, s32 arg1, M2C_UNK arg_sp0);
void TExp2TevDesc(void *arg0, void *arg1, s32 *arg2, s32 *arg3, M2C_UNK arg_sp0);
void HSD_TExpSetReg(void *arg0, M2C_UNK arg_sp0);
void HSD_TExpSetupTev(void *arg0, s32 arg1);
s32 HSD_TExpCompile(void *arg0, void **arg1, s32 *arg2, M2C_UNK arg_sp0);
void HSD_TExpFreeTevDesc(M2C_UNK *arg0);
s32 assign_reg(s32 arg0, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void order_dag(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7, M2C_UNK arg_sp0, void *arg_sp8, s32 *arg_spC, void *arg_sp10);
void CalcDistance(u32 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 HSD_TExpMakeDag(void *arg0, s32 arg1, M2C_UNK arg_sp0);







s32 assign_reg(s32 arg0, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 unkspB;
    s32 unkspF;
    u8 spC;
    u8 sp8;
    s32 *var_r29;
    s32 temp_r31;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r27;
    s32 var_r28;
    s32 var_r25;
    s32 var_r26;
    s32 var_r5;
    s32 var_r5_2;
    u8 *var_r3;
    u8 *var_r3_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    void *temp_r6;
    void *var_r30;

    var_r28 = arg0 - 1;
    spC = lbl_80352A88;
    var_r29 = (long *)(arg3 + (var_r28 * 4));
    var_r26 = 4;
    sp8 = lbl_80352A8C;
    var_r25 = 4;
    while (var_r28 >= 0) {
        var_r27 = 0;
        temp_r31 = *var_r29 * 0x28;
        var_r30 = (void *)(*(s32 *)(((u8 *)arg2) + temp_r31));
        do {
            if (HSD_TExpGetType(M2C_FIELD(var_r30, void **, 0x28)) == 1) {
                if ((u8) M2C_FIELD(var_r30, u8 *, 0x25) == 1) {
                    temp_r5 = M2C_FIELD(M2C_FIELD(var_r30, void **, 0x28), u8 *, 0xC);
                    *(((u8 *)&spC) + temp_r5) = *(&spC + temp_r5) - 1;
                } else {
                    temp_r5_2 = M2C_FIELD(M2C_FIELD(var_r30, void **, 0x28), u8 *, 0x18);
                    *(((u8 *)&sp8) + temp_r5_2) = *(&sp8 + temp_r5_2) - 1;
                }
            }
            if (HSD_TExpGetType(M2C_FIELD(var_r30, void **, 0x48)) == 1) {
                temp_r5_3 = M2C_FIELD(M2C_FIELD(var_r30, void **, 0x48), u8 *, 0x18);
                *(((u8 *)&sp8) + temp_r5_3) = *(&sp8 + temp_r5_3) - 1;
            }
            var_r27 += 1;
            var_r30 = (void *)(((u8 *)var_r30) + 8);
        } while (var_r27 < 4);
        temp_r6 = (void *)(*(s32 *)(((u8 *)arg2) + temp_r31));
        temp_r4 = M2C_FIELD(temp_r6, s32 *, 8);
        if (temp_r4 > 0) {
            var_r3 = (unsigned char *)(&unkspF);
            var_r5 = 3;
            var_ctr = 4;
            while (1) {
                if ((u8) *var_r3 == 0) {
                    *(&spC + var_r5) = (s8) temp_r4;
                    M2C_FIELD(temp_r6, s8 *, 0xC) = var_r5;
                    if (var_r26 > var_r5) {
                        var_r26 = var_r5;
                    }
                } else {
                    var_r3 -= 1;
                    var_r5 -= 1;
                    var_ctr -= 1;
                    if (var_ctr != 0) {
                        continue;
                    }
                }
                break;
            }
        }
        temp_r4_2 = M2C_FIELD(temp_r6, s32 *, 0x14);
        if (temp_r4_2 > 0) {
            var_r3_2 = (unsigned char *)(&unkspB);
            var_r5_2 = 3;
            var_ctr_2 = 4;
            while (1) {
                if ((u8) *var_r3_2 == 0) {
                    *(&sp8 + var_r5_2) = (s8) temp_r4_2;
                    M2C_FIELD(temp_r6, s8 *, 0x18) = var_r5_2;
                    if (var_r25 > var_r5_2) {
                        var_r25 = var_r5_2;
                    }
                } else {
                    var_r3_2 -= 1;
                    var_r5_2 -= 1;
                    var_ctr_2 -= 1;
                    if (var_ctr_2 != 0) {
                        continue;
                    }
                }
                break;
            }
        }
        var_r29 -= 4;
        var_r28 -= 1;
    }
    return (4 - var_r26) + (4 - var_r25);
}



