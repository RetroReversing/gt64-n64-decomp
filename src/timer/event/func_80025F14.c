#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x22];
    s16 f22;
    u8 pad24[0x1C];
    f64 f40;
    u8 pad48[0x8];
    f64 f50;
    u8 pad58[0xC];
    f32 f64;
} CarObj;

typedef struct {
    u8 pad00[0x1C];
    f32 f1C;
    u8 pad20[0x34];
    f32 f54;
} QueryObj;

typedef struct {
    u8 pad00[0x1E8];
    f64 f1E8;
} InfoObj;

InfoObj *getActorSlot(s16);
f32 sinRadians(f32);
f32 atan2Degrees(f64, f64);

extern CarObj *gEventTimer;

/* Returns a nonzero category (0x40 or 0x60) when another car is close enough and ahead of or behind the event timer's car in its heading cone, else 0. */ s32 func_80025F14(CarObj *otherCar, QueryObj *query) {
    f32 dx;
    f32 dz;
    f32 distSq;
    f32 distOverLimit;
    f32 maxRatio;
    f32 closingSpeed;
    f32 headingDiff;
    f32 bearingDiff;
    f32 ownHeading;
    f32 s;
    f32 scaledExcess;
    f64 d;
    f64 bearingDiffD;
    InfoObj *actorInfo;

    actorInfo = getActorSlot(otherCar->f22);
    distSq = (f32)actorInfo->f1E8;
    closingSpeed = query->f54 - distSq;
    if (closingSpeed <= 0.0f) {
        return 0;
    }

    dx = (f32)(otherCar->f40 - gEventTimer->f40);
    dz = (f32)(otherCar->f50 - gEventTimer->f50);
    distSq = (dx * dx) + (dz * dz);
    distOverLimit = (f32)((f64)distSq - 490000.0);
    if (distOverLimit > 0.0f) {
        closingSpeed = closingSpeed * closingSpeed;
        scaledExcess = distOverLimit / closingSpeed;
        if (81.0 < (f64)scaledExcess) {
            return 0;
        }
        maxRatio = distSq / (query->f54 * query->f54);
        if (maxRatio < scaledExcess) {
            return 0;
        }
    }

    s = query->f1C;
    ownHeading = gEventTimer->f64;
    headingDiff = s - ownHeading;
    if (180.0 < (f64)headingDiff) {
        headingDiff = (f32)((f64)headingDiff - 360.0);
    } else if ((f64)headingDiff < -180.0) {
        headingDiff = (f32)((f64)headingDiff + 360.0);
    }

    bearingDiff = atan2Degrees((f64)dx, (f64)dz) - ownHeading;
    bearingDiffD = (f64)bearingDiff;
    if (180.0 < bearingDiffD) {
        bearingDiff = (f32)(bearingDiffD - 360.0);
    } else if (bearingDiffD < -180.0) {
        bearingDiff = (f32)(bearingDiffD + 360.0);
    }

    bearingDiffD = (f64)bearingDiff;
    if ((90.0 < bearingDiffD) || (bearingDiffD < -90.0)) {
        return 0;
    }

    s = sinRadians((f32)((f64)(bearingDiff / 180.0f) * 3.141592653589793));
    if (headingDiff > 0.0f) {
        if ((bearingDiffD < -1.5) || (headingDiff < bearingDiff)) {
            return 0;
        }
        if (((f64)s * (f64)s * (f64)distSq) < 1225.0) {
            return 0x40;
        }
        return 0x40;
    }
    if (headingDiff < 0.0f) {
        if ((bearingDiffD > 1.5) || (bearingDiff < headingDiff)) {
            return 0;
        }
        if (((f64)s * (f64)s * (f64)distSq) < 1225.0) {
            return 0x40;
        }
        return 0x40;
    }
    if (((f64)s * (f64)s * (f64)distSq) < 2500.0) {
        return 0x60;
    }
    return 0;
}

