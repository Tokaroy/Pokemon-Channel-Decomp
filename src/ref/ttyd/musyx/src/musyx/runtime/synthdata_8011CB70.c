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

bool dataInsertKeymap(u16 cid, void* keymapdata) {
  long i; // r31
  long j; // r29
  hwDisableIrq();

  for (i = 0; i < dataKeymapNum && dataKeymapTab[i].id < cid; ++i)
    ;

  if (i < dataKeymapNum) {

    if (cid != dataKeymapTab[i].id) {

      if (dataKeymapNum < 256) {

        for (j = dataKeymapNum - 1; j >= i; --j)
          dataKeymapTab[j + 1] = dataKeymapTab[j];
        ++dataKeymapNum;
      } else {
        hwEnableIrq();
        return 0;
      }
    } else {
      dataKeymapTab[i].refCount++;
      hwEnableIrq();
      return 0;
    }
  } else if (dataKeymapNum < 256) {
    ++dataKeymapNum;
  } else {

    hwEnableIrq();
    return 0;
  }
  MUSY_ASSERT_MSG(keymapdata != NULL, "Keymap data pointer is NULL");

  dataKeymapTab[i].id = cid;
  dataKeymapTab[i].data = keymapdata;
  dataKeymapTab[i].refCount = 1;
  hwEnableIrq();
  return 1;
}



























static s32 maccmp(void* p1, void* p2) { return ((MAC_SUBTAB*)p1)->id - ((MAC_SUBTAB*)p2)->id; }



static s32 smpcmp(void* p1, void* p2) { return ((SDIR_DATA*)p1)->id - ((SDIR_DATA*)p2)->id; }



static s32 curvecmp(void* p1, void* p2) { return ((DATA_TAB*)p1)->id - ((DATA_TAB*)p2)->id; }





static s32 layercmp(void* p1, void* p2) { return ((LAYER_TAB*)p1)->id - ((LAYER_TAB*)p2)->id; }



static s32 fxcmp(void* p1, void* p2) { return ((FX_TAB*)p1)->id - ((FX_TAB*)p2)->id; }





void dataExit() { hwExitSampleMem(); }

#if MUSY_TARGET == MUSY_PLATFORM_PC

#endif
