#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_80023944(void);

extern f32 D_800AADE0;
extern u16 D_800DB24A;
extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_80023884(void) {
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = *(s32 *)((s8 *)D_800DB5D0 + 0x1C) - D_800DB24A;
    if (*(s32 *)((s8 *)D_800DB5D0 + 0x1C) <= 0) {
        D_800DB5D4 = *(void **)((s8 *)D_800DB5D0 + 0xC);
        if ((f64) *(f32 *)((s8 *)D_800DB5D4 + 0x124) == 1.0) {
            *(f32 *)((s8 *)D_800DB5D0 + 0x6C) = 8.0f;
        } else {
            *(f32 *)((s8 *)D_800DB5D0 + 0x6C) = D_800AADE0;
        }
        *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0x1E;
        *(void **)D_800DB5D0 = (void *) func_80023944;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
