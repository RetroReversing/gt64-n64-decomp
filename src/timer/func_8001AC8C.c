#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern void *gEventTimer;
extern void *eventTimerTarget;
void drawEventTimerTargetLabel(void);
void queueEventTimerLabelDraw(void);
void drawEventTimerLabel(void);
void eventTimerCameraUpdateState(void);
void tickEventCamera(void);
void *eventTimerAdd(void (*)(void), u32, s32);
void eventTimerResetRaceState(void);
s16 sfxStart(s16, s16, s16);
s16 sfxReleaseVoice(s16);
s32 setRumbleMode(u16, s16);

/* Picks the event timer's next state from its target flags: a finished or aborted run resets to the idle state, otherwise it starts the countdown state. */ void func_8001AC8C(void) {
    s32 slotIndex;
    s32 slot;

    eventTimerTarget = M2C_FIELD(gEventTimer, s32 **, 0xC);
    M2C_FIELD(gEventTimer, u16 *, 0x15A) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
    if (M2C_FIELD(M2C_FIELD(eventTimerTarget, s32 **, 0xC), u8 *, 0x123) & 0x40) {
        eventTimerAdd(drawEventTimerLabel, 0x1801, 1);
            M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x7530;
            M2C_FIELD(gEventTimer, f32 *, 0x164) = 180.0f;
        M2C_FIELD(gEventTimer, s16 *, 0x16C) = 0x40;
        M2C_FIELD(gEventTimer, f32 *, 0x168) = 64.0f;
        slotIndex = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
        slot = (s16) slotIndex;
        sfxReleaseVoice((s16) slot);
        setRumbleMode(1, slot);
        eventTimerResetRaceState();
        sfxStart(4, 0xB, 0x80);
        eventTimerCameraUpdateState();
        M2C_FIELD(gEventTimer, void (**)(void), 0) = eventTimerCameraUpdateState;
        return;
    }
    if (M2C_FIELD(gEventTimer, u16 *, 0x22) & M2C_FIELD(M2C_FIELD(eventTimerTarget, s32 **, 0xC), u8 *, 0x123)) {
        eventTimerAdd(drawEventTimerTargetLabel, 0x1801, 1);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x7530;
        M2C_FIELD(gEventTimer, f32 *, 0x164) = 180.0f;
        M2C_FIELD(gEventTimer, s16 *, 0x16C) = 0x40;
        M2C_FIELD(gEventTimer, f32 *, 0x168) = 64.0f;
        slotIndex = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
        slot = (s16) slotIndex;
        sfxReleaseVoice((s16) slot);
        setRumbleMode(1, slot);
        eventTimerResetRaceState();
        sfxStart(4, 0xB, 0x80);
        eventTimerCameraUpdateState();
        M2C_FIELD(gEventTimer, void (**)(void), 0) = eventTimerCameraUpdateState;
        return;
    }
    eventTimerAdd(queueEventTimerLabelDraw, 0x1801, 1);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x78;
    tickEventCamera();
    M2C_FIELD(gEventTimer, void (**)(void), 0) = tickEventCamera;
}

