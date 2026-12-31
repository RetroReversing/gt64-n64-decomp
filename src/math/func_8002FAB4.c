#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f32 sinRadians(f32);
f32 cosRadians(f32);
extern f64 kPiHeadingF64;

/* Turns a heading in degrees and a length into an X/Z offset: X is sin(heading) times length, Z is cos(heading) times length. */ void func_8002FAB4(f64 *outX, f64 *outZ, f64 length, f64 headingDeg) {
    f32 radians;
    f32 lengthF;

    lengthF = (f32) length;
    radians = (f32) ((f64) ((f32) headingDeg / 180.0f) * 3.141592653589793);
    *outX = (f64) (sinRadians(radians) * lengthF);
    *outZ = (f64) (cosRadians(radians) * lengthF);
}
