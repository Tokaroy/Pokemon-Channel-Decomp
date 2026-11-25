/* From https://github.com/dougchansan/pkmn-colosseum, src/hsd/jobj.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define JObjAnimAllSub JObjAnimAll
/* end of name map */
/**
 * @file jobj.c
 * @brief HAL jobj.c: HSD joint objects (JObj), 0x8019CE50 - 0x801A3E64.
 *
 * The whole translation unit, written for the HSD library flags
 * (GC/1.3.2 -O4,p -O1 -inline auto,deferred -use_lmw_stmw on
 * -str reuse,readonly), no local pragmas, linked as one Matching unit
 * (2026-09-29) with every function and section at 100%. Its extent:
 *   .text   0x8019CE50 - 0x801A3E64 (initialize.c ends at 0x8019CE50,
 *           list.c starts at 0x801A3E64 with HSD_SListRemove)
 *   .rodata 0x80274AA0 - 0x80274D58 (the IK vectors, then the string pool;
 *           lobj.c's strings follow)
 *   .data   0x8036C8E0 - 0x8036CA1C (hsdJObj, then JObjUpdateFunc's switch
 *           table; lobj.c's hsdLObj follows)
 *   .sbss   0x8047B298 - 0x8047B2B0 (default_class, ufc_callbacks and the
 *           three callbacks, current_jobj)
 *   .sdata2 0x8047DB20 - 0x8047DBA0 (__FILE__ "jobj.c", the short assert
 *           strings and the float pool; list.c's "list.c" follows)
 *
 * It links under title-path rule exceptions (docs/RULE_EXCEPTIONS.md; the
 * TU is on the recomp's title path, e.g. HSD_JObjDispAll and JObjAnimAll in
 * the boot-sequence closure and HSD_JObjSetupMatrixSub / resolveIKJoint1/2 as
 * gs-material-init native functions), each tagged RULE-EXCEPTION(title-path):
 *  - Retail expands HSD_JObjSetMtxDirty into HSD_JObjClearFlags /
 *    HSD_JObjSetFlags and the jobj.h setters but calls the recursive
 *    HSD_JObjSetMtxDirtySub out of line. With a file-scope declaration of
 *    HSD_JObjSetMtxDirtySub (Melee's jobj.h) MWCC refuses to inline any
 *    function whose body calls the self-expanding SetMtxDirtySub, so
 *    ClearFlags/SetFlags(All), JObjUpdateFunc, HSD_JObjAddAnim(All) do not
 *    match. Only a block-scope declaration inside HSD_JObjSetMtxDirty
 *    (sysdolphin/baselib/jobj.h) reproduces retail; it is an exception. The
 *    unit must be deferred-inlined: ReleaseChild at 0x8019D05C expands
 *    HSD_JObjUnref (0x801A05EC) and HSD_JObjReparent, which in
 *    non-deferred mode would have to be defined, and so emitted, before it.
 *  - Retail's pools hold literals of functions it strips and Melee only
 *    keeps as orphaned strings: "jobj[%d,%d]", the flag names and the SRT
 *    labels, "jobj_root" / "jobj_root == NULL", and a "jp" assert pooled
 *    ahead of JObjUpdateFunc's 1.0. Their bodies are unknown.
 *    Melee (jobj.c) and Kirby Air Ride (wowjinxy/KAR, src/sysdolphin/jobj.c)
 *    keep them only as "#pragma force_active" static char arrays, not as
 *    functions. Arrays like that would be objects of their own, outside the
 *    string pool, so they cannot produce retail's pool offsets (for example
 *    JObjLoad's "addi r5,r31,460", which is 140 bytes further into the pool
 *    than without these strings). Three invented stand-in functions
 *    (HSD_JObjStrippedDump, HSD_JObjStrippedRootCheck,
 *    HSD_JObjStrippedPathCheck) reference the strings at retail's points of
 *    the generation order; nothing calls them and the linker strips them.
 *    They are exceptions.
 *  - Unit-wide inline modes do not help (2026-09-27 sweep of this file with
 *    the library flags): "-inline all,deferred", "smart,deferred",
 *    "on,deferred" and "auto,deferred,level=N" for N = 0 and 6-8 give the
 *    same 35 exact functions as the default. Level 1-5 lose between 1 and 17
 *    of them. "noauto,deferred" keeps only 21. The non-deferred modes (all,
 *    or auto with level=N) bring JObjUpdateFunc and HSD_JObjAddAnim closer
 *    but break JObjLoad, the ResolveRefs pair and HSD_JObjAddNext. None of
 *    them expands HSD_JObjClearFlags(All) / HSD_JObjSetFlags(All) as retail
 *    does.
 *
 * Adapted from the Melee decompilation (doldecomp/melee,
 * src/sysdolphin/baselib/jobj.c). The functions are written in HAL's order;
 * deferred inlining emits them in reverse, which is retail's address order,
 * and the literal pools come out in first-use order of that reversed code
 * generation. With "-inline auto" every small function, recursive ones
 * included, is expanded a few levels deep; where the expansion stops the
 * compiler calls an out-of-line copy of the header inline, which it emits
 * after the function that needed it (HSD_JObjMtxIsDirty after
 * HSD_JObjSetMtxDirtySub, the object.h reference counters after
 * HSD_JObjResolveRefsAll, ...).
 *
 * Functions retail does not keep, but whose strings it does, are kept for
 * the pool order and stripped by the linker, as in Melee:
 * HSD_JObjSetDefaultClass ("hsdIsDescendantOf(info, &hsdJObj)").
 *
 * Colosseum's HAL version differs from Melee's in these places (all read
 * from retail):
 *  - the class info is 0x54 bytes: JObjInfoInit also installs
 *    JObjUpdateFunc as the class's update method (HSD_JObjInfo.update), and
 *    HSD_JObjAnim / the IK solvers pass that method on;
 *  - JObjLoad resets the links, loads the joint, then loads and appends the
 *    children in order (HSD_JObjAddChild), failing with -1;
 *  - HSD_JObjAddNext unlinks the new sibling and splices it after jobj;
 *  - HSD_JObjDispAll checks the view matrix and the current camera, and
 *    builds the instance matrix in a static helper (JObjSetupInstanceMtx,
 *    JObjSetupInstanceMtx) that the compiler expands at both instance levels it
 *    inlines and emits out of line for the deeper ones (policy: repeated
 *    expansion). As a plain static function it is emitted at its own place,
 *    after the header-inline copies DispAll needs, as in retail;
 *  - HSD_JObjCountVisibleVertices (vertex count of a tree) is new, JObjUpdateFunc does not
 *    clamp the scale, and HSD_JObjAddChild reports through
 *    HSD_ASSERTREPORT;
 *  - assert line numbers are those of Colosseum's longer file.
 *
 * Source-level details the retail code pins down:
 *  - several loops walk the tree through the parameter itself
 *    (HSD_JObjSetMtxDirtySub, HSD_JObjDispAll: the inlined copies move it
 *    into a register of their own), and some tests use the pointer's truth
 *    value; both change how deep MWCC's size-limited auto-inlining expands
 *    the recursive functions (retail: SetMtxDirtySub seven bodies,
 *    ClearFlagsAll / SetFlagsAll / ReqAnimAllByFlags six);
 *  - JObjResetRST / HSD_JObjResetRST sit between HSD_JObjClearFlagsAll and
 *    HSD_JObjAlloc: the out-of-line HSD_JObjSetMtxDirty copy (0x8019F778)
 *    is emitted after its first user, and retail places it before
 *    ClearFlagsAll, after HSD_JObjAlloc; the two are dead and stripped;
 *  - jobj_get_effector_checked takes the parent joint and searches its
 *    children (retail loads jobj->child after resolveIKJoint2's (1,1,1)
 *    copy, through the saved jobj register);
 *  - JObjUpdateFunc walks both callback lists with one function-scope list
 *    variable (it shares its register with jp; type and the pool base keep
 *    their own), calls each callback through the cast list data, and
 *    extracts the particle offset as (iv & 0x3FFFFFC0) >> 6.
 *
 * The symbols keep their address names: lbl_8036C8E0 is hsdJObj,
 * lbl_8047B298 default_class, lbl_8047B29C ufc_callbacks, lbl_8047B2A0
 * dptcl_callback, lbl_8047B2A4 jsound_callback, lbl_8047B2A8
 * ptcltgt_callback, lbl_8047B2AC current_jobj.
 */
