#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
extern s32 D_801C0B94;
void loadEventTimerLabel(void *);
void eventTimerBeginSlide(void);
void func_801C07EC(void);

/* Loads the confirm-step label, points the event timer's callback slot at func_801C07EC, and starts the slide. */ void func_801AA7F8(void) {
    loadEventTimerLabel(&D_801C0B94);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C07EC;
    eventTimerBeginSlide();
}
