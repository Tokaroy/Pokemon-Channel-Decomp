/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_80005A98();
s32 fn_80005C50();
extern s32 lbl_8034E16C;
extern s32 lbl_8034E170;
extern s32 lbl_8034E174;
extern s32 lbl_8034E178;
extern s32 lbl_8034E180;
extern s32 lbl_8034E184;
extern s32 lbl_8034E188;
extern s32 lbl_8034E18C;
M2C_UNK fn_80005AE0(s32, M2C_UNK, s32);
M2C_UNK fn_80005A30(s32);
s32 fn_80005B88(s32, s32, s32 *);
M2C_UNK fn_80005CDC();
M2C_UNK fn_80005D04(void *);
M2C_UNK fn_80005D38(void *, M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_80005E14(void *, M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_80005EB4();
M2C_UNK fn_80005F98(void *, M2C_UNK, M2C_UNK);
M2C_UNK fn_8000602C(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800060B8(void *, M2C_UNK, s32, s32);
M2C_UNK fn_80006344(void *, s32, M2C_UNK, s32, s32);
M2C_UNK fn_800064C8();
M2C_UNK fn_80006530();
M2C_UNK fn_800069A0(void *);
extern s32 lbl_80350F80;
extern u16 lbl_80350F84;
extern u16 lbl_80352A40;
M2C_UNK fn_800065A8(void *, M2C_UNK, s32, s32 *);
M2C_UNK fn_80006828(void *, s32, M2C_UNK, s32, s32 *);
extern M2C_UNK lbl_8034E190;
extern s32 lbl_80350F88;
extern s32 lbl_80350F8C;
u16 fn_80005B58(s32, s32);
extern s32 lbl_80350F90;
extern u16 lbl_80350F94;
f32 fn_800E17E0();
extern f32 lbl_80350F98;
extern f32 lbl_80350F9C;
M2C_UNK fn_80005A58();
s32 fn_80005B08();
extern f32 lbl_80350FB0;
s32 fn_800107C4();
void *HSD_CObjLoadDesc();
extern M2C_UNK lbl_801DB3FC[];
M2C_UNK HSD_CObjSetInterest(s32, f32 *, f32, f32);
M2C_UNK HSD_CObjSetEyePosition(s32, f32 *, f32, f32);
M2C_UNK fn_800F3130(s32, f32 *, f32);
M2C_UNK HSD_CObjSetRoll(s32, f32);
M2C_UNK HSD_CObjSetNear(s32, f32);
M2C_UNK HSD_CObjSetFar(s32, f32);
M2C_UNK HSD_CObjSetScissor(s32, s32 *, M2C_UNK, u8);
M2C_UNK HSD_CObjSetViewport(s32, s32 *, M2C_UNK, u8);
M2C_UNK HSD_CObjSetPerspective(s32, f32, f32);
s32 fn_800F3BF8();
extern f32 lbl_80350FB8;
extern f32 lbl_80350FBC;
extern f32 lbl_80350FC0;
extern f32 lbl_80350FC4;
extern f32 lbl_80350FC8;
extern f32 lbl_80350FCC;
extern f32 lbl_80350FD0;
extern f32 lbl_80350FD4;
extern f32 lbl_80350FD8;
extern s32 lbl_80352A48;
extern s32 lbl_80352A4C;
extern s32 lbl_80352A50;
extern s32 lbl_80352A54;
void __dl__FPv();
s32 fn_800107D8(s32);
M2C_UNK HSD_ForeachAnim();
void HSD_CObjAddAnim();
void HSD_CObjReqAnim();
extern M2C_UNK HSD_AObjSetRate[];
extern f64 lbl_80350FE0;
s32 fn_80010808();
M2C_UNK HSD_CObjAnim(s32);
M2C_UNK fn_800F24A4(s32);
extern void *lbl_803503E0;
M2C_UNK HSD_CObjEndCurrent();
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
M2C_UNK fn_800E48F4(M2C_UNK, M2C_UNK, M2C_UNK, u8, M2C_UNK, M2C_UNK, M2C_UNK, u8, f32, f32);
M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTevStages(M2C_UNK);
M2C_UNK GXSetBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetColorUpdate(s32);
M2C_UNK GXSetAlphaUpdate(s32);
M2C_UNK GXSetZMode(M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_800E5144(M2C_UNK);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
extern M2C_UNK lbl_801DB420[];
M2C_UNK C_MTXLookAt(M2C_UNK *, f32 *, f32 *, f32 *, f32);
M2C_UNK C_MTXOrtho(M2C_UNK *, f32, f32, f32, f32, f32, f32);
M2C_UNK GXSetProjection(M2C_UNK *, M2C_UNK);
M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetViewport(f32, f32, f32, f32, f32, f32);
M2C_UNK GXSetScissor(s16, s16, s32, s32);
extern f32 lbl_80350FF0;
extern f32 lbl_80350FF4;
extern f32 lbl_80350FF8;
extern f32 lbl_80350FFC;
extern f32 lbl_80351000;
extern f32 lbl_80351004;
extern M2C_UNK lbl_801DB4AC[];
s32 fn_80010704();
void *HSD_LObjLoadDesc();
extern M2C_UNK lbl_801DB4C0[];
s32 fn_80010720(s32, s32, s32);
M2C_UNK HSD_LObjReqAnim(s32, f32);
M2C_UNK HSD_LObjAddAnim(s32, s32);
extern f32 lbl_80351008;
extern f64 lbl_80351010;

void fn_800069B8(void *arg0, s32 arg1);
void fn_80006A08(void *arg0);
void fn_80006A4C(void *arg0);
void fn_80006B08(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80006B30(void *arg0);
void fn_80006BB4(void *arg0);
void fn_80006F00(void *arg0);
void fn_800070CC(void *arg0);
void fn_800072B8(void *arg0);
void fn_80007680(void *arg0, M2C_UNK arg_sp0);
void fn_80007C7C(void *arg0, s32 arg1);
void *fn_80007D74(void *arg0, s32 arg1);
void *fn_80007DD8(void *arg0);
void *fn_80007F2C(void *arg0, s16 arg1);
void fn_80008004(void *arg0);
void fn_80008074(void *arg0, s32 arg1);
void fn_800080E8(void *arg0);
void fn_80008128(void *arg0);
void fn_8000814C(void *arg0);
void HSD_ClearVtxDesc(void);
void fn_800081A8(void *arg0);
void fn_800085D4(void *arg0, u8 arg1);
void *fn_800087B4(void *arg0, s16 arg1);
void *fn_800087FC(void *arg0, s32 arg1, s32 arg2);
void *fn_80008850(void *arg0, s16 arg1);
void fn_80008928(void *arg0, s32 arg1);

void fn_800069B8(void *arg0, s32 arg1) {
    if (arg1 < 0) {
        fn_80005A98(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0xB4));
        return;
    }
    fn_80005A98(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0xB4));
}

void fn_80006A08(void *arg0) {
    fn_80005A98(fn_80005C50() + 8, M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0xB4));
}

void fn_80006A4C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x280;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x1E0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) lbl_8034E16C;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) lbl_8034E170;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) lbl_8034E174;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) lbl_8034E178;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) lbl_8034E180;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) lbl_8034E184;
    M2C_FIELD(arg0, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) lbl_8034E188;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) lbl_8034E18C;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x78;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0xE100;
    M2C_FIELD(arg0, s8 *, 0xB0) = 1;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 1;
}

