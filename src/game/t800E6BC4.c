/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK lbl_802A8340[];
extern M2C_UNK lbl_802A82CC[];

extern void *gx;
extern void *__cpReg;
extern s32 lbl_80350B94;
M2C_UNK HSD_MObjRemoveAnimByFlags(s32, s32);
M2C_UNK HSD_AObjRemove();
M2C_UNK HSD_PObjRemoveAnimAllByFlags(s32, s32);
M2C_UNK HSD_MObjAddAnim(s32, M2C_UNK *);
M2C_UNK HSD_PObjAddAnimAll(s32, s32);
M2C_UNK HSD_MObjReqAnimByFlags(s32, s32, f32);
M2C_UNK HSD_PObjReqAnimAllByFlags(s32, s32, f32);
M2C_UNK HSD_MObjAnim(s32);
M2C_UNK HSD_AObjInterpretAnim(s32, void *, s32);
M2C_UNK HSD_PObjAnimAll(s32);
M2C_UNK OSReport(M2C_UNK *);
void *HSD_MObjLoadDesc(s32);
s32 HSD_PObjLoadDesc(s32);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802A81A8;
extern M2C_UNK lbl_80350060;
extern M2C_UNK lbl_80350068;
void **hsdNew();
u32 hsdSearchClassInfo();
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8035006C;
extern M2C_UNK lbl_802A8160;
extern M2C_UNK *lbl_80350B90;
M2C_UNK HSD_PObjResolveRefsAll(s32, s32);
M2C_UNK HSD_MObjSetCurrent(void **);
M2C_UNK HSD_DObjRemove(s32);
M2C_UNK HSD_PObjRemoveAll(s32);
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_802AA538;
M2C_UNK HSD_TlutRemove();
u32 HSD_AObjLoadDesc(s32);
M2C_UNK HSD_Free_801095FC(u32);
u32 HSD_Alloc(s32);
M2C_UNK HSD_AObjReqAnim(s32, f32);
M2C_UNK fn_8010019C(M2C_UNK);
void **HSD_TObjAlloc();
extern M2C_UNK lbl_80350078;
extern M2C_UNK lbl_80350080;
s32 HSD_TlutAlloc();
s32 HSD_TObjTevAlloc();
extern void *lbl_80350B9C;

