#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 b[9];
} Str9;

extern u8 sEventTimerTitleText[];
extern u8 sEventTimerLabelDefault[];
extern void *gEventTimer;
extern void eventTimerLabelFadeIn(void);
s32 loadEventTimerLabel(void *);

/* Starts the event timer title: copies the title text into the timer, loads the default label entry, and switches the timer to the label fade-in callback. */ void func_800100CC(void) {
    *(Str9 *)((u8 *)gEventTimer + 0x26) = *(Str9 *)sEventTimerTitleText;
    loadEventTimerLabel(sEventTimerLabelDefault);
    *((u8 *)gEventTimer + 0x82) |= 0x80;
    *((s8 *)gEventTimer + 0x84) = 0;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x74;
    *((u8 *)gEventTimer + 0x118) |= 0x80;
    *(void **)gEventTimer = eventTimerLabelFadeIn;
}