void fn_80006B08(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = arg4;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (arg3 * arg4 * 3);
}

void fn_80006B30(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
        fn_80005AE0((long)(M2C_FIELD(arg0, s32 *, 0x50)), (long)(0x4D4D), M2C_FIELD(arg0, s32 *, 0xB4));
    } else {
        fn_80005AE0((long)(M2C_FIELD(arg0, s32 *, 0x50)), (long)(0x4949), M2C_FIELD(arg0, s32 *, 0xB4));
    }
    fn_80005AE0(M2C_FIELD(arg0, s32 *, 0x50) + 2, 0x2A, M2C_FIELD(arg0, s32 *, 0xB4));
    fn_80005A98(M2C_FIELD(arg0, s32 *, 0x50) + 4, 8, M2C_FIELD(arg0, s32 *, 0xB4));
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 8);
}

#pragma push
#pragma dont_inline on
void fn_80006BB4(void *arg0) {
    u16 sp14;
    s32 sp10;
    s32 spC;
    u16 sp8;
    s32 temp_r31;
    s32 temp_r30;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    fn_80005CDC();
    temp_r30 = fn_80005B88(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28), &spC);
    fn_80005D38(arg0, 0x100, 4, M2C_FIELD(arg0, s32 *, 8));
    fn_80005D38(arg0, 0x101, 4, M2C_FIELD(arg0, s32 *, 0xC));
    fn_80005E14(arg0, 0x102, 3, 3);
    fn_80005D38(arg0, 0x103, 3, 1);
    fn_80005D38(arg0, 0x106, 3, 2);
    fn_800064C8(arg0, 0x10E, M2C_FIELD(arg0, s32 *, 0x10));
    fn_800064C8(arg0, 0x10F, M2C_FIELD(arg0, s32 *, 0x14));
    fn_800064C8(arg0, 0x110, M2C_FIELD(arg0, s32 *, 0x18));
    fn_80005E14(arg0, 0x111, 4, M2C_FIELD(arg0, s32 *, 0x78));
    fn_80005D38(arg0, 0x112, 3, 1);
    fn_80005D38(arg0, 0x115, 3, 3);
    fn_80005D38(arg0, 0x116, 4, M2C_FIELD(arg0, s32 *, 0x30));
    fn_80005E14(arg0, 0x117, 4, M2C_FIELD(arg0, s32 *, 0x78));
    fn_80005F98(arg0, 0x11A, 5);
    fn_80005F98(arg0, 0x11B, 5);
    fn_80005D38(arg0, 0x11C, 3, 1);
    fn_80005D38(arg0, 0x128, 3, 2);
    fn_800064C8(arg0, 0x131, M2C_FIELD(arg0, s32 *, 0x1C));
    fn_800064C8(arg0, 0x132, M2C_FIELD(arg0, s32 *, 0x2C));
    fn_800064C8(arg0, 0x13B, M2C_FIELD(arg0, s32 *, 0x20));
    fn_800060B8(arg0, 0x8298, spC, temp_r30);
    fn_80005D38(arg0, 0x8769, 4, 0);
    fn_800069A0(arg0);
    fn_80005D04(arg0);
    sp10 = lbl_80350F80;
    sp14 = lbl_80350F84;
    sp8 = lbl_80352A40;
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x60);
    fn_80005EB4(arg0, temp_r31, 0x102, &sp10, lbl_80350F80);
    fn_80006530(arg0, temp_r31, 0x10E, M2C_FIELD(arg0, s32 *, 0x10));
    fn_80006530(arg0, temp_r31, 0x10F, M2C_FIELD(arg0, s32 *, 0x14));
    fn_80006530(arg0, temp_r31, 0x110, M2C_FIELD(arg0, s32 *, 0x18));
    fn_80005EB4((void *)(arg0), (long)(temp_r31), (long)(0x111), (long *)((s32 *) &sp8));
    fn_80005EB4((void *)(arg0), (long)(temp_r31), (long)(0x117), (long *)((s32 *) &sp8));
    fn_8000602C(arg0, temp_r31, 0x11A, 0x48, 1);
    fn_8000602C(arg0, temp_r31, 0x11B, 0x48, 1);
    fn_80006530(arg0, temp_r31, 0x131, M2C_FIELD(arg0, s32 *, 0x1C));
    fn_80006530(arg0, temp_r31, 0x132, M2C_FIELD(arg0, s32 *, 0x2C));
    fn_80006530(arg0, temp_r31, 0x13B, M2C_FIELD(arg0, s32 *, 0x20));
    fn_80006344(arg0, temp_r31, 0x8298, spC, temp_r30);
    fn_80006A08((void *)(arg0));
    fn_80005A30(temp_r30);
    fn_800069B8(arg0, 0);
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80006F00(void *arg0) {
    s32 spC;
    s32 sp8;
    s32 temp_r30;

    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    fn_80005CDC();
    spC = lbl_80350F88;
    sp8 = lbl_80350F8C;
    fn_800065A8(arg0, 0x9000, 4, &spC);
    fn_800064C8(arg0, 0x9003, M2C_FIELD(arg0, M2C_UNK **, 0x34));
    fn_800064C8(arg0, 0x9004, M2C_FIELD(arg0, M2C_UNK **, 0x38));
    fn_800065A8(arg0, 0x9286, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 **, 0x3C));
    fn_800064C8(arg0, 0x9290, &lbl_8034E190);
    fn_800064C8(arg0, 0x9291, &lbl_8034E190);
    fn_800064C8(arg0, 0x9292, &lbl_8034E190);
    fn_800065A8(arg0, 0xA000, 4, &sp8);
    fn_80005D38(arg0, 0xA001, 3, 1);
    fn_80005D38(arg0, 0xA401, 3, 1);
    fn_800069A0(arg0);
    fn_80005D04(arg0);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0x60);
    fn_80006828(arg0, temp_r30, 0x9000, 4, &spC);
    fn_80006530(arg0, temp_r30, 0x9003, M2C_FIELD(arg0, M2C_UNK **, 0x34));
    fn_80006530(arg0, temp_r30, 0x9004, M2C_FIELD(arg0, M2C_UNK **, 0x38));
    fn_80006828(arg0, temp_r30, 0x9286, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 **, 0x3C));
    fn_80006828(arg0, temp_r30, 0xA000, 4, &sp8);
    fn_800069B8(arg0, 0);
}
#pragma pop

