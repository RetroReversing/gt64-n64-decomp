#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

extern s32 eventTimerStartBlink;
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern struct RaceEventTimer *gEventTimer;
extern s32 eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u8 gEventFlagMask;
extern float gEventTimerRaceSpeed;
M2C_UNK eventTimerAdd(s32 *, M2C_UNK, M2C_UNK);
void queueTextDraw(const char *, s32, s32, u16, s16);
M2C_UNK updateLapCounter(M2C_UNK);
void tickEventTimerLines(s16);
void updateRacePosition(s32, s32);
M2C_UNK tickEventCameraOrbit();
s32 guRandom();
extern u16 gEventRaceBlinkLabelRows;
extern s32 gEventRandomSalt;
extern u32 carTimes[];
void updateEventRaceState(void);

/* Per-frame update for a race event timer: blinks the start label until the
 * race ends, then records each racer's time and lap count. */
void func_80017A9C(void) {
    u8 labelIds[2];
    s32 randomStep;
    struct EventLabel *label;

    *(u16 *)labelIds = gEventRaceBlinkLabelRows;
    eventTimerTarget = (s32) gEventTimer->target;
    updateLapCounter(0);
    if (gEventTimer->linesState < 0) {
        gEventTimer->tickCount = gEventTimer->tickCount + 1;
        label = (struct EventLabel *)((u8 *)gEventTimerLabels + labelIds[(gEventTimer->tickCount >> 5) & 1] * 0x18 + gTextLanguage * 8);
        queueTextDraw(label->text, label->x, label->y, 6, 1);
    } else {
        gTimerCompletedMask &= 0xDFFF;
        gEventFlagMask &= 0xFFFE;
        gTimerCompletedMask |= 1;
        carTimes[gEventTimer->racerNum - 1] = (s32) ((gEventTimer->raceTime / 10) & 0xFFFFFF);
        carTimes[gEventTimer->racerNum - 1] = (s32) ((u32) gRaceLapCount << 0x18);
        eventTimerAdd(&eventTimerStartBlink, 0x1801, 1);
        gEventTimer->update = updateEventRaceState;
    }
    if (gTimerCompletedMask & 0xFFF) {
        tickEventTimerLines(gEventTimer->linesState);
    }
    updateRacePosition(gEventTimer->racerNum - 1, *(u16 *)((u8 *)eventTimerTarget + 0x16A));
    tickEventCameraOrbit();
    if (gEventTimer->tickCount % 8) {
        return;
    }
    randomStep = (guRandom() + gEventRandomSalt) & 0x13;
    if (randomStep & 0x10) {
        randomStep = -(randomStep & 3);
    }
    gEventTimerRaceSpeed = (f32) ((f64) gEventTimerRaceSpeed + ((f64) (f32) randomStep / 10.0));
    if ((f64) gEventTimerRaceSpeed >= 42.0) {
        gEventTimerRaceSpeed = 42.0f;
    } else if ((f64) gEventTimerRaceSpeed <= 38.0) {
        gEventTimerRaceSpeed = 38.0f;
    }
}

