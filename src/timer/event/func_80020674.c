#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;

s16 findNearestTrackNode(s16 *, f64, f64);

/* Finds the track node nearest to the point's x/y position and stores it in the point's nearest field. */ s16 func_80020674(NearestTrackPoint *point) {
    return findNearestTrackNode(&point->nearest, point->x, point->y);
}
