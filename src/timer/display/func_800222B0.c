#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct DrawCoordinates { u8 pad00[0xC]; s16 x; s16 y; } DrawCoordinates;
typedef struct MotionDisplay {
    u8 pad00[0xC]; struct MotionDisplay *child; u8 pad10[0x30]; f64 x;
    u8 pad48[8]; f64 z; u8 pad58[8]; f32 angle; f32 baseAngle;
    u8 pad68[0x24]; DrawCoordinates *output; u8 pad90[0x90]; s16 originX; s16 originY;
} MotionDisplay;
extern MotionDisplay *gEventTimer;
extern MotionDisplay *eventTimerTarget;
extern s16 eventTimerBaseX;
extern s16 eventTimerBaseY;
extern f32 eventTimerBaseAngle;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Per-frame update: turns the child's position and angle into the event timer's screen position, stores the offsets, and updates its sprite. */ void func_800222B0(void) {
    s16 x;
    s16 y;
    DrawCoordinates *output;
    eventTimerTarget = gEventTimer->child;
    gEventTimer->angle = (f32)((f64)eventTimerTarget->baseAngle + 180.0);
    x = gEventTimer->originX + (s16)(s32)(eventTimerTarget->x / 500.0);
    y = gEventTimer->originY + (s16)(s32)(eventTimerTarget->z / 500.0);
    eventTimerBaseAngle = gEventTimer->angle;
    eventTimerBaseX = x - gEventTimer->originX;
    eventTimerBaseY = y - gEventTimer->originY;
    eventTimerUpdateSprite(1);
    output = gEventTimer->output;
    output->x = x;
    output->y = y;
    insertEventTimerDrawEntry();
}

