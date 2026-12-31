#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct IndexSource {
    u8 pad0[0x10];
    u16 index;
} IndexSource;

typedef struct MotionState {
    IndexSource *source;
    u8 pad4[0xFC];
    f64 unk100;
    f64 unk108;
    f64 input;
    u8 pad118[0x40];
    f64 value;
    f64 unk160;
    u8 pad168[0x10];
    s16 mode;
    u8 pad17A[6];
    f64 scale;
} MotionState;

f64 calcMotionSpeed(f64, s32, s32);
f64 calcMotionInput(f64, s16, u16);

extern f64 kMotionStepUpper;
extern f64 kMotionBandLowCopyF64;
extern f64 kMotionStepMidF64;
extern f64 kMotionStepAboveUpperF64;
extern f64 kMotionStepBelowBandSM;
extern f64 kMotionMinValueF64;
extern f64 kMotionStepOutsideBand;

/* Steps a motion state machine: waits for the input to settle near zero, then ramps the motion value and eases it back toward the input over several frames. */ void func_80033CE8(MotionState *motion) {
    f64 rawValue;
    f64 magnitude;

    if (motion->mode == 1) {
        f64 upper = kMotionStepUpper;
        motion->mode = 2;
        if ((kMotionBandLowCopyF64 <= motion->unk160) & (motion->unk160 <= upper)) {
            if (motion->unk100 <= motion->unk160) {
                motion->unk160 -= kMotionStepMidF64;
                motion->input = calcMotionInput(motion->unk160, motion->mode, motion->source->index);
                motion->unk100 = calcMotionSpeed(motion->input, motion->mode, motion->source->index);
                motion->unk108 = motion->input;
            }
        } else if (upper < motion->unk160) {
            motion->unk160 -= kMotionStepAboveUpperF64;
            motion->input = calcMotionInput(motion->unk160, motion->mode, motion->source->index);
            motion->unk100 = calcMotionSpeed(motion->input, motion->mode, motion->source->index);
        } else {
            motion->unk160 -= kMotionStepBelowBandSM;
            if (motion->unk160 < 0.0) {
                motion->unk160 = 0.0;
            }
            motion->input = calcMotionInput(motion->unk160, motion->mode, motion->source->index);
            motion->unk100 = calcMotionSpeed(motion->input, motion->mode, motion->source->index);
        }
    } else if (motion->mode == 0) {
        rawValue = motion->value;
        if (rawValue < 0.0) {
            magnitude = -rawValue;
        } else {
            magnitude = rawValue;
        }
        if (magnitude <= 1.0) {
            motion->mode = 1;
        }
    } else if (motion->mode < 7) {
        f64 cur = motion->input;
        motion->mode = motion->mode + 1;
        motion->scale *= 0.5;
        if (cur < motion->unk108) {
            magnitude = -(cur - motion->unk108);
        } else {
            magnitude = cur - motion->unk108;
        }
        if (magnitude > 60.0) {
            f64 minValue = kMotionMinValueF64;
            motion->unk160 -= kMotionStepOutsideBand;
            if (motion->unk160 < minValue) {
                motion->unk160 = minValue;
            }
            motion->input = calcMotionInput(motion->unk160, motion->mode, motion->source->index);
            motion->unk100 = calcMotionSpeed(motion->input, motion->mode, motion->source->index);
        }
    }
}

