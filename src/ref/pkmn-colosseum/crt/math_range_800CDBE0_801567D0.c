/* From https://github.com/dougchansan/pkmn-colosseum, src/crt/math_range_800CDBE0.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file math_range_800CDBE0.c
 * @brief MSL fdlibm cosine, floor, decomposition, and scaling routines.
 */

#include "dolphin/types.h"

typedef union DoubleShape {
    f64 value;
    struct {
        u32 hi;
        u32 lo;
    } parts;
} DoubleShape;

extern s32 __ieee754_rem_pio2(f64 x, f64* y);
extern f64 __kernel_cos(f64 x, f64 y);
extern f64 __kernel_sin(f64 x, f64 y, s32 iy);
extern f64 copysign(f64 x, f64 y);

extern const f64 lbl_8047C910;
extern const f64 lbl_8047C918;
extern const f64 lbl_8047C920;
extern const f64 lbl_8047C928;
extern const f64 lbl_8047C930;
extern const f64 lbl_8047C938;
extern const f64 lbl_8047C940;
extern const f64 lbl_8047C948;
extern const f64 lbl_8047C950;

/* Inline definition supplied by MSL's math_api.h. */
static inline s32 __fpclassifyd(f64 x)
{
    switch (((s32*)&x)[0] & 0x7ff00000) {
    case 0x7ff00000:
        if ((((s32*)&x)[0] & 0x000fffff) ||
            (((s32*)&x)[1] & 0xffffffff)) {
            return 1;
        }
        return 2;
    case 0:
        if ((((s32*)&x)[0] & 0x000fffff) ||
            (((s32*)&x)[1] & 0xffffffff)) {
            return 5;
        }
        return 3;
    }
    return 4;
}





f64 frexp(f64 x, s32* exponent)
{
    DoubleShape shape;
    s32 hx;
    s32 ix;
    s32 lx;

    shape.value = x;
    hx = shape.parts.hi;
    ix = hx & 0x7fffffff;
    lx = shape.parts.lo;
    *exponent = 0;
    if (ix >= 0x7ff00000 || ((ix | lx) == 0)) {
        return shape.value;
    }
    if (ix < 0x00100000) {
        shape.value = x * lbl_8047C928;
        hx = shape.parts.hi;
        ix = hx & 0x7fffffff;
        *exponent = -54;
    }
    *exponent += (ix >> 20) - 1022;
    hx = (hx & 0x800fffff) | 0x3fe00000;
    shape.parts.hi = hx;
    return shape.value;
}


