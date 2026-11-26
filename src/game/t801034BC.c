/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_802A9F58[];
extern M2C_UNK lbl_8031E920[];
extern M2C_UNK lbl_8031EB78[];
extern f32 lbl_80352048;
extern f32 lbl_8035204C;
extern f32 lbl_80352050;
extern f32 lbl_80352054;
extern f32 lbl_80352058;
extern f32 lbl_8035205C;
extern f32 lbl_80352060;
extern f32 lbl_80352070;
extern f64 lbl_80352078;
extern f64 lbl_80352080;
extern f32 lbl_80352088;
extern f32 lbl_8035208C;
extern f32 lbl_80352090;
M2C_UNK PSMTXCopy(f32 *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 lbl_80352098;
extern f32 lbl_8035209C;
f64 cos(f32);
f64 ArcSin();
f64 ArcTan2();
extern f64 lbl_803520A0;
extern f64 lbl_803520A8;
extern f32 lbl_803520B0;
extern f32 lbl_803520B4;
extern f32 lbl_803520B8;
extern f32 lbl_803520BC;
M2C_UNK PSVECSubtract(f32 *, f32 *, f32 *);
M2C_UNK PSVECScale(f32 *, f32 *);
f32 fn_800CC960(f32 *);
f32 PSVECMag(f32 *);
f32 PSVECDotProduct(f32 *, f32 *);
M2C_UNK PSVECCrossProduct(f32 *, f32 *, f32 *);
extern f32 lbl_803520C0;
extern f64 lbl_803520C8;
extern f64 lbl_803520D0;
f64 sin(f32);
extern f32 lbl_803520D8;
M2C_UNK PSMTXConcat(M2C_UNK *, void *, void *);
M2C_UNK PSMTXScale(f32, f32, f32);
M2C_UNK PSMTXQuat(M2C_UNK *, s32);
s32 fn_80105930(M2C_UNK *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_8031EBA8;
extern M2C_UNK lbl_803501F0;
extern M2C_UNK lbl_803501F8;
M2C_UNK HSD_ObjFree(M2C_UNK *, u32, M2C_UNK *);
extern M2C_UNK lbl_8031EBD4;
extern M2C_UNK lbl_803501FC;

void fn_801034BC(u16 arg0, s32 arg1);
f32 fn_80103690(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void splGetSplinePoint(void *arg0, void *arg1, f32 farg0);
f32 fn_80103B80(void *arg0, f32 farg0, f32 farg1);
f32 splArcLengthGetParameter(void *arg0, f32 farg0);
void splArcLengthPoint(s32 arg0, s32 arg1);
s32 HSD_MtxInverseConcat(void *arg0, void *arg1, void *arg2);
void fn_80104500(void *arg0, void *arg1);
void HSD_MtxGetTranslate(void *arg0, void *arg1);
void fn_8010483C(void *arg0, void *arg1);
void HSD_MkRotationMtx(void *arg0, void *arg1);
void HSD_MtxSRT(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);
void HSD_MtxSRTQuat(void *arg0, void *arg1, s32 arg2, void *arg3, void *arg4);
void HSD_MtxScaledAdd(void *arg0, void *arg1, void *arg2, f32 farg0);
s32 HSD_FogAlloc(void);
void HSD_VecFree(u32 arg0);
s32 HSD_MtxAlloc(void);
void HSD_MtxFree(u32 arg0);

void fn_801034BC(u16 arg0, s32 arg1) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s8 temp_r0_2;
    u8 temp_r10;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r29;
    s32 temp_r30;
    u8 temp_r31;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_r9;
    u8 var_r3;
    s32 var_r4;
    s32 var_r6;
    s32 var_ctr_2;
    u32 var_ctr;

    M2C_FIELD(lbl_8031E920, u16 *, 0x2C) = arg0;
    M2C_FIELD(lbl_8031E920, s32 *, 0x30) = arg1;
    if (arg0 != 0) {
        temp_r0 = arg0 - 1;
        var_r4 = 0;
        if (temp_r0 > 0) {
            temp_r7 = arg0 - 9;
            if (temp_r0 > 8) {
                var_r3 = 0;
                var_ctr = (u32) (temp_r7 + 7) >> 3U;
                if (temp_r7 > 0) {
                    do {
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + var_r3) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + ((var_r4 + 1) << 5);
                        temp_r31 = (var_r4 + 5) << 5;
                        temp_r9 = (var_r4 + 7) << 5;
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + (var_r3 + 0x20)) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + ((var_r4 + 2) << 5);
                        temp_r30 = var_r3;
                        temp_r12 = var_r3 + 0x80;
                        temp_r7_2 = (var_r4 + 8) << 5;
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + (var_r3 + 0x40)) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + ((var_r4 + 3) << 5);
                        temp_r11 = (var_r4 + 6) << 5;
                        temp_r10 = var_r3 + 0xA0;
                        temp_r8 = var_r3 + 0xC0;
                        temp_r6 = var_r3 + 0xE0;
                        temp_r29 = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + ((var_r4 + 4) << 5);
                        var_r4 += 8;
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + (temp_r30 + 0x60)) = temp_r29;
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + temp_r12) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + temp_r31;
                        var_r3 += 0x100;
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + temp_r8) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + temp_r9;
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + temp_r6) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + temp_r7_2;
                        var_ctr -= 1;
                        *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + temp_r10) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + temp_r11;
                    } while (var_ctr != 0);
                }
            }
            var_ctr_2 = temp_r0 - var_r4;
            var_r6 = var_r4 << 5;
            if (var_r4 < temp_r0) {
                do {
                    temp_r0_2 = (var_r4 + 1) << 5;
                    var_r4 += 1;
                    *(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + var_r6) = M2C_FIELD(lbl_8031E920, s32 *, 0x30) + temp_r0_2;
                    var_r6 += 0x20;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
        }
        *(s32 *)(((u8 *)M2C_FIELD(lbl_8031E920, s32 *, 0x30)) + (var_r4 << 5)) = 0;
    }
    M2C_FIELD(lbl_8031EB78, s32 *, 0) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 0);
    M2C_FIELD(lbl_8031EB78, s32 *, 4) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 4);
    M2C_FIELD(lbl_8031EB78, s32 *, 0xC) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 0);
    M2C_FIELD(lbl_8031EB78, s32 *, 0x10) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 4);
    M2C_FIELD(lbl_8031EB78, s32 *, 0x14) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 8);
    M2C_FIELD(lbl_8031EB78, s32 *, 0x18) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 0);
    M2C_FIELD(lbl_8031EB78, s32 *, 0x1C) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 4);
    M2C_FIELD(lbl_8031EB78, s32 *, 0x20) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 8);
    M2C_FIELD(lbl_8031EB78, s32 *, 8) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 8);
    M2C_FIELD(lbl_8031EB78, s32 *, 0x24) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 0);
    M2C_FIELD(lbl_8031EB78, s32 *, 0x28) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 4);
    M2C_FIELD((u16)lbl_8031EB78, s32 *, 0x2C) = (s32) M2C_FIELD(lbl_802A9F58, s32 *, 8);
    sp8 = M2C_FIELD(lbl_802A9F58, s32 *, 0);
    spC = M2C_FIELD(lbl_802A9F58, s32 *, 4);
    sp10 = M2C_FIELD(lbl_802A9F58, s32 *, 8);
}

