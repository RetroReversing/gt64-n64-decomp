#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_8000CD84();
extern u16 D_80093790;
extern char D_80093850[];
extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_80022640(void) {
    void *temp_v0;

    D_800DB5D4 = *(void **)((s8 *)D_800DB5D0 + 0xC);
    temp_v0 = (D_80093790 * 8) + D_80093850;
    func_8000CD84(*(s32 *)((s8 *)temp_v0 + 0xBD0), *(s16 *)((s8 *)temp_v0 + 0xBD4), (s32)(*(f32 *)((s8 *)D_800DB5D4 + 0x12C) + 64.0f), 6, 1);
}

