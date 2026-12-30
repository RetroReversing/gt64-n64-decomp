#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern s16 gEventTimerRowOffset;
void beginEventTimerSlide(void);
void updateEventStartPrompt(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void startEventTimerEntryWait(void); /* matched callee */
void eventTimerRegisterHandlers(void); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Sets up the event start prompt: clears the timer state, registers the handlers, queues the slide-in, and hands over to updateEventStartPrompt. */ void func_801A4070(void) {
    void *timer;

    M2C_FIELD(gEventTimer, s16 *, 0x160) = 0;
    eventTimerRegisterHandlers();
    gEventTimerRowOffset = 0;
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x152) = 0x111;
    M2C_FIELD(gEventTimer, s8 *, 0x151) = 1;
    timer = gEventTimer;
    M2C_FIELD(timer, f64 *, 0x140) = (f64) (M2C_FIELD(timer, f64 *, 0x140) + 288.0);
    M2C_FIELD(gEventTimer, f64 *, 0x148) = 16.0;
    M2C_FIELD(gEventTimer, s16 *, 0x15E) = -0xE;
    M2C_FIELD(gEventTimer, s32 *, 0) = updateEventStartPrompt;
    startEventTimerEntryWait();
}
