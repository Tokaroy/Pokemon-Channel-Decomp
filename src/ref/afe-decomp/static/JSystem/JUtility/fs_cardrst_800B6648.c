/* From https://github.com/acreteam/afe-decomp, src/static/JSystem/JUtility/fs_cardrst.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define FS_CardIFReset fn_800B6648
#define FS_DrvSel_Reset fn_800B6EB0
/* end of name map */
#include "JSystem/JUtility/fs_cardrst.h"

#include "JSystem/JUtility/fs_drvsel.h"

u16 FS_CardIFReset(void) {
    u16 status = FS_DrvSel_Reset();
    return status;
}
