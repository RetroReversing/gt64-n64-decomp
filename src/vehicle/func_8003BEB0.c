#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern f32 gSurfaceGripSurf4[];
extern f32 gWheelSurfaceValues_Type2[];
extern f32 gWheelSurfaceValues_Type1[];
extern f32 gSurfaceGripSurf5[];
extern f32 gSurfaceDefaultValues[];

/* Looks up a per-surface wheel value (grip or drag multiplier) from the table for the given surface type. Unknown surface types use the default table. */ f32 func_8003BEB0(u16 surfaceType, u16 index) {
    u16 temp_t6;
    s32 temp_t7;
    f32 value;

    temp_t6 = surfaceType;
    temp_t7 = index & 0xFFFF;

    switch (temp_t6) {
    case 4:
        value = gSurfaceGripSurf4[index];
        break;
    case 2:
        value = gWheelSurfaceValues_Type2[index];
        break;
    case 1:
        value = gWheelSurfaceValues_Type1[index];
        break;
    case 5:
        value = gSurfaceGripSurf5[index];
        break;
    case 0:
        value = gSurfaceDefaultValues[index];
        break;
    default:
        value = gSurfaceDefaultValues[index];
        break;
    }
    return value;
}

