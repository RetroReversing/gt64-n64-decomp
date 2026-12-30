#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define OFF(p, t, o) (*(t *)((u8 *)(p) + (o)))

void guRotate(void *, f32, f32, f32, f32);
void guMtxCatL(void *, void *, void *);
void guMtxXFML(void *, s32, s32, s32, f32 *, f32 *, f32 *);
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;

/* Updates the event timer's pose: moves it to its child's position plus a rotated offset, and composes the child's rotation into its own matrix. */ void func_80036404(void) {
    u8 *angles;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 rotX[0x40];
    u8 rotZ[0x40];
    u8 rotXZ[0x40];

    eventTimerTarget = OFF(gEventTimer, u8 *, 0xC);
    do { do { angles = gEventTimer + 0x120; } while (0); } while (0);
    guMtxXFML(eventTimerTarget + 0x88, OFF(angles, s32, 4), OFF(angles, s32, 8), OFF(angles, s32, 0xC), &offsetX, &offsetY, &offsetZ);
    OFF(gEventTimer, f64, 0x40) = OFF(eventTimerTarget, f64, 0x40) + (f64) offsetX;
    OFF(gEventTimer, f64, 0x48) = OFF(eventTimerTarget, f64, 0x48) + (f64) offsetY;
    OFF(gEventTimer, f64, 0x50) = OFF(eventTimerTarget, f64, 0x50) + (f64) offsetZ;
    guRotate(rotX, OFF(angles, f32, 0x14), 1.0f, 0.0f, 0.0f);
    guRotate(rotZ, OFF(angles, f32, 0x18), 0.0f, 1.0f, 0.0f);
    guMtxCatL(rotX, rotZ, rotXZ);
    guMtxCatL(rotXZ, eventTimerTarget + 0x88, gEventTimer + 0x88);
}

