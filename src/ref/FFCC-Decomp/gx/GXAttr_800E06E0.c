/* From https://github.com/zcanann/FFCC-Decomp, src/gx/GXAttr.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin/gx.h>
#include <dolphin/os.h>

#include "dolphin/gx/__gx.h"

#define CHECK_ATTRNAME(line, attr)   ASSERTMSGLINE(line, (attr) >= GX_VA_PNMTXIDX, "GXSetVtxDesc: Invalid vertex attribute name")
#define CHECK_ATTRNAME2(line, attr)  ASSERTMSGLINE(line, (attr) <= GX_VA_TEX7 || (attr) == GX_VA_NBT, "GXSetVtxDesc: Invalid vertex attribute name")
#define CHECK_ATTRNAME3(line, attr)  ASSERTMSGLINE(line, (attr) >= GX_VA_PNMTXIDX && (attr) < GX_VA_MAX_ATTR, "GXSetVtxDesc: Invalid vertex attribute name")
#define CHECK_ATTRNAME4(line, attr)  ASSERTMSGLINE(line, ((attr) >= GX_VA_POS && (attr) <= GX_VA_TEX7) || (attr) == GX_VA_NBT, "GXSetVtxAttrFmt: Invalid vertex attribute name")
#define CHECK_ATTRNAME5(line, attr)  ASSERTMSGLINE(line, (attr) >= GX_VA_POS && (attr) <= GX_LIGHT_ARRAY, "GXSetArray: Invalid vertex attribute name")
#define CHECK_ATTRTYPE(line, type)   ASSERTMSGLINE(line, (type) >= GX_NONE && (type) <= GX_INDEX16, "GXSetVtxDesc: Invalid vertex attribute type")
#define CHECK_VTXFMT(line, vtxfmt)   ASSERTMSGLINE(line, (vtxfmt) < GX_MAX_VTXFMT, "GXSetVtxAttrFmt: Format Index is out of range")
#define CHECK_FRAC(line, frac)       ASSERTMSGLINE(line, (frac) < 32, "GXSetVtxAttrFmt: Frac value is >= 32")
#define CHECK_LISTPTR(line, list)    ASSERTMSGLINE(line, (list) != NULL, "GXSetVtxAttrFmt: list pointer is NULL")
#define CHECK_MTXIDX(line, attr, type)    ASSERTMSGLINE(line, (attr) > GX_VA_TEX7MTXIDX || (type) <= GX_VA_TEX0MTXIDX, "GXSetVtxDesc: GX_VA_*MTXIDX accepts GX_NONE or GX_DIRECT only")

/*
 * --INFO--
 * PAL Address: 0x801A0B10
 * PAL Size: 344b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */


