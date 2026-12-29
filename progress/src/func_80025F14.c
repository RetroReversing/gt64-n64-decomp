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

s32 func_80025F14(CarObj *arg0, QueryObj *arg1) {
    f32 dx;
    f32 dz;
    f32 distSq;
    f32 diff;
    f32 maxSpeed;
    f32 relSpeed;
    f32 angle1;
    f32 angle2;
    f32 baseAngle;
    f32 s;
    f32 ratio;
    f64 d;
    f64 a2;
    InfoObj *info;

    info = getActorSlot(arg0->f22);
    distSq = (f32)info->f1E8;
    relSpeed = arg1->f54 - distSq;
    if (relSpeed <= 0.0f) {
        return 0;
    }

    dx = (f32)(arg0->f40 - gEventTimer->f40);
    dz = (f32)(arg0->f50 - gEventTimer->f50);
    distSq = (dx * dx) + (dz * dz);
    diff = (f32)((f64)distSq - 490000.0);
    if (diff > 0.0f) {
        relSpeed = relSpeed * relSpeed;
        ratio = diff / relSpeed;
        if (81.0 < (f64)ratio) {
            return 0;
        }
        maxSpeed = distSq / (arg1->f54 * arg1->f54);
        if (maxSpeed < ratio) {
            return 0;
        }
    }

    s = arg1->f1C;
    baseAngle = gEventTimer->f64;
    angle1 = s - baseAngle;
    if (180.0 < (f64)angle1) {
        angle1 = (f32)((f64)angle1 - 360.0);
    } else if ((f64)angle1 < -180.0) {
        angle1 = (f32)((f64)angle1 + 360.0);
    }

    angle2 = atan2Degrees((f64)dx, (f64)dz) - baseAngle;
    a2 = (f64)angle2;
    if (180.0 < a2) {
        angle2 = (f32)(a2 - 360.0);
    } else if (a2 < -180.0) {
        angle2 = (f32)(a2 + 360.0);
    }

    a2 = (f64)angle2;
    if ((90.0 < a2) || (a2 < -90.0)) {
        return 0;
    }

    s = sinRadians((f32)((f64)(angle2 / 180.0f) * 3.141592653589793));
    if (angle1 > 0.0f) {
        if ((a2 < -1.5) || (angle1 < angle2)) {
            return 0;
        }
        if (((f64)s * (f64)s * (f64)distSq) < 1225.0) {
            return 0x40;
        }
        return 0x40;
    }
    if (angle1 < 0.0f) {
        if ((a2 > 1.5) || (angle2 < angle1)) {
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
