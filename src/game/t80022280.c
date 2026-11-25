/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 HeapAllocOrPanic(M2C_UNK);
s32 sndStreamAllocEx(M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK sndStreamMixParameterEx();
extern M2C_UNK fn_80021CE0;
extern M2C_UNK fn_80022004;
void FreePictureSD();
void sndStreamFree();
extern s32 lbl_803504CC;
M2C_UNK __dl__FPv(void *);
M2C_UNK fn_800058E8(s32);
M2C_UNK fn_800AAF88(u32);
void *get_up_vector_for_viewing_mtx_inner(s32);
M2C_UNK fn_800254AC();
M2C_UNK DVDReadAsyncPrio(void *, s32, s32, M2C_UNK, M2C_UNK *, M2C_UNK);
u32 strstr(s32, M2C_UNK *);
M2C_UNK strncpy(void *, s32, s32);
M2C_UNK strcpy();
s32 strlen();
extern M2C_UNK fn_80021BA4;
extern M2C_UNK lbl_8034E790;
extern M2C_UNK lbl_8034E798;
M2C_UNK DVDClose(s32);
M2C_UNK DVDCancel(s32);
u32 fn_800AA778(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32 *);
extern M2C_UNK fn_80021B9C;
s32 fn_800AAD14(s32);
s32 fn_800AAC7C();
M2C_UNK fn_800AACB0(s32, u32, u32, u32, u32);
s32 fn_800AACF4();
s32 fn_800AB11C();
M2C_UNK DCFlushRange(s32, s32);
M2C_UNK fn_800278E0(void *, s32, s32, M2C_UNK);
s32 fn_800A95CC(u32, s32);
M2C_UNK fn_800AABE0(u32, u8);
M2C_UNK fn_800AAC88(u32);
s32 fn_800AAD04(u32);
s32 fn_800AAD0C(u32);
s32 fn_800AAD1C(s32);
M2C_UNK fn_800AAD24(s32, M2C_UNK);
s32 fn_800AAD2C();
s32 fn_800AAD34(s32);
s32 fn_800AAD3C(s32);
u32 fn_800AAD44(s32);
s32 fn_800AAD4C(u32);
M2C_UNK fn_800AC6B8(s32, s32, s32);
void fn_800A954C();
s32 fn_800AABE8();
s32 fn_800AB130();
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
s32 fn_800AAF78(s32);
M2C_UNK fn_800AB028(s32);
s32 fn_800AB0E4();
s32 fn_800AAF54(s32, u8);
s32 fn_800AACFC(s32);
void SetCursorPos();
extern s32 lbl_803504F8;
extern f32 lbl_80351568;
M2C_UNK method_requestMotionUrgently(void *, s32, f32);
extern f32 lbl_8035156C;
s32 __nw__FUl(M2C_UNK);
M2C_UNK GetMotionEndFrame(void **, M2C_UNK);
M2C_UNK fn_800250A0();
s32 fn_800A163C(M2C_UNK, s32);
extern M2C_UNK lbl_802C0270;
extern f32 lbl_80351570;
M2C_UNK string_assign_n();
M2C_UNK string_dtor(s32 *, M2C_UNK);
M2C_UNK string_ctor_cstr(s32 *, u8 *, M2C_UNK *);
M2C_UNK fn_80014844(s32 *, u8 *, s32, M2C_UNK *, u8 *);
M2C_UNK fn_80015570(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_80024E80();
M2C_UNK fn_80024F40(M2C_UNK *, void *, void **);
M2C_UNK fn_80024FD8();
M2C_UNK method_setAnitex(s32, s32, s32);
M2C_UNK method_resetAnitex(s32);
M2C_UNK method_setTTColSpacing();
M2C_UNK fn_800A17A8(void *);
s32 strchr(u8 *, M2C_UNK);
extern M2C_UNK lbl_801CB418;
extern u8 lbl_8034E7A0;

void fn_80022280(void *arg0, s32 arg1);
void fn_8002241C(void *arg0);
void *fn_800224DC(void *arg0, s32 arg1);
void *fn_80022584(void *arg0, s16 arg1);
void fn_8002262C(void *arg0, s32 arg1);
void fn_80022768(void *arg0, s32 arg1, s32 arg2);
void fn_80022830(void *arg0);
s32 fn_80022868(void *arg0);
s32 fn_800228F0(void *arg0);
void fn_80022948(void *arg0, s32 arg1);
void fn_80022978(void *arg0);
void fn_8002298C(void *arg0, s32 arg1);
void fn_800229B4(void *arg0, u32 arg1, u32 arg2, u32 arg3);
s32 fn_80022A78(void *arg0);
void fn_80022AD4(s32 arg0, u32 arg1, s32 arg2);
s32 fn_80022B54(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_80022E04(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80022EE8(void *arg0);
void fn_80022F64(void *arg0);
void fn_80022FCC(void *arg0);
s32 IsStreamPlaying(void *arg0);
void fn_8002303C(void *arg0);
void SetStreamAudioTrack(void *arg0, s8 arg1);
u8 GetStreamAudioTrack(void *arg0);
s32 fn_800230C4(void *arg0);
s32 fn_80023104(void *arg0);
void fn_8002313C();
s32 fn_80023140(void *arg0, f32 farg0, f32 farg1);
void fn_80023188(void *arg0);
void fn_800231D0(void *arg0, s32 arg1);
void *fn_80023230(void *arg0);
void fn_80023B40(void *arg0, u8 *arg1, u8 *arg2, s32 arg3, u32 arg4, u8 **arg5);

void fn_80022280(void *arg0, s32 arg1) {
    s32 sp1C;
    u8 *sp18;
    M2C_UNK *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r3;
    s32 temp_r3_2;

    M2C_FIELD(arg0, s32 *, 0x24) = HeapAllocOrPanic(0x3C00);
    M2C_FIELD(arg0, s32 *, 0x28) = HeapAllocOrPanic(0x3C00);
    memset((void *)(M2C_FIELD(arg0, s32 *, 0x24)), 0, 0x3C00);
    memset((void *)(M2C_FIELD(arg0, s32 *, 0x28)), 0, 0x3C00);
    M2C_FIELD(arg0, s32 *, 0x38) = HeapAllocOrPanic(0x4000);
    M2C_FIELD(arg0, s32 *, 0x3C) = HeapAllocOrPanic(0x4000);
    memset((void *)(M2C_FIELD(arg0, s32 *, 0x38)), 0, 0x4000);
    memset((void *)(M2C_FIELD(arg0, s32 *, 0x3C)), 0, 0x4000);
    sp8 = 0;
    spC = 0;
    sp10 = 0;
    sp14 = &fn_80021CE0;
    sp18 = arg0;
    sp1C = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = sndStreamAllocEx(0xFF, M2C_FIELD(arg0, s32 *, 0x24), 0x1E00, arg1, 0, 0, 0, 0);
    sp8 = 0;
    spC = 0;
    sp10 = 0;
    sp14 = &fn_80022004;
    sp18 = arg0;
    sp1C = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = sndStreamAllocEx(0xFF, M2C_FIELD(arg0, s32 *, 0x28), 0x1E00, arg1, 0, 0, 0, 0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x14C);
    sndStreamMixParameterEx(M2C_FIELD(arg0, s32 *, 0x1C), (u8) M2C_FIELD(arg0, s32 *, 0x148), (u8) temp_r3, (u8) ((s8) (temp_r3 >> 8) + 0x40), 0, 0);
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x150);
    sndStreamMixParameterEx(M2C_FIELD(arg0, s32 *, 0x20), (u8) M2C_FIELD(arg0, s32 *, 0x148), (u8) temp_r3_2, (u8) ((s8) (temp_r3_2 >> 8) + 0x40), 0, 0);
}

void fn_8002241C(void *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((u32) (temp_r3 + 0x10000) != -1U) {
        sndStreamFree(temp_r3);
        M2C_FIELD(arg0, u32 *, 0x1C) = -1U;
    }
    temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x20);
    if ((u32) (temp_r3_2 + 0x10000) != -1U) {
        sndStreamFree(temp_r3_2);
        M2C_FIELD(arg0, u32 *, 0x20) = -1U;
    }
    temp_r3_3 = M2C_FIELD(arg0, u32 *, 0x28);
    if (temp_r3_3 != 0U) {
        FreePictureSD((s32) temp_r3_3);
        M2C_FIELD(arg0, u32 *, 0x28) = 0U;
    }
    temp_r3_4 = M2C_FIELD(arg0, u32 *, 0x24);
    if (temp_r3_4 != 0U) {
        FreePictureSD((s32) temp_r3_4);
        M2C_FIELD(arg0, u32 *, 0x24) = 0U;
    }
    temp_r3_5 = M2C_FIELD(arg0, u32 *, 0x38);
    if (temp_r3_5 != 0U) {
        FreePictureSD((s32) temp_r3_5);
        M2C_FIELD(arg0, u32 *, 0x38) = 0U;
    }
    temp_r3_6 = M2C_FIELD(arg0, u32 *, 0x3C);
    if (temp_r3_6 != 0U) {
        FreePictureSD((s32) temp_r3_6);
        M2C_FIELD(arg0, u32 *, 0x3C) = 0U;
    }
}

void *fn_800224DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = -1;
    M2C_FIELD(arg0, s32 *, 0x168) = -1;
    M2C_FIELD(arg0, s32 *, 0x16C) = -1;
    lbl_803504CC += 1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_8002262C(arg0, (long)((u8 *) arg1));
    return arg0;
}

void *fn_80022584(void *arg0, s16 arg1) {
    if (arg0 != NULL) {
        fn_80022830(arg0);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x18) != 0U) {
            fn_80022A78(arg0);
            fn_800AAF88(M2C_FIELD(arg0, u32 *, 0x18));
            fn_80022EE8(arg0);
        }
        FreePictureSD(M2C_FIELD(arg0, s32 *, 0x170));
        FreePictureSD(M2C_FIELD(arg0, s32 *, 0x178));
        fn_800058E8(M2C_FIELD(arg0, s32 *, 0x14));
        fn_800058E8(M2C_FIELD(arg0, s32 *, 0x10));
        fn_800058E8(M2C_FIELD(arg0, s32 *, 0xC));
        lbl_803504CC -= 1;
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

void fn_8002262C(void *arg0, s32 arg1) {
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3_2;
    s32 var_r31;
    u32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_r3 = strstr(arg1, &lbl_8034E790);
    if (temp_r3 != 0U) {
        var_r31 = temp_r3 - arg1;
    } else {
        var_r31 = strlen(arg1);
    }
    temp_r30 = var_r31 + 5;
    M2C_FIELD(arg0, u8 **, 0xC) = get_up_vector_for_viewing_mtx_inner(temp_r30);
    M2C_FIELD(arg0, u8 **, 0x10) = get_up_vector_for_viewing_mtx_inner(temp_r30);
    strncpy(M2C_FIELD(arg0, u8 **, 0xC), arg1, var_r31);
    strcpy(M2C_FIELD(arg0, u8 **, 0xC) + var_r31, &lbl_8034E790);
    strncpy(M2C_FIELD(arg0, u8 **, 0x10), arg1, var_r31);
    strcpy(M2C_FIELD(arg0, u8 **, 0x10) + var_r31, &lbl_8034E798);
    M2C_FIELD(arg0, u8 **, 0x14) = get_up_vector_for_viewing_mtx_inner(0x3C);
    fn_800254AC(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(arg0, u8 **, 0x14));
    temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x17C) = temp_r3_2;
    temp_r30_2 = (temp_r3_2 + 0x1F) & 0xFFFFFFE0;
    M2C_FIELD(arg0, s32 *, 0x178) = HeapAllocOrPanic(temp_r30_2);
    M2C_FIELD(arg0, s32 *, 0x170) = HeapAllocOrPanic(0x44);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0x2C) = arg0;
    DVDReadAsyncPrio(M2C_FIELD(arg0, u8 **, 0x14), M2C_FIELD(arg0, s32 *, 0x178), temp_r30_2, 0, &fn_80021BA4, 2);
}

void fn_80022768(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    DVDClose(arg2);
    if (arg1 < 0) {
        if (arg1 == -3) {
            M2C_FIELD(arg0, s32 *, 0) = 3;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0) = 2;
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
    case 0:
        M2C_FIELD(arg0, s32 *, 0) = 1;
        fn_800254AC(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, void **, 0x14));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x2C) = arg0;
        DVDReadAsyncPrio(M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x170), 0x60, 0, &fn_80021BA4, 2);
        return;
    case 1:
        M2C_FIELD(arg0, s32 *, 0) = 4;
        return;
    }
}

void fn_80022830(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_r0 != 4) && (temp_r0 != 2)) {
        DVDCancel(M2C_FIELD(arg0, s32 *, 0x14));
    }
}

s32 fn_80022868(void *arg0) {
    s32 sp10;
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x170);
    M2C_FIELD(arg0, u32 *, 0x18) = fn_800AA778(M2C_FIELD(arg0, s32 *, 0xC), 4, 0x18, 0x2000, -1, &fn_80021B9C, 0, &sp10);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) == 0U) {
        fn_8002313C(sp10);
        return sp10 == 0xE;
    }
    return 1;
}

#pragma push
#pragma peephole off
s32 fn_800228F0(void *arg0) {
    s32 var_r3;

    var_r3 = fn_800AAD14(M2C_FIELD(arg0, s32 *, 0x18));
    if (var_r3 < 0xBBAA) {
        if (var_r3 != 0x7D1C) {
            return var_r3;
        }
        var_r3 = 0x7D00;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r3;
    }
    if (var_r3 < 0xBBAC) {
        return 0xBB80;
    }
    return var_r3;
}
#pragma pop