f32 fn_80103690(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f1;
    f32 temp_f9;
    f32 temp_f11_2;
    f32 temp_f9_2;
    f32 temp_f10;

    temp_f11_2 = farg1 * farg1;
    temp_f10_2 = farg0 * farg0;
    temp_f11 = temp_f11_2 * farg0;
    temp_f9_2 = temp_f10_2 * (temp_f11_2 * farg1);
    
    temp_f1 = (lbl_80352048 * temp_f9_2) * (temp_f1 = farg0);
    temp_f9 = temp_f9_2 - temp_f11;
    temp_f11_2 = lbl_8035204C * temp_f11_2;
    temp_f10 = temp_f11_2 * temp_f10_2;
    return (farg5 * temp_f9) + ((farg4 * (farg1 + (temp_f9 - temp_f11))) + ((farg2 * (lbl_80352050 + (temp_f1 - temp_f10))) + (farg3 * ((-temp_f1) + temp_f10))));
}

void splGetSplinePoint(void *arg0, void *arg1, f32 farg0) {
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f31;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_4;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    s16 temp_r5;
    s16 temp_r5_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;

    if (!(farg0 < lbl_80352060)) {
        if (farg0 > lbl_80352050) {
            return;
        }
        if (farg0 < lbl_80352050) {
            temp_r0 = M2C_FIELD(arg1, u8 *, 0);
            temp_f2 = farg0 * (f32) (M2C_FIELD(arg1, s16 *, 2) - 1);
            temp_r5 = (s16) temp_f2;
            temp_f2_2 = temp_f2 - (f32) temp_r5;
            switch ((s32) temp_r0) {                /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                temp_r4 = (unsigned char *)(M2C_FIELD(arg1, s32 *, 8) + (temp_r5 * 0xC));
                temp_f1 = M2C_FIELD(temp_r4, f32 *, 0);
                M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_f2_2 * (M2C_FIELD(temp_r4, f32 *, 0xC) - temp_f1)) + temp_f1);
                temp_f1_2 = M2C_FIELD(temp_r4, f32 *, 4);
                M2C_FIELD(arg0, f32 *, 4) = (f32) ((temp_f2_2 * (M2C_FIELD(temp_r4, f32 *, 0x10) - temp_f1_2)) + temp_f1_2);
                temp_f1_3 = M2C_FIELD(temp_r4, f32 *, 8);
                M2C_FIELD(arg0, f32 *, 8) = (f32) ((temp_f2_2 * (M2C_FIELD(temp_r4, f32 *, 0x14) - temp_f1_3)) + temp_f1_3);
                return;
            case 1:                                 /* switch 1 */
                temp_f8 = lbl_80352050 - temp_f2_2;
                temp_f5 = temp_f2_2 * temp_f2_2;
                temp_f7 = temp_f8 * temp_f8;
                temp_r4_2 = (unsigned char *)(M2C_FIELD(arg1, s32 *, 8) + (temp_r5 * 0x24));
                temp_f5_2 = temp_f5 * temp_f2_2;
                temp_f6 = lbl_8035204C * temp_f2_2 * temp_f7;
                temp_f7_2 = temp_f7 * temp_f8;
                temp_f4 = lbl_8035204C * temp_f5 * temp_f8;
                M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(temp_r4_2, f32 *, 0x24) * temp_f5_2) + ((M2C_FIELD(temp_r4_2, f32 *, 0x18) * temp_f4) + ((M2C_FIELD(temp_r4_2, f32 *, 0) * temp_f7_2) + (M2C_FIELD(temp_r4_2, f32 *, 0xC) * temp_f6))));
                M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(temp_r4_2, f32 *, 0x28) * temp_f5_2) + ((M2C_FIELD(temp_r4_2, f32 *, 0x1C) * temp_f4) + ((M2C_FIELD(temp_r4_2, f32 *, 4) * temp_f7_2) + (M2C_FIELD(temp_r4_2, f32 *, 0x10) * temp_f6))));
                M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(temp_r4_2, f32 *, 0x2C) * temp_f5_2) + ((M2C_FIELD(temp_r4_2, f32 *, 0x20) * temp_f4) + ((M2C_FIELD(temp_r4_2, f32 *, 8) * temp_f7_2) + (M2C_FIELD(temp_r4_2, f32 *, 0x14) * temp_f6))));
                return;
            case 2:                                 /* switch 1 */
                temp_f31 = temp_f2_2 * temp_f2_2;
                temp_f12 = lbl_80352050 - temp_f2_2;
                temp_f13 = temp_f31 * temp_f2_2;
                temp_r4_3 = (unsigned char *)(M2C_FIELD(arg1, s32 *, 8) + (temp_r5 * 0xC));
                temp_f1_4 = temp_f12 * (temp_f12 * (lbl_80352054 * temp_f12));
                temp_f10 = lbl_80352054 * (lbl_80352058 + ((lbl_8035204C * temp_f13) - (lbl_8035205C * temp_f31)));
                temp_f8_2 = lbl_80352054 * temp_f13;
                temp_f7_3 = lbl_80352054 * ((lbl_8035204C * (temp_f2_2 + (-temp_f13 + temp_f31))) + lbl_80352050);
                M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(temp_r4_3, f32 *, 0x24) * temp_f8_2) + ((M2C_FIELD(temp_r4_3, f32 *, 0x18) * temp_f7_3) + ((M2C_FIELD(temp_r4_3, f32 *, 0) * temp_f1_4) + (M2C_FIELD(temp_r4_3, f32 *, 0xC) * temp_f10))));
                M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(temp_r4_3, f32 *, 0x28) * temp_f8_2) + ((M2C_FIELD(temp_r4_3, f32 *, 0x1C) * temp_f7_3) + ((M2C_FIELD(temp_r4_3, f32 *, 4) * temp_f1_4) + (M2C_FIELD(temp_r4_3, f32 *, 0x10) * temp_f10))));
                M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(temp_r4_3, f32 *, 0x2C) * temp_f8_2) + ((M2C_FIELD(temp_r4_3, f32 *, 0x20) * temp_f7_3) + ((M2C_FIELD(temp_r4_3, f32 *, 8) * temp_f1_4) + (M2C_FIELD(temp_r4_3, f32 *, 0x14) * temp_f10))));
                return;
            case 3:                                 /* switch 1 */
                temp_f12_2 = temp_f2_2 * temp_f2_2;
                temp_f13_2 = M2C_FIELD(arg1, f32 *, 4);
                temp_f11 = temp_f12_2 * temp_f2_2;
                temp_r4_4 = (unsigned char *)(M2C_FIELD(arg1, s32 *, 8) + (temp_r5 * 0xC));
                temp_f10_2 = lbl_80352050 + (((lbl_80352048 - temp_f13_2) * temp_f11) + ((temp_f13_2 - lbl_8035204C) * temp_f12_2));
                temp_f9 = temp_f13_2 * (((lbl_80352048 * temp_f12_2) + -temp_f11) - temp_f2_2);
                temp_f6_2 = temp_f13_2 * (temp_f11 - temp_f12_2);
                temp_f7_4 = (temp_f13_2 * temp_f2_2) + (((temp_f13_2 - lbl_80352048) * temp_f11) + (-((lbl_80352048 * temp_f13_2) - lbl_8035204C) * temp_f12_2));
                M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(temp_r4_4, f32 *, 0x24) * temp_f6_2) + ((M2C_FIELD(temp_r4_4, f32 *, 0x18) * temp_f7_4) + ((M2C_FIELD(temp_r4_4, f32 *, 0) * temp_f9) + (M2C_FIELD(temp_r4_4, f32 *, 0xC) * temp_f10_2))));
                M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(temp_r4_4, f32 *, 0x28) * temp_f6_2) + ((M2C_FIELD(temp_r4_4, f32 *, 0x1C) * temp_f7_4) + ((M2C_FIELD(temp_r4_4, f32 *, 4) * temp_f9) + (M2C_FIELD(temp_r4_4, f32 *, 0x10) * temp_f10_2))));
                M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(temp_r4_4, f32 *, 0x2C) * temp_f6_2) + ((M2C_FIELD(temp_r4_4, f32 *, 0x20) * temp_f7_4) + ((M2C_FIELD(temp_r4_4, f32 *, 8) * temp_f9) + (M2C_FIELD(temp_r4_4, f32 *, 0x14) * temp_f10_2))));
                return;
            }
        } else {
            temp_r0_2 = M2C_FIELD(arg1, u8 *, 0);
            temp_r5_2 = M2C_FIELD(arg1, s16 *, 2) - 1;
            switch ((s32) temp_r0_2) {              /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                M2C_STRUCT_COPY(arg0, (const void *)(M2C_FIELD(arg1, s32 *, 8) + (temp_r5_2 * 0xC)), 0xC);
                return;
            case 1:                                 /* switch 2 */
                M2C_STRUCT_COPY(arg0, (const void *)(M2C_FIELD(arg1, s32 *, 8) + (temp_r5_2 * 0x24)), 0xC);
                return;
            case 2:                                 /* switch 2 */
                temp_r4_5 = (unsigned char *)(M2C_FIELD(arg1, s32 *, 8) + ((temp_r5_2 * 0xC) - 0xC));
                temp_f5_3 = lbl_80352054 * ((lbl_8035204C * (lbl_80352050 + (-lbl_80352050 + lbl_80352050))) + lbl_80352050);
                M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(temp_r4_5, f32 *, 0x24) * lbl_80352054) + ((M2C_FIELD(temp_r4_5, f32 *, 0x18) * temp_f5_3) + ((M2C_FIELD(temp_r4_5, f32 *, 0) * lbl_80352060) + (M2C_FIELD(temp_r4_5, f32 *, 0xC) * lbl_80352054))));
                M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(temp_r4_5, f32 *, 0x28) * lbl_80352054) + ((M2C_FIELD(temp_r4_5, f32 *, 0x1C) * temp_f5_3) + ((M2C_FIELD(temp_r4_5, f32 *, 4) * lbl_80352060) + (M2C_FIELD(temp_r4_5, f32 *, 0x10) * lbl_80352054))));
                M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(temp_r4_5, f32 *, 0x2C) * lbl_80352054) + ((M2C_FIELD(temp_r4_5, f32 *, 0x20) * temp_f5_3) + ((M2C_FIELD(temp_r4_5, f32 *, 8) * lbl_80352060) + (M2C_FIELD(temp_r4_5, f32 *, 0x14) * lbl_80352054))));
                return;
            case 3:                                 /* switch 2 */
                M2C_STRUCT_COPY(arg0, (const void *)(M2C_FIELD(arg1, s32 *, 8) + ((temp_r5_2 * 0xC) + 0xC)), 0xC);
                break;
            }
        }
    }
}

