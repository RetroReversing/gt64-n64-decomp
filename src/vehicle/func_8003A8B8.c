#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Point3;
typedef struct { f64 x, y, z, w; } Point4;
s32 segmentsIntersectXZ(Point4 *, Point4 *, Point4 *, Point4 *);

// Returns a bitmask with bit i set when edge i of quad A (in XZ) crosses any
// edge of quad B.
s32 func_8003A8B8(Point3 *quadA, Point3 *quadB) {
    u16 i;
    u16 j;
    Point4 a, b, c, d;
    s32 mask;

    mask = 0;
    for (i = 0; i < 4; i++) {
        a.x = quadA[i & 3].x;
        a.z = quadA[i & 3].z;
        b.x = quadA[(i + 1) & 3].x;
        b.z = quadA[(i + 1) & 3].z;
        for (j = 0; j < 4; j++) {
            c.x = quadB[j & 3].x;
            c.z = quadB[j & 3].z;
            d.x = quadB[(j + 1) & 3].x;
            d.z = quadB[(j + 1) & 3].z;
            if (segmentsIntersectXZ(&a, &b, &c, &d) != 0) {
                mask |= 1 << i;
                break;
            }
        }
    }
    return mask;
}
