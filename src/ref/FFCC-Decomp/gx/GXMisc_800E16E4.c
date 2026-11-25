/* From https://github.com/zcanann/FFCC-Decomp, src/gx/GXMisc.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <stddef.h>
#include <dolphin/hw_regs.h>
#include <dolphin/base/PPCArch.h>
#include <dolphin/gx.h>
#include <dolphin/os.h>

#include "dolphin/gx/__gx.h"

static GXDrawSyncCallback TokenCB;
static GXDrawDoneCallback DrawDoneCB;
static u8 DrawDone;
static OSThreadQueue FinishQueue;





























#if DEBUG



#endif



/*
 * --INFO--
 * PAL Address: 0x801A20BC
 * PAL Size: 20b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */




void GXPokeBlendMode(GXBlendMode type, GXBlendFactor src_factor, GXBlendFactor dst_factor, GXLogicOp op) {
    u32 blend_enable;
    u32 subtract_enable;
    u32 logic_enable;
    u32 reg;
    volatile u16* pe_reg_1;

    pe_reg_1 = (volatile u16*)__peReg + 1;
    reg = *pe_reg_1;

    blend_enable = (type == GX_BM_BLEND) || (type == GX_BM_SUBTRACT);
    subtract_enable = (type == GX_BM_SUBTRACT);
    logic_enable = (type == GX_BM_LOGIC);
    reg = (reg & ~0x1) | blend_enable;
    reg = (reg & ~0x800) | (subtract_enable << 11);
    reg = (reg & ~0x2) | (logic_enable << 1);
    reg = (reg & ~0xF000) | ((u32)op << 12);
    reg = (reg & ~0x0700) | ((u32)src_factor << 8);
    reg = (reg & ~0x00E0) | ((u32)dst_factor << 5);
    reg = (reg & 0x00FFFFFF) | 0x41000000;
    *pe_reg_1 = reg;
}



/*
 * --INFO--
 * PAL Address: 0x801A2190
 * PAL Size: 20b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */




/*
 * --INFO--
 * PAL Address: 0x801A21C0
 * PAL Size: 32b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */























