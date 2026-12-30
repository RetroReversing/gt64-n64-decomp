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
typedef void (*StateUpdate)(void);
void *eventTimerAdd(StateUpdate, u32, s32);
void updateRacePosition(s32, s32);
extern void *gEventTimer;
extern void *eventTimerTarget;
extern u32 carTimes[8];
extern s16 carRanks[8];
extern void eventTimerBeginRound(void);
extern void startEventTimerCountdown(void);
extern void initRaceFinishMachine(void);
extern void startEventTimerCountdownSetup(void);
extern void startEventTimerRoundLabel(void);
extern void eventTimerStartRoundSlide(void);
extern void initEventPathEntry(void);

/* Ranks the finished car against the others (ties go to the faster time), then sets the event timer's next state and camera from its rank. */ void func_80017E78(void) {
    s16 *var_a0;
    s16 temp_v0;
    s32 var_v1;

    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    updateRacePosition(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1, M2C_FIELD(eventTimerTarget, u16 *, 0x16A));
    for (var_v1 = 1; var_v1 < 8; var_v1++) {
        if ((carRanks[0] == carRanks[var_v1]) && (carRanks[var_v1] != -1) && (carTimes[var_v1] < carTimes[0])) {
            carRanks[0]++;
        }
    }
    if (carRanks[0] < 3) {
        if (carRanks[0] == 0) {
            eventTimerAdd(startEventTimerCountdownSetup, 0x1A01, 1);
        } else if (carRanks[0] == 1) {
            eventTimerAdd(startEventTimerRoundLabel, 0x1A02, 1);
        } else if (carRanks[0] == 2) {
            eventTimerAdd(eventTimerStartRoundSlide, 0x1A03, 1);
        }
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = eventTimerBeginRound;
    } else if (carRanks[0] < 6) {
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = startEventTimerCountdown;
    } else {
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = initRaceFinishMachine;
    }
    updateEventCamera();
    M2C_FIELD(eventTimerTarget, StateUpdate *, 0x14) = initEventPathEntry;
    M2C_FIELD(eventTimerTarget, u16 *, 0x20) = (u16) (M2C_FIELD(eventTimerTarget, u16 *, 0x20) | 0x8000);
}

