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

extern f64 D_800AB110;
extern f64 D_800AB118;
extern f64 D_800AB120;
extern f64 D_800AB128;
extern CarState *gEventTimer;

s32 func_80025EF0(WaypointObj *);
f32 sinRadians(f32);
f32 cosRadians(f32);
f32 atan2Degrees(f64, f64);
f32 func_80050070(f32);

s32 func_800276E4(WaypointObj *arg0) {
    f64 deltaYaw;
    f64 dz;
    f64 distSq;
    f64 dx;
    f32 maxRate;
    f32 absRate;
    s32 ret;
    s32 ang2;
    f32 ang;
    s32 ang1;
    Vec2d *pt;
    Vec2d *pts;

    maxRate = arg0->f74;
    absRate = arg0->f28;
    if (absRate < 0.0f) {
        absRate = -absRate;
    }
    if ((absRate <= maxRate) && !(arg0->f00 & 0x50)) {
        deltaYaw = arg0->f28;
    } else {
        distSq = arg0->f54 / func_80050070((f32)arg0->f30);
        distSq *= 2.0;
        if (distSq > 1.0) {
            deltaYaw = arg0->f28;
        } else {
            deltaYaw = arg0->f28 * distSq;
        }
    }
    gEventTimer->yaw += deltaYaw;
    if (gEventTimer->yaw < 0.0f) {
        gEventTimer->yaw += 360.0;
    }
    if (360.0 < gEventTimer->yaw) {
        gEventTimer->yaw -= 360.0;
    }
    dx = sinRadians((gEventTimer->yaw / 180.0f) * 3.141592653589793) * arg0->f54;
    dz = cosRadians((gEventTimer->yaw / 180.0f) * 3.141592653589793) * arg0->f54;
    gEventTimer->x += dx;
    gEventTimer->z += dz;

    ret = 0;
    dx = arg0->f38 - gEventTimer->x;
    dz = arg0->f40 - gEventTimer->z;
    distSq = (dx * dx) + (dz * dz);
    deltaYaw = arg0->f54 * arg0->f54;
    if (!(arg0->f01 & 0xCE) && (distSq < 3600.0)) {
        distSq = 0.0f;
    }
    if ((arg0->f30 < distSq) || (distSq == 0.0f) || (distSq < deltaYaw)) {
        if (arg0->f02 != 0x30) {
            if (!(arg0->f01 & 0x80)) {
                if (!(arg0->f00 & 0x50)) {
                    arg0->f02 = 1;
                }
                arg0->f0A = arg0->f0C;
                arg0->f0C = func_80025EF0(arg0);
                if (arg0->f0C != 0) {
                    ret = 1;
                } else {
                    ret = -1;
                }
                arg0->f01 = 0;
                arg0->f7C = 0.0f;
            } else if (arg0->f01 & 2) {
                arg0->f01 = 0x10;
                arg0->f38 = arg0->f88;
                arg0->f40 = arg0->f90;
            } else if (arg0->f01 & 4) {
                arg0->f01 &= ~4;
                arg0->f38 = arg0->f88;
                arg0->f40 = arg0->f90;
                arg0->f88 = arg0->f98;
                arg0->f90 = arg0->fA0;
            } else {
                arg0->f01 &= 0x40;
                arg0->f38 = arg0->f88;
                arg0->f40 = arg0->f90;
                dx = arg0->f38 - gEventTimer->x;
                dz = arg0->f40 - gEventTimer->z;
                arg0->f20 = atan2Degrees(dx, dz);
                arg0->f78 = ((dx * dx) + (dz * dz)) * 0.0f;
            }
        }
    } else if ((distSq < arg0->f78) && !(arg0->f01 & 0xC1) && !(arg0->f00 & 0x50)) {
        ang1 = (s32)((atan2Degrees(dx, dz) + D_800AB110) - arg0->f20);
        if (ang1 >= 181) {
            ang1 -= 360;
        } else if (ang1 < -180) {
            ang1 += 360;
        }
        ang2 = func_80025EF0(arg0);
        pts = arg0->pts;
        pt = (Vec2d *)((u8 *)pts + (ang2 << 4));
        dx = pt->x;
        deltaYaw = pt->z;
        ang = atan2Degrees(dx - gEventTimer->x, deltaYaw - gEventTimer->z);
        ang2 = (s32)((ang + D_800AB118) - arg0->f20);
        if (ang2 >= 181) {
            ang2 -= 360;
        } else if (ang2 < -180) {
            ang2 += 360;
        }
        if (((ang1 < 0) && (ang2 > 0)) || ((ang1 > 0) && (ang2 < 0)) || ((ang1 < 0) && (ang1 < ang2)) || ((ang1 > 0) && (ang2 < ang1))) {
            arg0->f01 |= 1;
            absRate = func_80050070((f32)distSq);
            ang = (ang / 180.0f) * D_800AB120;
            arg0->f38 = gEventTimer->x + (sinRadians(ang) * absRate);
            arg0->f40 = gEventTimer->z + (cosRadians(ang) * absRate);
        }
    }
    gEventTimer->f15C = arg0->f54 * D_800AB128;
    return ret;
}
