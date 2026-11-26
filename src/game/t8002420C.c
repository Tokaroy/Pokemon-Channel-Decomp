/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 DVDCheckDisk();
s32 DVDGetDriveStatus();
u32 GetTextOrDefault();
extern M2C_UNK lbl_80221E00[];
extern u8 lbl_8034E7A8;
s32 PadGetTrigger(M2C_UNK);
void *string_assign_n();
u8 fn_80023140(void *, f32, f32);
void fn_800A17A8();
M2C_UNK fn_800A1950(s32);
u8 method_isMotionCompleted(s32, s32, M2C_UNK);
M2C_UNK method_requestMotionUrgently(void *, M2C_UNK, void *, f32);
s32 strlen();

M2C_UNK fn_80015570(M2C_UNK, M2C_UNK, M2C_UNK);
s32 fn_800231D0();
M2C_UNK fn_800A1984(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
extern f32 lbl_8035156C;
M2C_UNK SetCursorPos(s32, f32, f32);
M2C_UNK fn_80023188();
extern s32 lbl_803504F8;
M2C_UNK __dl__FPv(void **);
M2C_UNK string_dtor();
void *__nw__FUl(M2C_UNK);
M2C_UNK string_assign(void *, s32);
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_80221DE0[];
void *fn_800A163C(M2C_UNK, s32);
extern M2C_UNK lbl_801CB330[];
extern M2C_UNK lbl_802C0270[];
extern f32 lbl_80351588;
extern f32 lbl_8035158C;
extern f32 lbl_80351590;
s32 DVDConvertPathToEntrynum(M2C_UNK *);
M2C_UNK snprintf(M2C_UNK *, ...);
extern M2C_UNK lbl_8034E7AC;
extern u32 lbl_8034E94C;
s32 fn_800CDD74();
M2C_UNK DCFlushRange();
s32 OSAllocFromHeap();
M2C_UNK GXInitTexObj(s32, s32, u16, u16, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXInitTexObjLOD(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
s32 fn_80151770();
extern s32 lbl_8034FE78;
extern f32 lbl_80350388[];
extern f32 lbl_8035038C[];
extern f32 lbl_80351598;
extern f32 lbl_8035159C;
extern f32 lbl_803515A0;
extern f32 lbl_803515A4;
extern f32 lbl_803515A8;
extern f32 lbl_803515AC;
extern f64 lbl_803515B0;
extern f64 lbl_803515B8;
extern f64 lbl_803515C0;
extern f32 lbl_803515C8;
extern f32 lbl_803515CC;
extern f32 lbl_803515D0;
extern f32 lbl_803515D4;

void fn_8002420C(void *arg0);
void fn_80024378(void *arg0, f32 farg0, f32 farg1);
void fn_80024C54(void *arg0, s32 arg1);
void fn_80024CD0(void *arg0);
s32 fn_80024D34(s32 *arg0);
s32 fn_80024D54(void *arg0);
s32 fn_80024DF4(void *arg0);
void fn_80024E1C(void *arg0);
void fn_80024E80(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);
void fn_80024F40(void ***arg0, s32 *arg1, void ***arg2);
void fn_80024FD8(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_800250A0(void *arg0);
void *fn_800250B8(void *arg0);
void fn_800251EC(void *arg0);
void fn_80025408(s32 *arg0);
void fn_80025444(M2C_UNK *arg0);
s32 fn_800254AC(s32 arg0, s32 arg1);
u16 fn_800254F0(s32 arg0, s32 arg1, u32 arg2);
void fn_8002554C(void *arg0, u16 arg1, u16 arg2, u16 arg3);
s32 fn_80025DC0(void **arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, M2C_UNK arg_sp0);
void fn_80026024(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, f32 farg0);

void fn_8002420C(void *arg0) {
    s32 temp_r0;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        if (temp_r0 == 9) {
            return;
        }
        temp_r5 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD((((u8 *)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), s32 *, 0x34) = fn_800231D0(M2C_FIELD((((u8 *)arg0) + (M2C_FIELD(temp_r5, s32 *, 0) * 4)), s32 *, 0x10), 0x381A1001, temp_r5);
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x2C);
        M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) | 0x200000);
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x30);
        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 8) | 0x200000);
        temp_r4_3 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4)), u8 **, 0x10);
        M2C_FIELD(temp_r4_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 8) | 0x200000);
        temp_r3 = M2C_FIELD(arg0, u8 **, 0x58);
        M2C_FIELD(temp_r3, u8 *, 0x10) = 0U;
        if ((u8) M2C_FIELD(temp_r3, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r3, s32 *, 0x58) = -1;
        }
        temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x5C);
        M2C_FIELD(temp_r3_2, u8 *, 0x10) = 0U;
        if ((u8) M2C_FIELD(temp_r3_2, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r3_2, s32 *, 0x58) = -1;
        }
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x60);
        M2C_FIELD(temp_r5_2, u8 *, 0x10) = 0U;
        if ((u8) M2C_FIELD(temp_r5_2, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r5_2, s32 *, 0x58) = -1;
        }
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x64);
        M2C_FIELD(temp_r5_3, u8 *, 0x10) = 0U;
        if ((u8) M2C_FIELD(temp_r5_3, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r5_3, s32 *, 0x58) = -1;
        }
        temp_r5_4 = M2C_FIELD((((s32)arg0) + 0xC), u8 **, 0x5C);
        M2C_FIELD(temp_r5_4, u8 *, 0x10) = 0U;
        if ((u8) M2C_FIELD(temp_r5_4, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_r5_4, s32 *, 0x58) = -1;
        }
        M2C_FIELD(arg0, s32 *, 0) = 8;
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10)) {
            fn_80015570(0x3EE, 0x7F, 0x40);
        }
    }
}

