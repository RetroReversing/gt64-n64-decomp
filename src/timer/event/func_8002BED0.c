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

typedef struct Inner {
    u8 pad[0x120];
    u16 flags;
} Inner;
typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x102];
    u16 flags;
} State;
s32 guRandom(void);                /* extern */
extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern s32 gEventRandomSalt;
void eventTimerWaitForBeep(void);

/* Counts the event timer down by one step; when it expires, copies the timer's lock flags onto its target, picks a new random delay, and moves to the next phase. */ void func_8002BED0(void) {
    gEventTimer->timer = (s32) (gEventTimer->timer - 0x14D);
    if (gEventTimer->timer <= 0) {
        eventTimerTarget = gEventTimer->inner;
        eventTimerTarget->flags = (u16) (eventTimerTarget->flags | (gEventTimer->flags & 0x300));
        gEventTimer->timer = (s32) ((guRandom() + gEventRandomSalt) & 0x27FF);
        gEventTimer->timer = (s32) (gEventTimer->timer + 0x9C40);
        gEventTimer->next = &eventTimerWaitForBeep;
    }
}