void fn_800070CC(void *arg0) {
    s32 sp8[2];
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r6;

    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x64);
    temp_r6 = fn_80005B58(temp_r31, M2C_FIELD(arg0, s32 *, 0xB4)) * 0xC;
    fn_80005A98(temp_r6 + ((u8 *)temp_r31) + 2, M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0xB4), temp_r6);
    fn_80005CDC(arg0);
    fn_80005D38(arg0, 0x100, 4, 0xA0);
    fn_80005D38(arg0, 0x101, 4, 0x78);
    fn_80005E14(arg0, 0x102, 3, 3);
    fn_80005D38(arg0, 0x103, 3, 1);
    fn_80005D38(arg0, 0x106, 3, 2);
    fn_80005D38(arg0, 0x111, 4, 0);
    fn_80005D38(arg0, 0x115, 3, 3);
    fn_80005D38(arg0, 0x116, 4, 0x78);
    fn_80005D38(arg0, 0x117, 4, 0xE100);
    fn_80005F98(arg0, 0x11A, 5);
    fn_80005F98(arg0, 0x11B, 5);
    fn_80005D38(arg0, 0x11C, 3, 1);
    fn_80005D38(arg0, 0x128, 3, 2);
    fn_800069A0(arg0);
    fn_80005D04(arg0);
    M2C_FIELD(sp8, s32 *, 0x0) = lbl_80350F90;
    M2C_FIELD(sp8, u16 *, 0x4) = lbl_80350F94;
    temp_r31_2 = M2C_FIELD(arg0, s32 *, 0x60);
    fn_80005EB4(arg0, temp_r31_2, 0x102, sp8);
    fn_8000602C(arg0, temp_r31_2, 0x11A, 0x48, 1);
    fn_8000602C(arg0, temp_r31_2, 0x11B, 0x48, 1);
    fn_800069B8(arg0, 0);
}

