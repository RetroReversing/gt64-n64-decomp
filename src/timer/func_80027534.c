#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

f32 getNearbyActorSlotValue(s32, void *);
s32 findNearbyEventTimer(void *);
void steerActorAlongTrack(void *, void *);
extern f64 kSlotSpeedClampFactorF64;
extern void *gEventTimer;

/* Per-frame update of one event timer slot: counts down, fetches the next value, and eases its speed toward the target. */ void func_80027534(void *slot) {
    s32 nextValue;
    f32 clampedSpeed;
    s32 flags;
    f32 sample;
    f32 target;
    f32 speed;
    s32 stateBits;

    if (!(M2C_FIELD(slot, u8 *, 0) & 0x52)) {
        flags = M2C_FIELD(slot, u8 *, 1);
        if (flags & 0x10) {
            M2C_FIELD(slot, u8 *, 1) = (u8) (flags & 0xFFEF);
        } else if (!(flags & 0xD1)) {
            stateBits = flags & 0x98;
            if (!(M2C_FIELD(gEventTimer, u8 *, 0x119) & 0x20)) {
                M2C_FIELD(slot, s8 *, 4) = (s8) (M2C_FIELD(slot, s8 *, 4) - 1);
                if (M2C_FIELD(slot, s8 *, 4) < 0) {
                    nextValue = findNearbyEventTimer(slot);
                    if (nextValue != 0) {
                        steerActorAlongTrack(slot, (void *) nextValue);
                        M2C_FIELD(slot, s8 *, 4) = 0;
                        M2C_FIELD(slot, s32 *, 0x80) = nextValue;
                    } else {
                        M2C_FIELD(slot, s8 *, 4) = 1;
                    }
                }
            } else {
                goto block_10;
            }
        } else {
            stateBits = flags & 0x98;
block_10:
            if ((stateBits == 0) && (flags & 0x41)) {
                if (!(M2C_FIELD(gEventTimer, u8 *, 0x119) & 0x20)) {
                    sample = getNearbyActorSlotValue(M2C_FIELD(slot, s32 *, 0x80), slot);
                    if (sample != 0.0f) {
                        speed = M2C_FIELD(slot, f32 *, 0x70);
                        clampedSpeed = (f32) ((f64) speed * kSlotSpeedClampFactorF64);
                        if (sample < speed) {
                            if (sample < M2C_FIELD(slot, f32 *, 0x54)) {
                                if (sample < clampedSpeed) {
                                    M2C_FIELD(slot, f32 *, 0x70) = clampedSpeed;
                                } else {
                                    M2C_FIELD(slot, f32 *, 0x70) = sample;
                                }
                                target = M2C_FIELD(slot, f32 *, 0x54);
                                M2C_FIELD(slot, s8 *, 2) = 0x50;
                                M2C_FIELD(slot, u8 *, 1) = (u8) (M2C_FIELD(slot, u8 *, 1) | 8);
                                M2C_FIELD(slot, f32 *, 0x68) = (f32) (((target - M2C_FIELD(slot, f32 *, 0x70)) / M2C_FIELD(slot, f32 *, 0x6C)) * target);
                            }
                        }
                    }
                }
            }
        }
    }
}

