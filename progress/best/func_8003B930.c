f32 atan2Degrees(f64, f64);
f64 angleDeltaDeg(f64, f64);
void *getActorSlot(s16);
s32 classifyProximity2D(f64, f64, f64, f64);
s32 getCrossingEdgeMask(void *, void *);
void applyVehicleContactImpulse(void *, void *, f32);
void resolveCarCollision(void *, void *, f32);
void resolveCarCollisionDup(void *, void *, f32);
void sfxStart(s32, s32, s32);
void updateSfxSlot(f32, s16, s16);
void startRumblePattern(s32, s16);
extern u8 gMotionSurfaceClass[];
extern u8 *gEventTimer;
extern s16 gEventType;
extern u8 *gEventTimers[];

void func_8003B930(u8 *arg0) {
    f64 dx, dz, dist, best;
    f32 angle, diff;
    u8 *other;
    u8 *otherData;
    s32 sp74[1];
    s32 upd1;
    s16 i;
    s32 flags;

    best = -1.0;
    sp74[0] = 0;

    for (i = 0; i < 8; i++) {
        if (gEventTimers[i] != NULL) {
            other = gEventTimers[i];
            if (*(u16 *)(gEventTimer + 0x22) != *(u16 *)(other + 0x22)) {
            if (*(s32 *)(other + 0x170) & 4) {
                if (*(f64 *)(gEventTimer + 0x40) < *(f64 *)(other + 0x40)) {
                    dx = -(*(f64 *)(gEventTimer + 0x40) - *(f64 *)(other + 0x40));
                } else {
                    dx = *(f64 *)(gEventTimer + 0x40) - *(f64 *)(other + 0x40);
                }
                if (*(f64 *)(gEventTimer + 0x50) < *(f64 *)(other + 0x50)) {
                    dz = -(*(f64 *)(gEventTimer + 0x50) - *(f64 *)(other + 0x50));
                } else {
                    dz = *(f64 *)(gEventTimer + 0x50) - *(f64 *)(other + 0x50);
                }
                dist = dz + dx;
                if ((dist < best) || (best < 0.0)) {
                    best = dist;
                    sp74[0] = gMotionSurfaceClass[*(s16 *)(other + 0x74)];
                }
            }
            if ((*(u8 *)(other + 0x168) != 0) &&
                (classifyProximity2D(*(f64 *)(gEventTimer + 0x40), *(f64 *)(gEventTimer + 0x50),
                               *(f64 *)(other + 0x40), *(f64 *)(other + 0x50)) == 0)) {
                otherData = getActorSlot(*(u16 *)(other + 0x22));
                if ((s16)getCrossingEdgeMask(arg0 + 0x2D8, otherData + 0x2D8) != 0) {
                    flags = *(s32 *)(gEventTimer + 0x170);
                    if (!(flags & 0x200000)) {
                        sfxStart(4, 0xE, 0x80);
                    } else {
                        *(s32 *)(gEventTimer + 0x170) = flags | 0x200000;
                    }
                    startRumblePattern(1, (s16)(*(u16 *)(gEventTimer + 0x22) - 1));
                    angle = (f32)(f64)atan2Degrees(*(f64 *)(other + 0x120) - *(f64 *)(gEventTimer + 0x120),
                                          *(f64 *)(other + 0x130) - *(f64 *)(gEventTimer + 0x130));
                    diff = (f32)angleDeltaDeg(*(f64 *)(arg0 + 0x3C0), (f64)angle);
                    if ((diff < 60.0f) && (diff > -60.0f)) {
                        applyVehicleContactImpulse(arg0, otherData, angle);
                    } else {
                        if ((diff > 60.0f) & (diff < 180.0f)) {
                            resolveCarCollision(arg0, otherData, angle);
                        } else if ((diff < -60.0f) & (diff > -180.0f)) {
                                resolveCarCollisionDup(arg0, otherData, angle);
                            }
                    }
                } else {
                    upd1 = *(s32 *)(gEventTimer + 0x170);
                    upd1 &= ~0x200000;
                    *(s32 *)(gEventTimer + 0x170) = upd1;
                }
            }
            }
        }
    }
    if ((gEventType != 8) && (gEventType != 9) && (gEventType != 10)) {
        updateSfxSlot((f32)best, sp74[0], *(s16 *)(arg0 + 0x2D2));
    }
}