/* Symbol names. Where MWCC's auto-inlining stops, it calls out-of-line
 * copies of header inlines that it emits
 * after the function needing them, named after the inline. These defines
 * give those copies the address names the rest of the project and the
 * report use; they change no code. object.h's ref_INC_nocheck keeps its
 * name (symbols.txt, 0x801A0C1C): object.h's NULL-checking ref_INC also
 * exists in this TU, so no define can rename one without the other. */
#define HSD_JObjMtxIsDirty HSD_JObjMtxIsDirty_8019D980
#define HSD_JObjSetMtxDirty HSD_JObjSetMtxDirty
#define iref_INC iref_INC_801A0C9C
#define hsdDelete hsdDelete_801A0CE8
#define iref_CNT HSD_JObjGetRefCount
#define ref_DEC ref_DEC_801A0D48
#define HSD_CObjGetViewingMtxPtrDirect HSD_JObjGetCameraPos
#define HSD_JObjSetupMatrix HSD_JObjSetupMatrix_801A1988

#include "crt/math_ppc.h"
#include "dolphin/mtx.h"
#include "dolphin/types.h"
#include "hsd/hsd_aobj.h"
#include "hsd/hsd_class.h"
#include "hsd/hsd_cobj.h"
#include "hsd/hsd_dobj.h"
#include "hsd/hsd_fobj.h"
#include "hsd/hsd_id.h"
#include "hsd/hsd_pobj.h"
#include "hsd/hsd_robj.h"
#include "sysdolphin/baselib/debug.h"
#include "sysdolphin/baselib/jobj.h"
#include "sysdolphin/baselib/mtx.h"

