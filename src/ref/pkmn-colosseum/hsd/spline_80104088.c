/* From https://github.com/dougchansan/pkmn-colosseum, src/hsd/spline.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file spline.c
 * @brief HSD splines: Hermite interpolation, spline evaluation and
 *        arc-length parameterisation.
 *
 * Retail TU: .text 0x801B1890 - 0x801B25C4, .sdata2 0x8047DE00 - 0x8047DE50.
 *
 * HAL sysdolphin spline.c, reconstructed with the Melee decompilation
 * (doldecomp/melee, src/sysdolphin/baselib/spline.c) as reference. Functions
 * appear in HAL source order; the library is built with -inline
 * auto,deferred, which emits them in reverse order.
 *
 * Colosseum's version differs from Melee's: the Simpson's-rule step of
 * splArcLengthGetParameter is a function of its own (splSegmentArcLength), called
 * once per bisection step; the square root is the later MSL sqrtf (NaN for
 * negative and NaN input); splGetSplinePoint keeps one control-point pointer
 * for the cases it reads directly and hands the curve helpers their own.
 *
 * Linked as one unit: .text 0x801B1890-0x801B25C4 and .sdata2
 * 0x8047DE00-0x8047DE50. lbl_8047DE48 is 4 bytes; 0x8047DE4C is padding
 * before state.c's 8-aligned pool. GC/1.3.2 with the HSD library flags
 * (GC/1.3 through 2.7 give identical code here).
 *
 * RULE-EXCEPTION(title-path): the tension copy is a temporary whose only
 * effect is scheduling, which the strict policy rejects (see
 * docs/RULE_EXCEPTIONS.md). It is used because the user chose byte-exact
 * title-path code first (2026-09-28); the policy-clean search is recorded
 * in this file's git history (fc9e71ca, 4e65d59a, B15's GNT4 notes).
 *
 * Cardinal case of splGetSplinePoint (splGetSplinePoint). The helper reads
 * tension through a local copy (f32 t = tension). The register coalescer
 * deletes the copy's fmr, but the copy stays in the dependence graph the
 * pre-allocation scheduler works on. It lets the tension load issue at
 * cycle 0 and changes the virtual-register numbering. It is the only
 * difference from Melee's helper, and nothing else reproduces retail.
 * Evidence (lane SP1, from MWCC backend dumps via cadmic/mwcc-debugger and
 * exact replays of the scheduler and FPR colouring):
 *   - Without the copy, no expression form, statement order or declaration
 *     order comes within 29 of the 58 cardinal-case positions. That
 *     covers coefficient-first/last, Horner, 2t forms, named coefficient
 *     locals, accumulate forms and weight helpers. Forms with the same
 *     dependence graph schedule identically.
 *   - A copy is needed on both of car1's tension reads, (2.0F - t) and
 *     (t - 3.0F). Any superset of those reads through the copy gives the
 *     retail stream, including every tension read, which is the form here.
 *   - MWCC's inliner substitutes a parameter or local of a real function
 *     for an inline parameter directly, so passing tension on to a weight
 *     helper or through a caller-side variable does not make the copy. It
 *     copies arguments that are locals of an inlined function (u2/u3
 *     passed to a nested weight helper get fmr copies), but those extra
 *     copies do not match retail.
 */
#include "hsd/hsd_spline.h"
#include "crt/math_ppc.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))

/* splGetHelmite */


static inline void splGetCardinalPoint(Vec3* p, Vec3* cp, f32 tension, f32 u)
{
    f32 t = tension; /* RULE-EXCEPTION(title-path): scheduling-only copy - see docs/RULE_EXCEPTIONS.md */
    f32 u2 = u * u;
    f32 u3 = u2 * u;
    f32 car0 = t * (-u3 + 2.0F * u2 - u);
    f32 car1 = ((2.0F - t) * u3) + ((t - 3.0F) * u2) + 1.0F;
    f32 car2 = ((t - 2.0F) * u3) + ((3.0F - (2.0F * t)) * u2) + (t * u);
    f32 car3 = t * (u3 - u2);

    p->x = (cp[0].x * car0) + (cp[1].x * car1) + (cp[2].x * car2) +
           (cp[3].x * car3);
    p->y = (cp[0].y * car0) + (cp[1].y * car1) + (cp[2].y * car2) +
           (cp[3].y * car3);
    p->z = (cp[0].z * car0) + (cp[1].z * car1) + (cp[2].z * car2) +
           (cp[3].z * car3);
}

static inline void splGetBSplinePoint(Vec3* p, Vec3* cp, f32 u)
{
    f32 u2 = u * u;
    f32 u3 = u2 * u;
    f32 u_1 = 1.0F - u;
    f32 k1_6 = (1.0F / 6.0F);
    f32 b0 = k1_6 * u_1 * u_1 * u_1;
    f32 b1 = k1_6 * (4.0F + (3.0F * u3 - 6.0F * u2));
    f32 b2 = k1_6 * (3.0F * (-u3 + u2 + u) + 1.0F);
    f32 b3 = k1_6 * u3;

    p->x = (cp[0].x * b0) + (cp[1].x * b1) + (cp[2].x * b2) + (cp[3].x * b3);
    p->y = (cp[0].y * b0) + (cp[1].y * b1) + (cp[2].y * b2) + (cp[3].y * b3);
    p->z = (cp[0].z * b0) + (cp[1].z * b1) + (cp[2].z * b2) + (cp[3].z * b3);
}

static inline void splGetBezierPoint(Vec3* p, Vec3* cp, f32 u)
{
    f32 u_1 = 1.0F - u;
    f32 u2 = u * u;
    f32 u_12 = u_1 * u_1;
    f32 bez0 = u_12 * u_1;
    f32 bez1 = 3.0F * u * u_12;
    f32 bez2 = 3.0F * u2 * u_1;
    f32 bez3 = u2 * u;

    p->x = (cp[0].x * bez0) + (cp[1].x * bez1) + (cp[2].x * bez2) +
           (cp[3].x * bez3);
    p->y = (cp[0].y * bez0) + (cp[1].y * bez1) + (cp[2].y * bez2) +
           (cp[3].y * bez3);
    p->z = (cp[0].z * bez0) + (cp[1].z * bez1) + (cp[2].z * bez2) +
           (cp[3].z * bez3);
}

/* splGetSplinePoint */


static inline f32 splArcLengthPolynomial(const f32 coeffs[5], f32 t)
{
    f32 t2 = t * t;
    f32 t3 = t2 * t;
    f32 t4 = t3 * t;
    f32 result = (coeffs[0] * t4) + (coeffs[1] * t3) + (coeffs[2] * t2) +
                 (coeffs[3] * t) + coeffs[4];

    if ((result < 0.0F) && (result > -0.001F)) {
        result = 0.0F;
    }

    return sqrtf(result);
}

/* Simpson's rule over [start, end] of one segment's arc-length integrand. */


/* splArcLengthGetParameter */


void splArcLengthPoint(Vec3* p, HSD_Spline* spline, f32 u)
{
    splGetSplinePoint(p, spline, splArcLengthGetParameter(spline, u));
}
