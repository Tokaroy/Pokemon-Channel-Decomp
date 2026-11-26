/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK fn_800A8E88(s32);
s32 fn_800A8FD4(u32);
extern s32 lbl_80350770;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
void *fn_800A9424(s32);
M2C_UNK fn_800A9F90();
M2C_UNK DVDCancel();
extern s32 lbl_80350788;
extern s32 lbl_8035078C;
s32 DVDGetCommandBlockStatus(void *);
M2C_UNK DCFlushRange(u32, M2C_UNK);
void *fn_800A8CF8(M2C_UNK);
M2C_UNK fn_800A8D20(void *);
s32 DVDOpen(s32, void *);
M2C_UNK DVDClose(void *);
extern s32 lbl_8035079C;
extern s32 lbl_8034FE78;
extern s32 lbl_80350790;
extern s32 lbl_80350794;
extern s32 lbl_80350798;

s32 fn_800AAE38(void *arg0);
s32 fn_800AAE40(void *arg0);
void fn_800AAE48(void *arg0);
s32 fn_800AAE6C(void *arg0);
s32 parseOpCode(void *arg0);
s32 fn_800AAF54(void *arg0, u32 arg1);
s32 fn_800AAF78(void *arg0);
s32 fn_800AAF88(void *arg0);
s32 fn_800AB028(void *arg0);
s32 fn_800AB0E4(void *arg0);
s32 fn_800AB11C(void *arg0);
s32 fn_800AB130(void *arg0);
void fn_800AB138(void);
s32 fn_800AB158(void *arg0);
void fn_800AB268(s32 arg0, void *arg1);
void fn_800AB30C(void *arg0);
void *fn_800AB3A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
s32 fn_800AB574(void *arg0);
s32 fn_800AB5FC(void *arg0);
s32 fn_800AB634(u8 *arg0, s32 arg1, void *arg2, M2C_UNK arg_sp0);
s32 fn_800AB7B0(void *arg0, u32 arg1);
s32 fn_800AB8DC(void *arg0);
void fn_800AB8E4(void);
void fn_800AB904(void);
void fn_800AB910(void);
void *DLAddFront();
void *DLExtract();
void *DLInsert();
void *OSAllocFromHeap(s32 arg0, s32 arg1);
void OSFreeToHeap(s32 arg0, s32 arg1);
s32 fn_800ABB64(s32 arg0);
void fn_800ABB74(s32 arg0, s32 arg1, s32 arg2);




#pragma push
#pragma dont_inline on
#pragma pop













 /* draft: stub */












void *OSAllocFromHeap(s32 arg0, s32 arg1) {
    u8 *temp_r31;
    M2C_UNK *temp_r3_2;
    M2C_UNK *temp_r3_3;
    M2C_UNK *temp_r4_2;
    M2C_UNK *var_r30;
    s32 temp_r4;
    u32 temp_r0;
    M2C_UNK *temp_r3;

    temp_r31 = (unsigned char *)(lbl_8035079C + (arg0 * 0xC));
    temp_r4 = (arg1 + 0x3F) & 0xFFFFFFE0;
    temp_r3 = M2C_FIELD(temp_r31, M2C_UNK **, 4);
    var_r30 = temp_r3;
    while (1) {
        if (var_r30 != NULL) {
            if (temp_r4 > (s32) M2C_FIELD(var_r30, s32 *, 8)) {
                var_r30 = M2C_FIELD(var_r30, M2C_UNK **, 4);
                continue;
            }
        }
        break;
    }
    if (var_r30 == NULL) {
        return NULL;
    }
    temp_r0 = M2C_FIELD(var_r30, s32 *, 8) - temp_r4;
    if (temp_r0 < 0x40U) {
        M2C_FIELD(temp_r31, M2C_UNK **, 4) = DLExtract(temp_r3, var_r30);
    } else {
        M2C_FIELD(var_r30, s32 *, 8) = temp_r4;
        temp_r4_2 = var_r30 + temp_r4;
        M2C_FIELD(temp_r4_2, u32 *, 8) = temp_r0;
        M2C_FIELD(temp_r4_2, M2C_UNK **, 0) = M2C_FIELD(var_r30, M2C_UNK **, 0);
        M2C_FIELD(temp_r4_2, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(var_r30, M2C_UNK **, 4);
        temp_r3_2 = M2C_FIELD(temp_r4_2, M2C_UNK **, 4);
        if (temp_r3_2 != NULL) {
            *temp_r3_2 = (long)(temp_r4_2);
        }
        temp_r3_3 = M2C_FIELD(temp_r4_2, M2C_UNK **, 0);
        if (temp_r3_3 != NULL) {
            M2C_FIELD(temp_r3_3, M2C_UNK **, 4) = temp_r4_2;
        } else {
            M2C_FIELD(temp_r31, M2C_UNK **, 4) = temp_r4_2;
        }
    }
    M2C_FIELD(temp_r31, u8 **, 8) = DLAddFront(M2C_FIELD(temp_r31, u8 **, 8), var_r30);
    return ((u8 *)var_r30) + 0x20;
}

void OSFreeToHeap(s32 arg0, s32 arg1) {
    u8 *temp_r30;
    u8 *temp_r31;

    temp_r30 = (unsigned char *)(arg1 - 0x20);
    temp_r31 = (unsigned char *)(lbl_8035079C + (arg0 * 0xC));
    M2C_FIELD(temp_r31, u8 **, 8) = DLExtract(M2C_FIELD(temp_r31, u8 **, 8));
    M2C_FIELD(temp_r31, u8 **, 4) = DLInsert(M2C_FIELD(temp_r31, u8 **, 4), temp_r30);
}

s32 fn_800ABB64(s32 arg0) {
    s32 temp_r0;

    temp_r0 = lbl_8034FE78;
    lbl_8034FE78 = arg0;
    return temp_r0;
}

#pragma push
#pragma peephole off
void fn_800ABB74(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r6;
    s32 var_r8;
    u8 *temp_r9;

    lbl_8035079C = arg0;
    var_r8 = 0;
    var_r6 = 0;
    lbl_80350798 = arg2;
    while (var_r8 < (s32) lbl_80350798) {
        var_r8 += 1;
        temp_r9 = (unsigned char *)(lbl_8035079C + var_r6);
        var_r6 += 0xC;
        M2C_FIELD(temp_r9, s32 *, 0) = -1;
        M2C_FIELD(temp_r9, s32 *, 8) = 0;
        M2C_FIELD(temp_r9, s32 *, 4) = 0;
    }
    lbl_80350790 = arg1 & 0xFFFFFFE0;
    lbl_8034FE78 = -1;
    lbl_80350794 = (lbl_8035079C + (arg2 * 0xC) + 0x1F) & 0xFFFFFFE0;
}
#pragma pop
