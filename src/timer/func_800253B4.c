#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct TrackPoint {
    f32 x;
    f32 z;
} TrackPoint;

typedef struct TrackHeadingSource {
    u8 pad00[8];
    const TrackPoint *points;
    u8 pad0C[0xA];
    u16 count;
} TrackHeadingSource;

extern TrackHeadingSource *gTrackPath;
extern f32 gTrackHeadingDeg[255];

f32 atan2Degrees(f64, f64);

/* Fills gTrackHeadingDeg with the heading in degrees of each segment of the track path, closing the loop back to the first point. */ void func_800253B4(void) {
    const TrackPoint *point = gTrackPath->points;
    f32 *headingOut = gTrackHeadingDeg;
    f64 dx;
    f64 dz;
    f64 startX;
    f64 startZ;
    s32 i;
    s32 edgeCount = gTrackPath->count;

    startX = (f64)(point->x * 2);
    startZ = (f64)(point->z * 2);
    for (i = 0; i < edgeCount - 1; i++) {
        dx = (f64)(point->x * 2);
        dz = (f64)(point->z * 2);
        point++;
        dx = (f64)(point->x * 2) - dx;
        dz = (f64)(point->z * 2) - dz;
        *headingOut++ = atan2Degrees(dx, dz);
    }
    dx = (f64)(point->x * 2) - dx;
    dz = (f64)(point->z * 2) - dz;
    *headingOut = atan2Degrees(startX - dx, startZ - dz);
}

