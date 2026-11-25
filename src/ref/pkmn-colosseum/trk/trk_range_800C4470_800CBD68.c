/* From https://github.com/dougchansan/pkmn-colosseum, src/trk/trk_range_800C4470.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define MWTRACE DBPrintf
/* end of name map */
/**
 * @file trk_range_800C4470.c
 * @brief trk code, 0x800C4470 - 0x800C459C (4 fns).
 *
 * Range unit assigned from the propagated subsystem map
 * (tools/subsystem_propagation.py, >=80% single-label dominance;
 * campaign 2026-07-01). All functions asm-only until matched; the
 * range name stays honest until internal TU structure is proven.
 */
#include "dolphin/types.h"

extern s32 OSDisableInterrupts(void);
extern s32 OSRestoreInterrupts(u32 state);

typedef struct CircleBuffer CircleBuffer;

/* gdev_cc_initialize - 0x800C4470 | size: 0x88 | scope global */


/* MWTRACE - 0x800C44F8 | size: 0x50 | scope global */
void MWTRACE(s32 level, const char* format, ...) {
}

/* TRKReleaseMutex_800C4548 - 0x800C4548 | size: 0x24 | scope global */


/* TRKAcquireMutex_800C456C - 0x800C456C | size: 0x30 | scope global */