#define M_PI 3.14159265358979323846

/* class.c */
extern HSD_ClassInfo* hsdSearchClassInfo_80193748(const char* class_name);
extern BOOL hsdIsDescendantOf(void* info, void* p);
extern void* hsdNew_80193828(HSD_ClassInfo* info);
#define hsdSearchClassInfo(n) hsdSearchClassInfo_80193748(n)
#define hsdIsDescendantOf(i, p) hsdIsDescendantOf(i, p)
#define hsdNew(i) hsdNew_80193828(i)

/* robj.c */
extern void HSD_RObjRemoveAll_801AE50C(HSD_RObj* robj);
extern void HSD_RObjResolveRefsAll_801AEBE4(HSD_RObj* robj, HSD_RObjDesc* desc);
extern void HSD_RObjUpdateAll(HSD_RObj* robj, void* obj, HSD_ObjUpdateFunc func);
extern BOOL HSD_RObjGetGlobalPosition(HSD_RObj* robj, u32 type, Vec3* pos);
extern void HSD_RObjReqAnimAllByFlags(HSD_RObj* robj, f32 frame, u32 flags);
extern void HSD_RObjAnimAll_801B0040(HSD_RObj* robj);
#define HSD_RObjRemoveAll HSD_RObjRemoveAll_801AE50C
#define HSD_RObjResolveRefsAll HSD_RObjResolveRefsAll_801AEBE4
#define HSD_RObjUpdateAll HSD_RObjUpdateAll
#define HSD_RObjGetGlobalPosition HSD_RObjGetGlobalPosition
#define HSD_RObjAddAnimAll HSD_RObjAddAnimAll
#define HSD_RObjReqAnimAllByFlags HSD_RObjReqAnimAllByFlags
#define HSD_RObjAnimAll HSD_RObjAnimAll_801B0040

/* displayfunc.c */
extern void HSD_JObjDisp(HSD_JObj* jobj, MtxPtr vmtx, u32 flags,
                        u32 rendermode);
extern void HSD_JObjDispDObj(HSD_JObj* jobj, MtxPtr vmtx, MtxPtr pmtx,
                        HSD_TrspMask trsp_mask, u32 rendermode);
extern void HSD_JObjMakePositionMtx(HSD_JObj* jobj, MtxPtr vmtx,
                                    MtxPtr pmtx);
#define HSD_JObjDisp HSD_JObjDisp
#define HSD_JObjDispSub HSD_JObjDispDObj

/* mtx.c */
extern void* HSD_VecAlloc(void);
extern void HSD_VecFree(void* vec);
extern MtxPtr HSD_MtxAlloc(void);
extern void HSD_MtxFree(MtxPtr mtx);
extern void HSD_MtxGetTranslate(Mtx m, Vec3* vec);
extern void HSD_MtxSRT(Mtx m, Vec3* scale, Vec3* rotate, Vec3* translate,
                       Vec3* parent_scale);
extern void HSD_MtxSRTQuat(Mtx m, Vec3* scale, Quaternion* rotate,
                           Vec3* translate, Vec3* parent_scale);
extern void HSD_JObjAnimApplyValue(Mtx inv, Mtx src, Mtx dest);
#define HSD_MtxInverseConcat HSD_JObjAnimApplyValue
#define HSD_MtxGetRotation HSD_MtxGetRotation

/* spline.c */
extern void splArcLengthPoint(Vec3* p, HSD_Spline* spline, f32 u);

extern void* memcpy(void* dst, const void* src, u32 size);

