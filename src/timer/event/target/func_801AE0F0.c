#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char gEventTimer[];
extern char D_801C0EF4[];
extern unsigned short D_801C0DF0[];
extern char D_801AE16C[];
extern void loadEventTimerLabel(void *arg0);

/* Sets up the target's sprite: loads the target label, sets the sprite frame from the table entry for the target's index, flags the sprite as drawn, and moves to the next state. */ void func_801AE0F0(void) {
    unsigned char *timer;
    int targetIndex;

    loadEventTimerLabel(D_801C0EF4);
    timer = *(unsigned char **) gEventTimer;
    targetIndex = *(short *) (*(unsigned char **) (timer + 0xC) + 0x74);
    *(unsigned short *) (timer + 0x76) = D_801C0DF0[targetIndex];
    timer = *(unsigned char **) gEventTimer;
    *(unsigned char *) (timer + 0x118) = (unsigned char) (*(unsigned char *) (timer + 0x118) | 0x80);
    *(char **) *(unsigned char **) gEventTimer = D_801AE16C;
}

