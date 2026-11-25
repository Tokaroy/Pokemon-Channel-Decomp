/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

void S1C88_pop8();
M2C_UNK S1C88_push16();
M2C_UNK S1C88_push8(void *, u8);
void S1C88_pop16();
M2C_UNK S1C88_load16(s32, s32);
M2C_UNK S1C88_store16(s32, s32 *);

void S1C88_op_CF_B7(s32 arg0);
void S1C88_op_CF_B8(void *arg0);
void S1C88_op_CF_B9(void *arg0);
void S1C88_op_CF_BC(s32 arg0);
void S1C88_op_CF_BD(s32 arg0);
void S1C88_op_CF_C0(s32 arg0);
void fn_80062788(void *arg0, s32 arg1);
void S1C88_op_CF_C1(s32 arg0);
void S1C88_op_CF_C2(s32 arg0);
void S1C88_op_CF_C3(s32 arg0);
void S1C88_op_CF_C4(void *arg0);
void fn_80062848();
void S1C88_op_CF_C5(void *arg0);
void S1C88_op_CF_C6(void *arg0);
void S1C88_op_CF_C7(void *arg0);
void S1C88_op_CF_D0(s32 arg0);
void fn_80062920(void *arg0, s32 arg1);
void S1C88_op_CF_D1(s32 arg0);
void S1C88_op_CF_D2(s32 arg0);
void S1C88_op_CF_D3(s32 arg0);
void S1C88_op_CF_D4(void *arg0);
void fn_800629E0();
void S1C88_op_CF_D5(void *arg0);
void S1C88_op_CF_D6(void *arg0);
void S1C88_op_CF_D7(void *arg0);
void S1C88_op_CF_D8(s32 arg0);
void fn_80062AB8(void *arg0, s32 arg1);
void S1C88_op_CF_D9(s32 arg0);
void S1C88_op_CF_DA(s32 arg0);
void S1C88_op_CF_DB(s32 arg0);
void S1C88_op_CF_DC(void *arg0);
void fn_80062B78();

void S1C88_op_CF_B7(s32 arg0) {
    S1C88_pop8((u8 *) arg0, arg0 + 0x12);
}

void S1C88_op_CF_B8(void *arg0) {
    S1C88_push16(((s32)arg0) + 0xC);
    S1C88_push16(arg0, ((s32)arg0) + 0x10);
    S1C88_push16(arg0, ((s32)arg0) + 0x14);
    S1C88_push16(arg0, ((s32)arg0) + 0x18);
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x2A));
}

#pragma push
#pragma peephole off
void S1C88_op_CF_B9(void *arg0) {
    S1C88_push16(((s32)arg0) + 0xC);
    S1C88_push16(arg0, ((s32)arg0) + 0x10);
    S1C88_push16(arg0, ((s32)arg0) + 0x14);
    S1C88_push16(arg0, ((s32)arg0) + 0x18);
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x2A));
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x11));
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x15));
    S1C88_push8(arg0, M2C_FIELD(arg0, u8 *, 0x19));
}
#pragma pop

void S1C88_op_CF_BC(s32 arg0) {
    S1C88_pop8((u8 *) arg0, arg0 + 0x2A);
    S1C88_pop16((u8 *) arg0, arg0 + 0x18);
    S1C88_pop16((u8 *) arg0, arg0 + 0x14);
    S1C88_pop16((u8 *) arg0, arg0 + 0x10);
    S1C88_pop16((u8 *) arg0, arg0 + 0xC);
}

void S1C88_op_CF_BD(s32 arg0) {
    S1C88_pop8((u8 *) arg0, arg0 + 0x19);
    S1C88_pop8((u8 *) arg0, arg0 + 0x15);
    S1C88_pop8((u8 *) arg0, arg0 + 0x11);
    S1C88_pop8((u8 *) arg0, arg0 + 0x2A);
    S1C88_pop16((u8 *) arg0, arg0 + 0x18);
    S1C88_pop16((u8 *) arg0, arg0 + 0x14);
    S1C88_pop16((u8 *) arg0, arg0 + 0x10);
    S1C88_pop16((u8 *) arg0, arg0 + 0xC);
}

