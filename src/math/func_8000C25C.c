#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct AngleSample {
    f32 angle;
    f32 ratio;
} AngleSample;

extern const AngleSample gAtan2Table[];
extern f64 sAtan2MaxAngleDeg;
extern f64 sAtan2HalfTurnDeg;
extern f64 kF64Angle180Atan2;
extern f64 sFullTurnDegreesAtan2;

f64 absDouble(f64);

/* Angle in degrees of the vector (horizontal, vertical), 0 along +x, counter-clockwise.
 * Uses a table of ratio thresholds for the first quadrant and mirrors it into the others. */
f32 func_8000C25C(f64 vertical, f64 horizontal) {
    s32 tableIndex;
    f64 absVertical;
    f64 absHorizontal;
    f32 angle;

    if (horizontal == 0.0) {
        if (vertical >= 0.0) {
            return 90.0f;
        }
        return 270.0f;
    }
    if (vertical == 0.0) {
        if (horizontal >= 0.0) {
            return 0.0f;
        }
        return 180.0f;
    }

    tableIndex = 0;
    absVertical = absDouble(vertical);
    absHorizontal = absDouble(horizontal);
    while ((f64)gAtan2Table[tableIndex].angle < sAtan2MaxAngleDeg) {
        if ((f32)(absVertical / absHorizontal) <= gAtan2Table[tableIndex].ratio) {
            break;
        }
        tableIndex++;
    }
    angle = gAtan2Table[tableIndex].angle;

    if (horizontal < 0.0 && vertical > 0.0) {
        angle = (f32)(sAtan2HalfTurnDeg - (f64)angle);
    }
    if (horizontal < 0.0 && vertical < 0.0) {
        angle = (f32)((f64)angle + kF64Angle180Atan2);
    }
    if (horizontal > 0.0 && vertical < 0.0) {
        angle = (f32)(sFullTurnDegreesAtan2 - (f64)angle);
    }
    return angle;
}

