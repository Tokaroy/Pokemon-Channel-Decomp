/* From https://github.com/bfbbdecomp/bfbb, src/dolphin/src/os/OSReboot.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define Run fn_800C72BC
/* end of name map */
#include "dolphin/dvd.h"
#include "dolphin/os.h"
#include "dolphin/os/OSBootInfo.h"
#include "dolphin/ai.h"

// Struct for Apploader header (size 0x20).
typedef struct _ApploaderHeader {
    char date[16];  // _00
    u32 entry;      // _10
    u32 size;       // _14
    u32 rebootSize; // _18
    u32 reserved2;  // _1C
} ApploaderHeader;

static ApploaderHeader Header ALIGN(32);

extern void* __OSSavedRegionStart;
extern void* __OSSavedRegionEnd;

static void* SaveStart = NULL;
static void* SaveEnd = NULL;

extern u32 UNK_817FFFF8 AT_ADDRESS(0x817FFFF8);
extern u32 UNK_817FFFFC AT_ADDRESS(0x817FFFFC);
extern u32 BOOT_REGION_START AT_ADDRESS(0x812FDFF0);
extern u32 BOOT_REGION_END AT_ADDRESS(0x812FDFEC);
extern u32 OS_RESET_CODE AT_ADDRESS(0x800030F0);
extern u8 OS_REBOOT_BOOL AT_ADDRESS(0x800030E2); // unknown function, set to true by __OSReboot

static BOOL Prepared = FALSE;

void __OSDoHotReset(int);

inline void ReadApploader(OSTime time1) {
    if (DVDCheckDisk() == DVD_RESULT_GOOD || OSGetTime() - time1 > OS_TIMER_CLOCK) {
        __OSDoHotReset(UNK_817FFFFC);
    }
}

ASM void Run() {
#ifdef __MWERKS__ // clang-format off
    nofralloc
    sync
    isync
    mtlr r3
    blr
#endif // clang-format on
}

static void Callback() { Prepared = TRUE; }

inline BOOL IsStreamEnabled(void) {
    if (DVDGetCurrentDiskID()->streaming) {
        return TRUE;
    }
    return FALSE;
}

