/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern f32 lbl_803513D4;
M2C_UNK __dl__FPv();
void *__nw__FUl(M2C_UNK);
M2C_UNK abort();
M2C_UNK fprintf(void *, ...);
extern M2C_UNK __files[];
extern M2C_UNK lbl_80221B1C[];
M2C_UNK fn_8009DD68(s32);
extern M2C_UNK lbl_80221CC0[];
M2C_UNK string_dtor(void **, M2C_UNK);
M2C_UNK string_ctor(void **, M2C_UNK *);
M2C_UNK fn_8001D708(void **, M2C_UNK *, s32);
M2C_UNK fn_8001D988();
s32 GetTextOrDefault();
M2C_UNK fn_80073810(void *, void **);
M2C_UNK method_setItemDesc(void *, s32);
void *fn_80095240(s32);
M2C_UNK snprintf(void *, ...);
s32 strlen();
extern M2C_UNK lbl_80221B38[];
extern M2C_UNK lbl_80221BFC[];
extern f32 lbl_80351458;
extern f32 lbl_8035145C;
M2C_UNK fn_8001D784();
M2C_UNK fn_80073B80(void *, M2C_UNK);
M2C_UNK fn_8007F14C(u8, M2C_UNK);
f32 fn_800A891C(s32, M2C_UNK *);

f32 fn_80019B9C(void *arg0);
s32 fn_80019BBC(void);
s32 fn_80019BC4(void);
s32 fn_80019BCC(void);
void fn_80019BD4(void);
s32 fn_80019BD8(void);
s32 fn_80019BE0(void);
s32 fn_80019BE8(void);
void fn_80019BF0(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);
void fn_80019CA0(void ***arg0, s32 *arg1, void ***arg2);
void fn_80019D1C(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0);
void fn_80019E6C(void *arg0);
void fn_80019E84(void ***arg0, s32 *arg1, void ***arg2, void ***arg3);
void fn_80019F34(void ***arg0, s32 *arg1, void ***arg2);
void fn_80019FB0(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0);
void fn_8001A0D0(void *arg0);
s32 *fn_8001A0E8(s32 *arg0, s32 arg1);
s32 *fn_8001A114(void *arg0, s32 arg1, s32 arg2);
void *fn_8001A184(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8001A220(s32 arg0);
s32 fn_8001A250(s32 arg0);
s32 fn_8001A280(s32 arg0);
void fn_8001A2B0(s32 *arg0);
void fn_8001A2BC();
void fn_8001A2CC();
s32 fn_8001A354(s32 *arg0);
void fn_8001A374(s32 **arg0, s32 arg1);
void *fn_8001A3F0(void *arg0, M2C_UNK arg_sp0);
void fn_8001A714(s32 **arg0, s32 **arg1);
void *fn_8001A738(void *arg0, s16 arg1);
u32 fn_8001A7E4(void *arg0, u32 arg1);
s32 fn_8001A81C(void *arg0);

f32 fn_80019B9C(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x198);
    if (temp_r3 != NULL) {
        return M2C_FIELD(M2C_FIELD(temp_r3, void **, 0xC), f32 *, 0x14);
    }
    return lbl_803513D4;
}

s32 fn_80019BBC(void) {
    return 0;
}

s32 fn_80019BC4(void) {
    return 0;
}

s32 fn_80019BCC(void) {
    return 0;
}

void fn_80019BD4(void) {

}

s32 fn_80019BD8(void) {
    return 0;
}

s32 fn_80019BE0(void) {
    return 0;
}

s32 fn_80019BE8(void) {
    return 0;
}

