#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f32 atan2Degrees(f64, f64);
f32 sinRadians(f32);
extern f64 kEventHeightPiDouble;

typedef struct {
    u8 pad[8];
    f64 x1;
    f64 y1;
    f64 z1;
    f64 x2;
    f64 y2;
    f64 z2;
} Pair;

/* Returns the height offset between two points: 240 times the sine of the elevation angle, or 0 when they share an X/Z position. */ f64 func_800245E0(Pair *points) {
    f64 horizDistSq = (points->x1 - points->x2) * (points->x1 - points->x2) + (points->z1 - points->z2) * (points->z1 - points->z2);
    f64 heightOffset = (points->y1 - points->y2) * (points->y1 - points->y2);
    if (horizDistSq != 0.0) {
        heightOffset = sinRadians((f32)((f64)(atan2Degrees(heightOffset, horizDistSq) / 180.0f) * kEventHeightPiDouble)) * 240.0f;
    } else {
        heightOffset = 0.0;
    }
    return heightOffset;
}

