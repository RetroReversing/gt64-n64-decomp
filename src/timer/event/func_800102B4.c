#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 b[9];
} Str9;

extern u8 gEventTitleText[];
extern u8 gEventTitleLabelInfo[];
extern void *gEventTimer;
extern void fadeEventTimerLabelIn(void);
s32 loadEventTimerLabel(void *);

/* Sets up the event title: writes the "OP TITLE" name, loads the title label, bumps the label offset, and switches the timer to its title tick. */ void func_800102B4(void) {
    *(Str9 *)((u8 *)gEventTimer + 0x26) = *(Str9 *)gEventTitleText;
    loadEventTimerLabel(gEventTitleLabelInfo);
    *((u8 *)gEventTimer + 0x82) |= 0x80;
    *((s8 *)gEventTimer + 0x84) = 0;
    *(u16 *)((u8 *)gEventTimer + 0x80) += 0x10;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x73;
    *((u8 *)gEventTimer + 0x118) |= 0x80;
    *(void **)gEventTimer = fadeEventTimerLabelIn;
}

