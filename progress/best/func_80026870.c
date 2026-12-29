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

s32 func_80025EF0(Actor *);
f32 sinRadians(f32);
f32 cosRadians(f32);
f32 func_8000C25C(f64, f64);
f32 func_80050070(f32);

extern f32 D_800AAFB8;
extern f64 D_800AAFC0;
extern f32 D_800AAFC8;
extern f64 D_800AAFD0;
extern f64 D_800AAFD8;
extern f32 D_800AAFE0;
extern f64 D_800AAFE8;
extern f64 D_800AAFF0;
extern OwnerPos *gEventTimer;
extern TrackInfo *D_80162754;

void func_80026870(Actor *arg0, TargetPos *arg1) {
    Waypoint *wps;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f64 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp30;
    f64 tx;
    f64 tz;
    f64 dx1;
    f64 dz1;
    f64 dx2;
    f64 dz2;
    f32 d1;
    f32 d2;
    s8 type;
    s32 mode;
    Waypoint *wp;

    type = D_80162754->types[arg0->wpIdx];
    wps = arg0->wps;
    mode = type;
    switch (type) {
    case -128:
        if (arg0->flags & 0x20) {
            mode = 0;
        }
        break;
    case -2:
    case 2:
        sp64 = 48.0f;
        sp60 = (f32)((f64)(f32)type * 15.0);
        sp5C = (f32)((f64)(f32)type * 2.5);
        arg0->field7C = D_800AAFB8;
        mode = -1;
        break;
    case -1:
    case 1:
        sp5C = (f32)((f64)(f32)type * 2.0);
        sp64 = 64.0f;
        arg0->field7C = D_800AAFC8;
        sp60 = (f32)((f64)(f32)type * D_800AAFC0);
        mode = -1;
        break;
    default:
        break;
    }
    arg0->flags |= 0x80;
    switch (mode) {
    case -128:
        arg0->p1X = arg0->tgtX;
        arg0->p1Z = arg0->tgtZ;
        sp60 = (f32)((f64)(gEventTimer->yaw / 180.0f) * D_800AAFD0);
        sp40 = (f64)arg0->speed * D_800AAFD8;
        arg0->tgtX = (f64)sinRadians(sp60) * sp40 + gEventTimer->x;
        arg0->tgtZ = (f64)cosRadians(sp60) * sp40 + gEventTimer->z;
        arg0->flags |= 2;
        arg0->field7C = D_800AAFE0;
        break;
    case -1:
        sp58 = arg0->angle;
        sp60 = (f32)((f64)((sp58 + sp60) / 180.0f) * D_800AAFE8);
        sp5C = (f32)((f64)((sp58 + sp5C) / 180.0f) * D_800AAFE8);
        tx = (f64)(sinRadians(sp60) * sp64) + arg1->x;
        tz = (f64)(cosRadians(sp60) * sp64) + arg1->z;
        dx1 = tx - gEventTimer->x;
        dz1 = tz - gEventTimer->z;
        d1 = (f32)(dx1 * dx1 + dz1 * dz1);
        dx2 = tx - arg0->tgtX;
        dz2 = tz - arg0->tgtZ;
        d2 = (f32)(dx2 * dx2 + dz2 * dz2);
        sp30 = d2;
        if (d2 <= d1) {
            sp38 = func_80050070(d2);
            arg0->p1X = (f64)(sinRadians(sp5C) * sp38) + tx;
            arg0->p1Z = (f64)(cosRadians(sp5C) * sp38) + tz;
        } else {
            sp3C = d1;
            wp = &wps[func_80025EF0(arg0)];
            func_8000C25C(wp->x - arg0->tgtX, wp->z - arg0->tgtZ);
            sp3C = func_80050070(sp3C);
            sp38 = func_80050070(sp30);
            arg0->p1X = (f64)(sinRadians(sp5C) * sp3C) + tx;
            arg0->p1Z = (f64)(cosRadians(sp5C) * sp3C) + tz;
            sp58 = (f32)((f64)(sp58 / 180.0f) * D_800AAFF0);
            arg0->p2X = (f64)(sinRadians(sp58) * sp38) + arg0->p1X;
            arg0->p2Z = (f64)(cosRadians(sp58) * sp38) + arg0->p1Z;
            arg0->flags |= 4;
        }
        arg0->tgtX = tx;
        arg0->tgtZ = tz;
        break;
    case 0:
        wp = &wps[arg0->wpIdx];
        arg0->tgtX = wp->x;
        arg0->flags &= ~0x80;
        arg0->tgtZ = wp->z;
        arg0->field7C = 0.0f;
        break;
    }
}
