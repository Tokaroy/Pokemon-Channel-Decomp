/* From https://github.com/zcanann/FFCC-Decomp, src/gx/GXMisc.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define GXPeekARGB fn_800E17E0
#define GXPokeDither fn_800E179C
#define GXPokeZMode fn_800E17B8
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








/*
 * --INFO--
 * PAL Address: 0x801A2190
 * PAL Size: 20b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */


void GXPokeDither(GXBool dither) {
    volatile u16* pe_reg;
    u16 reg;

    pe_reg = (volatile u16*)__peReg + 1;
    reg = *pe_reg;
    reg = (reg & ~(1 << 2)) | ((u16)dither << 2);
    *pe_reg = reg;
}

/*
 * --INFO--
 * PAL Address: 0x801A21C0
 * PAL Size: 32b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */
void GXPokeZMode(GXBool compare_enable, GXCompare func, GXBool update_enable) {
    u32 reg = (u32)compare_enable;
    volatile u16* pe_reg = (volatile u16*)__peReg;

    reg = (reg & 0xFFFFFFF1) | ((u32)func << 1);
    reg = (reg & 0xFFFFFFEF) | ((u32)update_enable << 4);
    pe_reg[0] = (u16)reg;
}

void GXPeekARGB(u16 x, u16 y, u32* color) {
    u32 addr = (u32)OSPhysicalToUncached(0x08000000);

    SET_REG_FIELD(792, addr, 10, 2, x);
    SET_REG_FIELD(793, addr, 10, 12, y);
    SET_REG_FIELD(793, addr, 2, 22, 0);
    *color = *(u32*)addr;
}




