void fn_80022948(void *arg0, s32 arg1) {
    u8 *temp_r3;

    M2C_FIELD(arg0, s32 *, 0x16C) = arg1;
    temp_r3 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_r3 != NULL) {
        fn_800AAC7C(temp_r3, arg1);
    }
}

void fn_80022978(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 5;
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

void fn_8002298C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = 4;
    M2C_FIELD(arg0, s32 *, 0x164) = -1;
    M2C_FIELD(arg0, s32 *, 0x168) = arg1;
    M2C_FIELD(arg0, s32 *, 0x160) = -1;
    M2C_FIELD(arg0, s32 *, 0x158) = -1;
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

void fn_800229B4(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_r7;
    s32 temp_r0_2;
    s32 temp_r5_2;
    s32 temp_r8_2;
    s32 var_ctr;
    s32 var_r5;
    s32 var_r9;
    unsigned int temp_r5;
    u32 var_r10;
    u32 var_r4;
    u32 var_r6;
    s32 temp_r0;

    var_r4 = arg1;
    var_r6 = arg3;
    var_r10 = var_r4;
    var_r7 = arg2;
    temp_r5 = M2C_FIELD((M2C_FIELD(arg0, void **, 0x170)), u32 *, 0x18);
    if ((u32) (var_r10 + 0x10000) != -1U) {
        if (var_r10 >= temp_r5) {
            var_r10 = 0;
        }
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x178);
        temp_r0 = var_r10 * 8;
        /* draft: did not compile: var_r6 = *(temp_r5_2 + temp_r0); */
        var_r4 = M2C_FIELD((temp_r0 + temp_r5_2), u32 *, 4);
        var_r7 = var_r6;
    } else {
        if (var_r7 >= (u32) M2C_FIELD((M2C_FIELD(arg0, void **, 0x170)), u32 *, 0x1C)) {
            var_r7 = 0U;
        }
        var_r9 = temp_r5;
        var_r9 -= 1;
        var_r5 = var_r9 * 8;
        var_ctr = var_r9 + 1;
        if (var_r9 >= 0) {
loop_7:
            temp_r8_2 = M2C_FIELD(arg0, s32 *, 0x178);
            if (0 /* draft: did not compile */) {
                temp_r0_2 = var_r9 * 8;
                var_r10 = (u32) var_r9;
                /* draft: did not compile: var_r6 = *(temp_r8_2 + temp_r0_2); */
                var_r4 = M2C_FIELD((temp_r8_2 + temp_r0_2), u32 *, 4);
            } else {
                var_r5 -= 8;
                var_r9 -= 1;
                var_ctr = (u16)(var_ctr - 1);
                if (var_ctr != 0) {
                    goto loop_7;
                }
            }
        }
    }
    fn_800AACB0(M2C_FIELD(arg0, s32 *, 0x18), var_r4, var_r10, var_r6, var_r7);
}

s32 fn_80022A78(void *arg0) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_r3 == NULL) {
        return 1;
    }
    if (fn_800AACF4(temp_r3) != 0) {
        fn_800AB11C(M2C_FIELD(arg0, u8 **, 0x18));
        return 0;
    }
    return 1;
}

void fn_80022AD4(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = arg1 * arg2;
    memset((void *)(0), (int)(temp_r31), (unsigned long)(0));
    temp_r30 = ((arg1 >> 1U) * arg2) & 0xFFFFFFFE;
    memset((void *)(arg0 + temp_r31), 0x80, temp_r30);
    DCFlushRange(arg0, temp_r31 + temp_r30);
}

