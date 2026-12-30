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

s32 updateEventCamera(void); /* matched callee */
s32 eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK drawFuelRemainingHud(M2C_UNK);                     /* extern */
s32 eventTimerCheckpointHit(void);                       /* extern */
s32 eventTimerLapTick();                                /* extern */
M2C_UNK sfxReleaseVoice(s16);                    /* extern */
M2C_UNK setRumbleMode(M2C_UNK, s32);                /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gRaceLapCount;
extern s16 gEventTimerPhaseCountdown;
extern M2C_UNK startEventTimerDisplay;
extern M2C_UNK updateEventRankState;
extern M2C_UNK initRaceFinishMachine;
extern M2C_UNK beginEventTimerRound;

/* Per-frame event race update: follows the camera, copies the target's value, and moves to the next state when the rank, timer, or checkpoint condition is met. */ void func_80017D5C(void) {

    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    updateEventCamera();
    M2C_FIELD(gEventTimer, u16 *, 0x15A) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
    if (eventTimerLapTick() != 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventRankState;
    }
 else if (gEventTimerPhaseCountdown < 0) {
        if (eventTimerAdd(&startEventTimerDisplay, 0xFFF0, 1) != 0) {
            M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &initRaceFinishMachine;
        }
    }
 else if (eventTimerCheckpointHit() != 0) {
        s32 checkpointIndex;
        checkpointIndex = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
        sfxReleaseVoice(checkpointIndex);
        setRumbleMode(1, (s16)checkpointIndex);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &beginEventTimerRound;
    }
    if (gRaceLapCount == 0x18) {
        drawFuelRemainingHud(0xC8);
    }
}

