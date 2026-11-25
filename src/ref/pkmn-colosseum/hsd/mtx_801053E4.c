/* From https://github.com/dougchansan/pkmn-colosseum, src/hsd/mtx.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file mtx.c
 * @brief HAL mtx.c: HSD matrix/vector helpers, 0x801A8478 - 0x801AA350.
 *
 * The whole translation unit, written for the HSD library flags
 * (GC/1.3.2 -O4,p -O1 -inline auto,deferred -use_lmw_stmw on
 * -str reuse,readonly) with no local pragmas. Its retail extent:
 *   .text   0x801A8478 - 0x801AA350 (mobj.c ends at 0x801A8478, objalloc.c
 *           starts at 0x801AA350 with _HSD_ObjAllocForgetMemory)
 *   .data   0x8036CBC0 - 0x8036CBF0 (HSD_identityMtx, lbl_8036CBC0: the
 *           only object between mobj.c's and objalloc.c's .data; Melee
 *           keeps it in util.c)
 *   .bss    0x80465620 - 0x80465678 (mtx_alloc_data, vec_alloc_data)
 *   .sdata2 0x8047DC48 - 0x8047DC98 ("mtx.c", "mtx", "vec", then the float
 *           pool; objalloc.c's "data" follows)
 *
 * Adapted from the Melee decompilation (doldecomp/melee,
 * src/sysdolphin/baselib/mtx.c). The functions are written in HAL's order;
 * deferred inlining emits them in reverse, which is retail's address order,
 * and the literal pool comes out in first-use order of that reversed code
 * generation. Melee's HSD_MtxGetScale is kept, unreferenced, after the
 * robust HSD_MtxGetScale (HSD_MtxGetScaleMelee): it is generated between
 * HSD_MkRotationMtx and HSD_MtxGetScale and puts its 0.0 / -1.0 doubles
 * ahead of HSD_MtxGetScale's 1e-10f, 0.5 and 3.0, which is retail's pool
 * order (the robust function's own first use is 1e-10f); the linker
 * strips it. Built as the whole TU with lbl_8047DC90 sized 4 (its last 4
 * bytes are section padding), every section pairs at 100% and every
 * function but HSD_MtxGetScale is exact.
 *
 * Colosseum's HAL version differs from Melee's (all read from retail):
 *  - HSD_MtxSRT and HSD_MtxSRTQuat divide by the parent scale through
 *    HSD_MtxReciprocal (1 / (x +- FLT_EPSILON), expanded six times), and
 *    HSD_MtxSRTQuat folds the inverse parent scale into the rotation;
 *  - HSD_MtxGetScale guards every normalisation with |v|^2 > 1e-10 and
 *    handles degenerate columns; it keeps one float for the squared
 *    length, its inverse root and the column length (a separate inverse
 *    costs an fmr in the first column);
 *  - HSD_MtxInverseConcat (HSD_JObjAnimApplyValue) returns FALSE for a singular
 *    matrix instead of copying src, and tests det == 0;
 *  - HSD_MtxGetRotation (HSD_MtxGetRotation) tests against FLT_MIN and answers
 *    x == 0 with +-pi/2 before atan2 (calcVal);
 *  - HSD_MtxGetRotationMtx (HSD_MtxGetRotationMtx) is new: the orthonormal rotation
 *    of m built from axis `a` first and axis `b` second;
 *  - assert line numbers are those of Colosseum's longer file.
 *
 * Linked as the whole TU (2026-09-29) under a title-path rule exception
 * (docs/RULE_EXCEPTIONS.md): HSD_MtxGetScale is on the recomp's title path
 * (a native_functions entry of the gs-material-init row) and is exact only
 * with the dead copy described next, tagged RULE-EXCEPTION(title-path) in
 * the function. Without it HSD_MtxGetScale is 98.9%. Retail saves
 * and restores f31 (stfd/psq_st, frame 0x70) but never uses it, and the
 * saves reorder the prologue; everything else is exact. MWCC -O1 allocates
 * per variable and runs its dead-code cleanup after register allocation,
 * so a float variable that is live across a call when registers are
 * assigned but whose every instruction is later removed as dead leaves
 * exactly this: a dead copy (t = len; ...call...; u = t;) reproduces the
 * function byte for byte. No natural HAL-side construct that does this
 * has been found (tried: an f64 sign variable, const/initialised locals, a
 * dot-product variable, separate x/y/z temporaries, inline normalise
 * helpers with and without return values, inline parameters); the dead
 * copy spans column 1's PSVECScale.
 *
 * Further evidence (2026-09-27 lane): the phantom is a second variable
 * holding the inverse length across a column's PSVECScale(v, v, inv).
 * A dead copy spanning column 1's or column 2's PSVECScale is byte-exact;
 * one spanning PSVECDotProduct, PSVECCrossProduct or PSVECMag instead
 * recolours len (it coalesces into f31) or the z column's sqrtf result.
 * MSL's sqrtf is not the source: its "volatile float y" form adds a
 * stfs/lfs round trip retail does not have, and const or static const
 * _half/_three locals, with or without the double copy of x, compile
 * identically to the literal form. Kirby Air Ride's HSD_MtxGetScale
 * (wowjinxy/KAR: sq1/sq2/sq3, block-scope invMag, f64 neg) adds an fmr per
 * column and still has no f31. Helpers that normalise a column and return
 * (or drop) the inverse length leave no f31 either: MWCC removes an unused
 * inline return value before allocating registers, and those helpers also
 * reorder the fpclassify stack slots.
 */

