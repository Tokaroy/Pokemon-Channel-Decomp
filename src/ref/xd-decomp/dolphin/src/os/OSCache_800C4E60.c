/* From https://github.com/TeamOrre/xd-decomp, libs/dolphin/src/os/OSCache.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin.h>
#include <dolphin/db.h>
#include <dolphin/os.h>

#include "__os.h"

#define HID2 920

// prototypes
void DMAErrorHandler(OSError error, OSContext* context, ...);

#ifdef __GEKKO__


















































#define LC_LINES    512
#define CACHE_LINES 1024














#endif









#ifdef __GEKKO__


asm void LCQueueWait(register u32 len) {
    nofralloc
@1
    mfspr r4, HID2
    rlwinm r4, r4, 8, 28, 31
    cmpw r4, r3
    bgt @1
    blr
}
#endif


















