/* From https://github.com/dougchansan/pkmn-colosseum, src/hsd/texpdag.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file texpdag.c
 * @brief HSD TExp - expression simplification and TEV stage scheduling.
 *
 * Retail TU: .text 0x801B7CA0 - 0x801BBAC8, with its .rodata string pool
 * (0x802755F0), .data tables and jump table (0x8036D380), .sdata
 * (0x80478CA0), .sdata2 (0x8047DEA8) and .sbss2 (0x8047E730).
 *
 * HAL sysdolphin (>= 1.3.0.0) texpdag.c, reconstructed with the Melee
 * decompilation (doldecomp/melee, src/sysdolphin/baselib/texpdag.c) as
 * reference. The library is built with -inline auto,deferred, so functions
 * are emitted in reverse source order; in Colosseum's version the
 * simplification passes precede the DAG scheduler in the file.
 */
#include "hsd/hsd_texp.h"

#include "crt/string.h"
#include "hsd/hsd_debug.h"

/* An argument slot reset to constant zero. */
static HSD_TEArg zero_arg = { HSD_TE_ZERO, HSD_TE_0, 0xFF };

/* SimplifySrc */


/* SimplifyThis */


/*
 * Helpers of SimplifyByMerge. Each one is expanded at several places in the
 * retail code (color and alpha, input a and input d).
 */
static inline BOOL TExpConflict(HSD_TETev* tev, HSD_TExp* child)
{
    if (tev->tex != NULL && child->tev.tex != NULL &&
        tev->tex != child->tev.tex)
    {
        return TRUE;
    }
    if (tev->chan != 0xFF && child->tev.chan != 0xFF &&
        tev->chan != child->tev.chan)
    {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL TExpHasCnst(HSD_TEArg* in)
{
    return in[0].type == HSD_TE_CNST || in[1].type == HSD_TE_CNST ||
           in[2].type == HSD_TE_CNST || in[3].type == HSD_TE_CNST;
}

/* Adds the child's bias to this stage's; fails when the sum has no encoding. */
static inline BOOL TExpMergeBias(GXTevOp op, int bias, int child_bias,
                                 u8* result)
{
    int val;

    switch (child_bias) {
    case GX_TB_ADDHALF:
        val = 1;
        break;
    case GX_TB_SUBHALF:
        val = -1;
        break;
    default:
        val = 0;
        break;
    }
    if (op == GX_TEV_SUB) {
        val = -val;
    }
    switch (bias) {
    case GX_TB_ADDHALF:
        val += 1;
        break;
    case GX_TB_SUBHALF:
        val -= 1;
        break;
    }
    switch (val) {
    case 0:
        *result = GX_TB_ZERO;
        return TRUE;
    case 1:
        *result = GX_TB_ADDHALF;
        return TRUE;
    case -1:
        *result = GX_TB_SUBHALF;
        return TRUE;
    }
    return FALSE;
}

/* Scale factor in halves: 1/2 -> 1, x1 -> 2, x2 -> 4, x4 -> 8. */
static inline int TExpScale2Int(int scale)
{
    switch (scale) {
    case GX_CS_SCALE_1:
        return 2;
    case GX_CS_SCALE_2:
        return 4;
    case GX_CS_SCALE_4:
        return 8;
    case GX_CS_DIVIDE_2:
        return 1;
    default:
        return 2;
    }
}

/* Multiplies two TEV scales; fails when the product has no GX encoding. */
static inline BOOL TExpMergeScale(int scale0, int scale1, u8* result)
{
    switch (TExpScale2Int(scale0) * TExpScale2Int(scale1) / 2) {
    case 1:
        *result = GX_CS_DIVIDE_2;
        break;
    case 2:
        *result = GX_CS_SCALE_1;
        break;
    case 4:
        *result = GX_CS_SCALE_2;
        break;
    case 8:
        *result = GX_CS_SCALE_4;
        break;
    default:
        return FALSE;
    }
    return TRUE;
}

/*
 * SimplifyByMerge. Colosseum's version is a rewrite of the Melee one: it
 * tries four merges per pass (color input a, color input d, alpha input a,
 * alpha input d) and any failed test abandons the current merge and goes on
 * to the next one. Retail branches straight to the next attempt from every
 * failing test, so the attempts are written with labels.
 */


/*
 * Works out whether the color and alpha results of a TEV stage can leave the
 * 0..255 range (c_range/a_range); an unclamped input that already overflows
 * propagates. No Melee counterpart. Each early decision jumps straight to the
 * alpha half, as retail does.
 */


int HSD_TExpSimplify(HSD_TExp* texp)
{
    HSD_TETev* tev = &texp->tev;
    int res = FALSE;

    if (HSD_TExpGetType(texp) != HSD_TE_TEV) {
        return FALSE;
    }
    if (SimplifySrc(tev) != 0) {
        res = TRUE;
    }
    if (SimplifyThis(tev) != 0) {
        res = TRUE;
    }
    if (SimplifyByMerge(tev) != 0) {
        res = TRUE;
    }
    HSD_TExpCalcCost(tev);
    return res;
}

/* HSD_TExpSimplify2 */


/* assign_reg */


/* order_dag */




#define HSD_TEXP_MAX_NUM 32



/*
 * HAL's dependency-matrix helpers (named as in Melee's texpdag.c). Both are
 * expanded into HSD_TExpSchedule; retail has no symbol for either.
 */
static inline void make_dependancy_mtx(int num, HSD_TExpDag* list,
                                       u32* dep_mtx)
{
    int i, j;

    for (i = 0; i < num; i++) {
        dep_mtx[i] = 0;
        for (j = 0; j < list[i].nb_dep; j++) {
            dep_mtx[i] |= 1 << list[i].depend[j]->idx;
        }
    }
}

static inline void make_full_dependancy_mtx(int num, const u32* dep, u32* full)
{
    int i, k, j;
    BOOL changed;
    u32 flag;
    u32 bits;
    u32 old;

    for (i = 0; i < num; i++) {
        full[i] = dep[i];
    }
    do {
        changed = FALSE;
        for (j = 0; j < num; j++) {
            flag = 1 << j;
            bits = full[j];
            for (k = 0; k < num; k++) {
                if (flag & full[k]) {
                    old = full[k];
                    full[k] = old | bits;
                    if (old != full[k]) {
                        changed = TRUE;
                    }
                }
            }
        }
    } while (changed);
}

/* HSD_TExpSchedule */