void fn_80019BF0(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
    void **temp_r0;
    void **temp_r3;
    void **temp_r3_2;
    void **temp_r5;
    void *temp_r4;

    temp_r5 = *arg2;
    temp_r3 = *arg3;
    if (temp_r5 == temp_r3) {
        *arg0 = temp_r3;
        return;
    }
    temp_r4 = *temp_r3;
    M2C_FIELD(*temp_r5, void ***, 4) = (void **) M2C_FIELD(temp_r4, void ***, 4);
    *M2C_FIELD(temp_r4, void ***, 4) = *temp_r5;
    temp_r3_2 = *arg2;
    temp_r0 = *arg3;
    while (temp_r3_2 != temp_r0) {
        *arg2 = M2C_FIELD(temp_r3_2, void ***, 4);
        __dl__FPv();
        *arg1 -= 1;
        temp_r3_2 = *arg2;
        temp_r0 = *arg3;
    }
    *arg0 = temp_r0;
}

void fn_80019CA0(void ***arg0, s32 *arg1, void ***arg2) {
    void **temp_r3;
    void **temp_r4;

    temp_r3 = *arg2;
    *arg2 = M2C_FIELD(temp_r3, void ***, 4);
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r3, void ***, 4);
    temp_r4 = M2C_FIELD(temp_r3, void ***, 4);
    *temp_r4 = M2C_FIELD(temp_r3, void **, 0);
    __dl__FPv(temp_r3);
    *arg1 -= 1;
    *arg0 = *arg2;
}

void fn_80019D1C(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0) {
    void *spC;
    s32 sp8;
    void **temp_r4_2;
    void *temp_r3;
    void *temp_r4;
    void *temp_r5;

    temp_r3 = __nw__FUl(0x50);
    if (temp_r3 == NULL) {
        fprintf(((u8 *)__files) + 0xA0, lbl_80221B1C, __files);
        abort();
    }
    /* draft: did not compile: temp_r4 = temp_r3 + 8; */
    /* draft: did not compile: sp8 = arg1 + 4; */
    spC = temp_r3;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(temp_r4, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0xC);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg3, s32 *, 0x10);
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(temp_r4, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
        M2C_STRUCT_COPY(temp_r4, arg3, 0xC);
        M2C_STRUCT_COPY(temp_r4, arg3, 0xD);
        M2C_STRUCT_COPY(temp_r4, arg3, 0xC);
        M2C_FIELD(temp_r4, f32 *, 0x3C) = (f32) M2C_FIELD(arg3, f32 *, 0x3C);
        M2C_FIELD(temp_r4, s32 *, 0x40) = (s32) M2C_FIELD(arg3, s32 *, 0x40);
        M2C_FIELD(temp_r4, f32 *, 0x44) = (f32) M2C_FIELD(arg3, f32 *, 0x44);
    }
    temp_r4_2 = *arg2;
    temp_r5 = spC;
    spC = NULL;
    M2C_FIELD(*temp_r4_2, void **, 4) = temp_r5;
    M2C_FIELD(temp_r5, void **, 0) = (void *) *temp_r4_2;
    *temp_r4_2 = temp_r5;
    M2C_FIELD(temp_r5, void ***, 4) = temp_r4_2;
    *arg1 += 1;
    *arg0 = temp_r5;
}

void fn_80019E6C(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

void fn_80019E84(void ***arg0, s32 *arg1, void ***arg2, void ***arg3) {
    void **temp_r0;
    void **temp_r3;
    void **temp_r3_2;
    void **temp_r5;
    void *temp_r4;

    temp_r5 = *arg2;
    temp_r3 = *arg3;
    if (temp_r5 == temp_r3) {
        *arg0 = temp_r3;
        return;
    }
    temp_r4 = *temp_r3;
    M2C_FIELD(*temp_r5, void ***, 4) = (void **) M2C_FIELD(temp_r4, void ***, 4);
    *M2C_FIELD(temp_r4, void ***, 4) = *temp_r5;
    temp_r3_2 = *arg2;
    temp_r0 = *arg3;
    while (temp_r3_2 != temp_r0) {
        *arg2 = M2C_FIELD(temp_r3_2, void ***, 4);
        __dl__FPv();
        *arg1 -= 1;
        temp_r3_2 = *arg2;
        temp_r0 = *arg3;
    }
    *arg0 = temp_r0;
}

void fn_80019F34(void ***arg0, s32 *arg1, void ***arg2) {
    void **temp_r3;
    void **temp_r4;

    temp_r3 = *arg2;
    *arg2 = M2C_FIELD(temp_r3, void ***, 4);
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), void ***, 4) = (void **) M2C_FIELD(temp_r3, void ***, 4);
    temp_r4 = M2C_FIELD(temp_r3, void ***, 4);
    *temp_r4 = M2C_FIELD(temp_r3, void **, 0);
    __dl__FPv(temp_r3);
    *arg1 -= 1;
    *arg0 = *arg2;
}

