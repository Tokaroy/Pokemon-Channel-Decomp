/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __construct_new_array();

M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
M2C_UNK GXClearVtxDesc();
M2C_UNK fn_800E0FA8();
M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTexGens(M2C_UNK);
M2C_UNK GXBegin(s32, s32, u16);
M2C_UNK GXInitTexObj(M2C_UNK *, s32, u16, u16, s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXLoadTexObj();
M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevColorIn(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevAlphaIn(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevColorOp(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevAlphaOp(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetNumTevStages(M2C_UNK);
M2C_UNK GXSetBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetZMode(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXLoadTexMtxImm();
M2C_UNK HSD_TObjSetupTextureCoordGen(void *);
s32 fn_80151770();
extern f32 lbl_803515CC;
M2C_UNK fn_800E48A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK PSMTXMultVec();
M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXSetChanAmbColor(M2C_UNK, s32 *);
M2C_UNK GXSetChanMatColor(M2C_UNK, s32 *);
M2C_UNK fn_800E2CA4(M2C_UNK);
M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void fn_8002554C();
void fn_80026024();
extern M2C_UNK lbl_802220B8[];
extern M2C_UNK lbl_8034E7B8;
extern M2C_UNK lbl_8034E7BC;
extern M2C_UNK lbl_8034E7C0;
M2C_UNK __dl__FPv(void *);
M2C_UNK OSFreeToHeap(s32, s32);
extern s32 lbl_8034FE78;
M2C_UNK HSD_JObjSetCurrent();
M2C_UNK HSD_JObjSetupMatrixSub(void *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8034E7C4;
extern M2C_UNK lbl_8034E7CC;
s32 __nw__FUl(M2C_UNK);
extern M2C_UNK lbl_80221B10[];
extern M2C_UNK lbl_802220F4[];
extern M2C_UNK lbl_80223D70[];
M2C_UNK fn_80079FFC(void *, M2C_UNK);
M2C_UNK fn_8007F14C(s32, M2C_UNK);
M2C_UNK GXInvalidateTexAll();
M2C_UNK GXSetTevColorS10(M2C_UNK, s32 *, s32);
M2C_UNK fn_800E4668(M2C_UNK, s32 *);
M2C_UNK GXSetTevKColorSel(M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevKAlphaSel(M2C_UNK, M2C_UNK);
M2C_UNK GXSetTevSwapMode(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800E4808(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 lbl_803515E8;
extern s32 lbl_803515EC;
extern s32 lbl_803515F0;
extern s32 lbl_803515F4;
extern s32 lbl_803515F8;
extern s32 lbl_803515FC;
extern f32 lbl_80351600;
s32 HeapAllocOrPanic(s32);
M2C_UNK GXGetTexBufferSize(u16, u16, u32, M2C_UNK, M2C_UNK);
M2C_UNK DCInvalidateRange(s32, s32);
M2C_UNK DCStoreRange(s32, s32);
M2C_UNK PSMTXIdentity(M2C_UNK *);
M2C_UNK C_MTXOrtho(M2C_UNK *, f32, f32, f32, f32, f32, f32);
M2C_UNK GXInitTexObjLOD(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
M2C_UNK GXSetProjection(M2C_UNK *, M2C_UNK);
M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
M2C_UNK GXSetCurrentMtx(M2C_UNK);
M2C_UNK GXSetViewport(f32, f32, f32, f32, f32, f32);
M2C_UNK GXSetScissor(s32, s32, s32, s32);
extern M2C_UNK lbl_8034E800;
extern M2C_UNK lbl_8034E820;
extern f32 lbl_80351604;
extern f32 lbl_80351608;
M2C_UNK method_requestMotionUrgently(void *, s32, f32);
extern f32 lbl_80351618;
s32 OSGetTick();
s32 __nwa__FUl();
void fn_8002F4B4();
void fn_8002F664();
void fn_8002F854();
extern M2C_UNK fn_800280F8[];
M2C_UNK fn_800A1720(s32, M2C_UNK);

void fn_80026108(void *arg0, void *arg1, void *arg2, s32 arg3);
void fn_800268A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
void fn_80026E30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, M2C_UNK arg_sp0, void *arg_sp8);
void *fn_80026FA8(void *arg0, void *arg1, u16 arg2, u16 arg3, u16 arg4, f32 farg0);
void *fn_800270E0(void *arg0, s16 arg1);
void fn_80027144(void **arg0, s32 arg1, s32 arg2);
s32 fn_80027224(void);
s32 fn_8002725C(void *arg0);
void *fn_800272D8(void *arg0, s16 arg1);
s32 fn_80027348(void);
u32 fn_80027350(void *arg0, u32 arg1);
void fn_80027388(void);
s32 fn_8002738C(void);
void fn_80027394(void);
s32 fn_80027398(void *arg0);
void fn_800273A0(void);
void fn_8002740C(void);
void fn_800277AC(void);
void fn_80027828(void *arg0);
void *fn_8002786C(void *arg0, s32 arg1);
void fn_800278E0(void *arg0, u16 arg1, u16 arg2, u32 arg3);
void fn_8002793C(void *arg0);
void fn_800279B8(void *arg0);
void fn_80027A34(void *arg0);
void fn_80027A58(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0);
u16 fn_80027DBC(void *arg0, s32 arg1, s32 arg2);
void fn_80027DF4(void *arg0, s32 arg1, s32 arg2, u16 arg3);
void fn_80027E2C(void *arg0, void *arg1, M2C_UNK arg_sp0);
void fn_80027ED0(void *arg0, s32 arg1);
void fn_80027F30(void *arg0);
void *fn_80027F54(void *arg0);
void *fn_80028080(void *arg0, s16 arg1);

void fn_80026108(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 saved_reg_f31;
    s32 saved_reg_f30;
    M2C_UNK sp28;
    M2C_UNK sp8;
    f32 var_f30;
    f32 var_f31;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4_4;
    s32 temp_r5_5;
    s32 temp_ret;
    s32 var_r20;
    s32 var_r25;
    s32 var_r26;
    u16 temp_r0;
    u16 var_r19_2;
    u32 temp_r21;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r4_3;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_4;
    u8 *temp_r19;
    u8 *temp_r19_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *var_r19;
    u8 *var_r22;
    u8 *var_r23;
    u8 *var_r24;
    u8 *var_r3;

    var_f30 = saved_reg_f30;
    var_f31 = saved_reg_f31;
    GXSetNumTexGens(3);
    GXSetBlendMode(1, 4, 5, 0);
    GXSetZMode(1, 3, 0);
    GXSetTevOrder(0, 0, 0, 4);
    var_r25 = 1;
    var_r26 = 0x20;
    while (var_r25 < (s32) M2C_FIELD(arg1, u16 *, 0)) {
        fn_800E0FA8(9, M2C_FIELD(arg2, s32 *, 4) + (M2C_FIELD(arg2, u16 *, 2) * var_r25 * 4), 0xC);
        GXLoadTexObj(M2C_FIELD(arg1, s32 *, 0xC) + var_r26, 2);
        var_r24 = arg0;
        while (1) {
            if (var_r24 != NULL) {
                temp_r19 = M2C_FIELD(M2C_FIELD(var_r24, u8 **, 8), u8 **, 8);
                temp_r7 = M2C_FIELD(temp_r19, u8 **, 0x58);
                GXInitTexObj(&sp28, M2C_FIELD(temp_r7, s32 *, 0), M2C_FIELD(temp_r7, u16 *, 4), M2C_FIELD(temp_r7, u16 *, 6), M2C_FIELD(temp_r7, s32 *, 8), 1, 1, 0);
                GXLoadTexObj(&sp28, 0);
                temp_r4 = M2C_FIELD(temp_r19, u8 **, 0);
                M2C_FIELD(temp_r4, M2C_UNK (**)(u8 *, u8 *), 0x3C)(temp_r19, temp_r4);
                GXLoadTexMtxImm(temp_r19 + 0x74, M2C_FIELD(temp_r19, s32 *, 0x14), 0);
                HSD_TObjSetupTextureCoordGen(temp_r19);
                temp_r19_2 = M2C_FIELD(temp_r19, u8 **, 8);
                if (temp_r19_2 == NULL) {
                    GXSetNumTevStages(2);
                    GXSetTevOrder(1, 2, 2, 4);
                    GXSetTevOp(0, 0);
                    GXSetTevColorIn(1, 0xF, 0, 8, 0xF);
                    GXSetTevColorOp(1, 0, 0, 1, 1, 0);
                    GXSetTevAlphaIn(1, 7, 7, 7, 4);
                    GXSetTevAlphaOp(1, 0, 0, 0, 0, 0);
                } else {
                    temp_r7_2 = M2C_FIELD(temp_r19_2, u8 **, 0x58);
                    GXInitTexObj(&sp8, M2C_FIELD(temp_r7_2, s32 *, 0), M2C_FIELD(temp_r7_2, u16 *, 4), M2C_FIELD(temp_r7_2, u16 *, 6), M2C_FIELD(temp_r7_2, s32 *, 8), 1, 1, 0);
                    GXLoadTexObj(&sp8, 1);
                    temp_r4_2 = M2C_FIELD(temp_r19_2, u8 **, 0);
                    M2C_FIELD(temp_r4_2, M2C_UNK (**)(u8 *, u8 *), 0x3C)(temp_r19_2, temp_r4_2);
                    GXLoadTexMtxImm(temp_r19_2 + 0x74, M2C_FIELD(temp_r19_2, s32 *, 0x14), 0);
                    HSD_TObjSetupTextureCoordGen(temp_r19_2);
                    GXSetNumTevStages(4);
                    GXSetTevOrder(1, 1, 1, 4);
                    GXSetTevOrder(3, 2, 2, 4);
                    GXSetTevOp(0, 3);
                    GXSetTevColorIn(1, 0, 8, 9, 0xF);
                    GXSetTevColorOp(1, 0, 0, 0, 1, 0);
                    GXSetTevAlphaIn(1, 5, 7, 4, 7);
                    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(2, 0xF, 0, 0xA, 0xF);
                    GXSetTevColorOp(2, 0, 0, 0, 1, 0);
                    GXSetTevAlphaIn(2, 7, 7, 7, 0);
                    GXSetTevAlphaOp(2, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(3, 0xF, 0, 8, 0xF);
                    GXSetTevColorOp(3, 0, 0, 1, 1, 0);
                    GXSetTevAlphaIn(3, 7, 0, 4, 7);
                    GXSetTevAlphaOp(3, 0, 0, 0, 0, 0);
                }
                var_r23 = M2C_FIELD(var_r24, u8 **, 0xC);
                while (1) {
                    if (var_r23 != NULL) {
                        var_r19 = M2C_FIELD(var_r23, u8 **, 8);
                        GXClearVtxDesc();
                        var_r20 = 0;
loop_22:
                        temp_r3 = M2C_FIELD(var_r19, s32 *, 0);
                        switch (temp_r3) {                  /* switch 2; irregular */
                        case 0x0:                           /* switch 2 */
                            GXSetVtxDesc(0, 1);
                        default:                            /* switch 2 */
                        while (1) {
                                var_r19 += 0x18;
                                goto loop_22;
                            case 0x9:                           /* switch 2 */
                                if ((s32) M2C_FIELD(var_r19, s32 *, 4) == 3) {
                                    GXSetVtxDesc(9, 3);
                                } else {
                                    switch (temp_r3) {          /* switch 1; irregular */
                                    case 0xA:                   /* switch 2 */
                                    /* draft: did not compile: case 10:                    /* switch 1 * / */
                                        if ((s32) M2C_FIELD(var_r19, s32 *, 4) == 3) {
                                            GXSetVtxDesc(0xA, 3);
                                        } else if ((temp_r3 == 0xD) && ((s32) M2C_FIELD(var_r19, s32 *, 4) == 3)) {
                                            GXSetVtxDesc(0xD, 3);
                                        } else if ((temp_r3 == 0xE) && ((s32) M2C_FIELD(var_r19, s32 *, 4) == 3)) {
                                            fn_800E0FA8(0xE, M2C_FIELD(var_r19, s32 *, 0x14), 8, arg3);
                                            GXSetVtxDesc(0xE, 3);
                                            var_r20 = 1;
                                        }
                                        break;
                                    }
                                }
                                continue;
                            break;
                        }
                        }
                        if (var_r20 == 0) {
                            GXSetVtxDesc(0xE, 1);
                            GXSetTexCoordGen2(2, 1, 5, 0x3C, 0, 0x7D);
                        } else {
                            GXSetVtxDesc(0xF, 1);
                            GXSetTexCoordGen2(2, 1, 6, 0x3C, 0, 0x7D);
                        }
                        M2C_FIELD(M2C_FIELD(var_r23, u8 **, 0), M2C_UNK (**)(u8 *, s32, M2C_UNK, M2C_UNK), 0x40)(var_r23, arg3, 0, 0);
                        var_r22 = M2C_FIELD(var_r23, u8 **, 0x10);
                        temp_r21 = (unsigned long)(var_r22 + (M2C_FIELD(var_r23, u16 *, 0xE) << 5));
                        while (1) {
                            if ((s32)(var_r22) < temp_r21) {
                                temp_r4_3 = M2C_FIELD(var_r22, u8 *, 0);
                                if (temp_r4_3 == 0) {
                                    var_r22 += 1;
                                } else {
                                    temp_r0 = (M2C_FIELD(var_r22, u8 *, 2) & ~0xFF00) | ((M2C_FIELD(var_r22, u8 *, 1) << 8) & 0xFF00);
                                    GXBegin(temp_r4_3 & 0xF8, temp_r4_3 & 7, temp_r0);
                                    var_r19_2 = 0;
                                    var_r22 += 3;
                                    while (1) {
                                        if (var_r19_2 < temp_r0) {
                                            var_r3 = M2C_FIELD(var_r23, u8 **, 8);
loop_46:
                                            temp_r4_4 = M2C_FIELD(var_r3, s32 *, 0);
                                            switch (temp_r4_4) {    /* switch 4; irregular */
                                            case 0x0:               /* switch 4 */
                                                temp_r0_2 = M2C_FIELD(var_r22, u8 *, 0);
                                                var_r22 += 1;
                                                *(u8 *)0xCC008000 = temp_r0_2;
                                            default:                /* switch 4 */
                                            while (1) {
                                                    var_r3 += 0x18;
                                                    goto loop_46;
                                                case 0x9:               /* switch 4 */
                                                    if ((s32) M2C_FIELD(var_r3, s32 *, 4) == 3) {
                                                        temp_r5 = M2C_FIELD(var_r22, u8 *, 0);
                                                        temp_r0_3 = M2C_FIELD(var_r22, u8 *, 1);
                                                        var_r22 += 2;
                                                        *(u8 *)0xCC008000 = (s16) ((temp_r0_3 & ~0xFF00) | ((temp_r5 << 8) & 0xFF00));
                                                    } else {
                                                        switch (temp_r4_4) { /* switch 3; irregular */
                                                        case 0xA:       /* switch 4 */
                                                        /* draft: did not compile: case 10:        /* switch 3 * / */
                                                            if ((s32) M2C_FIELD(var_r3, s32 *, 4) == 3) {
                                                                temp_r5_2 = M2C_FIELD(var_r22, u8 *, 0);
                                                                temp_r0_4 = M2C_FIELD(var_r22, u8 *, 1);
                                                                var_r22 += 2;
                                                                *(u8 *)0xCC008000 = (s16) ((temp_r0_4 & ~0xFF00) | ((temp_r5_2 << 8) & 0xFF00));
                                                            } else if ((temp_r4_4 == 0xD) && ((s32) M2C_FIELD(var_r3, s32 *, 4) == 3)) {
                                                                temp_r5_3 = M2C_FIELD(var_r22, u8 *, 0);
                                                                temp_r0_5 = M2C_FIELD(var_r22, u8 *, 1);
                                                                var_r22 += 2;
                                                                *(u8 *)0xCC008000 = (s16) ((temp_r0_5 & ~0xFF00) | ((temp_r5_3 << 8) & 0xFF00));
                                                            } else if ((temp_r4_4 == 0xE) && ((s32) M2C_FIELD(var_r3, s32 *, 4) == 3)) {
                                                                temp_r5_4 = M2C_FIELD(var_r22, u8 *, 0);
                                                                temp_r0_6 = M2C_FIELD(var_r22, u8 *, 1);
                                                                var_r22 += 2;
                                                                *(u8 *)0xCC008000 = (s16) ((temp_r0_6 & ~0xFF00) | ((temp_r5_4 << 8) & 0xFF00));
                                                            }
                                                            break;
                                                        }
                                                    }
                                                    continue;
                                                break;
                                            }
                                            }
                                            temp_r0_7 = var_r19_2 % 3;
                                            switch (temp_r0_7) {    /* switch 5; irregular */
                                            case 0:                 /* switch 5 */
                                                temp_ret = fn_80151770();
                                                var_f31 = (f32) (temp_ret / 32767);
                                                temp_r3_2 = fn_80151770((u32) (temp_ret / 32767) >> 0x1FU, 0x80010003);
                                                temp_r5_5 = MULT_HI(0x80010003, temp_r3_2);
                                                *(u8 *)0xCC008000 = var_f31;
                                                temp_r0_8 = (s32) (temp_r5_5 + temp_r3_2) >> 0xE;
                                                var_f30 = (f32) (temp_r0_8 + ((u32) temp_r0_8 >> 0x1FU));
                                                *(u8 *)0xCC008000 = var_f30;
                                                break;
                                            case 1:                 /* switch 5 */
                                                *(u8 *)0xCC008000 = (f32) (0.7f + var_f31);
                                                *(u8 *)0xCC008000 = var_f30;
                                                break;
                                            case 2:                 /* switch 5 */
                                                *(u8 *)0xCC008000 = var_f31;
                                                *(u8 *)0xCC008000 = (f32) (0.7f + var_f30);
                                                break;
                                            }
                                            var_r19_2 += 1;
                                            continue;
                                        }
                                        break;
                                    }
                                }
                                continue;
                            }
                            break;
                        }
                        var_r23 = M2C_FIELD(var_r23, u8 **, 4);
                        continue;
                    }
                    break;
                }
                var_r24 = M2C_FIELD(var_r24, u8 **, 4);
                continue;
            }
            break;
        }
        var_r26 += 0x20;
        var_r25 += 1;
    }
}

void fn_800268A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    M2C_UNK sp28;
    M2C_UNK sp8;
    s32 temp_r3;
    s32 temp_r5;
    u16 temp_r0;
    u16 var_r3;
    u32 temp_r28;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r4_3;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 temp_r6_3;
    u8 temp_r6_4;
    u8 *temp_r27;
    u8 *temp_r27_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *var_r27;
    u8 *var_r29;
    u8 *var_r30;
    u8 *var_r31;
    u8 *var_r4;

    GXSetTevOrder(0, 0, 0, 4);
    GXSetTevOrder(1, 1, 1, 4);
    fn_800E0FA8(0xA, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 8), s32 *, 0x44), 0xC);
    fn_800E0FA8(0xD, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 8), s32 *, 0x5C), 8);
    fn_800E0FA8(0xE, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 8), s32 *, 0x5C), 8);
    fn_800E48A0(7, 0, 0, 7, 0);
    GXSetTevOp(0, 0);
    GXSetTevOp(1, 0);
    GXSetBlendMode(0, 4, 5, 0);
    GXSetZMode(1, 3, 1);
    fn_800E0FA8(9, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 8), s32 *, 0x2C), 0xC);
    GXSetTevOrder(0, 0, 0, 4);
    var_r31 = arg0;
    while (var_r31 != NULL) {
        temp_r27 = M2C_FIELD(M2C_FIELD(var_r31, u8 **, 8), u8 **, 8);
        temp_r7 = M2C_FIELD(temp_r27, u8 **, 0x58);
        GXInitTexObj(&sp28, M2C_FIELD(temp_r7, s32 *, 0), M2C_FIELD(temp_r7, u16 *, 4), M2C_FIELD(temp_r7, u16 *, 6), M2C_FIELD(temp_r7, s32 *, 8), 1, 1, 0);
        GXLoadTexObj(&sp28, 0);
        temp_r4 = M2C_FIELD(temp_r27, u8 **, 0);
        M2C_FIELD(temp_r4, M2C_UNK (**)(u8 *, u8 *), 0x3C)(temp_r27, temp_r4);
        GXLoadTexMtxImm(temp_r27 + 0x74, M2C_FIELD(temp_r27, s32 *, 0x14), 0);
        HSD_TObjSetupTextureCoordGen(temp_r27);
        if ((u8 *) M2C_FIELD(temp_r27, u8 **, 8) == NULL) {
            GXSetNumTexGens(1);
            GXSetNumTevStages(1);
            GXSetTevOp(0, 0);
        } else {
            GXSetNumTexGens(2);
            temp_r27_2 = M2C_FIELD(temp_r27, u8 **, 8);
            temp_r7_2 = M2C_FIELD(temp_r27_2, u8 **, 0x58);
            GXInitTexObj(&sp8, M2C_FIELD(temp_r7_2, s32 *, 0), M2C_FIELD(temp_r7_2, u16 *, 4), M2C_FIELD(temp_r7_2, u16 *, 6), M2C_FIELD(temp_r7_2, s32 *, 8), 1, 1, 0);
            GXLoadTexObj(&sp8, 1);
            temp_r4_2 = M2C_FIELD(temp_r27_2, u8 **, 0);
            M2C_FIELD(temp_r4_2, M2C_UNK (**)(u8 *, u8 *), 0x3C)(temp_r27_2, temp_r4_2);
            GXLoadTexMtxImm(temp_r27_2 + 0x74, M2C_FIELD(temp_r27_2, s32 *, 0x14), 0);
            HSD_TObjSetupTextureCoordGen(temp_r27_2);
            GXSetNumTevStages(3);
            GXSetTevOrder(1, 1, 1, 4);
            GXSetTevOrder(2, 0xFF, 0xFF, 4);
            GXSetTevOp(0, 3);
            GXSetTevOp(1, 1);
            GXSetTevColorIn(2, 0xF, 0, 0xA, 0xF);
            GXSetTevColorOp(2, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(2, 1, 7, 5, 7);
            GXSetTevAlphaOp(2, 0, 0, 0, 1, 0);
        }
        var_r30 = M2C_FIELD(var_r31, u8 **, 0xC);
        while (var_r30 != NULL) {
            var_r27 = M2C_FIELD(var_r30, u8 **, 8);
            GXClearVtxDesc();
loop_21:
            temp_r3 = M2C_FIELD(var_r27, s32 *, 0);
            switch (temp_r3) {                      /* switch 2; irregular */
            case 0x0:                               /* switch 2 */
                GXSetVtxDesc(0, 1);
            default:                                /* switch 2 */
            while (1) {
                    var_r27 += 0x18;
                    goto loop_21;
                case 0x9:                               /* switch 2 */
                    if ((s32) M2C_FIELD(var_r27, s32 *, 4) == 3) {
                        GXSetVtxDesc(9, 3);
                    } else {
                        switch (temp_r3) {              /* switch 1; irregular */
                        case 0xA:                       /* switch 2 */
                        /* draft: did not compile: case 10:                        /* switch 1 * / */
                            if ((s32) M2C_FIELD(var_r27, s32 *, 4) == 3) {
                                GXSetVtxDesc(0xA, 3);
                            } else if ((temp_r3 == 0xD) && ((s32) M2C_FIELD(var_r27, s32 *, 4) == 3)) {
                                fn_800E0FA8(0xD, M2C_FIELD(var_r27, s32 *, 0x14), 8);
                                GXSetVtxDesc(0xD, 3);
                            } else if ((temp_r3 == 0xE) && ((s32) M2C_FIELD(var_r27, s32 *, 4) == 3)) {
                                fn_800E0FA8(0xE, M2C_FIELD(var_r27, s32 *, 0x14), 8);
                                GXSetVtxDesc(0xE, 3);
                            }
                            break;
                        }
                    }
                    continue;
                break;
            }
            }
            M2C_FIELD(M2C_FIELD(var_r30, u8 **, 0), M2C_UNK (**)(u8 *, s32, M2C_UNK, M2C_UNK), 0x40)(var_r30, arg1, 0, 0);
            var_r29 = M2C_FIELD(var_r30, u8 **, 0x10);
            temp_r28 = (unsigned long)(var_r29 + (M2C_FIELD(var_r30, u16 *, 0xE) << 5));
            while (1) {
                if ((s32)(var_r29) < temp_r28) {
                    temp_r4_3 = M2C_FIELD(var_r29, u8 *, 0);
                    if (temp_r4_3 == 0) {
                        var_r29 += 1;
                    } else {
                        temp_r0 = (M2C_FIELD(var_r29, u8 *, 2) & ~0xFF00) | ((M2C_FIELD(var_r29, u8 *, 1) << 8) & 0xFF00);
                        GXBegin(temp_r4_3 & 0xF8, temp_r4_3 & 7, temp_r0);
                        var_r3 = 0;
                        var_r29 += 3;
                        while (1) {
                            if (var_r3 < temp_r0) {
                                var_r4 = M2C_FIELD(var_r30, u8 **, 8);
loop_42:
                                temp_r5 = M2C_FIELD(var_r4, s32 *, 0);
                                switch (temp_r5) {          /* switch 4; irregular */
                                case 0x0:                   /* switch 4 */
                                    temp_r0_2 = M2C_FIELD(var_r29, u8 *, 0);
                                    var_r29 += 1;
                                    *(u8 *)0xCC008000 = temp_r0_2;
                                default:                    /* switch 4 */
                                while (1) {
                                        var_r4 += 0x18;
                                        goto loop_42;
                                    case 0x9:                   /* switch 4 */
                                        if ((s32) M2C_FIELD(var_r4, s32 *, 4) == 3) {
                                            temp_r6 = M2C_FIELD(var_r29, u8 *, 0);
                                            temp_r0_3 = M2C_FIELD(var_r29, u8 *, 1);
                                            var_r29 += 2;
                                            *(u8 *)0xCC008000 = (s16) ((temp_r0_3 & ~0xFF00) | ((temp_r6 << 8) & 0xFF00));
                                        } else {
                                            switch (temp_r5) {  /* switch 3; irregular */
                                            case 0xA:           /* switch 4 */
                                            /* draft: did not compile: case 10:            /* switch 3 * / */
                                                if ((s32) M2C_FIELD(var_r4, s32 *, 4) == 3) {
                                                    temp_r6_2 = M2C_FIELD(var_r29, u8 *, 0);
                                                    temp_r0_4 = M2C_FIELD(var_r29, u8 *, 1);
                                                    var_r29 += 2;
                                                    *(u8 *)0xCC008000 = (s16) ((temp_r0_4 & ~0xFF00) | ((temp_r6_2 << 8) & 0xFF00));
                                                } else if ((temp_r5 == 0xD) && ((s32) M2C_FIELD(var_r4, s32 *, 4) == 3)) {
                                                    temp_r6_3 = M2C_FIELD(var_r29, u8 *, 0);
                                                    temp_r0_5 = M2C_FIELD(var_r29, u8 *, 1);
                                                    var_r29 += 2;
                                                    *(u8 *)0xCC008000 = (s16) ((temp_r0_5 & ~0xFF00) | ((temp_r6_3 << 8) & 0xFF00));
                                                } else if ((temp_r5 == 0xE) && ((s32) M2C_FIELD(var_r4, s32 *, 4) == 3)) {
                                                    temp_r6_4 = M2C_FIELD(var_r29, u8 *, 0);
                                                    temp_r0_6 = M2C_FIELD(var_r29, u8 *, 1);
                                                    var_r29 += 2;
                                                    *(u8 *)0xCC008000 = (s16) ((temp_r0_6 & ~0xFF00) | ((temp_r6_4 << 8) & 0xFF00));
                                                }
                                                break;
                                            }
                                        }
                                        continue;
                                    break;
                                }
                                }
                                var_r3 += 1;
                                continue;
                            }
                            break;
                        }
                    }
                    continue;
                }
                break;
            }
            var_r30 = M2C_FIELD(var_r30, u8 **, 4);
        }
        var_r31 = M2C_FIELD(var_r31, u8 **, 4);
    }
    if (arg2 != 0) {
        fn_80026108(arg0, (void *)(arg3), (void *)(arg4), arg1);
    }
    GXSetZMode(1, 3, 1);
}

void fn_80026E30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, M2C_UNK arg_sp0, void *arg_sp8) {
    f32 sp10[3];
    s32 spC;
    s32 sp8;

    sp10[0] = M2C_FIELD(arg_sp8, f32 *, 0);
    sp10[1] = M2C_FIELD(arg_sp8, f32 *, 4);
    sp10[2] = M2C_FIELD(arg_sp8, f32 *, 8);
    PSMTXMultVec(sp10, sp10);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xE, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xF, 1, 4, 0);
    GXSetNumTexGens(2);
    fn_800E2CA4(1);
    GXSetChanCtrl(0, 1, 0, 0, 1, 2, 2);
    GXSetChanCtrl(2, 0, 0, 0, 1, 0, 2);
    spC = *arg5;
    GXSetChanAmbColor(4, &spC);
    sp8 = *arg6;
    GXSetChanMatColor(4, &sp8);
    fn_800268A0((void *)(arg1), (long)(arg0), (long)(arg2), (long)(arg3), (long)(arg4), (long)(0));
}

void *fn_80026FA8(void *arg0, void *arg1, u16 arg2, u16 arg3, u16 arg4, f32 farg0) {
    s32 sp8[2];
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;

    M2C_FIELD(arg0, u8 **, 0) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1C) = (u8) M2C_FIELD(&lbl_8034E7B8, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x1D) = (u8) M2C_FIELD(&lbl_8034E7B8, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x1E) = (u8) M2C_FIELD(&lbl_8034E7B8, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x1F) = (u8) M2C_FIELD(&lbl_8034E7B8, u8 *, 3);
    M2C_FIELD(arg0, u8 *, 0x20) = (u8) M2C_FIELD(&lbl_8034E7BC, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x21) = (u8) M2C_FIELD(&lbl_8034E7BC, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x22) = (u8) M2C_FIELD(&lbl_8034E7BC, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x23) = (u8) M2C_FIELD(&lbl_8034E7BC, u8 *, 3);
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) M2C_FIELD(&lbl_8034E7C0, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x25) = (u8) M2C_FIELD(&lbl_8034E7C0, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x26) = (u8) M2C_FIELD(&lbl_8034E7C0, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x27) = (u8) M2C_FIELD(&lbl_8034E7C0, u8 *, 3);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(lbl_802220B8, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(lbl_802220B8, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(lbl_802220B8, f32 *, 8);
    fn_8002554C(((s32)arg0) + 4, arg2, arg3, arg4);
    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10), u8 **, 8);
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 0x18);
    M2C_FIELD(sp8, u8* *, 0x0) = temp_r5;
    M2C_FIELD(sp8, s32 *, 0x4) = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), s32 *, 0x18);
    temp_r5_2 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xC), u8 **, 8);
    fn_80026024(((s32)arg0) + 0x14, M2C_FIELD(temp_r5_2, s32 *, 0x2C), M2C_FIELD(temp_r5_2, s32 *, 0x44), sp8, 2, (s16) arg2, farg0);
    return arg0;
}