void S1C88_op_CF_C0(s32 arg0) {
    fn_80062788((u8 *) arg0, arg0 + 0xC);
}

void fn_80062788(void *arg0, s32 arg1) {
    S1C88_load16(M2C_FIELD(arg0, s32 *, 0x10), arg1);
}

void S1C88_op_CF_C1(s32 arg0) {
    fn_80062788((void *)(arg0 + 0x10), (long)(0));
}

void S1C88_op_CF_C2(s32 arg0) {
    fn_80062788((void *)(arg0 + 0x14), (long)(0));
}

void S1C88_op_CF_C3(s32 arg0) {
    fn_80062788((void *)(arg0 + 0x18), (long)(0));
}

void S1C88_op_CF_C4(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0xC);
    fn_80062848(arg0, &sp8);
}

void fn_80062848(void *arg0, s32 *arg1) {
    s32 sp8;

    sp8 = *arg1;
    S1C88_store16(M2C_FIELD(arg0, s32 *, 0x10), &sp8);
}

#pragma push
#pragma dont_inline on
void S1C88_op_CF_C5(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x10);
    fn_80062848(arg0, &sp8);
}
#pragma pop

void S1C88_op_CF_C6(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x14);
    fn_80062848(arg0, &sp8);
}

#pragma push
#pragma dont_inline on
void S1C88_op_CF_C7(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x18);
    fn_80062848(arg0, &sp8);
}
#pragma pop

void S1C88_op_CF_D0(s32 arg0) {
    fn_80062920((u8 *) arg0, arg0 + 0xC);
}

void fn_80062920(void *arg0, s32 arg1) {
    S1C88_load16(M2C_FIELD(arg0, s32 *, 0x14), arg1);
}

void S1C88_op_CF_D1(s32 arg0) {
    fn_80062920((void *)(arg0 + 0x10), (long)(0));
}

void S1C88_op_CF_D2(s32 arg0) {
    fn_80062920((void *)(arg0 + 0x14), (long)(0));
}

void S1C88_op_CF_D3(s32 arg0) {
    fn_80062920((void *)(arg0 + 0x18), (long)(0));
}

void S1C88_op_CF_D4(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0xC);
    fn_800629E0(arg0, &sp8);
}

void fn_800629E0(void *arg0, s32 *arg1) {
    s32 sp8;

    sp8 = *arg1;
    S1C88_store16(M2C_FIELD(arg0, s32 *, 0x14), &sp8);
}

#pragma push
#pragma dont_inline on
void S1C88_op_CF_D5(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x10);
    fn_800629E0(arg0, &sp8);
}
#pragma pop

void S1C88_op_CF_D6(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x14);
    fn_800629E0(arg0, &sp8);
}

#pragma push
#pragma dont_inline on
void S1C88_op_CF_D7(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0x18);
    fn_800629E0(arg0, &sp8);
}
#pragma pop

void S1C88_op_CF_D8(s32 arg0) {
    fn_80062AB8((u8 *) arg0, arg0 + 0xC);
}

void fn_80062AB8(void *arg0, s32 arg1) {
    S1C88_load16(M2C_FIELD(arg0, s32 *, 0x18), arg1);
}

void S1C88_op_CF_D9(s32 arg0) {
    fn_80062AB8((void *)(arg0 + 0x10), (long)(0));
}

void S1C88_op_CF_DA(s32 arg0) {
    fn_80062AB8((void *)(arg0 + 0x14), (long)(0));
}

void S1C88_op_CF_DB(s32 arg0) {
    fn_80062AB8((void *)(arg0 + 0x18), (long)(0));
}

void S1C88_op_CF_DC(void *arg0) {
    s32 sp8;

    sp8 = M2C_FIELD(arg0, s32 *, 0xC);
    fn_80062B78(arg0, &sp8);
}

void fn_80062B78(void *arg0, s32 *arg1) {
    s32 sp8;

    sp8 = *arg1;
    S1C88_store16(M2C_FIELD(arg0, s32 *, 0x18), &sp8);
}