extern f32 PSVECDotProduct(const Vec* a, const Vec* b);
extern void PSVECScale(const Vec* src, Vec* dst, f32 scale);
extern void PSVECAdd(const Vec* a, const Vec* b, Vec* ab);
extern void PSVECSubtract(const Vec* a, const Vec* b, Vec* ab);
extern void PSVECNormalize(const Vec* src, Vec* unit);
extern void PSVECCrossProduct(const Vec* a, const Vec* b, Vec* axb);
extern void PSMTXRotAxisRad(Mtx m, const Vec* axis, f32 rad);
extern void PSMTXMultVec(const Mtx m, const Vec* src, Vec* dst);
extern void PSMTXIdentity(Mtx m);
extern void PSMTXCopy(const Mtx src, Mtx dst);
extern void PSMTXConcat(const Mtx a, const Mtx b, Mtx ab);
extern u32 PSMTXInverse(const Mtx src, Mtx inv);

typedef void (*HSD_JObjWalkTreeCallback)(HSD_JObj* jobj, void* args,
                                         u32 type);
typedef void (*DPCtlCallback)(int, int lo, int hi, HSD_JObj* jobj);
typedef void (*ufc_callback)(HSD_JObj* jobj, u32 type, f32 val);

void JObjInfoInit(void); /* JObjInfoInit */
HSD_JObjInfo lbl_8036C8E0 = { JObjInfoInit };
#define hsdJObj lbl_8036C8E0

HSD_JObj* lbl_8047B2AC;
void (*lbl_8047B2A8)(HSD_JObj* jobj, s32 val);
void (*lbl_8047B2A4)(s32 val);
DPCtlCallback lbl_8047B2A0;
HSD_SList* lbl_8047B29C;
HSD_ClassInfo* lbl_8047B298;
#define default_class lbl_8047B298
#define ufc_callbacks lbl_8047B29C
#define dptcl_callback lbl_8047B2A0
#define jsound_callback lbl_8047B2A4
#define ptcltgt_callback lbl_8047B2A8
#define current_jobj lbl_8047B2AC

/* id.h */
static inline void* HSD_IDGetData(u32 id, s32* success)
{
    return HSD_IDGetDataFromTable(NULL, id, success);
}

/* Functions whose symbols keep their address names. */
void HSD_JObjUnref(HSD_JObj* jobj);
void HSD_JObjSetFlags(HSD_JObj* jobj, u32 flags);
void HSD_JObjSetFlagsAll(HSD_JObj* jobj, u32 flags);
void HSD_JObjClearFlags(HSD_JObj* jobj, u32 flags);
void HSD_JObjClearFlagsAll(HSD_JObj* jobj, u32 flags);
HSD_JObj* HSD_JObjAlloc(void);
#define HSD_JObjUnref HSD_JObjUnref
#define HSD_JObjSetFlags HSD_JObjSetFlags
#define HSD_JObjSetFlagsAll HSD_JObjSetFlagsAll
#define HSD_JObjClearFlags HSD_JObjClearFlags
#define HSD_JObjClearFlagsAll HSD_JObjClearFlagsAll
#define HSD_JObjAlloc HSD_JObjAlloc

void HSD_JObjAddChild(HSD_JObj* jobj, HSD_JObj* child);
void HSD_JObjResolveRefsAll(HSD_JObj* jobj, HSD_Joint* joint);
void HSD_JObjWalkTree0(HSD_JObj* jobj, HSD_JObjWalkTreeCallback cb,
                       void* cb_args);
HSD_JObj* HSD_JObjGetPrev(HSD_JObj* jobj);
void HSD_JObjAnimCallback(void* obj, u32 type, HSD_ObjData* val); /* JObjUpdateFunc */
s32 JObjLoad(HSD_JObj* jobj, HSD_Joint* joint, HSD_JObj* parent);
void JObjReleaseChild(HSD_JObj* jobj);

/* HSD_JObjCheckDepend */




/* HSD_JObjWalkTree */


/* HSD_JObjMakeMatrix */


/* HSD_JObjReqAnimByFlags */


/* HSD_JObjReqAnimAllByFlags */






/* JObjSortAnim */


/* HSD_JObjAddAnim */


/* HSD_JObjAddAnimAll */


/* JObjUpdateFunc */


/* RULE-EXCEPTION(title-path): invented stand-in for a function retail
 * strips - see docs/RULE_EXCEPTIONS.md. Retail's .sdata2 pools the "jp"
 * assert string ahead of JObjUpdateFunc's 1.0, so a function generated
 * before JObjUpdateFunc used it first; its body is unknown (Melee and KAR
 * keep none). This one only references the string at that point of the
 * generation order; nothing calls it and the linker strips it. */


/* HSD_JObjAnim */


/* JObjAnimAll */