void fn_800072B8(void *arg0) {
    u32 sp8;
    f32 temp_f1;
    f32 temp_f26;
    f32 temp_f27;
    s16 var_r23;
    s32 temp_r5;
    s32 var_ctr;
    s32 var_f1;
    s32 var_r21;
    s32 var_r28;
    s32 var_r29;
    u32 temp_r3_10;
    u32 var_r24;
    u32 var_r25;
    u32 var_r26;
    u32 var_r27;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r3_9;
    u8 temp_r4;
    u8 *temp_r3;
    u8 *temp_r5_2;
    u8 *var_r5;

    fn_80005A98(fn_80005C50(M2C_FIELD(arg0, s32 *, 0x6C), 0x111) + 8, M2C_FIELD(arg0, u8 **, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0xB4));
    temp_r3 = M2C_FIELD(arg0, u8 **, 0xA8);
    if (temp_r3 != NULL) {
        var_r5 = temp_r3;
        var_ctr = 0x960;
        do {
            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_2 + 1);
            *temp_r3_2 = M2C_FIELD(var_r5, u8 *, 0);
            temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_3 + 1);
            *temp_r3_3 = M2C_FIELD(var_r5, u8 *, 1);
            temp_r3_4 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_4 + 1);
            *temp_r3_4 = M2C_FIELD(var_r5, u8 *, 2);
            temp_r3_5 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_5 + 1);
            *temp_r3_5 = M2C_FIELD(var_r5, u8 *, 3);
            temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_6 + 1);
            *temp_r3_6 = M2C_FIELD(var_r5, u8 *, 4);
            temp_r3_7 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_7 + 1);
            *temp_r3_7 = M2C_FIELD(var_r5, u8 *, 5);
            temp_r3_8 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_8 + 1);
            *temp_r3_8 = M2C_FIELD(var_r5, u8 *, 6);
            temp_r3_9 = M2C_FIELD(arg0, u8 **, 0x50);
            temp_r4 = M2C_FIELD(var_r5, u8 *, 7);
            var_r5 += 8;
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_9 + 1);
            *temp_r3_9 = temp_r4;
            var_ctr -= 1;
        } while (var_ctr != 0);
        return;
    }
    var_r29 = 0;
    temp_f27 = (f32) M2C_FIELD(arg0, u32 *, 8) / 160.0f;
    temp_f26 = (f32) M2C_FIELD(arg0, u32 *, 0xC) / 120.0f;
    do {
        var_r28 = 0;
        while (1) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 4);
            var_r27 = 0;
            var_r26 = 0;
            var_r25 = 0;
            var_r24 = 0;
            var_r23 = (s16) ((f32) temp_r5 + (temp_f26 * (f32) var_r29));
            temp_f1 = (temp_f27 * (f32) (var_r28 + 1)) + (f32) M2C_FIELD(arg0, u32 *, 0);
            var_f1 = (s32) temp_f1;
            while (1) {
                var_r21 = (s32) ((f32) M2C_FIELD(arg0, u32 *, 0) + (temp_f27 * (f32) var_r28));
                while (1) {
                    temp_r3_10 = M2C_FIELD(arg0, u32 *, 0x7C);
                    if (temp_r3_10 != 0U) {
                        temp_r5_2 = (unsigned char *)(temp_r3_10 + ((var_r21 + (var_r23 * M2C_FIELD(arg0, u32 *, 8))) * 3));
                        var_r27 += M2C_FIELD(temp_r5_2, u8 *, 0);
                        var_r26 += M2C_FIELD(temp_r5_2, u8 *, 1);
                        var_r25 += M2C_FIELD(temp_r5_2, u8 *, 2);
                    } else {
                        if (var_r23 < 0) {
                            sp8 = 0xFF000000;
                        } else {
                            var_f1 = M2C_BITWISE(s32, fn_800E17E0((u16) var_r21, var_r23, &sp8));
                        }
                        var_r27 += (u8) (sp8 >> 0x10U);
                        var_r26 += (u8) (sp8 >> 8U);
                        var_r25 += (u8) sp8;
                    }
                    var_r21 += 1;
                    var_r24 += 1;
                    if (var_r21 < (s32) temp_f1) {
                        continue;
                    }
                    break;
                }
                var_r23 += 1;
                if (var_r23 < (s32) ((f32) temp_r5 + (temp_f26 * (f32) (var_r29 + 1)))) {
                    continue;
                }
                break;
            }
            temp_r3_11 = M2C_FIELD(arg0, u8 **, 0x50);
            var_r28 += 1;
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_11 + 1);
            *temp_r3_11 = (u8) (var_r27 / var_r24);
            temp_r3_12 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_12 + 1);
            *temp_r3_12 = (u8) (var_r26 / var_r24);
            temp_r3_13 = M2C_FIELD(arg0, u8 **, 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_13 + 1);
            *temp_r3_13 = (u8) (var_r25 / var_r24);
            if (var_r28 < 0xA0) {
                continue;
            }
            break;
        }
        var_r29 += 1;
    } while (var_r29 < 0x78);
}

