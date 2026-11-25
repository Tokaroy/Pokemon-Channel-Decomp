/* From https://github.com/acreteam/afe-decomp, src/static/JSystem/JUtility/exidrv.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define EXI_Null fn_800B2F6C
/* end of name map */
#include "os.h"
#include "types.h"
#include "macros.h"
#include "JSystem/JUtility/exidrv.h"
#include "JSystem/JUtility/carddrv.h"

#include <dolphin.h>

u8 SD_DUMMY[0x80];
u8 EXI_ClrData[CARD_NUM_CHANS];

#define EXI_Lock()                                                         \
    {                                                                      \
        CARD_UnlockFlag[CARD_ExiChannel] = 0;                              \
        if (EXILock(CARD_ExiChannel, 0, (EXICallback)EXI_Unlock) == 0) {   \
            while (CARD_UnlockFlag[CARD_ExiChannel] == 0) {}               \
                                                                           \
            if (EXILock(CARD_ExiChannel, 0, (EXICallback)EXI_Null) == 0) { \
                CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00A0;        \
                return CARD_ErrStatus[CARD_ExiChannel];                    \
            }                                                              \
        }                                                                  \
    }

#define EXI_Select(nFreq)                                           \
    {                                                               \
        if (EXISelect(CARD_ExiChannel, 0, nFreq) == 0) {            \
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00B0;     \
                                                                    \
            if (EXIUnlock(CARD_ExiChannel) == 0) {                  \
                CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00D0; \
            }                                                       \
                                                                    \
            return CARD_ErrStatus[CARD_ExiChannel];                 \
        }                                                           \
    }

#define EXI_SelectSD(nFreq)                                         \
    {                                                               \
        if (EXISelectSD(CARD_ExiChannel, 0, nFreq) == FALSE) {      \
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00B0;     \
                                                                    \
            if (EXIUnlock(CARD_ExiChannel) == 0) {                  \
                CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00D0; \
            }                                                       \
                                                                    \
            return CARD_ErrStatus[CARD_ExiChannel];                 \
        }                                                           \
    }

static inline u16 EXI_LockAndSelect(u32 nFreq) {
    (void)nFreq;

    EXI_Lock();
    EXI_Select(nFreq);

    return 0;
}

static inline u16 EXI_DeselectAndUnlock() {
    if (EXIDeselect(CARD_ExiChannel) == 0) {
        CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00E0;
    }

    if (EXIUnlock(CARD_ExiChannel) == 0) {
        CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00D0;
        CARD_ErrStatus[CARD_ExiChannel];
    }

    return CARD_ErrStatus[CARD_ExiChannel];
}

static inline void EXI_UnknownInline3(u8* pRES, OSTick tick, int time) {
    while (((pRES[0] & 0x80) != 0)) {
        pRES[0] = EXI_ClrData[CARD_ExiChannel];

        if (EXIImmEx(CARD_ExiChannel, pRES, sizeof(u8), 2) == 0) {
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00F0;
            break;
        }

        if ((pRES[0] & 0x80) == 0) {
            break;
        }

        if (EXI_CheckTimeOut(tick, time) == 0) {
            continue;
        }

        pRES[0] = EXI_ClrData[CARD_ExiChannel];

        if (EXIImmEx(CARD_ExiChannel, pRES, sizeof(u8), 2) == 0) {
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00F0;
        } else if ((pRES[0] & 0x80) != 0) {
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_4000;
        }

        break;
    }
}

static inline void EXI_UnknownInline4(u8* pRES, OSTick tick, int time) {
    while (pRES[0] != 0xFF) {
        pRES[1] = pRES[0];
        pRES[0] = EXI_ClrData[CARD_ExiChannel];

        if (EXIImmEx(CARD_ExiChannel, pRES, sizeof(u8), 2) == 0) {
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00F0;
            break;
        }

        if (pRES[0] == 0xFF) {
            break;
        }

        if (EXI_CheckTimeOut(tick, 0x5DCU) == 0) {
            continue;
        }

        pRES[1] = pRES[0];
        pRES[0] = EXI_ClrData[CARD_ExiChannel];

        if (EXIImmEx(CARD_ExiChannel, pRES, sizeof(u8), 2) == 0) {
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_00F0;
        } else if (pRES[0] != 0xFF) {
            CARD_ErrStatus[CARD_ExiChannel] |= CARD_ERROR_4000;
        }

        break;
    }
}

ASM void EXI_Null(s32 chan /*, OSContext* context*/) {
}



#pragma peephole on


























