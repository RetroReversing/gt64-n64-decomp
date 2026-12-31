#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 *findTargetTrackEntry(void); /* matched callee */
s32 updateEventCamera(void); /* matched callee */
void updateEventTimerCameraTrack(void *); /* matched callee */
s16 findNearestTrackNodeForPoint(void *); /* matched callee */
s16 findNearestTrackPoint(void *); /* matched callee */
s16 func_8001DB58(void *, M2C_UNK *);               /* extern */
void updateTrackNeighbors(s32, s32); /* matched callee */
void updateTargetByKind(void *);          /* extern */
extern M2C_UNK gEventTimerCameraConfig;
extern u16 gEventTimerRefDistance;
extern M2C_UNK D_8008E8F0;
typedef struct { f64 x; f64 y; f64 z; } Vec3d;
Vec3d gEventTimerCameraPos = { 0.0, 0.0, 0.0 };
extern s16 gEventTimerFreeCamNearestPoint;
extern s16 D_8008E946;
extern void *gEventTimer;
extern void *eventTimerTarget;
extern u16 padButtonsPressed;
extern void *gEventTimerRoot;

/* Per-frame event timer camera: when the camera flag at 0x174 is set, follows the track toward the target; otherwise runs the free camera and tracks the nearest track point. */ void func_8001C4A4(void) {
    void *focus;
    s16 followTimer;
    s32 nearestPoint;
    s32 nearestNode;
    Vec3d *camPos = &gEventTimerCameraPos;

    if (padButtonsPressed & 0xD) {
        M2C_FIELD(gEventTimer, s8 *, 0x174) = 0;
    } else if (padButtonsPressed & 2) {
        M2C_FIELD(gEventTimer, s8 *, 0x174) = 1;
    }
    followTimer = M2C_FIELD(gEventTimer, s16 *, 0x19A);
    if (followTimer > 0) {
        M2C_FIELD(gEventTimer, s16 *, 0x19A) = (s16) (followTimer - 1);
        focus = M2C_FIELD(gEventTimer, M2C_UNK **, 0x19C);
    } else {
        focus = gEventTimerRoot;
        if (M2C_FIELD(gEventTimer, s16 *, 0x162) < 2) {
            focus = eventTimerTarget;
        }
        M2C_FIELD(gEventTimer, M2C_UNK **, 0x19C) = focus;
        M2C_FIELD(gEventTimer, s16 *, 0x19A) = 0xF;
    }
    if (M2C_FIELD(gEventTimer, u8 *, 0x174) != 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0x120) = &D_8008E8F0;
        M2C_FIELD(gEventTimer, s16 *, 0x15C) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15E);
        updateEventTimerCameraTrack(focus);
        M2C_FIELD(eventTimerTarget, M2C_UNK **, 0x108) = findTargetTrackEntry();
        M2C_FIELD(eventTimerTarget, f32 *, 0x10C) = (f32) M2C_FIELD(gEventTimer, f32 *, 0x64);
        M2C_FIELD(eventTimerTarget, f32 *, 0x110) = (f32) M2C_FIELD(gEventTimer, f32 *, 0x5C);
        M2C_FIELD(gEventTimer, s16 *, 0x15E) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
        updateTargetByKind(&gEventTimerCameraConfig);
        nearestPoint = findNearestTrackPoint(&gEventTimerCameraConfig);
        updateTrackNeighbors(nearestPoint, M2C_FIELD(gEventTimer, s16 *, 0x160));
        M2C_FIELD(gEventTimer, s16 *, 0x160) = (s16) nearestPoint;
        gEventTimerRefDistance = M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
        return;
    }
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x120) = &gEventTimerCameraConfig;
    M2C_FIELD(gEventTimer, s16 *, 0x15C) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x160);
    updateEventCamera();
    M2C_FIELD(gEventTimer, s16 *, 0x160) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
    D_8008E946 = func_8001DB58(focus, &D_8008E8F0);
    camPos->x = M2C_FIELD(focus, f64 *, 0x40);
    camPos->y = M2C_FIELD(focus, f64 *, 0x48);
    camPos->z = M2C_FIELD(focus, f64 *, 0x50);
    nearestNode = findNearestTrackNodeForPoint(&D_8008E8F0);
    nearestPoint = nearestNode;
    updateTrackNeighbors(nearestNode, M2C_FIELD(gEventTimer, s16 *, 0x15E));
    M2C_FIELD(gEventTimer, s16 *, 0x15E) = (s16) nearestPoint;
    gEventTimerFreeCamNearestPoint = (s16) nearestPoint;
}