void *fn_800270E0(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        OSFreeToHeap(lbl_8034FE78, M2C_FIELD(arg0, s32 *, 0xC));
        OSFreeToHeap(lbl_8034FE78, M2C_FIELD(arg0, s32 *, 0x18));
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_80027144(void **arg0, s32 arg1, s32 arg2) {
    u8 *sp8;
    s32 temp_cr0_eq;
    s32 temp_r4;
    u8 var_r3;
    u8 *temp_r31;

    if (arg2 & 2) {
        temp_r31 = M2C_FIELD(M2C_FIELD(*arg0, u8 **, 0x10), u8 **, 8);
        temp_cr0_eq = temp_r31 == NULL;
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq != 0) {
                __assert(&lbl_8034E7C4, 0x25D, &lbl_8034E7CC);
            }
            temp_r4 = M2C_FIELD(temp_r31, s32 *, 0x14);
            var_r3 = 0;
            var_r3 = !(!(temp_r4 & 0x800000) && (temp_r4 & 0x40)) ? var_r3 : 1;
            if (var_r3 != 0) {
                HSD_JObjSetupMatrixSub(temp_r31);
            }
        }
        HSD_JObjSetCurrent(M2C_FIELD(M2C_FIELD(*arg0, u8 **, 0x10), s32 *, 8), arg1);
        sp8 = (unsigned char *)(arg0 + 0x28);
        /* draft: did not compile: fn_80026E30(arg1, M2C_FIELD(M2C_FIELD(M2C_FIELD(*arg0, u8 **, 0x10), u8 **, 8), s32 *, 0x18), 1, arg0 + 4, arg0 + 0x14, arg0 + 0x1C, arg0 + 0x20, arg0 + 0x24); */
    }
}

