/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

extern M2C_UNK lbl_8031D320;
u32 VIGetTvFormat(M2C_UNK *);
M2C_UNK VISetPreRetraceCallback();
M2C_UNK VISetPostRetraceCallback(M2C_UNK *);
M2C_UNK VIInit();
M2C_UNK VIConfigure(M2C_UNK *);
M2C_UNK VIFlush();
M2C_UNK VISetBlack(s32);
M2C_UNK GXSetDrawDoneCallback(M2C_UNK *, M2C_UNK *);
M2C_UNK HSD_VICopyEFB2XFBPtr(M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK HSD_VIPreRetraceCB;
extern M2C_UNK HSD_VIPostRetraceCB;
extern M2C_UNK HSD_VIGXDrawDoneCB;
extern M2C_UNK lbl_8031E920;
s32 fn_800C7DB8();
M2C_UNK fn_800D34DC();
s32 fn_800D37F4(u16 *);
extern M2C_UNK lbl_801DA8E8;
extern f32 lbl_80351FE8;
extern f64 lbl_80351FF0;
extern f64 lbl_80351FF8;
extern f32 lbl_80352000;
f64 ArcTan2(f64, f64);
extern f32 lbl_80352010;
extern f32 lbl_80352014;
extern f32 lbl_80352018;
extern f64 lbl_80352020;
extern f64 lbl_80352028;
extern f64 lbl_80352030;
extern f64 lbl_80352038;
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
extern M2C_UNK lbl_8031E954;
M2C_UNK fn_800D35DC();
M2C_UNK fn_801034BC(s32, s32, M2C_UNK *, s32, s32, s32);
extern M2C_UNK lbl_802A9EE0;
extern M2C_UNK lbl_802A9F24;
extern M2C_UNK lbl_8031EB78;
M2C_UNK PADControlMotor(s32, M2C_UNK);

void HSD_VISetBlack(s32 arg0);
void HSD_VIInit(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 PadGetResetSwitch(void);
void fn_80101754(void);
void fn_80101A00(void *arg0);
void fn_801021B4(void *arg0);
void fn_801026BC(M2C_UNK arg_sp0);
void fn_80102B40(void);
void fn_80102CE8(void);
void fn_80102D10(s8 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);
void fn_80102F7C(u8 arg0);
void PadRumbleOffN(u8 arg0);
void PadRumbleOffH(u8 arg0);
void HSD_PadRumbleRemoveId(u8 arg0, u32 arg1);
s32 HSD_PadRumbleAdd(u8 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, M2C_UNK arg_sp0);
s32 HSD_PadRumbleInterpret1(void *arg0, u8 *arg1);
void fn_80103394(M2C_UNK arg_sp0);







 /* draft: stub */


#pragma push
#pragma dont_inline on
#pragma pop








void fn_80103394(M2C_UNK arg_sp0) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r28;
    M2C_UNK *var_r29;
    M2C_UNK *var_r30;
    M2C_UNK *var_r3;
    s32 var_r27;
    u8 temp_r3;

    var_r27 = 0;
    var_r30 = &lbl_8031EB78;
    do {
        M2C_FIELD(var_r30, u8 *, 1) = (u8) M2C_FIELD(var_r30, u8 *, 2);
        var_r29 = M2C_FIELD(var_r30, M2C_UNK **, 8);
loop_8:
        if (var_r29 != NULL) {
            temp_r28 = (long *)(*var_r29);
            if (HSD_PadRumbleInterpret1(var_r29, (unsigned char *)(var_r30 + 1)) != 0) {
                var_r3 = var_r30 + 8;
loop_5:
                temp_r0 = (long *)(*var_r3);
                if (temp_r0 != var_r29) {
                    var_r3 = temp_r0;
                    goto loop_5;
                }
                *var_r3 = *var_r29;
                M2C_FIELD(var_r30, u16 *, 4) = (u16) (M2C_FIELD(var_r30, u16 *, 4) - 1);
                *var_r29 = (long)(M2C_FIELD(&lbl_8031E920, M2C_UNK **, 0x30));
                M2C_FIELD(&lbl_8031E920, M2C_UNK **, 0x30) = var_r29;
            }
            var_r29 = temp_r28;
            goto loop_8;
        }
        temp_r3 = M2C_FIELD(var_r30, u8 *, 1);
        if (temp_r3 != (u8) M2C_FIELD(var_r30, u8 *, 0)) {
            switch ((s32) temp_r3) {                /* irregular */
            case 0:
                PADControlMotor(var_r27, 2);
                break;
            case 1:
                PADControlMotor(var_r27, 0);
                break;
            case 2:
                PADControlMotor(var_r27, 1);
                break;
            }
            M2C_FIELD(var_r30, u8 *, 0) = (u8) M2C_FIELD(var_r30, u8 *, 1);
        }
        var_r27 += 1;
        var_r30 += 0xC;
    } while (var_r27 < 4);
}
