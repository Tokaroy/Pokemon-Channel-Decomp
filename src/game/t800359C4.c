/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

u32 OSGetTime();
M2C_UNK OSReport(void *, ...);
void *__nw__FUl();
M2C_UNK __dl__FPv(void *);
void *fn_80006A4C();
M2C_UNK fn_80006B08(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_80007C7C(void *, s32);
s32 *fn_80016C88(s32 *);
s32 fn_80016CB8(s32 *);
s32 fn_80016CEC(s32 *);
M2C_UNK fn_80016DA0(s32 *, s32 *);
M2C_UNK fn_80016E04(s32 *, s32 *);
M2C_UNK fn_8001E604(s32, s32);
M2C_UNK fn_80022B54(u32, void *, M2C_UNK, M2C_UNK);
M2C_UNK fn_80025408(void *);
M2C_UNK fn_800278E0(void *, s32, s32, M2C_UNK);
M2C_UNK fn_80027A34(void *);
M2C_UNK fn_80027A58();
M2C_UNK fn_8002AF48(s32, s32 *, u8);
u8 fn_8002BB24(s32);
u8 *fn_80034700();
M2C_UNK fn_80034D88();
s32 HeapAllocOrPanic(M2C_UNK);
u8 fn_80068F78();
s32 fn_80073D4C(void *);
M2C_UNK Scr_SetGlobalInt(M2C_UNK, M2C_UNK);
M2C_UNK fn_8009BEEC(void *);
M2C_UNK fn_8009C9A4(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
M2C_UNK fn_800A3730();
s32 *fn_800A71F8(void *, M2C_UNK);
void *fn_800A7294();
void *fn_800A7338();
M2C_UNK fn_800A8608(void *, s32, s32, M2C_UNK);
M2C_UNK fn_800AC3B4();
M2C_UNK OSTicksToCalendarTime();
M2C_UNK GXDrawDone();
M2C_UNK HSD_ImageDescCopyFromEFB(M2C_UNK, M2C_UNK, u8, M2C_UNK);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
M2C_UNK fn_800EF7E4();
M2C_UNK fn_800F0480(s32);
M2C_UNK HSD_LObjDeleteCurrentAll(M2C_UNK);
M2C_UNK fn_800F0984(M2C_UNK);
M2C_UNK HSD_CObjEraseScreen(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_800F24A4();
M2C_UNK HSD_CObjEndCurrent();
M2C_UNK HSD_CObjSetScissorx4();
M2C_UNK HSD_CObjSetViewportfx4();
M2C_UNK HSD_JObjDispAll();
M2C_UNK fn_800FF734(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_801000F0(M2C_UNK);
M2C_UNK fn_80100190();
M2C_UNK fn_80100C24(M2C_UNK);
M2C_UNK HSD_VISetConfigure(void *);
s32 __cvt_fp2unsigned(f32);
M2C_UNK sprintf(M2C_UNK *, ...);
extern M2C_UNK lbl_80223318[];
extern void *lbl_803504E8;
extern void *lbl_803504EC;
extern s32 lbl_803504F0;
extern s32 *lbl_803504F4;
extern s32 lbl_803504F8;
extern void *lbl_803504FC;
extern u32 lbl_80350500;
extern s32 lbl_8035050C;
extern u8 lbl_80350510;
extern s32 lbl_80350514;
extern s32 lbl_80350518;
extern void *lbl_80350554;
extern void *lbl_80350558;
extern u8 lbl_8035056D;
extern u8 lbl_8035056E;
extern u8 lbl_80350585;
extern u8 lbl_80350586;
extern s32 lbl_803517F8;
extern f32 lbl_803517FC;
extern f32 lbl_80351800;
extern f32 lbl_80351804;
extern f32 lbl_80351808;
extern f32 lbl_8035180C;
extern f32 lbl_80351810;
extern f32 lbl_80351814;
extern f32 lbl_80351818;
extern f32 lbl_8035181C;
extern f32 lbl_80351820;
extern f32 lbl_80351824;
extern s32 lbl_80352A74;
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK string_dtor(s32, M2C_UNK);
u32 string_ctor_cstr(u8 *, M2C_UNK *);
M2C_UNK fn_80014C68(M2C_UNK);
M2C_UNK fn_80014C98();
M2C_UNK fn_800251EC(void *);
M2C_UNK fn_80028130(s32);
M2C_UNK fn_80034404();
u8 fn_80034554();
M2C_UNK fn_80034858();
M2C_UNK fn_80034C20();
M2C_UNK fn_80034C64();
u32 fn_80034CC8();
M2C_UNK fn_80034D20();
M2C_UNK fn_80034D24();
u8 fn_80035358();
M2C_UNK fn_80038038(M2C_UNK);
M2C_UNK fn_8007B0B4();
M2C_UNK fn_8007B1EC(M2C_UNK);
u32 PadGetButton(M2C_UNK);
s32 Scr_GetGlobalInt(M2C_UNK);
M2C_UNK fn_800826C0(M2C_UNK);
M2C_UNK fn_8009BD80(u32, M2C_UNK);
M2C_UNK OSPanic(void *, ...);
s32 OSGetProgressiveMode();
M2C_UNK VIWaitForRetrace();
s32 VIGetDTVStatus();
M2C_UNK HSD_VISetUserPreRetraceCallback(M2C_UNK *);
M2C_UNK fn_80100DA0();
M2C_UNK HSD_VIWaitXFBFlushNoYield();
M2C_UNK HSD_VISetBlack(M2C_UNK);
extern M2C_UNK fn_800346C8[];
extern M2C_UNK lbl_802C0248[];
extern M2C_UNK lbl_8031EA64[];
extern M2C_UNK *lbl_8034E94C;
extern M2C_UNK lbl_8034E970;
extern M2C_UNK lbl_8034E974;
extern M2C_UNK lbl_8034E97C;
extern s32 lbl_80350504;
extern u32 lbl_80350508;
extern s32 lbl_80350520;
extern u32 lbl_80350540;
extern s8 lbl_8035056C;
extern u8 lbl_80350587;
extern u8 lbl_80350588;
u32 GetTextOrDefault(M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802235D8[];
extern u32 lbl_80350590;
void *fn_800A1444(u32);
void **fn_800A1618();
extern M2C_UNK lbl_802C0588[];
extern M2C_UNK lbl_802C1388[];
extern s32 lbl_8034E988;
extern void *lbl_80350594;
extern void *lbl_80350598;
s32 CARDProbeEx();
s32 CARDGetSectorSize();
u32 OSAllocFromHeap(s32, s32);
s32 fn_800DBF34(s32, u32, M2C_UNK);
M2C_UNK fn_801442A8();
extern s32 lbl_8034FE78;
s32 CARDMountAsync(s32, u32, M2C_UNK, M2C_UNK);
void OSFreeToHeap();
s32 CARDUnmount();
s32 CARDCheck(s32);
s32 CARDCheckAsync(s32, M2C_UNK);
s32 CARDFormat(s32);
s32 CARDFormatAsync(s32, M2C_UNK);
s32 __CARDSetStatusEx(s32);
s32 CARDRenameAsync();
s32 fn_800DDBF0(s32);
s32 CARDDeleteAsync();
s32 CARDSetAttributes(s32, s32, u8);
s32 CARDSetAttributesAsync(s32, s32, u8, M2C_UNK);
s32 CARDGetResultCode(s32);
s32 CARDFreeBlocks(s32, s32 *, s32 *);
s32 CARDGetSerialNo(s32, s32 *);
extern s32 lbl_8035059C;

void fn_800359C4(void);
s32 fn_80036D88(void);
void main(s32 arg0, s32 arg1, M2C_UNK arg_sp0);
void *CreateMCard(void *arg0, s32 arg1);
s32 fn_800372E8(u32 arg0, u32 arg1, s32 arg2);
s32 method_probeMCard(void *arg0);
s32 method_getSectorSize(void *arg0);
s32 method_mountMCard(void *arg0);
s32 method_mountMCardAsync(void *arg0);
s32 method_unmountMCard(void *arg0);
void method_checkMCard(void *arg0);
void method_checkMCardAsync(void *arg0);
void method_formatMCard(void *arg0);
void method_formatMCardAsync(void *arg0);
void method_renameFile(void *arg0);
s32 method_renameFileAsync(void *arg0, s32 arg1, s32 arg2);
void method_deleteFile(void *arg0);
s32 method_deleteFileAsync(void *arg0, s32 arg1);
void method_setAttr(void *arg0, s32 arg1);
void method_setAttrAsync(void *arg0, s32 arg1);
void method_getResultCode(void *arg0);
s32 fn_800378E4(void *arg0, s32 *arg1, s32 *arg2);
s32 method_getSerialNo(void *arg0, void *arg1);
void fn_800379BC(s32 arg0, s32 arg1);

void fn_800359C4(void) {
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s8 sp70;
    s32 unksp43;
    s32 unksp47;
    s32 sp5C;
    s32 sp48[5];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    f32 var_f30;
    f32 var_f30_2;
    f32 var_f30_3;
    f32 var_f30_4;
    f32 var_f31;
    f32 var_f31_2;
    f32 var_f31_3;
    f32 var_f31_4;
    s32 *temp_r23_10;
    s32 *temp_r23_2;
    s32 *temp_r23_3;
    s32 *temp_r23_5;
    s32 *temp_r23_9;
    s32 *temp_r24_2;
    s32 *temp_r3_3;
    s32 *var_r27;
    s32 *var_r3_2;
    s32 temp_r23_4;
    s32 temp_r23_6;
    s32 temp_r23_7;
    s32 temp_r23_8;
    s32 temp_r24;
    s32 temp_r24_3;
    s32 temp_r25;
    s32 temp_r29;
    s32 temp_r3_2;
    s32 temp_r3_6;
    s32 temp_r4_2;
    s32 var_r24_2;
    s8 var_r3_5;
    u32 temp_r26;
    u32 var_r26;
    u8 temp_r23;
    u8 temp_r3_4;
    u8 var_r24;
    u8 var_r25;
    u8 var_r29;
    u8 var_r3_3;
    u8 var_r3_4;
    u8 var_r3_6;
    u8 *temp_r24_4;
    u8 *temp_r3;
    u8 *temp_r3_5;
    u8 *temp_r4;
    u8 *var_r23;
    u8 *var_r23_2;
    u8 *var_r23_3;
    u8 *var_r23_4;
    u8 *var_r23_5;
    u8 *var_r26_2;
    u8 *var_r26_3;
    u8 *var_r27_2;
    u8 *var_r31;
    u8 *var_r3;

    if ((u8) lbl_8035056D != (u8) lbl_8035056E) {
        var_r3 = (u8 *)lbl_80223318 + 0x90;
        if ((u8) lbl_8035056D != 0) {
            var_r3 = (u8 *)lbl_80223318 + 0xCC;
        }
        HSD_VISetConfigure(var_r3);
        temp_r23 = lbl_8035056D;
        lbl_8035056E = temp_r23;
        *fn_80034700() = temp_r23;
    }
    temp_r3 = fn_800A7338(M2C_FIELD(lbl_803504E8, u8 **, 0x278), 0);
    if (temp_r3 != NULL) {
        var_r31 = M2C_FIELD(temp_r3, u8 **, 0x1D4);
    } else {
        var_r31 = NULL;
    }
    var_r29 = 0;
    if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x23C) == 3)) {
        temp_r3_2 = M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), s32 (**)(u8 *), 0xC)(temp_r3);
        if (temp_r3_2 != 0x6B3) {
            if (temp_r3_2 < 0x6B3) {
                if (temp_r3_2 != 0x6AE) {
                    if (temp_r3_2 < 0x6AE) {
                        if (temp_r3_2 < 0x6AB) {
                            if (temp_r3_2 < 0x6A6) {

                            } else {
                                goto block_24;
                            }
                        }
                    } else if (temp_r3_2 < 0x6B2) {

                    } else {
                        goto block_24;
                    }
                } else {
                    goto block_24;
                }
            } else if (temp_r3_2 != 0x6BA) {
                if (temp_r3_2 < 0x6BA) {
                    if (temp_r3_2 < 0x6B5) {
                        goto block_24;
                    }
                } else if (temp_r3_2 != 0x278E) {

                } else {
                    goto block_24;
                }
            } else {
block_24:
                var_r29 = 1;
            }
        }
    }
    var_r25 = 0;
    var_r24 = 1;
    if (var_r31 != NULL) {
        var_r26 = M2C_FIELD(var_r31, u32 *, 0x10);
    } else {
        var_r26 = 0U;
    }
    if (var_r31 != NULL) {
        var_r3_2 = fn_800A71F8(M2C_FIELD(var_r31, u8 **, 0x278), 1);
    } else {
        var_r3_2 = NULL;
    }
    var_r27 = var_r3_2;
    if (var_r3_2 == NULL) {
        var_r27 = lbl_803504F4;
    }
    if (var_r26 != 0U) {
        var_r25 = 1;
        var_r24 = 0;
    } else if (var_r27 != (s32 *) lbl_803504F4) {
        var_r24 = 0;
    }
    if (var_r25 == 0) {
        if (temp_r3 != NULL) {
            fn_800278E0(lbl_80350558, 0x1C0U, 0x150U, 4);
        }
        var_f30 = 448.0f;
        var_f31 = 336.0f;
        if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x23C) == 3)) {
            var_f30 = 544.0f;
            var_f31 = 408.0f;
            if (var_r29 != 0) {
                var_f30 = 640.0f;
                var_f31 = 448.0f;
            }
        }
        if ((s32) lbl_8035050C > 2) {
            var_f30 = 640.0f;
            var_f31 = 480.0f;
        }
        fn_800278E0(lbl_80350554, (u32) var_f30, (u32) var_f31, 4);
        temp_r23_2 = fn_80016C88(var_r27);
        HSD_CObjSetViewportfx4(NULL, var_f30, 0.0f, var_f31);
        HSD_CObjSetScissorx4(temp_r23_2, 0, (s32) var_f30, 0, (s32) var_f31);
    }
    if (var_r24 != 0) {
        if (fn_80068F78() != 0) {
            fn_801000F0(3);
            fn_800FF734(0, 0, 0, 0);
            fn_80016C88(var_r27);
            HSD_CObjEraseScreen(1, 0, 0);
            fn_80100190();
            fn_80027A34(lbl_80350554);
            HSD_ImageDescCopyFromEFB(0, 0, 1U, 1);
        }
    } else if (var_r25 != 0) {
        if (fn_8002BB24(lbl_803504F0) == 0) {
            var_r3_3 = 0;
            if (((u8) M2C_FIELD(lbl_803504EC, u8 *, 0x11) != 0) || ((s32) M2C_FIELD(lbl_803504EC, s32 *, 0xC) != 0)) {
                var_r3_3 = 1;
            }
            if ((var_r3_3 == 0) && ((s32) lbl_8035050C < 2)) {
                fn_80022B54(var_r26, lbl_80350558, 0, 2);
            }
        }
        var_f30_2 = 448.0f;
        var_f31_2 = 336.0f;
        if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x23C) == 3)) {
            var_f30_2 = 640.0f;
            var_f31_2 = 448.0f;
        }
        if ((s32) lbl_8035050C > 2) {
            var_f30_2 = 640.0f;
            var_f31_2 = 480.0f;
        }
        temp_r23_3 = fn_80016C88(lbl_803504F4);
        HSD_CObjSetViewportfx4(NULL, var_f30_2, 0.0f, var_f31_2);
        HSD_CObjSetScissorx4(temp_r23_3, 0, (s32) var_f30_2, 0, (s32) var_f31_2);
        fn_801000F0(3);
        fn_80027A58(lbl_80350558, 0, 0, (s32) var_f30_2);
        HSD_StateInvalidate(-1);
        fn_80016C88(lbl_803504F4);
        fn_800F24A4();
        var_r23 = M2C_FIELD(var_r31, u8 **, 0x27C);
        while (1) {
            if (var_r23 != NULL) {
                if ((s32) M2C_FIELD(var_r23, s32 *, 0x1B8) >= 0) {

                } else {
                    var_r23 = M2C_FIELD(var_r23, u8 **, 0x34);
                    continue;
                }
            }
            break;
        }
        while (1) {
            if (var_r23 != NULL) {
                if (M2C_FIELD(M2C_FIELD(var_r23, u8 **, 0x20), u8 (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(var_r23, 0, 0, 0) != 0) {
                    temp_r24 = fn_80073D4C(var_r23);
                    HSD_JObjDispAll(0, 1, 0);
                    HSD_JObjDispAll(temp_r24, 0, 4, 0);
                    HSD_JObjDispAll(temp_r24, 0, 2, 0);
                }
                var_r23 = M2C_FIELD(var_r23, u8 **, 0x34);
                continue;
            }
            break;
        }
        HSD_CObjEndCurrent();
        fn_8009C9A4(var_r31, 1, 0xA, 1, 0.0f, 0.0f, 0.0f);
        fn_80100190();
        fn_800278E0(lbl_80350554, (u32) var_f30_2, (u32) var_f31_2, 4);
        fn_80027A34(lbl_80350554);
        HSD_ImageDescCopyFromEFB(0, 0, (u8) (var_r29 == 0), 1);
    } else if ((M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), s32 (**)(u8 *), 0xC)(temp_r3) != 0x14B4) && (M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), s32 (**)(u8 *), 0xC)(temp_r3) != 0x14B5) && (M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), s32 (**)(u8 *), 0xC)(temp_r3) != 0x14B6)) {
        fn_801000F0(3);
        fn_80016DA0(lbl_803504F4, var_r27);
        fn_80016E04(lbl_803504F4, var_r27);
        var_r26_2 = M2C_FIELD(var_r31, u8 **, 0x27C);
        if ((var_r26_2 != NULL) && ((s32) M2C_FIELD(var_r26_2, s32 *, 0x1B8) < 0)) {
            fn_80016C88(lbl_803504F4);
            fn_800F24A4();
            while ((var_r26_2 != NULL) && ((s32) M2C_FIELD(var_r26_2, s32 *, 0x1B8) < 0)) {
                if (M2C_FIELD(M2C_FIELD(var_r26_2, u8 **, 0x20), u8 (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(var_r26_2, 0, 0, 0) != 0) {
                    temp_r23_4 = fn_80073D4C(var_r26_2);
                    HSD_JObjDispAll(0, 1, 0);
                    HSD_JObjDispAll(temp_r23_4, 0, 4, 0);
                    HSD_JObjDispAll(temp_r23_4, 0, 2, 0);
                }
                var_r26_2 = M2C_FIELD(var_r26_2, u8 **, 0x34);
            }
            M2C_FIELD(sp34, s8 *, 0x4) = 0;
            M2C_FIELD(sp34, s8 *, 0x5) = 0;
            M2C_FIELD(sp34, s8 *, 0x6) = 0;
            M2C_FIELD(sp34, s8 *, 0x7) = 0;
            sp3C[0] = (s32) M2C_FIELD(sp34, s8 *, 0x4);
            fn_80016C88(lbl_803504F4);
            fn_800AC3B4(sp3C, (s32 *)1);
            HSD_CObjEndCurrent();
        }
        fn_8009C9A4(var_r31, -0xA, -1, 1, 0.0f, 0.0f, 0.0f);
        if (((u8 *) lbl_803504FC != NULL) && ((u32) lbl_80350500 != 0U)) {
            var_f31_3 = 1.0f;
            temp_r24_2 = fn_80016C88(var_r27);
            var_f30_3 = 1.0f;
            if ((s32) lbl_8035050C > 2) {
                var_f30_3 = 1.4285715f;
                var_f31_3 = 1.4285715f;
            } else if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x23C) == 3)) {
                var_f30_3 = 1.2142857f;
                var_f31_3 = 1.2142857f;
                if (var_r29 != 0) {
                    var_f31_3 = 1.4285715f;
                    var_f30_3 = 1.3333334f;
                }
            }
            /* draft: did not compile: HSD_CObjSetViewportfx4(temp_r24_2, M2C_BITWISE(f32, lbl_803504FC), (f32) M2C_FIELD(lbl_803504FC, s16 *, 0) * var_f31_3, (f32) M2C_FIELD(lbl_803504FC, s16 *, 2) * var_f31_3, (f32) M2C_FIELD(lbl_803504F */
            HSD_CObjSetScissorx4(temp_r24_2, (s32) ((f32) M2C_FIELD(lbl_803504FC, s16 *, 0) * var_f31_3), (s32) ((f32) M2C_FIELD(lbl_803504FC, s16 *, 2) * var_f31_3), (s32) ((f32) M2C_FIELD(lbl_803504FC, s16 *, 4) * var_f30_3), (s32) ((f32) M2C_FIELD(lbl_803504FC, s16 *, 6) * var_f30_3), lbl_803504FC);
        }
        fn_80016C88(var_r27);
        fn_800F24A4();
        fn_800F0984(0);
        var_r23_2 = NULL;
        var_r23_2 = fn_800A7294(M2C_FIELD(var_r31, u8 **, 0x278), var_r23_2);
        while (var_r23_2 != NULL) {
            if (!(M2C_FIELD(var_r23_2, s32 *, 8) & 0x200000)) {
                fn_800F0480(M2C_FIELD(var_r23_2, s32 *, 0x7C));
            }
            var_r23_2 = fn_800A7294(M2C_FIELD(var_r31, u8 **, 0x278));
        }
        fn_80016C88(var_r27);
        fn_800EF7E4();
        temp_r24_3 = fn_80016CEC(var_r27);
        fn_800A8608(M2C_FIELD(var_r31, u8 **, 0x278), fn_80016CB8(var_r27), temp_r24_3, 1);
        HSD_CObjEndCurrent();
        if (((u8 *) lbl_803504FC != NULL) && ((u32) lbl_80350500 != 0U)) {
            var_f30_4 = 448.0f;
            var_f31_4 = 336.0f;
            temp_r23_5 = fn_80016C88(var_r27);
            if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x23C) == 3)) {
                var_f30_4 = 544.0f;
                var_f31_4 = 408.0f;
                if (var_r29 != 0) {
                    var_f30_4 = 640.0f;
                    var_f31_4 = 448.0f;
                }
            } else if ((s32) lbl_8035050C > 2) {
                var_f30_4 = 640.0f;
                var_f31_4 = 480.0f;
            }
            HSD_CObjSetViewportfx4(temp_r23_5, 0.0f, var_f30_4, 0.0f, var_f31_4);
            HSD_CObjSetScissorx4(temp_r23_5, 0, (s32) var_f30_4, 0, (s32) var_f31_4);
        }
        M2C_FIELD(sp2C, s8 *, 0x4) = 0;
        M2C_FIELD(sp2C, s8 *, 0x5) = 0;
        M2C_FIELD(sp2C, s8 *, 0x6) = 0;
        M2C_FIELD(sp2C, s8 *, 0x7) = 0;
        M2C_FIELD(sp34, s32 *, 0x0) = (s32) M2C_FIELD(sp2C, s8 *, 0x4);
        fn_80016C88(var_r27);
        fn_800AC3B4(sp34, (s32 *)1);
        fn_80016DA0(lbl_803504F4, var_r27);
        fn_80016E04(lbl_803504F4, var_r27);
        fn_80016C88(lbl_803504F4);
        fn_800F24A4();
        while (var_r26_2 != NULL) {
            if (M2C_FIELD(M2C_FIELD(var_r26_2, u8 **, 0x20), u8 (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(var_r26_2, 0, 0, 0) != 0) {
                temp_r23_6 = fn_80073D4C(var_r26_2);
                HSD_JObjDispAll(0, 1, 0);
                HSD_JObjDispAll(temp_r23_6, 0, 4, 0);
                HSD_JObjDispAll(temp_r23_6, 0, 2, 0);
            }
            var_r26_2 = M2C_FIELD(var_r26_2, u8 **, 0x34);
        }
        fn_800A3730();
        fn_8009C9A4(var_r31, 1, 0xA, 1, 0.0f, 0.0f, 0.0f);
        fn_80100190();
        fn_80027A34(lbl_80350554);
        HSD_ImageDescCopyFromEFB(0, 0, (u8) (var_r29 == 0), 1);
    } else {
        var_r24_2 = 0;
        do {
            if (var_r24_2 == 1) {
                Scr_SetGlobalInt(0xD48, 1);
                fn_8009BEEC(var_r31);
            }
            fn_801000F0(3);
            fn_80016DA0(lbl_803504F4, var_r27);
            fn_80016E04(lbl_803504F4, var_r27);
            var_r26_3 = M2C_FIELD(var_r31, u8 **, 0x27C);
            if ((var_r26_3 != NULL) && ((s32) M2C_FIELD(var_r26_3, s32 *, 0x1B8) < 0)) {
                fn_80016C88(lbl_803504F4);
                fn_800F24A4();
                while ((var_r26_3 != NULL) && ((s32) M2C_FIELD(var_r26_3, s32 *, 0x1B8) < 0)) {
                    if (M2C_FIELD(M2C_FIELD(var_r26_3, u8 **, 0x20), u8 (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(var_r26_3, 0, 0, 0) != 0) {
                        temp_r23_7 = fn_80073D4C(var_r26_3);
                        HSD_JObjDispAll(0, 1, 0);
                        HSD_JObjDispAll(temp_r23_7, 0, 4, 0);
                        HSD_JObjDispAll(temp_r23_7, 0, 2, 0);
                    }
                    var_r26_3 = M2C_FIELD(var_r26_3, u8 **, 0x34);
                }
                M2C_FIELD(sp24, s8 *, 0x4) = 0;
                M2C_FIELD(sp24, s8 *, 0x5) = 0;
                M2C_FIELD(sp24, s8 *, 0x6) = 0;
                M2C_FIELD(sp24, s8 *, 0x7) = 0;
                M2C_FIELD(sp2C, s32 *, 0x0) = (s32) M2C_FIELD(sp24, s8 *, 0x4);
                fn_80016C88(lbl_803504F4);
                fn_800AC3B4(sp2C, (s32 *)1);
                HSD_CObjEndCurrent();
            }
            fn_8009C9A4(var_r31, -0xA, -1, 1, 0.0f, 0.0f, 0.0f);
            fn_80016C88(var_r27);
            fn_800F24A4();
            fn_800F0984(0);
            var_r23_3 = NULL;
            var_r23_3 = fn_800A7294(M2C_FIELD(var_r31, u8 **, 0x278), var_r23_3);
            while (var_r23_3 != NULL) {
                if (!(M2C_FIELD(var_r23_3, s32 *, 8) & 0x200000)) {
                    fn_800F0480(M2C_FIELD(var_r23_3, s32 *, 0x7C));
                }
                var_r23_3 = fn_800A7294(M2C_FIELD(var_r31, u8 **, 0x278), var_r23_3);
            }
            fn_80016C88(var_r27);
            fn_800EF7E4();
            temp_r25 = fn_80016CEC(var_r27);
            fn_800A8608(M2C_FIELD(var_r31, u8 **, 0x278), fn_80016CB8(var_r27), temp_r25, 1);
            HSD_CObjEndCurrent();
            M2C_FIELD(sp1C, s8 *, 0x4) = 0;
            M2C_FIELD(sp1C, s8 *, 0x5) = 0;
            M2C_FIELD(sp1C, s8 *, 0x6) = 0;
            M2C_FIELD(sp1C, s8 *, 0x7) = 0;
            M2C_FIELD(sp24, s32 *, 0x0) = (s32) M2C_FIELD(sp1C, s8 *, 0x4);
            fn_80016C88(var_r27);
            fn_800AC3B4(sp24, (s32 *)1);
            fn_80016DA0(lbl_803504F4, var_r27);
            fn_80016E04(lbl_803504F4, var_r27);
            fn_80016C88(lbl_803504F4);
            fn_800F24A4();
            while (var_r26_3 != NULL) {
                if (M2C_FIELD(M2C_FIELD(var_r26_3, u8 **, 0x20), u8 (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(var_r26_3, 0, 0, 0) != 0) {
                    temp_r23_8 = fn_80073D4C(var_r26_3);
                    HSD_JObjDispAll(0, 1, 0);
                    HSD_JObjDispAll(temp_r23_8, 0, 4, 0);
                    HSD_JObjDispAll(temp_r23_8, 0, 2, 0);
                }
                var_r26_3 = M2C_FIELD(var_r26_3, u8 **, 0x34);
            }
            fn_800A3730();
            fn_8009C9A4(var_r31, 1, 0xA, 1, 0.0f, 0.0f, 0.0f);
            fn_80100190();
            if (var_r24_2 == 0) {
                fn_80027A34(lbl_80350554);
                HSD_ImageDescCopyFromEFB(0, 0, 1U, 1);
            } else {
                fn_80027A34(lbl_80350558);
                HSD_ImageDescCopyFromEFB(0, 0, 1U, 1);
            }
            var_r24_2 += 1;
        } while (var_r24_2 < 2);
        GXDrawDone();
    }
    if ((s32) lbl_8035050C <= 2) {
        fn_801000F0(0);
        if ((u8 *) lbl_803504E8 != NULL) {
            temp_r26 = M2C_FIELD(lbl_803504E8, u32 *, 0x10);
            temp_r24_4 = M2C_FIELD(lbl_803504E8, u8 **, 0x278);
            if (temp_r26 != 0U) {
                var_r3_4 = 0;
                if (((u8) M2C_FIELD(lbl_803504EC, u8 *, 0x11) != 0) || ((s32) M2C_FIELD(lbl_803504EC, s32 *, 0xC) != 0)) {
                    var_r3_4 = 1;
                }
                if (var_r3_4 == 0) {
                    fn_80022B54(temp_r26, lbl_80350558, 0, 2);
                }
            }
            temp_r3_3 = fn_800A71F8(temp_r24_4, 1);
            if (temp_r3_3 != NULL) {
                fn_80016DA0(lbl_803504F4, temp_r3_3);
                fn_80016E04(lbl_803504F4, temp_r3_3);
                var_r27_2 = M2C_FIELD(lbl_803504E8, u8 **, 0x27C);
                if ((var_r27_2 != NULL) && ((s32) M2C_FIELD(var_r27_2, s32 *, 0x1B8) < 0)) {
                    fn_80016C88(lbl_803504F4);
                    fn_800F24A4();
                    while ((var_r27_2 != NULL) && ((s32) M2C_FIELD(var_r27_2, s32 *, 0x1B8) < 0)) {
                        if (M2C_FIELD(M2C_FIELD(var_r27_2, u8 **, 0x20), u8 (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(var_r27_2, 0, 0, 0) != 0) {
                            M2C_FIELD(M2C_FIELD(var_r27_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(var_r27_2, 0, 0, 4);
                            M2C_FIELD(M2C_FIELD(var_r27_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(var_r27_2, 0, 0, 8);
                        }
                        var_r27_2 = M2C_FIELD(var_r27_2, u8 **, 0x34);
                    }
                    M2C_FIELD(sp14, s8 *, 0x4) = 0;
                    M2C_FIELD(sp14, s8 *, 0x5) = 0;
                    M2C_FIELD(sp14, s8 *, 0x6) = 0;
                    M2C_FIELD(sp14, s8 *, 0x7) = 0;
                    M2C_FIELD(sp1C, s32 *, 0x0) = (s32) M2C_FIELD(sp14, s8 *, 0x4);
                    fn_80016C88(lbl_803504F4);
                    fn_800AC3B4(sp1C, (s32 *)1);
                    HSD_CObjEndCurrent();
                }
                fn_8009C9A4(lbl_803504E8, -0xA, -1, 1, 0.0f, 0.0f, 0.0f);
                fn_80016C88(temp_r3_3);
                fn_800F24A4();
                HSD_LObjDeleteCurrentAll(0);
                var_r23_4 = NULL;
                var_r23_4 = fn_800A7294(temp_r24_4, var_r23_4);
                while (var_r23_4 != NULL) {
                    if (!(M2C_FIELD(var_r23_4, s32 *, 8) & 0x200000)) {
                        fn_800F0480(M2C_FIELD(var_r23_4, s32 *, 0x7C));
                    }
                    var_r23_4 = fn_800A7294(temp_r24_4, var_r23_4);
                }
                fn_80016C88(temp_r3_3);
                fn_800EF7E4();
                var_r3_5 = 0;
                if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x23C) == 3)) {
                    var_r3_5 = 1;
                }
                M2C_FIELD(temp_r24_4, s8 *, 0x58) = var_r3_5;
                if (var_r29 == 0) {
                    temp_r29 = fn_80016CEC(temp_r3_3);
                    fn_800A8608(temp_r24_4, fn_80016CB8(temp_r3_3), temp_r29, 1);
                }
                HSD_CObjEndCurrent();
                fn_8001E604(lbl_803504F8, *temp_r3_3);
                fn_80016C88(lbl_803504F4);
                fn_800F24A4();
                M2C_FIELD(spC, s8 *, 0x4) = 0;
                M2C_FIELD(spC, s8 *, 0x5) = 0;
                M2C_FIELD(spC, s8 *, 0x6) = 0;
                M2C_FIELD(spC, s8 *, 0x7) = 0;
                M2C_FIELD(sp14, s32 *, 0x0) = (s32) M2C_FIELD(spC, s8 *, 0x4);
                fn_80016C88(lbl_803504F4);
                fn_800AC3B4(sp14, (s32 *)1);
                HSD_CObjEndCurrent();
                if ((temp_r26 != 0U) && (temp_r3 == NULL) && ((u8) M2C_FIELD(lbl_80350558, u8 *, 0x44) != 0)) {
                    fn_80027A58(NULL, 0, 0x280, 0x1C0);
                    HSD_StateInvalidate(-1);
                }
                fn_80016C88(lbl_803504F4);
                fn_800F24A4();
                while (var_r27_2 != NULL) {
                    if (M2C_FIELD(M2C_FIELD(var_r27_2, u8 **, 0x20), u8 (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(var_r27_2, 0, 0, 0) != 0) {
                        M2C_FIELD(M2C_FIELD(var_r27_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(var_r27_2, 0, 0, 4);
                        M2C_FIELD(M2C_FIELD(var_r27_2, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(var_r27_2, 0, 0, 8);
                    }
                    var_r27_2 = M2C_FIELD(var_r27_2, u8 **, 0x34);
                }
                HSD_CObjEndCurrent();
                fn_8009C9A4(lbl_803504E8, 1, 0xA, 1, 0.0f, 0.0f, 0.0f);
                fn_80016C88(lbl_803504F4);
                fn_800F24A4();
                sp3C[2] = lbl_80352A74;
                if ((s8) lbl_80350586 == 0) {
                    lbl_80350585 = 0;
                    lbl_80350586 = 1;
                }
                temp_r3_4 = fn_8002BB24(lbl_803504F0);
                if ((temp_r3_4 != 0) || ((u8) lbl_80350585 != 0)) {
                    unksp47 = 0x80;
                }
                lbl_80350585 = temp_r3_4;
                M2C_FIELD(spC, s32 *, 0x0) = sp3C[2];
                fn_80016C88(lbl_803504F4);
                fn_800AC3B4(spC, (s32 *)1);
                fn_8002AF48(lbl_803504F0, lbl_803504F4, M2C_FIELD(lbl_803504EC, u8 *, 0x12));
                HSD_CObjEndCurrent();
            } else {
                temp_r23_9 = fn_80016C88(lbl_803504F4);
                HSD_CObjSetViewportfx4(NULL, 640.0f, 0.0f, 480.0f);
                HSD_CObjSetScissorx4(temp_r23_9, 0, 0x280, 0, 0x1E0);
                fn_800F24A4(temp_r23_9);
                if ((temp_r26 != 0U) && (temp_r3 == NULL) && ((u8) M2C_FIELD(lbl_80350558, u8 *, 0x44) != 0)) {
                    fn_80027A58(NULL, 0, 0x280, 0x1C0);
                    HSD_StateInvalidate(-1);
                }
                HSD_CObjEndCurrent();
            }
            var_r3_6 = 0;
            sp3C[1] = lbl_803517F8;
            if (((u8) M2C_FIELD(lbl_803504EC, u8 *, 0x11) != 0) || ((s32) M2C_FIELD(lbl_803504EC, s32 *, 0xC) != 0)) {
                var_r3_6 = 1;
            }
            if (var_r3_6 != 0) {
                if ((s32) M2C_FIELD(lbl_803504EC, s32 *, 4) < 0) {
                    unksp43 = 0xFF;
                }
                temp_r23_10 = fn_80016C88(lbl_803504F4);
                HSD_CObjSetViewportfx4(NULL, 640.0f, 0.0f, 480.0f);
                HSD_CObjSetScissorx4(temp_r23_10, 0, 0x280, 0, 0x1E0);
                fn_800F24A4(temp_r23_10);
                sp8 = sp3C[1];
                fn_800AC3B4(temp_r23_10, &sp8, 1);
                fn_80025408(lbl_803504EC);
                HSD_CObjEndCurrent();
            }
        }
        fn_80100190();
        if ((u8) lbl_80350510 != 0) {
            OSReport((u8 *)lbl_80223318 + 0x1B8);
            var_r23_5 = __nw__FUl(0xC0);
            if (var_r23_5 != NULL) {
                var_r23_5 = fn_80006A4C();
            }
            fn_80006B08(var_r23_5, 0, -0x10, 0x280, 0x1E0);
            temp_r4 = (u8 *)lbl_80223318 + 0x1DC;
            M2C_FIELD(var_r23_5, u8 **, 0x10) = (u8 *) ((u8 *)lbl_80223318 + 0x1C4);
            temp_r3_5 = (u8 *)lbl_80223318 + 0x1F0;
            M2C_FIELD(var_r23_5, u8 **, 0x14) = temp_r4;
            M2C_FIELD(var_r23_5, u8 **, 0x18) = temp_r3_5;
            M2C_FIELD(var_r23_5, u8 **, 0x1C) = (u8 *) ((u8 *)lbl_80223318 + 0x204);
            OSGetTime(temp_r3_5, temp_r4);
            OSTicksToCalendarTime(&sp5C);
            sprintf(sp48, (u8 *)lbl_80223318 + 0x214, sp70, sp6C + 1, sp68, sp64, sp60, sp5C);
            M2C_FIELD(var_r23_5, M2C_UNK **, 0x2C) = sp48;
            M2C_FIELD(var_r23_5, M2C_UNK **, 0x34) = sp48;
            M2C_FIELD(var_r23_5, M2C_UNK **, 0x38) = sp48;
            temp_r3_6 = HeapAllocOrPanic(0x100000);
            lbl_80350514 = temp_r3_6;
            fn_80007C7C(var_r23_5, temp_r3_6);
            temp_r4_2 = M2C_FIELD(var_r23_5, s32 *, 0x74);
            lbl_80350518 = temp_r4_2;
            OSReport((u8 *)lbl_80223318 + 0x234, temp_r4_2);
            __dl__FPv(var_r23_5);
            lbl_80350510 = 0;
        }
        fn_80034D88();
        fn_80100C24(0);
    }
}

s32 fn_80036D88(void) {
    s32 var_r3;
    void *temp_r3;
    void *var_r3_2;

    if ((u32) M2C_FIELD(lbl_803504E8, u32 *, 0x10) != 0U) {
        return 1;
    }
    temp_r3 = fn_800A7338(M2C_FIELD(lbl_803504E8, s32 *, 0x278), 0);
    if (temp_r3 != NULL) {
        var_r3_2 = M2C_FIELD(temp_r3, void **, 0x1D4);
    } else {
        var_r3_2 = NULL;
    }
    if (var_r3_2 != NULL) {
        var_r3 = M2C_FIELD(var_r3_2, s32 *, 0x10);
    } else {
        var_r3 = 0;
    }
    return var_r3 != 0;
}

void main(s32 arg0, s32 arg1, M2C_UNK arg_sp0) {
    M2C_UNK sp8;
    s32 temp_r25_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r27_2;
    s8 var_r0_2;
    u32 temp_r25;
    u32 temp_r26;
    u32 temp_r27;
    u32 temp_r9;
    u32 var_r0;
    u32 var_r25_2;
    u16 var_r25_3;
    u64 temp_ret;
    u8 **var_r25;
    u8 temp_r3;
    u8 var_r28;
    u8 var_r3;
    s32 var_r27;

    switch ((s32) lbl_80350520) {                   /* irregular */
    case 0x100:
        lbl_8034E94C = &lbl_8034E970;
        break;
    case 0x5:
        lbl_80350520 = 0;
        /* fallthrough */
    default:
        lbl_8034E94C = (long *)(*((u8 *)lbl_80223318 + 0x244 + (lbl_80350520 * 4)));
        break;
    }
    fn_80038038(0xF00000);
    fn_80034404();
    fn_80034858();
    var_r25 = (unsigned char **)(arg1 + 4);
    var_r27 = 1;
    while (var_r27 < arg0) {
        if ((s32) **var_r25 != 0x2D) {
            if ((u32) lbl_803504E8 == 0U) {
                fn_80028130(lbl_803504F0);
                fn_80014C98();
                lbl_803504E8 = (void *)(fn_80034CC8(*var_r25));
            } else if ((u32) lbl_80350508 == 0U) {
                var_r0 = (unsigned long)(__nw__FUl(4));
                if (var_r0 != 0U) {
                    var_r0 = string_ctor_cstr(*var_r25, &sp8);
                }
                lbl_80350508 = var_r0;
            }
        }
        var_r25 += 4;
        var_r27 += 1;
    }
    if ((u32) lbl_803504E8 == 0U) {
        lbl_803504E8 = (void *)(fn_80034CC8());
    }
    fn_80034C64();
    fn_80034D20(lbl_803504E8);
    var_r26 = 0;
    while (1) {
        VIWaitForRetrace();
        fn_8007B1EC(0);
        if ((u32) ((s8) M2C_FIELD(lbl_8031EA64, u8 *, 0x43) + 1) > 1U) {
            var_r26 += 1;
            if (var_r26 < 0x1E) {
                continue;
            }
        }
        break;
    }
    temp_r27 = (PadGetButton(0) >> 9U) & 1;
    temp_r26 = VIGetDTVStatus() != 0;
    temp_r25 = OSGetProgressiveMode() != 0;
    fn_80034700();
    temp_r3 = M2C_FIELD(fn_80034700(), u8 *, 1);
    var_r0_2 = 0;
    if ((temp_r26 != 0) && ((temp_r27 != 0) || (temp_r25 != 0)) && (temp_r3 == 0)) {
        var_r0_2 = 1;
    }
    lbl_8035056C = var_r0_2;
    HSD_VISetUserPreRetraceCallback(fn_800346C8);
    OSDisableInterrupts();
    lbl_80350540 = 0U;
    OSRestoreInterrupts();
    HSD_VISetBlack(0);
    fn_80034D24();
    var_r28 = 1;
    while (var_r28 != 0) {
        fn_800359C4();
        if ((s32) lbl_8035050C <= 2) {
            fn_80100DA0();
            HSD_VIWaitXFBFlushNoYield();
            fn_80034D24();
            if ((s32) M2C_FIELD(lbl_803504EC, s32 *, 4) < 0) {
                fn_80014C68(0);
                OSPanic((u8 *)lbl_80223318 + 0x270, 0xB9D, &lbl_8034E974);
            }
        }
        var_r27_2 = 0;
        if (fn_80036D88() != 0) {
            var_r27_2 = 1;
            var_r25_2 = 0U;
            OSDisableInterrupts();
            if ((u32) lbl_80350540 != 0U) {
                var_r25_2 = lbl_80350540;
                lbl_80350540 = var_r25_2 - 1;
            }
            OSRestoreInterrupts();
            if (var_r25_2 == 1U) {
                VIWaitForRetrace();
            }
        }
        while (1) {
            var_r25_3 = 0U;
            OSDisableInterrupts();
            if ((u32) lbl_80350540 != 0U) {
                var_r25_3 = lbl_80350540;
                lbl_80350540 = var_r25_3 - 1;
            }
            OSRestoreInterrupts();
            if (var_r25_3 != 0U) {
                var_r27_2 += 1;
                continue;
            }
            break;
        }
        var_r26_2 = 0;
        while (1) {
            if (var_r26_2 < var_r27_2) {
                if ((s8) lbl_80350588 == 0) {
                    lbl_80350587 = 0;
                    lbl_80350588 = 1;
                }
                fn_8007B1EC(1);
                temp_r25_2 = Scr_GetGlobalInt(0xCBC);
                temp_ret = OSGetTime();
                temp_r8 = temp_r25_2 * 0x3C;
                temp_r9 = (u32) *(u32 *)0x800000F8 >> 2U;
                temp_r7 = 0 * temp_r8;
                temp_r8_2 = temp_r9 * temp_r8;
                temp_r6 = MULTU_HI(temp_r9, temp_r8) + temp_r7 + (temp_r9 * (temp_r8 >> 0x1F));
                OSTicksToCalendarTime(temp_r6 + temp_ret + M2C_CARRY, temp_r8_2 + (u32) temp_ret, lbl_802C0248, temp_r6, temp_r7, temp_r8_2, temp_r9);
                Scr_SetGlobalInt(0xCBF, M2C_FIELD(lbl_802C0248, s32 *, 0x14));
                Scr_SetGlobalInt(0xCC0, M2C_FIELD(lbl_802C0248, s32 *, 0x10) + 1);
                Scr_SetGlobalInt(0xCC1, M2C_FIELD(lbl_802C0248, s32 *, 0xC));
                Scr_SetGlobalInt(0xCC4, M2C_FIELD(lbl_802C0248, s32 *, 8));
                Scr_SetGlobalInt(0xCC5, M2C_FIELD(lbl_802C0248, s32 *, 4));
                Scr_SetGlobalInt(0xCC6, M2C_FIELD(lbl_802C0248, s32 *, 0));
                Scr_SetGlobalInt(0xCC2, M2C_FIELD(lbl_802C0248, s32 *, 0x18));
                Scr_SetGlobalInt(0xCC3, M2C_FIELD(lbl_802C0248, s32 *, 0x1C));
                Scr_SetGlobalInt(0xCC7, M2C_FIELD(lbl_802C0248, s32 *, 0x20));
                Scr_SetGlobalInt(0xCC8, M2C_FIELD(lbl_802C0248, s32 *, 0x24));
                fn_800251EC(lbl_803504EC);
                if ((u8) lbl_80350587 != 0) {
                    var_r28 = fn_80035358();
                } else if (fn_80034554() != 0) {
                    lbl_80350587 = 1;
                }
                fn_8007B0B4();
                fn_800826C0(0);
                if (var_r28 != 0) {
                    var_r3 = 0;
                    if (((u8) M2C_FIELD(lbl_803504EC, u8 *, 0x11) != 0) || ((s32) M2C_FIELD(lbl_803504EC, s32 *, 0xC) != 0)) {
                        var_r3 = 1;
                    }
                    if ((var_r3 == 0) && ((s32) lbl_8035050C <= 2)) {
                        var_r26_2 += 1;
                        continue;
                    }
                }
            }
            break;
        }
    }
    fn_8009BD80((unsigned long)(lbl_803504E8), 1);
    string_dtor(lbl_80350504, 1);
    fn_80034C20();
    OSPanic((u8 *)lbl_80223318 + 0x270, 0xC27, &lbl_8034E97C);
}

void *CreateMCard(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x4B0) = 0;
    if ((u32) lbl_80350590 == 0U) {
        lbl_80350590 = GetTextOrDefault(0x6E7, lbl_802235D8);
    }
    return arg0;
}

s32 fn_800372E8(u32 arg0, u32 arg1, s32 arg2) {
    M2C_UNK *var_r31;
    s32 var_r30;
    u8 *var_r0;
    u8 *var_r4;

    var_r4 = __nw__FUl(0x18);
    if (var_r4 != NULL) {
        var_r4 = fn_800A1444(arg1);
    }
    lbl_80350594 = var_r4;
    lbl_8034E988 = arg2;
    lbl_80350598 = NULL;
    if (arg0 != 0U) {
        var_r0 = __nw__FUl(0x18);
        if (var_r0 != NULL) {
            var_r0 = fn_800A1444(arg0);
        }
        lbl_80350598 = var_r0;
    }
    while (1) {
        if (M2C_FIELD(M2C_FIELD(lbl_80350594, u8 **, 8), u8 (**)(u8 *), 0xC)(lbl_80350594) == 0) {
            continue;
        }
        if (((u8 *) lbl_80350598 != NULL) && (M2C_FIELD(M2C_FIELD(lbl_80350598, u8 **, 8), u8 (**)(), 0xC)() == 0)) {
            continue;
        }
        break;
    }
    if ((u8 *) lbl_80350598 != NULL) {
        memcpy(lbl_802C0588, (const void *)(M2C_FIELD(*fn_800A1618(NULL), s32 *, 8)), 0xC00);
        memcpy((u8 *)lbl_802C0588 + 0xC00, (const void *)(M2C_FIELD(M2C_FIELD(fn_800A1618(lbl_80350598, 0), u8 **, 4), s32 *, 8)), 0x200);
    }
    var_r30 = 0;
    var_r31 = lbl_802C1388;
    while (var_r30 < (s32) lbl_8034E988) {
        memcpy(var_r31, (const void *)(M2C_FIELD(*fn_800A1618(lbl_80350594, var_r30), s32 *, 8)), 0x800);
        var_r31 += 0x800;
        var_r30 += 1;
    }
    return 1;
}

s32 method_probeMCard(void *arg0) {
    s32 temp_r3;

    temp_r3 = CARDProbeEx(M2C_FIELD(arg0, s32 *, 0), ((u8 *)arg0) + 8, ((u8 *)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r3;
    return temp_r3;
}

s32 method_getSectorSize(void *arg0) {
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = CARDGetSectorSize(M2C_FIELD(arg0, s32 *, 0));
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_r3 < 0) {
            return temp_r3;
        }
    }
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 method_mountMCard(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x10) == 0U) {
        M2C_FIELD(arg0, u32 *, 0x10) = OSAllocFromHeap(lbl_8034FE78, 0xA000);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = fn_800DBF34(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u32 *, 0x10), 0);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x4B0) == 0U) {
        M2C_FIELD(arg0, u32 *, 0x4B0) = OSAllocFromHeap(lbl_8034FE78, M2C_FIELD(arg0, s32 *, 4));
    }
    fn_801442A8(((s32)arg0) + 0x14, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u32 *, 0x4B0));
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 method_mountMCardAsync(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x10) == 0U) {
        M2C_FIELD(arg0, u32 *, 0x10) = OSAllocFromHeap(lbl_8034FE78, 0xA000);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = CARDMountAsync(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u32 *, 0x10), 0, 0);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x4B0) == 0U) {
        M2C_FIELD(arg0, u32 *, 0x4B0) = OSAllocFromHeap(lbl_8034FE78, M2C_FIELD(arg0, s32 *, 4));
    }
    fn_801442A8(((s32)arg0) + 0x14, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u32 *, 0x4B0));
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 method_unmountMCard(void *arg0) {
    u32 temp_r4;
    u32 temp_r4_2;

    M2C_FIELD(arg0, s32 *, 0xC) = CARDUnmount(M2C_FIELD(arg0, s32 *, 0));
    temp_r4 = M2C_FIELD(arg0, u32 *, 0x10);
    if (temp_r4 != 0U) {
        OSFreeToHeap(lbl_8034FE78, (s32) temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, u32 *, 0x4B0);
    if (temp_r4_2 != 0U) {
        OSFreeToHeap(lbl_8034FE78, (s32) temp_r4_2);
    }
    M2C_FIELD(arg0, u32 *, 0x4B0) = 0U;
    M2C_FIELD(arg0, u32 *, 0x10) = 0U;
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void method_checkMCard(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = CARDCheck(M2C_FIELD(arg0, s32 *, 0));
}

void method_checkMCardAsync(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = CARDCheckAsync(M2C_FIELD(arg0, s32 *, 0), 0);
}

void method_formatMCard(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = CARDFormat(M2C_FIELD(arg0, s32 *, 0));
}

void method_formatMCardAsync(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = CARDFormatAsync(M2C_FIELD(arg0, s32 *, 0), 0);
}

void method_renameFile(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = __CARDSetStatusEx(M2C_FIELD(arg0, s32 *, 0));
}

s32 method_renameFileAsync(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = CARDRenameAsync(M2C_FIELD(arg0, s32 *, 0), (u8 *) arg1, (u8 *) arg2, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r3;
    return temp_r3;
}

void method_deleteFile(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = fn_800DDBF0(M2C_FIELD(arg0, s32 *, 0));
}

s32 method_deleteFileAsync(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = CARDDeleteAsync(M2C_FIELD(arg0, s32 *, 0), arg1, NULL);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r3;
    return temp_r3;
}

void method_setAttr(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = CARDSetAttributes(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x34), (u8) (arg1 | 4));
}

void method_setAttrAsync(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = CARDSetAttributesAsync(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x34), (u8) (arg1 | 4), 0);
}

void method_getResultCode(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = CARDGetResultCode(M2C_FIELD(arg0, s32 *, 0));
}

s32 fn_800378E4(void *arg0, s32 *arg1, s32 *arg2) {
    s32 spC;
    s32 sp8;

    M2C_FIELD(arg0, s32 *, 0xC) = CARDFreeBlocks(M2C_FIELD(arg0, s32 *, 0), &spC, &sp8);
    if (arg1 != NULL) {
        *arg1 = spC;
    }
    if (arg2 != NULL) {
        *arg2 = sp8;
    }
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 method_getSerialNo(void *arg0, void *arg1) {
    s32 spC;
    s32 sp8;

    M2C_FIELD(arg0, s32 *, 0xC) = CARDGetSerialNo(M2C_FIELD(arg0, s32 *, 0), &sp8);
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 4) = spC;
        M2C_FIELD(arg1, s32 *, 0) = sp8;
    }
    sp8 = M2C_FIELD(arg0, s32 *, 0xC);
    return sp8;}

void fn_800379BC(s32 arg0, s32 arg1) {
    lbl_8035059C = arg1;
}