void fn_80007680(void *arg0, M2C_UNK arg_sp0) {
    s32 saved_reg_r22;
    u32 sp10;
    u32 spC;
    s32 sp8[1];
    f32 temp_f4;
    f32 temp_f6;
    s32 temp_r17;
    s32 temp_r18;
    s32 temp_r30;
    s32 temp_r3_10;
    s32 temp_r5;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7_3;
    s32 var_r17;
    s32 var_r18;
    s32 var_r20;
    s32 var_r21;
    s32 var_r29;
    u32 temp_r28;
    u32 temp_r3_14;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u32 temp_r4_3;
    u32 temp_r5_2;
    u32 temp_r6_2;
    u32 var_r19;
    u32 var_r20_2;
    u8 var_r26;
    u32 var_r27;
    u32 var_r30;
    u8 *temp_r25;
    u8 *temp_r3;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r6_3;
    u8 *temp_r7;
    u8 *var_r25;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r7_2;
    u8 var_r17_2;
    u8 var_r18_2;
    u8 var_r19_2;
    u8 var_r22;
    u8 var_r23;
    u8 var_r24;
    u8 var_r5;
    u8 *var_r3;

    var_r22 = saved_reg_r22;
    temp_r18 = fn_80005C50(M2C_FIELD(arg0, u8 **, 0x64));
    temp_r17 = fn_80005C50(arg0, M2C_FIELD(arg0, u8 **, 0x64), 0x117);
    var_r18 = M2C_FIELD(arg0, s32 *, 0x4C) + fn_80005B08(temp_r18 + 8, M2C_FIELD(arg0, s32 *, 0xB4));
    var_r20 = 0;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4C);
    var_r17 = temp_r6 + fn_80005B08(temp_r17 + 8);
    temp_r28 = M2C_FIELD(arg0, s32 *, 0x30) * (M2C_FIELD(arg0, s32 *, 8) * 3);
    var_r19 = (unsigned long)(M2C_FIELD(arg0, u8 **, 0x50) - temp_r6);
    while (var_r20 < (s32) M2C_FIELD(arg0, s32 *, 0x78)) {
        fn_80005A98(var_r18, var_r19, M2C_FIELD(arg0, s32 *, 0xB4));
        var_r19 += temp_r28;
        var_r18 += 4;
        fn_80005A98(var_r17, temp_r28, M2C_FIELD(arg0, s32 *, 0xB4));
        var_r17 += 4;
        var_r20 += 1;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xB1) == 0) {
        var_r27 = M2C_FIELD(arg0, u32 *, 0);
        var_r26 = M2C_FIELD(arg0, u32 *, 4);
        var_r25 = M2C_FIELD(arg0, u8 **, 0x7C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x88) == 0U) {
            var_r29 = 0;
            while (var_r29 < (s32) M2C_FIELD(arg0, s32 *, 0x78)) {
                var_r30 = 0U;
                while (var_r30 < temp_r28) {
                    temp_r7 = M2C_FIELD(arg0, u8 **, 0x7C);
                    if (temp_r7 != NULL) {
                        if ((s32) M2C_FIELD(arg0, s32 *, 0x84) == 1) {
                            temp_r3 = M2C_FIELD(arg0, u8 **, 0x50);
                            *temp_r3 = M2C_FIELD(var_r25, u8 *, 0);
                            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x50);
                            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3 + 1);
                            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_2 + 1);
                            *temp_r3_2 = M2C_FIELD(var_r25, u8 *, 1);
                            temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x50);
                            temp_r4 = M2C_FIELD(var_r25, u8 *, 2);
                            var_r25 += 3;
                            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_3 + 1);
                            *temp_r3_3 = temp_r4;
                        } else {
                            temp_r6_2 = (u32) (M2C_FIELD(arg0, s32 *, 8) * ((var_r26 * 8) & 0x7FFE0)) >> 2U;
                            temp_r5 = temp_r6_2 + ((var_r27 * 8) & 0x7FFE0);
                            temp_r3_4 = temp_r7 + (temp_r5 + ((var_r27 * 2) & 6) + ((var_r26 * 8) & 0x18));
                            var_r25 = temp_r3_4;
                            fn_80005A58(temp_r3_4, M2C_FIELD(arg0, u8 **, 0x50), temp_r5, temp_r6_2);
                            M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (M2C_FIELD(arg0, u8 **, 0x50) + 3);
                        }
                    } else {
                        if ((s16) var_r26 < 0) {
                            sp10 = 0xFF000000;
                        } else {
                            fn_800E17E0((u16) var_r27, (u16) var_r26, &sp10);
                        }
                        temp_r3_5 = M2C_FIELD(arg0, u8 **, 0x50);
                        M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_5 + 1);
                        *temp_r3_5 = (u8) (sp10 >> 0x10U);
                        temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x50);
                        M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_6 + 1);
                        *temp_r3_6 = (u8) (sp10 >> 8U);
                        temp_r3_7 = M2C_FIELD(arg0, u8 **, 0x50);
                        M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_7 + 1);
                        *temp_r3_7 = (u8) sp10;
                    }
                    temp_r3_8 = M2C_FIELD(arg0, u32 *, 0);
                    var_r27 += 1;
                    if (var_r27 >= (u32) (temp_r3_8 + M2C_FIELD(arg0, s32 *, 8))) {
                        var_r27 = temp_r3_8;
                        var_r26 += 1;
                    }
                    var_r30 += 3;
                }
                var_r29 += 1;
            }
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0x88) != 0U) {
            temp_r5_2 = M2C_FIELD(arg0, u32 *, 0xA4);
            temp_r30 = (M2C_FIELD(arg0, s32 *, 0x9C) == 1) + 2;
            if (temp_r30 == 3) {
                var_r24 = (u8) (temp_r5_2 >> 0x10U);
                var_r23 = (u8) (temp_r5_2 >> 8U);
                var_r22 = (u8) temp_r5_2;
            } else {
                var_r24 = (u8) (temp_r5_2 >> 8U);
                var_r23 = (u8) temp_r5_2;
            }
            var_r21 = 0;
            while (var_r21 < (s32) M2C_FIELD(arg0, s32 *, 0x78)) {
                var_r20_2 = 0U;
                while (var_r20_2 < temp_r28) {
                    temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x7C);
                    if (temp_r6_3 != NULL) {
                        if ((s32) M2C_FIELD(arg0, s32 *, 0x84) == 1) {
                            var_r19_2 = M2C_FIELD(var_r25, u8 *, 0);
                            var_r17_2 = M2C_FIELD(var_r25, u8 *, 1);
                            var_r18_2 = M2C_FIELD(var_r25, u8 *, 2);
                            var_r25 += 3;
                        } else {
                            temp_r25 = &temp_r6_3[((u32) (M2C_FIELD(arg0, s32 *, 8) * ((var_r26 * 8) & 0x7FFE0)) >> 2U) + ((var_r27 * 8) & 0x7FFE0) + ((var_r27 * 2) & 6) + ((var_r26 * 8) & 0x18)];
                            temp_r7_2 = M2C_FIELD(temp_r25, u8 *, 0);
                            temp_r4_2 = M2C_FIELD(temp_r25, u8 *, 1);
                            var_r25 = temp_r25 + 1;
                            var_r19_2 = (((s32) temp_r7_2 >> 5) & ~0xF8) | (temp_r7_2 & 0xF8);
                            var_r17_2 = ((temp_r7_2 >> 1U) & 3) | ((((s32) temp_r4_2 >> 3) & ~0x1FE0) | ((temp_r7_2 << 5) & 0x1FE0));
                            var_r18_2 = ((temp_r4_2 >> 2U) & 3 & ~0x7F8) | ((temp_r4_2 << 3) & 0x7F8);
                        }
                    } else {
                        if ((s16) var_r26 < 0) {
                            spC = 0xFF000000;
                        } else {
                            fn_800E17E0((u16) var_r27, (u16) var_r26);
                        }
                        var_r19_2 = (u8) (spC >> 0x10U);
                        var_r17_2 = (u8) (spC >> 8U);
                        var_r18_2 = (u8) spC;
                    }
                    temp_r3_9 = M2C_FIELD(arg0, u32 *, 0x94);
                    if (temp_r3_9 <= var_r27) {
                        temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x8C);
                        if (var_r27 < (u32) (temp_r3_9 + temp_r5_3)) {
                            temp_r4_3 = M2C_FIELD(arg0, u32 *, 0x98);
                            if ((temp_r4_3 <= var_r26) && (var_r26 < (u32) (temp_r4_3 + M2C_FIELD(arg0, s32 *, 0x90)))) {
                                if (temp_r30 == 2) {
                                    temp_r7_3 = var_r26 - temp_r4_3;
                                    temp_r3_10 = var_r27 - temp_r3_9;
                                    var_r3 = (unsigned char *)(M2C_FIELD(arg0, u32 *, 0x88) + (((u32) (temp_r5_3 * ((temp_r7_3 * 8) & 0x7FFE0)) >> 2U) + ((temp_r3_10 * 8) & 0x7FFE0) + ((temp_r3_10 * 2) & 6) + ((temp_r7_3 * 8) & 0x18)));
                                } else {
                                    var_r3 = (unsigned char *)(M2C_FIELD(arg0, u32 *, 0x88) + (((var_r27 - temp_r3_9) + (temp_r5_3 * (var_r26 - temp_r4_3))) * 3));
                                }
                                var_r5 = 0;
                                if (((u32) ((u32) ((-1 - temp_r5_2) | (temp_r5_2 + 1)) >> 0x1FU) != 0) && ((u8) M2C_FIELD(var_r3, u8 *, 0) == var_r24) && ((u8) M2C_FIELD(var_r3, u8 *, 1) == var_r23) && ((temp_r30 == 2) || ((u8) M2C_FIELD(var_r3, u8 *, 2) == var_r22))) {
                                    var_r5 = 1;
                                }
                                if (var_r5 == 0) {
                                    if (temp_r30 == 2) {
                                        fn_80005A58((unsigned char *)(sp8));
                                    } else {
                                        M2C_FIELD(sp8, u8 *, 0x0) = M2C_FIELD(var_r3, u8 *, 0);
                                        M2C_FIELD(sp8, u8 *, 0x1) = M2C_FIELD(var_r3, u8 *, 1);
                                        M2C_FIELD(sp8, u8 *, 0x2) = M2C_FIELD(var_r3, u8 *, 2);
                                    }
                                    temp_f4 = M2C_FIELD(arg0, f32 *, 0xA0);
                                    if (temp_f4 >= 1.0f) {
                                        var_r19_2 = M2C_FIELD(sp8, u8 *, 0x0);
                                        var_r17_2 = M2C_FIELD(sp8, u8 *, 0x1);
                                        var_r18_2 = M2C_FIELD(sp8, u8 *, 0x2);
                                    } else {
                                        temp_f6 = 1.0f - temp_f4;
                                        var_r19_2 = (u8) (s32) (((f32) var_r19_2 * temp_f6) + ((f32) M2C_FIELD(sp8, u8 *, 0x0) * temp_f4));
                                        var_r17_2 = (u8) (s32) (((f32) var_r17_2 * temp_f6) + ((f32) M2C_FIELD(sp8, u8 *, 0x1) * temp_f4));
                                        var_r18_2 = (u8) (((f32) var_r18_2 * temp_f6) + ((f32) M2C_FIELD(sp8, u8 *, 0x2) * temp_f4));
                                    }
                                }
                            }
                        }
                    }
                    temp_r3_11 = M2C_FIELD(arg0, u8 **, 0x50);
                    var_r27 += 1;
                    M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_11 + 1);
                    *temp_r3_11 = var_r19_2;
                    temp_r3_12 = M2C_FIELD(arg0, u8 **, 0x50);
                    M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_12 + 1);
                    *temp_r3_12 = var_r17_2;
                    temp_r3_13 = M2C_FIELD(arg0, u8 **, 0x50);
                    M2C_FIELD(arg0, u8 **, 0x50) = (u8 *) (temp_r3_13 + 1);
                    *temp_r3_13 = var_r18_2;
                    temp_r3_14 = M2C_FIELD(arg0, u32 *, 0);
                    if (var_r27 >= (u32) (temp_r3_14 + M2C_FIELD(arg0, s32 *, 8))) {
                        var_r27 = temp_r3_14;
                        var_r26 += 1;
                    }
                    var_r20_2 += 3;
                }
                var_r21 += 1;
            }
        }
    }
}

