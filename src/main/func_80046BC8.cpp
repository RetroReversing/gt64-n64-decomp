#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8004FD40(f32);
extern f64 D_800AD548;

void func_80046BC8(void *arg0) {
    u32 temp_v0;
    s32 v1;
    f32 ft3;
    f32 f;
    f32 result;

    temp_v0 = *(u8 *)((u8 *)arg0 + 0xE9);
    if (temp_v0 != 0) {
        v1 = *(u16 *)((u8 *)arg0 + 0xC6) - *(u8 *)((u8 *)arg0 + 0x109);
        if (v1 > 0) {
            ft3 = (f32)temp_v0;
            f = ((f32)v1 / ft3) * 2.0f;
            result = func_8004FD40((f32)((f64)f * D_800AD548)) * *(f32 *)((u8 *)arg0 + 0x44);
            *(f32 *)((u8 *)arg0 + 0x48) = result;
        }
    }
}

