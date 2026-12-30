#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Point3;

/* Returns 1 if segment A (segAStart-segAEnd) crosses segment B in the XZ plane, 0 if they are parallel or do not cross. */ s32 func_8003A6D8(Point3 *segAStart, Point3 *segAEnd, Point3 *segBStart, Point3 *segBEnd) {
    f64 ax = segAStart->x;
    f64 az = segAStart->z;
    f64 cx = segBStart->x;
    f64 bx = segAEnd->x;
    f64 cz = segBStart->z;
    f64 bz = segAEnd->z;
    f64 dx_ = segBEnd->x;
    f64 dz_ = segBEnd->z;
    f64 p = (bx - ax) * (dz_ - cz);
    f64 q = (bz - az) * (dx_ - cx);
    f64 divisor;
    f64 first, second;

    divisor = p - q;
    if (p == q) return 0;
    first = ((az - cz) * (dx_ - cx) - (ax - cx) * (dz_ - cz)) / divisor;
    second = ((az - cz) * (bx - ax) - (ax - cx) * (bz - az)) / divisor;
    if ((first >= 0.0) & (first <= 1.0) & (second >= 0.0) & (second <= 1.0)) return 1;
    return 0;
}

