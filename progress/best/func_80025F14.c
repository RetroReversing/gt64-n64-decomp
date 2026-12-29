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
    u8 pad00[0x54];
    f32 f54;
    u8 pad58[0x4];
    f32 f5C;
} QueryObj;

typedef struct {
    u8 pad00[0x1E8];
    f64 f1E8;
} InfoObj;

InfoObj *getActorSlot(s16);
f32 sinRadians(f32);
f32 func_8000C25C(f64, f64);

extern f64 D_800AAEB0;
extern f64 D_800AAEB8;
extern f64 D_800AAEC0;
extern f64 D_800AAEC8;
extern f64 D_800AAED0;
extern f64 D_800AAED8;
extern f64 D_800AAEE0;
extern f64 D_800AAEE8;
extern f64 D_800AAEF0;
extern f64 D_800AAEF8;
extern f64 D_800AAF00;
extern f64 D_800AAF08;
extern f64 D_800AAF10;
extern f64 D_800AAF18;
extern f64 D_800AAF20;
extern f64 D_800AAF28;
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
    relSpeed = arg1->f54 - (f32)info->f1E8;
    maxSpeed = arg1->f54;
    if (relSpeed <= 0.0f) {
        return 0;
    }

    dx = (f32)(arg0->f40 - gEventTimer->f40);
    dz = (f32)(arg0->f50 - gEventTimer->f50);
    distSq = (dx * dx) + (dz * dz);
    diff = (f32)((f64)distSq - D_800AAEB0);
    if (diff > 0.0f) {
        ratio = diff / (relSpeed * relSpeed);
        if (D_800AAEB8 < (f64)ratio) {
            return 0;
        }
        if ((distSq / (maxSpeed * maxSpeed)) < ratio) {
            return 0;
        }
    }

    baseAngle = gEventTimer->f64;
    angle1 = arg1->f5C - baseAngle;
    d = (f64)angle1;
    if (D_800AAEC0 < d) {
        angle1 = (f32)(d - D_800AAEC8);
    } else if (d < D_800AAED0) {
        angle1 = (f32)(d + D_800AAED8);
    }

    angle2 = func_8000C25C((f64)dx, (f64)dz) - baseAngle;
    a2 = (f64)angle2;
    if (D_800AAEE0 < a2) {
        angle2 = (f32)(a2 - D_800AAEE8);
    } else if (a2 < D_800AAEF0) {
        angle2 = (f32)(a2 + D_800AAEF8);
    }

    a2 = (f64)angle2;
    if ((D_800AAF00 < a2) || (a2 < D_800AAF08)) {
        return 0;
    }

    s = sinRadians((f32)((f64)(angle2 / 180.0f) * D_800AAF10));
    if (angle1 > 0.0f) {
        if ((a2 < -1.5) || (angle1 < angle2)) {
            return 0;
        }
        if (((f64)s * (f64)s * (f64)distSq) < D_800AAF18) {
            return 0x40;
        }
        return 0x40;
    }
    if (angle1 < 0.0f) {
        if ((a2 > 1.5) || (angle2 < angle1)) {
            return 0;
        }
        if (((f64)s * (f64)s * (f64)distSq) < D_800AAF20) {
            return 0x40;
        }
        return 0x40;
    }
    if (((f64)s * (f64)s * (f64)distSq) < D_800AAF28) {
        return 0x60;
    }
    return 0;
}
