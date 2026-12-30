#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C0B0C[];
void loadEventTimerLabel(void *);
void copyEventTimerTargetState(void);

/* Sets up the sync label state: loads the label text, sets the counter at 0x122 to 7 and the sprite frame to 0x7D, flags the sprite, and hands over to the sync step. */ void func_801A8BBC(void) {
    u8 *p;

    loadEventTimerLabel(D_801C0B0C);
    *(s16 *)(gEventTimer + 0x122) = 7;
    gEventTimer[0x84] = 0x80;
    *(s16 *)(gEventTimer + 0x76) = 0x7D;
    p = gEventTimer;
    p[0x118] |= 0x80;
    *(void (**)(void))gEventTimer = copyEventTimerTargetState;
}

