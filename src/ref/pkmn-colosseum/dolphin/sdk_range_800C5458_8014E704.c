/* From https://github.com/dougchansan/pkmn-colosseum, src/dolphin/sdk_range_800C5458.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file sdk_range_800C5458.c
 * @brief dolphin-sdk code, 0x800C5458 - 0x800C754C (7 fns).
 *
 * Range unit assigned from the propagated subsystem map
 * (tools/subsystem_propagation.py, >=80% single-label dominance;
 * campaign 2026-07-01). All functions asm-only until matched; the
 * range name stays honest until internal TU structure is proven.
 *
 * Linked (lane D18) with its data: the decimal string table (.rodata
 * 0x8026FF00 - 0x8026FFE0), __two_exp's switch table (.data 0x803139F0 -
 * 0x80313B14) and the 0.0 literal (.sdata2 0x8047C400).
 */
#include "dolphin/types.h"

typedef struct _MSL_FILE {
    /* 0x00 */ u32 handle;
    /* 0x04 */ u16 file_mode_open : 2;
    /* 0x04 */ u16 file_mode_io : 3;
    /* 0x04 */ u16 file_mode_buffer : 2;
    /* 0x04 */ u16 file_kind : 3;
    /* 0x04 */ u16 file_orientation : 2;
    /* 0x04 */ u16 binary_io : 1;
    /* 0x06 */ u8 file_mode_unused;
    /* 0x08 */ u32 file_state;
    /* 0x0C */ u8 is_dynamically_allocated;
    /* 0x0D */ char pad0d;
    /* 0x0E */ char pad0e;
    /* 0x0F */ char pad0f;
    /* 0x10 */ char ungetc_buffer[2];
    /* 0x12 */ u16 ungetc_wide_buffer[2];
    /* 0x18 */ u32 position;
    /* 0x1C */ u8* buffer;
    /* 0x20 */ u32 buffer_size;
    /* 0x24 */ u8* buffer_ptr;
    /* 0x28 */ u32 buffer_length;
    /* 0x2C */ u32 buffer_alignment;
    /* 0x30 */ u32 save_buffer_length;
    /* 0x34 */ u32 buffer_position;
    /* 0x38 */ void* position_fn;
    /* 0x3C */ void* read_fn;
    /* 0x40 */ void* write_fn;
    /* 0x44 */ void* close_fn;
    /* 0x48 */ void* idle_fn;
    /* 0x4C */ struct _MSL_FILE* next_file;
} MSL_FILE;



/* ------------------------------------------------------------------ */
/* MSL ansi_fp.c: binary double <-> decimal record conversion.         */
/* ------------------------------------------------------------------ */

#define SIGDIGLEN 36
#define DBL_MANT_DIG 53

typedef struct decimal {
    /* 0x00 */ char sign;
    /* 0x01 */ char unk1;
    /* 0x02 */ short exp;
    struct {
        /* 0x04 */ unsigned char length;
        /* 0x05 */ unsigned char text[SIGDIGLEN];
        /* 0x29 */ unsigned char unk41;
    } sig;
} decimal;

typedef struct decform {
    /* 0x00 */ char style;
    /* 0x01 */ char unk1;
    /* 0x02 */ short digits;
} decform;

static const char* const unused =
    "179769313486231580793729011405303420";

#define FP_NAN 1
#define FP_INFINITE 2
#define FP_ZERO 3
#define FP_NORMAL 4
#define FP_SUBNORMAL 5

#define __HI(x) (*(s32*)&x)
#define __LO(x) (*(1 + (s32*)&x))

inline int __fpclassifyd(f64 x) {
    switch (__HI(x) & 0x7FF00000) {
    case 0x7FF00000:
        if ((__HI(x) & 0x000FFFFF) || (__LO(x) & 0xFFFFFFFF)) {
            return FP_NAN;
        } else {
            return FP_INFINITE;
        }
        break;
    case 0:
        if ((__HI(x) & 0x000FFFFF) || (__LO(x) & 0xFFFFFFFF)) {
            return FP_SUBNORMAL;
        } else {
            return FP_ZERO;
        }
        break;
    }
    return FP_NORMAL;
}

#define isnan(x) (__fpclassifyd(x) == FP_NAN)
#define isfinite(x) (__fpclassifyd(x) > FP_INFINITE)

extern f64 frexp(f64 x, int* exp);
extern f64 ldexp(f64 x, int exp);
extern f64 modf(f64 x, f64* ip);

void __two_exp_800DCCB8(decimal* result, long exp);
void __num2dec_internal(decimal* d, f64 x);
static void __timesdec(decimal* result, const decimal* x, const decimal* y);

