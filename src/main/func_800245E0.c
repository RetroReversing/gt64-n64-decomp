#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8000C25C(f64, f64);
f32 func_8004FD40(f32);
extern f64 D_800AAE10;

typedef struct {
    u8 pad[8];
    f64 x1;
    f64 y1;
    f64 z1;
    f64 x2;
    f64 y2;
    f64 z2;
} Pair;

f64 func_800245E0(Pair *arg0) {
    f64 horiz = (arg0->x1 - arg0->x2) * (arg0->x1 - arg0->x2) + (arg0->z1 - arg0->z2) * (arg0->z1 - arg0->z2);
    f64 res = (arg0->y1 - arg0->y2) * (arg0->y1 - arg0->y2);
    if (horiz != 0.0) {
        res = func_8004FD40((f32)((f64)(func_8000C25C(res, horiz) / 180.0f) * D_800AAE10)) * 240.0f;
    } else {
        res = 0.0;
    }
    return res;
}