f32 fn_80103B80(void *arg0, f32 farg0, f32 farg1) {
    f32 var_f0;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f12_4;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f3;
    f32 sp14;
    f32 var_f0_2;
    f32 var_f4;
    f32 var_f7;
    f32 var_f9;
    f32 var_f9_2;
    f64 temp_f2;
    f64 temp_f2_2;
    f64 temp_f2_3;
    f64 temp_f5;
    f64 temp_f5_2;
    f64 temp_f5_3;
    f64 temp_f6;
    f64 temp_f6_2;
    f64 temp_f6_3;
    f64 temp_f6_4;
    f64 temp_f6_5;
    f64 temp_f6_6;
    s32 var_r4;
    s32 var_ctr;

    var_f4 = lbl_80352060;
    temp_f3 = (farg1 - farg0);
    temp_f3 *= lbl_80352088;
    var_f0_2 = farg0 + temp_f3;
    var_ctr = 7;
    var_r4 = 2;
    do {
        if (!(var_r4 & 1)) {
            temp_f13 = var_f0_2 * var_f0_2;
            temp_f12 = temp_f13 * var_f0_2;
            var_f9 = M2C_FIELD(arg0, f32 *, 0x10) + ((M2C_FIELD(arg0, f32 *, 0xC) * var_f0_2) + ((M2C_FIELD(arg0, f32 *, 8) * temp_f13) + ((M2C_FIELD(arg0, f32 *, 0) * (temp_f12 * var_f0_2)) + (M2C_FIELD(arg0, f32 *, 4) * temp_f12))));
            if ((var_f9 < lbl_80352060) && (var_f9 > lbl_80352070)) {
                var_f9 = lbl_80352060;
            }
            if (var_f9 > lbl_80352060) {
                temp_f6 = __frsqrte(var_f9);
                temp_f6_2 = lbl_80352078 * temp_f6 * -(((f64) var_f9 * (temp_f6 * temp_f6)) - lbl_80352080);
                temp_f6_3 = lbl_80352078 * temp_f6_2 * -(((f64) var_f9 * (temp_f6_2 * temp_f6_2)) - lbl_80352080);
                sp14 = (f32) ((f64) var_f9 * (lbl_80352078 * temp_f6_3 * -(((f64) var_f9 * (temp_f6_3 * temp_f6_3)) - lbl_80352080)));
                var_f9 = sp14;
            }
            var_f4 += lbl_80352058 * var_f9;
        } else {
            temp_f13_2 = var_f0_2 * var_f0_2;
            temp_f12_2 = temp_f13_2 * var_f0_2;
            var_f9_2 = M2C_FIELD(arg0, f32 *, 0x10) + ((M2C_FIELD(arg0, f32 *, 0xC) * var_f0_2) + ((M2C_FIELD(arg0, f32 *, 8) * temp_f13_2) + ((M2C_FIELD(arg0, f32 *, 0) * (temp_f12_2 * var_f0_2)) + (M2C_FIELD(arg0, f32 *, 4) * temp_f12_2))));
            if ((var_f9_2 < lbl_80352060) && (var_f9_2 > lbl_80352070)) {
                var_f9_2 = lbl_80352060;
            }
            if (var_f9_2 > lbl_80352060) {
                temp_f6_4 = __frsqrte(var_f9_2);
                temp_f6_5 = lbl_80352078 * temp_f6_4 * -(((f64) var_f9_2 * (temp_f6_4 * temp_f6_4)) - lbl_80352080);
                temp_f6_6 = lbl_80352078 * temp_f6_5 * -(((f64) var_f9_2 * (temp_f6_5 * temp_f6_5)) - lbl_80352080);
                sp10 = (f32) ((f64) var_f9_2 * (lbl_80352078 * temp_f6_6 * -(((f64) var_f9_2 * (temp_f6_6 * temp_f6_6)) - lbl_80352080)));
                var_f9_2 = sp10;
            }
            var_f4 += lbl_80352048 * var_f9_2;
        }
        var_f0_2 += temp_f3;
        var_r4 += 1;
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_f12_3 = farg0 * farg0;
    temp_f11 = temp_f12_3 * farg0;
    var_f0 = ((M2C_FIELD(arg0, f32 *, 0xC) * farg0) + ((M2C_FIELD(arg0, f32 *, 8) * temp_f12_3) + ((M2C_FIELD(arg0, f32 *, 0) * (temp_f11 * farg0)) + (M2C_FIELD(arg0, f32 *, 4) * temp_f11))));
    var_f0 += M2C_FIELD(arg0, f32 *, 0x10);
    if ((var_f0 < lbl_80352060) && (var_f0 > lbl_80352070)) {
        var_f0 = lbl_80352060;
    }
    if (var_f0 > lbl_80352060) {
        temp_f5 = __frsqrte(var_f0);
        temp_f5_2 = lbl_80352078 * temp_f5 * -(((f64) var_f0 * (temp_f5 * temp_f5)) - lbl_80352080);
        temp_f5_3 = lbl_80352078 * temp_f5_2 * -(((f64) var_f0 * (temp_f5_2 * temp_f5_2)) - lbl_80352080);
        temp_f0 = (f32) ((f64) var_f0 * (lbl_80352078 * temp_f5_3 * -(((f64) var_f0 * (temp_f5_3 * temp_f5_3)) - lbl_80352080)));
        spC = temp_f0;
        var_f0 = temp_f0;
    }
    temp_f12_4 = farg1 * farg1;
    temp_f11_2 = temp_f12_4 * farg1;
    var_f7 = M2C_FIELD(arg0, f32 *, 0x10) + ((M2C_FIELD(arg0, f32 *, 0xC) * farg1) + ((M2C_FIELD(arg0, f32 *, 8) * temp_f12_4) + ((M2C_FIELD(arg0, f32 *, 0) * (temp_f11_2 * farg1)) + (M2C_FIELD(arg0, f32 *, 4) * temp_f11_2))));
    if ((var_f7 < lbl_80352060) && (var_f7 > lbl_80352070)) {
        var_f7 = lbl_80352060;
    }
    if (var_f7 > lbl_80352060) {
        temp_f2 = __frsqrte(var_f7);
        temp_f2_2 = lbl_80352078 * temp_f2 * -(((f64) var_f7 * (temp_f2 * temp_f2)) - lbl_80352080);
        temp_f2_3 = lbl_80352078 * temp_f2_2 * -(((f64) var_f7 * (temp_f2_2 * temp_f2_2)) - lbl_80352080);
        sp8 = (f32) ((f64) var_f7 * (lbl_80352078 * temp_f2_3 * -(((f64) var_f7 * (temp_f2_3 * temp_f2_3)) - lbl_80352080)));
        var_f7 = sp8;
    }
    return (temp_f3 * (var_f4 + var_f0 + var_f7)) / lbl_8035204C;
}

f32 splArcLengthGetParameter(void *arg0, f32 farg0) {
    u32 saved_reg_f26;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f25;
    f32 var_f26;
    f32 var_f27;
    f32 var_f28;
    s32 temp_r0_2;
    s32 var_r30;
    u8 temp_r0;
    u8 *temp_r4;
    u8 *var_r3;

    var_f26 = saved_reg_f26;
    var_f28 = 0.0f;
    var_f27 = 1.0f;
    var_r30 = 0;
    if (farg0 <= 0.0f) {
        return 0.0f;
    }
    if (farg0 >= 1.0f) {
        return 1.0f;
    }
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x10);
    var_r3 = temp_r4;
    while (M2C_FIELD(var_r3, f32 *, 4) < farg0) {
        var_r3 += 4;
        var_r30 += 1;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0);
    if ((s32) temp_r0 != 0) {
        if (((s32) temp_r0 >= 0) && ((s32) temp_r0 < 4)) {
            var_f25 = M2C_FIELD(arg0, f32 *, 0xC) * (farg0 - *(temp_r4 + (var_r30 * 4)));
            while (1) {
                var_f0 = var_f28 - var_f27;
                if (var_f0 < 0.0f) {
                    var_f0 = -var_f0;
                }
                if (var_f0 >= 0.00001f) {
                    var_f26 = (var_f28 + var_f27) * 0.5f;
                    /* draft: did not compile: temp_f1 = (void *)((void *)((void *)((void *)((void *)((void *)((void *)((void *)(fn_80103B80(M2C_FIELD(arg0, s32 *, 0x14) + (var_r30 * 0x14), var_f28, var_f26))))))))); */
                    if (var_f25 < (0.00001f + temp_f1)) {
                        var_f27 = var_f26;
                    } else {
                        var_f28 = var_f26;
                        var_f25 -= temp_f1;
                    }
                    continue;
                }
                break;
            }
        }
    } else {
        temp_r0_2 = var_r30 * 4;
        temp_f2 = *(temp_r4 + temp_r0_2);
        var_f26 = (farg0 - temp_f2) / (M2C_FIELD((temp_r4 + temp_r0_2), f32 *, 4) - temp_f2);
    }
    return (var_f26 + (f32) var_r30) / ((f32) M2C_FIELD(arg0, u16 *, 2) - 1.0f);
}













