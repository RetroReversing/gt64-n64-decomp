#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s32 eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK drawFuelRemainingHud(M2C_UNK);                     /* extern */
s32 eventTimerCheckpointHit(void);                       /* extern */
s32 hudTickRaceStatus();                                /* extern */
M2C_UNK sfxReleaseVoice(s16);                    /* extern */
M2C_UNK setRumbleMode(M2C_UNK, s32);                /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gRaceLapCount;
extern s16 gEventTimerPhaseCountdown;
extern M2C_UNK startEventTimerDisplay;
extern M2C_UNK D_80018280;
extern M2C_UNK selectEventTimerState;
extern M2C_UNK stepEventTimerRumble;
extern M2C_UNK initEventPathEntry;

/* Per-frame race tick: chooses the event timer's next state from race status, checkpoints and lap count, and sets up the lap-count hook at the final lap. */ void func_8001B510(void) {

    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    if (hudTickRaceStatus() != 0) {
        M2C_FIELD(eventTimerTarget, M2C_UNK **, 0x14) = &initEventPathEntry;
        M2C_FIELD(eventTimerTarget, u16 *, 0x20) = (u16) (M2C_FIELD(eventTimerTarget, u16 *, 0x20) | 0x8000);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &selectEventTimerState;
    }
 else if (M2C_FIELD(M2C_FIELD(eventTimerTarget, M2C_UNK **, 0xC), u8 *, 0x123) != 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &selectEventTimerState;
    }
 else if (gEventTimerPhaseCountdown < 0) {
        if (eventTimerAdd(&startEventTimerDisplay, 0xFFF0, 1) != 0) {
            M2C_FIELD(gEventTimer, M2C_UNK **, 0) = (M2C_UNK *) (&D_80018280 + 0x60);
        }
    }
 else if (eventTimerCheckpointHit() != 0) {
        s32 index;
        index = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
        sfxReleaseVoice(index);
        setRumbleMode(1, (s16)index);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &stepEventTimerRumble;
    }
    if (gRaceLapCount == 0x18) {
        drawFuelRemainingHud(0xC8);
    }
}