void GXSetScissor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void GXSetScissorBoxOffset(s32 arg0, s32 arg1);
void GXSetClipMode(s32 arg0);
void __GXSetMatrixIndex(s32 arg0);
void GXSetGPMetric();
void fn_800E6278(void);
s32 fn_800E6288(void *arg0, s32 arg1);
void HSD_DObjSetCurrent(s32 arg0);
void HSD_DObjRemoveAnimAllByFlags(void *arg0, s32 arg1);
void HSD_DObjAddAnimAll(void *arg0, M2C_UNK *arg1, void *arg2);
void HSD_DObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void HSD_DObjAnimAll(void *arg0);
s32 DObjLoad(void *arg0, void *arg1);
void **HSD_DObjLoadDesc(u32 *arg0);
void HSD_DObjRemoveAll(void *arg0);
s32 HSD_DObjAlloc(void);
void HSD_DObjResolveRefsAll(void *arg0, void *arg1);
void HSD_DObjDisp(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void DObjRelease(void *arg0);
void DObjAmnesia(u32 arg0);
void DObjInfoInit(void);
void HSD_TObjRemoveAnimAll(void *arg0);
void HSD_TObjAddAnimAll(void *arg0, void *arg1, M2C_UNK arg_sp0);
void HSD_TObjReqAnimAllByFlags(void *arg0, s32 arg1, f32 farg0);
void fn_800E6BC4(void *arg0, u32 arg1, f32 *arg2);
void HSD_TObjAnimAll(void *arg0);
s32 TObjLoad(void *arg0, void *arg1);
void **HSD_TObjLoadDesc(u32 *arg0);
s32 HSD_TlutLoadDesc(s32 arg0);
s32 HSD_TObjTevLoadDesc();
void *_HSD_TObjGetCurrentByType(void *arg0, u32 arg1);
s32 HSD_TexMapID2PTTexMtx(u32 arg0);





 /* draft: stub */
















#pragma push
#pragma peephole off
#pragma pop




void fn_800E6BC4(void *arg0, u32 arg1, f32 *arg2) {
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 var_f0_2;
    f32 temp_f1_2;
    f32 var_f0;
    f32 temp_f1;
    f32 var_f1;
    f32 var_f1_10;
    f32 var_f1_11;
    f32 var_f1_12;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    f32 var_f1_6;
    f32 var_f1_7;
    f32 var_f1_8;
    f32 var_f1_9;
    u32 temp_r0;
    u8 *temp_r3;
    u8 *temp_r3_10;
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

    if (arg0 != NULL) {
        switch (arg1) {
        case 1:
            if ((u32) M2C_FIELD(arg0, u32 *, 0x68) == 0U) {
                __assert(&lbl_80350078, 0x116, lbl_802A82CC);
            }
            temp_r0 = *(s32 *)(((u8 *)M2C_FIELD(arg0, u32 *, 0x68)) + ((s32) *arg2 * 4));
            if (temp_r0 != 0U) {
                M2C_FIELD(arg0, u32 *, 0x58) = temp_r0;
                return;
            }
            break;
        case 10:
            if ((u32) M2C_FIELD(arg0, u32 *, 0x6C) != 0U) {
                M2C_FIELD(arg0, s8 *, 0x70) = (s8) *arg2;
                return;
            }
            break;
        case 9:
            temp_f1 = *arg2;
            var_f0 = 0.0f;
            if (temp_f1 <= 0.0f) {

            } else {
                var_f0 = 1.0f;
                var_f0 = temp_f1 >= 1.0f ? var_f0 : (s32) temp_f1;
            }
            M2C_FIELD(arg0, f32 *, 0x50) = var_f0;
            return;
        case 6:
            M2C_FIELD(arg0, f32 *, 0x18) = (f32) *arg2;
        while (1) {
                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x80000000);
                return;
            case 7:
                M2C_FIELD(arg0, f32 *, 0x1C) = (f32) *arg2;
                continue;
            case 8:
                M2C_FIELD(arg0, f32 *, 0x20) = (f32) *arg2;
                continue;
            case 2:
                M2C_FIELD(arg0, f32 *, 0x34) = (f32) *arg2;
                continue;
            case 3:
                M2C_FIELD(arg0, f32 *, 0x38) = (f32) *arg2;
                continue;
            case 4:
                M2C_FIELD(arg0, f32 *, 0x28) = (f32) *arg2;
                continue;
            case 5:
                M2C_FIELD(arg0, f32 *, 0x2C) = (f32) *arg2;
                continue;
            break;
        }
        case 11:
            temp_r3 = M2C_FIELD(arg0, u8 **, 0x60);
            if (temp_r3 != NULL) {
                M2C_FIELD(temp_r3, f32 *, 4) = (f32) *arg2;
                return;
            }
            break;
        case 12:
            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_2 != NULL) {
                temp_f0 = *arg2;
                var_f1 = 0.0f;
                if (temp_f0 <= 0.0f) {

                } else {
                    var_f1 = 1.0f;
                    if (temp_f0 >= 1.0f) {

                    } else {
                        var_f1 = temp_f0;
                    }
                }
                M2C_FIELD(temp_r3_2, s8 *, 0x10) = (s8) (255.0f * var_f1);
                return;
            }
            break;
        case 13:
            temp_r3_3 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_3 != NULL) {
                temp_f0_2 = *arg2;
                var_f1_2 = 0.0f;
                if (temp_f0_2 <= 0.0f) {

                } else {
                    var_f1_2 = 1.0f;
                    if (temp_f0_2 >= 1.0f) {

                    } else {
                        var_f1_2 = temp_f0_2;
                    }
                }
                M2C_FIELD(temp_r3_3, s8 *, 0x11) = (s8) (255.0f * var_f1_2);
                return;
            }
            break;
        case 14:
            temp_r3_4 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_4 != NULL) {
                temp_f0_3 = *arg2;
                var_f1_3 = 0.0f;
                if (temp_f0_3 <= 0.0f) {

                } else {
                    var_f1_3 = 1.0f;
                    if (temp_f0_3 >= 1.0f) {

                    } else {
                        var_f1_3 = temp_f0_3;
                    }
                }
                M2C_FIELD(temp_r3_4, s8 *, 0x12) = (s8) (255.0f * var_f1_3);
                return;
            }
            break;
        case 15:
            temp_r3_5 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_5 != NULL) {
                temp_f0_4 = *arg2;
                var_f1_4 = 0.0f;
                if (temp_f0_4 <= 0.0f) {

                } else {
                    var_f1_4 = 1.0f;
                    if (temp_f0_4 >= 1.0f) {

                    } else {
                        var_f1_4 = temp_f0_4;
                    }
                }
                M2C_FIELD(temp_r3_5, s8 *, 0x13) = (s8) (255.0f * var_f1_4);
                return;
            }
            break;
        case 16:
            temp_r3_6 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_6 != NULL) {
                temp_f0_5 = *arg2;
                var_f1_5 = 0.0f;
                if (temp_f0_5 <= 0.0f) {

                } else {
                    var_f1_5 = 1.0f;
                    if (temp_f0_5 >= 1.0f) {

                    } else {
                        var_f1_5 = temp_f0_5;
                    }
                }
                M2C_FIELD(temp_r3_6, s8 *, 0x14) = (s8) (255.0f * var_f1_5);
                return;
            }
            break;
        case 17:
            temp_r3_7 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_7 != NULL) {
                temp_f0_6 = *arg2;
                var_f1_6 = 0.0f;
                if (temp_f0_6 <= 0.0f) {

                } else {
                    var_f1_6 = 1.0f;
                    if (temp_f0_6 >= 1.0f) {

                    } else {
                        var_f1_6 = temp_f0_6;
                    }
                }
                M2C_FIELD(temp_r3_7, s8 *, 0x15) = (s8) (255.0f * var_f1_6);
                return;
            }
            break;
        case 18:
            temp_r3_8 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_8 != NULL) {
                temp_f0_7 = *arg2;
                var_f1_7 = 0.0f;
                if (temp_f0_7 <= 0.0f) {

                } else {
                    var_f1_7 = 1.0f;
                    if (temp_f0_7 >= 1.0f) {

                    } else {
                        var_f1_7 = temp_f0_7;
                    }
                }
                M2C_FIELD(temp_r3_8, s8 *, 0x16) = (s8) (255.0f * var_f1_7);
                return;
            }
            break;
        case 19:
            temp_r3_9 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_9 != NULL) {
                temp_f0_8 = *arg2;
                var_f1_8 = 0.0f;
                if (temp_f0_8 <= 0.0f) {

                } else {
                    var_f1_8 = 1.0f;
                    if (temp_f0_8 >= 1.0f) {

                    } else {
                        var_f1_8 = temp_f0_8;
                    }
                }
                M2C_FIELD(temp_r3_9, s8 *, 0x17) = (s8) (255.0f * var_f1_8);
                return;
            }
            break;
        case 20:
            temp_r3_10 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_10 != NULL) {
                temp_f0_9 = *arg2;
                var_f1_9 = 0.0f;
                if (temp_f0_9 <= 0.0f) {

                } else {
                    var_f1_9 = 1.0f;
                    if (temp_f0_9 >= 1.0f) {

                    } else {
                        var_f1_9 = temp_f0_9;
                    }
                }
                M2C_FIELD(temp_r3_10, s8 *, 0x18) = (s8) (255.0f * var_f1_9);
                return;
            }
            break;
        case 21:
            temp_r3_11 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_11 != NULL) {
                temp_f0_10 = *arg2;
                var_f1_10 = 0.0f;
                if (temp_f0_10 <= 0.0f) {

                } else {
                    var_f1_10 = 1.0f;
                    if (temp_f0_10 >= 1.0f) {

                    } else {
                        var_f1_10 = temp_f0_10;
                    }
                }
                M2C_FIELD(temp_r3_11, s8 *, 0x19) = (s8) (255.0f * var_f1_10);
                return;
            }
            break;
        case 22:
            temp_r3_12 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_12 != NULL) {
                temp_f0_11 = *arg2;
                var_f1_11 = 0.0f;
                if (temp_f0_11 <= 0.0f) {

                } else {
                    var_f1_11 = 1.0f;
                    if (temp_f0_11 >= 1.0f) {

                    } else {
                        var_f1_11 = temp_f0_11;
                    }
                }
                M2C_FIELD(temp_r3_12, s8 *, 0x1A) = (s8) (255.0f * var_f1_11);
                return;
            }
            break;
        case 23:
            temp_r3_13 = M2C_FIELD(arg0, u8 **, 0xA8);
            if (temp_r3_13 != NULL) {
                temp_f0_12 = *arg2;
                var_f1_12 = 0.0f;
                if (temp_f0_12 <= 0.0f) {

                } else {
                    var_f1_12 = 1.0f;
                    if (temp_f0_12 >= 1.0f) {

                    } else {
                        var_f1_12 = temp_f0_12;
                    }
                }
                M2C_FIELD(temp_r3_13, s8 *, 0x1B) = (s8) (255.0f * var_f1_12);
                return;
            }
            break;
        case 24:
            temp_f1_2 = *arg2;
            var_f0_2 = 0.0f;
            if (temp_f1_2 <= 0.0f) {

            } else {
                var_f0_2 = 1.0f;
                var_f0_2 = temp_f1_2 >= 1.0f ? var_f0_2 : temp_f1_2;
            }
            M2C_FIELD(arg0, f32 *, 0x50) = var_f0_2;
            break;
        }
    } else {
    /* draft: did not compile: default: */
    ;
    }
}

