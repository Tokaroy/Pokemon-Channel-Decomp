/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
s32 __CARDRead();

s32 __CARDGetDirBlock();
s32 memcmp();
extern M2C_UNK lbl_8031CC00;
s32 __CARDGetControlBlock();
s32 __CARDPutControlBlock();
s32 __CARDCompareFileName();
M2C_UNK OSGetTime();
u64 __div2i(M2C_UNK, u32);
extern M2C_UNK lbl_8031C9E0;
void *__CARDGetFatBlock();
M2C_UNK strncpy();
u32 strlen();
extern M2C_UNK fn_800D77AC[];
M2C_UNK __CARDSync(s32);
extern M2C_UNK __CARDSyncCallback[];
void DCInvalidateRange();
s32 __CARDAccess();
s32 __CARDIsPublic();
M2C_UNK DCStoreRange(s32, s32);
s32 __CARDUpdateDir();
s32 GXGetTexObjFmt();
extern void *gx;

s32 __CARDGetFileNo(void *arg0, u8 *arg1, s32 *arg2);
s32 CARDFastOpen(s32 arg0, s32 arg1, void *arg2);
void CARDOpen(s32 arg0, s32 arg1, void *arg2);
void CARDClose(s32 *arg0);
s32 __CARDIsOpened();
void CreateCallbackFat(s32 arg0, s32 arg1);
s32 CARDCreateAsync(s32 arg0, s32 arg1, u32 arg2, void *arg3, M2C_UNK *arg4);
void CARDRead(s32 arg0);
s32 __CARDSeek();
void ReadCallback(s32 arg0, s32 arg1);
s32 fn_800DD530(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
void fn_800DD678(s32 *arg0);
void WriteCallback_800DD6C0(s32 arg0, s32 arg1);
void EraseCallback(s32 arg0, s32 arg1);
s32 CARDWriteAsync(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4);
void fn_800DD9F4(s32 *arg0);
void DeleteCallback(s32 arg0, s32 arg1);
s32 CARDDeleteAsync(s32 arg0, s32 arg1, M2C_UNK *arg2);
void fn_800DDBF0(s32 arg0);
void UpdateIconOffsets(void *arg0, void *arg1);
s32 CARDGetStatus(s32 arg1, void *arg2);
s32 CARDSetStatusAsync(s32 arg0, s32 arg1, void *arg2, s32 arg3);
void CARDSetStatus(s32 arg0);
s32 CARDRenameAsync(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3);
void __CARDSetStatusEx(s32 arg0);
s32 __CARDGetStatusEx(s32 arg1, s32 arg2);
s32 __CARDSetStatusExAsync(s32 arg0, s32 arg1, void *arg2, s32 arg3);
s32 CARDGetSerialNo(s32 arg0, void *arg1);
void CARDSetAttributesAsync(s32 arg0, s32 arg1, s8 arg2, s32 arg3);
void CARDSetAttributes(s32 arg0, s32 arg1, s8 arg2);
void *fn_800DE82C(void);
s32 __GXDefaultTlutRegionCallback(u32 arg0);

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */



 /* draft: stub */



 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma dont_inline on
s32 fn_800DD530(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    u8 *sp1C;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r8;
    s32 var_r3;
    s32 var_r4;
    u8 *temp_r28;
    u8 *var_r0;

    if ((arg3 & 0x1FF) || (arg2 & 0x1FF)) {
        return -0x80;
    }
    temp_r3_2 = __CARDSeek(arg0, arg2, arg3, &sp1C);
    if (temp_r3_2 < 0) {
        return temp_r3_2;
    }
    temp_r28 = (unsigned char *)(__CARDGetDirBlock(sp1C) + (M2C_FIELD(arg0, s32 *, 4) << 6));
    var_r4 = __CARDAccess(sp1C, temp_r28);
    if (var_r4 == -0xA) {
        var_r4 = __CARDIsPublic(temp_r28);
    }
    if (var_r4 < 0) {
        return __CARDPutControlBlock(sp1C, var_r4);
    }
    DCInvalidateRange(arg1, (u32) arg2);
    if (arg4 != NULL) {
        var_r0 = arg4;
    } else {
        var_r0 = (unsigned char *)(fn_800D77AC);
    }
    M2C_FIELD(sp1C, u8 **, 0xD0) = var_r0;
    temp_r8 = M2C_FIELD(arg0, s32 *, 8) & ((M2C_FIELD(sp1C, s32 *, 0xC)) - 1);
    var_r3 = (M2C_FIELD(sp1C, s32 *, 0xC)) - temp_r8;
    if (arg2 < var_r3) {
        var_r3 = arg2;
    }
    temp_r3 = __CARDRead(M2C_FIELD(arg0, s32 *, 0), temp_r8 + ((M2C_FIELD(sp1C, s32 *, 0xC)) * M2C_FIELD(arg0, u16 *, 0x10)), (u32) var_r3, arg1, (s32) &ReadCallback);
    if (temp_r3 < 0) {
        __CARDPutControlBlock(sp1C, temp_r3);
    }
    return temp_r3;
}
#pragma pop

void fn_800DD678(s32 *arg0) {
    if (fn_800DD530((void *)(__CARDSyncCallback), (long)(0), (long)(0), (long)(0), (long *)(0)) < 0) {
        return;
    }
    __CARDSync(*arg0);
}

 /* draft: stub */





#pragma push
#pragma dont_inline on
#pragma pop








#pragma push
#pragma peephole off
#pragma pop

 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop



