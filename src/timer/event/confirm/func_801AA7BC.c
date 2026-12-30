#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 D_801C0B80;
extern void *gEventTimer;
extern void loadEventTimerLabel(void *);
extern void eventTimerBeginSlide(void);
extern void func_801C07D0(void);

/* Second step of the confirm flow: loads the confirm label, sets the timer's tick callback to func_801C07D0 (the next step), and starts the slide. */ void func_801AA7BC(void) {
    loadEventTimerLabel(&D_801C0B80);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C07D0;
    eventTimerBeginSlide();
}
