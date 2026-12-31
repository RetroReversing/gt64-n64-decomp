#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 cosRadians(f32);
s32 sfxStart();
s32 sfxStop();
extern f64 kHalfTurnDegreesF64;
extern f64 kBoostCurvePiF64;
extern f64 kBoostCosineAmplitudeF64;
extern f64 kBoostSpeedFactorSixthF64;
extern f64 kBoostZeroThresholdF64;
extern void *gEventTimer;

/* Per-frame boost update: when boosting, charges the boost level and plays the engine sound while speed is high; otherwise decays the boost level and stops the sound. Toggles the boost flag in the event timer. */ void func_8002DB18(void *arg0, s16 arg1) {
    u16 sfxId;
    u16 savedSfxId;

    sfxId = *(u16 *)((s8 *)arg0 + 0x2D4);
    if (arg1 != 0) {
        savedSfxId = sfxId;
        *(f64 *)((s8 *)arg0 + 0x188) += ((f64) cosRadians((f32) ((*(f64 *)((s8 *)arg0 + 0x188) / kHalfTurnDegreesF64) * kBoostCurvePiF64)) * kBoostCosineAmplitudeF64);
        if (*(f64 *)((s8 *)arg0 + 0x188) >= 1.0) {
            *(f64 *)((s8 *)arg0 + 0x188) = 1.0;
        }
        if ((*(f64 *)((s8 *)arg0 + 0x158) < 0.0 ? -*(f64 *)((s8 *)arg0 + 0x158) : *(f64 *)((s8 *)arg0 + 0x158)) >= 5.0) {
            sfxStart((s16) sfxId, 0x21, 0x80);
        } else {
            sfxStop((s16) sfxId, 0x21);
        }
        *(s32 *)((s8 *)gEventTimer + 0x170) |= 0x10;
        return;
    }
    *(f64 *)((s8 *)arg0 + 0x188) = (f64) (*(f64 *)((s8 *)arg0 + 0x188) * kBoostSpeedFactorSixthF64);
    if (*(f64 *)((s8 *)arg0 + 0x188) < kBoostZeroThresholdF64) {
        *(f64 *)((s8 *)arg0 + 0x188) = 0.0;
    }
    sfxStop((s16) sfxId, 0x21);
    *(s32 *)((s8 *)gEventTimer + 0x170) &= ~0x10;
}