void fn_80024378(void *arg0, f32 farg0, f32 farg1) {
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r0_2;
    s32 temp_r26;
    s32 temp_r29_2;
    s32 temp_r30_2;
    s32 temp_r31;
    s32 temp_r3_10;
    s32 temp_r3_5;
    s32 temp_r3_9;
    s32 temp_r4_2;
    s32 var_r24;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r26_3;
    s32 var_r27;
    s32 var_r3;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    u32 temp_r0;
    u32 temp_r30;
    u8 var_r25;
    u8 *temp_r29;
    u8 *temp_r3;
    u8 *temp_r3_11;
    u8 *temp_r3_12;
    u8 *temp_r3_13;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *var_r29;
    u8 *var_r29_2;
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r6_3;

    temp_r31 = PadGetTrigger(0);
    var_r29 = arg0;
    var_r26 = 0;
    do {
        temp_r3 = M2C_FIELD(var_r29, u8 **, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK), 0x18)(temp_r3, 0);
        var_r26 += 1;
        var_r29 += 4;
    } while (var_r26 < 9);
    var_r26_2 = 0;
    var_r29_2 = arg0;
    do {
        fn_800A1950(M2C_FIELD(var_r29_2, s32 *, 0x58));
        var_r26_2 += 1;
        var_r29_2 += 4;
    } while (var_r26_2 < 5);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_r0) {
    case 1:
        temp_r4 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4));
        if (method_isMotionCompleted(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x34), 0) != 0) {
            M2C_FIELD(arg0, u32 *, 0) = 2U;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s32 *, 0x64) = 0;
            temp_r3_2 = M2C_FIELD(arg0, u8 **, 0x5C);
            M2C_FIELD(temp_r3_2, u8 *, 0x10) = 1U;
            if ((u8) M2C_FIELD(temp_r3_2, u8 *, 0x10) == 0) {
                M2C_FIELD(temp_r3_2, s32 *, 0x58) = -1;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8) & 4) {
                temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x58);
                M2C_FIELD(temp_r3_3, u8 *, 0x10) = 1U;
                if ((u8) M2C_FIELD(temp_r3_3, u8 *, 0x10) == 0) {
                    M2C_FIELD(temp_r3_3, s32 *, 0x58) = -1;
                    return;
                }
            }
        } else {
        default:
            return;
        }
        break;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x60) >= 0.0f) {
            if (temp_r31 & 0x100) {
                if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10)) {
                    fn_80015570(0x3EDU, 0x60, 0x40);
                }
                goto block_16;
            }
        } else {
block_16:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x60) = -1.0f;
            if (((u32) M2C_FIELD(arg0, u32 *, 0x70) != 0U) || (temp_r4_2 = M2C_FIELD(arg0, s32 *, 4), (((temp_r4_2 & 4) == 0) == 0))) {
                temp_r5 = M2C_FIELD(arg0, u8 **, 0x2C);
                M2C_FIELD(temp_r5, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) & 0xFFDFFFFF);
                method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0x2C), 0x381A2000, temp_r5, 0.0f);
                M2C_FIELD(arg0, u32 *, 0) = 4U;
                return;
            }
            temp_r3_4 = M2C_FIELD(arg0, u8 **, 0xC);
            if ((s32) M2C_FIELD(temp_r3_4, s32 *, 0x2C) > 0) {
                temp_r3_5 = M2C_FIELD(temp_r3_4, s32 *, 4);
                if ((s32) M2C_FIELD(temp_r3_4, s32 *, 0) == temp_r3_5) {
                    fn_800231D0(M2C_FIELD((((s32)arg0) + (temp_r3_5 * 4)), s32 *, 0x10), 0x381A9002);
                    M2C_FIELD(arg0, u32 *, 0) = 4U;
                    M2C_FIELD(arg0, s32 *, 8) = 1;
                    fn_80024E1C(arg0);
                    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8) & 1) {
                        var_r6 = arg0;
                        var_r7 = 0;
                        while (var_r7 < (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2C)) {
                            temp_r3_6 = M2C_FIELD(var_r6, u8 **, 0x60);
                            M2C_FIELD(temp_r3_6, u8 *, 0x10) = 1U;
                            if ((u8) M2C_FIELD(temp_r3_6, u8 *, 0x10) == 0) {
                                M2C_FIELD(temp_r3_6, s32 *, 0x58) = -1;
                            }
                            var_r6 += 4;
                            var_r7 += 1;
                        }
                        return;
                    }
                } else {
                    temp_r5_2 = M2C_FIELD((((s32)arg0) + (temp_r3_5 * 4)), u8 **, 0x10);
                    M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 8) & 0xFFDFFFFF);
                    /* draft: did not compile: M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4)), s32 *, 0x34) = fn_800231D0(M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4)), s32 *, 0x10), 0x381A900 */
                    M2C_FIELD(arg0, u32 *, 0) = 3U;
                    return;
                }
            } else {
                if (!(temp_r4_2 & 0x20)) {
                    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x30);
                    M2C_FIELD(temp_r5_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_3, s32 *, 8) & 0xFFDFFFFF);
                    method_requestMotionUrgently(M2C_FIELD(arg0, u8 **, 0x30), 0x381A3000, temp_r5_3, 0.0f);
                }
                M2C_FIELD(arg0, u32 *, 0) = 4U;
                return;
            }
        }
        break;
    case 3:
        temp_r4_3 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4));
        if (method_isMotionCompleted(M2C_FIELD(temp_r4_3, s32 *, 0x10), M2C_FIELD(temp_r4_3, s32 *, 0x34), 0) != 0) {
            temp_r5_4 = M2C_FIELD(arg0, u8 **, 0xC);
            fn_800231D0(M2C_FIELD((((s32)arg0) + (M2C_FIELD(temp_r5_4, s32 *, 4) * 4)), s32 *, 0x10), 0x381A9002, temp_r5_4);
            M2C_FIELD(arg0, u32 *, 0) = 4U;
            M2C_FIELD(arg0, s32 *, 8) = 1;
            fn_80024E1C(arg0);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8) & 1) {
                var_r6_2 = arg0;
                var_r7_2 = 0;
                while (var_r7_2 < (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2C)) {
                    temp_r3_7 = M2C_FIELD(var_r6_2, u8 **, 0x60);
                    M2C_FIELD(temp_r3_7, u8 *, 0x10) = 1U;
                    if ((u8) M2C_FIELD(temp_r3_7, u8 *, 0x10) == 0) {
                        M2C_FIELD(temp_r3_7, s32 *, 0x58) = -1;
                    }
                    var_r6_2 += 4;
                    var_r7_2 += 1;
                }
                return;
            }
        }
        break;
    case 4:
        if ((temp_r31 & 0x100) || ((temp_r30 = temp_r31 & 0x200, ((temp_r30 == 0) == 0)) && ((s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2C) == 0))) {
            if ((u32) M2C_FIELD((s32)arg0, u32 *, 0x70) != 0U) {
                temp_r3_8 = M2C_FIELD(arg0, u8 **, 0x2C);
                M2C_FIELD(temp_r3_8, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_8, s32 *, 8) | 0x200000);
                temp_r29 = M2C_FIELD(arg0, u8 **, 0x5C);
                temp_r30_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 **, 8), s32 *, 0xC);
                string_assign_n(temp_r29 + 0x50, temp_r30_2, strlen(temp_r30_2));
                fn_800A17A8(temp_r29);
                spC = M2C_FIELD(arg0, u8 **, 0x78);
                fn_80024F40((void ***)(&sp8), (long *)(((u8 *)arg0) + 0x70), (void ***)(&spC));
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x60) = (f32) M2C_FIELD(arg0, s32 *, 0x6C);
                M2C_FIELD(arg0, u32 *, 0) = 2U;
                if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10)) {
                    fn_80015570(0x3EDU, 0x60, 0x40);
                    return;
                }
            } else if (M2C_FIELD(arg0, s32 *, 4) & 2) {
                M2C_FIELD(arg0, u32 *, 0) = 7U;
                if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10)) {
                    fn_80015570(0x3EDU, 0x60, 0x40);
                    return;
                }
            } else {
                temp_r4_4 = M2C_FIELD(arg0, u8 **, 0xC);
                if ((s32) M2C_FIELD(temp_r4_4, s32 *, 0x2C) > 0) {
                    temp_r3_9 = M2C_FIELD(arg0, s32 *, 8);
                    if ((temp_r3_9 == 0) || (temp_r3_9 == 1)) {
                        fn_80023188(temp_r4_4 + 0x30);
                        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10)) {
                            fn_80015570(0x3EDU, 0x60, 0x40);
                            return;
                        }
                    } else {
                        temp_r26 = temp_r3_9 - 2;
                        temp_r5_5 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(temp_r4_4, s32 *, 4) * 4));
                        M2C_FIELD((((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4)), s32 *, 0x34) = fn_800231D0(M2C_FIELD(temp_r5_5, s32 *, 0x10), (temp_r26 * 2) + 0x381A9004, temp_r5_5);
                        M2C_FIELD(arg0, u32 *, 0) = 5U;
                        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10)) {
                            fn_80015570((u16) M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC) + (temp_r26 * 0x24)), s32 *, 0x50), 0x7F, 0x40);
                            return;
                        }
                    }
                } else {
                    fn_8002420C(arg0);
                    return;
                }
            }
        } else if ((s32) M2C_FIELD(arg0, s32 *, 8) != 0) {
            var_r26_3 = 0x381A9003;
            var_r25 = 0;
            temp_r29_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2C);
            var_r24 = 0;
            var_r27 = 0;
            while (var_r24 < temp_r29_2) {
                if (fn_80023140(M2C_FIELD(arg0, u8 **, 0xC) + (var_r27 + 0x30), farg0, farg1) != 0) {
                    if ((s32) M2C_FIELD(arg0, s32 *, 8) != (s32) (((u8 *)var_r24) + 2)) {
                        fn_800231D0(*(((u8 *)arg0) + ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4) + 0x10)), var_r26_3);
                    }
                    var_r25 = 1;
                    M2C_FIELD(arg0, s32 *, 8) = (s32) (var_r24 + 2);
                }
                var_r27 += 0x24;
                var_r26_3 += 2;
                var_r24 += 1;
            }
            if ((var_r25 == 0) && !(M2C_FIELD(arg0, s32 *, 4) & 0x40)) {
                if ((s32) M2C_FIELD(arg0, s32 *, 8) != 1) {
                    temp_r5_6 = M2C_FIELD(arg0, u8 **, 0xC);
                    fn_800231D0(M2C_FIELD((((s32)arg0) + (M2C_FIELD(temp_r5_6, s32 *, 4) * 4)), s32 *, 0x10), 0x381A9002, temp_r5_6);
                }
                M2C_FIELD(arg0, s32 *, 8) = 1;
            }
            var_r3 = -1;
            if (temp_r31 & 9) {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
                if (temp_r0_2 == 1) {
                    var_r3 = 0;
                } else {
                    var_r3 = ((temp_r0_2 + temp_r29_2) - 3) % temp_r29_2;
                }
            } else if (temp_r31 & 6) {
                temp_r3_10 = M2C_FIELD(arg0, s32 *, 8);
                if (temp_r3_10 == 1) {
                    var_r3 = 0;
                } else {
                    var_r3 = (temp_r3_10 - 1) % temp_r29_2;
                }
            } else if (temp_r30 != 0) {
                var_r3 = temp_r29_2 == 2;
            }
            if (var_r3 >= 0) {
                fn_80023188(M2C_FIELD(arg0, u8 **, 0xC) + ((var_r3 * 0x24) + 0x30));
                if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10)) {
                    fn_80015570(0x3EDU, 0x60, 0x40);
                    return;
                }
            }
        }
        break;
    case 5:
        temp_r4_5 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4));
        if (method_isMotionCompleted(M2C_FIELD(temp_r4_5, s32 *, 0x10), M2C_FIELD(temp_r4_5, s32 *, 0x34), 0) != 0) {
            temp_r5_7 = M2C_FIELD(arg0, u8 **, 0xC);
            M2C_FIELD((((u8 *)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4)), s32 *, 0x34) = fn_800231D0(M2C_FIELD((((u8 *)arg0) + (M2C_FIELD(temp_r5_7, s32 *, 4) * 4)), s32 *, 0x10), 0x381A9001, temp_r5_7);
            M2C_FIELD(arg0, u32 *, 0) = 6U;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8) & 1) {
                var_r6_3 = arg0;
                var_r7_3 = 0;
                while (var_r7_3 < (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2C)) {
                    temp_r3_11 = M2C_FIELD(var_r6_3, u8 **, 0x60);
                    M2C_FIELD(temp_r3_11, u8 *, 0x10) = 0U;
                    if ((u8) M2C_FIELD(temp_r3_11, u8 *, 0x10) == 0) {
                        M2C_FIELD(temp_r3_11, s32 *, 0x58) = -1;
                    }
                    var_r6_3 += 4;
                    var_r7_3 += 1;
                }
            }
            temp_r4_6 = M2C_FIELD(arg0, u8 **, 0xC);
            if ((s32) M2C_FIELD(temp_r4_6, s32 *, 0) == (s32) M2C_FIELD(temp_r4_6, s32 *, 4)) {
                temp_r3_12 = M2C_FIELD(arg0, u8 **, 0x5C);
                M2C_FIELD(temp_r3_12, u8 *, 0x10) = 0U;
                if ((u8) M2C_FIELD(temp_r3_12, u8 *, 0x10) == 0) {
                    M2C_FIELD(temp_r3_12, s32 *, 0x58) = -1;
                    return;
                }
            }
        }
        break;
    case 6:
        temp_r4_7 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 4) * 4));
        if (method_isMotionCompleted(M2C_FIELD(temp_r4_7, s32 *, 0x10), M2C_FIELD(temp_r4_7, s32 *, 0x34), 0) != 0) {
            if (M2C_FIELD(arg0, s32 *, 4) & 2) {
                M2C_FIELD(arg0, u32 *, 0) = 7U;
                return;
            }
            fn_8002420C(arg0);
            return;
        }
        break;
    case 8:
        temp_r4_8 = (unsigned char *)(((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4));
        if (method_isMotionCompleted(M2C_FIELD(temp_r4_8, s32 *, 0x10), M2C_FIELD(temp_r4_8, s32 *, 0x34), 0) != 0) {
            M2C_FIELD(arg0, u32 *, 0) = 9U;
            temp_r3_13 = M2C_FIELD((((s32)arg0) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) * 4)), u8 **, 0x10);
            M2C_FIELD(temp_r3_13, s32 *, 8) = (s32) (M2C_FIELD(temp_r3_13, s32 *, 8) | 0x200000);
        }
        break;
    }
}