static inline void SETVCDATTR(GXAttr Attr, GXAttrType Type) {
    switch (Attr) {
    case GX_VA_PNMTXIDX:   SET_REG_FIELD(212, gx->vcdLo, 1, 0, Type); break;
    case GX_VA_TEX0MTXIDX: SET_REG_FIELD(213, gx->vcdLo, 1, 1, Type); break;
    case GX_VA_TEX1MTXIDX: SET_REG_FIELD(214, gx->vcdLo, 1, 2, Type); break;
    case GX_VA_TEX2MTXIDX: SET_REG_FIELD(215, gx->vcdLo, 1, 3, Type); break;
    case GX_VA_TEX3MTXIDX: SET_REG_FIELD(216, gx->vcdLo, 1, 4, Type); break;
    case GX_VA_TEX4MTXIDX: SET_REG_FIELD(217, gx->vcdLo, 1, 5, Type); break;
    case GX_VA_TEX5MTXIDX: SET_REG_FIELD(218, gx->vcdLo, 1, 6, Type); break;
    case GX_VA_TEX6MTXIDX: SET_REG_FIELD(219, gx->vcdLo, 1, 7, Type); break;
    case GX_VA_TEX7MTXIDX: SET_REG_FIELD(220, gx->vcdLo, 1, 8, Type); break;
    case GX_VA_POS:        SET_REG_FIELD(221, gx->vcdLo, 2, 9, Type); break;
    case GX_VA_NRM:
        if (Type != GX_NONE) {
            gx->hasNrms = 1;
            gx->hasBiNrms = 0;
            gx->nrmType = Type;
        } else {
            gx->hasNrms = 0;
        }
        break;
    case GX_VA_NBT:
        if (Type != GX_NONE) {
            gx->hasBiNrms = 1;
            gx->hasNrms = 0;
            gx->nrmType = Type;
        } else {
            gx->hasBiNrms = 0;
        }
        break;
    case GX_VA_CLR0: SET_REG_FIELD(246, gx->vcdLo, 2, 13, Type); break;
    case GX_VA_CLR1: SET_REG_FIELD(247, gx->vcdLo, 2, 15, Type); break;
    case GX_VA_TEX0: SET_REG_FIELD(248, gx->vcdHi, 2, 0, Type); break;
    case GX_VA_TEX1: SET_REG_FIELD(249, gx->vcdHi, 2, 2, Type); break;
    case GX_VA_TEX2: SET_REG_FIELD(250, gx->vcdHi, 2, 4, Type); break;
    case GX_VA_TEX3: SET_REG_FIELD(251, gx->vcdHi, 2, 6, Type); break;
    case GX_VA_TEX4: SET_REG_FIELD(252, gx->vcdHi, 2, 8, Type); break;
    case GX_VA_TEX5: SET_REG_FIELD(253, gx->vcdHi, 2, 10, Type); break;
    case GX_VA_TEX6: SET_REG_FIELD(254, gx->vcdHi, 2, 12, Type); break;
    case GX_VA_TEX7: SET_REG_FIELD(255, gx->vcdHi, 2, 14, Type); break;
    }
}





void __GXCalculateVLim(void) {
    static u8 tbl1[] = { 0, 4, 1, 2 };
    static u8 tbl2[] = { 0, 8, 1, 2 };
    static u8 tbl3[] = { 0, 12, 1, 2 };

    GXCompCnt nc = 0;
    u32 vlm;
    u32 b;
    u32 vl;
    u32 vh;
    u32 va;

    if (gx->vNum != 0) {
        vl = gx->vcdLo;
        vh = gx->vcdHi;
        va = gx->vatA[0];
        nc = GET_REG_FIELD(va, 1, 9);

        vlm  = GET_REG_FIELD(vl, 1, 0);
        vlm += (u8)GET_REG_FIELD(vl, 1, 1);
        vlm += (u8)GET_REG_FIELD(vl, 1, 2);
        vlm += (u8)GET_REG_FIELD(vl, 1, 3);
        vlm += (u8)GET_REG_FIELD(vl, 1, 4);
        vlm += (u8)GET_REG_FIELD(vl, 1, 5);
        vlm += (u8)GET_REG_FIELD(vl, 1, 6);
        vlm += (u8)GET_REG_FIELD(vl, 1, 7);
        vlm += (u8)GET_REG_FIELD(vl, 1, 8);
        vlm += tbl3[(u8)GET_REG_FIELD(vl, 2, 9)];
        
        if (nc == 1) {
            b = 3;
        } else {
            b = 1;
        }

        vlm += tbl3[(u8)GET_REG_FIELD(vl, 2, 11)] * b;
        vlm += tbl1[(u8)GET_REG_FIELD(vl, 2, 13)];
        vlm += tbl1[(u8)GET_REG_FIELD(vl, 2, 15)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 0)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 2)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 4)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 6)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 8)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 10)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 12)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 14)];
        gx->vLim = vlm;
    }
}

void GXClearVtxDesc(void) {
    CHECK_GXBEGIN(543, "GXClearVtxDesc");
    gx->vcdLo = 0;
    gx->vcdLo = (gx->vcdLo & ~0x600) | 0x200;
    gx->vcdHi = 0;
    gx->hasNrms = 0;
    gx->hasBiNrms = 0;
    gx->dirtyState |= 8;
}

