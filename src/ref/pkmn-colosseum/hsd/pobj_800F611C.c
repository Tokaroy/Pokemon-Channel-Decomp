/* From https://github.com/dougchansan/pkmn-colosseum, src/hsd/pobj.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file pobj.c
 * @brief HAL sysdolphin pobj.c: polygon objects, 0x801AA608-0x801AD7CC.
 *
 * Adapted from the Melee decompilation (doldecomp/melee,
 * src/sysdolphin/baselib/pobj.c) and checked against Colosseum's retail
 * code, the newer sysdolphin. The library is built with deferred inlining,
 * so functions are listed in HAL's order and MWCC emits them in reverse
 * (the retail address order). Functions nothing in the game references are
 * compiled and dead-stripped by the linker as in retail.
 *
 * Colosseum keeps a shape animation's AObj on the PObj itself (and drives it
 * through the class's update method), hides PObjs flagged 0x800, counts
 * vertices and triangles (HSD_DObjCountVerticesSub), and invalidates the vertex cache
 * after loading.
 *
 * Globals other objects already link against keep their dtk names; the
 * comments give the HAL names.
 */
#include "dolphin/gx/GXVert.h"
#include "dolphin/mtx.h"
#include "dolphin/types.h"
#include "hsd/hsd_aobj.h"
#include "hsd/hsd_class.h"
#include "hsd/hsd_fobj.h"
#include "hsd/hsd_forward.h"
#include "hsd/hsd_pobj.h"
#include "sysdolphin/baselib/debug.h"
#include "sysdolphin/baselib/jobj.h"
#include "sysdolphin/baselib/object.h"

typedef enum PObjSetupFlag {
    SETUP_NORMAL = 1,
    SETUP_REFLECTION = 2,
    SETUP_HIGHLIGHT = 4,
    SETUP_NORMAL_PROJECTION = 6,
    SETUP_JOINT0 = 1,
    SETUP_JOINT1 = 2,
    SETUP_NONE = 0
} PObjSetupFlag;

#define POBJ_HIDDEN (1 << 11)

#define GX_VA_PNMTXIDX 0
#define GX_VA_TEX0MTXIDX 1
#define GX_VA_TEX1MTXIDX 2
#define GX_VA_TEX2MTXIDX 3
#define GX_VA_TEX3MTXIDX 4
#define GX_VA_TEX4MTXIDX 5
#define GX_VA_TEX5MTXIDX 6
#define GX_VA_TEX6MTXIDX 7
#define GX_VA_TEX7MTXIDX 8
#define GX_VA_POS 9
#define GX_VA_NRM 10
#define GX_VA_CLR0 11
#define GX_VA_CLR1 12
#define GX_VA_TEX0 13
#define GX_VA_TEX1 14
#define GX_VA_TEX2 15
#define GX_VA_TEX3 16
#define GX_VA_TEX4 17
#define GX_VA_TEX5 18
#define GX_VA_TEX6 19
#define GX_VA_TEX7 20
#define GX_VA_NBT 25
#define GX_VA_NULL 0xFF

#define GX_NONE 0
#define GX_DIRECT 1
#define GX_INDEX8 2
#define GX_INDEX16 3

#define GX_POS_XY 0
#define GX_POS_XYZ 1
#define GX_NRM_XYZ 0
#define GX_CLR_RGB 0
#define GX_TEX_S 0

#define GX_U8 0
#define GX_S8 1
#define GX_U16 2
#define GX_S16 3
#define GX_F32 4

#define GX_RGB565 0
#define GX_RGB8 1
#define GX_RGBX8 2
#define GX_RGBA4 3
#define GX_RGBA6 4
#define GX_RGBA8 5

#define GX_QUADS 0x80
#define GX_TRIANGLES 0x90
#define GX_TRIANGLESTRIP 0x98
#define GX_TRIANGLEFAN 0xA0
#define GX_OPCODE_MASK 0xF8
#define GX_VAT_MASK 0x07