void fn_80019FB0(void **arg0, s32 *arg1, void ***arg2, void *arg3, M2C_UNK arg_sp0) {
    void *spC;
    s32 sp8;
    void **temp_r4_2;
    void *temp_r3;
    void *temp_r4;
    void *temp_r5;

    temp_r3 = __nw__FUl(0x38);
    if (temp_r3 == NULL) {
        fprintf(((u8 *)__files) + 0xA0, lbl_80221B1C, __files);
        abort();
    }
    temp_r4 = ((u8 *)temp_r3) + 8;
    /* draft: did not compile: sp8 = arg1 + 4; */
    spC = temp_r3;
    if (temp_r4 != NULL) {
        M2C_STRUCT_COPY(temp_r4, arg3, 0xC);
        M2C_STRUCT_COPY(temp_r4, arg3, 0xD);
        M2C_STRUCT_COPY(temp_r4, arg3, 0xC);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(temp_r4, f32 *, 0x2C) = (f32) M2C_FIELD(arg3, f32 *, 0x2C);
    }
    temp_r4_2 = *arg2;
    temp_r5 = spC;
    spC = NULL;
    M2C_FIELD(*temp_r4_2, void **, 4) = temp_r5;
    M2C_FIELD(temp_r5, void **, 0) = (void *) *temp_r4_2;
    *temp_r4_2 = temp_r5;
    M2C_FIELD(temp_r5, void ***, 4) = temp_r4_2;
    *arg1 += 1;
    *arg0 = temp_r5;
}

void fn_8001A0D0(void *arg0) {
    u8 *temp_r4;

    temp_r4 = (unsigned char *)(((s32)arg0) + 4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 4) = temp_r4;
    M2C_FIELD(arg0, u8 **, 4) = temp_r4;
}

s32 *fn_8001A0E8(s32 *arg0, s32 arg1) {
    s32 *var_r3;
    s32 temp_r0;

    var_r3 = arg0;
    while (1) {
        if ((var_r3 == NULL) || (temp_r0 = *var_r3, ((temp_r0 == 0) != 0))) {
            return NULL;
        }
        if (temp_r0 != arg1) {
            var_r3 += 0xC;
            continue;
        }
        break;
    }
    return var_r3;
}

s32 *fn_8001A114(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    u8 *var_r3;
    s32 *var_r7;

    var_r3 = arg0;
    var_r7 = NULL;
    while (1) {
        if (var_r3 != NULL) {
            temp_r0 = M2C_FIELD(var_r3, s32 *, 0);
            if (temp_r0 != 0) {
                if ((temp_r0 != 7) || ((var_r7 = M2C_FIELD(var_r3, s32 **, 8), temp_r6 = *var_r7, (((u32) (temp_r6 + 0xC8000000) == 0U) == 0)) && (temp_r6 != 0) && ((temp_r0_2 = ((u32) temp_r6 >> 0x1BU) & 0xF, ((temp_r0_2 == 7) == 0)) || (temp_r6 != arg2)) && ((temp_r0_2 != 0) || (temp_r6 != arg1)))) {
                    var_r3 += 0xC;
                    continue;
                }
            }
        }
        break;
    }
    return var_r7;
}

