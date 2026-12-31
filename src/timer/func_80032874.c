#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MotionDescriptor {
    u8 pad00[0x18];
    u32 packed;
    u8 pad1C[4];
    f32 limit;
} MotionDescriptor;

typedef struct MotionObject {
    u8 pad00[0x158];
    f64 position;
    u8 pad160[0x88];
    f64 speed;
    u8 pad1F0[0x1C8];
    f64 angleZ;
    f64 angleX;
    u8 pad3C8[0x20];
    MotionDescriptor *descriptor;
} MotionObject;

typedef struct MotionScene {
    u8 pad00[0x40];
    f64 x; f64 y; f64 z;
    u8 pad58[0xC];
    f32 angle;
    u8 pad68[0xB8];
    f64 savedX; f64 savedY; f64 savedZ;
    u8 pad138[0x38];
    u32 flags;
    u32 pending;
} MotionScene;

void buildEventTimerMatrix(void);
void setActorRenderMode(void *, u32);
void updateTrackProgress(void *);
void placeTrackMarkers(s32, s32);
void updateCarWheelEffects(void *);
void steerTowardReference(void *);
void updateObjectQuad(void *, u8);
extern f64 kSpeedKmhScaleF64;
extern f64 gEventTimerSpeedScale;
extern MotionScene *gEventTimer;

/* Switches an actor and the event timer between track modes: bit 0x20000000 starts
 * active tracking, bit 0x10000000 stops it; bits 1, 4 and 0x10 pick sub-modes. */
void func_80032874(MotionObject *actor, s32 mode) {
    u32 trackIndex;

    if (!((u32)mode & 0x10000000U)) {
        mode = (u32)mode | 0x20000000U;
    }
    if (mode & 0x20000000) {
        actor->position = actor->speed * kSpeedKmhScaleF64 * gEventTimerSpeedScale;
        actor->angleX = (f64) gEventTimer->angle;
        mode |= 2;
        gEventTimer->savedX = gEventTimer->x;
        gEventTimer->savedY = gEventTimer->y;
        gEventTimer->savedZ = gEventTimer->z;

        if (mode & 2) {
            setActorRenderMode(actor, 0x40000000);
            trackIndex = (u32) (actor->descriptor->packed << 7) >> 0x15;
            actor->descriptor->limit = 60.0f;
            buildEventTimerMatrix();
            placeTrackMarkers(0x20000000, trackIndex);
            steerTowardReference(actor);
        } else {
            setActorRenderMode(actor, 0x60000000);
            trackIndex = (u32) (actor->descriptor->packed << 7) >> 0x15;
            if (mode & 4) {
                buildEventTimerMatrix();
                placeTrackMarkers(0x20000000, trackIndex);
            }
        }
        if (mode & 1) {
            updateObjectQuad(actor, 1);
        } else {
            updateObjectQuad(actor, 0);
        }
        if (mode & 4) {
            gEventTimer->flags |= 0x20000000;
        } else {
            gEventTimer->flags &= ~0x20000000;
        }
    } else if (mode & 0x10000000U) {
        if (mode & 2) {
            setActorRenderMode(actor, 0x40000000);
            trackIndex = (u32) (actor->descriptor->packed << 7) >> 0x15;
            buildEventTimerMatrix();
            placeTrackMarkers(0, trackIndex);
            updateCarWheelEffects(actor);
        } else {
            setActorRenderMode(actor, 0x60000000);
            trackIndex = (u32) (actor->descriptor->packed << 7) >> 0x15;
            if (mode & 4) {
                buildEventTimerMatrix();
                placeTrackMarkers(0x20000000, trackIndex);
            }
        }
        if (mode & 1) {
            gEventTimer->angle = (f32) actor->angleZ;
            updateObjectQuad(actor, 1);
            gEventTimer->flags |= 0x10000000;
        } else {
            updateObjectQuad(actor, 0);
            gEventTimer->flags &= ~0x10000000;
        }
        if (mode & 4) {
            gEventTimer->flags |= 0x20000000;
        } else {
            gEventTimer->flags &= ~0x20000000;
        }
    }
    if ((mode & 0x10) || (mode & 4)) {
        updateTrackProgress(actor);
        if (gEventTimer->flags & 0x40) {
            gEventTimer->pending |= 0x40000000;
        }
    }
}