#define GX_PNMTX0 0
#define GX_PNMTX1 3
#define GX_TEXMTX0 30
#define GX_TEXMTX1 33
#define GX_MTX3x4 0
#define GX_VTXFMT0 0
#define GX_CULL_NONE 0
#define GX_CULL_FRONT 1
#define GX_CULL_BACK 2

#define TEX_COORD_REFLECTION 1
#define TEX_COORD_HILIGHT 2
#define TEX_COORD_UNK5 5

void OSReport(const char* msg, ...);
void* memset(void* dst, int c, u32 n);
void* memcpy(void* dst, const void* src, u32 n);
void PSMTXConcat(const Mtx a, const Mtx b, Mtx ab);
void PSMTXCopy(const Mtx src, Mtx dst);
u32 PSMTXInvXpose(const Mtx src, Mtx dst);

/* GXClearVtxDesc */
void GXClearVtxDesc(void);
/* GXSetVtxDesc */
void GXSetVtxDesc(int attr, int type);
/* GXSetVtxAttrFmt */
void GXSetVtxAttrFmt(int vtxfmt, int attr, int cnt, int type, u8 frac);
/* GXSetArray */
void GXSetArray(int attr, void* base_ptr, u8 stride);
/* GXBegin */
void GXBegin(int type, int vtxfmt, u16 nverts);
/* GXSetCurrentMtx */
void GXSetCurrentMtx(u32 id);
void GXCallDisplayList(void* list, u32 nbytes);
void GXLoadPosMtxImm(Mtx mtx, u32 id);
void GXLoadNrmMtxImm(Mtx mtx, u32 id);
void GXLoadTexMtxImm(Mtx mtx, u32 id, int type);

/* hsdClass */
extern HSD_ClassInfo lbl_8036C638;
/* hsdSearchClassInfo */
HSD_ClassInfo* hsdSearchClassInfo_80193748(const char* class_name);
/* hsdNew */
void* hsdNew_80193828(HSD_ClassInfo* info);
/* hsdAllocMemPiece */
void* hsdAllocMemPiece_80193B10(u32 size);
/* hsdFreeMemPiece */
void hsdFreeMemPiece_80193AF0(void* mem, u32 size);
/* HSD_MemAlloc */
void* HSD_MemAlloc(u32 size);
/* HSD_Free */
void HSD_Free(void* ptr);
/* HSD_IsMemoryReleased: nonzero when the pointer lies in freed memory. */
int HSD_IsMemoryReleased_801A6990(void* ptr);
/* HSD_SListAlloc */
HSD_SList* HSD_SListAlloc(void);
/* HSD_SListRemove */
HSD_SList* HSD_SListRemove(HSD_SList* list);
/* _HSD_NeedCacheInvalidate */
void HSD_RequestInvalidate(u32 flags);
/* HSD_StateSetCullMode */
void HSD_StateSetCullMode(int mode);
/* HSD_PerfCountEnvelopeBlending */
void HSD_PerfCountEnvelopeBlending(s32 n);
void* HSD_IDGetDataFromTable(void* table, u32 id, s32* success);
HSD_JObj* HSD_JObjGetCurrent(void);
HSD_TObj* _HSD_TObjGetCurrentByType(HSD_TObj* from, u32 mapping);
MtxPtr _HSD_mkEnvelopeModelNodeMtx(HSD_JObj* m, MtxPtr mtx);
s32 HSD_Index2PosNrmMtx(u32 index);
u32 HSD_Index2TexMtx(u32 index);
void HSD_MtxScaledAdd(Mtx src, Mtx dst, Mtx add, f32 scale);

/* HSD_PerfCurrentStat (perf.c) */
typedef struct HSD_PerfStat {
    f32 cpu_time;
    f32 draw_time;
    f32 total_time;
    u32 nb_mtx_load;
    u32 env_blend[32];
} HSD_PerfStat;
extern HSD_PerfStat lbl_8036CC40;

