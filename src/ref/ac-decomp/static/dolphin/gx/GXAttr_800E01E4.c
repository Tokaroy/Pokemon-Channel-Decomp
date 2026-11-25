/* From https://github.com/acreteam/ac-decomp, src/static/dolphin/gx/GXAttr.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin/gx.h>
#include <dolphin/os.h>
#include <macros.h>

#include "gx/__gx.h"

#define CHECK_ATTRPTR(line, attrPtr) ASSERTMSGLINE(line, (attrPtr) != NULL, "GXSetVtxDescv: attrPtr is NULL")
#define CHECK_ATTRNAME(line, attr)   ASSERTMSGLINE(line, (attr) >= GX_VA_PNMTXIDX && (attr) < GX_VA_MAX_ATTR, "GXSetVtxDesc: Invalid vertex attribute name")
#define CHECK_ATTRNAME2(line, attr)  ASSERTMSGLINE(line, (attr) >= GX_VA_POS && (attr) <= GX_VA_MAX_ATTR, "GXSetVtxAttrFmt: Invalid vertex attribute name")
#define CHECK_ATTRNAME3(line, attr)  ASSERTMSGLINE(line, (attr) >= GX_VA_POS && (attr) <= GX_LIGHT_ARRAY, "GXSetArray: Invalid vertex attribute name")
#define CHECK_ATTRTYPE(line, type)   ASSERTMSGLINE(line, (type) >= GX_NONE && (type) <= GX_INDEX16, "GXSetVtxDesc: Invalid vertex attribute type")
#define CHECK_VTXFMT(line, vtxfmt)   ASSERTMSGLINE(line, (vtxfmt) < GX_MAX_VTXFMT, "GXSetVtxAttrFmt: Format Index is out of range")
#define CHECK_FRAC(line, frac)       ASSERTMSGLINE(line, (frac) < 32, "GXSetVtxAttrFmt: Frac value is >= 32")
#define CHECK_LISTPTR(line, list)    ASSERTMSGLINE(line, (list) != NULL, "GXSetVtxAttrFmt: list pointer is NULL")

static void __GXXfVtxSpecs(void)
{
    u32 nCols = 0;
    u32 nNrm;
    u32 nTex;
    u32 reg;

    nCols = GET_REG_FIELD(gx->vcdLo, 2, 13) ? 1 : 0;
    nCols += GET_REG_FIELD(gx->vcdLo, 2, 15) ? 1 : 0;
    nNrm = gx->hasBiNrms ? 2 : gx->hasNrms ? 1 : 0;
    nTex = 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 0) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 2) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 4) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 6) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 8) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 10) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 12) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 14) ? 1 : 0;
    reg = (nCols) | (nNrm << 2) | (nTex << 4);
    GX_WRITE_XF_REG(8, reg);
    gx->bpSentNot = 1;
}

static inline void SETVCDATTR(GXAttr Attr, GXAttrType Type)
{
    switch (Attr) {
    case GX_VA_PNMTXIDX:   SET_REG_FIELD(0xAE, gx->vcdLo, 1, 0, Type); break;
    case GX_VA_TEX0MTXIDX: SET_REG_FIELD(0xAF, gx->vcdLo, 1, 1, Type); break;
    case GX_VA_TEX1MTXIDX: SET_REG_FIELD(0xB0, gx->vcdLo, 1, 2, Type); break;
    case GX_VA_TEX2MTXIDX: SET_REG_FIELD(0xB1, gx->vcdLo, 1, 3, Type); break;
    case GX_VA_TEX3MTXIDX: SET_REG_FIELD(0xB2, gx->vcdLo, 1, 4, Type); break;
    case GX_VA_TEX4MTXIDX: SET_REG_FIELD(0xB3, gx->vcdLo, 1, 5, Type); break;
    case GX_VA_TEX5MTXIDX: SET_REG_FIELD(0xB4, gx->vcdLo, 1, 6, Type); break;
    case GX_VA_TEX6MTXIDX: SET_REG_FIELD(0xB5, gx->vcdLo, 1, 7, Type); break;
    case GX_VA_TEX7MTXIDX: SET_REG_FIELD(0xB6, gx->vcdLo, 1, 8, Type); break;
    case GX_VA_POS:        SET_REG_FIELD(0xB7, gx->vcdLo, 2, 9, Type); break;
    case GX_VA_NRM:
        if (Type != GX_NONE) {
            gx->hasNrms = GX_TRUE;
            gx->hasBiNrms = GX_FALSE;
            gx->nrmType = Type;
        } else {
            gx->hasNrms = GX_FALSE;
        }
        break;
    case GX_VA_NBT:
        if (Type != GX_NONE) {
            gx->hasBiNrms = GX_TRUE;
            gx->hasNrms = GX_FALSE;
            gx->nrmType = Type;
        } else {
            gx->hasBiNrms = GX_FALSE;
        }
        break;
    case GX_VA_CLR0: SET_REG_FIELD(0xD0, gx->vcdLo, 2, 13, Type); break;
    case GX_VA_CLR1: SET_REG_FIELD(0xD1, gx->vcdLo, 2, 15, Type); break;
    case GX_VA_TEX0: SET_REG_FIELD(0xD2, gx->vcdHi, 2, 0, Type); break;
    case GX_VA_TEX1: SET_REG_FIELD(0xD3, gx->vcdHi, 2, 2, Type); break;
    case GX_VA_TEX2: SET_REG_FIELD(0xD4, gx->vcdHi, 2, 4, Type); break;
    case GX_VA_TEX3: SET_REG_FIELD(0xD5, gx->vcdHi, 2, 6, Type); break;
    case GX_VA_TEX4: SET_REG_FIELD(0xD6, gx->vcdHi, 2, 8, Type); break;
    case GX_VA_TEX5: SET_REG_FIELD(0xD7, gx->vcdHi, 2, 10, Type); break;
    case GX_VA_TEX6: SET_REG_FIELD(0xD8, gx->vcdHi, 2, 12, Type); break;
    case GX_VA_TEX7: SET_REG_FIELD(0xD9, gx->vcdHi, 2, 14, Type); break;
    }
}

void GXSetVtxDesc(GXAttr attr, GXAttrType type)
{
    CHECK_GXBEGIN(226, "GXSetVtxDesc");
    CHECK_ATTRNAME(229, attr);
    CHECK_ATTRTYPE(231, type);

    SETVCDATTR(attr, type);
    if (gx->hasNrms || gx->hasBiNrms) {
        SET_REG_FIELD(0xED, gx->vcdLo, 2, 11, gx->nrmType);
    } else {
        SET_REG_FIELD(0x00, gx->vcdLo, 2, 11, 0);
    }
    gx->dirtyState |= 8;
}













static inline void SETVAT(u32 *va, u32 *vb, u32 *vc, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 shft)
{
    switch (attr) {
    case GX_VA_POS:
        SET_REG_FIELD(533, *va, 1, 0, cnt);
        SET_REG_FIELD(534, *va, 3, 1, type);
        SET_REG_FIELD(535, *va, 5, 4, shft);
        break;
    case GX_VA_NRM:
    case GX_VA_NBT:
        SET_REG_FIELD(543, *va, 3, 10, type);
        if (cnt == GX_NRM_NBT3) {
            SET_REG_FIELD(0, *va, 1, 9, 1);
            SET_REG_FIELD(0, *va, 1, 31, 1);
        } else {
            SET_REG_FIELD(549, *va, 1, 9, cnt);
            SET_REG_FIELD(50, *va, 1, 31, 0);
        }
        break;
    case GX_VA_CLR0:
        SET_REG_FIELD(555, *va, 1, 13, cnt);
        SET_REG_FIELD(556, *va, 3, 14, type);
        break;
    case GX_VA_CLR1:
        SET_REG_FIELD(559, *va, 1, 0x11, cnt);
        SET_REG_FIELD(560, *va, 3, 18, type);
        break;
    case GX_VA_TEX0:
        SET_REG_FIELD(563, *va, 1, 0x15, cnt);
        SET_REG_FIELD(564, *va, 3, 0x16, type);
        SET_REG_FIELD(565, *va, 5, 0x19, shft);
        break;
    case GX_VA_TEX1:
        SET_REG_FIELD(568, *vb, 1, 0, cnt);
        SET_REG_FIELD(569, *vb, 3, 1, type);
        SET_REG_FIELD(570, *vb, 5, 4, shft);
        break;
    case GX_VA_TEX2:
        SET_REG_FIELD(573, *vb, 1, 9, cnt);
        SET_REG_FIELD(574, *vb, 3, 10, type);
        SET_REG_FIELD(575, *vb, 5, 13, shft);
        break;
    case GX_VA_TEX3:
        SET_REG_FIELD(578, *vb, 1, 18, cnt);
        SET_REG_FIELD(579, *vb, 3, 19, type);
        SET_REG_FIELD(580, *vb, 5, 22, shft);
        break;
    case GX_VA_TEX4:
        SET_REG_FIELD(583, *vb, 1, 27, cnt);
        SET_REG_FIELD(584, *vb, 3, 28, type);
        SET_REG_FIELD(585, *vc, 5, 0, shft);
        break;
    case GX_VA_TEX5:
        SET_REG_FIELD(588, *vc, 1, 5, cnt);
        SET_REG_FIELD(589, *vc, 3, 6, type);
        SET_REG_FIELD(590, *vc, 5, 9, shft);
        break;
    case GX_VA_TEX6:
        SET_REG_FIELD(593, *vc, 1, 14, cnt);
        SET_REG_FIELD(594, *vc, 3, 15, type);
        SET_REG_FIELD(595, *vc, 5, 18, shft);
        break;
    case GX_VA_TEX7:
        SET_REG_FIELD(598, *vc, 1, 23, cnt);
        SET_REG_FIELD(599, *vc, 3, 24, type);
        SET_REG_FIELD(600, *vc, 5, 27, shft);
        break;
    }
}


