#pragma push
#pragma optimize_for_size on
void *fn_8001A184(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_r4;
    s32 *temp_r5;
    s32 var_r3;
    u8 *temp_r3;
    u8 *temp_r6;
    s32 var_r7;

    temp_r3 = (unsigned char *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)((long *)(fn_8001A0E8((long *)((u8 *) arg0), 6))))))))));
    if (temp_r3 != NULL) {
        temp_r5 = M2C_FIELD(temp_r3, s32 **, 8);
        var_r7 = 0;
        var_r3 = 0;
        var_r4 = temp_r5;
        while ((s32) *var_r4 != -1) {
            temp_r6 = (unsigned char *)(temp_r5 + var_r3);
            if ((arg1 == (s32) M2C_FIELD(temp_r6, s32 *, 0)) && (arg2 == (s32) M2C_FIELD(temp_r6, s32 *, 4))) {
                return ((u8 *)temp_r5) + (var_r7 * 0xC);
            }
            var_r3 += 0xC;
            var_r4 += 0xC;
            var_r7 += 1;
        }
        goto block_7;
    }
block_7:
    return NULL;
}
#pragma pop

s32 fn_8001A220(s32 arg0) {
    fn_8001A2B0((long *)arg0);
    return arg0;
}

s32 fn_8001A250(s32 arg0) {
    fn_8001A2BC();
    return arg0;
}

s32 fn_8001A280(s32 arg0) {
    fn_8001A2CC();
    return arg0;
}

void fn_8001A2B0(s32 *arg0) {
    *arg0 = -1;
}

void fn_8001A2BC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

#pragma push
#pragma dont_inline on
void fn_8001A2CC(void *arg0, void *arg1, s32 arg2, u32 arg3, s32 arg4, M2C_UNK arg_sp0) {
    s32 temp_r4;

    fn_8001A2B0(arg0);
    temp_r4 = arg3 & 0xFFF;
    if (((u32) (arg3 + 0xF8000000) != 0U) && (temp_r4 < (s32) M2C_FIELD(arg1, s32 *, 0x70)) && ((s32) ((arg3 >> 0xCU) & 0x7FFF) == (s32) M2C_FIELD(arg1, s32 *, 4))) {
        M2C_FIELD(arg0, s32 *, 0) = arg2;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0x6C) + (temp_r4 * 0x38));
        M2C_FIELD(arg0, s32 *, 8) = arg4;
    }
}
#pragma pop

s32 fn_8001A354(s32 *arg0) {
    return *arg0 > 0;
}

void fn_8001A374(s32 **arg0, s32 arg1) {
    s32 *temp_r3;
    s32 *temp_r4;

    temp_r3 = __nw__FUl(0x3C);
    if (temp_r3 != NULL) {
        fn_8009DD68(arg1);
        M2C_FIELD(temp_r3, M2C_UNK **, 4) = lbl_80221CC0;
    }
    *arg0 = temp_r3;
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
}