static inline void HSD_PerfCountMtxLoad(void)
{
    lbl_8036CC40.nb_mtx_load += 1;
}

static inline void* HSD_IDGetData(u32 id, s32* success)
{
    return HSD_IDGetDataFromTable(NULL, id, success);
}

/* mtx.h */
static inline void HSD_MtxInverseTranspose(Mtx src, Mtx dst)
{
    if (!PSMTXInvXpose(src, dst)) {
        PSMTXCopy(src, dst);
    }
}

static void PObjInfoInit(void);

HSD_PObjInfo hsdPObj = { PObjInfoInit };

/* .sbss is laid out in reverse declaration order. */
static HSD_VtxDescList* prev_vtxdesc;
static HSD_VtxDescList* prev_vtxdesclist_array;
static u32 normal_buffer_size;
static u32 vertex_buffer_size;
static f32 (*normal_buffer)[3];
static f32 (*vertex_buffer)[3];
static HSD_PObjInfo* default_class;

static struct {
    void* obj;
    u32 mark;
} mtx_mark[2];

static inline void HSD_PObjAddAnim(HSD_PObj* pobj, HSD_ShapeAnim* shapeanim)
{
    if (pobj == NULL) {
        return;
    }
    if (pobj->aobj != NULL) {
        HSD_AObjRemove(pobj->aobj);
    }
    pobj->aobj = HSD_AObjLoadDesc(shapeanim->aobjdesc);
}

/* HSD_PObjAddAnimAll */


static inline void HSD_PObjReqAnimByFlags(HSD_PObj* pobj, f32 startframe,
                                          u32 flags)
{
    if (pobj == NULL) {
        return;
    }

    if (flags & POBJ_ANIM) {
        HSD_AObjReqAnim(pobj->aobj, startframe);
    }
}



static inline void ShapeSetSetAnimResult(HSD_ShapeSet* shape_set, u32 type,
                                         HSD_ObjData* val)
{
    if (shape_set->flags & SHAPESET_ADDITIVE) {
        shape_set->blend.bp[type - HSD_A_S_W0] = val->fv;
    } else {
        shape_set->blend.bl = val->fv;
    }
}

static void PObjUpdateFunc(void* obj, u32 type, HSD_ObjData* val)
{
    HSD_PObj* pobj = HSD_POBJ(obj);

    if (pobj == NULL) {
        return;
    }

    if (pobj_type(pobj) == POBJ_SHAPEANIM) {
        ShapeSetSetAnimResult(pobj->u.shape_set, type, val);
    }
}

static inline void HSD_PObjAnim(HSD_PObj* pobj)
{
    if (pobj != NULL) {
        HSD_AObjInterpretAnim(pobj->aobj, pobj,
                              (HSD_ObjUpdateFunc) HSD_POBJ_METHOD(pobj)->update);
    }
}

void HSD_PObjAnimAll(HSD_PObj* pobj)
{
    HSD_PObj* pp;

    if (pobj != NULL) {
        for (pp = pobj; pp != NULL; pp = pp->next) {
            HSD_PObjAnim(pp);
        }
    }
}

static inline HSD_Envelope* HSD_EnvelopeAlloc(void)
{
    HSD_Envelope* envelope = hsdAllocMemPiece_80193B10(sizeof(HSD_Envelope));
    HSD_ASSERT(425, envelope);
    memset(envelope, 0, sizeof(HSD_Envelope));
    return envelope;
}

static inline void HSD_EnvelopeFree(HSD_Envelope* env)
{
    if (env != NULL) {
        hsdFreeMemPiece_80193AF0(env, sizeof(HSD_Envelope));
    }
}

static inline void HSD_EnvelopeListFree(HSD_SList* list)
{
    while (list) {
        HSD_Envelope* env = list->data;
        while (env) {
            HSD_Envelope* next = env->next;
            HSD_JObjUnrefThis(env->jobj);
            HSD_EnvelopeFree(env);
            env = next;
        }
        list = HSD_SListRemove(list);
    }
}

