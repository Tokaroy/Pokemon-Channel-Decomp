/* From https://github.com/acreteam/afe-decomp, src/static/JSystem/JUtility/fs_read.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define FS_read_sub fn_800C10A0
/* end of name map */
#include "JSystem/JUtility/fs_read.h"

#include "JSystem/JUtility/fs_file.h"
#include "JSystem/JUtility/fs_subd.h"







static inline u16 UnknownInline1(u32 param1, u32 param2, u32 param3) {
    u16 var_r30 = param1 / param3;

    if (param1 % param3) {
        var_r30++;
    }

    return var_r30;
}

u16 FS_GetAccessClusterCount(SDFileInfo* pFileInfo, u32 param2) {
    u32 temp_r31 = pFileInfo->pDriveInfo->unk_F6 * pFileInfo->pDriveInfo->unk_1C;
    return UnknownInline1(param2 + pFileInfo->unk_28 % temp_r31, param2, temp_r31);
}







u16 FS_FatTable_PageChange(SDDriveInfo* pDriveInfo) {
    s32 var_r29;
    s32 var_r28;
    u16 status;

    status = 0;

    if (pDriveInfo->unk_F0 == 1) {
        return status;
    }

    if (pDriveInfo->unk_B8 == 1) {
        var_r28 = pDriveInfo->unk_58;
        var_r29 = pDriveInfo->unk_5C;
    } else {
        var_r28 = pDriveInfo->unk_5C;
        var_r29 = pDriveInfo->unk_58;
    }

    status = FS_read_sub(pDriveInfo->unk_E8, pDriveInfo->unk_2E, var_r29, NULL, pDriveInfo->unk_04, pDriveInfo->nChan);
    if (status != 0) {
        return FS_read_sub(pDriveInfo->unk_E8, pDriveInfo->unk_2E, var_r28, NULL, pDriveInfo->unk_04,
                           pDriveInfo->nChan);
    }

    if (pDriveInfo->unk_B8 == 1) {
        pDriveInfo->unk_B8 = 2;
    } else {
        pDriveInfo->unk_B8 = 1;
    }

    return status;
}
