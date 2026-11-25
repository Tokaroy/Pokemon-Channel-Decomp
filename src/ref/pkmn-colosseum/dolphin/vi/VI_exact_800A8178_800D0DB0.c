/* From https://github.com/dougchansan/pkmn-colosseum, src/dolphin/vi/VI_exact_800A8178.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/** Exact DVD identity/fatal-message helpers, 0x800A8178 - 0x800A839C. */
#include "dolphin/dvd/dvd.h"
#include "dolphin/gx/GX.h"

BOOL DVDCompareDiskID(const DVDDiskID* id1, const DVDDiskID* id2)
{
    extern s32 strncmp(const char* str1, const char* str2, u32 length);

    if (id1->gameName[0] != '\0' && id2->gameName[0] != '\0' &&
        strncmp(id1->gameName, id2->gameName, 4) != 0) {
        return FALSE;
    }
    if (id1->company[0] == '\0' || id2->company[0] == '\0' ||
        strncmp(id1->company, id2->company, 2) != 0) {
        return FALSE;
    }
    if (id1->diskNumber != 0xFF && id2->diskNumber != 0xFF &&
        id1->diskNumber != id2->diskNumber) {
        return FALSE;
    }
    if (id1->gameVersion != 0xFF && id2->gameVersion != 0xFF &&
        id1->gameVersion != id2->gameVersion) {
        return FALSE;
    }
    return TRUE;
}



extern void (*FatalFunc_8047A830)(void);



void __DVDPrintFatalMessage(void)
{
    if (FatalFunc_8047A830 != 0) {
        FatalFunc_8047A830();
    }
}