static inline HSD_SList* loadEnvelopeDesc(HSD_EnvelopeDesc** edesc_p)
{
    HSD_SList* list = NULL;
    HSD_SList** list_p = &list;

    if (edesc_p == NULL) {
        return NULL;
    }

    while (*edesc_p) {
        HSD_Envelope* envelope = NULL;
        HSD_Envelope** env_p = &envelope;
        HSD_EnvelopeDesc* edesc = *edesc_p;

        while (edesc->joint) {
            *env_p = HSD_EnvelopeAlloc();
            (*env_p)->weight = edesc->weight;
            env_p = &(*env_p)->next;
            edesc++;
        }

        (*list_p) = HSD_SListAlloc();
        (*list_p)->data = envelope;
        list_p = &(*list_p)->next;
        edesc_p++;
    }
    return list;
}

static inline void HSD_ShapeSetFree(HSD_ShapeSet* shape_set)
{
    if (!shape_set) {
        return;
    }
    hsdFreeMemPiece_80193AF0(shape_set, sizeof(HSD_ShapeSet));
}

static inline void HSD_ShapeSetRemove(HSD_ShapeSet* shape_set)
{
    if (shape_set == NULL) {
        return;
    }

    if (shape_set->flags & SHAPESET_ADDITIVE) {
        HSD_Free(shape_set->blend.bp);
    }

    HSD_ShapeSetFree(shape_set);
}

static inline HSD_ShapeSet* loadShapeSetDesc(HSD_ShapeSetDesc* sdesc)
{
    HSD_ShapeSet* shape_set;
    int i;

    shape_set = hsdAllocMemPiece_80193B10(sizeof(HSD_ShapeSet));
    HSD_ASSERT(482, shape_set);
    memset(shape_set, 0, sizeof(HSD_ShapeSet));
    shape_set->flags = sdesc->flags;
    shape_set->nb_shape = sdesc->nb_shape;
    shape_set->nb_vertex_index = sdesc->nb_vertex_index;
    shape_set->vertex_desc = sdesc->vertex_desc;
    shape_set->vertex_idx_list = sdesc->vertex_idx_list;
    shape_set->nb_normal_index = sdesc->nb_normal_index;
    shape_set->normal_desc = sdesc->normal_desc;
    shape_set->normal_idx_list = sdesc->normal_idx_list;
    if (shape_set->flags & SHAPESET_ADDITIVE) {
        shape_set->blend.bp = HSD_MemAlloc(shape_set->nb_shape * sizeof(f32));
        for (i = 0; i < shape_set->nb_shape; i++) {
            shape_set->blend.bp[i] = 0.0F;
        }
    } else {
        shape_set->blend.bl = 0.0F;
    }
    return shape_set;
}

HSD_PObj* HSD_PObjLoadDesc(HSD_PObjDesc* pobjdesc);



static inline HSD_PObj* HSD_PObjAlloc(void);



static inline void HSD_PObjRemove(HSD_PObj* pobj)
{
    hsdDelete(pobj);
}



static inline HSD_PObjInfo* HSD_PObjGetDefaultClass(void)
{
    return default_class ? default_class : &hsdPObj;
}



static inline HSD_PObj* HSD_PObjAlloc(void)
{
    HSD_PObj* pobj = hsdNew_80193828(&HSD_PObjGetDefaultClass()->parent);
    HSD_ASSERT(681, pobj);
    return pobj;
}

static inline void resolveEnvelope(HSD_SList* list,
                                   HSD_EnvelopeDesc** edesc_p)
{
    if (list == NULL || edesc_p == NULL) {
        return;
    }

    for (; list && *edesc_p; list = list->next, edesc_p++) {
        HSD_Envelope* env = list->data;
        HSD_EnvelopeDesc* edesc = *edesc_p;

        while (env && edesc->joint) {
            HSD_JObjUnrefThis(env->jobj);
            env->jobj = HSD_IDGetData((u32) edesc->joint, NULL);
            HSD_ASSERT(714, env->jobj);
            HSD_JObjRefThis(env->jobj);
            env = env->next;
            edesc++;
        }
    }
}

