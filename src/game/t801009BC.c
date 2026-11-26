/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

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
u32 OSGetArenaHi();
s32 OSGetArenaLo(M2C_UNK *);
M2C_UNK OSSetArenaLo(u32);
M2C_UNK fn_800ABB64();
s32 fn_800ABBE4(u32, u32);
s32 OSGetPhysicalMemSize();
M2C_UNK HSD_ObjSetHeap(s32, M2C_UNK, M2C_UNK *, u32);
extern s32 lbl_803501C8;
extern u32 lbl_80350CA8;
extern u32 lbl_80350CAC;
extern u32 lbl_80350CB0;
extern u32 lbl_80350CB4;
extern s32 lbl_80350CC4;
extern s32 lbl_80350CC8;
M2C_UNK fn_80005840();
s32 OSAllocFromHeap(s32);
void __assert();
extern M2C_UNK lbl_803501E0;
M2C_UNK OSFreeToHeap(s32);
M2C_UNK OSCheckHeap();
M2C_UNK fn_800ABC50(s32);
extern s32 lbl_80350CD4;
M2C_UNK fn_800E1034();
M2C_UNK GXInvalidateTexAll();
M2C_UNK fn_800E517C(s32, s32);
M2C_UNK fn_800E5304(u8, u32);
extern M2C_UNK lbl_8031D320[];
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
s32 OSDisableInterrupts();
s32 OSRestoreInterrupts();
M2C_UNK VIConfigure();
M2C_UNK VIFlush();
M2C_UNK VISetNextFrameBuffer(s32, s32);
M2C_UNK VISetBlack(s32);
extern M2C_UNK lbl_802A9E58[];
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
extern M2C_UNK lbl_802A9E64[];
extern M2C_UNK lbl_8031D520[];
extern f32 lbl_80351FD8;
void fn_800E15B0();
void GXDrawDone();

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
void fn_801001F0();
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

















 /* draft: stub */



#pragma push
#pragma peephole off
#pragma pop


s32 fn_801009BC(void) {
    return M2C_FIELD(lbl_8031D320, s32 *, 0x1E0);
}

void HSD_VICopyEFB2XFBPtr(void *arg0, M2C_UNK *arg1, s32 arg2) {
    s32 sp8;
    u16 temp_r0;
    u16 temp_r4;

    GXSetCopyFilter(M2C_FIELD(arg0, u8 *, 0x19), ((u8 *)arg0) + 0x1A, M2C_FIELD(arg0, u8 *, 0x40), ((u8 *)arg0) + 0x32);
    GXSetDispCopyGamma(M2C_FIELD(arg0, s32 *, 0x44));
    HSD_StateSetColorUpdate(M2C_FIELD(arg0, u8 *, 0x50));
    HSD_StateSetAlphaUpdate(M2C_FIELD(arg0, u8 *, 0x51));
    HSD_StateSetZMode(M2C_FIELD(arg0, u8 *, 0x52), 3, 1);
    sp8 = M2C_FIELD(arg0, s32 *, 0x48);
    GXSetCopyClear(&sp8, M2C_FIELD(arg0, s32 *, 0x4C));
    switch (arg2) {                                 /* irregular */
    case 0:
        GXSetCopyClamp(3);
        GXSetDispCopySrc(0, 0, M2C_FIELD(arg0, u16 *, 4), M2C_FIELD(arg0, u16 *, 6));
        temp_r4 = M2C_FIELD(arg0, u16 *, 8);
        GXSetDispCopyDst(M2C_FIELD(arg0, u16 *, 4), GXSetDispCopyYScale(temp_r4, (f32) temp_r4 / (f32) M2C_FIELD(arg0, u16 *, 6)));
        GXCopyDisp(arg1, 1);
    while (1) {
            GXPixModeSync();
            return;
        case 1:
            GXSetDispCopySrc(0, 0, M2C_FIELD(arg0, u16 *, 4), (u16) (M2C_FIELD(arg0, u16 *, 6) - 4));
            GXSetDispCopyDst(M2C_FIELD(arg0, u16 *, 4), GXSetDispCopyYScale(0x3F800000U));
            GXSetCopyClamp(1);
            GXSetDispCopySrc(0, 0, M2C_FIELD(arg0, u16 *, 4), (u16) (M2C_FIELD(arg0, u16 *, 6) - 4));
            GXCopyDisp(arg1, 1);
            GXPixModeSync();
            return;
        case 2:
            GXSetDispCopySrc(0, 0, M2C_FIELD(arg0, u16 *, 4), (u16) (M2C_FIELD(arg0, u16 *, 6) - 4));
            GXSetDispCopyDst(M2C_FIELD(arg0, u16 *, 4), GXSetDispCopyYScale(0x3F800000U));
            GXSetCopyClamp(2);
            temp_r0 = M2C_FIELD(arg0, u16 *, 6) - 4;
            GXSetDispCopySrc(0, 4, M2C_FIELD(arg0, u16 *, 4), temp_r0);
            GXCopyDisp(arg1 + (((M2C_FIELD(arg0, u16 *, 4) + 0xF) & 0xFFF0) * temp_r0 * 2), 1);
            GXSetDispCopySrc(0, 0, M2C_FIELD(arg0, u16 *, 4), 4U);
            GXSetCopyClamp(3);
            GXCopyDisp(lbl_8031D520, 1);
            continue;
        default:
            HSD_Panic(&lbl_803501E8, 0x207, lbl_802A9E64);
            continue;
        break;
    }
    }
}