void HSD_TObjAnimAll(void *arg0) {
    void *var_r31;

    if (arg0 != NULL) {
        var_r31 = arg0;
        while (var_r31 != NULL) {
            if (var_r31 != NULL) {
                HSD_AObjInterpretAnim(M2C_FIELD(var_r31, s32 *, 0x64), var_r31, M2C_FIELD(M2C_FIELD(var_r31, void **, 0), s32 *, 0x48));
            }
            var_r31 = M2C_FIELD(var_r31, void **, 8);
        }
    }
}

s32 TObjLoad(void *arg0, void *arg1) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 8) = (long)((unsigned long *)((unsigned long *)((unsigned long *)((unsigned long *)((unsigned long *)((unsigned long *)((unsigned long *)((unsigned long *)(HSD_TObjLoadDesc((unsigned long *)(M2C_FIELD(arg1, s32 *, 4))))))))))));
    M2C_FIELD(arg0, s16 *, 0x4A) = (s16) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x14) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg0, u8 *, 0x48) = (u8) M2C_FIELD(arg1, u8 *, 0x3C);
    M2C_FIELD(arg0, u8 *, 0x49) = (u8) M2C_FIELD(arg1, u8 *, 0x3D);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg1, f32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x5C) = HSD_TlutLoadDesc(M2C_FIELD(arg1, s32 *, 0x50));
    temp_r4 = M2C_FIELD(arg1, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x80000000);
    M2C_FIELD(arg0, u8 *, 0x70) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xA8) = HSD_TObjTevLoadDesc(M2C_FIELD(arg1, s32 *, 0x58), temp_r4);
    fn_8010019C(2);
    return 0;
}

