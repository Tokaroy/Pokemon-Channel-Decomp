/* From https://github.com/acreteam/afe-decomp, src/static/JSystem/JUtility/fs_sync.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define FS_Sync_DirEntry fn_800C2104
/* end of name map */
#include "JSystem/JUtility/fs_sync.h"

#include "JSystem/JUtility/fs_subd.h"

u16 FS_Sync_sub(SDDriveInfo* pDriveInfo) {
    SDFileInfo* pFileInfo;
    DrvCtl* temp_r29;
    u16 status;
    u16 var_r31;

    temp_r29 = &FS_drv_ctl[pDriveInfo->nChan];

    if (pDriveInfo->unk_04 == 1) {
        for (var_r31 = 0; var_r31 < 5; var_r31++) {
            if (temp_r29->unk_210[var_r31].unk_00 == var_r31) {
                pFileInfo = &temp_r29->unk_210[var_r31];

                status = FS_Sync_DirEntry(pFileInfo);
                if (status != 0) {
                    return status;
                }
            }
        }
    } else if (pDriveInfo->unk_04 == 2) {
        for (var_r31 = 0; var_r31 < 3; var_r31++) {
            if (temp_r29->unk_47C[var_r31].unk_00 == var_r31) {
                pFileInfo = &temp_r29->unk_47C[var_r31];

                status = FS_Sync_DirEntry(pFileInfo);
                if (status != 0) {
                    return status;
                }
            }
        }
    }

    status = FS_fat_sync(pDriveInfo);
    if (status != 0) {
        return status;
    }

    return status;
}


