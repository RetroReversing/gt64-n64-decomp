#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern void *D_80162750;
extern char D_80162758[];
extern s32 func_80029ED8;
void func_80026DEC(void *, u16);
void func_800276E4(void *);
void func_80028604(void *, s32);
s32 func_80031B90(s16);

void func_80029DFC(void) {
    void *temp_s0;

    temp_s0 = (*(u16 *)((s8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    *(u16 *)((s8 *)temp_s0 + 0xA) = 0xFFFF;
    *(s16 *)((s8 *)temp_s0 + 0xC) = 0;
    *(s8 *)((s8 *)temp_s0 + 1) = 0;
    *(s32 *)((s8 *)temp_s0 + 0x10) = *(s32 *)((s8 *)D_80162750 + 0x14);
    *(u16 *)((s8 *)temp_s0 + 0xE) = *(u16 *)((s8 *)D_80162750 + 0x58);
    func_80026DEC(temp_s0, *(u16 *)((s8 *)temp_s0 + 0xC));
    func_800276E4(temp_s0);
    func_80028604(temp_s0, func_80031B90((s16) *(u16 *)((s8 *)D_800DB5D0 + 0x22)));
    if (*(s16 *)((s8 *)temp_s0 + 8) < 0) {
        *(s16 *)((s8 *)temp_s0 + 6) = 0;
    }
    *(s16 *)((s8 *)temp_s0 + 8) = 0;
    *(s32 **)D_800DB5D0 = &func_80029ED8;
}