#pragma push
#pragma dont_inline on
s32 fn_80022B54(void *arg0, void *arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s32 temp_r0;
    u8 temp_r0_2;
    s32 temp_r3_2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 temp_r26;
    s32 temp_r25;
    s32 var_r31;

    var_r31 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) == 0U) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0) == 4) {
            fn_80022868((void *)(0));
            fn_800AABE0(M2C_FIELD(arg0, u32 *, 0x18), M2C_FIELD(arg0, u8 *, 8));
            fn_800AAC7C(M2C_FIELD(arg0, u32 *, 0x18), M2C_FIELD(arg0, u32 *, 0x16C));
            fn_8002303C(arg0);
            fn_80022280(arg0, fn_800228F0(arg0));
            temp_r0 = M2C_FIELD(arg0, s32 *, 4);
            switch (temp_r0) {                      /* irregular */
            case 0:
                break;
            case 4:
                fn_800229B4((void *)(arg0), (unsigned long)(M2C_FIELD(arg0, s32 *, 0x164)), (unsigned long)(M2C_FIELD(arg0, s32 *, 0x168)), (unsigned long)(0));
                break;
            default:
                fn_800AAC88(M2C_FIELD(arg0, u32 *, 0x18));
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
                if (temp_r0_2 != 2) {
                    if (temp_r0_2 < 2) {

                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 4) = 1;
                }
                break;
            }
            goto block_18;
        }
        if (((u8) M2C_FIELD(arg0, u8 *, 0xA) == 0) && (arg1 != NULL)) {
            temp_r30 = M2C_FIELD(arg1, s32 *, 0x30);
            fn_800278E0(arg1, 0x10, 0x10, 0x80);
            fn_80022AD4(temp_r30, 0x10, 0x10);
            M2C_FIELD(arg0, u8 *, 0xA) = 1U;
        }
        return 0;
    }
block_18:
    if (fn_800A95CC(M2C_FIELD(arg0, u32 *, 0x18), arg3) != 0) {
        temp_r3 = fn_800AAD4C(M2C_FIELD(arg0, u32 *, 0x18));
        if (temp_r3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x154) = fn_800AAD2C();
            M2C_FIELD(arg0, s32 *, 0x158) = fn_800AAD34(temp_r3);
            M2C_FIELD(arg0, s32 *, 0x15C) = fn_800AAD3C(temp_r3);
            M2C_FIELD(arg0, u32 *, 0x160) = fn_800AAD44(temp_r3);
            if ((u32) M2C_FIELD(arg0, u32 *, 0x160) == (u32) M2C_FIELD(arg0, u32 *, 0x16C)) {
                M2C_FIELD(arg0, s8 *, 9) = 1;
            }
            if (arg1 != NULL) {
                temp_r25 = fn_800AAD1C(temp_r3);
                temp_r26 = fn_800AAD04(M2C_FIELD(arg0, u32 *, 0x18));
                temp_r3_2 = fn_800AAD0C(M2C_FIELD(arg0, u32 *, 0x18));
                fn_800278E0(arg1, temp_r26, temp_r3_2, 0x80);
                if (arg2 == 0) {
                    fn_800AC6B8(temp_r25, temp_r26, temp_r3_2);
                } else {
                    fn_80022AD4(M2C_FIELD(arg1, s32 *, 0x30), temp_r26, temp_r3_2);
                }
            }
            fn_800AAD24(temp_r3, 0);
            var_r31 = 1;
        }
    }
    if ((var_r31 != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0xA) == 0)) {
        M2C_FIELD(arg0, u8 *, 0xA) = 1U;
    }
    if ((var_r31 == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0xA) == 0) && (arg1 != NULL)) {
        temp_r30_2 = M2C_FIELD(arg1, s32 *, 0x30);
        fn_800278E0(arg1, 0x10, 0x10, 0x80);
        fn_80022AD4(temp_r30_2, 0x10, 0x10);
        M2C_FIELD(arg0, u8 *, 0xA) = 1U;
    }
    return var_r31;
}
#pragma pop

void fn_80022E04(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r3;
    s32 temp_r5;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x148) != arg1) || ((s32) M2C_FIELD(arg0, s32 *, 0x14C) != arg2) || ((s32) M2C_FIELD(arg0, s32 *, 0x150) != arg3)) {
        M2C_FIELD(arg0, s32 *, 0x148) = arg1;
        if (arg2 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x14C) = arg2;
        }
        if (arg3 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x150) = arg3;
        }
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x1C) + 0x10000) != -1U) && ((u32) (M2C_FIELD(arg0, s32 *, 0x20) + 0x10000) != -1U)) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x14C);
            sndStreamMixParameterEx((u8) M2C_FIELD(arg0, s32 *, 0x148), (u8) temp_r5, (u8) ((s8) (temp_r5 >> 8) + 0x40), 0U, 0);
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x150);
            sndStreamMixParameterEx((u8) M2C_FIELD(arg0, s32 *, 0x20), (u8) M2C_FIELD(arg0, s32 *, 0x148), (u8) temp_r3, (u8) ((s8) (temp_r3 >> 8) + 0x40), 0, 0);
        }
    }
}

s32 fn_80022EE8(void *arg0) {
    s32 sp8;

    if ((u8 *) M2C_FIELD(arg0, u8 **, 0x18) == NULL) {
        return 1;
    }
    fn_8002241C(arg0);
    fn_800AB130(M2C_FIELD(arg0, u8 **, 0x18));
    fn_800A954C();
    if (fn_800AABE8(M2C_FIELD(arg0, u8 **, 0x18), &sp8) == 0) {
        fn_8002313C();
        return 0;
    }
    M2C_FIELD(arg0, u8 **, 0x18) = NULL;
    return 1;
}

void fn_80022F64(void *arg0) {
    s32 temp_r31;

    if (fn_800AAF78(M2C_FIELD(arg0, s32 *, 0x18)) == 0) {
        temp_r31 = OSDisableInterrupts();
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        fn_800AB028(M2C_FIELD(arg0, s32 *, 0x18));
        OSRestoreInterrupts(temp_r31);
    }
}

