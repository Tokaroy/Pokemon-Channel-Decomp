/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK HSD_ObjAllocInit(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_8031D1B0;
M2C_UNK GXSetChanAmbColor(s32, u32 *);
M2C_UNK GXSetChanMatColor(s32, u32 *);
void GXSetChanCtrl();
extern M2C_UNK lbl_802A88E0;
extern M2C_UNK lbl_80350BF0;
extern M2C_UNK lbl_80350BF8;
M2C_UNK fn_800E2CA4(u8);
extern s32 lbl_80350BEC;
extern s32 lbl_80350BE8;
M2C_UNK GXSetNumTexGens(u8);
extern s32 lbl_80350C00;
M2C_UNK GXSetNumTevStages(u8);
M2C_UNK GXSetTevOp(s32, s32);
M2C_UNK GXSetTevColorIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevAlphaIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevColorOp(s32, s32, s32, s32, u8, s32);
M2C_UNK GXSetTevAlphaOp(s32, s32, s32, s32, u8, s32);
M2C_UNK GXSetTevKColorSel(s32, s32);
M2C_UNK GXSetTevKAlphaSel(s32, s32);
M2C_UNK GXSetTevSwapMode(s32, s32, s32);
M2C_UNK GXSetTevOrder(s32, s32, s32, s32);
M2C_UNK GXSetTevColorS10(M2C_UNK, s32 *);
extern M2C_UNK lbl_802A88B0;
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_803500B0;
extern M2C_UNK lbl_803500B8;
extern M2C_UNK lbl_802A89E0;
extern s32 lbl_80350C0C;
M2C_UNK HSD_TObjRemoveAnimAll(s32);
M2C_UNK HSD_AObjRemove(s32);
M2C_UNK HSD_TObjAddAnimAll(s32, s32);
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_TObjReqAnimAllByFlags(s32, s32, f32);
M2C_UNK HSD_AObjReqAnim(s32);
M2C_UNK HSD_TObjAnimAll(s32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
s32 HSD_TObjLoadDesc(s32);
s32 HSD_MaterialAlloc();
s32 hsdAllocMemPiece(M2C_UNK);
void **HSD_MObjAlloc();
void **hsdNew();
u32 hsdSearchClassInfo();
extern M2C_UNK lbl_803500C0;
extern M2C_UNK lbl_803500C8;
s32 HSD_TExpGetType(void *);
void *HSD_TExpTev(s32 *);
void *HSD_TExpCnst();
M2C_UNK HSD_TExpColorOp(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpAlphaOp(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpColorIn(void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpAlphaIn(void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK);
M2C_UNK HSD_TExpOrder(void *, void *, M2C_UNK);
extern M2C_UNK lbl_803500CD;
extern M2C_UNK lbl_803500D0;
M2C_UNK HSD_TObjAssignResources(void *);
M2C_UNK HSD_TExpFreeList(M2C_UNK, M2C_UNK);
M2C_UNK HSD_TExpCompile(void *, void *);
M2C_UNK HSD_TExpFreeTevDesc();
extern void *lbl_80350C10;
extern void *lbl_80350C14;
M2C_UNK HSD_TObjSetupVolatileTev(s32, s32);
M2C_UNK HSD_TExpSetupTev(u32, s32);
extern M2C_UNK lbl_802A8B50;
M2C_UNK HSD_TObjSetupTextureCoordGen(void *);
M2C_UNK HSD_TObjSetup(void *);
M2C_UNK HSD_SetupRenderModeWithCustomPE(s32, s32);
M2C_UNK HSD_SetMaterialColor(s32 *, s32 *, s32 *, void *, f32);
M2C_UNK HSD_SetMaterialShininess(void *, f32);

void HSD_RenderInitAllocData(void);
void HSD_SetupChannel(void *arg0);
void HSD_DisableChannelLighting(s32 arg0);
void HSD_StateSetNumChans(s32 arg0);
void HSD_StateRegisterTexGen(void);
void HSD_StateSetNumTexGens(void);
void HSD_StateInitTev(void);
s32 HSD_StateGetNumTevStages(void);
void HSD_StateAssignTev(void);
void HSD_StateSetNumTevStages(void);
void HSD_SetupTevStage(void *arg0);
s32 HSD_TevStage2Num(u32 arg0);
void HSD_SetTevRegAll(void);
s32 HSD_TexCoordID2Num(s32 arg0);
void _HSD_StateInvalidateColorChannel(void);
void fn_800EAFA8(void);
void _HSD_StateInvalidateTevRegister(void);
void fn_800EAFD4(void);
void HSD_MObjSetCurrent(s32 arg0);
void HSD_MObjRemoveAnimByFlags(void *arg0, s32 arg1);
void HSD_MObjAddAnim(void *arg0, void *arg1);
void HSD_MObjReqAnimByFlags(void *arg0, s32 arg1, f32 farg0);
void MObjUpdateFunc();
void HSD_MObjAnim(void *arg0);
s32 MObjLoad(void *arg0, void *arg1);
void **HSD_MObjLoadDesc(u32 *arg0);
void *MObjMakeTExp(void *arg0, void *arg1, s32 *arg2, M2C_UNK arg_sp0);
void HSD_MObjCompileTev(void *arg0);
void MObjSetupTev(void *arg0, s32 arg1, s32 arg2);
void HSD_MObjSetup(void *arg0);
void HSD_MObjUnset(void);
void fn_800EC404(void *arg0, s8 arg1, s8 arg2, s8 arg3);



void HSD_DisableChannelLighting(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r8_2;
    s32 temp_r9;
    u8 *temp_r10;
    u8 *temp_r5_2;
    u8 *temp_r8;
    u8 *temp_r9_2;

    temp_r0 = arg0 & 3;
    if (arg0 < 6) {
        if (arg0 < 4) {
            goto block_6;
        }
        temp_r6 = temp_r0 * 0x30;
        temp_r8 = (u8 *)&lbl_802A88E0 + temp_r6;
        if (((u8) M2C_FIELD(temp_r8, u8 *, 0x14) != 0) || ((u8) M2C_FIELD(((u8 *)&lbl_802A88E0 + temp_r6), u8 *, 0x74) != 0)) {
            temp_r10 = (u8 *)&lbl_802A88E0 + temp_r6;
            M2C_FIELD(temp_r10, s8 *, 0x74) = 0;
            M2C_FIELD(temp_r8, u8 *, 0x14) = 0U;
            M2C_FIELD(temp_r10, s32 *, 0x80) = 0;
            M2C_FIELD(temp_r10, s32 *, 0x20) = 0;
            temp_r5 = M2C_FIELD(temp_r10, s32 *, 0x18);
            temp_r6_2 = M2C_FIELD(temp_r10, s32 *, 0x1C);
            temp_r8_2 = M2C_FIELD(temp_r10, s32 *, 0x24);
            temp_r9 = M2C_FIELD(temp_r10, s32 *, 0x28);
            M2C_FIELD(temp_r10, s32 *, 0x78) = temp_r5;
            M2C_FIELD(temp_r10, s32 *, 0x7C) = temp_r6_2;
            M2C_FIELD(temp_r10, s32 *, 0x84) = temp_r8_2;
            M2C_FIELD(temp_r10, s32 *, 0x88) = temp_r9;
            GXSetChanCtrl(arg0, 0, temp_r5, temp_r6_2, 0, temp_r8_2, temp_r9);
        }
    } else {
block_6:
        temp_r6_3 = temp_r0 * 0x30;
        temp_r5_2 = (u8 *)&lbl_802A88E0 + temp_r6_3;
        if ((u8) M2C_FIELD(temp_r5_2, u8 *, 0x14) != 0) {
            temp_r9_2 = (u8 *)&lbl_802A88E0 + temp_r6_3;
            M2C_FIELD(temp_r5_2, u8 *, 0x14) = 0U;
            M2C_FIELD(temp_r9_2, s32 *, 0x20) = 0;
            GXSetChanCtrl(arg0, 0, M2C_FIELD(temp_r9_2, s32 *, 0x18), M2C_FIELD(temp_r9_2, s32 *, 0x1C), 0, M2C_FIELD(temp_r9_2, s32 *, 0x24), M2C_FIELD(temp_r9_2, s32 *, 0x28));
        }
    }
}

void HSD_StateSetNumChans(s32 arg0) {
    if ((s32) lbl_80350BEC != arg0) {
        fn_800E2CA4((u8) arg0);
        lbl_80350BEC = arg0;
    }
}

void HSD_StateRegisterTexGen(void) {
    s32 temp_r3;

    temp_r3 = HSD_TexCoordID2Num(temp_r3);
    if (temp_r3 > (s32) lbl_80350BE8) {
        lbl_80350BE8 = temp_r3;
    }
}

void HSD_StateSetNumTexGens(void) {
    GXSetNumTexGens((u8) lbl_80350BE8);
    lbl_80350BE8 = 0;
}

void HSD_StateInitTev(void) {
    lbl_80350C00 = 0;
}

s32 HSD_StateGetNumTevStages(void) {
    return lbl_80350C00;
}

void HSD_StateAssignTev(void) {
    s32 temp_r3;

    temp_r3 = lbl_80350C00;
    lbl_80350C00 = temp_r3 + 1;
    HSD_TevStage2Num(temp_r3);
}

void HSD_StateSetNumTevStages(void) {
    GXSetNumTevStages((u8) lbl_80350C00);
    lbl_80350C00 = 0;
}

void HSD_SetupTevStage(void *arg0) {
    GXSetTevOrder(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    if ((u32) M2C_FIELD(arg0, u32 *, 4) == 0U) {
        GXSetTevOp(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x18));
        GXSetTevSwapMode(M2C_FIELD(arg0, s32 *, 8), 0, 0);
        return;
    }
    GXSetTevColorOp(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, u8 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    GXSetTevColorIn(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
    GXSetTevAlphaOp(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, u8 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C));
    GXSetTevAlphaIn(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C));
    GXSetTevSwapMode(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68));
    GXSetTevKColorSel(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x6C));
    GXSetTevKAlphaSel(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x70));
}

s32 HSD_TevStage2Num(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
        return 8;
    case 9:
        return 9;
    case 10:
        return 0xA;
    case 11:
        return 0xB;
    case 12:
        return 0xC;
    case 13:
        return 0xD;
    case 14:
        return 0xE;
    case 15:
        return 0xF;
    default:
        __assert(&lbl_803500B0, 0x307, &lbl_803500B8);
        return 0xF;
    }
}

void HSD_SetTevRegAll(void) {
    s32 spC;
    s32 sp8;
    M2C_UNK *var_r31;
    M2C_UNK var_r3;
    s32 var_r30;

    var_r31 = &lbl_802A88B0;
    var_r30 = 0;
    do {
        if ((s32) M2C_FIELD(var_r31, s32 *, 8) != 0) {
            sp8 = M2C_FIELD(var_r31, s32 *, 0);
            spC = M2C_FIELD(var_r31, s32 *, 4);
            switch (var_r30) {                      /* irregular */
            case 0:
                var_r3 = 1;
                break;
            case 1:
                var_r3 = 2;
                break;
            case 2:
                var_r3 = 3;
                break;
            case 3:
                var_r3 = 0;
                break;
            default:
                var_r3 = 1;
                break;
            }
            GXSetTevColorS10(var_r3, &sp8);
            M2C_FIELD(var_r31, s32 *, 8) = 0;
        }
        var_r30 += 1;
        var_r31 += 0xC;
    } while ((u32) var_r30 < 4U);
}

s32 HSD_TexCoordID2Num(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x0:
        return 1;
    case 0x2:
        return 3;
    case 0x5:
        return 6;
    case 0x7:
        return 8;
    case 0xFF:
        return 0;
    default:
        __assert(&lbl_803500B0, 0x434, &lbl_803500B8);
        return 0;
    case 0x6:
        return 7;
    case 0x4:
        return 5;
    case 0x3:
        return 4;
    case 0x1:
        return 2;
    }
}