s32 fn_80027224(void) {
    s32 var_r0;

    var_r0 = __nw__FUl(0x60);
    if (var_r0 != 0) {
        var_r0 = fn_8002725C((void *)var_r0);
    }
    return var_r0;
}

s32 fn_8002725C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_80221B10;
    M2C_FIELD(arg0, s32 *, 8) = 0x200000;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_80223D70;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 5;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_802220F4;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0xB0000;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x10000);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    return (s32) arg0;
}

void *fn_800272D8(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_802220F4;
        fn_8007F14C(M2C_FIELD(arg0, s32 *, 0x5C), 1);
        fn_80079FFC(arg0, 0);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

s32 fn_80027348(void) {
    return 0x19D;
}

u32 fn_80027350(void *arg0, u32 arg1) {
    u32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, u32 *, 0x5C);
    M2C_FIELD(arg0, u32 *, 0x5C) = arg1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x5C) != 0U) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x1000);
    } else {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFFFFEFFF);
    }
    return temp_r5;
}

void fn_80027388(void) {

}

s32 fn_8002738C(void) {
    return 0;
}

void fn_80027394(void) {

}

s32 fn_80027398(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

void fn_800273A0(void) {
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXInvalidateTexAll();
    GXSetTevOrder(0, 0, 0, 0xFF);
    GXSetTevOp(0, 3);
    GXSetNumTexGens(1);
    GXSetNumTevStages(1);
}

void fn_8002740C(void) {
    s32 sp18[2];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(1, 1, 4, 0x3C, 0, 0x7D);
    GXInvalidateTexAll();
    GXSetTevOrder(0, 0, 0, 0xFF);
    GXSetTevColorIn(0, 0xF, 8, 0xE, 2);
    GXSetTevColorOp(0, 0, 0, 0, 0, 0);
    GXSetTevAlphaIn(0, 7, 4, 6, 1);
    GXSetTevAlphaOp(0, 1, 0, 0, 0, 0);
    GXSetTevKColorSel(0, 0xC);
    GXSetTevKAlphaSel(0, 0x1C);
    GXSetTevSwapMode(0, 0, 1);
    GXSetTevOrder(1, 1, 1, 0xFF);
    GXSetTevColorIn(1, 0xF, 8, 0xE, 0);
    GXSetTevColorOp(1, 0, 0, 1, 0, 0);
    GXSetTevAlphaIn(1, 7, 4, 6, 0);
    GXSetTevAlphaOp(1, 0, 0, 1, 0, 0);
    GXSetTevKColorSel(1, 0xD);
    GXSetTevKAlphaSel(1, 0x1D);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevOrder(2, 0, 0, 0xFF);
    GXSetTevColorIn(2, 0xF, 8, 0xE, 0);
    GXSetTevColorOp(2, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(2, 7, 4, 6, 0);
    GXSetTevAlphaOp(2, 1, 0, 0, 1, 0);
    GXSetTevKColorSel(2, 0xE);
    GXSetTevKAlphaSel(2, 0x1E);
    GXSetTevSwapMode(2, 0, 2);
    GXSetTevOrder(3, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(3, 0, 1, 0xE, 0xF);
    GXSetTevColorOp(3, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(3, 7, 7, 7, 7);
    GXSetTevAlphaOp(3, 0, 0, 0, 1, 0);
    GXSetTevSwapMode(3, 0, 0);
    GXSetTevKColorSel(3, 0xF);
    sp18[0] = lbl_803515E8;
    sp18[1] = lbl_803515EC;
    GXSetTevColorS10(1, sp18, lbl_803515E8);
    sp14 = lbl_803515F0;
    fn_800E4668(0, &sp14);
    sp10 = lbl_803515F4;
    fn_800E4668(1, &sp10);
    spC = lbl_803515F8;
    fn_800E4668(2, &spC);
    sp8 = lbl_803515FC;
    fn_800E4668(3, &sp8);
    fn_800E4808(0, 0, 1, 2, 3);
    fn_800E4808(1, 0, 3, 3, 3);
    fn_800E4808(2, 0, 0, 3, 0);
    GXSetNumTexGens(2);
    GXSetNumTevStages(4);
}

void fn_800277AC(void) {
    fn_800E4808(0, 0, 1, 2, 3);
    fn_800E4808(1, 0, 0, 0, 3);
    fn_800E4808(2, 1, 1, 1, 3);
    fn_800E4808(3, 2, 2, 2, 3);
}

void fn_80027828(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
}

void *fn_8002786C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = HeapAllocOrPanic(M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    return arg0;
}

void fn_800278E0(void *arg0, u16 arg1, u16 arg2, u32 arg3) {
    M2C_FIELD(arg0, u32 *, 0x40) = arg3;
    M2C_FIELD(arg0, u8 *, 0x44) = (u8) ((arg3 >> 7U) & 1);
    M2C_FIELD(arg0, u16 *, 0x38) = arg1;
    M2C_FIELD(arg0, u16 *, 0x3A) = arg2;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x44) == 0) {
        GXGetTexBufferSize(arg1, arg2, arg3, 0, 0);
    }
}

void fn_8002793C(void *arg0) {
    s32 var_r3;
    u32 temp_r3;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x44) != 0) {
        temp_r3 = M2C_FIELD(arg0, u16 *, 0x38) * M2C_FIELD(arg0, u16 *, 0x3A) * 3;
        var_r3 = (s32) ((temp_r3 >> 0x1FU) + temp_r3) >> 1;
    } else {
        var_r3 = GXGetTexBufferSize(M2C_FIELD(arg0, u16 *, 0x38), M2C_FIELD(arg0, u16 *, 0x3A), M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    }
    DCInvalidateRange(M2C_FIELD(arg0, s32 *, 0x30), (var_r3 + 0x1F) & 0xFFFFFFE0);
}

void fn_800279B8(void *arg0) {
    s32 var_r3;
    u32 temp_r3;
    int temp;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x44) != 0) {
        temp_r3 = M2C_FIELD(arg0, u16 *, 0x38) * M2C_FIELD(arg0, u16 *, 0x3A) * 3;
        temp = temp_r3 >> 0x1FU;
        var_r3 = ((s32) (temp + temp_r3)) >> 1;
    } else {
        var_r3 = GXGetTexBufferSize(M2C_FIELD(arg0, u16 *, 0x38), M2C_FIELD(arg0, u16 *, 0x3A), M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    }
    DCStoreRange(M2C_FIELD(arg0, s32 *, 0x30), (var_r3 + 0x1F) & 0xFFFFFFE0);
}

