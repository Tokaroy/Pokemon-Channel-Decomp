/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK DCFlushRange();
M2C_UNK DCInvalidateRange(u16, M2C_UNK);
M2C_UNK PPCSync(u16);
extern s32 lbl_80350AC4;
extern s32 lbl_80350AC8;
extern s32 lbl_80350ACC;
M2C_UNK ARStartDMA();
extern M2C_UNK *lbl_80350AE8;
extern M2C_UNK *lbl_80350AF4;
extern s32 lbl_80350AFC;
extern u32 lbl_80350B00;
extern void *lbl_80350AE0;
extern void *lbl_80350AF0;
M2C_UNK OSRegisterVersion(s32);
extern s32 lbl_8034FFE0;
extern s32 lbl_80350AF8;
extern s32 lbl_80350B04;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
extern M2C_UNK *lbl_80350AE4;
extern M2C_UNK *lbl_80350AEC;
M2C_UNK __OSSetInterruptHandler(M2C_UNK, M2C_UNK *);
M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
extern M2C_UNK __DSPHandler;
extern M2C_UNK lbl_802A7638;
extern s32 lbl_8034FFE8;
extern s32 lbl_80350B08;
extern s32 lbl_80350B18;
extern s32 lbl_80350B1C;
extern s32 lbl_80350B20;
extern s32 lbl_80350B24;
M2C_UNK __DSP_boot_task(void *);
M2C_UNK __DSP_insert_task(void *);

void __ARChecksize(void);
void __ARQServiceQueueLo(void);
void fn_800D6A94(void);
void __ARQInterruptServiceRoutine(void);
void ARQInit(void);
void ARQPostRequest(M2C_UNK *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK (*arg7)());
void ARQSetChunkSize(s32 arg0);
s32 fn_800D6D50(void);
s32 fn_800D6D58(void);
s32 DSPCheckMailFromDSP(void);
s32 DSPReadMailFromDSP(void);
void DSPSendMailToDSP(u16 arg0);
void DSPInit(void);
void *DSPAddTask(void *arg0);
void __DSP_debug_printf(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 farg0, f64 farg1, f64 farg2, f64 farg3, f64 farg4, f64 farg5, f64 farg6, f64 farg7);


void __ARQServiceQueueLo(void) {
    if (((M2C_UNK *) lbl_80350AF4 == NULL) && ((M2C_UNK *) lbl_80350AE8 != NULL)) {
        lbl_80350AF4 = lbl_80350AE8;
        lbl_80350AE8 = (long *)(*lbl_80350AE8);
    }
    if ((M2C_UNK *) lbl_80350AF4 != NULL) {
        if ((u32) M2C_FIELD(lbl_80350AF4, u32 *, 0x18) <= (u32) lbl_80350B00) {
            if ((u32) M2C_FIELD(lbl_80350AF4, u32 *, 8) == 0U) {
                ARStartDMA(M2C_FIELD(lbl_80350AF4, s32 *, 0x10), M2C_FIELD(lbl_80350AF4, s32 *, 0x14));
            } else {
                ARStartDMA(M2C_FIELD(lbl_80350AF4, s32 *, 0x14), M2C_FIELD(lbl_80350AF4, s32 *, 0x10));
            }
            lbl_80350AFC = M2C_FIELD(lbl_80350AF4, s32 *, 0x1C);
        } else if ((u32) M2C_FIELD(lbl_80350AF4, u32 *, 8) == 0U) {
            ARStartDMA(M2C_FIELD(lbl_80350AF4, s32 *, 0x10), M2C_FIELD(lbl_80350AF4, s32 *, 0x14), lbl_80350B00);
        } else {
            ARStartDMA(M2C_FIELD(lbl_80350AF4, s32 *, 0x14), M2C_FIELD(lbl_80350AF4, s32 *, 0x10), lbl_80350B00);
        }
        M2C_FIELD(lbl_80350AF4, u32 *, 0x18) = (u32) (M2C_FIELD(lbl_80350AF4, u32 *, 0x18) - lbl_80350B00);
        M2C_FIELD(lbl_80350AF4, s32 *, 0x10) = (s32) (M2C_FIELD(lbl_80350AF4, s32 *, 0x10) + lbl_80350B00);
        M2C_FIELD(lbl_80350AF4, s32 *, 0x14) = (s32) (M2C_FIELD(lbl_80350AF4, s32 *, 0x14) + lbl_80350B00);
    }
}

void fn_800D6A94(void) {

}

