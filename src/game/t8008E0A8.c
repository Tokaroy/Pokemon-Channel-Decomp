/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void __dl__FPv();
void Scr_PushInt();
s32 Scr_PopInt();
void OSFreeToHeap();
extern s32 lbl_8034FE78;
s32 method_probeMCard();
s32 method_mountMCard();
s32 method_mountMCardAsync();
s32 method_checkMCard();
s32 method_checkMCardAsync();
s32 method_formatMCard();
s32 method_formatMCardAsync();
s32 method_unmountMCard();
void method_setRegion();
s32 method_getTotalBlock();
s32 method_openFile();
s32 Scr_PopString();
s32 method_openFileAsync();
s32 method_createFile();
s32 method_createFileAsync();
s32 method_writeHeader();
s32 method_writeHeaderAsync();
void DCFlushRange();
s32 fn_80037E3C();
void Scr_SetGlobalInt();
void fn_80081324();
s32 fn_80037E74();
M2C_UNK DCInvalidateRange(s32, u32);
s32 fn_80037ED0(s32, s32, s32, u32);
s32 Scr_GetGlobalInt(M2C_UNK);
s32 fn_80037F08(s32, s32, s32, s32);
M2C_UNK SetCheckSum();
u8 VerifyCheckSum();
s32 method_deleteFile();
s32 method_deleteFileAsync();
s32 method_renameFile(s32, s32);
s32 method_renameFileAsync(s32, s32);
s32 fn_800378E4();
s32 method_getSectorSize();

s32 scr_method_destroyMCard(s32 arg0);
s32 scr_method_probeMCard(s32 arg0);
s32 scr_method_mountMCard(s32 arg0);
s32 scr_method_mountMCardAsync(s32 arg0);
s32 scr_method_checkMCard(s32 arg0);
s32 scr_method_checkMCardAsync(s32 arg0);
s32 scr_method_formatMCard(s32 arg0);
s32 scr_method_formatMCardAsync(s32 arg0);
s32 scr_method_unmountMCard(s32 arg0);
s32 scr_method_setRegion(s32 arg0);
s32 scr_method_getTotalBlock(s32 arg0);
s32 scr_method_openFile(s32 arg0);
s32 scr_method_openFileAsync(s32 arg0);
s32 scr_method_createFile(s32 arg0);
s32 scr_method_createFileAsync(s32 arg0);
s32 scr_method_writeHeader(s32 arg0);
s32 scr_method_writeHeaderAsync(s32 arg0);
s32 scr_method_savePortables(s32 arg0);
s32 scr_method_savePortablesAsync(s32 arg0);
s32 scr_method_loadPortables(s32 arg0);
s32 scr_method_loadPortablesAsync(s32 arg0);
s32 scr_method_loadPortablesAsync2(s32 arg0);
s32 scr_GetPortableSize(s32 arg0);
s32 scr_SetCheckSum(s32 arg0);
s32 scr_VerifyCheckSum(s32 arg0);
s32 scr_method_deleteFile(s32 arg0);
s32 scr_method_deleteFileAsync(s32 arg0);
s32 scr_method_renameFile(s32 arg0);
s32 scr_method_renameFileAsync(s32 arg0);
s32 scr_method_getFreeBytes(s32 arg0);
s32 scr_method_getFreeFiles(s32 arg0);
s32 scr_method_getSectorSize(s32 arg0);

s32 scr_method_destroyMCard(s32 arg0) {
    s32 temp_r3;
    u32 temp_r4;
    u32 temp_r4_2;

    temp_r3 = Scr_PopInt(arg0);
    if (temp_r3 != 0) {
        temp_r4 = M2C_FIELD(temp_r3, u32 *, 0x10);
        if (temp_r4 != 0U) {
            OSFreeToHeap(lbl_8034FE78, (s32) temp_r4);
        }
        temp_r4_2 = M2C_FIELD(temp_r3, u32 *, 0x4B0);
        if (temp_r4_2 != 0U) {
            OSFreeToHeap(lbl_8034FE78, (s32) temp_r4_2);
        }
        __dl__FPv(temp_r3);
    }
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_method_probeMCard(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_probeMCard());
    return 0;
}

s32 scr_method_mountMCard(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_mountMCard());
    return 0;
}

s32 scr_method_mountMCardAsync(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_mountMCardAsync());
    return 0;
}

s32 scr_method_checkMCard(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_checkMCard());
    return 0;
}

s32 scr_method_checkMCardAsync(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_checkMCardAsync());
    return 0;
}

s32 scr_method_formatMCard(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_formatMCard());
    return 0;
}

s32 scr_method_formatMCardAsync(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_formatMCardAsync());
    return 0;
}

s32 scr_method_unmountMCard(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_unmountMCard());
    return 0;
}

s32 scr_method_setRegion(s32 arg0) {
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    temp_r30 = Scr_PopInt(arg0);
    temp_r29 = Scr_PopInt(arg0);
    method_setRegion(Scr_PopInt(arg0) + 0x14, temp_r29, temp_r30, temp_r31, 0);
    Scr_PushInt((u8 *) arg0, 0);
    return 0;
}

s32 scr_method_getTotalBlock(s32 arg0) {
    Scr_PushInt((u8 *) arg0, method_getTotalBlock(Scr_PopInt(arg0) + 0x14));
    return 0;
}

