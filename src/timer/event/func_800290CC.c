#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 rollEventSlotValue(s32);
s32 guRandom(void);
extern f32 gEventTypeHorizontalScale[];
extern f32 eventPhaseScaleTable[];
extern s32 eventFinalLapRankScaleTable;
extern s32 eventCarMotionCurve;
extern f64 kEventCarMotionStepF64;
extern f64 kEventCarMotionRiseF64;
extern f64 kEventCarFactorThresholdF64;
extern f64 kEventCarLowFactorCutoffF64;
extern void *eventTimerTarget;
extern s32 gEventRandomSalt;
extern u16 gRankLookupResult;
extern s16 gEventLapCount;
extern s16 gRaceStage;
extern f32 gEventCarMotionThreshold;
extern f32 gEventCarMotionLimit;
extern f32 eventTrackScaleA;
extern f32 eventTrackScaleB;

typedef struct Obj {
    u8 flags;
    u8 pad_01[4];
    u8 kind;
    u16 idx;
    s16 cnt;
    u8 pad_0a[0x3E];
    f32 f48;
    f32 f4C;
    f32 f50;
    u8 pad_54[8];
    f32 f5C;
    f32 f60;
} Obj;

typedef union {
    s32 w[8];
    f32 f[8];
} Spb;

typedef struct {
    f32 m[2][16];
} Tbl;

/* Updates one event car's motion: advances its position offset, applies the slot's speed and lap scale, and marks it when it is about to slow down. */ void func_800290CC(s32 slot, Obj *car) {
    f32 scale;
    f32 factor;
    Spb spB8;
    Tbl sp38;
    s32 tableIndex;
    f32 temp_fa0;
    s32 lookupIndex;
    s16 cnt;
    s32 motionBits;

    motionBits = rollEventSlotValue(slot);
    if (motionBits & 8) {
        if (gEventCarMotionLimit <= car->f48) {
            motionBits &= 7;
            car->f48 = (f32) ((f64) car->f48 - ((f64) (f32) (motionBits) * kEventCarMotionStepF64));
        }
    } else {
        if (car->f48 <= gEventCarMotionThreshold) {
            car->f48 = (f32) ((f64) car->f48 + ((f64) (f32) motionBits * kEventCarMotionRiseF64));
        }
    }
    scale = car->f48;
    if (gEventLapCount == 0x18) {
        spB8 = *(Spb *) &eventFinalLapRankScaleTable;
        sp38 = *(Tbl *) &eventCarMotionCurve;
        cnt = car->cnt;
        factor = spB8.f[gRankLookupResult - 1] * (f32) cnt * eventTrackScaleB;
        if (factor > 0.0f && (f64) factor < 1.0) {
            factor = 1.0f;
        }
        lookupIndex = car->idx;
        factor = sp38.m[lookupIndex][(s32) factor];
        scale *= factor;
        if (cnt < 0xF) {
            car->cnt = cnt + 1;
        }
        if ((f64) factor <= kEventCarFactorThresholdF64 && slot < 0x15) {
            lookupIndex = 0;
            if ((f64) factor <= kEventCarLowFactorCutoffF64 || slot == 0x14) {
                lookupIndex = 1;
                car->flags |= 0x20;
            } else if (((u32)guRandom() + (u32)gEventRandomSalt) & 2U) {
                lookupIndex = 1;
                car->flags |= 0x20;
            }
            if (lookupIndex != 0) {
                temp_fa0 = (f32) (0x17 - slot) * eventTrackScaleB;
                if (temp_fa0 < 8.0f) {
                    car->cnt = -1;
                }
            }
        }
    }
    car->f4C = gEventTypeHorizontalScale[*(s16 *) ((u8 *) eventTimerTarget + 0x74)] * scale * eventTrackScaleA;
    tableIndex = car->kind;
    tableIndex = (tableIndex << 3) + gRaceStage;
    scale = eventPhaseScaleTable[tableIndex];
    car->f50 = car->f4C * scale;
    car->f5C = car->f60 * scale;
}


