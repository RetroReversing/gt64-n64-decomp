#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK setupEventBackground(void);
M2C_UNK updateEventTimerSyncFlags();
f64 eventTimerHeightOffset(void *);
extern void *gEventTimer;
extern void *eventTimerTarget;

/* Copies per-frame state from the race target into the event timer: mirrors the target's pause flag, takes the target's position and speed when it is flagged for a reset (and sets up the background), then updates the event's sprite offset and draw position. */ void func_80024944(void) {
    void *targetPhase;

    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    targetPhase = M2C_FIELD(eventTimerTarget, void **, 0x120);
    if (M2C_FIELD(eventTimerTarget, u8 *, 0x82) & 1) {
        M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) | 1);
    } else {
        M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) & 0xFFFE);
    }
    if ((M2C_FIELD(eventTimerTarget, u8 *, 0x82)) & 2) {
        M2C_FIELD(eventTimerTarget, u8 *, 0x82) = (u8) ((M2C_FIELD(eventTimerTarget, u8 *, 0x82)) & 0xFFFD);
        M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) M2C_FIELD(eventTimerTarget, f32 *, 0x138);
        M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) M2C_FIELD(eventTimerTarget, f32 *, 0x128);
        M2C_FIELD(gEventTimer, f32 *, 0x58) = M2C_FIELD(eventTimerTarget, f32 *, 0x124);
        M2C_FIELD(gEventTimer, s32 *, 0x84) = M2C_FIELD(targetPhase, s32 *, 0x50);
        setupEventBackground();
    }
    M2C_FIELD(gEventTimer, f32 *, 0x64) = M2C_FIELD(eventTimerTarget, f32 *, 0x64);
    M2C_FIELD(gEventTimer, f64 *, 0x40) = (f32) (-(M2C_FIELD(gEventTimer, f32 *, 0x64) * 576.0f) / 90.0f);
    M2C_FIELD(gEventTimer, f64 *, 0x48) = (eventTimerHeightOffset(targetPhase));
    updateEventTimerSyncFlags();
}

