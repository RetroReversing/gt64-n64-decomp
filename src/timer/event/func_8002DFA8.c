#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[4];
    f32 factor;
} ObjectParameters;
typedef struct {
    u8 pad00[4];
    ObjectParameters *parameters;
    u8 pad08[0x3B8];
    f64 angle;
} Object;
typedef struct {
    u8 pad00[0x120];
    f64 x;
    u8 pad128[8];
    f64 z;
} Position;

extern Position *gEventTimer;
f64 computeTurnAngle(f64, f64, f64);
f64 wrapAngle360(f64);
void headingToVector(f64 *, f64 *, f64, f64);

/* Moves the event timer along a curve: turns the object's heading by an angle set by its speed factor, then steps the timer forward along the heading at the middle of that turn. */ void func_8002DFA8(Object *object, f64 initial_speed, f64 distance) {
    f64 speed;
    f64 delta;
    f64 half;
    f64 normalized;
    f64 x;
    f64 z;

    speed = object->parameters->factor;
    delta = computeTurnAngle(initial_speed, distance, speed);
    half = delta * 0.5;
    normalized = wrapAngle360(object->angle + half);
    headingToVector(&x, &z, distance, normalized);
    gEventTimer->x += x;
    gEventTimer->z += z;
    wrapAngle360(object->angle + delta);
}