void fn_80024C54(void *arg0, s32 arg1) {
    u8 *temp_r3;
    u8 *var_r31;
    s32 var_r30;

    var_r31 = arg0;
    var_r30 = 0;
    do {
        temp_r3 = M2C_FIELD(var_r31, u8 **, 0x10);
        if (!(M2C_FIELD(temp_r3, s32 *, 8) & 0x200000)) {
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0x20), M2C_UNK (**)(M2C_UNK, M2C_UNK, s32), 0x20)(0, 0, arg1);
        }
        var_r30 += 1;
        var_r31 += 4;
    } while (var_r30 < 9);
}

void fn_80024CD0(void *arg0) {
    u8 *var_r31;
    s32 var_r30;

    var_r31 = arg0;
    var_r30 = 0;
    do {
        fn_800A1984(M2C_FIELD(var_r31, s32 *, 0x58), 1, 0xA, 1, 0.0f, 0.0f, 0.0f);
        var_r30 += 1;
        var_r31 += 4;
    } while (var_r30 < 5);
}

s32 fn_80024D34(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    return (temp_r0 != 0) && (temp_r0 != 9);
}

s32 fn_80024D54(void *arg0) {
    s32 temp_r4;
    s32 var_r3;
    u32 temp_r5;
    s32 var_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    var_r6 = 0;
    if ((temp_r4 == 0) || (temp_r4 == 9)) {
        var_r6 = 1;
    }
    if (temp_r4 > 2) {
        var_r6 |= 0x20;
    }
    temp_r5 = M2C_FIELD(arg0, u32 *, 4);
    var_r3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5 & 0x40) {
        if ((var_r3 == 1) || (var_r3 == 0)) {
            var_r3 = ((temp_r5 >> 8U) & 0xF) + 1;
        }
        goto block_12;
    }
    if (temp_r4 < 0xA) {
        if (temp_r4 < 5) {

        } else {
block_12:
            var_r6 |= 0x10;
            switch (var_r3) {                       /* irregular */
            case 2:
                var_r6 |= 2;
                break;
            case 3:
                var_r6 |= 4;
                break;
            case 4:
                var_r6 |= 8;
                break;
            }
        }
    }
    return var_r6;
}