static inline void SETVAT(u32* va, u32* vb, u32* vc, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 shft) {
    switch (attr) {
    case GX_VA_POS:
        SET_REG_FIELD(583, *va, 1, 0, cnt);
        SET_REG_FIELD(584, *va, 3, 1, type);
        SET_REG_FIELD(585, *va, 5, 4, shft);
        break;
    case GX_VA_NRM:
    case GX_VA_NBT:
        SET_REG_FIELD(593, *va, 3, 10, type);
        if (cnt == GX_NRM_NBT3) {
            SET_REG_FIELD(0, *va, 1, 9, 1);
            SET_REG_FIELD(0, *va, 1, 31, 1);
        } else {
            SET_REG_FIELD(599, *va, 1, 9, cnt);
            SET_REG_FIELD(599, *va, 1, 31, 0);
        }
        break;
    case GX_VA_CLR0:
        SET_REG_FIELD(605, *va, 1, 13, cnt);
        SET_REG_FIELD(606, *va, 3, 14, type);
        break;
    case GX_VA_CLR1:
        SET_REG_FIELD(609, *va, 1, 0x11, cnt);
        SET_REG_FIELD(610, *va, 3, 18, type);
        break;
    case GX_VA_TEX0:
        SET_REG_FIELD(613, *va, 1, 0x15, cnt);
        SET_REG_FIELD(614, *va, 3, 0x16, type);
        SET_REG_FIELD(615, *va, 5, 0x19, shft);
        break;
    case GX_VA_TEX1:
        SET_REG_FIELD(618, *vb, 1, 0, cnt);
        SET_REG_FIELD(619, *vb, 3, 1, type);
        SET_REG_FIELD(620, *vb, 5, 4, shft);
        break;
    case GX_VA_TEX2:
        SET_REG_FIELD(623, *vb, 1, 9, cnt);
        SET_REG_FIELD(624, *vb, 3, 10, type);
        SET_REG_FIELD(625, *vb, 5, 13, shft);
        break;
    case GX_VA_TEX3:
        SET_REG_FIELD(628, *vb, 1, 18, cnt);
        SET_REG_FIELD(629, *vb, 3, 19, type);
        SET_REG_FIELD(630, *vb, 5, 22, shft);
        break;
    case GX_VA_TEX4:
        SET_REG_FIELD(633, *vb, 1, 27, cnt);
        SET_REG_FIELD(634, *vb, 3, 28, type);
        SET_REG_FIELD(635, *vc, 5, 0, shft);
        break;
    case GX_VA_TEX5:
        SET_REG_FIELD(638, *vc, 1, 5, cnt);
        SET_REG_FIELD(639, *vc, 3, 6, type);
        SET_REG_FIELD(640, *vc, 5, 9, shft);
        break;
    case GX_VA_TEX6:
        SET_REG_FIELD(643, *vc, 1, 14, cnt);
        SET_REG_FIELD(644, *vc, 3, 15, type);
        SET_REG_FIELD(645, *vc, 5, 18, shft);
        break;
    case GX_VA_TEX7:
        SET_REG_FIELD(648, *vc, 1, 23, cnt);
        SET_REG_FIELD(649, *vc, 3, 24, type);
        SET_REG_FIELD(650, *vc, 5, 27, shft);
        break;
    }
}

