#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

void func_8000CD84(s8 *, s32, s32, s16, s16);
extern void *D_800DB5D0;

void func_80014D78(s16 row) {
    s32 remaining;
    s8 *lines;
    s32 y;

    lines = M2C_FIELD(D_800DB5D0, s8 **, 0x14C);
    y = 0x28;
    if (row >= 5) {
        remaining = 4;
        row -= 4;
    } else {
        remaining = row;
        row = 0;
    }
    if (remaining > 0) {
        do {
            func_8000CD84(((row & 0x1F) * 0x10) + lines, 0x18, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + (f32) y), 0, 0);
            remaining -= 1;
            row += 1;
            y += 8;
        } while (remaining > 0);
    }
}