s32 fn_80024DF4(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0) == 4) && ((s32) M2C_FIELD(arg0, s32 *, 8) != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}

void fn_80024E1C(void *arg0) {
    s32 temp_r3;
    u8 *temp_r4;
    s32 temp_r5;

    temp_r5 = ((u32) M2C_FIELD(arg0, u32 *, 4) >> 8U) & 0xF;
    if ((temp_r5 - 1) >= 0) {
        temp_r4 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r3 = temp_r5 - 1;
        if (temp_r3 < (s32) M2C_FIELD(temp_r4, s32 *, 0x2C)) {
            fn_80023188(temp_r4 + ((temp_r3 * 0x24) + 0x30));
            return;
        }
    }
    SetCursorPos(lbl_803504F8, 0.0f, 0.0f);
}

void fn_80024E80(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
    void **temp_r0;
    void **temp_r3;
    void **temp_r3_2;
    void **temp_r3_3;
    void **temp_r5;
    void *temp_r4;

    temp_r5 = *arg2;
    temp_r3 = *arg3;
    if (temp_r5 == temp_r3) {
        *arg0 = temp_r3;
        return;
    }
    temp_r3_2 = *arg2;
    temp_r0 = *arg3;
    temp_r4 = *temp_r3;
    M2C_FIELD(*temp_r5, void ***, 4) = (void **) M2C_FIELD(temp_r4, void ***, 4);
    *M2C_FIELD(temp_r4, void ***, 4) = *temp_r5;
    while (temp_r3_2 != temp_r0) {
        string_dtor(((u8 *)temp_r3_2) + 8, -1);
        temp_r3_3 = *arg2;
        *arg2 = M2C_FIELD(temp_r3_3, void ***, 4);
        __dl__FPv(temp_r3_3);
        *arg1 -= 1;
        temp_r3_2 = *arg2;
        temp_r0 = *arg3;
    }
    *arg0 = temp_r0;
}

void fn_80024F40(void ***arg0, s32 *arg1, void ***arg2) {
    u8 **temp_r5;
    u8 **temp_r6;

    temp_r6 = (unsigned char **)(*arg2);
    *arg2 = (void **)(M2C_FIELD(temp_r6, u8 ***, 4));
    M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), u8 ***, 4) = (u8 **) M2C_FIELD(temp_r6, u8 ***, 4);
    temp_r5 = M2C_FIELD(temp_r6, u8 ***, 4);
    *temp_r5 = M2C_FIELD(temp_r6, u8 **, 0);
    string_dtor(temp_r6 + 8, -1, temp_r5, temp_r6);
    __dl__FPv((void **)(temp_r6));
    *arg1 -= 1;
    *arg0 = *arg2;
}

void fn_80024FD8(void **arg0, s32 *arg1, void ***arg2, s32 arg3, M2C_UNK arg_sp0) {
    u8 *spC;
    s32 sp8;
    u8 **temp_r4;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r5;

    temp_r3 = __nw__FUl(0xC);
    if (temp_r3 == NULL) {
        fprintf((u8 *)__files + 0xA0, lbl_80221DE0, __files);
        abort();
    }
    temp_r3_2 = temp_r3 + 8;
    sp8 = (long)(arg1 + 4);
    spC = temp_r3;
    if (temp_r3_2 != NULL) {
        string_assign(temp_r3_2, arg3);
    }
    temp_r4 = (unsigned char **)(*arg2);
    temp_r5 = (u8*) &spC;
    M2C_FIELD(temp_r5, u8 **, 0) = (u8 *) *temp_r4;
    spC = NULL;
    M2C_FIELD(*temp_r4, u8 **, 4) = temp_r5;
    *temp_r4 = temp_r5;
    M2C_FIELD(temp_r5, u8 ***, 4) = temp_r4;
    *arg1 += 1;
    *arg0 = temp_r5;
}