void GXSetVtxAttrFmt(GXVtxFmt vtxfmt, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 frac) {
    u32* va;
    u32* vb;
    u32* vc;

    CHECK_GXBEGIN(666, "GXSetVtxAttrFmt");
    CHECK_VTXFMT(667, vtxfmt);
    CHECK_ATTRNAME4(671, attr);
    CHECK_FRAC(672, frac);

    va = &gx->vatA[vtxfmt];
    vb = &gx->vatB[vtxfmt];
    vc = &gx->vatC[vtxfmt];
    switch (attr) {
    case GX_VA_POS:
        *va = (*va & ~1) | cnt;
        *va = (*va & ~0xE) | ((u32)type << 1);
        *va = (*va & ~0x1F0) | (((u32)frac & 0xFF) << 4);
        break;
    case GX_VA_NRM:
    case GX_VA_NBT:
        *va = (*va & ~0x1C00) | ((u32)type << 10);
        if (cnt == GX_NRM_NBT3) {
            *va = (*va & ~0x200) | 0x200;
            *va = (*va & ~0x80000000) | 0x80000000;
        } else {
            *va = (*va & ~0x200) | ((u32)cnt << 9);
            *va &= ~0x80000000;
        }
        break;
    case GX_VA_CLR0:
        *va = (*va & ~0x2000) | ((u32)cnt << 13);
        *va = (*va & ~0x1C000) | ((u32)type << 14);
        break;
    case GX_VA_CLR1:
        *va = (*va & ~0x20000) | ((u32)cnt << 17);
        *va = (*va & ~0x1C0000) | ((u32)type << 18);
        break;
    case GX_VA_TEX0:
        *va = (*va & ~0x200000) | ((u32)cnt << 21);
        *va = (*va & ~0x1C00000) | ((u32)type << 22);
        *va = (*va & ~0x3E000000) | ((u32)frac << 25);
        break;
    case GX_VA_TEX1:
        *vb = (*vb & ~1) | cnt;
        *vb = (*vb & ~0xE) | ((u32)type << 1);
        *vb = (*vb & ~0x1F0) | (((u32)frac & 0xFF) << 4);
        break;
    case GX_VA_TEX2:
        *vb = (*vb & ~0x200) | ((u32)cnt << 9);
        *vb = (*vb & ~0x1C00) | ((u32)type << 10);
        *vb = (*vb & ~0x3E000) | (((u32)frac & 0xFF) << 13);
        break;
    case GX_VA_TEX3:
        *vb = (*vb & ~0x40000) | ((u32)cnt << 18);
        *vb = (*vb & ~0x380000) | ((u32)type << 19);
        *vb = (*vb & ~0x7C00000) | (((u32)frac & 0xFF) << 22);
        break;
    case GX_VA_TEX4:
        *vb = (*vb & ~0x8000000) | ((u32)cnt << 27);
        *vb = (*vb & ~0x70000000) | ((u32)type << 28);
        *vc = (*vc & ~0x1F) | ((u32)frac & 0xFF);
        break;
    case GX_VA_TEX5:
        *vc = (*vc & ~0x20) | ((u32)cnt << 5);
        *vc = (*vc & ~0x1C0) | ((u32)type << 6);
        *vc = (*vc & ~0x3E00) | (((u32)frac & 0xFF) << 9);
        break;
    case GX_VA_TEX6:
        *vc = (*vc & ~0x4000) | ((u32)cnt << 14);
        *vc = (*vc & ~0x38000) | ((u32)type << 15);
        *vc = (*vc & ~0x7C0000) | (((u32)frac & 0xFF) << 18);
        break;
    case GX_VA_TEX7:
        *vc = (*vc & ~0x800000) | ((u32)cnt << 23);
        *vc = (*vc & ~0x7000000) | ((u32)type << 24);
        *vc = (*vc & ~0xF8000000) | ((u32)frac << 27);
        break;
    }

#ifdef DEBUG
    __GXVerifyVATImm(attr, cnt, type, frac);
#endif

    gx->dirtyState |= 0x10;
    gx->dirtyVAT |= (u8)(1 << (u8)vtxfmt);
}