#pragma push
#pragma dont_inline on
void fn_80007C7C(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x7C) == 0U) {
        M2C_FIELD(arg0, u8 *, 0xB1) = 0U;
    }
    if (((u32) M2C_FIELD(arg0, u32 *, 0x7C) != 0U) && ((s32) M2C_FIELD(arg0, s32 *, 0x84) == 0)) {
        M2C_FIELD(arg0, u8 *, 0xB1) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x30);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, u32 *, 0x78) = (u32) ((u32) (temp_r4 + (((u8 *)temp_r5) - 1)) / temp_r5);
    fn_80006B30((void *)(arg0));
    fn_80006BB4(arg0);
    fn_80006F00(arg0);
    if ((u8) M2C_FIELD(arg0, u8 *, 0xB0) != 0) {
        fn_800070CC(arg0);
        fn_800072B8(arg0);
    }
    fn_80007680((void *)(arg0), (long)(0));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C));
    if ((u8) M2C_FIELD(arg0, u8 *, 0xB1) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    } else {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (var_r4 + (M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C)));
}
#pragma pop

void *fn_80007D74(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = lbl_801DB3FC;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = fn_800107C4((u8 *) arg1);
    M2C_FIELD(arg0, u8 **, 8) = HSD_CObjLoadDesc(fn_800107C4((u8 *) arg1));
    return arg0;
}

void *fn_80007DD8(void *arg0) {
    s32 unkspE;
    s32 unkspA;
    s32 unksp16;
    s32 unksp12;
    f32 sp18[3];
    s32 sp14;                                       /* compiler-managed */
    s32 sp10;                                       /* compiler-managed */
    s32 spC;                                        /* compiler-managed */
    s32 sp8;                                        /* compiler-managed */

    M2C_FIELD(arg0, M2C_UNK **, 0xC) = lbl_801DB3FC;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = fn_800F3BF8(lbl_801DB3FC);
    HSD_CObjSetPerspective(M2C_FIELD(arg0, s32 *, 8), 40.0f, 1.18f);
    sp18[0] = 0.0f;
    sp18[1] = 20.0f;
    sp18[2] = 80.0f;
    HSD_CObjSetEyePosition(M2C_FIELD(arg0, s32 *, 8), sp18, 20.0f, 0.0f);
    sp18[0] = 0.0f;
    sp18[1] = 4.0f;
    sp18[2] = 40.0f;
    HSD_CObjSetInterest(M2C_FIELD(arg0, s32 *, 8), sp18, 4.0f, 0.0f);
    sp18[1] = 1.0f;
    sp18[2] = 0.0f;
    sp18[0] = 0.0f;
    fn_800F3130(M2C_FIELD(arg0, s32 *, 8), sp18, 0.0f);
    HSD_CObjSetNear(M2C_FIELD(arg0, s32 *, 8), 0.1f);
    HSD_CObjSetFar(M2C_FIELD(arg0, s32 *, 8), 32768.0f);
    HSD_CObjSetRoll(M2C_FIELD(arg0, s32 *, 8), 0.0f);
    sp10 = lbl_80352A50;
    sp14 = lbl_80352A54;
    sp10 = 0;
    unksp12 = 0x280;
    sp14 = 0;
    unksp16 = 0x1E0;
    HSD_CObjSetScissor(M2C_FIELD(arg0, s32 *, 8), &sp10, 0, lbl_80352A54);
    sp8 = lbl_80352A48;
    spC = lbl_80352A4C;
    sp8 = 0;
    unkspA = 0x280;
    spC = 0;
    unkspE = 0x1E0;
    HSD_CObjSetViewport(M2C_FIELD(arg0, s32 *, 8), &sp8, 0, lbl_80352A4C);
    return arg0;
}

