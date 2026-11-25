/* From https://github.com/bfbbdecomp/bfbb, src/runtime_libs/debugger/embedded/MetroTRK/Processor/ppc/Generic/flush_cache.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "MetroTRK/trk.h"

/*
 * --INFO--
 * Address:	8021E788
 * Size:	000038
 */
ASM void TRK_flush_cache(register void* param_1, register int param_2)
{
#ifdef __MWERKS__ // clang-format off
	 nofralloc
 
	 lis r5, 0xFFFF
	 ori r5, r5, 0xFFF1
	 and r5, r5, param_1
	 subf r3, r5, param_1
	 add r4, param_2, r3
 
 loop:
	 dcbst 0, r5
	 dcbf 0, r5
	 sync
	 icbi 0, r5
	 addic r5, r5, 8
	 addic. r4, r4, -8
	 bge loop
 
	 isync
	 blr
 #endif // clang-format on
}