void fn_800250A0(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

void *fn_800250B8(void *arg0) {
    u8 *temp_r11;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *var_r0;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    var_r0 = __nw__FUl(0x88);
    if (var_r0 != NULL) {
        var_r0 = fn_800A163C(0, M2C_FIELD(lbl_802C0270, s32 *, 8));
    }
    M2C_FIELD(arg0, u8 **, 0) = var_r0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x74) = 0x50;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(temp_r6, s32 *, 0x68) = 2;
    M2C_FIELD(temp_r6, s32 *, 0x6C) = 1;
    temp_r11 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(temp_r11, u8 *, 4) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x3C);
    M2C_FIELD(temp_r11, u8 *, 5) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x3D);
    M2C_FIELD(temp_r11, u8 *, 6) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x3E);
    M2C_FIELD(temp_r11, u8 *, 7) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x3F);
    temp_r7 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(temp_r7, u8 *, 0xC) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x20);
    M2C_FIELD(temp_r7, u8 *, 0xD) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x21);
    M2C_FIELD(temp_r7, u8 *, 0xE) = (u8) M2C_FIELD(lbl_801CB330, u8 *, 0x22);
    M2C_FIELD(temp_r7, u8 *, 0xF) = (u8) M2C_FIELD((u16)lbl_801CB330, u8 *, 0x23);
    temp_r3 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(temp_r3, f32 *, 0x40) = 0.0f;
    M2C_FIELD(temp_r3, f32 *, 0x44) = 0.0f;
    temp_r3_2 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(temp_r3_2, f32 *, 0x48) = 0.85f;
    M2C_FIELD(temp_r3_2, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x78) = 0x12;
    temp_r3_3 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(temp_r3_3, u8 *, 0x10) = 1U;
    if ((u8) M2C_FIELD(temp_r3_3, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r3_3, s32 *, 0x58) = -1;
    }
    return arg0;
}

void fn_800251EC(void *arg0) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    u8 *var_r30;
    u8 var_r0;
    u8 *temp_r31;

    M2C_FIELD(arg0, s32 *, 4) = DVDGetDriveStatus();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (((temp_r0 == 0) || (temp_r0 == 8)) && (DVDCheckDisk() == 0)) {
        M2C_FIELD(arg0, u8 *, 0x13) = 1U;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3 != (s32) M2C_FIELD(arg0, s32 *, 8)) {
        var_r0 = 0;
        if (temp_r3 < 7) {
            if (temp_r3 != -1) {
                if (temp_r3 >= -1) {
                    if (temp_r3 < 4) {

                    } else {
                        goto block_12;
                    }
                }
            } else {
                goto block_12;
            }
        } else if (temp_r3 != 0xB) {

        } else {
block_12:
            var_r0 = 1;
        }
        if (var_r0 != 0) {
            M2C_FIELD(arg0, u8 *, 0x11) = 1U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x10) = 1U;
        }
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 4);
        var_r30 = &lbl_8034E7A8;
        switch (temp_r3_2) {
        case -1:
            var_r30 = (unsigned char *)(GetTextOrDefault(0x20000));
            break;
        case 1:
        case 3:
            if ((u8) M2C_FIELD(arg0, u8 *, 0x13) != 0) {
                M2C_FIELD(arg0, u8 *, 0x11) = 1U;
                M2C_FIELD(arg0, u8 *, 0x13) = 0U;
            }
            if ((u8) M2C_FIELD(arg0, u8 *, 0x11) != 0) {
                var_r30 = (unsigned char *)(GetTextOrDefault(0x20007));
            }
            break;
        case 4:
            var_r30 = (unsigned char *)(GetTextOrDefault(0x20001));
            break;
        case 5:
            var_r30 = (unsigned char *)(GetTextOrDefault(0x20003, (u32) ((u8 *)lbl_80221E00 + 0xF4)));
            break;
        case 6:
            var_r30 = (unsigned char *)(GetTextOrDefault(0x20004, (u32) ((u8 *)lbl_80221E00 + 0x150)));
            break;
        case 11:
            var_r30 = (unsigned char *)(GetTextOrDefault(0x20006, (u32) ((u8 *)lbl_80221E00 + 0x1B8)));
            break;
        }
        M2C_FIELD(arg0, s8 *, 0x12) = (s8) ((s8) *var_r30 != 0);
        temp_r31 = M2C_FIELD(arg0, u8 **, 0);
        string_assign_n(temp_r31 + 0x50, var_r30, strlen((s32) var_r30));
        fn_800A17A8(temp_r31);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
        return;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, u8 *, 0x11) = 0U;
    }
}

void fn_80025408(s32 *arg0) {
    fn_800A1984(*arg0, 1, 0xA, 1, 0.0f, 0.0f, 0.0f);
}

void fn_80025444(M2C_UNK *arg0) {
    M2C_UNK sp8;
    s32 var_r3;

    var_r3 = -1;
    if ((u32) lbl_8034E94C != 0U) {
        snprintf(&sp8, 0x100, &lbl_8034E7AC, arg0);
        var_r3 = DVDConvertPathToEntrynum(&sp8);
    }
    if (var_r3 < 0) {
        DVDConvertPathToEntrynum(arg0);
    }
}

#pragma push
#pragma peephole off
s32 fn_800254AC(s32 arg0, s32 arg1) {
    s8 temp_r3;

    /* draft: did not compile: temp_r3 = (long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_80025444((u8 *) arg0))))))))); */
    if (temp_r3 < 0) {
        return 0;
    }
    temp_r3 = fn_800CDD74(temp_r3, (u8 *) arg1);
    return temp_r3;}
#pragma pop

u16 fn_800254F0(s32 arg0, s32 arg1, u32 arg2) {
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_r4;
    u32 temp_r5;

    temp_r7 = arg2 >> 0x1FU;
    temp_r5 = (arg2 << 0x1E) - temp_r7;
    temp_r8 = (u32) arg1 >> 0x1FU;
    temp_r4 = (arg1 << 0x1E) - temp_r8;
    return (u16) (((arg1 / 4) << 5) + ((((s32) arg2 / 4) * arg0 * 8) + ((((temp_r5 << 2) | (temp_r5 >> 0x1EU)) + temp_r7) * 4) + (((temp_r4 << 2) | (temp_r4 >> 0x1EU)) + temp_r8)));
}

