/* From https://github.com/acreteam/afe-decomp, src/static/Runtime.PPCEABI.H/ptmf.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
#define __ptmf_scall fn_8014B048
/* end of name map */
// presumably, ptmf = pointer to member function

typedef struct PTMF {
	long this_delta; // self-explanatory
	long v_offset;   // vtable offset
	union {
		void* f_addr;   // function address
		long ve_offset; // virtual function entry offset (of vtable)
	} f_data;
} PTMF;

long __ptmf_test(PTMF* ptmf);
void __ptmf_scall(...);



asm void __ptmf_scall(...)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
		lwz     r0, PTMF.this_delta(r12)
		lwz     r11, PTMF.v_offset(r12)
		lwz     r12, PTMF.f_data(r12)
		add     r3, r3, r0
		cmpwi   r11, 0
		blt-    cr0, loc_0x20
		lwzx    r12, r3, r12
		lwzx    r12, r12, r11
	loc_0x20:
		mtctr   r12
		bctr
#endif // clang-format on
}
