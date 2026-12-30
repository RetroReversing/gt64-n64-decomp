#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 D_800ABB30;
extern f64 D_800ABB38;

/* Returns 0 if the point (x, y) is within the near threshold of (refX, refY) on both axes, 1 if within the mid threshold, otherwise 2. */ s32 func_8003A610(f64 x, f64 y, f64 refX, f64 refY) {
    f64 dy;
    f64 dx;
    s32 result;

    if (x < refX) {
        dx = -(x - refX);
    } else {
        dx = x - refX;
    }
    if (y < refY) {
        dy = -(y - refY);
    } else {
        dy = y - refY;
    }
    if ((dx < D_800ABB30) && (dy < D_800ABB30)) {
        result = 0;
    } else if ((dx < D_800ABB38) && (dy < D_800ABB38)) {
        result = 1;
    } else {
        result = 2;
    }
    return result;
}