void fn_80027A34(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x38);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0x3A);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
}

#pragma push
#pragma dont_inline on
void fn_80027A58(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    M2C_UNK sp98;
    M2C_UNK sp68;
    M2C_UNK sp48;
    M2C_UNK sp28;
    M2C_UNK sp8;
    s32 temp_r30;
    s32 temp_r29;
    u16 temp_r0;
    u16 temp_r5;

    C_MTXOrtho(&sp98, lbl_80351604, lbl_80351608, lbl_80351608, lbl_80351604, lbl_80351608, lbl_80351604);
    GXSetProjection(&sp98, 1);
    PSMTXIdentity(&sp68);
    GXLoadPosMtxImm(&sp68, 0);
    GXSetCurrentMtx(0);
    temp_r29 = arg3 - arg1;
    temp_r30 = arg4 - arg2;
    GXSetViewport((f32) arg1, (f32) arg2, (f32) temp_r29, (f32) temp_r30, lbl_80351600, lbl_80351604);
    GXSetScissor(arg1, arg2, temp_r29, temp_r30);
    fn_800E2CA4(0);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetZMode(0, 7, 0);
    GXSetBlendMode(1, 1, 0, 0);
    if ((s8) M2C_FIELD(arg0, s8 *, 0x44) != 0) {
        fn_8002740C();
        GXInitTexObj(&sp48, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u16 *, 0x38), M2C_FIELD(arg0, u16 *, 0x3A), 1, 0, 0, 0);
        GXInitTexObjLOD(&sp48, 0, 1, 0, 0, 0, lbl_80351600, lbl_80351600, lbl_80351600);
        GXLoadTexObj(&sp48, 1);
        temp_r0 = M2C_FIELD(arg0, u16 *, 0x3A);
        temp_r5 = M2C_FIELD(arg0, u16 *, 0x38);
        GXInitTexObj(&sp28, M2C_FIELD(arg0, s32 *, 0x30) + (temp_r5 * temp_r0), (temp_r5 >> 1U) & 0x7FFF, (temp_r0 >> 1U) & 0x7FFF, 3, 0, 0, 0);
        GXInitTexObjLOD(&sp28, 0, 1, 0, 0, 0, lbl_80351600, lbl_80351600, lbl_80351600);
        GXLoadTexObj(&sp28, 0);
    } else {
        fn_800273A0();
        GXInitTexObj(&sp8, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u16 *, 0x38), M2C_FIELD(arg0, u16 *, 0x3A), 4, 0, 0, 0);
        GXInitTexObjLOD(&sp8, 0, 1, 0, 0, 0, lbl_80351600, lbl_80351600, lbl_80351600);
        GXLoadTexObj(&sp8, 0);
    }
    GXClearVtxDesc();
    GXSetVtxDesc(9, 2);
    GXSetVtxDesc(0xD, 2);
    fn_800E0FA8(9, &lbl_8034E800, 2);
    fn_800E0FA8(0xD, &lbl_8034E820, 2);
    GXSetVtxAttrFmt(0, 9, 0, 1, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 0, 0);
    GXBegin(0x80, 0, 4);
    *(s8 *)0xCC008000 = 0;
    *(s8 *)0xCC008000 = 0;
    *(s8 *)0xCC008000 = 1;
    *(s8 *)0xCC008000 = 1;
    *(s8 *)0xCC008000 = 2;
    *(s8 *)0xCC008000 = 2;
    *(s8 *)0xCC008000 = 3;
    *(s8 *)0xCC008000 = 3;
    if ((s8) M2C_FIELD(arg0, s8 *, 0x44) != 0) {
        fn_800277AC();
    }
}
#pragma pop

