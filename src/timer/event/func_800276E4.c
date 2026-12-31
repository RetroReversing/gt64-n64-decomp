#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    f64 x;
    f64 z;
} Vec2d;

typedef struct {
    u8 f00;
    u8 f01;
    u8 f02;
    u8 pad03[7];
    u16 f0A;
    u16 f0C;
    u8 pad0E[2];
    Vec2d *pts;
    u8 pad14[0xC];
    f32 f20;
    u8 pad24[4];
    f32 f28;
    u8 pad2C[4];
    f64 f30;
    f64 f38;
    f64 f40;
    u8 pad48[0xC];
    f32 f54;
    u8 pad58[0x1C];
    f32 f74;
    f32 f78;
    f32 f7C;
    u8 pad80[8];
    f64 f88;
    f64 f90;
    f64 f98;
    f64 fA0;
} WaypointObj;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    u8 pad48[8];
    f64 z;
    u8 pad58[0xC];
    f32 yaw;
    u8 pad68[0xF4];
    f32 f15C;
} CarState;

extern f64 kAngleBiasEpsilonF64;
extern f64 kSteerAngleBiasF64;
extern f64 kPiDegToRadF64;
extern f64 kWaypointSpeedScaleF64;
extern CarState *gEventTimer;

s32 nextEventTrackIndex(WaypointObj *);
f32 sinRadians(f32);
f32 cosRadians(f32);
f32 atan2Degrees(f64, f64);
f32 func_80050070(f32);

/* Steers the event timer car toward the current waypoint, turning by the waypoint's rate, and advances to the next track index when the car reaches it; returns 1 or -1 when the index changes, else 0. */ s32 func_800276E4(WaypointObj *waypoint) {
    f64 deltaYaw;
    f64 dz;
    f64 distSq;
    f64 dx;
    f32 maxRate;
    f32 absRate;
    s32 result;
    s32 ang2;
    f32 ang;
    s32 ang1;
    Vec2d *pt;
    Vec2d *pts;

    maxRate = waypoint->f74;
    absRate = waypoint->f28;
    if (absRate < 0.0f) {
        absRate = -absRate;
    }
    if ((absRate <= maxRate) && !(waypoint->f00 & 0x50)) {
        deltaYaw = waypoint->f28;
    } else {
        distSq = waypoint->f54 / func_80050070((f32)waypoint->f30);
        distSq *= 2.0;
        if (distSq > 1.0) {
            deltaYaw = waypoint->f28;
        } else {
            deltaYaw = waypoint->f28 * distSq;
        }
    }
    gEventTimer->yaw += deltaYaw;
    if (gEventTimer->yaw < 0.0f) {
        gEventTimer->yaw += 360.0;
    }
    if (360.0 < gEventTimer->yaw) {
        gEventTimer->yaw -= 360.0;
    }
    dx = sinRadians((gEventTimer->yaw / 180.0f) * 3.141592653589793) * waypoint->f54;
    dz = cosRadians((gEventTimer->yaw / 180.0f) * 3.141592653589793) * waypoint->f54;
    gEventTimer->x += dx;
    gEventTimer->z += dz;

    result = 0;
    dx = waypoint->f38 - gEventTimer->x;
    dz = waypoint->f40 - gEventTimer->z;
    distSq = (dx * dx) + (dz * dz);
    deltaYaw = waypoint->f54 * waypoint->f54;
    if (!(waypoint->f01 & 0xCE) && (distSq < 3600.0)) {
        distSq = 0.0f;
    }
    if ((waypoint->f30 < distSq) || (distSq == 0.0f) || (distSq < deltaYaw)) {
        if (waypoint->f02 != 0x30) {
            if (!(waypoint->f01 & 0x80)) {
                if (!(waypoint->f00 & 0x50)) {
                    waypoint->f02 = 1;
                }
                waypoint->f0A = waypoint->f0C;
                waypoint->f0C = nextEventTrackIndex(waypoint);
                if (waypoint->f0C != 0) {
                    result = 1;
                } else {
                    result = -1;
                }
                waypoint->f01 = 0;
                waypoint->f7C = 0.0f;
            } else if (waypoint->f01 & 2) {
                waypoint->f01 = 0x10;
                waypoint->f38 = waypoint->f88;
                waypoint->f40 = waypoint->f90;
            } else if (waypoint->f01 & 4) {
                waypoint->f01 &= ~4;
                waypoint->f38 = waypoint->f88;
                waypoint->f40 = waypoint->f90;
                waypoint->f88 = waypoint->f98;
                waypoint->f90 = waypoint->fA0;
            } else {
                waypoint->f01 &= 0x40;
                waypoint->f38 = waypoint->f88;
                waypoint->f40 = waypoint->f90;
                dx = waypoint->f38 - gEventTimer->x;
                dz = waypoint->f40 - gEventTimer->z;
                waypoint->f20 = atan2Degrees(dx, dz);
                waypoint->f78 = ((dx * dx) + (dz * dz)) * 0.0f;
            }
        }
    } else if ((distSq < waypoint->f78) && !(waypoint->f01 & 0xC1) && !(waypoint->f00 & 0x50)) {
        ang1 = (s32)((atan2Degrees(dx, dz) + kAngleBiasEpsilonF64) - waypoint->f20);
        if (ang1 >= 181) {
            ang1 -= 360;
        } else if (ang1 < -180) {
            ang1 += 360;
        }
        ang2 = nextEventTrackIndex(waypoint);
        pts = waypoint->pts;
        pt = (Vec2d *)((u8 *)pts + (ang2 << 4));
        dx = pt->x;
        dz = pt->z;
        dx -= gEventTimer->x;
        dz -= gEventTimer->z;
        ang = atan2Degrees(dx, dz);
        ang2 = (s32)((ang + kSteerAngleBiasF64) - waypoint->f20);
        if (ang2 >= 181) {
            ang2 -= 360;
        } else if (ang2 < -180) {
            ang2 += 360;
        }
        if (((ang1 < 0) && (ang2 > 0)) || ((ang1 > 0) && (ang2 < 0)) || ((ang1 < 0) && (ang1 < ang2)) || ((ang1 > 0) && (ang2 < ang1))) {
            waypoint->f01 |= 1;
            absRate = func_80050070((f32)distSq);
            ang = (ang / 180.0f) * kPiDegToRadF64;
            waypoint->f38 = gEventTimer->x + (sinRadians(ang) * absRate);
            waypoint->f40 = gEventTimer->z + (cosRadians(ang) * absRate);
        }
    }
    gEventTimer->f15C = waypoint->f54 * kWaypointSpeedScaleF64;
    return result;
}

