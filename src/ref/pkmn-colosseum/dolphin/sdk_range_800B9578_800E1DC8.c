/* From https://github.com/dougchansan/pkmn-colosseum, src/dolphin/sdk_range_800B9578.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file sdk_range_800B9578.c
 * @brief Dolphin SDK GX state and frame-buffer routines, 0x800B9578-0x800BA198.
 */

#include "dolphin/types.h"

typedef struct GXData_800B9578 {
    /* 0x000 */ u16 field_000;
    /* 0x002 */ u16 bpSentNot;
    /* 0x004 */ u8 pad_004[0x1CC];
    /* 0x1D0 */ u32 cmode0;
    /* 0x1D4 */ u32 cmode1;
    /* 0x1D8 */ u32 zmode;
    /* 0x1DC */ u32 peCtrl;
    /* 0x1E0 */ u32 cpDispSrc;
    /* 0x1E4 */ u32 cpDispSize;
    /* 0x1E8 */ u32 cpDispStride;
    /* 0x1EC */ u32 cpDisp;
    /* 0x1F0 */ u32 cpTexSrc;
    /* 0x1F4 */ u32 cpTexSize;
    /* 0x1F8 */ u32 cpTexStride;
    /* 0x1FC */ u32 cpTex;
    /* 0x200 */ u8 cpTexZ;
    /* 0x201 */ u8 pad_201[3];
    /* 0x204 */ u32 genMode;
} GXData_800B9578;

typedef struct GXColor_800B9BDC {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} GXColor_800B9BDC;

extern GXData_800B9578* const gx;
extern u32 __cvt_fp2unsigned(f32 value);
extern void __GetImageTileCount(s32 format, u16 width, u16 height,
                                u32* rowTiles, u32* columnTiles, u32* planes);

typedef union PPCWGPipe_800B9578 {
    u8 u8;
    u16 u16;
    u32 u32;
    s8 s8;
    s16 s16;
    s32 s32;
    f32 f32;
    f64 f64;
} PPCWGPipe_800B9578;

volatile PPCWGPipe_800B9578 GXWGFifo_800B9578 : 0xCC008000;

#define GX_FIFO_U8  GXWGFifo_800B9578.u8
#define GX_FIFO_U32 GXWGFifo_800B9578.u32

#define GX_BP_REG(reg)       \
    do {                     \
        GX_FIFO_U8 = 0x61;   \
        GX_FIFO_U32 = (reg); \
    } while (0)

#define GX_GET_REG_FIELD(reg, size, shift) \
    ((s32)((reg) >> (shift)) & ((1 << (size)) - 1))
#define GX_SET_REG_FIELD(reg, size, shift, value)                         \
    ((reg) = ((u32)(reg) & ~(((1 << (size)) - 1) << (shift))) |          \
             ((u32)(value) << (shift)))



void GXSetDispCopySrc(u16 left, u16 top, u16 width, u16 height)
{
    gx->cpDispSrc = 0;
    GX_SET_REG_FIELD(gx->cpDispSrc, 10, 0, left);
    GX_SET_REG_FIELD(gx->cpDispSrc, 10, 10, top);
    GX_SET_REG_FIELD(gx->cpDispSrc, 8, 24, 0x49);

    gx->cpDispSize = 0;
    GX_SET_REG_FIELD(gx->cpDispSize, 10, 0, width - 1);
    GX_SET_REG_FIELD(gx->cpDispSize, 10, 10, height - 1);
    GX_SET_REG_FIELD(gx->cpDispSize, 8, 24, 0x4A);
}

void GXSetTexCopySrc(u16 left, u16 top, u16 width, u16 height)
{
    gx->cpTexSrc = 0;
    GX_SET_REG_FIELD(gx->cpTexSrc, 10, 0, left);
    GX_SET_REG_FIELD(gx->cpTexSrc, 10, 10, top);
    GX_SET_REG_FIELD(gx->cpTexSrc, 8, 24, 0x49);

    gx->cpTexSize = 0;
    GX_SET_REG_FIELD(gx->cpTexSize, 10, 0, width - 1);
    GX_SET_REG_FIELD(gx->cpTexSize, 10, 10, height - 1);
    GX_SET_REG_FIELD(gx->cpTexSize, 8, 24, 0x4A);
}

void GXSetDispCopyDst(u16 width, u16 height)
{
    u16 stride;

    stride = (int)width * 2;
    gx->cpDispStride = 0;
    GX_SET_REG_FIELD(gx->cpDispStride, 10, 0, stride >> 5);
    GX_SET_REG_FIELD(gx->cpDispStride, 8, 24, 0x4D);
}

void GXSetTexCopyDst(u16 width, u16 height, s32 format, u8 mipmap)
{
    u32 rowTiles;
    u32 columnTiles;
    u32 planes;
    u32 peFormat;
    u32 peFormatHigh;

    gx->cpTexZ = 0;
    peFormat = format & 0xF;

    if (format == 0x13) {
        peFormat = 0xB;
    }

    switch (format) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 0x26:
        GX_SET_REG_FIELD(gx->cpTex, 2, 15, 3);
        break;
    default:
        GX_SET_REG_FIELD(gx->cpTex, 2, 15, 2);
        break;
    }

    gx->cpTexZ = (0x10 == (format & 0x10));
    peFormatHigh = (peFormat >> 3) & 1;
    !peFormat;
    GX_SET_REG_FIELD(gx->cpTex, 1, 3, peFormatHigh);
    peFormat &= 7;

    __GetImageTileCount(format, width, height, &rowTiles, &columnTiles,
                        &planes);

    gx->cpTexStride = 0;
    GX_SET_REG_FIELD(gx->cpTexStride, 10, 0, rowTiles * planes);
    GX_SET_REG_FIELD(gx->cpTexStride, 8, 24, 0x4D);
    GX_SET_REG_FIELD(gx->cpTex, 1, 9, mipmap);
    GX_SET_REG_FIELD(gx->cpTex, 3, 4, peFormat);
}





static inline u32 __GXGetNumXfbLines(u32 efbHeight, u32 scale)
{
    u32 count;
    u32 realHeight;
    u32 scaleDivisor;

    count = (efbHeight - 1) * 0x100;
    realHeight = (count / scale) + 1;
    scaleDivisor = scale;

    if (scaleDivisor > 0x80 && scaleDivisor < 0x100) {
        while ((scaleDivisor & 1) == 0) {
            scaleDivisor >>= 1;
        }
        if ((efbHeight % scaleDivisor) == 0) {
            realHeight++;
        }
    }

    if (realHeight > 0x400) {
        realHeight = 0x400;
    }

    return realHeight;
}
