void fn_8002554C(void *arg0, u16 arg1, u16 arg2, u16 arg3) {
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    u16 spC;
    u16 spA;
    u16 sp8;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 var_f1;
    f64 temp_f23;
    f64 temp_f3;
    f64 temp_f3_2;
    f64 temp_f3_3;
    f64 temp_f3_4;
    f64 var_f2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r14;
    s32 temp_r15;
    s32 temp_r21;
    s32 temp_r25;
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_ret;
    s32 var_r0;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r10;
    u16 temp_r11_2;
    u16 temp_r12;
    u16 temp_r16;
    u16 temp_r18;
    u16 temp_r20;
    u16 temp_r22;
    u16 temp_r22_2;
    u16 temp_r23;
    u16 temp_r24;
    u16 temp_r26_2;
    u16 temp_r30;
    u16 temp_r3_2;
    u16 temp_r3_4;
    u16 temp_r4_3;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u16 temp_r6_5;
    u16 temp_r7;
    u16 temp_r8;
    u16 temp_r8_2;
    u16 temp_r9;
    u16 var_r16;
    u16 var_r17;
    u16 var_r18;
    u16 var_r19;
    u16 var_r24;
    u16 var_r29;
    u16 var_r29_2;
    u16 var_r30;
    u16 var_r3;
    u16 var_r3_2;
    u16 var_r4;
    u8 *temp_r11;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *temp_r6_2;
    u8 *temp_r7_2;

    spC = arg3;
    temp_r21 = (arg2 >> 1U) & 0x7FFF;
    temp_r14 = (arg3 >> 1U) & 0x7FFF;
    sp8 = arg1;
    temp_r0 = (spC >> 2U) & 0x3FFF;
    temp_r31 = (arg2 >> 2U) & 0x3FFF;
    sp30 = temp_r0;
    temp_r6 = arg2 * arg3;
    spA = arg2;
    temp_r26 = temp_r6 * 2;
    temp_r5 = temp_r21 * temp_r14 * 2;
    temp_r25 = temp_r26 + temp_r5;
    temp_r27 = temp_r25 + (temp_r31 * temp_r0 * 2);
    temp_r0_2 = sp8 * (temp_r27 * 2);
    temp_r4 = ((sp8 << 5) & 0x1FFFE0) + temp_r0_2;
    sp2C = temp_r0_2;
    temp_r28 = OSAllocFromHeap(lbl_8034FE78, temp_r4, temp_r5);
    memset((void *)(0), (int)(temp_r4), (unsigned long)(0));
    temp_f25 = lbl_803515D0;
    M2C_FIELD(arg0, u16 *, 0) = sp8;
    var_r24 = 0;
    M2C_FIELD(arg0, u16 *, 2) = spA;
    temp_f26 = lbl_803515A8;
    M2C_FIELD(arg0, u16 *, 4) = spC;
    temp_r0_3 = temp_r28 + (temp_r27 * sp8 * 2);
    sp28 = temp_r0_3;
    temp_f28 = lbl_803515AC;
    M2C_FIELD(arg0, s32 *, 8) = temp_r28;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_3;
    temp_f29 = lbl_803515C8;
    temp_f30 = lbl_803515D4;
    temp_f31 = lbl_803515A4;
    temp_f23 = lbl_803515B0;
    temp_f24 = lbl_803515CC;
    temp_f19 = lbl_8035159C;
    temp_f20 = lbl_803515A0;
    temp_f21 = lbl_80351598;
    while (1) {
        if (var_r24 < spC) {
            var_r29 = 0;
            while (var_r29 < spA) {
                temp_r30 = fn_800254F0(arg2, var_r29, var_r24);
                fn_80151770();
                fn_80151770();
                fn_80151770();
                temp_f18 = temp_f21 + ((temp_f19 * (f32) fn_80151770()) / temp_f20);
                temp_f17 = temp_f21 + ((temp_f19 * (f32) fn_80151770()) / temp_f20);
                temp_ret = fn_80151770();
                var_f1 = M2C_BITWISE(f32, temp_ret);
                var_r3 = 0;
                while (var_r3 < sp8) {
                    temp_f1 = temp_f31 - ((temp_f26 * (f32) var_r3) / (f32) (sp8 - 1));
                    temp_f1_2 = (temp_f1 >= 0.0f) ? temp_f1 : temp_f28;
                    if (temp_f1_2 > (f32) temp_f23) {
                        temp_f3 = __frsqrte(temp_f1_2);
                        temp_f3_2 = lbl_803515B8 * temp_f3 * -(((f64) temp_f1_2 * (temp_f3 * temp_f3)) - lbl_803515C0);
                        temp_f3_3 = lbl_803515B8 * temp_f3_2 * -(((f64) temp_f1_2 * (temp_f3_2 * temp_f3_2)) - lbl_803515C0);
                        temp_f3_4 = lbl_803515B8 * temp_f3_3 * -(((f64) temp_f1_2 * (temp_f3_3 * temp_f3_3)) - lbl_803515C0);
                        var_f2 = (f64) temp_f1_2 * (lbl_803515B8 * temp_f3_4 * -(((f64) temp_f1_2 * (temp_f3_4 * temp_f3_4)) - lbl_803515C0));
                    } else if ((f32) temp_f23 == temp_f1_2) {
                        var_f2 = temp_f23;
                    } else if (temp_f1_2 != (f32) temp_f23) {
                        var_f2 = (f64) lbl_80350388[0];
                    } else {
                        var_f2 = (f64) lbl_8035038C[0];
                    }
                    temp_r0_4 = temp_r27 * var_r3;
                    var_r3 += 1;
                    temp_r6_2 = (unsigned char *)(temp_r28 + ((temp_r30 + temp_r0_4) * 2));
                    temp_f2 = temp_f29 * -((temp_f24 * (f32) ((f64) temp_f1_2 * var_f2)) - temp_f31);
                    temp_f1_3 = temp_f2 * (temp_f21 + ((temp_f19 * (f32) temp_ret) / temp_f20));
                    var_f1 = M2C_BITWISE(f32, (s32) temp_f1_3);
                    M2C_FIELD(temp_r6_2, s16 *, 0) = (s16) (u8) (s32) (temp_f2 * temp_f18);
                    M2C_FIELD(temp_r6_2, s16 *, 0x20) = (s16) (((u8) (s32) temp_f1_3 & ~0xFF00) | (((s32) (temp_f2 * temp_f17) << 8) & 0xFF00));
                }
                temp_f2_2 = (f32) fn_80151770() / temp_f20;
                var_r0 = (s32) ((temp_f2_2 * (temp_f2_2 * temp_f2_2) * (f32) sp8) + temp_f31);
                if (var_r0 >= (s32) sp8) {
                    var_r0 = (s32) sp8;
                }
                var_r3_2 = 0;
                while (1) {
                    temp_r5_2 = var_r3_2;
                    if ((s32) temp_r5_2 < var_r0) {
                        temp_r4_2 = temp_r5_2 + 1;
                        var_r3_2 += 1;
                        temp_r6_3 = (temp_r30 + (temp_r27 * temp_r5_2)) * 2;
                        temp_f1_4 = temp_f25 + ((temp_f26 * (f32) temp_r4_2) / (f32) var_r0);
                        temp_f1_5 = (temp_f1_4 >= 0.0f) ? temp_f1_4 : temp_f28;
                        *(((u8 *)temp_r28) + temp_r6_3) = *(s32 *)(((u8 *)temp_r28) + temp_r6_3) | (((s32) (temp_f29 * -((temp_f30 * temp_f1_5 * temp_f1_5) - temp_f31)) << 8) & 0xFF00);
                        continue;
                    }
                    break;
                }
                var_r29 += 1;
            }
            var_r24 += 1;
            continue;
        }
        break;
    }
    var_r30 = 0;
    while (1) {
        if ((s32) var_r30 < temp_r14) {
            var_r29_2 = 0;
            while ((s32) var_r29_2 < temp_r21) {
                temp_r16 = fn_800254F0(arg2, var_r29_2 * 2, var_r30 * 2);
                temp_r18 = fn_800254F0((u16) temp_r21, var_r29_2, var_r30);
                var_r19 = 0;
                while (var_r19 < sp8) {
                    temp_r0_5 = var_r19;
                    var_r19 += 1;
                    temp_r3 = temp_r27 * temp_r0_5;
                    temp_r11 = (unsigned char *)(temp_r28 + ((temp_r3 * 2) + (temp_r16 * 2)));
                    temp_r10 = M2C_FIELD(temp_r11, u16 *, 0x2A);
                    temp_r9 = M2C_FIELD(temp_r11, u16 *, 0x28);
                    temp_r8 = M2C_FIELD(temp_r11, u16 *, 0x20);
                    temp_r7 = M2C_FIELD(temp_r11, u16 *, 0x22);
                    temp_r4_3 = M2C_FIELD(temp_r11, u16 *, 0xA);
                    temp_r3_2 = M2C_FIELD(temp_r11, u16 *, 8);
                    temp_r12 = M2C_FIELD(temp_r11, u16 *, 0);
                    temp_r11_2 = M2C_FIELD(temp_r11, u16 *, 2);
                    M2C_FIELD(temp_r3_3, s16 *, 0) = (s16) (((((s32) (((s32) temp_r12 >> 8) + (((s32) temp_r11_2 >> 8) + ((s32) temp_r3_2 >> 8) + ((s32) temp_r4_3 >> 8))) / 4) << 8) & 0xFFFF00) | (u16) ((s32) ((u8) temp_r12 + ((u8) temp_r11_2 + (u8) temp_r3_2 + (u8) temp_r4_3)) / 4));
                    temp_r3_3 = (unsigned char *)(temp_r28 + ((temp_r26 + (temp_r3 + temp_r18)) * 2));
                    M2C_FIELD(temp_r3_3, s16 *, 0x20) = (s16) (((((s32) (((s32) temp_r8 >> 8) + (((s32) temp_r7 >> 8) + ((s32) temp_r9 >> 8) + ((s32) temp_r10 >> 8))) / 4) << 8) & 0xFFFF00) | ((s32) ((u8) temp_r8 + ((u8) temp_r7 + (u8) temp_r9 + (u8) temp_r10)) / 4));
                }
                var_r29_2 += 1;
            }
            var_r30 += 1;
            continue;
        }
        break;
    }
    var_r17 = 0;
    while (1) {
        if ((s32) var_r17 < sp30) {
            var_r18 = 0;
            while ((s32) var_r18 < temp_r31) {
                temp_r22 = fn_800254F0((u16) temp_r21, var_r18 * 2, var_r17 * 2);
                temp_r0_6 = fn_800254F0(temp_r31, var_r18, var_r17);
                var_r4 = 0;
                while (var_r4 < sp8) {
                    temp_r3_4 = var_r4;
                    var_r4 += 1;
                    temp_r6_4 = temp_r27 * temp_r3_4;
                    temp_r7_2 = (unsigned char *)(temp_r28 + ((temp_r6_4 * 2) + (temp_r26 * 2) + (temp_r22 * 2)));
                    temp_r24 = M2C_FIELD(temp_r7_2, u16 *, 0x2A);
                    temp_r23 = M2C_FIELD(temp_r7_2, u16 *, 0x28);
                    temp_r22_2 = M2C_FIELD(temp_r7_2, u16 *, 0x20);
                    temp_r20 = M2C_FIELD(temp_r7_2, u16 *, 0x22);
                    temp_r6_5 = M2C_FIELD(temp_r7_2, u16 *, 8);
                    temp_r5_3 = M2C_FIELD(temp_r7_2, u16 *, 0xA);
                    temp_r8_2 = M2C_FIELD(temp_r7_2, u16 *, 0);
                    temp_r26_2 = M2C_FIELD(temp_r7_2, u16 *, 2);
                    temp_r3_5 = (unsigned char *)(temp_r28 + ((temp_r25 + (temp_r6_4 + temp_r0_6)) * 2));
                    M2C_FIELD(temp_r3_5, s16 *, 0) = (s16) (((((s32) (((s32) temp_r8_2 >> 8) + (((s32) temp_r26_2 >> 8) + ((s32) temp_r6_5 >> 8) + ((s32) temp_r5_3 >> 8))) / 4) << 8) & 0xFFFF00) | (u16) ((s32) ((u8) temp_r8_2 + ((u8) temp_r26_2 + (u8) temp_r6_5 + (u8) temp_r5_3)) / 4));
                    M2C_FIELD(temp_r3_5, s16 *, 0x20) = (s16) (((((s32) (((s32) temp_r22_2 >> 8) + (((s32) temp_r20 >> 8) + ((s32) temp_r23 >> 8) + ((s32) temp_r24 >> 8))) / 4) << 8) & 0xFFFF00) | (u16) ((s32) ((u8) temp_r22_2 + (temp_r20 + (u8) temp_r23 + (u8) temp_r24)) / 4));
                }
                var_r18 += 1;
            }
            var_r17 += 1;
            continue;
        }
        break;
    }
    DCFlushRange(temp_r28);
    var_r16 = 0;
    while (var_r16 < sp8) {
        temp_r15 = sp28 + ((var_r16 << 5) & 0x1FFFE0);
        GXInitTexObj(temp_r15, temp_r28 + (temp_r27 * var_r16 * 2), spA, spC, 6, 1, 1, 1);
        GXInitTexObjLOD(temp_r15, 5, 1, 0, 0, 0, lbl_803515AC, lbl_803515A8, lbl_803515AC);
        var_r16 += 1;
    }
}

