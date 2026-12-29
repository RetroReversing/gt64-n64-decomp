f32 sinRadians(f32);
f32 atan2Degrees(f64, f64);
void *getActorSlot(s16);
f32 func_80050070(f32, f32);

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
    u8 pad00[0x40];
    f32 heading;
    u8 pad44[0x10];
    f32 dist;
} Query;

typedef struct {
    u8 pad00[0x1E8];
    f64 val1E8;
} SlotData;

extern Actor *gEventTimer;

f32 func_80026324(Actor *arg0, Query *arg1) {
    f32 dz;
    f32 dx;
    f32 val;
    f32 remain;
    f32 result;
    f32 relHeading;
    f32 angDiff;
    f32 ownHeading;
    f32 sinVal;
    f32 distSq;
    f64 distSqD;
    f64 perpSq;

    val = ((SlotData *)getActorSlot(arg0->slot))->val1E8;
    remain = arg1->dist - val;
    if (remain <= 0.0f) {
        return 0.0f;
    }

    dx = arg0->x - gEventTimer->x;
    dz = arg0->z - gEventTimer->z;
    distSq = dx * dx + dz * dz;
    distSqD = distSq;
    if ((f32)(distSqD - D_800AAF30) / (remain * remain) > 9.0) {
        return 0.0f;
    }

    ownHeading = gEventTimer->heading;
    relHeading = arg1->heading - ownHeading;
    if (relHeading > D_800AAF38) {
        relHeading -= D_800AAF40;
    } else if (relHeading < D_800AAF48) {
        relHeading += D_800AAF50;
    }

    result = 0.0f;
    angDiff = atan2Degrees(dx, dz) - ownHeading;
    if (angDiff > D_800AAF58) {
        angDiff -= D_800AAF60;
    } else if (angDiff < D_800AAF68) {
        angDiff += D_800AAF70;
    }

    if (angDiff > D_800AAF78 || angDiff < D_800AAF80) {
        return 0.0f;
    }

    sinVal = sinRadians((f32)((f64)(angDiff / 180.0f) * D_800AAF88));
    perpSq = (f64)sinVal * (f64)sinVal * distSqD;
    if (relHeading > 0.0f) {
        if (perpSq < D_800AAF90) {
            result = val;
        } else if (angDiff > 0.0f && perpSq < D_800AAF98) {
            result = val;
        }
    } else if (relHeading < 0.0f) {
        if (perpSq < D_800AAFA0) {
            result = val;
        } else if (angDiff < 0.0f && perpSq < D_800AAFA8) {
            result = val;
        }
    } else if (perpSq < D_800AAFB0) {
        result = val;
    }

    if (result != 0.0f) {
        arg1->dist = func_80050070(distSq, angDiff);
    }
    return result;
}
