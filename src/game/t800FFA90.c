/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
M2C_UNK OSReport(void *);
u32 *__va_arg(s32 *, M2C_UNK);
extern s32 lbl_80350CCC;
void fn_801094FC();

M2C_UNK DVDInit();
s32 GXInit(s32);
M2C_UNK VIWaitForRetrace();
M2C_UNK HSD_VIInit(s32 *, s32, s32, s32, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK fn_80107CA4();
extern M2C_UNK lbl_8031D300;
extern M2C_UNK lbl_8031D30C;
extern void *lbl_803501CC;
extern s32 lbl_803501D4;
extern s32 lbl_803501D8;
extern s32 lbl_80350CB8;
extern s32 lbl_80350CC0;
extern s32 lbl_80352A78;
u32 OSAllocFromArenaLo();
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A9C40;
extern M2C_UNK lbl_802A9C50;
extern M2C_UNK lbl_802A9C74;
M2C_UNK GXInitLightAttn(M2C_UNK *, f32, f32, f32, f32, f32, f32);
M2C_UNK fn_800E2A08(M2C_UNK *, f32, f32, f32);
M2C_UNK fn_800E2A18(M2C_UNK *, f32, f32, f32);
M2C_UNK GXInitLightColor(M2C_UNK *, s32 *);
M2C_UNK GXLoadLightObjImm(M2C_UNK *, s32);
M2C_UNK HSD_StateInvalidate(M2C_UNK);
s32 HSD_Index2LightID(s32);
extern s32 lbl_803501DC;
extern f32 lbl_80351FD0;
extern f32 lbl_80351FD4;
s32 OSGetArenaHi();
s32 OSGetArenaLo();
void OSSetArenaLo();
s32 fn_800ABB64();
s32 fn_800ABBE4();
s32 OSGetPhysicalMemSize();
void HSD_ObjSetHeap();
extern s32 lbl_803501C8;
extern u32 lbl_80350CA8;
extern u32 lbl_80350CAC;
extern u32 lbl_80350CB0;
extern u32 lbl_80350CB4;
extern s32 lbl_80350CC4;
extern s32 lbl_80350CC8;
s32 fn_80005840();
s32 OSAllocFromHeap(s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_803501E0;
void OSFreeToHeap();
M2C_UNK OSCheckHeap();
M2C_UNK fn_800ABC50(s32);
extern s32 lbl_80350CD4;
M2C_UNK fn_800E1034();
M2C_UNK GXInvalidateTexAll();
M2C_UNK fn_800E517C(s32, s32);
M2C_UNK fn_800E5304(u8, u32);
extern M2C_UNK lbl_8031D320;
extern s32 lbl_803501D0;
extern s32 lbl_80350CBC;
extern s32 lbl_80350CD0;
M2C_UNK HSD_RenderInitAllocData();
M2C_UNK HSD_AObjInitAllocData();
M2C_UNK HSD_FObjInitAllocData();
M2C_UNK HSD_ZListInitAllocData();
M2C_UNK HSD_VecInitAllocData();
M2C_UNK HSD_MtxInitAllocData();
M2C_UNK HSD_ListInitAllocData();
M2C_UNK HSD_IDInitAllocData();
M2C_UNK HSD_ListInitAllocData_801091B0();
M2C_UNK HSD_ShadowInitAllocData();
M2C_UNK OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK VIConfigure();
M2C_UNK VIFlush();
M2C_UNK VISetNextFrameBuffer(s32, s32);
M2C_UNK VISetBlack(s32);
extern M2C_UNK lbl_802A9E58;
extern M2C_UNK lbl_803501E8;
extern s32 lbl_80350CD8;
extern s32 lbl_80350CDC;
M2C_UNK GXPixModeSync();
M2C_UNK GXSetDispCopySrc(M2C_UNK, M2C_UNK, u16, u16);
M2C_UNK GXSetDispCopyDst(u16, u16);
M2C_UNK GXSetCopyClamp(M2C_UNK);
u16 GXSetDispCopyYScale();
M2C_UNK GXSetCopyClear(s32 *, s32);
M2C_UNK GXSetCopyFilter();
M2C_UNK GXSetDispCopyGamma(s32);
M2C_UNK GXCopyDisp(M2C_UNK *, M2C_UNK);
M2C_UNK HSD_StateSetZMode(u8, M2C_UNK, M2C_UNK);
M2C_UNK HSD_StateSetColorUpdate(u8);
M2C_UNK HSD_StateSetAlphaUpdate(u8);
extern M2C_UNK lbl_802A9E64;
extern M2C_UNK lbl_8031D520;
extern f32 lbl_80351FD8;
M2C_UNK fn_800E15B0();
M2C_UNK GXDrawDone(M2C_UNK *);

void fn_800FFA90(void);
void fn_800FFBCC(void);
u32 *fn_800FFBD0();
s32 HSD_AllocateFifo();
void fn_800FFD54(void);
void HSD_OSInit();
s32 HSD_MemAlloc(s32 arg0);
void HSD_Free(s32 arg0);
void fn_80100038(void);
void _HSD_MemClearDefaultCB(void);
s32 _HSD_MemCheckOwnDefaultCB(u32 arg0);
s32 fn_801000E8(void);
void fn_801000F0(s32 arg0);
void fn_80100190(void);
void fn_8010019C(s32 arg0);
void HSD_ObjInit(void);
s32 fn_801001F0(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8);
s32 HSD_VISetUserPreRetraceCallback(s32 arg0);
void HSD_VIPreRetraceCB(s32 arg0);
void HSD_VIPostRetraceCB(s32 arg0);
void HSD_VIGXDrawDoneCB(void);
s32 fn_801009BC(void);
void HSD_VICopyEFB2XFBPtr(void *arg0, M2C_UNK *arg1, s32 arg2);
void fn_80100C24(s32 arg0);
void fn_80100DA0(M2C_UNK arg_sp0);
void HSD_VIWaitXFBFlushNoYield(void);
void fn_801010DC(void);
s32 fn_8010118C(void);
s32 fn_80101220(void);
s32 fn_8010129C(s32 arg0);
s32 fn_80101384(s32 arg0);
void HSD_VISetConfigure(void *arg0);

void fn_800FFA90(void) {
    s32 sp8[22];
    s32 temp_r10;

    DVDInit();
    fn_800FFBD0(lbl_803501D8, lbl_803501CC);
    HSD_AllocateFifo(lbl_803501D4);
    lbl_80350CB8 = GXInit(lbl_803501D4);
    M2C_FIELD(&lbl_8031D30C, s32 *, 0xC) = (s32) lbl_803501D4;
    HSD_OSInit(&lbl_8031D30C);
    M2C_FIELD(sp8, s32 *, 0x0) = M2C_FIELD(lbl_803501CC, s32 *, 0);
    M2C_FIELD(sp8, s32 *, 0x4) = M2C_FIELD(lbl_803501CC, s32 *, 4);
    M2C_FIELD(sp8, s32 *, 0x8) = M2C_FIELD(lbl_803501CC, s32 *, 8);
    M2C_FIELD(sp8, s32 *, 0xC) = M2C_FIELD(lbl_803501CC, s32 *, 0xC);
    M2C_FIELD(sp8, s32 *, 0x10) = M2C_FIELD(lbl_803501CC, s32 *, 0x10);
    M2C_FIELD(sp8, s32 *, 0x14) = M2C_FIELD(lbl_803501CC, s32 *, 0x14);
    M2C_FIELD(sp8, s32 *, 0x18) = M2C_FIELD(lbl_803501CC, s32 *, 0x18);
    M2C_FIELD(sp8, s32 *, 0x1C) = M2C_FIELD(lbl_803501CC, s32 *, 0x1C);
    M2C_FIELD(sp8, s32 *, 0x20) = M2C_FIELD(lbl_803501CC, s32 *, 0x20);
    M2C_FIELD(sp8, s32 *, 0x24) = M2C_FIELD(lbl_803501CC, s32 *, 0x24);
    M2C_FIELD(sp8, s32 *, 0x28) = M2C_FIELD(lbl_803501CC, s32 *, 0x28);
    M2C_FIELD(sp8, s32 *, 0x2C) = M2C_FIELD(lbl_803501CC, s32 *, 0x2C);
    M2C_FIELD(sp8, s32 *, 0x30) = M2C_FIELD(lbl_803501CC, s32 *, 0x30);
    M2C_FIELD(sp8, s32 *, 0x34) = M2C_FIELD(lbl_803501CC, s32 *, 0x34);
    temp_r10 = M2C_FIELD(lbl_803501CC, s32 *, 0x38);
    M2C_FIELD(sp8, s32 *, 0x38) = temp_r10;
    M2C_FIELD(sp8, s32 *, 0x3C) = 1;
    M2C_FIELD(sp8, s8 *, 0x40) = 1;
    M2C_FIELD(sp8, s32 *, 0x44) = 0;
    M2C_FIELD(sp8, s32 *, 0x48) = lbl_80352A78;
    M2C_FIELD(sp8, s32 *, 0x4C) = 0xFFFFFF;
    M2C_FIELD(sp8, s8 *, 0x50) = 1;
    M2C_FIELD(sp8, s8 *, 0x51) = 1;
    M2C_FIELD(sp8, s8 *, 0x52) = 1;
    HSD_VIInit(sp8, M2C_FIELD(&lbl_8031D300, s32 *, 0), M2C_FIELD(&lbl_8031D300, s32 *, 4), M2C_FIELD(&lbl_8031D300, s32 *, 8), lbl_80352A78, 0, 1, temp_r10);
    fn_800FFD54();
    fn_800FFBCC();
    fn_80107CA4();
    VIWaitForRetrace();
    HSD_ObjInit();
    lbl_80350CC0 = 1;
}

void fn_800FFBCC(void) {

}

u32 *fn_800FFBD0(s32 arg0, void *arg1, M2C_UNK arg_sp0) {
    s32 temp_r26;
    u32 var_r27;
    u32 *var_r28;
    u32 *var_r5;
    u32 temp_r0;
    u32 temp_r3;
    u32 var_ctr;
    u32 var_ctr_2;
    u8 var_r3;

    if (arg1 == NULL) {
        return NULL;
    }
    /* draft: did not compile: var_r28 = &lbl_8031D300; */
    var_r27 = 0;
    temp_r26 = ((M2C_FIELD(arg1, u16 *, 4) + 0xF) & 0xFFF0) * M2C_FIELD(arg1, u16 *, 8) * 2;
    M2C_FIELD(&lbl_8031D30C, s32 *, 8) = (s32) (temp_r26 * arg0);
loop_6:
    if (var_r27 < arg0) {
        temp_r3 = OSAllocFromArenaLo(temp_r26, 0x20);
        *var_r28 = temp_r3;
        if (temp_r3 == 0U) {
            HSD_Panic(&lbl_802A9C40, 0xF0, &lbl_802A9C50);
        }
        var_r28 += 4;
        var_r27 += 1;
        goto loop_6;
    }
    var_r3 = 3 - arg0;
    /* draft: did not compile: var_r5 = &(&lbl_8031D300)[arg0]; */
    if (arg0 < 3) {
        temp_r0 = var_r3 >> 3U;
        var_ctr = temp_r0;
        if (temp_r0 != 0) {
            do {
                M2C_FIELD(var_r5, u32 *, 0) = 0U;
                M2C_FIELD(var_r5, s32 *, 4) = 0;
                M2C_FIELD(var_r5, s32 *, 8) = 0;
                M2C_FIELD(var_r5, s32 *, 0xC) = 0;
                M2C_FIELD(var_r5, s32 *, 0x10) = 0;
                M2C_FIELD(var_r5, s32 *, 0x14) = 0;
                M2C_FIELD(var_r5, s32 *, 0x18) = 0;
                M2C_FIELD(var_r5, s32 *, 0x1C) = 0;
                var_r5 += 0x20;
                var_ctr -= 1;
            } while (var_ctr != 0);
            var_r3 &= 7;
            if (var_r3 != 0) {
                goto block_11;
            }
        } else {
block_11:
            var_ctr_2 = var_r3;
            do {
                *var_r5 = 0U;
                var_r5 += 4;
                var_ctr_2 -= 1;
            } while (var_ctr_2 != 0);
        }
    }
    return 0;
}

s32 HSD_AllocateFifo(void) {
    s32 temp_r3;

    temp_r3 = OSAllocFromArenaLo(0x20);
    if (temp_r3 == 0) {
        HSD_Panic(&lbl_802A9C40, 0x103, &lbl_802A9C74);
    }
    return temp_r3;
}

void fn_800FFD54(void) {
    M2C_UNK spC;
    s32 sp8;
    s32 var_r31;

    fn_800E2A08(&spC, 1.0f, 0.0f, 0.0f);
    fn_800E2A18(&spC, 1.0f, 0.0f, 0.0f);
    GXInitLightAttn(&spC, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f);
    sp8 = lbl_803501DC;
    GXInitLightColor(&spC, &sp8);
    var_r31 = 0;
    do {
        GXLoadLightObjImm(&spC, HSD_Index2LightID(var_r31));
        var_r31 += 1;
    } while (var_r31 < 8);
    HSD_StateInvalidate(-1);
}

void HSD_OSInit(void) {
    s32 (*sp18)(u32);
    void (*sp14)();
    void (*sp10)();
    void (*spC)(s32);
    s32 (*sp8)(s32);
    s32 temp_r31;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    u32 temp_r0;
    u32 temp_r31_2;
    u32 temp_r3;
    u32 temp_r4;

    OSGetArenaLo();
    OSGetArenaHi();
    M2C_FIELD(&lbl_8031D30C, s32 *, 0) = OSGetPhysicalMemSize();
    temp_r31 = OSGetArenaLo();
    M2C_FIELD(&lbl_8031D30C, s32 *, 4) = (s32) ((((M2C_FIELD(&lbl_8031D30C, s32 *, 0) - OSGetArenaHi()) + temp_r31) - M2C_FIELD(&lbl_8031D30C, s32 *, 8)) - M2C_FIELD(&lbl_8031D30C, s32 *, 0xC));
    if ((s32) lbl_80350CC8 == 0) {
        sp8 = HSD_MemAlloc;
        spC = HSD_Free;
        sp14 = fn_80100038;
        sp10 = _HSD_MemClearDefaultCB;
        sp18 = _HSD_MemCheckOwnDefaultCB;
        fn_801094FC(&sp8, 0x14U);
        temp_r3 = lbl_80350CB0;
        if (temp_r3 != 0) {
            temp_r4 = lbl_80350CB4;
            if (temp_r4 != 0) {
                lbl_80350CA8 = temp_r3;
                lbl_80350CAC = temp_r4;
                lbl_80350CB0 = 0;
                lbl_80350CB4 = 0;
                temp_r3_2 = fn_800ABBE4((s32) temp_r3, (s32) temp_r4);
                lbl_803501C8 = temp_r3_2;
                fn_800ABB64(temp_r3_2);
                temp_r3_3 = lbl_80350CAC - lbl_80350CA8;
                M2C_FIELD(&lbl_8031D30C, s32 *, 0x10) = temp_r3_3;
                HSD_ObjSetHeap(temp_r3_3, 0);
                return;
            }
        }
        temp_r31_2 = (OSGetArenaLo() + 0x1F) & 0xFFFFFFE0;
        temp_r3_4 = OSGetArenaHi();
        lbl_80350CA8 = temp_r31_2;
        if ((s32) lbl_80350CC4 > 0) {
            temp_r0 = temp_r31_2 + lbl_80350CC4;
            lbl_80350CAC = temp_r0;
            if (temp_r0 > (u32) temp_r3_4) {
                lbl_80350CAC = (u32) temp_r3_4;
            }
            lbl_80350CAC &= 0xFFFFFFE0;
        } else {
            lbl_80350CAC = temp_r3_4 & 0xFFFFFFE0;
        }
        temp_r3_5 = fn_800ABBE4((s32) lbl_80350CA8, (s32) lbl_80350CAC);
        lbl_803501C8 = temp_r3_5;
        fn_800ABB64(temp_r3_5);
        temp_r3_6 = lbl_80350CAC - lbl_80350CA8;
        M2C_FIELD(&lbl_8031D30C, s32 *, 0x10) = temp_r3_6;
        HSD_ObjSetHeap(temp_r3_6, 0);
        OSSetArenaLo((s32) lbl_80350CAC);
    }
}

s32 HSD_MemAlloc(s32 arg0) {
    s32 temp_r3;

    if (arg0 == 0) {
        return 0;
    }
    fn_80005840();
    temp_r3 = OSAllocFromHeap(arg0);
    switch (temp_r3) {
    case 0:
            __assert(&lbl_802A9C40, 0x179, &lbl_803501E0);
        break;
    }
    return temp_r3;
}

void HSD_Free(s32 arg0) {
    OSFreeToHeap(fn_80005840(), arg0);
}

void fn_80100038(void) {
    fn_80005840();
    OSCheckHeap();
}

void _HSD_MemClearDefaultCB(void) {
    fn_800ABC50(lbl_803501C8);
    if (((u32) lbl_80350CB0 != 0U) && ((u32) lbl_80350CB4 != 0U)) {
        lbl_80350CA8 = lbl_80350CB0;
        lbl_80350CAC = lbl_80350CB4;
        lbl_80350CB0 = 0U;
        lbl_80350CB4 = 0U;
    }
    lbl_803501C8 = fn_800ABBE4(lbl_80350CA8, lbl_80350CAC);
    fn_800ABB64();
}

s32 _HSD_MemCheckOwnDefaultCB(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (((u32) lbl_80350CA8 <= arg0) && (arg0 < (u32) lbl_80350CAC)) {
        var_r4 = 1;
    }
    return var_r4;
}

s32 fn_801000E8(void) {
    return lbl_80350CD4;
}

void fn_801000F0(s32 arg0) {
    lbl_80350CD4 = arg0;
    if ((u8) M2C_FIELD(&lbl_8031D320, u8 *, 0x19) != 0) {
        fn_800E517C(2, lbl_803501D0);
    } else {
        fn_800E517C(lbl_80350CBC, 0);
    }
    fn_800E5304(M2C_FIELD(&lbl_8031D320, u8 *, 0x18), (u32) (M2C_FIELD(&lbl_8031D320, u16 *, 8) - M2C_FIELD(&lbl_8031D320, u16 *, 0x10)) >> 0x1FU);
    if ((s32) lbl_80350CD0 != 0) {
        if (lbl_80350CD0 & 1) {
            fn_800E1034();
        }
        if (lbl_80350CD0 & 2) {
            GXInvalidateTexAll();
        }
        lbl_80350CD0 = 0;
    }
}

void fn_80100190(void) {

}

void fn_8010019C(s32 arg0) {
    lbl_80350CD0 |= arg0;
}

void HSD_ObjInit(void) {
    HSD_ListInitAllocData_801091B0();
    HSD_AObjInitAllocData();
    HSD_FObjInitAllocData();
    HSD_IDInitAllocData();
    HSD_VecInitAllocData();
    HSD_MtxInitAllocData();
    HSD_ListInitAllocData();
    HSD_RenderInitAllocData();
    HSD_ShadowInitAllocData();
    HSD_ZListInitAllocData();
}

s32 fn_801001F0(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7, M2C_UNK arg_sp8) {
    u32 sp74[5];
    s32 sp68[3];
    s32 sp8[24];
    s32 var_r30;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r31;
    u32 temp_r31_2;

    if (M2C_ERROR(/* Read from unset register $cr0_eq */)) {
        M2C_FIELD(sp8, f64 *, 0x20) = farg0;
        M2C_FIELD(sp8, f64 *, 0x28) = farg1;
        M2C_FIELD(sp8, f64 *, 0x30) = farg2;
        M2C_FIELD(sp8, f64 *, 0x38) = farg3;
        M2C_FIELD(sp8, f64 *, 0x40) = farg4;
        M2C_FIELD(sp8, f64 *, 0x48) = farg5;
        M2C_FIELD(sp8, f64 *, 0x50) = farg6;
        M2C_FIELD(sp8, f64 *, 0x58) = farg7;
    }
    M2C_FIELD(sp8, u32 *, 0x0) = arg0;
    var_r30 = 0;
    M2C_FIELD(sp8, s32 *, 0x4) = arg1;
    M2C_FIELD(sp8, s32 *, 0x8) = arg2;
    M2C_FIELD(sp8, s32 *, 0xC) = arg3;
    M2C_FIELD(sp8, s32 *, 0x10) = arg4;
    M2C_FIELD(sp8, s32 *, 0x14) = arg5;
    M2C_FIELD(sp8, s32 *, 0x18) = arg6;
    M2C_FIELD(sp8, s32 *, 0x1C) = arg7;
    if ((s32) lbl_80350CC0 != 0) {
        if ((s32) lbl_80350CCC == 0) {
            OSReport((u8 *)&lbl_802A9C40 + 0xEC);
            lbl_80350CCC = 1;
        }
        return 0;
    }
    M2C_FIELD(sp68, s32 *, 0x0) = 0x01000000;
    M2C_FIELD(sp68, M2C_UNK* *, 0x4) = &arg_sp8;
    M2C_FIELD(sp68, u32* *, 0x8) = (unsigned long *)(sp8);
    switch (arg0) {
    case 0:
        temp_r0 = *__va_arg(sp68, 1);
        if (temp_r0 != 0U) {
            lbl_803501D4 = temp_r0;
            var_r30 = 1;
        }
        break;
    case 1:
        temp_r0_2 = *__va_arg(sp68, 1);
        if (temp_r0_2 != 0U) {
            lbl_803501D8 = temp_r0_2;
            var_r30 = 1;
        }
        break;
    case 5:
        temp_r31 = *__va_arg(sp68, 1);
        if (temp_r31 < OSGetPhysicalMemSize()) {
            lbl_80350CC4 = temp_r31;
            var_r30 = 1;
        }
        break;
    case 6:
        temp_r31_2 = *__va_arg(sp68, 1);
        temp_r0_3 = *__va_arg(sp68, 1);
        var_r30 = 1;
        lbl_80350CB0 = temp_r31_2;
        lbl_80350CB4 = temp_r0_3;
        break;
    case 7:
        sp74[0] = *__va_arg(sp68, 1);
        sp74[1] = *__va_arg(sp68, 1);
        sp74[2] = *__va_arg(sp68, 1);
        sp74[3] = *__va_arg(sp68, 1);
        sp74[4] = *__va_arg(sp68, 1);
        if ((u32) *__va_arg(sp68, 1) != 0U) {
            OSReport((u8 *)&lbl_802A9C40 + 0x128);
            OSReport((u8 *)&lbl_802A9C40 + 0x14C);
        } else {
            fn_801094FC(sp74, 0x14);
            var_r30 = 1;
            lbl_80350CC8 = 1;
        }
        break;
    case 4:
        temp_r0_4 = *__va_arg(sp68, 1);
        if (temp_r0_4 != 0U) {
            lbl_803501CC = (void *)(temp_r0_4);
            var_r30 = 1;
        }
        break;
    case 2:
        OSReport((u8 *)&lbl_802A9C40 + 0x128);
        OSReport((u8 *)&lbl_802A9C40 + 0x188);
        if ((s32) *__va_arg(sp68, 1) == 0) {
            var_r30 = 1;
        }
        break;
    case 3:
        OSReport((u8 *)&lbl_802A9C40 + 0x128);
        OSReport((u8 *)&lbl_802A9C40 + 0x1C0);
        break;
    }
    return var_r30;
}



#pragma push
#pragma peephole off
#pragma pop












