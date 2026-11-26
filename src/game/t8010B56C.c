/* Automatic first draft: m2c output made compilable. Not matching yet. */
#include "draft.h"

M2C_UNK OSReport(void *, u32);
void *HSD_SListAllocAndAppend();
void *HSD_SListRemove(void *);
f32 HSD_Randf();
s32 HSD_Randi(s32);
M2C_UNK __assert(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK HSD_Panic(M2C_UNK *, M2C_UNK, M2C_UNK *);
f64 ArcTan(f32);
f64 cos(f32);
f64 sin(f32);
f64 tan(f32);
f64 acos(f32);
f64 ArcSin(f32);
f64 ArcTan2();
f64 fn_80156E50(f32);
f64 fn_80156E70(f32, f32);
f64 fn_80156E90(f32);
f64 Pow(f32, f32);
extern M2C_UNK lbl_802AA498;
extern M2C_UNK lbl_803502D8;
extern M2C_UNK lbl_803502DC;
extern f32 lbl_80352178;
extern f64 lbl_80352180;
extern f64 lbl_80352188;
extern f64 lbl_80352190;
extern f64 lbl_80352198;
extern f32 lbl_803521A0;
extern f32 lbl_803521A4;
extern M2C_UNK lbl_802AA574;
extern M2C_UNK lbl_802AA5AC;
extern M2C_UNK lbl_803502E8;
void *_HSD_MemAlloc(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK lbl_802AA640;
extern void *lbl_80350CF8;
extern s32 lbl_80350CFC;
extern M2C_UNK lbl_802AA538[];
extern s32 lbl_80350D00;
extern M2C_UNK lbl_802AA670;
extern M2C_UNK lbl_803502F0;
s32 HSD_HashSearch(u32, M2C_UNK);

f32 HSD_ByteCodeEval(u8 *arg0, s32 arg1, u32 arg2, M2C_UNK arg_sp0);
void hsdInitClassInfo(void *arg0, void *arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5);
s32 GetMemoryEntry(s32 arg0);
M2C_UNK *hsdAllocMemPiece(s32 arg0);
void hsdFreeMemPiece(M2C_UNK *arg0, s32 arg1);
void _hsdClassAlloc(void *arg0);
s32 _hsdClassInit(void);
void fn_8010B4FC(void);
void _hsdClassDestroy(M2C_UNK *arg0);
void _hsdClassAmnesia(void *arg0);
void _hsdClassInfoInit(void);
void **hsdNew(void *arg0);
s32 hsdChangeClass(void **arg0, void *arg1);
s32 hsdSearchClassInfo(s32 arg0);



 /* draft: stub */

 /* draft: stub */


#pragma push
#pragma dont_inline on
#pragma pop



 /* draft: stub */

void _hsdClassAmnesia(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    if (arg0 == lbl_802AA538) {
        lbl_80350CFC = 0;
        lbl_80350CF8 = 0;
        lbl_80350D00 = 0;
    }
}




