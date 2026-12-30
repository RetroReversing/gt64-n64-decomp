#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void registerEventTimerLabelStates(void);
void handleEventMenuInput(void);

/* Sets up the event slide menu: registers beginEventTimerSlideVariant as a timed callback, stores 576.0 in the fields at +0x40 and +0x140, sets +0x152 to 0x118, clears the value at +0x148, and makes handleEventMenuInput the per-frame update. */ void func_801A3354(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x118;
    *(f64 *)(gEventTimer + 0x140) = 576.0;
    *(f64 *)(gEventTimer + 0x40) = 576.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    registerEventTimerLabelStates();
    *(void (**)(void))gEventTimer = handleEventMenuInput;
}