void fn_80022FCC(void *arg0) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_r3 != NULL) {
        fn_800AB0E4(temp_r3);
    }
    M2C_FIELD(arg0, s32 *, 4) = 1;
}

s32 IsStreamPlaying(void *arg0) {
    return fn_800AAF78(M2C_FIELD(arg0, s32 *, 0x18)) != 0;
}

void fn_8002303C(void *arg0) {
    if (fn_800AAF54(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x140)) == 0) {
        M2C_FIELD(arg0, u8 *, 0x140) = 0U;
        fn_800AAF54(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x140));
    }
}

#pragma push
#pragma dont_inline on
void SetStreamAudioTrack(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x140) = arg1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) != 0U) {
        fn_8002303C(arg0);
    }
}
#pragma pop

u8 GetStreamAudioTrack(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x140);
}

s32 fn_800230C4(void *arg0) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_r3 != NULL) {
        return fn_800AACF4(temp_r3) != 0;
    }
    return 0;
}

s32 fn_80023104(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x160) * fn_800AACFC(M2C_FIELD(arg0, s32 *, 0x18));
}

void fn_8002313C(void) {

}

s32 fn_80023140(void *arg0, f32 farg0, f32 farg1) {
    s32 var_r0;

    var_r0 = 0;
    if ((M2C_FIELD(arg0, f32 *, 0) <= farg0) && (farg0 < M2C_FIELD(arg0, f32 *, 4))) {
        if ((M2C_FIELD(arg0, f32 *, 8) <= farg1) && (farg1 < M2C_FIELD(arg0, f32 *, 0xC))) {
            var_r0 = 1;
        }
    }
    return var_r0;
}

void fn_80023188(void *arg0) {
    SetCursorPos(lbl_803504F8, (M2C_FIELD(arg0, f32 *, 0) + M2C_FIELD(arg0, f32 *, 4)) * 0.5f, (M2C_FIELD(arg0, f32 *, 8) + M2C_FIELD(arg0, f32 *, 0xC)) * 0.5f);
}

void fn_800231D0(void *arg0, s32 arg1) {
    method_requestMotionUrgently(arg0, (arg1 & 0xFFF) | (((M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 (**)(), 0xC)() << 0xC) & 0x07FFF000) | 0x38000000), lbl_8035156C);
}

