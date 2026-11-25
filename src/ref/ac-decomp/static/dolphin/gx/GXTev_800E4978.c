/* From https://github.com/acreteam/ac-decomp, src/static/dolphin/gx/GXTev.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin/gx.h>
#include <dolphin/os.h>
#include <macros.h>

#include "gx/__gx.h"
































void GXSetTevOrder(GXTevStageID stage, GXTexCoordID coord, GXTexMapID map, GXChannelID color)
{
    u32 *ptref;
    u32 tmap;
    u32 tcoord;
    static int c2r[] = { 0, 1, 0, 1, 0, 1, 7, 5, 6 };

    CHECK_GXBEGIN(0x30B, "GXSetTevOrder");
    ASSERTMSGLINE(0x30C, stage < 16, "GXSetTevColor: Invalid Tev Stage Index");

    ptref = &gx->tref[stage / 2];
    gx->texmapId[stage] = map;

    tmap = map & ~0x100;
    tmap = (tmap >= GX_MAX_TEXMAP) ? GX_TEXMAP0 : tmap;

    if (coord >= GX_MAX_TEXCOORD) {
		tcoord     = GX_TEXCOORD0;
		gx->tevTcEnab = gx->tevTcEnab & ~(1 << stage);
	} else {
		tcoord     = coord;
		gx->tevTcEnab = gx->tevTcEnab | (1 << stage);
	}

    if (stage & 1) {
        SET_REG_FIELD(0x320, *ptref, 3, 12, tmap);
        SET_REG_FIELD(0x321, *ptref, 3, 15, tcoord);
        SET_REG_FIELD(0x323, *ptref, 3, 19, (color == GX_COLOR_NULL) ? 7 : c2r[color]);
        SET_REG_FIELD(0x325, *ptref, 1, 18, (map != GX_TEXMAP_NULL && !(map & 0x100)));
    } else {
        SET_REG_FIELD(0x328, *ptref, 3, 0, tmap);
        SET_REG_FIELD(0x329, *ptref, 3, 3, tcoord);
        SET_REG_FIELD(0x32B, *ptref, 3, 7, (color == GX_COLOR_NULL) ? 7 : c2r[color]);
        SET_REG_FIELD(0x32D, *ptref, 1, 6, (map != GX_TEXMAP_NULL && !(map & 0x100)));
    }

    GX_WRITE_RAS_REG(*ptref);
    gx->bpSentNot = GX_FALSE;
    gx->dirtyState |= 1;
}