#pragma push
#pragma dont_inline on
void __ARQInterruptServiceRoutine(void) {
    if (((M2C_UNK (*)(void *)) lbl_80350AF8) != NULL) {
        /* draft: did not compile: lbl_80350AF8(lbl_80350AF0); */
        lbl_80350AF0 = NULL;
        lbl_80350AF8 = NULL;
    } else if (((M2C_UNK (*)(s32)) lbl_80350AFC) != NULL) {
        /* draft: did not compile: lbl_80350AFC(lbl_80350AF4); */
        lbl_80350AF4 = 0;
        lbl_80350AFC = NULL;
    }
    if ((void *) lbl_80350AE0 != NULL) {
        if ((u32) M2C_FIELD(lbl_80350AE0, u32 *, 8) == 0U) {
            ARStartDMA(M2C_FIELD(lbl_80350AE0, s32 *, 0x10), M2C_FIELD(lbl_80350AE0, s32 *, 0x14), M2C_FIELD(lbl_80350AE0, s32 *, 0x18));
        } else {
            ARStartDMA(M2C_FIELD(lbl_80350AE0, s32 *, 0x14), M2C_FIELD(lbl_80350AE0, s32 *, 0x10), M2C_FIELD(lbl_80350AE0, s32 *, 0x18));
        }
        /* draft: did not compile: lbl_80350AF8 = M2C_FIELD(lbl_80350AE0, M2C_UNK (**)(void *), 0x1C); */
        lbl_80350AF0 = (u8*) &lbl_80350AE0;
        lbl_80350AE0 = M2C_FIELD(lbl_80350AE0, void **, 0);
    }
    if ((void *) lbl_80350AF0 == NULL) {
        __ARQServiceQueueLo();
    }
}
#pragma pop

void ARQInit(void) {
    if ((s32) lbl_80350B04 != 1) {
        OSRegisterVersion(lbl_8034FFE0);
        lbl_80350AE8 = 0;
        lbl_80350B00 = 0x1000;
        lbl_80350AE0 = 0;
        fn_800D4F14(__ARQInterruptServiceRoutine);
        lbl_80350B04 = 1;
        lbl_80350AF0 = 0;
        lbl_80350AF4 = 0;
        lbl_80350AF8 = 0;
        lbl_80350AFC = 0;
    }
}

#pragma push
#pragma dont_inline on
void ARQPostRequest(M2C_UNK *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK (*arg7)()) {
    s32 temp_r31;

    M2C_FIELD(arg0, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x18) = arg6;
    if (arg7 != NULL) {
        M2C_FIELD(arg0, M2C_UNK (**)(), 0x1C) = arg7;
    } else {
        /* draft: did not compile: M2C_FIELD(arg0, M2C_UNK ((long (*)(...))(**))(), 0x1C) = (long (*)(...))(fn_800D6A94); */
    }
    temp_r31 = OSDisableInterrupts();
    switch (arg3) {                                 /* irregular */
    case 0:
        if ((M2C_UNK *) lbl_80350AE8 != NULL) {
            *lbl_80350AEC = (long)(arg0);
        } else {
            lbl_80350AE8 = arg0;
        }
        lbl_80350AEC = arg0;
        break;
    case 1:
        if ((M2C_UNK *) lbl_80350AE0 != NULL) {
            *lbl_80350AE4 = (long)(arg0);
        } else {
            lbl_80350AE0 = arg0;
        }
        lbl_80350AE4 = arg0;
        break;
    }
    if (((M2C_UNK *) lbl_80350AF0 == NULL) && ((u32) lbl_80350AF4 == 0U)) {
        if ((M2C_UNK *) lbl_80350AE0 != NULL) {
            if ((u32) M2C_FIELD(lbl_80350AE0, u32 *, 8) == 0U) {
                ARStartDMA(M2C_FIELD(lbl_80350AE0, s32 *, 0x10), M2C_FIELD(lbl_80350AE0, s32 *, 0x14), M2C_FIELD(lbl_80350AE0, s32 *, 0x18));
            } else {
                ARStartDMA(M2C_FIELD(lbl_80350AE0, s32 *, 0x14), M2C_FIELD(lbl_80350AE0, s32 *, 0x10), M2C_FIELD(lbl_80350AE0, s32 *, 0x18));
            }
            lbl_80350AF8 = M2C_FIELD(lbl_80350AE0, s32 *, 0x1C);
            lbl_80350AF0 = lbl_80350AE0;
            lbl_80350AE0 = M2C_FIELD(lbl_80350AE0, M2C_UNK **, 0);
        }
        if ((M2C_UNK *) lbl_80350AF0 == NULL) {
            __ARQServiceQueueLo();
        }
    }
    OSRestoreInterrupts(temp_r31);
}
#pragma pop

void ARQSetChunkSize(s32 arg0) {
    s32 temp_r0;

    temp_r0 = arg0 & 0x1F;
    if (temp_r0 != 0) {
        lbl_80350B00 = arg0 + (0x20 - temp_r0);
        return;
    }
    lbl_80350B00 = arg0;
}

s32 fn_800D6D50(void) {
    return lbl_80350B00;
}






#pragma push
#pragma peephole off
#pragma pop