void *fn_8001A3F0(void *arg0, M2C_UNK arg_sp0) {
    M2C_UNK sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    u8 *sp10;
    u8 *spC;
    M2C_UNK sp8;
    s32 temp_r28;
    s32 temp_r28_2;
    u32 temp_r27;
    u8 *temp_r3;
    u8 *temp_r3_2;

    fn_8001A714((long **)(&spC), (long **)(lbl_80221B38));
    fn_80073810(arg0, (void **)(&spC));
    if (spC != NULL) {
        M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) - 1);
        if (((s32) M2C_FIELD(spC, s32 *, 0) == 0) && (spC != NULL)) {
            M2C_FIELD(M2C_FIELD(spC, u8 **, 4), M2C_UNK (**)(M2C_UNK), 8)(1);
        }
    }
    spC = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_80221BFC;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    sp20 = 0.0f;
    sp24 = 0.0f;
    sp28 = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1D4) = sp20;
    M2C_FIELD(arg0, f32 *, 0x1D8) = sp24;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    sp14 = 0.0f;
    sp18 = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1DC) = sp28;
    sp1C = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E0) = sp14;
    M2C_FIELD(arg0, f32 *, 0x1E4) = sp18;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1E8) = sp1C;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x258) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    fn_8001A220((long)(((s32)arg0) + 0x200));
    fn_8001D988(((s32)arg0) + 0x20C);
    M2C_FIELD(arg0, s32 *, 0x250) = 1;
    M2C_FIELD(arg0, s32 *, 0x254) = 0x50000000;
    M2C_FIELD(arg0, f32 *, 0x25C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x260) = -1;
    M2C_FIELD(arg0, s8 *, 0x264) = 0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK, f32), 0x44)(arg0, 0, 1.0f);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x800);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 8);
    if ((u32) M2C_FIELD(temp_r3, u32 *, 0x30) == 0U) {
        temp_r3_2 = fn_80095240(M2C_FIELD(temp_r3, s32 *, 4));
        if (temp_r3_2 != NULL) {
            string_ctor((void **)(&sp10), &sp8);
            temp_r28 = GetTextOrDefault(M2C_FIELD(temp_r3_2, s32 *, 0x10), M2C_FIELD(temp_r3_2, M2C_UNK **, 0x14));
            snprintf(&sp2C, 0x64, GetTextOrDefault(0x182B, arg_sp0), temp_r28);
            fn_8001D708((void **)(&sp10), &sp2C, strlen(&sp2C));
            temp_r28_2 = M2C_FIELD(temp_r3_2, s32 *, 0x1C) % 12;
            temp_r27 = M2C_FIELD(temp_r3_2, s32 *, 0x1C) / 12;
            if (temp_r27 == 0) {
                snprintf(&sp2C, 0x64, GetTextOrDefault(0x1828), temp_r28_2);
            } else if (temp_r28_2 == 0) {
                snprintf(&sp2C, 0x64, GetTextOrDefault(0x1827), (s32) temp_r27);
            } else {
                snprintf(&sp2C, 0x64, GetTextOrDefault(0x182C), (s32) temp_r27, temp_r28_2);
            }
            fn_8001D708((void **)(&sp10), &sp2C, strlen(&sp2C));
            snprintf(&sp2C, 0x64, GetTextOrDefault(0x182E), M2C_FIELD(temp_r3_2, s32 *, 0x24));
            fn_8001D708((void **)(&sp10), &sp2C, strlen(&sp2C, arg_sp0));
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x100000);
            method_setItemDesc(arg0, M2C_FIELD(sp10, s32 *, 0xC));
            string_dtor((void **)(&sp10), -1);
        }
    }
    return arg0;
}

void fn_8001A714(s32 **arg0, s32 **arg1) {
    s32 *temp_r4;

    *arg0 = *arg1;
    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        *temp_r4 += 1;
    }
}

void *fn_8001A738(void *arg0, s16 arg1) {
    void *sp10;
    s32 spC;
    M2C_UNK sp8;
    void *temp_r7;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = lbl_80221BFC;
        fn_8007F14C(M2C_FIELD(arg0, s32 *, 0x1C8), 1);
        if (0 /* draft: did not compile */) {
            /* draft: did not compile: temp_r7 = arg0 + 0x210; */
            sp10 = temp_r7;
            spC = M2C_FIELD(arg0, s32 *, 0x214);
            /* draft: did not compile: fn_8001D784(&sp8, arg0 + 0x20C, &spC, &sp10, temp_r7); */
        }
        fn_80073B80(arg0, 0);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}

u32 fn_8001A7E4(void *arg0, u32 arg1) {
    u32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, u32 *, 0x1C8);
    M2C_FIELD(arg0, u32 *, 0x1C8) = arg1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C8) != 0U) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x1000);
    } else {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFFFFEFFF);
    }
    return temp_r5;
}

s32 fn_8001A81C(void *arg0) {
    s32 sp8[2];

    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(M2C_UNK *), 0x3C)(sp8);
    M2C_FIELD(sp8, f32 *, 0x4) = fn_800A891C(M2C_FIELD(arg0, s32 *, 0x24), sp8);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), M2C_UNK (**)(u8 *, M2C_UNK *), 0x38)(arg0, sp8);
    return 1;
}
