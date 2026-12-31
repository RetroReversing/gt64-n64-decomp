#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void steerEventTrackActor(void **, s32);
void updateCarPathProgress(void *);
extern f32 kTimerPathProgressResetF32;
extern void *gEventTimer;
extern u8 gEventPathPlayerBits[];
extern u8 *eventTrackObjects;
extern u8 *gTrackPath;

s32 steerEventTimerCarToWaypoint(void *);
/* Advances one racer's path entry: updates speed and steering, moves it, and returns 1 when it completes its path, otherwise 0. */ s32 func_80029A4C(void *entry) {
    s32 advanced;
    s32 playerIdx;

    playerIdx = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
    updateCarPathProgress(entry);
    steerEventTrackActor(entry, M2C_FIELD(entry, u16 *, 0xC));
    advanced = steerEventTimerCarToWaypoint(entry);
    if (advanced > 0) {
        if (M2C_FIELD(entry, u16 *, 0xC) == (M2C_FIELD(eventTrackObjects, u8 **, 0xC)[playerIdx] + 1)) {
            gEventPathPlayerBits[M2C_FIELD(entry, u16 *, 0xA)] &= ~(1u << playerIdx);
            M2C_FIELD(entry, u16 *, 0xA) = 0xFFFF;
            M2C_FIELD(entry, u16 *, 0xC) = 0;
            M2C_FIELD(entry, u8 *, 1) = 0;
            M2C_FIELD(entry, void **, 0x10) = ((void **)(eventTrackObjects + 0x18))[playerIdx];
            M2C_FIELD(entry, u16 *, 0xE) = M2C_FIELD(eventTrackObjects, u16 *, 0x5A);
            return 1;
        }
        gEventPathPlayerBits[M2C_FIELD(entry, u16 *, 0xA)] &= ~(1u << playerIdx);
        gEventPathPlayerBits[M2C_FIELD(entry, u16 *, 0xC)] |= (1u << playerIdx);
        if (M2C_FIELD(gTrackPath, u8 *, 0x1C) == M2C_FIELD(entry, u16 *, 0xC)) {
            M2C_FIELD(entry, u8 *, 0) &= 0xFFFD;
            M2C_FIELD(entry, u8 *, 0) |= 0x10;
            M2C_FIELD(entry, f32 *, 0x68) = 4.0f;

            M2C_FIELD(entry, f32 *, 0x70) = kTimerPathProgressResetF32;
            M2C_FIELD(entry, u8 *, 0x2) = 16;
        }
    }
    return 0;
}