void fn_80100C24(s32 arg0) {
    s32 temp_cr0_lt;
    s32 var_r29;
    u8 *temp_r4;

    temp_cr0_lt = (s32) M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) < 2;
    if (temp_cr0_lt == 0) {
        var_r29 = -1;
        switch (temp_cr0_lt) {
        case 0:
                while (1) {
                    var_r29 = -1;
                    if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) >= 2) {
                        OSDisableInterrupts();
                        if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 3) {
                            var_r29 = 0;
                        } else if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0xBC) == 3) {
                            var_r29 = 1;
                        } else if ((s32) M2C_FIELD(((u8 *)lbl_8031D320 + 0x60), s32 *, 0xBC) == 3) {
                            var_r29 = 2;
                        } else {
                            var_r29 = -1;
                        }
                        if (var_r29 == -1) {
                            if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 2) {
                                var_r29 = 0;
                            } else {
                                temp_r4 = (u8 *)lbl_8031D320 + 0x60;
                                if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5C) == 2) {
                                    var_r29 = 1;
                                } else if ((s32) M2C_FIELD(temp_r4, s32 *, 0xBC) == 2) {
                                    var_r29 = 2;
                                } else {
                                    var_r29 = -1;
                                }
                            }
                            if (var_r29 != -1) {
                                M2C_FIELD(((u8 *)lbl_8031D320 + (var_r29 * 0x60)), s32 *, 0x5C) = 3;
                            }
                        }
                        OSRestoreInterrupts();
                    }
                    if (var_r29 == -1) {
                        VIWaitForRetrace();
                        continue;
                    }
                    break;
                }
            break;
        }
        HSD_VICopyEFB2XFBPtr(lbl_8031D320, (long *)(M2C_FIELD(((u8 *)lbl_8031D320 + (var_r29 * 0x60)), s32 *, 0x58)), arg0);
        while (fn_801009BC() != 0) {
            fn_800E15B0();
        }
        M2C_FIELD(lbl_8031D320, s32 *, 0x1E0) = 1;
        M2C_FIELD(lbl_8031D320, s32 *, 0x1E4) = var_r29;
        GXDrawDone(lbl_8031D320);
    }
}

