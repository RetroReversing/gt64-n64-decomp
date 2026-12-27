#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

extern Position *D_800DB5D0;
f64 func_8002FEE4(f64, f64, f64);
f64 func_8002FB58(f64);
void func_8002FAB4(f64 *, f64 *, f64, f64);

void func_8002DFA8(Object *object, f64 initial_speed, f64 distance) {
    f64 speed;
    f64 delta;
    f64 half;
    f64 normalized;
    f64 x;
    f64 z;

    speed = object->parameters->factor;
    delta = func_8002FEE4(initial_speed, distance, speed);
    half = delta * 0.5;
    normalized = func_8002FB58(object->angle + half);
    func_8002FAB4(&x, &z, distance, normalized);
    D_800DB5D0->x += x;
    D_800DB5D0->z += z;
    func_8002FB58(object->angle + delta);
}