void *fn_80007F2C(void *arg0, s16 arg1) {
    u16 temp_r4;
    u8 var_r0;
    void *temp_r31;
    void *temp_r4_2;
    void *temp_r4_3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = lbl_801DB3FC;
        temp_r31 = M2C_FIELD(arg0, void **, 8);
        if (temp_r31 != NULL) {
            temp_r4 = M2C_FIELD(temp_r31, u16 *, 4);
            var_r0 = temp_r4 == 0xFFFF;
            if (var_r0 != 0) {

            } else {
                M2C_FIELD(temp_r31, u16 *, 4) = (u16) (temp_r4 - 1);
                var_r0 = temp_r4 == 0;
            }
            if (((s32) var_r0 != 0) && (temp_r31 != NULL)) {
                temp_r4_2 = M2C_FIELD(temp_r31, void **, 0);
                M2C_FIELD(temp_r4_2, M2C_UNK (**)(void *, void *), 0x30)(temp_r31, temp_r4_2);
                temp_r4_3 = M2C_FIELD(temp_r31, void **, 0);
                M2C_FIELD(temp_r4_3, M2C_UNK (**)(void *, void *), 0x34)(temp_r31, temp_r4_3);
            }
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_80008004(void *arg0) {
    HSD_CObjAddAnim(M2C_FIELD(arg0, s32 *, 8), fn_800107D8(M2C_FIELD(arg0, s32 *, 0)));
    HSD_CObjReqAnim(M2C_FIELD(arg0, s32 *, 8), lbl_80350FC0);
    HSD_ForeachAnim(M2C_FIELD(arg0, s32 *, 8), 2, 0xFFFF, HSD_AObjSetRate, 1, lbl_80350FE0);
}

void fn_80008074(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = fn_80010808(M2C_FIELD(arg0, u8 **, 0), arg1);
    if (temp_r3 != 0) {
        HSD_CObjAddAnim(M2C_FIELD(arg0, u8 **, 8), (u8 *) temp_r3);
        HSD_CObjReqAnim(M2C_FIELD(arg0, u8 **, 8), lbl_80350FC0);
        HSD_ForeachAnim(M2C_FIELD(arg0, u8 **, 8), 2, 0xFFFF, HSD_AObjSetRate, 1, lbl_80350FE0);
    }
}

void fn_800080E8(void *arg0) {
    HSD_ForeachAnim(M2C_FIELD(arg0, s32 *, 8), 2, 0xFFFF, HSD_AObjSetRate, 1);
}

void fn_80008128(void *arg0) {
    HSD_CObjAnim(M2C_FIELD(arg0, s32 *, 8));
}

void fn_8000814C(void *arg0) {
    fn_800F24A4(M2C_FIELD(arg0, s32 *, 8));
    lbl_803503E0 = arg0;
}

void HSD_ClearVtxDesc(void) {
    HSD_CObjEndCurrent();
    lbl_803503E0 = 0;
}

void fn_800081A8(void *arg0) {
    M2C_UNK sp8;
    f32 temp_f1;
    f32 temp_f3;
    u8 temp_r10;
    u8 temp_r6;

    if (((u8) M2C_FIELD(arg0, u8 *, 1) != 0) || ((u8) M2C_FIELD(arg0, u8 *, 2) != 0) || ((u8) M2C_FIELD(arg0, u8 *, 3) != 0)) {
        if ((u8) M2C_FIELD(arg0, u8 *, 3) != 0) {
            GXInitTexObj(&sp8, lbl_801DB420, 4, 4, 0x11, 1, 1, 0);
            GXLoadTexObj(&sp8, 0);
            GXSetNumTexGens(1);
            GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
            GXSetNumTevStages(1);
            GXSetTevOrder(0, 0, 0, 4);
            GXSetTevOp(0, 4);
            fn_800E48F4((long)(2), (long)(0x11), (long)(0), (unsigned char)(0), (long)(0), (long)(0), (long)(0), (unsigned char)(0), (float)(0), (float)(0));
        } else {
            GXSetNumTexGens(0);
            GXSetNumTevStages(1);
            GXSetTevOrder(0, 0xFF, 0xFF, 4);
            GXSetTevOp(0, 4);
        }
        GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
        fn_800E1D1C(0);
        fn_800E48A0(7, 0, 1, 7, 0);
        fn_800E5144(1);
        GXSetZMode(1, 7, M2C_FIELD(arg0, u8 *, 3) != 0);
        GXSetBlendMode(2, 1, 0, 3);
        GXSetColorUpdate(M2C_FIELD(arg0, u8 *, 1) != 0);
        GXSetAlphaUpdate(M2C_FIELD(arg0, u8 *, 2) != 0);
        fn_800E2CA4(1);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, 0, 0);
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(0xB, 1);
        GXSetVtxDesc(0xD, 1);
        GXBegin(0x80, 0, 4);
        *(f32 *)0xCC008000 = (f32) M2C_FIELD(arg0, s16 *, 8);
        *(f32 *)0xCC008000 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
        *(f32 *)0xCC008000 = M2C_FIELD(arg0, u8 *, 0x10);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x11);
        *(f32 *)0xCC008000 = M2C_FIELD(arg0, f32 *, 4);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x13);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x12);
        *(f32 *)0xCC008000 = M2C_FIELD(arg0, f32 *, 4);
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
        *(f32 *)0xCC008000 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x12);
        *(f32 *)0xCC008000 = 1;
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x13);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x10);
        *(f32 *)0xCC008000 = (f32) M2C_FIELD(arg0, s16 *, 0xC);
        *(f32 *)0xCC008000 = (f32) M2C_FIELD(arg0, s16 *, 0xE);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x11);
        *(f32 *)0xCC008000 = M2C_FIELD(arg0, f32 *, 4);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x11);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x13);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x10);
        *(f32 *)0xCC008000 = 1;
        temp_f3 = M2C_FIELD(arg0, f32 *, 4);
        *(f32 *)0xCC008000 = 1;
        temp_f1 = (f32) M2C_FIELD(arg0, s16 *, 0xE);
        *(f32 *)0xCC008000 = (f32) M2C_FIELD(arg0, s16 *, 8);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x12);
        *(f32 *)0xCC008000 = temp_f1;
        *(f32 *)0xCC008000 = temp_f3;
        temp_r10 = M2C_FIELD(arg0, u8 *, 0x12);
        temp_r6 = M2C_FIELD(arg0, u8 *, 0x11);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x13);
        *(f32 *)0xCC008000 = (u8) M2C_FIELD(arg0, u8 *, 0x10);
        *(f32 *)0xCC008000 = temp_r6;
        *(f32 *)0xCC008000 = temp_r10;
        *(f32 *)0xCC008000 = 0;
        *(f32 *)0xCC008000 = 1;
        fn_800E48F4(0, 0x11, 0, temp_r6, 1, 0, 0xCC010000, temp_r10, temp_f1, temp_f3);
        HSD_StateInvalidate(-1);
    }
}

