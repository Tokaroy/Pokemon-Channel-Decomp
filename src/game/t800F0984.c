/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK PSMTXMultVec();
M2C_UNK PSMTXMultVecSR(s32, f32 *, f32 *);
M2C_UNK PSVECSubtract(s32 *, f32 *, f32 *);
M2C_UNK PSVECNormalize(f32 *, f32 *);
M2C_UNK GXInitLightAttn();
M2C_UNK GXInitLightSpot(void *, f32, f32);
M2C_UNK GXInitLightDistAttn(void *, f32, f32, f32);
M2C_UNK fn_800E2A08();
M2C_UNK fn_800E2A18(void *, f32, f32, f32);
M2C_UNK GXInitLightColor(void *, s32 *);
M2C_UNK GXLoadLightObjImm(void *, s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_801DA898;
extern M2C_UNK lbl_801DA8A4;
extern void *lbl_8031D268[];
extern M2C_UNK lbl_803500F0;
extern M2C_UNK lbl_803500F8;
extern void *lbl_80350C2C;
extern s32 lbl_80350C30;
extern s32 lbl_80350C34;
extern s32 lbl_80350C38;
extern s32 lbl_80350C3C;
extern s32 lbl_80350C40;
extern f32 lbl_80351E70;
extern f32 lbl_80351E74;
extern f64 lbl_80351E80;
extern f32 lbl_80351E88;
extern f32 lbl_80351E90;
extern f32 lbl_80351E94;
M2C_UNK *HSD_SListAllocAndAppend();
extern M2C_UNK lbl_802A91E4[];
extern M2C_UNK lbl_802A91F0[];
extern M2C_UNK lbl_803500FC;
extern M2C_UNK lbl_80350104;
M2C_UNK *HSD_SListRemove(M2C_UNK *);
M2C_UNK HSD_WObjSetPosition(u32, s32);
u32 HSD_WObjAlloc();
extern M2C_UNK lbl_802A923C;
M2C_UNK HSD_WObjGetPosition();
extern M2C_UNK lbl_802A924C;
M2C_UNK OSReport(M2C_UNK *);
void *HSD_WObjLoadDesc(s32);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9280;
extern M2C_UNK lbl_80350110;
M2C_UNK *hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_802A9168;
extern M2C_UNK lbl_8035010C;
extern M2C_UNK lbl_80350114;
extern M2C_UNK *lbl_80350C28;

void fn_800EF7E4(s32 arg0);
void HSD_LObjAddCurrent(void *arg0);
void fn_800F0480(void *arg0);
void HSD_LObjDeleteCurrent(void *arg0);
void HSD_LObjDeleteCurrentAll(void *arg0);
void fn_800F0984(void *arg0);
void *HSD_LObjGetCurrentByType(s32 arg0);
s32 HSD_LightID2Index(s32 arg0);
s32 HSD_Index2LightID(u32 arg0);
void HSD_LObjRemoveAll(void *arg0);
void HSD_LObjSetColor(void *arg0, s32 *arg1);
void HSD_LObjGetColor(void *arg0, s32 *arg1);
void HSD_LObjSetSpot(void *arg0, s32 arg1, f32 farg0);
void HSD_LObjSetDistAttn(void *arg0, s32 arg1, f32 farg0, f32 farg1);
void HSD_LObjSetPosition(void *arg0, s32 arg1);
s32 HSD_LObjGetPosition();
void fn_800F116C(void *arg0, s32 arg1);
s32 HSD_LObjGetInterest();
s32 HSD_LObjGetPositionWObj(void *arg0);
s32 HSD_LObjGetInterestWObj(void *arg0);
s32 LObjLoad(void *arg0, void *arg1);
M2C_UNK *HSD_LObjLoadDesc(void *arg0);






void fn_800F0984(void *arg0) {
    u8 *temp_r31;
    M2C_UNK *var_r30;
    M2C_UNK *var_r30_2;
    M2C_UNK *var_r3;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r4;
    u16 temp_r4_11;
    u8 temp_r28;
    M2C_UNK *temp_r3;
    u8 *temp_r4_10;
    u8 *temp_r4_12;
    u8 *temp_r4_13;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r4_9;
    u8 *var_r31;

    M2C_FIELD(lbl_8031D268, u32 *, 0) = 0U;
    M2C_FIELD((u16)lbl_8031D268, u32 *, 4) = 0U;
    M2C_FIELD(lbl_8031D268, s32 *, 8) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0xC) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x10) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x14) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x18) = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x1C) = 0;
    lbl_80350C30 = 0;
    M2C_FIELD(lbl_8031D268, s32 *, 0x20) = 0;
    while ((M2C_UNK *) lbl_80350C2C != NULL) {
        temp_r31 = M2C_FIELD(lbl_80350C2C, u8 **, 4);
        if (temp_r31 != NULL) {
            temp_r4 = M2C_FIELD(temp_r31, u16 *, 4);
            var_r0 = temp_r4 == 0xFFFF;
            if (var_r0 != 0) {

            } else {
                M2C_FIELD(temp_r31, u16 *, 4) = (u16) (temp_r4 - 1);
                var_r0 = temp_r4 == 0;
            }
            if ((var_r0 != 0) && (temp_r31 != NULL)) {
                temp_r4_2 = M2C_FIELD(temp_r31, u8 **, 0);
                M2C_FIELD(temp_r4_2, M2C_UNK (**)(u8 *, u8 *), 0x30)(temp_r31, temp_r4_2);
                temp_r4_3 = M2C_FIELD(temp_r31, u8 **, 0);
                M2C_FIELD(temp_r4_3, M2C_UNK (**)(u8 *, u8 *), 0x34)(temp_r31, temp_r4_3);
            }
        }
        lbl_80350C2C = HSD_SListRemove(lbl_80350C2C);
    }
    var_r31 = arg0;
    while (var_r31 != NULL) {
        if (var_r31 != NULL) {
            var_r3 = lbl_80350C2C;
            while (1) {
                if (var_r3 != NULL) {
                    if ((u32) M2C_FIELD(var_r3, u32 *, 4) == (s32)(var_r31)) {
                        if (var_r31 != NULL) {
                            var_r30 = (long *)(&lbl_80350C2C);
                            while (1) {
                                temp_r3 = (long *)(*var_r30);
                                if (temp_r3 == NULL) {

                                } else if ((u32) M2C_FIELD(temp_r3, u32 *, 4) == (s32)(var_r31)) {
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(lbl_8031D268, u32 *, 0)) {
                                        M2C_FIELD(lbl_8031D268, u32 *, 0) = 0U;
                                    }
                                    temp_r4_4 = (u8 *)lbl_8031D268 + 4;
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(lbl_8031D268, u32 *, 4)) {
                                        M2C_FIELD(lbl_8031D268, u32 *, 4) = 0U;
                                    }
                                    temp_r4_5 = temp_r4_4 + 4;
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(temp_r4_4, u32 *, 4)) {
                                        M2C_FIELD(temp_r4_4, u32 *, 4) = 0U;
                                    }
                                    temp_r4_6 = temp_r4_5 + 4;
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(temp_r4_5, u32 *, 4)) {
                                        M2C_FIELD(temp_r4_5, u32 *, 4) = 0U;
                                    }
                                    temp_r4_7 = temp_r4_6 + 4;
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(temp_r4_6, u32 *, 4)) {
                                        M2C_FIELD(temp_r4_6, u32 *, 4) = 0U;
                                    }
                                    temp_r4_8 = temp_r4_7 + 4;
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(temp_r4_7, u32 *, 4)) {
                                        M2C_FIELD(temp_r4_7, u32 *, 4) = 0U;
                                    }
                                    temp_r4_9 = temp_r4_8 + 4;
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(temp_r4_8, u32 *, 4)) {
                                        M2C_FIELD(temp_r4_8, u32 *, 4) = 0U;
                                    }
                                    temp_r4_10 = temp_r4_9 + 4;
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(temp_r4_9, u32 *, 4)) {
                                        M2C_FIELD(temp_r4_9, u32 *, 4) = 0U;
                                    }
                                    if ((s32)(var_r31) == (u32) M2C_FIELD(temp_r4_10, u32 *, 4)) {
                                        M2C_FIELD(temp_r4_10, u32 *, 4) = 0U;
                                    }
                                    *var_r30 = (long)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(HSD_SListRemove((long *)(*var_r30)))))))))));
                                    if (var_r31 != NULL) {
                                        temp_r4_11 = M2C_FIELD(var_r31, u16 *, 4);
                                        var_r0_2 = temp_r4_11 == 0xFFFF;
                                        if (var_r0_2 != 0) {

                                        } else {
                                            M2C_FIELD(var_r31, u16 *, 4) = (u16) (temp_r4_11 - 1);
                                            var_r0_2 = temp_r4_11 == 0;
                                        }
                                        if ((var_r0_2 != 0) && (var_r31 != NULL)) {
                                            temp_r4_12 = M2C_FIELD(var_r31, u8 **, 0);
                                            M2C_FIELD(temp_r4_12, M2C_UNK (**)(u8 *, u8 *), 0x30)(var_r31, temp_r4_12);
                                            temp_r4_13 = M2C_FIELD(var_r31, u8 **, 0);
                                            M2C_FIELD(temp_r4_13, M2C_UNK (**)(u8 *, u8 *), 0x34)(var_r31, temp_r4_13);
                                        }
                                    }
                                } else {
                                    var_r30 = temp_r3;
                                    continue;
                                }
                                break;
                            }
                        }
                    } else {
                        var_r3 = M2C_FIELD(var_r3, M2C_UNK **, 0);
                        continue;
                    }
                }
                break;
            }
            if (var_r31 != NULL) {
                M2C_FIELD(var_r31, u16 *, 4) = (u16) (M2C_FIELD(var_r31, u16 *, 4) + 1);
                if ((u16) M2C_FIELD(var_r31, u16 *, 4) == 0xFFFFU) {
                    __assert(lbl_802A91E4, 0x5D, lbl_802A91F0);
                }
            }
            var_r30_2 = (long *)(&lbl_80350C2C);
            while (1) {
                if ((M2C_UNK *) *var_r30_2 != NULL) {
                    if (var_r31 == NULL) {
                        __assert(&lbl_803500FC, 0x163, &lbl_80350104);
                    }
                    temp_r28 = (u8) M2C_FIELD(var_r31, u16 *, 0xA);
                    if ((M2C_FIELD(*var_r30_2, u8 **, 4)) == NULL) {
                        __assert(&lbl_803500FC, 0x163, &lbl_80350104);
                    }
                    if ((u8) M2C_FIELD((M2C_FIELD(*var_r30_2, u8 **, 4)), u16 *, 0xA) <= temp_r28) {
                        var_r30_2 = (long *)(*var_r30_2);
                        continue;
                    }
                }
                break;
            }
            *var_r30_2 = (long)(HSD_SListAllocAndAppend(*var_r30_2, var_r31));
        }
        var_r31 = M2C_FIELD(var_r31, u8 **, 0xC);
    }
}

void *HSD_LObjGetCurrentByType(s32 arg0) {
    void *temp_r3;
    void *var_r5;

    var_r5 = lbl_80350C2C;
    while (1) {
        if (var_r5 == NULL) {
            return NULL;
        }
        temp_r3 = M2C_FIELD(var_r5, void **, 4);
        if ((u32) (arg0 & 3) != (u32) (M2C_FIELD(temp_r3, u16 *, 8) & 3)) {
            var_r5 = M2C_FIELD(var_r5, void **, 0);
            continue;
        }
        break;
    }
    return temp_r3;
}















