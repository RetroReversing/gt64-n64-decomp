#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 padButtonsPressed[];
void sfxStart(s32, s32, s32);

/* Checks the event menu controller port for a press this frame: A confirms (returns 1), B cancels (returns -1), and nothing returns 0. */
s32 func_801A27B8(s32 port) {
    if (padButtonsPressed[port] & 0x8000) {
        sfxStart(4, 1, 0x80);
        return 1;
    }
    if (padButtonsPressed[port] & 0x4000) {
        sfxStart(4, 0, 0x80);
        return -1;
    }
    return 0;
}

