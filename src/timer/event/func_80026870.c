#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    f64 x;
    f64 z;
} Waypoint;

typedef struct {
    u8 pad00[4];
    s8 *types;
} TrackInfo;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    u8 pad48[8];
    f64 z;
    u8 pad58[0xC];
    f32 yaw;
} OwnerPos;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    u8 pad48[8];
    f64 z;
} TargetPos;

typedef struct {
    u8 pad00[1];
    u8 flags;
    u8 pad02[0xA];
    u16 wpIdx;
    u8 pad0E[2];
    Waypoint *wps;
    u8 pad14[0x10];
    f32 angle;
    u8 pad28[0x10];
    f64 tgtX;
    f64 tgtZ;
    u8 pad48[0xC];
    f32 speed;
    u8 pad58[0x20];
    f32 distSq;
    f32 field7C;
    u8 pad80[8];
    f64 p1X;
    f64 p1Z;
    f64 p2X;
    f64 p2Z;
} Actor;

s32 nextEventTrackIndex(Actor *);
f32 sinRadians(f32);
f32 cosRadians(f32);
f32 atan2Degrees(f64, f64);
f32 sqrtf(f32);

extern OwnerPos *gEventTimer;
extern TrackInfo *gTrackPath;

/* Steers an actor along its track: reads the track type at its waypoint, sets its look-ahead points from the owner and target positions, and advances to the next waypoint when the mode is 0. */
void func_80026870(Actor *actor, TargetPos *target) {
    Waypoint *waypoints;
    s8 *trackTypes;
    f64 goalX;
    f64 goalZ;
    f64 dx;
    f64 dz;
    s32 idx;
    s32 mode;
    u16 wpIdx;
    f32 targetDistSq;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f64 wdx;
    f64 wdz;
    f64 sp40;
    f32 sp3C;
    f32 sp38;

    trackTypes = gTrackPath->types;
    wpIdx = actor->wpIdx;
    mode = ((s8 *)trackTypes)[wpIdx];
    waypoints = actor->wps;
    switch (mode) {
    case -128:
        if (actor->flags & 0x20) {
            mode = 0;
        }
        break;
    case -2:
    case 2:
        sp60 = (f32)((f64)(f32)((s8 *)trackTypes)[wpIdx] * 15.0);
        sp5C = (f32)((f64)(f32)((s8 *)trackTypes)[wpIdx] * 2.5);
        sp64 = 48.0f;
        actor->field7C = 0.15f;
        mode = -1;
        break;
    case -1:
    case 1:
        sp60 = (f32)((f64)(f32)((s8 *)trackTypes)[wpIdx] * 45.0);
        sp5C = (f32)((f64)(f32)((s8 *)trackTypes)[wpIdx] * 2.0);
        sp64 = 64.0f;
        actor->field7C = 0.1f;
        mode = -1;
        break;
    default:
        break;
    }
    actor->flags |= 0x80;
    switch (mode) {
    case -128:
        actor->p1X = actor->tgtX;
        actor->p1Z = actor->tgtZ;
        sp60 = (f32)((f64)(gEventTimer->yaw / 180.0f) * 3.141592653589793);
        sp40 = (f64)actor->speed * 0.8;
        actor->tgtX = (f64)sinRadians(sp60) * sp40 + gEventTimer->x;
        actor->tgtZ = (f64)cosRadians(sp60) * sp40 + gEventTimer->z;
        actor->flags |= 2;
        actor->field7C = 0.02f;
        break;
    case -1:
        sp58 = actor->angle;
        sp60 = sp58 + sp60;
        sp5C = sp58 + sp5C;
        sp60 = (f32)((f64)(sp60 / 180.0f) * 3.141592653589793);
        sp5C = (f32)((f64)(sp5C / 180.0f) * 3.141592653589793);
        goalX = (f64)(sinRadians(sp60) * sp64) + target->x;
        goalZ = (f64)(cosRadians(sp60) * sp64) + target->z;
        dx = goalX - gEventTimer->x;
        dz = goalZ - gEventTimer->z;
        sp3C = (f32)(dx * dx + dz * dz);
        dx = goalX - actor->tgtX;
        dz = goalZ - actor->tgtZ;
        targetDistSq = (f32)(dx * dx + dz * dz);
        actor->distSq = sp3C * (f32)0;
        if (targetDistSq <= sp3C) {
            sp38 = sqrtf(targetDistSq);
            actor->p1X = (f64)(sinRadians(sp5C) * sp38) + goalX;
            actor->p1Z = (f64)(cosRadians(sp5C) * sp38) + goalZ;
        } else {
            idx = nextEventTrackIndex(actor);
            wdx = ((Waypoint *)waypoints)[idx].x - actor->tgtX;
            wdz = ((Waypoint *)waypoints)[idx].z - actor->tgtZ;
            atan2Degrees(wdx, wdz);
            sp3C = sqrtf(sp3C);
            sp38 = sqrtf(targetDistSq);
            actor->p1X = (f64)(sinRadians(sp5C) * sp3C) + goalX;
            actor->p1Z = (f64)(cosRadians(sp5C) * sp3C) + goalZ;
            sp58 = (f32)((f64)(sp58 / 180.0f) * 3.141592653589793);
            actor->p2X = (f64)(sinRadians(sp58) * sp38) + actor->p1X;
            actor->p2Z = (f64)(cosRadians(sp58) * sp38) + actor->p1Z;
            actor->flags |= 4;
        }
        actor->tgtX = goalX;
        actor->tgtZ = goalZ;
        break;
    case 0:
        wpIdx = actor->wpIdx;
        actor->tgtX = ((Waypoint *)waypoints)[wpIdx].x;
        actor->tgtZ = ((Waypoint *)waypoints)[wpIdx].z;
        actor->field7C = 0.0f;
        actor->flags &= ~0x80;
        break;
    }
}