static inline void HSD_PObjResolveRefs(HSD_PObj* pobj, HSD_PObjDesc* pdesc)
{
    if (!pobj || !pdesc) {
        return;
    }

    switch (pobj_type(pobj)) {
    case POBJ_ENVELOPE:
        resolveEnvelope(pobj->u.envelope_list, pdesc->u.envelope_p);
        break;

    case POBJ_SKIN:
        HSD_JObjUnrefThis(pobj->u.jobj);
        pobj->u.jobj = NULL;
        if (pdesc->u.joint != NULL) {
            pobj->u.jobj = HSD_IDGetData((u32) pdesc->u.joint, NULL);
            HSD_ASSERT(741, pobj->u.jobj);
            HSD_JObjRefThis(pobj->u.jobj);
        }
        break;

    default:
        break;
    }
}



/*
 * Colosseum addition (HAL name unknown): totals the vertices and triangles
 * of a PObj list. Each PObj's vertex size comes from its descriptor list;
 * a direct attribute in an unsupported format ends that PObj's count,
 * which retail branches straight to the next PObj for.
 */




static inline void setupArrayDesc(HSD_VtxDescList* desc_list)
{
    HSD_VtxDescList* desc;

    if (prev_vtxdesclist_array != desc_list) {
        for (desc = desc_list; desc->attr != GX_VA_NULL; desc++) {
            if (desc->attr_type != GX_DIRECT) {
                GXSetArray(desc->attr, desc->vertex, desc->stride);
            }
        }
        prev_vtxdesclist_array = desc_list;
    }
}

static inline void setupVtxDesc(HSD_PObj* pobj)
{
    HSD_VtxDescList* desc;

    if (prev_vtxdesc != pobj->verts) {
        GXClearVtxDesc();
        for (desc = pobj->verts; desc->attr != GX_VA_NULL; desc++) {
            GXSetVtxDesc(desc->attr, desc->attr_type);
            switch (desc->attr) {
            case GX_VA_PNMTXIDX:
            case GX_VA_TEX0MTXIDX:
            case GX_VA_TEX1MTXIDX:
            case GX_VA_TEX2MTXIDX:
            case GX_VA_TEX3MTXIDX:
            case GX_VA_TEX4MTXIDX:
            case GX_VA_TEX5MTXIDX:
            case GX_VA_TEX6MTXIDX:
            case GX_VA_TEX7MTXIDX:
                break;
            default:
                GXSetVtxAttrFmt(GX_VTXFMT0, desc->attr, desc->comp_cnt,
                            desc->comp_type, desc->frac);
            }
        }
        prev_vtxdesc = pobj->verts;
    }
}

static inline void setupShapeAnimArrayDesc(HSD_VtxDescList* desc_list)
{
    HSD_VtxDescList* desc;

    for (desc = desc_list; desc->attr != GX_VA_NULL; desc++) {
        if (desc->attr_type != GX_DIRECT) {
            switch (desc->attr) {
            case GX_VA_POS:
            case GX_VA_NRM:
            case GX_VA_NBT:
                break;
            default:
                GXSetArray(desc->attr, desc->vertex, desc->stride);
            }
        }
    }
    prev_vtxdesclist_array = NULL;
}