s32 fn_80025DC0(void **arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, M2C_UNK arg_sp0) {
    s32 temp_r25;
    s32 temp_r26_4;
    s8 temp_r27;
    s32 var_ctr;
    s32 var_r0;
    u16 temp_r26;
    u16 temp_r27_4;
    u16 var_r22;
    u16 var_r22_2;
    u16 var_r23;
    u16 var_r29;
    u32 temp_r31;
    u8 temp_r26_2;
    u8 temp_r26_3;
    u8 temp_r27_2;
    u8 temp_r27_3;
    u8 var_r4;
    u8 **var_r3;
    u8 *temp_r23;
    u8 *temp_r24;
    u8 *temp_r26_5;
    u8 *var_r10;
    u8 *var_r11;
    u8 *var_r12;
    u8 *var_r28;

    var_r3 = (unsigned char **)(arg0);
    var_r0 = 0;
    var_ctr = arg1;
    if (arg1 > 0) {
        do {
            var_r10 = *var_r3;
            var_r11 = M2C_FIELD(var_r10, u8 **, 0xC);
            while (var_r11 != NULL) {
                var_r12 = M2C_FIELD(var_r11, u8 **, 0x10);
                temp_r31 = (unsigned long)(var_r12 + (M2C_FIELD(var_r11, u16 *, 0xE) << 5));
                while ((s32)(var_r12) < temp_r31) {
                    if ((u8) M2C_FIELD(var_r12, u8 *, 0) == 0) {
                        var_r12 += 1;
                    } else {
                        var_r29 = 0;
                        temp_r26 = (M2C_FIELD(var_r12, u8 *, 2) & ~0xFF00) | ((M2C_FIELD(var_r12, u8 *, 1) << 8) & 0xFF00);
                        var_r12 += 3;
                        while (var_r29 < temp_r26) {
                            var_r22 = 0xFFFF;
                            var_r28 = M2C_FIELD(var_r11, u8 **, 8);
                            var_r23 = 0xFFFF;
loop_20:
                            temp_r27 = M2C_FIELD(var_r28, s32 *, 0);
                            switch (temp_r27) {     /* switch 2; irregular */
                            case 0x0:               /* switch 2 */
                                var_r12 += 1;
                            case 1:                            default:                /* switch 2 */
                            while (1) {
                                    var_r28 += 0x18;
                                    goto loop_20;
                                case 0x9:               /* switch 2 */
                                    if ((s32) M2C_FIELD(var_r28, s32 *, 4) == 3) {
                                        temp_r27_2 = M2C_FIELD(var_r12, u8 *, 0);
                                        temp_r26_2 = M2C_FIELD(var_r12, u8 *, 1);
                                        var_r12 += 2;
                                        var_r22 = (temp_r26_2 & ~0xFF00) | ((temp_r27_2 << 8) & 0xFF00);
                                    } else {
                                        switch (temp_r27) { /* switch 1; irregular */
                                        case 0xA:       /* switch 2 */
                                        /* draft: did not compile: case 10:        /* switch 1 * / */
                                            if ((s32) M2C_FIELD(var_r28, s32 *, 4) == 3) {
                                                temp_r27_3 = M2C_FIELD(var_r12, u8 *, 0);
                                                temp_r26_3 = M2C_FIELD(var_r12, u8 *, 1);
                                                var_r12 += 2;
                                                var_r23 = (temp_r26_3 & ~0xFF00) | ((temp_r27_3 << 8) & 0xFF00);
                                            } else if (((temp_r27 == 0xD) || (temp_r27 == 0xE)) && ((s32) (u16)M2C_FIELD(var_r28, s32 *, 4) == 3)) {
                                                var_r12 += 2;
                                            }
                                            break;
                                        }
                                    }
                                    continue;
                                break;
                            }
                            }
                            if (arg2 == 0U) {
                                if ((s32) var_r22 >= var_r0) {
                                    var_r0 = var_r22 + 1;
                                }
                            } else {
                                temp_r25 = var_r22 * 0xC;
                                var_r22_2 = 0;
                                temp_r23 = (unsigned char *)(arg3 + temp_r25);
                                temp_r24 = (unsigned char *)(arg4 + (var_r23 * 0xC));
                                while (1) {
                                    if ((s32) var_r22_2 < arg6) {
                                        temp_r27_4 = var_r22_2;
                                        temp_r26_4 = arg5 * var_r22_2;
                                        var_r22_2 += 1;
                                        temp_r26_5 = (unsigned char *)(arg2 + ((temp_r26_4 * 4) + temp_r25));
                                        M2C_FIELD(temp_r26_5, f32 *, 0) = (f32) (((f32) temp_r27_4 * (farg0 * M2C_FIELD(temp_r24, f32 *, 0))) + M2C_FIELD(temp_r23, f32 *, 0));
                                        M2C_FIELD(temp_r26_5, f32 *, 4) = (f32) (((f32) temp_r27_4 * (farg0 * M2C_FIELD(temp_r24, f32 *, 4))) + M2C_FIELD(temp_r23, f32 *, 4));
                                        M2C_FIELD(temp_r26_5, f32 *, 8) = (f32) (((f32) temp_r27_4 * (farg0 * M2C_FIELD(temp_r24, f32 *, 8))) + M2C_FIELD(temp_r23, f32 *, 8));
                                        continue;
                                    }
                                    break;
                                }
                            }
                            var_r29 += 1;
                        }
                    }
                }
                var_r11 = M2C_FIELD(var_r11, u8 **, 4);
                var_r4 = 0;
                if (var_r11 == NULL) {
                    var_r10 = M2C_FIELD(var_r10, u8 **, 4);
                    if (var_r10 != NULL) {
                        var_r4 = 1;
                    }
                }
                if (var_r4 != 0) {
                    var_r11 = M2C_FIELD(var_r10, u8 **, 0xC);
                }
            }
            var_r3 += 4;
            var_ctr = (u16)(var_ctr - 1);
        } while (var_ctr != 0);
    }
    return var_r0;
}

#pragma push
#pragma optimize_for_size on
void fn_80026024(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, f32 farg0) {
    s32 temp_r3;
    s32 temp_r31;
    u32 temp_r30;

    temp_r30 = (unsigned long)((void **)((void **)((void **)((void **)((void **)((void **)((void **)((void **)(((s32) ((fn_80025DC0((void **)(arg3), (long)(arg4), (unsigned long)(0), (long)(arg1), (long)(0), (long)(0U), (long)(0), (float)(0.0f), (long)(0)) * 0xC) + 0x1F) / 32) << 5)))))))));
    temp_r31 = temp_r30 * arg5;
    temp_r3 = OSAllocFromHeap(lbl_8034FE78, temp_r31);
    M2C_FIELD(arg0, s16 *, 0) = arg5;
    M2C_FIELD(arg0, u16 *, 2) = (u16) (temp_r30 >> 2U);
    M2C_FIELD(arg0, s32 *, 4) = temp_r3;
    fn_80025DC0((void **)(arg3), (long)(arg4), (unsigned long)(temp_r3), (long)(arg1), (long)(arg2), (long)(temp_r30 >> 2U), (long)(arg5), (float)(farg0), (long)(0));
    DCFlushRange(temp_r3, temp_r31);
}
#pragma pop
