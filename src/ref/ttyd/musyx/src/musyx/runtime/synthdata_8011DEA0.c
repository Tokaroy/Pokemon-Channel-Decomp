/* From https://github.com/doldecomp/ttyd, libs/musyx/src/musyx/runtime/synthdata.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "musyx/synthdata.h"
#include "musyx/assert.h"
#include "musyx/hardware.h"
#include "musyx/snd.h"
#include "musyx/version.h"

static SDIR_TAB dataSmpSDirs[128];
static u16 dataSmpSDirNum;
#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 2)
static struct SDIR_DATA* dataSmpSDirCurrent;
#endif
static DATA_TAB dataCurveTab[2048];
static u16 dataCurveNum;
static DATA_TAB dataKeymapTab[256];
static u16 dataKeymapNum;
static LAYER_TAB dataLayerTab[256];
static u16 dataLayerNum;
static MAC_MAINTAB dataMacMainTab[512];
static MAC_SUBTAB dataMacSubTabmem[2048];
static u16 dataMacTotal;
static FX_GROUP dataFXGroups[128];
static u16 dataFXGroupNum;

























bool dataInsertMacro(u16 mid, void* macroaddr) {
  long main; // r28
  long pos;  // r29
  long base; // r27
  long i;    // r31

  hwDisableIrq();

  main = MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 2) ? (mid >> 6) : ((mid >> 6) & 0x3ff);

  if (dataMacMainTab[main].num == 0) {
#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 2)
    MUSY_ASSERT_MSG(dataMacTotal < 2048, "Macro data structures are at maximum capacity");
#endif
    pos = base = dataMacMainTab[main].subTabIndex = dataMacTotal;
  } else {
    base = dataMacMainTab[main].subTabIndex;
    for (i = 0; i < dataMacMainTab[main].num && dataMacSubTabmem[base + i].id < mid; ++i) {
    }

    if (i < dataMacMainTab[main].num) {
      pos = base + i;
      if (mid == dataMacSubTabmem[pos].id) {
        dataMacSubTabmem[pos].refCount++;
        hwEnableIrq();
        return FALSE;
      }
    } else {
      pos = base + i;
    }
  }

#if MUSY_VERSION >= MUSY_VERSION_CHECK(2, 0, 2)
  MUSY_ASSERT_MSG(dataMacTotal < 2048, "Macro data structures are at maximum capacity");
#endif
  if (MUSY_VERSION <= MUSY_VERSION_CHECK(2, 0, 1) ? (dataMacTotal < 2048) : TRUE) {
    MUSY_ASSERT_MSG(macroaddr, "Macro data pointer is NULL");
    for (i = 0; i < 512; ++i) {
      if (dataMacMainTab[i].subTabIndex > base) {
        dataMacMainTab[i].subTabIndex++;
      }
    }

    i = dataMacTotal - 1;
    for (; i >= pos; --i) {
      dataMacSubTabmem[i + 1] = dataMacSubTabmem[i];
    }

    dataMacSubTabmem[pos].id = mid;
    dataMacSubTabmem[pos].data = macroaddr;
    dataMacSubTabmem[pos].refCount = 1;
    dataMacMainTab[main].num++;
    dataMacTotal++;
    hwEnableIrq();
    return TRUE;
  }
  hwEnableIrq();
  return FALSE;
}



static s32 maccmp(void* p1, void* p2) { return ((MAC_SUBTAB*)p1)->id - ((MAC_SUBTAB*)p2)->id; }



static s32 smpcmp(void* p1, void* p2) { return ((SDIR_DATA*)p1)->id - ((SDIR_DATA*)p2)->id; }



static s32 curvecmp(void* p1, void* p2) { return ((DATA_TAB*)p1)->id - ((DATA_TAB*)p2)->id; }





static s32 layercmp(void* p1, void* p2) { return ((LAYER_TAB*)p1)->id - ((LAYER_TAB*)p2)->id; }



static s32 fxcmp(void* p1, void* p2) { return ((FX_TAB*)p1)->id - ((FX_TAB*)p2)->id; }





void dataExit() { hwExitSampleMem(); }

#if MUSY_TARGET == MUSY_PLATFORM_PC

#endif
