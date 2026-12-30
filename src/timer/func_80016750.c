#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 *findTargetTrackEntry(void); /* matched callee */
s32 updateEventCamera(void); /* matched callee */
s16 findNearestTrackPoint(void *); /* matched callee */
f32 sinRadians(f32); /* matched callee */
f32 cosRadians(f32); /* matched callee */
void *buildCameraOutput(void *);                        /* extern */
M2C_UNK updateTrackNeighbors(s32, s16);                    /* extern */
extern f64 sEventCameraOrbitFactor;
extern f64 kHalfTurnDegreesDouble;
extern f64 kEventPiDouble;
extern f64 kEventCameraOrbitStepB;
extern f64 kOrbitSwingSettleThreshold;
extern f64 kOrbitAngleWrap360;
extern f64 kEventPiDoubleCopy;
extern f64 kOrbitEyeHeightBase;
extern f64 kOrbitLookHeightOffset;
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern u8 gEventFlagMask;

/* Advances the event-timer camera sequence (wait, ramp in, swing settle) and recomputes the orbiting camera; otherwise falls back to eventTimerIdle-style update. */ void func_80016750(void) {
    f32 orbitAngle;
    void *cfg;
    s16 radius;
    s32 nearestIdx;
    f32 height;

    if (M2C_FIELD(gEventTimer, s16 *, 0x170) >= 0) {
        eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
        cfg = M2C_FIELD(gEventTimer, M2C_UNK **, 0x120);
        M2C_FIELD(gEventTimer, s16 *, 0x16E) = (s16) (M2C_FIELD(gEventTimer, s16 *, 0x16E) - 0x14D);
        switch (M2C_FIELD(gEventTimer, s16 *, 0x170)) {                          /* irregular */
        default:
            break;
        case 0:
            if (M2C_FIELD(gEventTimer, s16 *, 0x16E) <= 0) {
                M2C_FIELD(gEventTimer, s16 *, 0x170)++;
                M2C_FIELD(gEventTimer, s16 *, 0x16E) = 0x2710;
            }
            break;
        case 1:
            if (M2C_FIELD(gEventTimer, s16 *, 0x16E) > 0) {
                M2C_FIELD(gEventTimer, s16 *, 0x16C) = (s16) (s32) ((f64) M2C_FIELD(gEventTimer, s16 *, 0x16C) - 16.0);
                M2C_FIELD(gEventTimer, f32 *, 0x168) = (f32) ((f64) M2C_FIELD(gEventTimer, f32 *, 0x168) - 0.8);
            }
 else {
                M2C_FIELD(gEventTimer, s16 *, 0x170)++;
            }
            break;
        case 2:
            M2C_FIELD(gEventTimer, f32 *, 0x164) = (f32) ((f64) M2C_FIELD(gEventTimer, f32 *, 0x164) - ((f64) sinRadians((f32) ((((f64) M2C_FIELD(gEventTimer, f32 *, 0x164) * 0.5) / 180.0) * 3.141592653589793)) * 4.0));
            radius = M2C_FIELD(gEventTimer, s16 *, 0x16C);
            if (radius > 0) {
                M2C_FIELD(gEventTimer, s16 *, 0x16C) = (s16) (s32) ((f64) radius - 2.0);
            }
 else {
                M2C_FIELD(gEventTimer, s16 *, 0x16C) = 0;
            }
            height = M2C_FIELD(gEventTimer, f32 *, 0x168);
            if (height > 0.0f) {
                M2C_FIELD(gEventTimer, f32 *, 0x168) = (f32) ((f64) height - 0.4);
            }
 else {
                M2C_FIELD(gEventTimer, f32 *, 0x168) = 0.0f;
            }
            if ((f64) M2C_FIELD(gEventTimer, f32 *, 0x164) < 0.01) {
                M2C_FIELD(gEventTimer, f32 *, 0x164) = 0.0f;
                gTimerCompletedMask &= 0xDFFF;
                M2C_FIELD(gEventTimer, s16 *, 0x170) = -1;
                gEventFlagMask &= 0xFFFE;
                }
            break;
        }
        orbitAngle = M2C_FIELD(eventTimerTarget, f32 *, 0x64) + M2C_FIELD(gEventTimer, f32 *, 0x164);
        if ((f64) orbitAngle >= 360.0) {
            orbitAngle = (f32) ((f64) orbitAngle - 360.0);
        }
        orbitAngle = (f32) ((f64) (orbitAngle / 180.0f) * 3.141592653589793);
        M2C_FIELD(cfg, f64 *, 0x8) = (M2C_FIELD(eventTimerTarget, f64 *, 0x40) - (f64) (sinRadians(orbitAngle) * (f32) (M2C_FIELD(gEventTimer, s16 *, 0x16C) + 0x145)));
        M2C_FIELD(cfg, f64 *, 0x18) = (f64) (M2C_FIELD(eventTimerTarget, f64 *, 0x50) - (f64) (cosRadians(orbitAngle) * (f32) (M2C_FIELD(gEventTimer, s16 *, 0x16C) + 0x145)));
        M2C_FIELD(cfg, f64 *, 0x10) = (f64) ((f64) M2C_FIELD(gEventTimer, f32 *, 0x168) + 112.231802);
        M2C_FIELD(cfg, f64 *, 0x20) = M2C_FIELD(eventTimerTarget, f64 *, 0x40);
        M2C_FIELD(cfg, f64 *, 0x30) = (f64) M2C_FIELD(eventTimerTarget, f64 *, 0x50);
        M2C_FIELD(cfg, f64 *, 0x28) = (f64) (M2C_FIELD(gEventTimer, f32 *, 0x168) + 106.0f);

        nearestIdx = findNearestTrackPoint(cfg);
        updateTrackNeighbors(nearestIdx, M2C_FIELD(gEventTimer, s16 *, 0x15C));
        M2C_FIELD(gEventTimer, s16 *, 0x15C) = (s16) nearestIdx;
        M2C_FIELD(cfg, u16 *, 0x56) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
        M2C_FIELD(gEventTimer, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(buildCameraOutput(cfg), f32 *, 0xF0) + 90.0);
        M2C_FIELD(eventTimerTarget, M2C_UNK **, 0x108) = findTargetTrackEntry();
        return;
    }
    updateEventCamera();
}