void HSD_JObjAnimAll(HSD_JObj* jobj)
{
    if (jobj != NULL) {
        HSD_AObjInitEndCallBack();
        JObjAnimAllSub(jobj);
        HSD_AObjInvokeCallBacks();
    }
}

/* The viewing matrix of an instance joint: the instance's matrix relative
 * to the instanced tree's root, in front of vmtx or else the current
 * camera's viewing matrix. HSD_JObjDispAll expands it at both instance
 * levels it inlines. */
/* JObjSetupInstanceMtx */


/* HSD_JObjDispAll */




/* RULE-EXCEPTION(title-path): invented stand-in for a function retail
 * strips - see docs/RULE_EXCEPTIONS.md. Retail's string pool keeps
 * "jobj_root" and "jobj_root == NULL" (Melee: force_active arrays before
 * HSD_JObjResolveRefs) between "jobj->child" and HSD_JObjSetDefaultClass's
 * assert; this function puts them there. Nothing calls it and the linker
 * strips it. */


static inline HSD_JObj* JObjLoadJointSub(HSD_Joint* joint, HSD_JObj* parent)
{
    HSD_JObj* jobj;
    HSD_ClassInfo* info;

    if (joint == NULL) {
        return NULL;
    }
    if (joint->class_name == NULL ||
        !(info = hsdSearchClassInfo(joint->class_name)))
    {
        jobj = HSD_JObjAlloc();
    } else {
        jobj = hsdNew(info);
        HSD_ASSERT(981, jobj);
    }
    HSD_JOBJ_METHOD(jobj)->load(jobj, joint, parent);
    return jobj;
}









/* HSD_JObjUnref */




/* HSD_JObjRemove */












/* RULE-EXCEPTION(title-path): invented stand-in for a function retail
 * strips - see docs/RULE_EXCEPTIONS.md. Retail's string pool keeps a
 * stripped JObj dump function's literals (Melee and KAR keep them only as
 * force_active arrays) between object.h's NOREF assert and
 * HSD_JObjAddChild's "child should be a orphan.\n". Arrays would be
 * objects of their own; this function puts them in the pool, in retail's
 * order, at that point of the generation order. Nothing calls it and the
 * linker strips it. */






/* HSD_JObjGetDObj */




static inline HSD_RObj* robj_set_next(HSD_RObj* robj, HSD_RObj* next)
{
    if (robj == NULL) {
        return next;
    }
    robj->next = next;
    return robj;
}







/* HSD_JObjSetFlags */


/* HSD_JObjSetFlagsAll */


/* HSD_JObjClearFlags */


/* HSD_JObjClearFlagsAll */






/* HSD_JObjAlloc */


/* Counts the vertices of the tree's visible DObjs (both totals of
 * HSD_DObjCountVertices); an instance counts its instanced tree. */


/* HSD_JObjSetCurrent */




static inline HSD_JObj* jobj_get_joint2(HSD_JObj* jobj)
{
    while (jobj != NULL) {
        if ((jobj->flags & JOBJ_EFFECTOR) == JOBJ_JOINT2) {
            return jobj;
        }
        jobj = jobj->next;
    }
    return NULL;
}

static inline HSD_JObj* jobj_get_effector(HSD_JObj* jobj)
{
    while (jobj != NULL) {
        if ((jobj->flags & JOBJ_EFFECTOR) == JOBJ_EFFECTOR) {
            return jobj;
        }
        jobj = jobj->next;
    }
    return NULL;
}



extern const Vec3 lbl_80274AAC;
extern const Vec3 lbl_80274AB8;

/* resolveIKJoint1 keeps single variables where Melee's decompiler split
 * them (the joint-2 length is reused for the signed height, (a - b)^2 and
 * the sqrt products are written in place), tests the literal 1e-8f,
 * re-reads jobj->scl and jobj->parent, and copies an unused (0, 0, 1)
 * vector (retail only stores it). Local declarations are ordered to give
 * retail's register assignment. */


/* Melee's HSD_JObj_803B94C4 (zero) and HSD_JObj_803B94D0 (one); the
 * (0, 0, 1) vector between them is Colosseum's. */
const Vec3 lbl_80274AAC = { 0.0F, 0.0F, 0.0F };
const Vec3 lbl_80274AB8 = { 0.0F, 0.0F, 1.0F };
const Vec3 lbl_80274AC4 = { 1.0F, 1.0F, 1.0F };



/* HSD_JObjSetupMatrixSub */


/* HSD_JObjSetMtxDirtySub */


/* HSD_JObjSetDPtclCallback */


/* HSD_JObjSetPtclTgtCallback */










/* JObjInfoInit */

