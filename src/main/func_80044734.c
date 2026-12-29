#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80043BFC(s32, s32);
extern s16 D_800F1398[];
typedef struct {
    union {
        u32 w;
        struct {
            u8 a : 4;
            u8 b : 4;
            u8 b1;
            u8 b2;
            u8 b3;
        } f;
    } u;
    u8 pad[0x14];
} Entry;
extern Entry D_8019A2E0[];
s32 func_80044734(u16 arg0, s16 arg1) {
    Entry *p;
    arg1 = D_800F1398[arg1];
    p = &D_8019A2E0[arg1];
    if ((p->u.w >> 0x1C) == 0) {
        return 2;
    }
    p->u.f.b = arg0;
    if (arg0 != 0) {
        p->u.f.b1 = 0;
        p->u.f.b2 = 0;
        func_80043BFC(0, arg1);
    }
    return 0;
}

