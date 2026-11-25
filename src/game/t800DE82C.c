/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"
extern M2C_UNK gxData_8031CC20;

u8 *__CARDGetDirBlock();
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
extern M2C_UNK fn_800D77AC;
M2C_UNK __CARDSync(s32);
extern M2C_UNK __CARDSyncCallback;
M2C_UNK DCInvalidateRange(s32, s32);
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
s32 __CARDIsOpened(void);
void CreateCallbackFat(s32 arg0, s32 arg1);
s32 CARDCreateAsync(s32 arg0, s32 arg1, u32 arg2, void *arg3, M2C_UNK *arg4);
void CARDRead(s32 arg0);
s32 __CARDSeek(void *arg0, s32 arg1, s32 arg2, void **arg3);
void ReadCallback(s32 arg0, s32 arg1);
s32 fn_800DD530(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4);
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
void *__GXDefaultTlutRegionCallback(u32 arg0);

 /* draft: stub */

 /* draft: stub */

 /* draft: stub */



 /* draft: stub */



 /* draft: stub */

 /* draft: stub */

#pragma push
#pragma dont_inline on
#pragma pop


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


void *fn_800DE82C(void) {
    u8 temp_r3;
    u8 temp_r3_2;
    s32 temp_r3_3;

    temp_r3_3 = GXGetTexObjFmt();
    if ((temp_r3_3 != 8) && (temp_r3_3 != 9) && (temp_r3_3 != 0xA)) {
        temp_r3_2 = M2C_FIELD(gx, s32 *, 0x2C8);
        M2C_FIELD(gx, s32 *, 0x2C8) = (s32) (temp_r3_2 + 1);
        return;
    }
    temp_r3 = M2C_FIELD(gx, s32 *, 0x2CC);
    M2C_FIELD(gx, s32 *, 0x2CC) = (s32) (temp_r3 + 1);
    return;
}

void *__GXDefaultTlutRegionCallback(u32 arg0) {
    if (arg0 >= 0x14U) {
        return NULL;
    }
    return (void *)(((s32)gx) + ((arg0 * 0x10) + 0x2D0));
}
