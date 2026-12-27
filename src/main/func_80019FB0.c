#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_8000CD84();
s32 func_80015504();
s32 func_80015548();
s32 func_8001E7A4();
extern u16 D_80093790;
extern char D_80093850[];
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 D_800F1318;

void func_80019FB0(void) {
    void *temp_v0;

    if (*(u8 *)((u8 *)D_800DB5D0 + 0x174) != 0) {
        func_8001E7A4(D_800DB5D4);
        *(s32 *)((u8 *)D_800DB5D4 + 0x108) = func_80015504();
        *(f32 *)((u8 *)D_800DB5D4 + 0x10C) = (f32)*(f32 *)((u8 *)D_800DB5D0 + 0x64);
        *(f32 *)((u8 *)D_800DB5D4 + 0x110) = (f32)*(f32 *)((u8 *)D_800DB5D0 + 0x5C);
    } else {
        func_80015548();
    }
    if (D_800F1318 & 0x20) {
        temp_v0 = (D_80093790 * 8) + D_80093850;
        func_8000CD84(*(s32 *)((u8 *)temp_v0 + 0xAF8), *(s16 *)((u8 *)temp_v0 + 0xAFC), *(s16 *)((u8 *)temp_v0 + 0xAFE) - 2, 5, 9);
    }
}