void *fn_80023230(void *arg0) {
    u8 *sp4C;
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    u8 *sp8;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r29_4;
    s32 temp_r29_5;
    s32 temp_r29_6;
    s32 temp_r29_7;
    s32 temp_r29_8;
    s32 temp_r29_9;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_ctr;
    s32 var_r28;
    s32 var_r31;
    s32 var_r4;
    s32 var_r8;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r5_2;
    u8 *temp_r7;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    fn_800250A0(((s32)arg0) + 0x70, 0);
    GetMotionEndFrame((void **)(&sp4C), 0x1A2);
    M2C_FIELD(sp44, u8* *, 0x4) = sp4C;
    if (sp4C != NULL) {
        M2C_FIELD(sp4C, s32 *, 0) = (s32) (M2C_FIELD(sp4C, s32 *, 0) + 1);
    }
    if (sp4C != NULL) {
        M2C_FIELD(sp4C, s32 *, 0) = (s32) (M2C_FIELD(sp4C, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp4C, s32 *, 0) == 0) && (sp4C != NULL)) {
            M2C_FIELD(M2C_FIELD(sp4C, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    sp4C = NULL;
    temp_r29 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp44, u8* *, 0x4));
    if (M2C_FIELD(sp44, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp44, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp44, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r29;
    M2C_FIELD(sp44, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(sp44), 0x1A3);
    M2C_FIELD(sp3C, u8* *, 0x4) = M2C_FIELD(sp44, u8* *, 0x0);
    if (M2C_FIELD(sp44, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp44, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp44, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp44, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp44, u8* *, 0x0) = NULL;
    temp_r29_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp3C, u8* *, 0x4));
    if (M2C_FIELD(sp3C, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp3C, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp3C, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r29_2;
    M2C_FIELD(sp3C, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(sp3C), 0x1A1);
    M2C_FIELD(sp34, u8* *, 0x4) = M2C_FIELD(sp3C, u8* *, 0x0);
    if (M2C_FIELD(sp3C, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp3C, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp3C, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp3C, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp3C, u8* *, 0x0) = NULL;
    temp_r29_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp34, u8* *, 0x4));
    if (M2C_FIELD(sp34, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp34, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp34, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r29_3;
    M2C_FIELD(sp34, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(sp34), 0x1A5);
    M2C_FIELD(sp2C, u8* *, 0x4) = M2C_FIELD(sp34, u8* *, 0x0);
    if (M2C_FIELD(sp34, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp34, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp34, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp34, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp34, u8* *, 0x0) = NULL;
    temp_r29_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp2C, u8* *, 0x4));
    if (M2C_FIELD(sp2C, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp2C, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp2C, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r29_4;
    M2C_FIELD(sp2C, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(sp2C), 0x1A7);
    M2C_FIELD(sp24, u8* *, 0x4) = M2C_FIELD(sp2C, u8* *, 0x0);
    if (M2C_FIELD(sp2C, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp2C, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp2C, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp2C, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp2C, u8* *, 0x0) = NULL;
    temp_r29_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp24, u8* *, 0x4));
    if (M2C_FIELD(sp24, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp24, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp24, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r29_5;
    M2C_FIELD(sp24, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(sp24), 0x1A9);
    M2C_FIELD(sp1C, u8* *, 0x4) = M2C_FIELD(sp24, u8* *, 0x0);
    if (M2C_FIELD(sp24, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp24, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp24, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp24, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp24, u8* *, 0x0) = NULL;
    temp_r29_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp1C, u8* *, 0x4));
    if (M2C_FIELD(sp1C, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp1C, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp1C, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r29_6;
    M2C_FIELD(sp1C, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(sp1C), 0x1A8);
    M2C_FIELD(sp14, u8* *, 0x4) = M2C_FIELD(sp1C, u8* *, 0x0);
    if (M2C_FIELD(sp1C, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp1C, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp1C, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp1C, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp1C, u8* *, 0x0) = NULL;
    temp_r29_7 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(sp14, u8* *, 0x4));
    if (M2C_FIELD(sp14, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(sp14, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(sp14, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r29_7;
    M2C_FIELD(sp14, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(sp14), 0x1A4);
    M2C_FIELD(spC, u8* *, 0x4) = M2C_FIELD(sp14, u8* *, 0x0);
    if (M2C_FIELD(sp14, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(sp14, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(sp14, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(sp14, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(sp14, u8* *, 0x0) = NULL;
    temp_r29_8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), s32 (**)(u8 *), 0xC)(M2C_FIELD(spC, u8* *, 0x4));
    if (M2C_FIELD(spC, u8* *, 0x4) != NULL) {
        M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x4) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x4), u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(M2C_FIELD(spC, u8* *, 0x4), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r29_8;
    M2C_FIELD(spC, u8* *, 0x4) = NULL;
    GetMotionEndFrame((void **)(spC), 0x1A6);
    sp8 = M2C_FIELD(spC, u8* *, 0x0);
    if (M2C_FIELD(spC, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) + 1);
    }
    if (M2C_FIELD(spC, u8* *, 0x0) != NULL) {
        M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) = (s32) (M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) - 1);
        if (((s32) M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), s32 *, 0) == 0) && (M2C_FIELD(spC, u8* *, 0x0) != NULL)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, u8* *, 0x0), u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    M2C_FIELD(spC, u8* *, 0x0) = NULL;
    temp_r29_9 = M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), s32 (**)(u8 *), 0xC)(sp8);
    if (sp8 != NULL) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(sp8, s32 *, 0) == 0) && (sp8 != NULL)) {
            M2C_FIELD(M2C_FIELD(sp8, u8 **, 4), M2C_UNK (**)(u8 *, M2C_UNK), 8)(sp8, 1);
        }
    }
    var_r8 = 0;
    sp8 = NULL;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r29_9;
    var_ctr = 3;
    var_r31 = 0;
    do {
        /* draft: did not compile: *(arg0 + (var_r8 + 0x34)) = 0; */
        temp_r5 = var_r8 + 0x38;
        temp_r4 = var_r8 + 0x14;
        temp_r3 = var_r8 + 0x3C;
        /* draft: did not compile: temp_r7 = *(arg0 + (var_r8 + 0x10)); */
        temp_r0 = var_r8 + 0x18;
        var_r8 += 0xC;
        M2C_FIELD(temp_r7, s32 *, 8) = (s32) (M2C_FIELD(temp_r7, s32 *, 8) | 0x200000);
        /* draft: did not compile: *(arg0 + temp_r5) = 0; */
        /* draft: did not compile: temp_r5_2 = *(arg0 + temp_r4); */
        M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 8) | 0x200000);
        /* draft: did not compile: *(arg0 + temp_r3) = 0; */
        /* draft: did not compile: temp_r3_2 = *(arg0 + temp_r0); */
        M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 8) | 0x200000);
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r28 = 0;
    do {
        var_r4 = __nw__FUl(0x88);
        if (var_r4 != 0) {
            var_r4 = fn_800A163C(0, M2C_FIELD(&lbl_802C0270, s32 *, 8));
        }
        temp_r3_3 = var_r31 + 0x58;
        /* draft: did not compile: *(arg0 + temp_r3_3) = var_r4; */
        /* draft: did not compile: temp_r3_4 = *(arg0 + temp_r3_3); */
        M2C_FIELD(temp_r3_4, u8 *, 0x10) = 0U;
        if ((u8) M2C_FIELD(temp_r3_4, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r3_4, s32 *, 0x58) = -1;
        }
        var_r28 += 1;
        /* draft: did not compile: temp_r3_5 = *(arg0 + (var_r31 + 0x58)); */
        var_r31 += 4;
        M2C_FIELD(temp_r3_5, f32 *, 0x48) = 0.85f;
        M2C_FIELD(temp_r3_5, f32 *, 0x4C) = 0.85f;
    } while (var_r28 < 5);
    return arg0;
}

void fn_80023B40(void *arg0, u8 *arg1, u8 *arg2, s32 arg3, u32 arg4, u8 **arg5) {
    s32 spC;
    s32 sp54;
    s32 sp50;
    s32 sp40;
    s32 sp3C;
    u8 *sp38;
    s32 sp34;
    M2C_UNK sp30;
    u8 *sp2C;
    M2C_UNK sp28;
    u8 *sp24;
    M2C_UNK sp20;
    u8 *sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    u8 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 var_r27;
    s32 var_r29;
    u32 temp_r3_4;
    u8 **var_r31;
    u8 *temp_r22;
    u8 *temp_r23_3;
    u8 *var_r22;
    u8 *var_r3;
    u8 *var_r4;
    u8 *temp_r22_2;
    u8 *temp_r22_3;
    u8 *temp_r22_4;
    u8 *temp_r22_5;
    u8 *temp_r23;
    u8 *temp_r23_2;
    u8 *temp_r24;
    u8 *temp_r26;
    u8 *temp_r26_2;
    u8 *temp_r28;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r5_10;
    u8 *temp_r5_11;
    u8 *temp_r5_12;
    u8 *temp_r5_13;
    u8 *temp_r5_14;
    u8 *temp_r5_15;
    u8 *temp_r5_16;
    u8 *temp_r5_17;
    u8 *temp_r5_18;
    u8 *temp_r5_19;
    u8 *temp_r5_20;
    u8 *temp_r5_21;
    u8 *temp_r5_22;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_8;
    u8 *temp_r5_9;
    u8 *temp_r6;
    u8 *var_r30;

    M2C_FIELD(arg0, u32 *, 4) = arg4;
    var_r22 = arg2;
    temp_r24 = M2C_FIELD(arg0, u8 **, 0x58);
    if (arg1 != NULL) {
        var_r3 = arg1;
    } else {
        var_r3 = &lbl_8034E7A0;
    }
    temp_r5 = strlen(var_r3);
    if (arg1 != NULL) {
        var_r4 = arg1;
    } else {
        var_r4 = &lbl_8034E7A0;
    }
    string_assign_n(temp_r24 + 0x50, var_r4, temp_r5);
    fn_800A17A8(temp_r24);
    temp_r28 = (unsigned char *)(((s32)arg0) + 0x74);
    sp38 = temp_r28;
    sp34 = M2C_FIELD(arg0, s32 *, 0x78);
    fn_80024E80(&sp30, ((s32)arg0) + 0x70, &sp34, &sp38);
    if (var_r22 != NULL) {

    } else {
        var_r22 = &lbl_8034E7A0;
    }
loop_10:
    temp_r3 = strchr(var_r22, 0xC);
    if (temp_r3 != 0) {
        sp8 = spC;
        sp3C = 0;
        fn_80014844(&sp3C, var_r22, temp_r3, &sp10, &sp8);
        sp24 = temp_r28;
        fn_80024FD8(&sp20, ((s32)arg0) + 0x70, &sp24, &sp3C);
        string_dtor(&sp3C, -1);
        var_r22 = (unsigned char *)(temp_r3 + 1);
        goto loop_10;
    }
    if ((s8) *var_r22 != 0) {
        string_ctor_cstr(&sp40, var_r22, &sp14);
        sp2C = temp_r28;
        fn_80024FD8(&sp28, ((s32)arg0) + 0x70, &sp2C, &sp40);
        string_dtor(&sp40, -1);
    }
    M2C_FIELD(arg0, u8 **, 0xC) = (u8 *) ((u8 *)&lbl_801CB418 + ((((u32) M2C_FIELD(arg0, u32 *, 4) >> 0x10U) & 0xF) * 0x9C));
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0xC);
    if (M2C_FIELD(temp_r3_2, s32 *, 8) & 2) {
        method_resetAnitex(M2C_FIELD((((s32)arg0) + (M2C_FIELD(temp_r3_2, s32 *, 0) * 4)), s32 *, 0x10));
        temp_r3_3 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), u8 **, 0x10);
        temp_r5_2 = ((M2C_FIELD(M2C_FIELD(temp_r3_3, u8 **, 0x20), s32 (**)(u8 *), 0xC)(temp_r3_3) << 0xC) & 0x07FFF000) | 0x18000000;
        method_setAnitex(M2C_FIELD((((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), s32 *, 0x10), (arg3 & 0xFFF) | temp_r5_2, temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x60);
    M2C_FIELD(temp_r5_3, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_3, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_3, s32 *, 0x58) = -1;
    }
    temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x64);
    M2C_FIELD(temp_r5_4, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_4, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_4, s32 *, 0x58) = -1;
    }
    temp_r5_5 = M2C_FIELD((((s32)arg0) + 0xC), u8 **, 0x5C);
    M2C_FIELD(temp_r5_5, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_5, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_5, s32 *, 0x58) = -1;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8) & 1) {
        var_r31 = arg5;
        var_r30 = arg0;
        var_r27 = 0;
        var_r29 = 0;
loop_25:
        if (var_r27 < (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2C)) {
            temp_r22 = *var_r31;
            temp_r23 = M2C_FIELD(var_r30, u8 **, 0x60);
            string_assign_n(temp_r23 + 0x50, temp_r22, strlen(temp_r22));
            fn_800A17A8(temp_r23);
            temp_r23_2 = M2C_FIELD(var_r30, u8 **, 0x60);
            temp_r22_2 = M2C_FIELD(arg0, u8 **, 0xC) + (var_r29 + 0x40);
            temp_f1 = (f32) M2C_FIELD(temp_r22_2, s32 *, 4);
            M2C_FIELD(temp_r23_2, f32 *, 0x40) = (f32) M2C_FIELD(temp_r22_2, s32 *, 0);
            M2C_FIELD(temp_r23_2, f32 *, 0x44) = temp_f1;
            method_setTTColSpacing(temp_r23_2, M2C_FIELD(temp_r22_2, s32 *, 8), temp_f1);
            var_r27 += 1;
            var_r31 += 4;
            var_r30 += 4;
            M2C_FIELD(temp_r23_2, s32 *, 0x78) = (s32) M2C_FIELD(temp_r22_2, s32 *, 0xC);
            var_r29 += 0x24;
            goto loop_25;
        }
    }
    temp_r3_4 = M2C_FIELD(arg0, u32 *, 4);
    if (temp_r3_4 & 8) {
        M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    } else if ((u32) ((temp_r3_4 & 0xF0000) + 0xFFFB0000) == 0U) {
        M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    } else if (arg3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 0x3C;
    } else {
        M2C_FIELD(arg0, s32 *, 0x6C) = 0x1E;
    }
    temp_r26 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r22_3 = M2C_FIELD(arg0, u8 **, 0x58);
    temp_r5_6 = M2C_FIELD(temp_r26, s32 *, 0x10);
    sp54 = temp_r5_6 ^ 0x80000000;
    sp50 = 0x43300000;
    M2C_FIELD(temp_r22_3, f32 *, 0x40) = (f32) M2C_FIELD(temp_r26, s32 *, 0xC);
    M2C_FIELD(temp_r22_3, f32 *, 0x44) = (f32) temp_r5_6;
    method_setTTColSpacing(temp_r22_3, M2C_FIELD(temp_r26, s32 *, 0x14));
    M2C_FIELD(temp_r22_3, s32 *, 0x78) = (s32) M2C_FIELD(temp_r26, s32 *, 0x18);
    temp_r26_2 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r22_4 = M2C_FIELD(arg0, u8 **, 0x5C);
    temp_r5_7 = M2C_FIELD(temp_r26_2, s32 *, 0x20);
    temp_f1_2 = (f32) temp_r5_7;
    M2C_FIELD(temp_r22_4, f32 *, 0x40) = (f32) M2C_FIELD(temp_r26_2, s32 *, 0x1C);
    M2C_FIELD(temp_r22_4, f32 *, 0x44) = temp_f1_2;
    method_setTTColSpacing(temp_r22_4, M2C_FIELD(temp_r26_2, s32 *, 0x24), M2C_BITWISE(f32, temp_r5_7), temp_f1_2);
    M2C_FIELD(temp_r22_4, s32 *, 0x78) = (s32) M2C_FIELD(temp_r26_2, s32 *, 0x28);
    temp_r5_8 = M2C_FIELD(arg0, u8 **, 0x10);
    M2C_FIELD(temp_r5_8, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_8, s32 *, 8) | 0x200000);
    temp_r5_9 = M2C_FIELD(arg0, u8 **, 0x14);
    M2C_FIELD(temp_r5_9, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_9, s32 *, 8) | 0x200000);
    temp_r5_10 = M2C_FIELD(arg0, u8 **, 0x18);
    M2C_FIELD(temp_r5_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_10, s32 *, 8) | 0x200000);
    temp_r5_11 = M2C_FIELD(arg0, u8 **, 0x1C);
    M2C_FIELD(temp_r5_11, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_11, s32 *, 8) | 0x200000);
    temp_r5_12 = M2C_FIELD(arg0, u8 **, 0x20);
    M2C_FIELD(temp_r5_12, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_12, s32 *, 8) | 0x200000);
    temp_r5_13 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r5_13, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_13, s32 *, 8) | 0x200000);
    temp_r5_14 = M2C_FIELD(arg0, u8 **, 0x28);
    M2C_FIELD(temp_r5_14, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_14, s32 *, 8) | 0x200000);
    temp_r5_15 = M2C_FIELD(arg0, u8 **, 0x2C);
    M2C_FIELD(temp_r5_15, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_15, s32 *, 8) | 0x200000);
    temp_r5_16 = M2C_FIELD(arg0, u8 **, 0x30);
    M2C_FIELD(temp_r5_16, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_16, s32 *, 8) | 0x200000);
    temp_r5_17 = M2C_FIELD(arg0, u8 **, 0x58);
    M2C_FIELD(temp_r5_17, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_17, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_17, s32 *, 0x58) = -1;
    }
    temp_r5_18 = M2C_FIELD(arg0, u8 **, 0x5C);
    M2C_FIELD(temp_r5_18, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_18, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_18, s32 *, 0x58) = -1;
    }
    temp_r6 = (unsigned char *)(((s32)arg0) + 8);
    temp_r5_19 = M2C_FIELD(arg0, u8 **, 0x60);
    M2C_FIELD(temp_r5_19, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_19, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_19, s32 *, 0x58) = -1;
    }
    temp_r5_20 = M2C_FIELD(temp_r6, u8 **, 0x5C);
    M2C_FIELD(temp_r5_20, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_20, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_20, s32 *, 0x58) = -1;
    }
    temp_r5_21 = M2C_FIELD(temp_r6, u8 **, 0x60);
    M2C_FIELD(temp_r5_21, u8 *, 0x10) = 0U;
    if ((u8) M2C_FIELD(temp_r5_21, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r5_21, s32 *, 0x58) = -1;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x70) != 0U) {
        temp_r22_5 = M2C_FIELD(arg0, u8 **, 0x5C);
        temp_r23_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r28, u8 **, 4), u8 **, 8), u8 **, 0xC);
        string_assign_n(temp_r22_5 + 0x50, temp_r23_3, strlen(temp_r23_3));
        fn_800A17A8(temp_r22_5);
        sp1C = M2C_FIELD(temp_r28, u8 **, 4);
        fn_80024F40(&sp18, (void *)(((s32)arg0) + 0x70), (void **)(&sp1C));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x60) = (f32) M2C_FIELD(arg0, s32 *, 0x6C);
        if (M2C_FIELD(arg0, u32 *, 4) & 1) {
            M2C_FIELD(arg0, s32 *, 0) = 2;
            temp_r5_22 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), u8 **, 0x10);
            M2C_FIELD(temp_r5_22, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_22, s32 *, 8) & 0xFFDFFFFF);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s32 *, 0x64) = 0;
            temp_r3_5 = M2C_FIELD(arg0, u8 **, 0x5C);
            M2C_FIELD(temp_r3_5, u8 *, 0x10) = 1U;
            if ((u8) M2C_FIELD(temp_r3_5, u8 *, 0x10) == 0) {
                M2C_FIELD(temp_r3_5, s32 *, 0x58) = -1;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8) & 4) {
                temp_r3_6 = M2C_FIELD(arg0, u8 **, 0x58);
                M2C_FIELD(temp_r3_6, u8 *, 0x10) = 1U;
                if ((u8) M2C_FIELD(temp_r3_6, u8 *, 0x10) == 0) {
                    M2C_FIELD(temp_r3_6, s32 *, 0x58) = -1;
                }
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0) = 1;
            temp_r3_7 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), u8 **, 0x10);
            M2C_FIELD(temp_r3_7, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_7, s32 *, 8) & 0xFFDFFFFF);
            /* draft: did not compile: M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), s32 *, 0x34) = fn_800231D0(M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), s32 *, 0x10), 0x381A100 */
            if (!(M2C_FIELD(arg0, u32 *, 4) & 0x10)) {
                fn_80015570(0x3EC, 0x7F, 0x40);
            }
        }
    }
}