void **HSD_TObjLoadDesc(u32 *arg0) {
    void **var_r31;
    void *temp_r5;

    if (arg0 != NULL) {
        if (((u32) *arg0 == 0U) || (hsdSearchClassInfo() == 0U)) {
            var_r31 = HSD_TObjAlloc();
        } else {
            var_r31 = hsdNew();
            if (var_r31 == NULL) {
                __assert(&lbl_80350078, 0x1ED, &lbl_80350080);
            }
        }
        temp_r5 = *var_r31;
        M2C_FIELD(temp_r5, M2C_UNK (**)(void **, u32 *, void *), 0x40)(var_r31, arg0, temp_r5);
        return var_r31;
    }
    return NULL;
}

s32 HSD_TlutLoadDesc(s32 arg0) {
    s32 temp_r31;

    if (arg0 != 0) {
        temp_r31 = HSD_TlutAlloc();
        memcpy((void *)(arg0), (const void *)(0x10), 0x10);
        return temp_r31;
    }
    return 0;
}

s32 HSD_TObjTevLoadDesc(s32 arg0) {
    s32 temp_r31;

    if (arg0 != 0) {
        temp_r31 = HSD_TObjTevAlloc();
        memcpy((void *)(arg0), (const void *)(0x20), 0x20);
        return temp_r31;
    }
    return 0;
}

void *_HSD_TObjGetCurrentByType(void *arg0, u32 arg1) {
    void *var_r3;

    if (arg0 == NULL) {
        var_r3 = lbl_80350B9C;
    } else {
        var_r3 = M2C_FIELD(arg0, void **, 8);
    }
    while (1) {
        if (var_r3 == NULL) {
            return NULL;
        }
        if ((u32) (M2C_FIELD(var_r3, s32 *, 0x4C) & 0xF) != arg1) {
            var_r3 = M2C_FIELD(var_r3, void **, 8);
            continue;
        }
        break;
    }
    return var_r3;
}

s32 HSD_TexMapID2PTTexMtx(u32 arg0) {
    switch (arg0) {
    case 0:
        return 0x40;
    case 1:
        return 0x43;
    case 2:
        return 0x46;
    case 3:
        return 0x49;
    case 4:
        return 0x4C;
    case 5:
        return 0x4F;
    case 6:
        return 0x52;
    case 7:
        return 0x55;
    default:
        HSD_Panic(&lbl_80350078, 0x258, lbl_802A8340);
        return 0;
    }
}
