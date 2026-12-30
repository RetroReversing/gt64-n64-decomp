#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f32 sinRadians(f32);
f32 atan2Degrees(f64, f64);
void *getActorSlot(s16);
f32 sqrtf(f32);

extern f64 D_800AAF30;
extern f64 D_800AAF38;
extern f64 D_800AAF40;
extern f64 D_800AAF48;
extern f64 D_800AAF50;
extern f64 D_800AAF58;
extern f64 D_800AAF60;
extern f64 D_800AAF68;
extern f64 D_800AAF70;
extern f64 D_800AAF78;
extern f64 D_800AAF80;
extern f64 D_800AAF88;
extern f64 D_800AAF90;
extern f64 D_800AAF98;
extern f64 D_800AAFA0;
extern f64 D_800AAFA8;
extern f64 D_800AAFB0;

typedef struct {
    u8 pad00[0x22];
    s16 slot;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 heading;
} Actor;

typedef struct {
    u8 pad00[0x1C];
    f32 heading;
    u8 pad20[0x34];
    f32 dist;
    u8 pad58[0x14];
    f32 out6C;
} Query;

typedef struct {
    u8 pad00[0x1E8];
    f64 val1E8;
} SlotData;

extern Actor *gEventTimer;

/* Returns the slot value when actor counts as near the event timer for query (inside its reach, in front of the timer's heading cone, and close enough to its heading line), else 0; stores the distance in query->out6C when it counts. */ f32 func_80026324(Actor *actor, Query *query) {
    f32 dx;
    f32 dz;
    f32 distSq;
    f32 slotValue;
    f32 result;
    f32 reach;
    f32 sinVal;
    f32 relHeading;
    f32 angDiff;
    f32 timerHeading;
    f64 sinValD;
    f64 angDiffD;
    f64 perpDistSq;

    slotValue = ((SlotData *)getActorSlot(actor->slot))->val1E8;
    reach = query->dist - slotValue;
    if (reach <= 0.0f) {
        return 0.0f;
    }

    dx = (f32)(actor->x - gEventTimer->x);
    dz = (f32)(actor->z - gEventTimer->z);
    distSq = (dx * dx) + (dz * dz);
    reach = reach * reach;
    if (((f32)((f64)distSq - D_800AAF30) / reach) > 9.0) {
        return 0.0f;
    }

    sinVal = query->heading;
    timerHeading = gEventTimer->heading;
    relHeading = sinVal - timerHeading;
    if (relHeading > D_800AAF38) {
        relHeading -= D_800AAF40;
    } else if (relHeading < D_800AAF48) {
        relHeading += D_800AAF50;
    }

    result = 0.0f;
    angDiff = atan2Degrees(dx, dz) - timerHeading;
    angDiffD = angDiff;
    if (angDiffD > D_800AAF58) {
        angDiff = angDiffD - D_800AAF60;
    } else if (angDiffD < D_800AAF68) {
        angDiff = angDiffD + D_800AAF70;
    }

    if (angDiff > D_800AAF78 || angDiff < D_800AAF80) {
        return 0.0f;
    }

    sinVal = sinRadians((f32)((f64)(angDiff / 180.0f) * D_800AAF88));
    sinValD = (f64)sinVal;
    perpDistSq = sinValD * sinValD * (f64)distSq;
    if (relHeading > 0.0f) {
        if (perpDistSq < D_800AAF90) {
            result = slotValue;
        } else if (angDiff > 0.0f && perpDistSq < D_800AAF98) {
            result = slotValue;
        }
    } else if (relHeading < 0.0f) {
        if (perpDistSq < D_800AAFA0) {
            result = slotValue;
        } else if (angDiff < 0.0f && perpDistSq < D_800AAFA8) {
            result = slotValue;
        }
    } else if (perpDistSq < D_800AAFB0) {
        result = slotValue;
    }

    if (result != 0.0f) {
        query->out6C = sqrtf(distSq);
    }
    return result;
}