#include "crt/float.h"
#include "crt/math_ppc.h"
#include "dolphin/mtx.h"
#include "dolphin/types.h"
#include "hsd/hsd_debug.h"
#include "hsd/hsd_objalloc.h"

typedef struct Quaternion {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Quaternion;

#define M_PI 3.14159265358979323846

extern f64 asin(f64 x);

extern void PSMTXCopy(const Mtx src, Mtx dst);
extern void PSMTXConcat(const Mtx a, const Mtx b, Mtx ab);
extern void PSMTXQuat(Mtx m, const Quaternion* q);
extern void PSMTXScale(Mtx m, f32 x, f32 y, f32 z);
extern void PSVECScale(const Vec* src, Vec* dst, f32 scale);
extern void PSVECSubtract(const Vec* a, const Vec* b, Vec* ab);
extern void PSVECNormalize(const Vec* src, Vec* unit);
extern f32 PSVECSquareMag(const Vec* v);
extern f32 PSVECMag(const Vec* v);
extern f32 PSVECDotProduct(const Vec* a, const Vec* b);
extern void PSVECCrossProduct(const Vec* a, const Vec* b, Vec* axb);

extern void HSD_ObjAllocInit(HSD_ObjAllocData* data, u32 size, u32 align);
extern void HSD_ObjFree(HSD_ObjAllocData* data, void* obj);

/* HSD_identityMtx (util.c in Melee) */
Mtx lbl_8036CBC0 = {
    { 1.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 1.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 1.0f, 0.0f },
};

/* vec_alloc_data / mtx_alloc_data. MWCC emits these .bss objects in
 * reverse declaration order, so mtx_alloc_data lands first (0x80465620),
 * as in retail; list.c's pair is declared the same way. */
HSD_ObjAllocData lbl_8046564C;
HSD_ObjAllocData lbl_80465620;

/* HSD_MtxInverseConcat */


static inline f32 calcVal(f32 x, f32 y)
{
    if (x == 0.0f) {
        if (y >= 0.0f) {
            return M_PI / 2;
        } else {
            return -M_PI / 2;
        }
    } else {
        return atan2f(y, x);
    }
}

/* HSD_MtxGetRotation */


/* HSD_MtxGetRotationMtx: the pure rotation of m, orthonormalised starting
 * from axis `a`, with axis `b` as the secondary one. */






/* Melee's HSD_MtxGetScale, kept unchanged next to the robust version above
 * (see the file header). Nothing references it and the linker strips it,
 * but it is compiled: its two double literals (0.0 and -1.0) come before
 * HSD_MtxGetScale's in the .sdata2 pool, as in retail. */




/* 1 / x with the divisor pushed away from zero by FLT_EPSILON. */
static inline f32 HSD_MtxReciprocal(f32 x)
{
    if (x >= 0.0f) {
        return 1.0f / (x + FLT_EPSILON);
    } else {
        return 1.0f / (x - FLT_EPSILON);
    }
}









void HSD_VecFree(void* vec)
{
    if (vec != NULL) {
        HSD_ObjFree(&lbl_8046564C, vec);
    }
}

void* HSD_MtxAlloc(void)
{
    void* mtx = HSD_ObjAlloc(&lbl_80465620);

    HSD_ASSERT(918, mtx);
    return mtx;
}

void HSD_MtxFree(void* mtx)
{
    if (mtx != NULL) {
        HSD_ObjFree(&lbl_80465620, mtx);
    }
}



void HSD_VecInitAllocData(void)
{
    HSD_ObjAllocInit(&lbl_8046564C, sizeof(Vec), 4);
}



void HSD_MtxInitAllocData(void)
{
    HSD_ObjAllocInit(&lbl_80465620, sizeof(Mtx), 4);
}