static inline void setupShapeAnimVtxDesc(HSD_PObj* pobj)
{
    HSD_VtxDescList* desc;

    GXClearVtxDesc();
    for (desc = pobj->verts; desc->attr != GX_VA_NULL; desc++) {
        switch (desc->attr) {
        case GX_VA_NRM:
        case GX_VA_POS:
        case GX_VA_NBT:
            GXSetVtxDesc(desc->attr, GX_DIRECT);
            GXSetVtxAttrFmt(GX_VTXFMT0, desc->attr, desc->comp_cnt, GX_F32, 0);
            break;

        case GX_VA_PNMTXIDX:
        case GX_VA_TEX0MTXIDX:
        case GX_VA_TEX1MTXIDX:
        case GX_VA_TEX2MTXIDX:
        case GX_VA_TEX3MTXIDX:
        case GX_VA_TEX4MTXIDX:
        case GX_VA_TEX5MTXIDX:
        case GX_VA_TEX6MTXIDX:
        case GX_VA_TEX7MTXIDX:
            GXSetVtxDesc(desc->attr, desc->attr_type);
            break;

        default:
            GXSetVtxDesc(desc->attr, desc->attr_type);
            GXSetVtxAttrFmt(GX_VTXFMT0, desc->attr, desc->comp_cnt,
                        desc->comp_type, desc->frac);
        }
    }
    prev_vtxdesc = NULL;
}









#define pobj_min(x, y) (x < y ? x : y)
#define pobj_max(x, y) ((x) > (y) ? (x) : (y))



/* HSD_PObjClearMtxMark */


/* HSD_PObjSetMtxMark */




static inline PObjSetupFlag GetSetupFlags(HSD_JObj* jobj)
{
    PObjSetupFlag flags = SETUP_NONE;

    if (jobj->flags & 0x80) {
        flags |= SETUP_NORMAL;
    }

    if (_HSD_TObjGetCurrentByType(NULL, TEX_COORD_REFLECTION)) {
        flags |= SETUP_NORMAL | SETUP_REFLECTION;
    }

    if (_HSD_TObjGetCurrentByType(NULL, TEX_COORD_UNK5)) {
        flags |= SETUP_NORMAL | SETUP_REFLECTION;
    }

    if (_HSD_TObjGetCurrentByType(NULL, TEX_COORD_HILIGHT)) {
        flags |= SETUP_NORMAL | SETUP_HIGHLIGHT;
    }

    return flags;
}

static inline void SetupRigidModelMtx(HSD_PObj* pobj, Mtx vmtx, Mtx pmtx,
                                      u32 rendermode)
{
    HSD_JObj* jobj;
    Mtx n;
    PObjSetupFlag flags;

    jobj = HSD_JObjGetCurrent();

    {
        void* obj;
        u32 mark;

        HSD_PObjGetMtxMark(0, &obj, &mark);
        if (obj == jobj && mark == HSD_MTX_RIGID) {
            return;
        }
        HSD_PObjSetMtxMark(0, jobj, HSD_MTX_RIGID);
    }

    GXSetCurrentMtx(GX_PNMTX0);
    GXLoadPosMtxImm(pmtx, GX_PNMTX0);
    HSD_PerfCountMtxLoad();

    flags = GetSetupFlags(jobj);

    if (flags & SETUP_NORMAL) {
        HSD_MtxInverseTranspose(pmtx, n);
        if (jobj->flags & 0x80) {
            GXLoadNrmMtxImm(n, GX_PNMTX0);
            HSD_PerfCountMtxLoad();
        }
        if (flags & SETUP_NORMAL_PROJECTION) {
            GXLoadTexMtxImm(n, GX_TEXMTX0, GX_MTX3x4);
            HSD_PerfCountMtxLoad();
        }
    }
}







static inline void PObjDispSimplePrimitive(HSD_PObj* pobj, u32 rendermode)
{
    setupArrayDesc(pobj->verts);
    setupVtxDesc(pobj);

    GXCallDisplayList(pobj->display, pobj->n_display << 5);
}

static inline void PObjDispShapeAnim(HSD_PObj* pobj, u32 rendermode)
{
    setupShapeAnimArrayDesc(pobj->verts);
    setupShapeAnimVtxDesc(pobj);

    HSD_ASSERT(1921, pobj->u.shape_set);
    drawShapeAnim(pobj);
}








