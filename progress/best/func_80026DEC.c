typedef struct Waypoint {
    f64 x;
    f64 z;
} Waypoint;

typedef struct MotionEntry {
    u8 flags;            /* 0x00 */
    u8 subFlags;         /* 0x01 */
    u8 state;            /* 0x02 */
    u8 pad03[7];         /* 0x03 */
    s16 prevIdx;         /* 0x0A */
    u8 pad0C[4];         /* 0x0C */
    Waypoint *waypoints; /* 0x10 */
    u8 pad14[8];         /* 0x14 */
    f32 unk1C;           /* 0x1C */
    f32 unk20;           /* 0x20 */
    f32 unk24;           /* 0x24 */
    f32 angleDiff;       /* 0x28 */
    u8 pad2C[4];         /* 0x2C */
    f64 distSq;          /* 0x30 */
    f64 targetX;         /* 0x38 */
    f64 targetZ;         /* 0x40 */
    u8 pad48[8];         /* 0x48 */
    f32 unk50;           /* 0x50 */
    f32 speed;           /* 0x54 */
    f32 maxVal;          /* 0x58 */
    u8 pad5C[0x0C];      /* 0x5C */
    f32 unk68;           /* 0x68 */
    f32 unk6C;           /* 0x6C */
    f32 unk70;           /* 0x70 */
    f32 unk74;           /* 0x74 */
    f32 unk78;           /* 0x78 */
} MotionEntry;

typedef struct GameState {
    u8 pad00[0x40];      /* 0x00 */
    f64 posX;            /* 0x40 */
    u8 pad48[8];         /* 0x48 */
    f64 posZ;            /* 0x50 */
    u8 pad58[0x0C];      /* 0x58 */
    f32 heading;         /* 0x64 */
    u8 pad68[0x102];     /* 0x68 */
    u16 idx;             /* 0x16A */
    u8 pad16C[4];        /* 0x16C */
    s32 flags;           /* 0x170 */
} GameState;

s32 func_80025EF0(MotionEntry *);
f32 atan2Degrees(f64, f64);
f32 func_80050070(f32);

extern GameState *gEventTimer;
extern f32 D_80162268[];
extern f32 D_80162700;

void func_80026DEC(MotionEntry *arg0, s32 arg1) {
    Waypoint *waypoints;
    Waypoint *cur;
    Waypoint *prev;
    Waypoint *next;
    f64 dx;
    f64 dz;
    f64 dist;
    f32 diff;
    f32 heading;
    f32 ang;
    f32 ang2;
    f32 spd;
    f32 lim;
    f32 rem;

    if (arg0->state == 0x30) {
        diff = D_80162268[gEventTimer->idx] - gEventTimer->heading;
        if (diff < 0.0f) {
            diff += 360.0;
        } else if (diff > 180.0) {
            diff -= 360.0;
        }
        if ((diff < 45.0) && (diff > -45.0)) {
            arg0->state = 1;
            arg0->flags &= ~4;
        } else if (arg0->flags & 4) {
            arg0->angleDiff = -arg0->angleDiff;
            arg0->flags &= ~4;
        }
    } else if (arg0->state != 0x40) {
        diff = D_80162268[gEventTimer->idx] - gEventTimer->heading;
        if (diff < -180.0) {
            diff += 360.0;
        } else if (diff > 180.0) {
            diff -= 360.0;
        }
        if ((diff > 90.0) || (diff < -90.0)) {
            arg0->flags &= ~4;
            arg0->state = 0x30;
            arg0->angleDiff = diff;
            arg0->unk74 = 2.0f;
            arg0->unk70 = 9.065934f;
            arg0->unk68 = 4.84f;
            arg0->distSq = diff * diff;
            arg0->subFlags = 0;
        }
    }

    if (arg0->state != 0x30) {
        waypoints = arg0->waypoints;
        if (!(arg0->subFlags & 0xC1)) {
            cur = &waypoints[arg1];
            arg0->targetX = cur->x;
            arg0->targetZ = cur->z;
        }
        dx = arg0->targetX - gEventTimer->posX;
        dz = arg0->targetZ - gEventTimer->posZ;
        arg0->distSq = (dx * dx) + (dz * dz);
        heading = gEventTimer->heading;
        ang = atan2Degrees(dx, dz);
        diff = ang - heading;
        if (diff > 180.0) {
            diff -= 360.0;
        }
        if (diff < -180.0) {
            diff += 360.0;
        }
        arg0->angleDiff = diff;
        arg0->unk1C = ang;
        spd = arg0->speed * (36.4 / 11.0);
        if (spd < 60.0) {
            arg0->unk74 = 0.0f;
        } else {
            arg0->unk74 = (360.0 / (spd * spd * 0.045 * 2.0f * 3.141592653589793)) * 1.4;
        }

        if (arg0->state == 1) {
            cur = &waypoints[arg1];
            if (arg0->prevIdx >= 0) {
                prev = &waypoints[arg0->prevIdx];
                dx = cur->x - prev->x;
                dz = cur->z - prev->z;
            } else {
                dx = cur->x - arg0->targetX;
                dz = cur->z - arg0->targetZ;
            }
            arg0->unk24 = atan2Degrees(dx, dz);
            if (!(arg0->flags & 2)) {
                next = &waypoints[func_80025EF0(arg0)];
            } else {
                next = cur + 1;
            }
            dx = next->x - arg0->targetX;
            dz = next->z - arg0->targetZ;
            ang2 = atan2Degrees(dx, dz);
            arg0->unk20 = ang2;
            arg0->state = 0;
            if (ang2 != ang) {
                diff = ang2 - ang;
                if (diff >= 180.0) {
                    diff -= 360.0;
                }
                if (diff <= -180.0) {
                    diff += 360.0;
                }
                if (diff < 0.0f) {
                    diff = -diff;
                }
                arg0->unk78 = ((dx * dx) + (dz * dz)) * 0.0;
                dist = func_80050070((dx * dx) + (dz * dz));
                lim = func_80050070(1145.9 / (f32)(diff / dist)) * 0.28 * arg0->unk50 * D_80162700;
                if (arg0->maxVal < lim) {
                    lim = arg0->maxVal;
                }
                rem = arg0->speed - lim;
                arg0->unk70 = lim;
                if (rem > 0.0f) {
                    arg0->state = 0x10;
                    arg0->unk68 = (rem / arg0->unk6C) * arg0->speed;
                    if (arg0->unk68 > 0.0484) {
                        gEventTimer->flags |= 0x10;
                    } else {
                        gEventTimer->flags &= ~0x10;
                    }
                } else {
                    gEventTimer->flags &= ~0x10;
                }
                arg0->unk6C = dist;
            }
        }
    }
}
