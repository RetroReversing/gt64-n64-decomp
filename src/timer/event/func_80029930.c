#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f32 atan2Degrees(f64, f64);
f32 sinRadians(f32);
f32 cosRadians(f32);
extern f64 kSeparateObjectPiF64;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Pushes objects a and b apart along the angle between them by half of spacing (or together when negative). */ void func_80029930(void *a, void *b, f32 spacing) {
    f64 deltaX;
    f64 deltaZ;
    f64 sinOffset;
    f32 angle;
    f64 cosOffset;

    deltaX = M2C_FIELD(a, f64 *, 0x40) - M2C_FIELD(b, f64 *, 0x40);
    deltaZ = M2C_FIELD(a, f64 *, 0x50) - M2C_FIELD(b, f64 *, 0x50);
    angle = (f32) ((f64) (atan2Degrees(deltaX, deltaZ) / 180.0f) * 3.141592653589793);
    spacing = spacing / 2;
    sinOffset = (f64) (sinRadians(angle) * spacing);
    M2C_FIELD(a, f64 *, 0x40) = (f64) (M2C_FIELD(a, f64 *, 0x40) + sinOffset);
    M2C_FIELD(b, f64 *, 0x40) = (f64) (M2C_FIELD(b, f64 *, 0x40) - sinOffset);
    cosOffset = (f64) (cosRadians(angle) * spacing);
    M2C_FIELD(a, f64 *, 0x50) = (f64) (M2C_FIELD(a, f64 *, 0x50) + cosOffset);
    M2C_FIELD(b, f64 *, 0x50) = (f64) (M2C_FIELD(b, f64 *, 0x50) - cosOffset);
}

