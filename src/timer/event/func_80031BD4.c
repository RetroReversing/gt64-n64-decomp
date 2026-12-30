#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Per-frame update for the event-timer actor: reads pad input, tracks speed and the
 * timer flags, runs the car wheel and track updates, then refreshes the timer's
 * sampled values and track mode. */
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

typedef struct EventTimer {
    u8 pad00[0x22];
    s16 actorId;          /* 0x022 */
    u8 pad24[0x40];
    f32 lastValue;        /* 0x064 */
    u8 pad68[0x102];
    s16 pendingMode;      /* 0x16A */
    u8 pad16C[0x4];
    s32 flags;            /* 0x170 */
} EventTimer;

typedef struct EventActor {
    void *ctrl;           /* 0x000: pad data, u16 at +2 */
    u8 pad04[0x10C];
    f64 speed;            /* 0x110 */
    u8 pad118[0x50];
    f64 trackDist;        /* 0x168 */
    u8 pad170[0x90];
    u8 input[0xD4];       /* 0x200: pad input buffer */
    u16 carIndex;         /* 0x2D4 */
    u8 pad2D6[0xE2];
    f64 lastSample;       /* 0x3B8 */
} EventActor;

M2C_UNK updateEventActorSystems(void *);
void *getActorSlot(s16);
M2C_UNK updateEventActorRemaining(void *);
M2C_UNK applyEventTimerMode(void *, M2C_UNK);
M2C_UNK readPadIntoInput(void *, u16, u16);
M2C_UNK carUpdateWheelForces(void *);
M2C_UNK updateActorVoiceRamp(void *);
M2C_UNK func_80042CCC(s16, f32);
M2C_UNK recordEventPlayerResult(s16, s16);
extern EventTimer *gEventTimer;
extern s16 gTimerCompletedMask;

void func_80031BD4(void) {
    EventActor *actor;
    u16 carIndex;
    u16 loadedIndex;

    actor = getActorSlot(gEventTimer->actorId);
    loadedIndex = actor->carIndex;
    carIndex = (s32) loadedIndex;
    readPadIntoInput(actor->input, (u16) (carIndex), M2C_FIELD(actor->ctrl, u16 *, 2));
    if (((actor->speed < 0.0) ? -actor->speed : actor->speed) > 10.0) {
        gEventTimer->flags |= 0x100000;
    } else {
        gEventTimer->flags &= 0xFFEFFFFF;
    }
    if (gTimerCompletedMask & (u16) gEventTimer->actorId) {
        gEventTimer->flags |= 0x400;
    }
    updateActorVoiceRamp(actor);
    carUpdateWheelForces(actor);
    updateEventActorSystems(actor);
    updateEventActorRemaining(actor);
    gEventTimer->lastValue = (f32) actor->lastSample;
    applyEventTimerMode(actor, 0x10000017);
    func_80042CCC((s16) carIndex, (f32) actor->trackDist);
    recordEventPlayerResult((s16) carIndex, gEventTimer->pendingMode);
}