u16 fn_80027DBC(void *arg0, s32 arg1, s32 arg2) {
    return *(((u8 *)M2C_FIELD(arg0, s32 *, 0x30)) + (((arg1 >> 2) << 5) + ((arg2 >> 2) * ((M2C_FIELD(arg0, u16 *, 0x38) * 8) & 0xFFFFFFE0)) + ((arg1 * 2) & 6) + ((arg2 * 8) & 0x18)));
}

void fn_80027DF4(void *arg0, s32 arg1, s32 arg2, u16 arg3) {
    *(((u8 *)M2C_FIELD(arg0, s32 *, 0x30)) + (((arg1 >> 2) << 5) + ((arg2 >> 2) * ((M2C_FIELD(arg0, u16 *, 0x38) * 8) & 0xFFFFFFE0)) + ((arg1 * 2) & 6) + ((arg2 * 8) & 0x18))) = arg3;
}

#pragma push
#pragma optimize_for_size on
void fn_80027E2C(void *arg0, void *arg1, M2C_UNK arg_sp0) {
    u16 temp_r27;
    s32 var_r26;
    s32 var_r25;
    u16 temp_r28;
    u16 temp_r29;
    u16 temp_r30;

    temp_r30 = M2C_FIELD(arg0, u16 *, 0x38);
    var_r26 = 0;
    temp_r29 = M2C_FIELD(arg0, u16 *, 0x3A);
    temp_r28 = M2C_FIELD((s32)arg1, u16 *, 0x38);
    temp_r27 = M2C_FIELD(arg1, u16 *, 0x3A);
    while (var_r26 < (s32) M2C_FIELD(arg1, u16 *, 0x3A)) {
        var_r25 = 0;
        while (var_r25 < (s32) M2C_FIELD(arg1, u16 *, 0x38)) {
            u16 tmp3 = fn_80027DBC(arg0, (s32) ((u32) (var_r25 * temp_r30) / temp_r28), (s32) ((u32) (var_r26 * temp_r29) / temp_r27));
            fn_80027DF4(arg1, var_r25, var_r26, tmp3);
            var_r25 += 1;
        }
        var_r26 += 1;
    }
}
#pragma pop

