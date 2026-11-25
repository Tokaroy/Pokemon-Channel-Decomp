/* From https://github.com/dougchansan/pkmn-colosseum, src/dolphin/sdk_range_800BF33C.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file sdk_range_800BF33C.c
 * @brief dolphin-sdk code, 0x800BF33C - 0x800BF534 (2 fns).
 *
 * Range unit assigned from the propagated subsystem map
 * (tools/subsystem_propagation.py, >=80% single-label dominance;
 * campaign 2026-07-01). All functions asm-only until matched; the
 * range name stays honest until internal TU structure is proven.
 *
 * Linked (lane D18) with TRKDispatchMessage's switch table
 * (.data 0x80313770 - 0x803137DC).
 */
#include "dolphin/types.h"

/* usr_puts_serial (0x800BF33C) comes first in the binary, then
 * TRKDispatchMessage (0x800BF3C4). */
s32 usr_puts_serial(const char* str) {
    extern u32 GetTRKConnected(void);
    extern void SetTRKConnected(u32 state);
    extern void OSReport(char* fmt);
    char buf[2];
    s32 state;
    char ch;
    s32 result;

    result = 0;
    while ((result == 0) && ((ch = *str++) != 0)) {
        state = GetTRKConnected();
        buf[0] = ch;
        buf[1] = 0;
        SetTRKConnected(0);
        OSReport(buf);
        SetTRKConnected(state);
        result = 0;
    }
    return result;
}


