/* From https://github.com/dougchansan/pkmn-colosseum, src/crt/mem_range_800C811C.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "dolphin/types.h"

void* __memrchr(const void* ptr, int ch, size_t count)
{
    const unsigned char* p;
    unsigned long value = ch & 0xFF;

    for (p = (const unsigned char*)ptr + count, count++; --count;) {
        if (*--p == value) {
            return (void*)p;
        }
    }
    return NULL;
}

void* memchr(const void* ptr, int ch, size_t count)
{
    const unsigned char* p;
    unsigned long value = ch & 0xFF;

    for (p = (const unsigned char*)ptr - 1, count++; --count;) {
        if ((*++p & 0xFF) == value) {
            return (void*)p;
        }
    }
    return NULL;
}
