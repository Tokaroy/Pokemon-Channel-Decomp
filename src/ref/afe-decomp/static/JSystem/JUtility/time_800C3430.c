/* From https://github.com/acreteam/afe-decomp, src/static/JSystem/JUtility/time.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define GetRandomSeed fn_800C349C
/* end of name map */
#include "JSystem/JUtility/time.h"

#include <dolphin.h>

u16 GetNowData(NowData* pNowData) {
    OSCalendarTime td;
    OSTime time = OSGetTime();

    OSTicksToCalendarTime(time, &td);

    pNowData->year = td.year;
    pNowData->mon = td.mon + 1;
    pNowData->mday = td.mday;
    pNowData->hour = td.hour;
    pNowData->min = td.min;
    pNowData->sec = td.sec;

    return 0;
}

#if VERSION == VER_GAEJ01_00
u16 GetRandomSeed(void) {
    u16 seed = 0x67CD;
    return seed;
}
#else
u16 GetRandomSeed(void) {
    u16 seed;
    OSTick tick;
    
    tick = OSGetTick();
    seed = (u16)tick;
    return seed;
}
#endif
