#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 updatePlayerBoostMeter();
extern f64 minPlayerSpeed;
extern char *gEventTimer;

/* Keeps the player's three speed values at or above minPlayerSpeed unless the event timer flag 0x400000 is set, then updates the boost meter. */ void func_8002D800(char *player) {
    f64 min;

    if (!(*(s32 *)(gEventTimer + 0x170) & 0x400000)) {
        min = minPlayerSpeed;
        if (*(f64 *)(player + 0x100) < min) {
            *(f64 *)(player + 0x100) = min;
        }
        if (*(f64 *)(player + 0x160) < min) {
            *(f64 *)(player + 0x160) = min;
        }
        if (*(f64 *)(player + 0x168) < min) {
            *(f64 *)(player + 0x168) = min;
        }
    }
    updatePlayerBoostMeter(player, *(s16 *)(player + 0x200));
}
