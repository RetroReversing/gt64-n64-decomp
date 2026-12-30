#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateEventTimerMotion(void *);                      /* extern */
void *getActorSlot(s16);                           /* extern */
M2C_UNK setEventActorSpeed(void *, f32);                 /* extern */
M2C_UNK applyEventActorJitter(void *, f32);                 /* extern */
M2C_UNK applyEventTimerMode(void *, M2C_UNK);             /* extern */
M2C_UNK setupEventTimerActor(void *, s32);                 /* extern */
extern void *gEventTimer;
extern s16 eventTimerActorActive;

/* Looks up the event timer's actor slot, sets its mode, speed and jitter from the motion record, and starts its motion. */ void func_8002A59C(void *motion) {
    void *actor;

    actor = getActorSlot(M2C_FIELD(gEventTimer, s16 *, 0x22));
    applyEventTimerMode(actor, 0x10000004);
    setEventActorSpeed(actor, M2C_FIELD(motion, f32 *, 0x54));
    applyEventActorJitter(actor, M2C_FIELD(motion, f32 *, 0x54));
    eventTimerActorActive = 1;
    setupEventTimerActor(actor, M2C_FIELD(gEventTimer, s32 *, 0x64));
    updateEventTimerMotion(motion);
    M2C_FIELD(actor, f64 *, 0x1E8) = (f64) M2C_FIELD(motion, f32 *, 0x54);
}

