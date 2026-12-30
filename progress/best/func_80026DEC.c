typedef struct Waypoint {
    f64 x;
    f64 z;
} Waypoint;

typedef struct WaypointList {
    Waypoint pts[1];
} WaypointList;

typedef struct MotionEntry {
    u8 flags;            /* 0x00 */
    u8 subFlags;         /* 0x01 */
    u8 state;            /* 0x02 */
    u8 pad03[7];         /* 0x03 */
    s16 prevIdx;         /* 0x0A */
    u8 pad0C[4];         /* 0x0C */
    WaypointList *waypoints; /* 0x10 */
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

s32 nextEventTrackIndex(MotionEntry *);
f32 atan2Degrees(f64, f64);
f32 sqrtf(f32);

extern GameState *gEventTimer;
extern f32 gTrackHeadingTable[];
extern f32 gEventTrackScaleBase;

void func_80026DEC(MotionEntry *arg0, s32 arg1) {
    f32 heading;
    s32 wpsz = sizeof(Waypoint);
    f32 spd;
    WaypointList *waypoints;
    Waypoint *cur;
    f64 dx;
    f64 dz;
    f64 dist;
    f32 diff;
    f32 ang;
    f32 lim;
    f32 rem;

    if (arg0->state == 0x30) {
        heading = gTrackHeadingTable[gEventTimer->idx] - gEventTimer->heading;
        if (heading < 0.0f) {
            heading += 360.0;
        } else if (heading > 180.0) {
            heading -= 360.0;
        }
        if ((heading < 45.0) && (heading > -45.0)) {
            arg0->state = 1;
            arg0->flags &= ~4;
        } else if (arg0->flags & 4) {
            arg0->angleDiff = -arg0->angleDiff;
            arg0->flags &= ~4;
        }
    } else if (arg0->state != 0x40) {
        heading = gTrackHeadingTable[gEventTimer->idx] - gEventTimer->heading;
        if (heading < -180.0) {
            heading += 360.0;
        } else if (heading > 180.0) {
            heading -= 360.0;
        }
        if ((heading > 90.0) || (heading < -90.0)) {
            arg0->flags &= ~4;
            arg0->state = 0x30;
            arg0->angleDiff = heading;
            arg0->unk74 = 2.0f;
            arg0->unk70 = 9.065934f;
            arg0->unk68 = 4.84f;
            arg0->distSq = heading * heading;
            arg0->subFlags = 0;
        }
    }

    if (arg0->state != 0x30) {
        waypoints = arg0->waypoints;
        if (!(arg0->subFlags & 0xC1)) {
            cur = (Waypoint *)((u8 *)waypoints->pts + arg1 * wpsz);
            arg0->targetX = cur->x;
            arg0->targetZ = cur->z;
        }
        dx = arg0->targetX - gEventTimer->posX;
        dz = arg0->targetZ - gEventTimer->posZ;
        arg0->distSq = (dx * dx) + (dz * dz);
        diff = gEventTimer->heading;
        ang = atan2Degrees(dx, dz);
        diff = ang - diff;
        if (diff > 180.0) {
            diff -= 360.0;
        }
        if (diff < -180.0) {
            diff += 360.0;
        }
        arg0->angleDiff = diff;
        arg0->unk1C = ang;
        spd = arg0->speed * (1.0 / (11.0 / 36.4));
        if (spd < 60.0) {
            arg0->unk74 = 0.0f;
        } else {
            arg0->unk74 = (360.0f / (spd * spd * 0.045 * 2.0f * 3.141592653589793)) * 1.4;
        }

        if (arg0->state == 1) {
            cur = (Waypoint *)((u8 *)waypoints->pts + arg1 * wpsz);
            if (arg0->prevIdx >= 0) {
                dx = cur->x - waypoints->pts[arg0->prevIdx].x;
                dz = cur->z - waypoints->pts[arg0->prevIdx].z;
            } else {
                dx = cur->x - arg0->targetX;
                dz = cur->z - arg0->targetZ;
            }
            arg0->unk24 = atan2Degrees(dx, dz);
            if (!(arg0->flags & 2)) {
                cur = &waypoints->pts[nextEventTrackIndex(arg0)];
            } else {
                cur = cur + 1;
            }
            dx = cur->x - arg0->targetX;
            dz = cur->z - arg0->targetZ;
            heading = atan2Degrees(dx, dz);
            arg0->unk20 = heading;
            arg0->state = 0;
            diff = heading - ang;
            if (heading == ang) {
                return;
            }
            {
                if (diff >= 180.0) {
                    diff -= 360.0;
                }
                if (diff <= -180.0) {
                    diff += 360.0;
                }
                if (diff < 0.0f) {
                    diff = -diff;
                }
                dist = (dx * dx) + (dz * dz);
                arg0->unk78 = dist * 0.0f;
                dist = sqrtf(dist);
                diff = diff / dist;
                lim = sqrtf(1145.9 / diff) * 0.28 * arg0->unk50 * gEventTrackScaleBase;
                if (arg0->maxVal < lim) {
                    lim = arg0->maxVal;
                }
                rem = arg0->speed - lim;
                arg0->unk70 = lim;
                if (rem > 0.0f) {
                    arg0->state = 0x10;
                    arg0->unk68 = (rem / arg0->unk6C) * arg0->speed;
                    if (arg0->unk68 > 0.048400000000000006) {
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
