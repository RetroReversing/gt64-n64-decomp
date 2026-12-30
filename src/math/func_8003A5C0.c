#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void sqrtDouble(f64);

/* Takes the square root of the squared 2D distance between (x1, y1) and (x2, y2). */ void func_8003A5C0(f64 x1, f64 y1, f64 x2, f64 y2) {
    f64 dx;
    f64 dy;

    dx = x1 - x2;
    dy = y1 - y2;
    sqrtDouble((dx * dx) + (dy * dy));
}
