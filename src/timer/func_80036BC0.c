#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 lerpPeriodic(f64, f64, f64, f64);
extern s32 *gCurveTables[];
extern f64 gCurveSegmentLength;
extern f64 gCurvePeriod;

/* Looks up a value on a curve at pos: interpolates between the two control points of the segment pos falls in, or returns the curve's last point when pos is past the end. */
f64 func_80036BC0(s32 curve, f64 pos, s32 unused) {
    f64 value;
    s32 segment;
    s32 *points;

    segment = (s32) (pos / gCurveSegmentLength);
    if (segment < 0x14) {
        points = gCurveTables[curve] + segment;
        value = lerpPeriodic((f64) points[0], (f64) points[1], pos, gCurvePeriod);
    } else {
        value = (f64) ((s32 *) gCurveTables[curve])[0x4C / 4];
    }
    return value;
}