inline int __count_trailing_zerol(unsigned long x) {
    int result = 0;
    int bits_not_checked = sizeof(unsigned long) * 8;
    int n = bits_not_checked / 2;
    int mask_size = n;
    unsigned long mask = (~0UL) >> (bits_not_checked - n);

    while (bits_not_checked) {
        if (!(x & mask)) {
            result += mask_size;
            x >>= mask_size;
            bits_not_checked -= mask_size;
        } else if (mask == 1) {
            break;
        }
        if (n > 1) {
            n /= 2;
        }
        if (mask > 1) {
            mask >>= n;
            mask_size -= n;
        }
    }
    return result;
}

inline int __count_trailing_zero(f64 x) {
    unsigned long* l = (unsigned long*)&x;

    if (l[1] != 0) {
        return __count_trailing_zerol(l[1]);
    }
    return (int)(sizeof(unsigned long) * 8 + __count_trailing_zerol(l[0] | 0x00100000));
}

inline int __must_round(const decimal* d, int pos) {
    unsigned char const* i = d->sig.text + pos;

    if (*i > 5) {
        return 1;
    }
    if (*i < 5) {
        return -1;
    }
    {
        unsigned char const* e = d->sig.text + d->sig.length;
        for (++i; i < e; ++i) {
            if (*i != 0) {
                return 1;
            }
        }
    }
    if (d->sig.text[pos - 1] & 1) {
        return 1;
    }
    return -1;
}

inline void __dorounddecup(decimal* d, int digits) {
    unsigned char* b = d->sig.text;
    unsigned char* i = b + digits - 1;

    while (1) {
        if (*i < 9) {
            (*i)++;
            break;
        }
        if (i == b) {
            *i = 1;
            d->exp++;
            break;
        }
        *i-- = 0;
    }
}

inline void __rounddec(decimal* d, int digits) {
    if (digits <= 0 || digits >= d->sig.length) {
        return;
    }
    {
        int r = __must_round(d, digits);
        d->sig.length = (unsigned char)digits;
        if (r < 0) {
            return;
        }
    }
    __dorounddecup(d, digits);
}

inline void __ull2dec(decimal* result, unsigned long long integer) {
    result->sign = 0;
    if (integer == 0) {
        result->exp = 0;
        result->sig.length = 1;
        result->sig.text[0] = 0;
        return;
    }

    result->sig.length = 0;
    for (; integer != 0; integer /= 10) {
        result->sig.text[result->sig.length++] = (unsigned char)(integer % 10);
    }
    {
        unsigned char* i = result->sig.text;
        unsigned char* j = result->sig.text + result->sig.length;
        for (; i < --j; ++i) {
            unsigned char t = *i;
            *i = *j;
            *j = t;
        }
    }
    result->exp = (short)(result->sig.length - 1);
}





inline void __str2dec(decimal* d, const char* s, short exp) {
    int i;

    d->exp = exp;
    d->sign = 0;
    for (i = 0; i < SIGDIGLEN && *s != 0;) {
        d->sig.text[i++] = (unsigned char)(*s++ - '0');
    }
    d->sig.length = (unsigned char)i;
    if (*s != 0) {
        if (*s < 5) {
            return;
        }
        if (*s > 5) {
            goto round;
        }
        {
            const char* p = s + 1;
            for (; *p != 0; ++p) {
                if (*p != '0') {
                    goto round;
                }
            }
            if ((d->sig.text[i - 1] & 1) == 0) {
                return;
            }
        }
    round:
        __dorounddecup(d, d->sig.length);
    }
}





int __flush_buffer(MSL_FILE* stream, u32* count) {
    int result;
    u32 written = stream->buffer_ptr - stream->buffer;

    if (written != 0) {
        stream->buffer_length = written;
        result = ((int (*)(u32, void*, u32*, void*))stream->write_fn)(
            stream->handle, stream->buffer, &stream->buffer_length, stream->idle_fn);
        if (count) {
            *count = stream->buffer_length;
        }
        if (result != 0) {
            return result;
        }
        stream->position += stream->buffer_length;
    }

    result = 0;
    stream->buffer_ptr = stream->buffer;
    stream->buffer_length = stream->buffer_size;
    stream->buffer_length -= stream->position & stream->buffer_alignment;
    stream->buffer_position = stream->position;

    return result;
}

void __prep_buffer(MSL_FILE* stream) {
    stream->buffer_ptr = stream->buffer;
    stream->buffer_length = stream->buffer_size;
    stream->buffer_length -= stream->position & stream->buffer_alignment;
    stream->buffer_position = stream->position;
}
