/* From https://github.com/zcanann/FFCC-Decomp, src/gx/GXTexture.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin/gx.h>
#include <dolphin/os.h>
#include <string.h>

#include "dolphin/gx/__gx.h"

// GXTexObj internal data
typedef struct __GXTexObjInt_struct {
    u32 mode0;
    u32 mode1;
    u32 image0;
    u32 image3;
    void* userData;
    GXTexFmt fmt;
    u32 tlutName;
    u16 loadCnt;
    u8 loadFmt;
    u8 flags;
} __GXTexObjInt;

// GXTexRegion internal data
typedef struct __GXTexRegionInt_struct {
    u32 image1;
    u32 image2;
    u16 sizeEven;
    u16 sizeOdd;
    u8 is32bMipmap;
    u8 isCached;
} __GXTexRegionInt;

// GXTlutObj internal data
typedef struct __GXTlutObjInt_struct {
    u32 tlut;
    u32 loadTlut0;
    u16 numEntries;
} __GXTlutObjInt;

// GXTlutRegion internal data
typedef struct __GXTlutRegionInt_struct {
    u32 loadTlut1;
    __GXTlutObjInt tlutObj;
} __GXTlutRegionInt;

typedef struct GXDataCallbacksView {
    u8 _pad[0x410];
    GXTexRegionCallback texRegionCallback;
    GXTlutRegionCallback tlutRegionCallback;
} GXDataCallbacksView;

u8 GXTexMode0Ids[8] = { 0x80, 0x81, 0x82, 0x83, 0xA0, 0xA1, 0xA2, 0xA3 };
u8 GXTexMode1Ids[8] = { 0x84, 0x85, 0x86, 0x87, 0xA4, 0xA5, 0xA6, 0xA7 };
u8 GXTexImage0Ids[8] = { 0x88, 0x89, 0x8A, 0x8B, 0xA8, 0xA9, 0xAA, 0xAB };
u8 GXTexImage1Ids[8] = { 0x8C, 0x8D, 0x8E, 0x8F, 0xAC, 0xAD, 0xAE, 0xAF };
u8 GXTexImage2Ids[8] = { 0x90, 0x91, 0x92, 0x93, 0xB0, 0xB1, 0xB2, 0xB3 };
u8 GXTexImage3Ids[8] = { 0x94, 0x95, 0x96, 0x97, 0xB4, 0xB5, 0xB6, 0xB7 };
u8 GXTexTlutIds[8] = { 0x98, 0x99, 0x9A, 0x9B, 0xB8, 0xB9, 0xBA, 0xBB };
u8 GX2HWFiltConv[6] = { 0x00, 0x04, 0x01, 0x05, 0x02, 0x06 };

#ifdef VERSION_GCCP01
static void __GXGetTexTileShift(GXTexFmt fmt, u32* rowTileS, u32* colTileS) {
#else
static inline void __GXGetTexTileShift(GXTexFmt fmt, u32* rowTileS, u32* colTileS) {
#endif
    switch (fmt) {
    case GX_TF_I4:
    case 0x8:
    case GX_TF_CMPR:
    case GX_CTF_R4:
    case GX_CTF_Z4:
        *rowTileS = 3;
        *colTileS = 3;
        break;
    case GX_TF_I8:
    case GX_TF_IA4:
    case 0x9:
    case GX_TF_Z8:
    case GX_CTF_RA4:
    case GX_TF_A8:
    case GX_CTF_R8:
    case GX_CTF_G8:
    case GX_CTF_B8:
    case GX_CTF_Z8M:
    case GX_CTF_Z8L:
        *rowTileS = 3;
        *colTileS = 2;
        break;
    case GX_TF_IA8:
    case GX_TF_RGB565:
    case GX_TF_RGB5A3:
    case GX_TF_RGBA8:
    case 0xA:
    case GX_TF_Z16:
    case GX_TF_Z24X8:
    case GX_CTF_RA8:
    case GX_CTF_RG8:
    case GX_CTF_GB8:
    case GX_CTF_Z16L:
        *rowTileS = 2;
        *colTileS = 2;
        break;
    default:
        *rowTileS = *colTileS = 0;
        ASSERTMSGLINEV(444, 0, "%s: invalid texture format", "GX");
        break;
    }
}

u32 GXGetTexBufferSize(u16 width, u16 height, u32 format, GXBool mipmap, u8 max_lod) {
    u32 tileShiftX;
    u32 tileShiftY;
    u32 tileBytes;
    u32 bufferSize;
    u32 nx;
    u32 ny;
    u32 level;

    ASSERTMSGLINEV(460, width <= 1024, "%s: width too large", "GXGetTexBufferSize");
    ASSERTMSGLINEV(461, height <= 1024, "%s: height too large", "GXGetTexBufferSize");

    __GXGetTexTileShift(format, &tileShiftX, &tileShiftY);
    if (format == GX_TF_RGBA8 || format == GX_TF_Z24X8) {
        tileBytes = 64;
    } else {
        tileBytes = 32;
    }

    if (mipmap == GX_TRUE) {
        nx = 1 << (31 - __cntlzw(width));
        ASSERTMSGLINEV(479, width == nx, "%s: width must be a power of 2", "GXGetTexBufferSize");
        ny = 1 << (31 - __cntlzw(height));
        ASSERTMSGLINEV(482, height == ny, "%s: height must be a power of 2", "GXGetTexBufferSize");

        bufferSize = 0;
        for (level = 0; level < max_lod; level++) {
            nx = (width + (1 << tileShiftX) - 1) >> tileShiftX;
            ny = (height + (1 << tileShiftY) - 1) >> tileShiftY;
            bufferSize += tileBytes * (nx * ny);
            if (width == 1 && height == 1) {
                break;
            }
            width = (width > 1) ? width >> 1 : 1;
            height = (height > 1) ? height >> 1 : 1;
        }
    } else {
        nx = (width + (1 << tileShiftX) - 1) >> tileShiftX;
        ny = (height + (1 << tileShiftY) - 1) >> tileShiftY;
        bufferSize = nx * ny * tileBytes;
    }

    return bufferSize;
}

void __GetImageTileCount(GXTexFmt fmt, u16 wd, u16 ht, u32* rowTiles, u32* colTiles, u32* cmpTiles) {
    u32 texRowShift;
    u32 texColShift;

    __GXGetTexTileShift(fmt, &texRowShift, &texColShift);
    if (wd == 0) {
        wd = 1;
    }
    if (ht == 0) {
        ht = 1;
    }
    *rowTiles = (wd + (1 << texRowShift) - 1) >> texRowShift;
    *colTiles = (ht + (1 << texColShift) - 1) >> texColShift;
    *cmpTiles = (fmt == GX_TF_RGBA8 || fmt == GX_TF_Z24X8) ? 2 : 1;
}

#define SOME_SET_REG_MACRO(reg, size, shift, val)                                                   \
	do {                                                                                            \
		(reg) = (u32)__rlwimi((u32)(reg), (val), (shift), (32 - (shift) - (size)), (31 - (shift))); \
	} while (0);

void GXInitTexObj(GXTexObj* obj, void* image_ptr, u16 width, u16 height, GXTexFmt format, GXTexWrapMode wrap_s, GXTexWrapMode wrap_t, GXBool mipmap) {
    u32 imageBase;
    u32 maxLOD;
    u16 rowT;
    u16 colT;
    u32 rowC;
    u32 colC;
    __GXTexObjInt* t = (__GXTexObjInt*)obj;

    ASSERTMSGLINE(565, obj, "Texture Object Pointer is null");
    CHECK_GXBEGIN(567, "GXInitTexObj");
    ASSERTMSGLINEV(568, width <= 1024, "%s: width too large", "GXInitTexObj");
    ASSERTMSGLINEV(569, height <= 1024, "%s: height too large", "GXInitTexObj");
    ASSERTMSGLINEV(571, !(format & _GX_TF_CTF), "%s: invalid texture format", "GXInitTexObj");

#if DEBUG
    if (wrap_s != GX_CLAMP || mipmap) {
        u32 mask = 1 << (31 - __cntlzw(width));
        ASSERTMSGLINEV(581, width == mask, "%s: width must be a power of 2", "GXInitTexObj");
    }
    if (wrap_t != GX_CLAMP || mipmap) {
        u32 mask = 1 << (31 - __cntlzw(height));
        ASSERTMSGLINEV(586, height == mask, "%s: height must be a power of 2", "GXInitTexObj");
    }
#endif

    memset(t, 0, 0x20);
    t->mode0 = (t->mode0 & 0xFFFFFFFC) | wrap_s;
    t->mode0 = (t->mode0 & 0xFFFFFFF3) | (wrap_t << 2);
    t->mode0 = (t->mode0 & 0xFFFFFFEF) | 0x10;

    if (mipmap != 0) {
        u8 lmax;

        t->flags |= 1;

        if ((u32)format - GX_TF_C4 <= 2) {
            t->mode0 = (t->mode0 & 0xFFFFFF1F) | 0xA0;
        } else {
            t->mode0 = (t->mode0 & 0xFFFFFF1F) | 0xC0;
        }

        if (width > height) {
            maxLOD = 31 - __cntlzw(width);
        } else {
            maxLOD = 31 - __cntlzw(height);
        }

        lmax = 16.0f * maxLOD;
        t->mode1 = (t->mode1 & 0xFFFF00FF) | (lmax << 8);
    } else {
        t->mode0 = (t->mode0 & 0xFFFFFF1F) | 0x80;
    }

    t->fmt = format;
    t->image0 = (t->image0 & 0xFFFFFC00) | (width - 1);
    t->image0 = (t->image0 & 0xFFF003FF) | ((height - 1) << 10);
    t->image0 = (t->image0 & 0xFF0FFFFF) | ((format & 0xF) << 20);
    ASSERTMSGLINEV(654, ((u32)image_ptr & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTexObj", "image");
    imageBase = ((u32)image_ptr >> 5) & 0x01FFFFFF;
    t->image3 = (t->image3 & 0xFFE00000) | imageBase;

    switch (format & 0xF) {
    case GX_TF_I4:
    case 8:
        t->loadFmt = 1;
        rowT = 3;
        colT = 3;
        break;
    case GX_TF_I8:
    case GX_TF_IA4:
    case 9:
        t->loadFmt = 2;
        rowT = 3;
        colT = 2;
        break;
    case GX_TF_IA8:
    case GX_TF_RGB565:
    case GX_TF_RGB5A3:
    case 10:
        t->loadFmt = 2;
        rowT = 2;
        colT = 2;
        break;
    case GX_TF_RGBA8:
        t->loadFmt = 3;
        rowT = 2;
        colT = 2;
        break;
    case GX_TF_CMPR:
        t->loadFmt = 0;
        rowT = 3;
        colT = 3;
        break;
    default:
        ASSERTMSGLINEV(699, 0, "%s: invalid texture format", "GXPreLoadEntireTexture");
        t->loadFmt = 2;
        rowT = 2;
        colT = 2;
        break;
    }

    rowC = (width + (1 << rowT) - 1) >> rowT;
    colC = (height + (1 << colT) - 1) >> colT;
    t->loadCnt = (rowC * colC) & 0x7FFF;
    t->flags |= 2;
}

void GXInitTexObjCI(GXTexObj* obj, void* image_ptr, u16 width, u16 height, GXCITexFmt format, GXTexWrapMode wrap_s, GXTexWrapMode wrap_t, GXBool mipmap, u32 tlut_name) {
    __GXTexObjInt* t = (__GXTexObjInt*)obj;

    ASSERTMSGLINE(737, obj, "Texture Object Pointer is null");
    CHECK_GXBEGIN(739, "GXInitTexObjCI");
    GXInitTexObj(obj, image_ptr, width, height, format, wrap_s, wrap_t, mipmap);
    t->flags &= 0xFFFFFFFD;
    t->tlutName = tlut_name;
}

void GXInitTexObjLOD(GXTexObj* obj, GXTexFilter min_filt, GXTexFilter mag_filt, f32 min_lod, f32 max_lod, f32 lod_bias, u8 bias_clamp, u8 do_edge_lod, GXAnisotropy max_aniso) {
    u8 lbias;
    u32 edgeLod;
    u32 magFilt;
    u8 lmin;
    u8 lmax;
    u32 mode0;
    u32 mode1;
    __GXTexObjInt* t = (__GXTexObjInt*)obj;

    ASSERTMSGLINE(776, obj, "Texture Object Pointer is null");
    CHECK_GXBEGIN(778, "GXInitTexObjLOD");

    if (lod_bias < -4.0f) {
        lod_bias = -4.0f;
    } else if (lod_bias >= 4.0f) {
        lod_bias = 3.99f;
    }

    lbias = 32.0f * lod_bias;
    mode0 = t->mode0;
    mode0 = (mode0 & 0xFFFE01FF) | ((lbias & 0xFF) << 9);
    t->mode0 = mode0;

    ASSERTMSG1LINE(791, (u32)mag_filt <= 1, "%s: invalid mag_filt value", "GXInitTexObjLOD");
    if (mag_filt == GX_LINEAR) {
        magFilt = 1;
    } else {
        magFilt = 0;
    }
    mode0 = t->mode0;
    mode0 = (mode0 & 0xFFFFFFEF) | (magFilt << 4);
    t->mode0 = mode0;

    ASSERTMSG1LINE(795, (u32)min_filt <= 5, "%s: invalid min_filt value", "GXInitTexObjLOD");
    mode0 = t->mode0;
    mode0 = (mode0 & 0xFFFFFF1F) | (GX2HWFiltConv[min_filt] << 5);
    t->mode0 = mode0;

    if (do_edge_lod != 0) {
        edgeLod = 0;
    } else {
        edgeLod = 1;
    }
    mode0 = t->mode0;
    mode0 = (mode0 & 0xFFFFFEFF) | (edgeLod << 8);
    t->mode0 = mode0;

    mode0 = t->mode0;
    mode0 &= 0xFFFDFFFF;
    t->mode0 = mode0;

    mode0 = t->mode0;
    mode0 &= 0xFFFBFFFF;
    t->mode0 = mode0;

    mode0 = t->mode0;
    mode0 = (mode0 & 0xFFE7FFFF) | (max_aniso << 19);
    t->mode0 = mode0;

    mode0 = t->mode0;
    mode0 = (mode0 & 0xFFDFFFFF) | ((bias_clamp & 0xFF) << 21);
    t->mode0 = mode0;

    if (min_lod < 0.0f) {
        min_lod = 0.0f;
    } else if (min_lod > 10.0f) {
        min_lod = 10.0f;
    }
    lmin = 16.0f * min_lod;
    if (max_lod < 0.0f) {
        max_lod = 0.0f;
    } else if (max_lod > 10.0f) {
        max_lod = 10.0f;
    }
    lmax = 16.0f * max_lod;

    mode1 = t->mode1;
    mode1 = (mode1 & 0xFFFFFF00) | lmin;
    t->mode1 = mode1;

    mode1 = t->mode1;
    mode1 = (mode1 & 0xFFFF00FF) | (lmax << 8);
    t->mode1 = mode1;
}





























GXTexFmt GXGetTexObjFmt(const GXTexObj* to) {
    const __GXTexObjInt* t = (const __GXTexObjInt*)to;

    ASSERTMSGLINE(1126, to, "Texture Object Pointer is null");
    return t->fmt;
}

void GXLoadTexObjPreLoaded(GXTexObj* obj, GXTexRegion* region, GXTexMapID id) {
    __GXTlutRegionInt* tlr;
    __GXTexObjInt* t = (__GXTexObjInt*)obj;
    __GXTexRegionInt* r = (__GXTexRegionInt*)region;

    ASSERTMSGLINE(1257, obj, "Texture Object Pointer is null");
    ASSERTMSGLINE(1258, region, "TexRegion Object Pointer is null");
    CHECK_GXBEGIN(1259, "GXLoadTexObjPreLoaded");
    ASSERTMSGLINEV(1260, id < GX_MAX_TEXMAP, "%s: invalid texture map ID", "GXLoadTexObj");

    t->mode0 = (t->mode0 & 0x00FFFFFF) | ((u32)GXTexMode0Ids[id] << 24);
    t->mode1 = (t->mode1 & 0x00FFFFFF) | ((u32)GXTexMode1Ids[id] << 24);
    t->image0 = (t->image0 & 0x00FFFFFF) | ((u32)GXTexImage0Ids[id] << 24);
    r->image1 = (r->image1 & 0x00FFFFFF) | ((u32)GXTexImage1Ids[id] << 24);
    r->image2 = (r->image2 & 0x00FFFFFF) | ((u32)GXTexImage2Ids[id] << 24);
    t->image3 = (t->image3 & 0x00FFFFFF) | ((u32)GXTexImage3Ids[id] << 24);

    GX_WRITE_RAS_REG(t->mode0);
    GX_WRITE_RAS_REG(t->mode1);
    GX_WRITE_RAS_REG(t->image0);
    GX_WRITE_RAS_REG(r->image1);
    GX_WRITE_RAS_REG(r->image2);
    GX_WRITE_RAS_REG(t->image3);

    if (!(t->flags & 2)) {
        ASSERTMSGLINEV(1287, gx->tlutRegionCallback, "%s: Tex/Tlut Region Callback not set", "GXLoadTexObj/PreLoaded");
        tlr = (__GXTlutRegionInt*)gx->tlutRegionCallback(t->tlutName);
        ASSERTMSGLINEV(1289, tlr, "%s: Tex/Tlut Region Callback returns NULL", "GXLoadTexObj/PreLoaded");

        tlr->tlutObj.tlut = (tlr->tlutObj.tlut & 0x00FFFFFF) | ((u32)GXTexTlutIds[id] << 24);
        GX_WRITE_RAS_REG(tlr->tlutObj.tlut);
    }

    gx->tImage0[id] = t->image0;
    gx->tMode0[id] = t->mode0;
    gx->dirtyState |= 1;
    gx->bpSentNot = 0;
}

void GXLoadTexObj(GXTexObj* obj, GXTexMapID id) {
    GXTexRegion* r;

    CHECK_GXBEGIN(1318, "GXLoadTexObj");
    ASSERTMSGLINEV(1319, id < 8, "%s: invalid texture map ID", "GXLoadTexObj");
    ASSERTMSGLINEV(1324, ((GXDataCallbacksView*)gx)->texRegionCallback, "%s: Tex/Tlut Region Callback not set", "GXLoadTexObj");
    r = ((GXDataCallbacksView*)gx)->texRegionCallback(obj, id);
    ASSERTMSGLINEV(1326, r, "%s: Tex/Tlut Region Callback returns NULL", "GXLoadTexObj");
    GXLoadTexObjPreLoaded(obj, r, id);
}

void GXInitTlutObj(GXTlutObj* tlut_obj, void* lut, GXTlutFmt fmt, u16 n_entries) {
    ASSERTMSGLINE(1350, tlut_obj, "TLut Object Pointer is null");
    CHECK_GXBEGIN(1351, "GXInitTlutObj");
    ASSERTMSGLINEV(1354, n_entries <= 0x4000, "%s: number of entries exceeds maximum", "GXInitTlutObj");
    ASSERTMSGLINEV(1356, ((u32)lut & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTlutObj", "Tlut");
    ((__GXTlutObjInt*)tlut_obj)->tlut = 0;
    ((__GXTlutObjInt*)tlut_obj)->tlut =
        (((__GXTlutObjInt*)tlut_obj)->tlut & 0xFFFFF3FF) | ((u32)fmt << 10);
    ((__GXTlutObjInt*)tlut_obj)->loadTlut0 =
        (((__GXTlutObjInt*)tlut_obj)->loadTlut0 & 0xFFE00000) | (((u32)lut >> 5) & 0x1FFFFFF);
    ((__GXTlutObjInt*)tlut_obj)->loadTlut0 =
        (((__GXTlutObjInt*)tlut_obj)->loadTlut0 & 0x00FFFFFF) | 0x64000000;
    ((__GXTlutObjInt*)tlut_obj)->numEntries = n_entries;
}

void GXLoadTlut(GXTlutObj* tlut_obj, u32 tlut_name) {
    __GXTlutRegionInt* r;
    u32 tlut_offset;
    __GXTlutObjInt* t = (__GXTlutObjInt*)tlut_obj;
    GXDataCallbacksView* callbacks = (GXDataCallbacksView*)gx;

    ASSERTMSGLINE(1432, tlut_obj, "TLut Object Pointer is null");
    CHECK_GXBEGIN(1434, "GXLoadTlut");
    ASSERTMSGLINEV(1435, callbacks->tlutRegionCallback, "%s: Tex/Tlut Region Callback not set", "GXLoadTlut");
    r = (__GXTlutRegionInt*)callbacks->tlutRegionCallback(tlut_name);
    ASSERTMSGLINEV(1437, r, "%s: Tex/Tlut Region Callback returns NULL", "GXLoadTlut");

    __GXFlushTextureState();
    GX_WRITE_RAS_REG(t->loadTlut0);
    GX_WRITE_RAS_REG(r->loadTlut1);
    __GXFlushTextureState();
    tlut_offset = r->loadTlut1;
    t->tlut = (t->tlut & 0xFFFFFC00) | (tlut_offset & 0x3FF);
    r->tlutObj = *t;
}

void GXInitTexCacheRegion(GXTexRegion* region, u8 is_32b_mipmap, u32 tmem_even, GXTexCacheSize size_even, u32 tmem_odd, GXTexCacheSize size_odd) {
    u32 widthExp2;
    __GXTexRegionInt* t = (__GXTexRegionInt*)region;

    ASSERTMSGLINE(1484, region, "TexRegion Object Pointer is null");
    CHECK_GXBEGIN(1486, "GXInitTexCacheRegion");
    ASSERTMSGLINEV(1488, (tmem_even & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTexCacheRegion", "tmem even");
    ASSERTMSGLINEV(1490, (tmem_odd & 0x1F) == 0, "%s: %s pointer not aligned to 32B", "GXInitTexCacheRegion", "tmem odd");

    switch (size_even) {
    case GX_TEXCACHE_32K:
        widthExp2 = 3;
        break;
    case GX_TEXCACHE_128K:
        widthExp2 = 4;
        break;
    case GX_TEXCACHE_512K:
        widthExp2 = 5;
        break;
    default:
        ASSERTMSGLINEV(1498, 0, "%s: Invalid %s size", "GXInitTexCacheRegion", "tmem even");
        break;
    }

    t->image1 = 0;
    t->image1 = (t->image1 & 0xFFFF8000) | (tmem_even >> 5);
    t->image1 = (t->image1 & 0xFFFC7FFF) | (widthExp2 << 15);
    t->image1 = (t->image1 & 0xFFE3FFFF) | (widthExp2 << 18);
    t->image1 &= 0xFFDFFFFF;

    switch (size_odd) {
    case GX_TEXCACHE_32K:
        widthExp2 = 3;
        break;
    case GX_TEXCACHE_128K:
        widthExp2 = 4;
        break;
    case GX_TEXCACHE_512K:
        widthExp2 = 5;
        break;
    case GX_TEXCACHE_NONE:
        widthExp2 = 0;
        break;
    default:
        ASSERTMSGLINEV(1514, 0, "%s: Invalid %s size", "GXInitTexCacheRegion", "tmem odd");
        break;
    }

    t->image2 = 0;
    t->image2 = (t->image2 & 0xFFFF8000) | (tmem_odd >> 5);
    t->image2 = (t->image2 & 0xFFFC7FFF) | (widthExp2 << 15);
    t->image2 = (t->image2 & 0xFFE3FFFF) | (widthExp2 << 18);
    t->is32bMipmap = is_32b_mipmap;
    t->isCached = 1;
}



void GXInitTlutRegion(GXTlutRegion* region, u32 tmem_addr, GXTlutSize tlut_size) {
    __GXTlutRegionInt* t = (__GXTlutRegionInt*)region;

    ASSERTMSGLINE(1652, region, "TLutRegion Object Pointer is null");
    CHECK_GXBEGIN(1654, "GXInitTlutRegion");
    ASSERTMSGLINEV(1655, (tmem_addr & 0x1FF) == 0, "%s: tmem pointer is not aligned to 512B", "GXInitTlutRegion");
    ASSERTMSGLINEV(1656, tlut_size <= 0x400, "%s: tlut size exceeds 16K", "GXInitTlutRegion");
    t->loadTlut1 = 0;
    t->loadTlut1 = (t->loadTlut1 & 0xFFFFFC00) | ((tmem_addr - 0x80000U) >> 9);
    t->loadTlut1 = (t->loadTlut1 & 0xFFE003FF) | ((u32)tlut_size << 10);
    t->loadTlut1 = (t->loadTlut1 & 0x00FFFFFF) | 0x65000000;
}



void GXInvalidateTexAll(void) {
    u32 reg0;
    u32 reg1;

    CHECK_GXBEGIN(1755, "GXInvalidateTexAll");
    reg0 = 0x66001000;
    reg1 = 0x66001100;
    __GXFlushTextureState();
    GX_WRITE_RAS_REG(reg0);
    GX_WRITE_RAS_REG(reg1);
    __GXFlushTextureState();
}





#ifdef VERSION_GCCP01

#endif







/*
 * --INFO--
 * PAL Address: 0x801A46D0
 * PAL Size: 184b
 * EN Address: TODO
 * EN Size: TODO
 * JP Address: TODO
 * JP Size: TODO
 */