void fn_800085D4(void *arg0, u8 arg1) {
    M2C_UNK sp5C;
    s32 sp2C[12];
    f32 sp20[3];
    f32 sp14[3];
    f32 sp8[3];
    s16 temp_r0;
    s16 temp_r3;
    s16 temp_r4;
    s16 temp_r7;

    temp_r7 = M2C_FIELD(arg0, s16 *, 0xA);
    temp_r0 = M2C_FIELD(arg0, s16 *, 8);
    C_MTXOrtho(&sp5C, (f32) -temp_r7, (f32) (0x1E0 - temp_r7), (f32) -temp_r0, (f32) (0x280 - temp_r0), 0.0f, 2.0f);
    GXSetProjection(&sp5C, 1);
    sp20[1] = 0.0f;
    sp20[0] = 0.0f;
    sp20[2] = 1.0f;
    sp14[0] = 0.0f;
    sp14[1] = 1.0f;
    sp14[2] = 0.0f;
    sp8[2] = 0.0f;
    sp8[0] = 0.0f;
    sp8[1] = 0.0f;
    C_MTXLookAt(sp2C, sp20, sp14, sp8, 0.0f);
    GXLoadPosMtxImm(sp2C, 0);
    GXSetScissor(0, 0, 0x280, 0x1E0);
    GXSetViewport(0.0f, 0.0f, 640.0f, 480.0f, 0.0f, 0.0f);
    fn_800081A8(arg0);
    if (arg1 != 0) {
        GXSetViewport((f32) M2C_FIELD(arg0, s16 *, 8), (f32) M2C_FIELD(arg0, s16 *, 0xA), 640.0f, 480.0f, 0.0f, 1.0f);
    } else {
        GXSetViewport(0.0f, 0.0f, 640.0f, 448.0f, 0.0f, 1.0f);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0) != 0) {
        temp_r4 = M2C_FIELD(arg0, s16 *, 0xA);
        temp_r3 = M2C_FIELD(arg0, s16 *, 8);
        GXSetScissor(temp_r3, temp_r4, M2C_FIELD(arg0, s16 *, 0xC) - temp_r3, M2C_FIELD(arg0, s16 *, 0xE) - temp_r4);
    }
}

void *fn_800087B4(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = lbl_801DB4AC;
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

void *fn_800087FC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_801DB4C0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, u8 **, 8) = HSD_LObjLoadDesc(fn_80010704((u8 *) arg1, arg2));
    return arg0;
}

void *fn_80008850(void *arg0, s16 arg1) {
    u16 temp_r4;
    u8 var_r0;
    void *temp_r31;
    void *temp_r4_2;
    void *temp_r4_3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_801DB4C0;
        temp_r31 = M2C_FIELD(arg0, void **, 8);
        if (temp_r31 != NULL) {
            temp_r4 = M2C_FIELD(temp_r31, u16 *, 4);
            var_r0 = temp_r4 == 0xFFFF;
            if (var_r0 != 0) {

            } else {
                M2C_FIELD(temp_r31, u16 *, 4) = (u16) (temp_r4 - 1);
                var_r0 = temp_r4 == 0;
            }
            if (((s32) var_r0 != 0) && (temp_r31 != NULL)) {
                temp_r4_2 = M2C_FIELD(temp_r31, void **, 0);
                M2C_FIELD(temp_r4_2, M2C_UNK (**)(void *, void *), 0x30)(temp_r31, temp_r4_2);
                temp_r4_3 = M2C_FIELD(temp_r31, void **, 0);
                M2C_FIELD(temp_r4_3, M2C_UNK (**)(void *, void *), 0x34)(temp_r31, temp_r4_3);
            }
        }
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_80008928(void *arg0, s32 arg1) {
    HSD_LObjAddAnim(M2C_FIELD(arg0, s32 *, 8), fn_80010720(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xC), arg1));
    HSD_LObjReqAnim(M2C_FIELD(arg0, s32 *, 8), lbl_80351008);
    HSD_ForeachAnim(M2C_FIELD(arg0, s32 *, 8), 7, 0xFFFF, HSD_AObjSetRate, 1, lbl_80351010);
}