void fn_80100DA0(M2C_UNK arg_sp0) {
    s32 temp_r27;
    s32 temp_r27_2;
    s32 temp_r28;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r29;
    u8 *temp_r26;

    if ((s32) (u16)M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) >= 2) {
        temp_r28 = OSDisableInterrupts();
        if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 3) {
            var_r29 = 0;
        } else if ((s32) M2C_FIELD((u16)lbl_8031D320, s32 *, 0xBC) == 3) {
            var_r29 = 1;
        } else if ((s32) M2C_FIELD(((u8 *)lbl_8031D320 + 0x60), s32 *, 0xBC) == 3) {
            var_r29 = 2;
        } else {
            var_r29 = -1;
        }
        if (var_r29 == -1) {
            __assert(&lbl_803501E8, 0x2FB);
        }
        temp_r27 = OSDisableInterrupts();
        temp_r26 = (u8 *)lbl_8031D320 + (var_r29 * 0x60);
        if ((s32) M2C_FIELD(temp_r26, s32 *, 0x5C) != 3) {
            __assert(&lbl_803501E8, 0x24E);
        }
        M2C_STRUCT_COPY((void *)((s32) (temp_r26 + 0x5C) + 4), (const void *)((s32) ((u8 *)lbl_8031D320 - 4) + 4), 0x58);
        M2C_FIELD(temp_r26, s32 *, 0x5C) = 4;
        OSRestoreInterrupts(temp_r27);
        M2C_FIELD(lbl_8031D320, s8 *, 0x54) = 0;
        temp_r27_2 = OSDisableInterrupts(arg_sp0);
        if ((s32) M2C_FIELD(temp_r26, s32 *, 0x5C) != 4) {
            __assert(&lbl_803501E8, 0x2D2);
        }
        if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 6) {
            var_r0 = 0;
        } else if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0xBC) == 6) {
            var_r0 = 1;
        } else if ((s32) M2C_FIELD(((u8 *)lbl_8031D320 + 0x60), s32 *, 0xBC) == 6) {
            var_r0 = 2;
        } else {
            var_r0 = -1;
        }
        var_r0_2 = 6;
        if (var_r0 != -1) {
            var_r0_2 = 5;
        }
        M2C_FIELD(temp_r26, s32 *, 0x5C) = var_r0_2;
        OSRestoreInterrupts(temp_r27_2);
        OSRestoreInterrupts(temp_r28);
    }
}

void HSD_VIWaitXFBFlushNoYield(void) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    u32 var_r4;
    int var_r4_2;

    if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) < 2) {
        return;
    }
    while (1) {
        OSDisableInterrupts((long *)(0));
        if (M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 4) {
            var_r5 = 0;
        } else if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0xBC) == 4) {
            var_r5 = 1;
        } else if ((s32) M2C_FIELD((lbl_8031D320 + 0x60), s32 *, 0xBC) == 4) {
            var_r5 = 2;
        } else {
            var_r5 = -1;
        }
        var_r4 = (u32) ((-1 - var_r5) | (var_r5 + 1)) >> 0x1FU;
        if (var_r4 == 0) {
            if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 5) {
                var_r5_2 = 0;
            } else if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0xBC) == 5) {
                var_r5_2 = 1;
            } else if ((s32) M2C_FIELD((lbl_8031D320 + 0x60), s32 *, 0xBC) == 5) {
                var_r5_2 = 2;
            } else {
                var_r5_2 = -1;
            }
            var_r4 = (u32) ((-1 - var_r5_2) | (var_r5_2 + 1)) >> 0x1FU;
        }
        var_r4_2 = (u32) (-(s32) var_r4 | var_r4) >> 0x1FU;
        if (var_r4_2 == 0) {
            if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 6) {
                var_r5_3 = 0;
            } else if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0xBC) == 6) {
                var_r5_3 = 1;
            } else if ((s32) M2C_FIELD((lbl_8031D320 + 0x60), s32 *, 0xBC) == 6) {
                var_r5_3 = 2;
            } else {
                var_r5_3 = -1;
            }
            var_r4_2 = (u32) ((-1 - var_r5_3) | (var_r5_3 + 1)) >> 0x1FU;
        }
        OSRestoreInterrupts();
        if ((s32) (var_r4_2 != 0) != 0) {
            VIWaitForRetrace();
            continue;
        }
        break;
    }
}

void fn_801010DC(void) {
    s32 temp_r3;

    if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) > 1) {
        return;
    }
    while (fn_801009BC() != 0) {
        fn_800E15B0();
    }
    M2C_FIELD(lbl_8031D320, s32 *, 0x1E0) = 1;
    M2C_FIELD(lbl_8031D320, s32 *, 0x1E4) = -1;
    GXDrawDone();
    temp_r3 = OSDisableInterrupts();
    M2C_STRUCT_COPY((void *)(((u8 *)lbl_8031D320 + 0x178) + 4), (const void *)((s32) ((u8 *)lbl_8031D320 - 4) + 4), 0x58);
    M2C_FIELD(lbl_8031D320, s8 *, 0x54) = 0;
    M2C_FIELD(lbl_8031D320, s32 *, 0x178) = 1;
    OSRestoreInterrupts();
}

