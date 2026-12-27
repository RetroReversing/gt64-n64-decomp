#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define OFF(p, t, o) (*(t *)((u8 *)(p) + (o)))

void func_8000CD84(void *, s32, s32, s32, s32);
void func_80042480(s32, s32, s32);
void func_8000172C(void);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;

void func_80022C80(void) {
    s32 flags;
    s32 kind;

    if (!(OFF(D_800DB5D0, s32, 0x1C) & 0x10)) {
        D_800DB5D4 = OFF(D_800DB5D0, u8 *, 0xC);
        kind = OFF(D_800DB5D4, u16, 0x22);
        if (kind == 1) {
            func_8000CD84(D_800DB5D0 + 0x120, 0x78, 0x30, 7, 8);
            func_8000CD84(D_800DB5D0 + 0x130, 0x78, 0x98, 7, 6);
        } else if (kind == 2) {
            func_8000CD84(D_800DB5D0 + 0x130, 0x78, 0x30, 7, 6);
            func_8000CD84(D_800DB5D0 + 0x120, 0x78, 0x98, 7, 8);
        }
    }
    flags = OFF(D_800DB5D0, s32, 0x1C);
    if (!(flags & 0x1F)) {
        func_80042480(4, 0x1F, 0x80);
        flags = OFF(D_800DB5D0, s32, 0x1C);
    }
    OFF(D_800DB5D0, s32, 0x1C) = flags + 1;
    if (OFF(D_800DB5D0, s32, 0x1C) >= 0x60) {
        OFF(D_800DB5D0, void *, 0) = func_8000172C;
    }
}

