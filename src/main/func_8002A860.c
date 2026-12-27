#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 func_80029BBC(void *);
extern void func_8002A59C(void *);
extern u8 *D_800DB5D0;
extern s16 D_801626F0;
extern u8 D_80162758[];
extern s32 func_8002A900;

void func_8002A860(void) {
    u8 *p;
    s32 idx;

    idx = *(u16 *)(D_800DB5D0 + 0x22);
    idx = idx - 1;
    p = D_80162758 + idx * 0xA8;
    if (func_80029BBC(p) != 0) {
        *(f32 *)(p + 0x54) = 0.0f;
        D_801626F0 = 0;
        *(f32 *)(D_800DB5D0 + 0x154) = 0.0f;
        *(f32 *)(D_800DB5D0 + 0x158) = 0.0f;
        *(s32 *)D_800DB5D0 = (s32)&func_8002A900;
    }
    func_8002A59C(p);
}