s32 fn_8010118C(void) {
    s32 temp_r3;
    s32 var_r31;
    s32 var_r3;
    u8 *temp_r4;

    var_r3 = -1;
    if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) > 1) {
        temp_r3 = OSDisableInterrupts();
        if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 2) {
            var_r31 = 0;
        } else {
            temp_r4 = (u8 *)lbl_8031D320 + 0x60;
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5C) == 2) {
                var_r31 = 1;
            } else if ((s32) M2C_FIELD(temp_r4, s32 *, 0xBC) == 2) {
                var_r31 = 2;
            } else {
                var_r31 = -1;
            }
        }
        OSRestoreInterrupts(temp_r3);
        var_r3 = var_r31;
    }
    return var_r3;
}

s32 fn_80101220(void) {
    s32 temp_r3;
    s32 var_r31;
    u8 *temp_r4;

    temp_r3 = OSDisableInterrupts();
    if ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) == 1) {
        var_r31 = 0;
    } else {
        temp_r4 = (u8 *)lbl_8031D320 + 0x60;
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5C) == 1) {
            var_r31 = 1;
        } else if ((s32) M2C_FIELD(temp_r4, s32 *, 0xBC) == 1) {
            var_r31 = 2;
        } else {
            var_r31 = -1;
        }
    }
    OSRestoreInterrupts(temp_r3);
    return var_r31;
}

s32 fn_8010129C(s32 arg0) {
    s32 var_r31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r4;
    u8 *temp_r3_2;
    u8 *temp_r4;

    temp_r30 = OSDisableInterrupts();
    var_r31 = 0;
    temp_r3 = OSDisableInterrupts();
    temp_r4 = (u8 *)lbl_8031D320 + (arg0 * 0x60);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5C) == 2) {
        var_r31 = 1;
        M2C_FIELD(temp_r4, s32 *, 0x5C) = 1;
    }
    OSRestoreInterrupts(temp_r3);
    if (var_r31 != 0) {
        var_r4 = 0;
        if (((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) != 0) && ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) != 1)) {
            var_r4 = 1;
        }
        temp_r3_2 = (u8 *)lbl_8031D320 + 0x60;
        temp_r0 = M2C_FIELD(temp_r3_2, s32 *, 0x5C);
        if ((temp_r0 != 0) && (temp_r0 != 1)) {
            var_r4 += 1;
        }
        temp_r0_2 = M2C_FIELD(temp_r3_2, s32 *, 0xBC);
        if ((temp_r0_2 != 0) && (temp_r0_2 != 1)) {
            var_r4 += 1;
        }
        M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) = var_r4;
    }
    OSRestoreInterrupts(temp_r30);
    return var_r31;
}

s32 fn_80101384(s32 arg0) {
    s32 var_r31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r4;
    u8 *temp_r3_2;
    u8 *temp_r4;

    temp_r30 = OSDisableInterrupts();
    var_r31 = 0;
    temp_r3 = OSDisableInterrupts();
    temp_r4 = (u8 *)lbl_8031D320 + (arg0 * 0x60);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5C) == 1) {
        var_r31 = 1;
        M2C_FIELD(temp_r4, s32 *, 0x5C) = 2;
    }
    OSRestoreInterrupts(temp_r3);
    if (var_r31 != 0) {
        var_r4 = 0;
        if (((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) != 0) && ((s32) M2C_FIELD(lbl_8031D320, s32 *, 0x5C) != 1)) {
            var_r4 = 1;
        }
        temp_r3_2 = (u8 *)lbl_8031D320 + 0x60;
        temp_r0 = M2C_FIELD(temp_r3_2, s32 *, 0x5C);
        if ((temp_r0 != 0) && (temp_r0 != 1)) {
            var_r4 += 1;
        }
        temp_r0_2 = M2C_FIELD(temp_r3_2, s32 *, 0xBC);
        if ((temp_r0_2 != 0) && (temp_r0_2 != 1)) {
            var_r4 += 1;
        }
        M2C_FIELD(lbl_8031D320, s32 *, 0x1D4) = var_r4;
    }
    OSRestoreInterrupts(temp_r30);
    return var_r31;
}

