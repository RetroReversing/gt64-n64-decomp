#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union Transform64 {
    s32 words[16];
    s64 align;
} Transform64;

typedef struct SceneState {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x30];
    Transform64 transform;
} SceneState;

void guMtxXFML(Transform64 *, f32, f32, f32, f32 *, f32 *, f32 *);

/* Transforms a point (x, y, z) by the source object's matrix and stores its world position, offset from the source origin, in dest. */ void func_80041ACC(SceneState *dest, SceneState *src, f32 x, f32 y, f32 z) {
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;

    guMtxXFML(&src->transform, x, y, z, &offsetX, &offsetY, &offsetZ);
    dest->x = src->x + (f64)offsetX;
    dest->y = src->y + (f64)offsetY;
    dest->z = src->z + (f64)offsetZ;
}

