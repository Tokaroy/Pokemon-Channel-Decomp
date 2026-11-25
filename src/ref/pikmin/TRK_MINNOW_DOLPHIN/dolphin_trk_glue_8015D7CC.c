/* From https://github.com/projectPiki/pikmin, src/TRK_MINNOW_DOLPHIN/dolphin_trk_glue.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "Dolphin/AmcExi2.h"
#include "Dolphin/db.h"
#include "PowerPC_EABI_Support/MetroTRK/trk.h"
#include <stddef.h>

#define BUFF_LEN 4362

u8 gWriteBuf[BUFF_LEN];
u8 gReadBuf[BUFF_LEN];
s32 _MetroTRK_Has_Framing;
s32 gReadCount;
s32 gReadPos;
s32 gWritePos;

DBCommTable gDBCommTable = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

/**
 * @TODO: Documentation
 */


/**
 * @TODO: Documentation
 */
void TRKEXICallBack(__OSInterrupt param_0, OSContext* ctx)
{
	OSEnableScheduler();
	TRKLoadContext(ctx, 0x500);
}

/**
 * @TODO: Documentation
 */
int InitMetroTRKCommTable(int hwId)
{
	int result;

	if (hwId == HARDWARE_GDEV) {
		result = Hu_IsStub();

		gDBCommTable.initialize_func      = (DBCommInitFunc)DBInitComm;
		gDBCommTable.init_interrupts_func = (DBCommFunc)DBInitInterrupts;
		gDBCommTable.peek_func            = (DBCommFunc)DBQueryData;
		gDBCommTable.read_func            = (DBCommReadFunc)DBRead;
		gDBCommTable.write_func           = (DBCommWriteFunc)DBWrite;
		gDBCommTable.open_func            = (DBCommFunc)DBOpen;
		gDBCommTable.close_func           = (DBCommFunc)DBClose;
	} else {
		result = AMC_IsStub();

		gDBCommTable.initialize_func      = (DBCommInitFunc)EXI2_Init;
		gDBCommTable.init_interrupts_func = (DBCommFunc)EXI2_EnableInterrupts;
		gDBCommTable.peek_func            = (DBCommFunc)EXI2_Poll;
		gDBCommTable.read_func            = (DBCommReadFunc)EXI2_ReadN;
		gDBCommTable.write_func           = (DBCommWriteFunc)EXI2_WriteN;
		gDBCommTable.open_func            = (DBCommFunc)EXI2_Reserve;
		gDBCommTable.close_func           = (DBCommFunc)EXI2_Unreserve;
	}

	return result;
}

/**
 * @TODO: Documentation
 */


/**
 * @TODO: Documentation
 */
DSError TRKInitializeIntDrivenUART(u32 param_0, u32 param_1, u32 param_2, volatile u8** param_3)
{
	gDBCommTable.initialize_func(param_3, TRKEXICallBack);
	return DS_NoError;
}

/**
 * @TODO: Documentation
 */
void EnableEXI2Interrupts(void)
{
	gDBCommTable.init_interrupts_func();
}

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
 * @note UNUSED Size: 000050
 */
UARTError WriteUARTFlush(void)
{
	UARTError readErr = 0;

	while (gWritePos < 0x800) {
		gWriteBuf[gWritePos] = 0;
		gWritePos++;
	}
	if (gWritePos != 0) {
		readErr   = TRKWriteUARTN(gWriteBuf, gWritePos);
		gWritePos = 0;
	}
	return readErr;
}

/**
 * @TODO: Documentation
 * @note UNUSED Size: 00002C
 */
UARTError WriteUART1(u8 arg0)
{
	gWriteBuf[gWritePos++] = arg0;
	return 0;
}

/**
 * @TODO: Documentation
 * @note UNUSED Size: 0000F8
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