void GXSetVtxAttrFmtv(GXVtxFmt vtxfmt, const GXVtxAttrFmtList* list) {
    GXAttr attr;
    GXCompCnt cnt;
    GXCompType type;
    u8 frac;
    u32* va;
    u32* vb;
    u32* vc;

    CHECK_GXBEGIN(713, "GXSetVtxAttrFmtv");
    CHECK_LISTPTR(714, list);
    CHECK_VTXFMT(715, vtxfmt);

    va = &gx->vatA[vtxfmt];
    vb = &gx->vatB[vtxfmt];
    vc = &gx->vatC[vtxfmt];

    while (list->attr != GX_VA_NULL) {
        frac = list->frac;
        type = list->type;
        cnt = list->cnt;
        attr = list->attr;
        CHECK_ATTRNAME4(725, attr);
        CHECK_FRAC(726, frac);

        switch (attr) {
        case GX_VA_POS:
            *va = (*va & ~1) | cnt;
            *va = (*va & ~0xE) | ((u32)type << 1);
            *va = (*va & ~0x1F0) | ((u32)frac << 4);
            break;
        case GX_VA_NRM:
        case GX_VA_NBT:
            *va = (*va & ~0x1C00) | ((u32)type << 10);
            if (cnt == GX_NRM_NBT3) {
                *va = (*va & ~0x200) | 0x200;
                *va = (*va & ~0x80000000) | 0x80000000;
            } else {
                *va = (*va & ~0x200) | (cnt << 9);
                *va &= ~0x80000000;
            }
            break;
        case GX_VA_CLR0:
            *va = (*va & ~0x2000) | (cnt << 13);
            *va = (*va & ~0x1C000) | ((u32)type << 14);
            break;
        case GX_VA_CLR1:
            *va = (*va & ~0x20000) | (cnt << 17);
            *va = (*va & ~0x1C0000) | ((u32)type << 18);
            break;
        case GX_VA_TEX0:
            *va = (*va & ~0x200000) | (cnt << 21);
            *va = (*va & ~0x1C00000) | ((u32)type << 22);
            *va = (*va & ~0x3E000000) | ((u32)frac << 25);
            break;
        case GX_VA_TEX1:
            *vb = (*vb & ~1) | cnt;
            *vb = (*vb & ~0xE) | ((u32)type << 1);
            *vb = (*vb & ~0x1F0) | ((u32)frac << 4);
            break;
        case GX_VA_TEX2:
            *vb = (*vb & ~0x200) | (cnt << 9);
            *vb = (*vb & ~0x1C00) | ((u32)type << 10);
            *vb = (*vb & ~0x3E000) | ((u32)frac << 13);
            break;
        case GX_VA_TEX3:
            *vb = (*vb & ~0x40000) | (cnt << 18);
            *vb = (*vb & ~0x380000) | ((u32)type << 19);
            *vb = (*vb & ~0x7C00000) | ((u32)frac << 22);
            break;
        case GX_VA_TEX4:
            *vb = (*vb & ~0x8000000) | (cnt << 27);
            *vb = (*vb & ~0x70000000) | ((u32)type << 28);
            *vc = (*vc & ~0x1F) | (u32)frac;
            break;
        case GX_VA_TEX5:
            *vc = (*vc & ~0x20) | (cnt << 5);
            *vc = (*vc & ~0x1C0) | ((u32)type << 6);
            *vc = (*vc & ~0x3E00) | ((u32)frac << 9);
            break;
        case GX_VA_TEX6:
            *vc = (*vc & ~0x4000) | (cnt << 14);
            *vc = (*vc & ~0x38000) | ((u32)type << 15);
            *vc = (*vc & ~0x7C0000) | ((u32)frac << 18);
            break;
        case GX_VA_TEX7:
            *vc = (*vc & ~0x800000) | (cnt << 23);
            *vc = (*vc & ~0x7000000) | ((u32)type << 24);
            *vc = (*vc & ~0xF8000000) | ((u32)frac << 27);
            break;
        }
#ifdef DEBUG
        __GXVerifyVATImm(attr, cnt, type, frac);
#endif
        list++;
    }
    gx->dirtyState |= 0x10;
    gx->dirtyVAT |= (u8)(1 << (u8)vtxfmt);
}







/*
 * --INFO--
 * PAL Address: 0x801A1970
 * PAL Size: 720b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */



