/* From https://github.com/dougchansan/pkmn-colosseum, src/trk/TRKInit.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "dolphin/types.h"

extern void EnableEXI2Interrupts(void); /* EnableEXI2Interrupts */

extern u8 gTRKCPUState[];
extern u8 gTRKState[];
extern u8 lbl_803FED58[]; /* exception table base */
extern u32 __TRK_get_MSR(void);
u32 TRKTargetTranslate(u32 addr);
extern u8 gTRKInterruptVectorTable[];
extern u32 lbl_80313848[];
extern void* TRK_memcpy(void* dst, const void* src, u32 length);
extern void TRK_flush_cache(void* address, u32 length);

static inline void TRK_copy_vector(u32 offset) {
    void* destination = (void*)TRKTargetTranslate(offset);

    TRK_memcpy(destination, gTRKInterruptVectorTable + offset, 0x100);
    TRK_flush_cache(destination, 0x100);
}

extern void TRKSaveExtended1Block(void);
extern int InitMetroTRKCommTable(int hwId);
extern void TRK_main(void);
extern char _db_stack_addr[];

/* InitMetroTRK - 0x800C2D80 | size: 0x98
 * Hand-written MetroTRK asm; evidence: docs/asm_evidence/trk_init.md */
asm void InitMetroTRK(void) {
    nofralloc
    addi r1, r1, -4
    stw r3, 0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0(r3)
    lwz r4, 0(r1)
    addi r1, r1, 4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    xori r3, r3, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    lmw r0, 0(r3)
    li r0, 0
    mtspr 0x3f2, r0
    mtspr 0x3f5, r0
    lis r1, _db_stack_addr@h
    ori r1, r1, _db_stack_addr@l
    mr r3, r5
    bl InitMetroTRKCommTable
    cmpwi r3, 1
    bne _comm_ok
    lwz r4, 0x84(r3)
    mtlr r4
    lmw r0, 0(r3)
    blr
_comm_ok:
    b TRK_main
    blr
}

/* InitMetroTRK_BBA - 0x800C2E18 | size: 0x94
 * Hand-written MetroTRK asm; evidence: docs/asm_evidence/trk_init.md */


extern u32 ARGetDMAStatus(void);
extern void ARStartDMA(u32 type, u32 mainmem, u32 aram, u32 length);
extern u16 __ARGetInterruptStatus(void);
extern void __ARClearInterrupt(void);


/* This unit builds with -inline auto,deferred, under which MWCC emits the C
   functions in reverse source order (asm functions stay first). They are
   therefore written here last-to-first so the object matches retail order:
   TRK__write_aram, TRK__read_aram, TRKInitializeTarget, __TRK_copy_vectors,
   TRKTargetTranslate, EnableMetroTRKInterrupts. */

/* EnableMetroTRKInterrupts - 0x800C339C | size 0x20 | scope global */


/* TRKTargetTranslate - 0x800C3344 | size 0x58 | scope none */




s32 TRKInitializeTarget(void) {
    *(s32*)&gTRKState[0x98] = 1;
    *(u32*)&gTRKState[0x8C] = __TRK_get_MSR();
    *(u32*)lbl_803FED58 = 0xE0000000;
    return 0;
}

/* TRK__read_aram - 0x800C3098 | size: 0x134
 * Hand-written MetroTRK cache-block asm; evidence: docs/asm_evidence/trk_init.md */


/* TRK__write_aram - 0x800C2EAC | size: 0x1EC
 * Hand-written MetroTRK cache-block asm; evidence: docs/asm_evidence/trk_init.md */