s32 scr_method_openFile(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString((u8 *) arg0);
    Scr_PushInt((u8 *) arg0, method_openFile(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_openFileAsync(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString((u8 *) arg0);
    Scr_PushInt((u8 *) arg0, method_openFileAsync(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_createFile(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString((u8 *) arg0);
    Scr_PushInt((u8 *) arg0, method_createFile(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_createFileAsync(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString((u8 *) arg0);
    Scr_PushInt((u8 *) arg0, method_createFileAsync(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_writeHeader(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_writeHeader());
    return 0;
}

s32 scr_method_writeHeaderAsync(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_writeHeaderAsync());
    return 0;
}

#pragma push
#pragma peephole off
s32 scr_method_savePortables(s32 arg0) {
    u32 spC;
    s32 sp8;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    temp_r30 = Scr_PopInt(arg0);
    fn_80081324(&sp8, &spC);
    Scr_SetGlobalInt(1, 0x20);
    Scr_SetGlobalInt(3, spC / 5);
    DCFlushRange(sp8, spC);
    Scr_PushInt((u8 *) arg0, fn_80037E3C((u8 *) temp_r30, temp_r31, sp8));
    return 0;
}
#pragma pop

s32 scr_method_savePortablesAsync(s32 arg0) {
    u32 spC;
    s32 sp8;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = Scr_PopInt(arg0);
    temp_r30 = Scr_PopInt(arg0);
    fn_80081324(&sp8, &spC);
    Scr_SetGlobalInt(1, 0x20);
    Scr_SetGlobalInt(3, spC / 5);
    DCFlushRange(sp8, spC);
    Scr_PushInt((u8 *) arg0, fn_80037E74((u8 *) temp_r30, temp_r31, sp8));
    return 0;
}

s32 scr_method_loadPortables(s32 arg0) {
    u32 spC;
    s32 sp8;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    temp_r31 = (long)(Scr_PopInt());
    temp_r30 = (long)(Scr_PopInt(arg0));
    fn_80081324(&sp8, &spC);
    DCInvalidateRange(sp8, spC);
    temp_r3 = fn_80037ED0(temp_r30, temp_r31, sp8, spC);
    if (temp_r3 == 0) {
        temp_r3_2 = Scr_GetGlobalInt(3);
        if (temp_r3_2 > 0) {
            temp_r3_3 = temp_r3_2 * 5;
            if (temp_r3_3 < spC) {
                memset((void *)(sp8 + temp_r3_3), 0, spC - temp_r3_3);
            }
        }
        Scr_SetGlobalInt(3, spC / 5);
    }
    Scr_PushInt(arg0, temp_r3);
    return 0;
}

s32 scr_method_loadPortablesAsync(s32 arg0) {
    s32 spC;
    s32 sp8;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = (long)(Scr_PopInt());
    temp_r30 = (long)(Scr_PopInt(arg0));
    fn_80081324(&sp8, &spC);
    DCInvalidateRange(sp8, spC);
    Scr_PushInt(arg0, fn_80037F08(temp_r30, temp_r31, sp8, spC));
    return 0;
}

s32 scr_method_loadPortablesAsync2(s32 arg0) {
    u32 spC;
    s32 sp8;
    s32 temp_r3;
    u32 temp_r3_2;

    Scr_PopInt();
    fn_80081324(&sp8, &spC);
    temp_r3 = Scr_GetGlobalInt(3);
    if (temp_r3 > 0) {
        temp_r3_2 = temp_r3 * 5;
        if (temp_r3_2 < spC) {
            memset((void *)(sp8 + temp_r3_2), 0, spC - temp_r3_2);
        }
    }
    Scr_SetGlobalInt(3, spC / 5);
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_GetPortableSize(s32 arg0) {
    s32 sp8;

    fn_80081324(0, &sp8);
    Scr_PushInt(arg0, sp8);
    return 0;
}

s32 scr_SetCheckSum(s32 arg0) {
    SetCheckSum();
    Scr_PushInt(arg0, 0);
    return 0;
}

s32 scr_VerifyCheckSum(s32 arg0) {
    Scr_PushInt(arg0, VerifyCheckSum());
    return 0;
}

s32 scr_method_deleteFile(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString((u8 *) arg0);
    Scr_PushInt((u8 *) arg0, method_deleteFile(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_deleteFileAsync(s32 arg0) {
    s32 temp_r31;

    temp_r31 = Scr_PopString((u8 *) arg0);
    Scr_PushInt((u8 *) arg0, method_deleteFileAsync(Scr_PopInt(arg0), temp_r31));
    return 0;
}

s32 scr_method_renameFile(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;

    temp_r31 = Scr_PopString();
    temp_r30 = Scr_PopString(arg0);
    Scr_PopInt(arg0);
    Scr_PushInt(arg0, method_renameFile(temp_r30, temp_r31));
    return 0;
}

s32 scr_method_renameFileAsync(s32 arg0) {
    s32 temp_r31;
    s32 temp_r30;

    temp_r31 = Scr_PopString();
    temp_r30 = Scr_PopString(arg0);
    Scr_PopInt(arg0);
    Scr_PushInt(arg0, method_renameFileAsync(temp_r30, temp_r31));
    return 0;
}

s32 scr_method_getFreeBytes(s32 arg0) {
    s32 sp8;
    s32 temp_r3;

    temp_r3 = fn_800378E4(Scr_PopInt(arg0), &sp8, NULL);
    if (temp_r3 == 0) {
        Scr_PushInt((u8 *) arg0, sp8);
    } else {
        Scr_PushInt((u8 *) arg0, temp_r3);
    }
    return 0;
}

s32 scr_method_getFreeFiles(s32 arg0) {
    s32 sp8;
    s32 temp_r3;

    temp_r3 = fn_800378E4(Scr_PopInt(arg0), NULL, &sp8);
    if (temp_r3 == 0) {
        Scr_PushInt((u8 *) arg0, sp8);
    } else {
        Scr_PushInt((u8 *) arg0, temp_r3);
    }
    return 0;
}

s32 scr_method_getSectorSize(s32 arg0) {
    Scr_PopInt();
    Scr_PushInt(arg0, method_getSectorSize());
    return 0;
}
