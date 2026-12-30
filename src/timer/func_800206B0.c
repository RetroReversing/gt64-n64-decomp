#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;
s16 trackStepToNearest(s16 *, f64, f64);

/* Finds the track point nearest to the given position, using the cached index stored in the point. */
s16 func_800206B0(NearestTrackPoint *point) {
    return trackStepToNearest(&point->nearest, point->x, point->y);
}

