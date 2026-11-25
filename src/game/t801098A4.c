/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

s32 hsdNew(M2C_UNK *);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK lbl_802AA268;
extern M2C_UNK lbl_80350280;
extern M2C_UNK lbl_8035028C;
M2C_UNK HSD_AObjRemove(s32);
extern M2C_UNK lbl_802AA228;
M2C_UNK hsdInitClassInfo(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_802AA31C;
extern M2C_UNK lbl_802AA3D0;
extern M2C_UNK lbl_80350290;
extern M2C_UNK lbl_802AA340;
extern M2C_UNK lbl_80350298;
extern M2C_UNK lbl_803502A0;
M2C_UNK HSD_ObjAllocInit(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_8031EE18;
extern M2C_UNK lbl_8031EE44;
s32 fn_80105930();
extern M2C_UNK lbl_803502A8;
extern M2C_UNK lbl_803502B0;
extern M2C_UNK lbl_803502B8;
M2C_UNK HSD_ObjFree(M2C_UNK *, s32 *);
extern M2C_UNK lbl_802AA40C;
extern M2C_UNK lbl_802AA538;
extern M2C_UNK lbl_803502C0;
f64 cos(f32, f32);
f64 sin(f32, f32);
extern f32 lbl_80352160;
extern M2C_UNK lbl_802AA428;
extern M2C_UNK lbl_802AA434;
extern M2C_UNK lbl_8031EE70;
extern M2C_UNK lbl_8031EE88;
M2C_UNK OSReport(M2C_UNK *);
extern M2C_UNK lbl_802AA450;
s32 strcmp();
extern u32 *lbl_803502D0;
extern f32 lbl_80352168;

s32 fn_80108C34(void);
u32 HSD_FogAdjLoadDesc(s32 arg0);
void HSD_FogAdjInit(void *arg0, void *arg1);
void fn_80108D78(void *arg0, s32 arg1, s32 arg2);
s32 fn_80108D98(void *arg0);
void fn_80108DB0();
void FogRelease(void *arg0);
void fn_801090AC(void);
void FogAdjInfoInit(void);
void HSD_PerfCountEnvelopeBlending(s32 arg0);
void HSD_ListInitAllocData_801091B0(void);
s32 fn_801091F4(void);
void HSD_SListAllocAndAppend(s32 arg0, s32 arg1);
s32 *HSD_SListPrependList(s32 arg0, s32 *arg1);
s32 HSD_SListRemove(s32 *arg0);
void fn_80109370(void);
s32 EulerToQuat(void *arg0, void *arg1);
void fn_801094FC(void *arg0, u32 arg1);
void _HSD_MemAlloc(void);
void fn_8010959C(void);
void fn_801095CC(void);
void HSD_Free_801095FC(void);
void HSD_Alloc(void);
void HSD_ShadowInitAllocData(void);
s32 HSD_ArchiveParse(void *arg0, s32 arg1, u32 arg2);
s32 HSD_ArchiveGetPublicAddress(void *arg0, s32 arg1);
u32 HSD_Rand(void);
f32 HSD_Randf(void);
s32 HSD_Randi(s32 arg0);






 /* draft: stub */










#pragma push
#pragma peephole off
#pragma pop










 /* draft: stub */

u32 HSD_Rand(void) {
    *lbl_803502D0 = (*lbl_803502D0 * 0x343FD) + 0x269EC3;
    return (u32) *lbl_803502D0 >> 0x10U;
}

f32 HSD_Randf(void) {
    *lbl_803502D0 = (*lbl_803502D0 * 0x343FD) + 0x269EC3;
    return (f32) ((u32) *lbl_803502D0 >> 0x10U) / 65536.0f;
}

s32 HSD_Randi(s32 arg0) {
    *lbl_803502D0 = (*lbl_803502D0 * 0x343FD) + 0x269EC3;
    return (s32) (arg0 * ((u32) *lbl_803502D0 >> 0x10U)) / 65536;
}