void fn_80027ED0(void *arg0, s32 arg1) {
    method_requestMotionUrgently(arg0, (arg1 & 0xFFF) | (((M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 (**)(), 0xC)() << 0xC) & 0x07FFF000) | 0x38000000), lbl_80351618);
}

void fn_80027F30(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E) = 0;
}

void *fn_80027F54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = __construct_new_array(__nwa__FUl(0x150), (s32) fn_800280F8, (s32) fn_80028080, 0x28, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    fn_80027F30((void *)(((s32)arg0) + 0x24));
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 0x51) = 0;
    M2C_FIELD(arg0, s8 *, 0x52) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    fn_8002F4B4(((s32)arg0) + 0x90);
    fn_8002F4B4(((s32)arg0) + 0x9C);
    fn_8002F4B4(((s32)arg0) + 0xA8);
    fn_8002F664(((s32)arg0) + 0xB8);
    fn_8002F854(((s32)arg0) + 0xC4);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 1;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = -1;
    M2C_FIELD(arg0, s8 *, 0xFC) = 1;
    M2C_FIELD(arg0, s32 *, 0x104) = -1;
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x10A) = 1;
    M2C_FIELD(arg0, s8 *, 0x10B) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = OSGetTick();
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    return arg0;
}

void *fn_80028080(void *arg0, s16 arg1) {
    void *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, void **, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
        fn_800A1720(M2C_FIELD(arg0, s32 *, 4), 1);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}
