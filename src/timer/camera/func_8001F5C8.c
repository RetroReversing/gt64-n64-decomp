#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef union {
    s32 m[4][4];
    s64 align;
} Mtx;

void guRotate(Mtx *, f32, f32, f32, f32);
void *buildCameraOutput(void *);
f32 atan2Degrees(f64, f64);
s16 findNearestTrackNode(s16 *, f64, f64);
f32 sqrtf(f32);
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);
extern u8 gEventTrackNodeSettings[];
extern u16 gEventTrackNodeMaxIndex;
extern f64 kEventTimerYawBias;
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern u16 repControlSlot;
extern void *gEventCameraState;
extern void *gEventTimers;
extern f64 gEventCameraFocusX;
extern f64 gEventCameraFocusY;
extern f64 gEventCameraFocusZ;

/* Each frame, points the event timer and its camera at the current track node: it reads the node's offset for the active slot, moves the timer's position to match, then refreshes the camera state and its flags. */ void func_8001F5C8(void) {
    void *slotTimer;
    void *cameraState;
    void *nodeSetting;
    f32 dist;
    s32 nodeIdx;
    f32 scale;
    f32 dx;
    f32 dz;
    f32 angle;
    f32 zOffset;
    f32 outX;
    f32 outY;
    f32 outZ;
    Mtx rotMtx;

    cameraState = gEventCameraState;
    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    M2C_FIELD(gEventTimer, void **, 0x120) = cameraState;
    if ((repControlSlot & 0x7F) != 0x7F) {
        slotTimer = *(void **) ((u8 *) &gEventTimers + ((repControlSlot & 0xF) * 4));
        nodeSetting = gEventTrackNodeSettings;
        nodeIdx = M2C_FIELD(slotTimer, u16 *, 0x16A);
        if (((s32) nodeIdx < (s32) M2C_FIELD(nodeSetting, u16 *, 0x10)) || ((s32) gEventTrackNodeMaxIndex < (s32) nodeIdx)) {
            do {
                nodeSetting = (u8 *) nodeSetting + 0x14;
            } while (((s32) nodeIdx < (s32) M2C_FIELD(nodeSetting, u16 *, 0x10)) || ((s32) M2C_FIELD(nodeSetting, u16 *, 0x12) < (s32) nodeIdx));
        }
        if (M2C_FIELD(nodeSetting, s16 *, 0xC) != 0) {
            scale = (f32) ((f64) (f32) M2C_FIELD(nodeSetting, s16 *, 0xC) / 100.0);
            dx = (f32) (M2C_FIELD(slotTimer, f64 *, 0x40) - (f64) (M2C_FIELD(nodeSetting, f32 *, 0) * 2));
            dz = (f32) (M2C_FIELD(slotTimer, f64 *, 0x50) - (f64) (M2C_FIELD(nodeSetting, f32 *, 4) * 2));
            angle = atan2Degrees((f64) dx, (f64) dz);
            dist = sqrtf((dx * dx) + (dz * dz));
            if (dist != 0.0f) {
                zOffset = dist * scale;
            } else {
                zOffset = 1.0f;
            }
            guRotate(&rotMtx, angle, 0.0f, 1.0f, 0.0f);
            guMtxXFML(&rotMtx, 0.0f, M2C_FIELD(nodeSetting, f32 *, 8), zOffset, &outX, &outY, &outZ);
            M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) (outX + (M2C_FIELD(nodeSetting, f32 *, 0) * 2));
            M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) (outZ + (M2C_FIELD(nodeSetting, f32 *, 4) * 2));
            M2C_FIELD(gEventTimer, f64 *, 0x48) = (f64) outY;
        } else {
            M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) (M2C_FIELD(nodeSetting, f32 *, 0) * 2);
            M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) (M2C_FIELD(nodeSetting, f32 *, 4) * 2);
            M2C_FIELD(gEventTimer, f64 *, 0x48) = (f64) M2C_FIELD(nodeSetting, f32 *, 8);
        }
        gEventCameraFocusX = M2C_FIELD(slotTimer, f64 *, 0x40);
        gEventCameraFocusY = M2C_FIELD(slotTimer, f64 *, 0x48) + 64.0;
        gEventCameraFocusZ = M2C_FIELD(slotTimer, f64 *, 0x50);
        M2C_FIELD(cameraState, u16 *, 0x56) = (u16) M2C_FIELD(nodeSetting, u16 *, 0xE);
    }
    nodeIdx = findNearestTrackNode((s16 *) (gEventTimer + 0x134), M2C_FIELD(gEventTimer, f64 *, 0x40), M2C_FIELD(gEventTimer, f64 *, 0x50));
    M2C_FIELD(gEventTimer, s16 *, 0x15C) = nodeIdx;
    M2C_FIELD(gEventTimer, s16 *, 0x136) = nodeIdx;
    if (M2C_FIELD(eventTimerTarget, s32 *, 0x1C) & 0x2000) {
        M2C_FIELD(eventTimerTarget, s32 *, 0x1C) &= ~0x2000;
        M2C_FIELD(gEventTimer, f32 *, 0x128) = 0.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x138) = 144.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x124) = 0.5f;
        M2C_FIELD(gEventTimer, u8 *, 0x82) |= 2;
    } else if (M2C_FIELD(eventTimerTarget, s32 *, 0x1C) & 0x1000) {
        M2C_FIELD(eventTimerTarget, s32 *, 0x1C) &= ~0x1000;
        M2C_FIELD(gEventTimer, f32 *, 0x128) = 0.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x138) = 0.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x124) = 1.0f;
        M2C_FIELD(gEventTimer, u8 *, 0x82) |= 2;
    }
    M2C_FIELD(gEventTimer, u8 *, 0x82) &= 0xFFFE;
    if (repControlSlot & 0x80) {
        M2C_FIELD(cameraState, f64 *, 0x20) = gEventCameraFocusX;
        M2C_FIELD(cameraState, f64 *, 0x28) = gEventCameraFocusY;
        M2C_FIELD(cameraState, f64 *, 0x30) = gEventCameraFocusZ;
        M2C_FIELD(cameraState, f64 *, 8) = M2C_FIELD(gEventTimer, f64 *, 0x40);
        M2C_FIELD(cameraState, f64 *, 0x10) = M2C_FIELD(gEventTimer, f64 *, 0x48);
        M2C_FIELD(cameraState, f64 *, 0x18) = M2C_FIELD(gEventTimer, f64 *, 0x50);
        M2C_FIELD(cameraState, s16 *, 0x54) = nodeIdx;
        M2C_FIELD(gEventTimer, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(buildCameraOutput(cameraState), f32 *, 0xF0) + kEventTimerYawBias);
        M2C_FIELD(gEventTimer, u8 *, 0x82) |= 1;
    }
}

