/* From https://github.com/projectPiki/pikmin, src/card/CARDMount.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "Dolphin/card.h"
#include "Dolphin/exi.h"
#include <stddef.h>

static u32 SectorSizeTable[8] = {
	8 * 1024, 16 * 1024, 32 * 1024, 64 * 1024, 128 * 1024, 256 * 1024, 0, 0,
};

static u32 LatencyTable[8] = {
	4, 8, 16, 32, 64, 128, 256, 512,
};

extern u8 GameChoice AT_ADDRESS(OS_BASE_CACHED | 0x30E3);

static void DoUnmount(s32 channel, s32 result);

/**
 * @TODO: Documentation
 */


/**
 * This inline is not used anywhere, but we have a revisional difference for it?  Okay...
 */
static inline BOOL IsCard(u32 id)
{
#if OS_BUILD_VERSION >= 20011002L
	if ((id == 0x80000004 && __CARDVendorID != 0xFFFF) || !(id & 0xFFFF0000) && !(id & 3)) {
		return TRUE;
	}
	return FALSE;
#else
	u32 size;
	s32 sectorSize;

	if (id & (0xFFFF0000) && (id != 0x80000004 || __CARDVendorID == 0xFFFF))
		return FALSE;

	if ((id & 3) != 0)
		return FALSE;

	size = id & 0xfc;
	switch (size) {
	case 4:
	case 8:
	case 16:
	case 32:
	case 64:
	case 128:
		break;
	default:
		return FALSE;
		break;
	}

	sectorSize = SectorSizeTable[(id & 0x00003800) >> 11];

	if (sectorSize == 0)
		return FALSE;

	if ((size * 1024 * 1024 / 8) / sectorSize < 8)
		return FALSE;

	return TRUE;
#endif
}

/**
 * @TODO: Documentation
 * @note UNUSED Size: 00019C (OS_BUILD_VERSION >= 20011112L) (Matching by size)
 * @note UNUSED Size: 00017C (OS_BUILD_VERSION >= 20011002L)
 * @note UNUSED Size: 000164
 */


/**
 * @TODO: Documentation
 */


/**
 * @TODO: Documentation
 */


/**
 * @TODO: Documentation
 */


/**
 * @TODO: Documentation
 */


/**
 * @TODO: Documentation
 */
static void DoUnmount(s32 channel, s32 result)
{
	CARDControl* card;
	BOOL enabled;

	card    = &__CARDBlock[channel];
	enabled = OSDisableInterrupts();
	if (card->attached) {
		EXISetExiCallback(channel, 0);
		EXIDetach(channel);
		OSCancelAlarm(&card->alarm);
		card->attached  = FALSE;
		card->result    = result;
		card->mountStep = 0;
	}
	OSRestoreInterrupts(enabled);
}

/**
 * @TODO: Documentation
 */
s32 CARDUnmount(s32 channel)
{
	CARDControl* card;
	s32 result;

	result = __CARDGetControlBlock(channel, &card);
	if (result < CARD_RESULT_READY) {
		return result;
	}
	DoUnmount(channel, CARD_RESULT_NOCARD);
	return CARD_RESULT_READY;
}