#pragma push
#pragma peephole off
void _HSD_StateInvalidateColorChannel(void) {
    memcpy(&lbl_802A88E0, &lbl_802A89E0, 0xC0);
    M2C_FIELD(&lbl_80350BF8, s32 *, 0) = 1;
    M2C_FIELD(&lbl_80350BF8, s32 *, 4) = 1;
    M2C_FIELD(&lbl_80350BF0, s32 *, 0) = 1;
    M2C_FIELD(&lbl_80350BF0, s32 *, 4) = 1;
    lbl_80350BEC = -1;
}
#pragma pop

void fn_800EAFA8(void) {
    lbl_80350C00 = 0;
}

void _HSD_StateInvalidateTevRegister(void) {
    M2C_FIELD(&lbl_802A88B0, s32 *, 8) = 0;
    M2C_FIELD(&lbl_802A88B0, s32 *, 0x14) = 0;
    M2C_FIELD(&lbl_802A88B0, s32 *, 0x20) = 0;
    M2C_FIELD(&lbl_802A88B0, s32 *, 0x2C) = 0;
}

void fn_800EAFD4(void) {
    lbl_80350BE8 = 0;
}

void HSD_MObjSetCurrent(s32 arg0) {
    lbl_80350C0C = arg0;
}




 /* draft: stub */





 /* draft: stub */


#pragma push
#pragma dont_inline on
#pragma pop


