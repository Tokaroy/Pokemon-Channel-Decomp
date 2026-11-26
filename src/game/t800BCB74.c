/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_802CFCA8[];
u16 fn_800C10A0(void *, u16, s32, M2C_UNK, u16, u16);
u16 FS_strncmp();
extern M2C_UNK lbl_8022BB60;
u16 FS_csd_to_size(s32 *, s32 *, M2C_UNK, u16, u16);
u16 FS_get_entry();
s32 FS_cluster_to_sector(void *, u16);
u16 FS_divide_fpathname();
u16 FS_uchar_to_dchar();
M2C_UNK FS_memset();
M2C_UNK FS_strcpy();
u32 FS_strlen();
u16 FS_Seek_sub(s32, M2C_UNK, M2C_UNK);
u16 FS_open_check_parent(void *, M2C_UNK *);
u16 FS_Flush(void *);
u16 FS_allocate_entry(void *, s32, s32 *, u16 *);
u16 FS_entry_name_set();
u16 fn_800B6C14(void *, s32, u16, u16);
M2C_UNK FS_strncpy();
M2C_UNK FS_set_now_date(void *, M2C_UNK);
u16 fn_800C11F4(M2C_UNK, M2C_UNK, s32, M2C_UNK, u16, M2C_UNK, u16);
u16 FS_open_check_all(void *, void *);
s32 fn_800BCC1C(void **, s32);

void FS_ReadFATSetMemSize(void *arg0, void *arg1);
u16 FS_ReadFATSetFAT(void *arg0);
u16 FS_ChkFDC(s32 arg0, s32 arg1, u16 arg2);
s32 FS_ChkFDCfatal(void *arg0, void *arg1);
u16 FS_ChkMnt(void *arg0);
s32 FS_ChkMntOther(void *arg0);
s32 fn_800BB400(void *arg0, u32 arg1, u32 arg2);
u16 fn_800BB4D4(void *arg0, void ***arg1, u8 *arg2);
u16 FS_Open(void *arg0, void **arg1, u32 arg2, u16 arg3);
u16 FS_Open_sub(void *arg0, s32 *arg1, M2C_UNK *arg2, u16 arg3);
u16 FS_CreateFile_Open(void *arg0, void **arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5);
u16 FS_ExistFile_Open(void *arg0, s32 *arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5);
u16 FS_ExistFile_InfoPrc(void *arg0, void **arg1, void *arg2, u16 *arg3, u16 arg4);
s32 FS_EntryInfo_Set(u16 *arg0, void *arg1, u16 arg2, s32 arg3, u16 arg4, s32 arg5, u16 arg6);
u16 FS_SetDirEntry(void *arg0, s32 arg1, u16 arg2, s32 arg3, u16 arg4, u8 arg5);
u16 FS_get_FILE_id(void *arg0, u16 arg1);
void FS_free_FILE_id(void *arg0);
s32 FS_open_flag_check(u16 *arg0);
s32 FS_file_atr_check(void *arg0, s32 arg1);
s32 FS_check_same_FILE(void *arg0, s32 arg1, u16 arg2);
u16 FS_Search_Entry(void *arg0, s32 arg1, void *arg2, s32 arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8, u16 arg_spC);
s32 fn_800BCB74(void **arg0, s32 arg1);


 /* draft: stub */











#pragma push
#pragma peephole off
#pragma pop



 /* draft: stub */




 /* draft: stub */

 /* draft: stub */

s32 fn_800BCB74(void **arg0, s32 arg1) {
    u8 spC;

    spC = arg1;
    if (arg0 == NULL) {
        return 0xA00C;
    }
    if ((u16) M2C_FIELD(*arg0, u16 *, 4) != 1) {
        return 0xA016;
    }
    if ((void *) *arg0 != (void *) (lbl_802CFCA8 + (M2C_FIELD(*arg0, u16 *, 0) * 0x25E48) + 8)) {
        return 0xA02E;
    }
    return fn_800BCC1C(arg0, spC);
}
