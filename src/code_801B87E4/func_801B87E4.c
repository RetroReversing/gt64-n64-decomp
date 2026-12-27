#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { f32 v[16]; } Tbl801C1694;
extern Tbl801C1694 D_801C1694;
extern s32 D_801C1670[];
extern u16 D_800E8868;
extern f64 D_801CB088;
extern s32 D_8015FC4C[];
extern u16 D_800E885A[];
extern s16 D_8015FC3A;
extern u16 D_8015FD64;
extern f32 D_800919D8[];
extern f32 D_80091A48[];
extern s32 D_800E8830;
u32 guRandom(void);

void func_801B87E4(void) {
    Tbl801C1694 tbl = D_801C1694;
    s32 x = D_801C1670[D_800E8868];
    f64 k = D_801CB088;
    f32 d = x;
    s32 i;
    f32 r;
    s32 v;

    for (i = 0; i < 7; i++) {
        v = guRandom() + D_800E8830;
        r = D_800919D8[D_800E885A[i] - 1];
        r *= D_80091A48[D_8015FC3A];
        if (D_8015FD64 != 7) {
            r *= tbl.v[v & 0xF];
        } else {
            r *= tbl.v[v & 7];
            r *= k;
        }
        v %= 1000;
        D_8015FC4C[i] = (s32) (d * (1.0 - r)) + x + v;
    }
}

