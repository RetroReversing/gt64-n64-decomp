#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 carRanks;
extern void * gEventTimer;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK drawEventStandings();                            /* extern */

/* Chooses the standings layout from carRanks (fewer than 4 entries uses 0, otherwise 3), draws the standings once, and sets drawEventStandings as the timer's per-frame update. */ void func_801B8F10(void) {
    if (carRanks < 4) {
        M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    } else {
        M2C_FIELD(gEventTimer, s16 *, 0x120) = 3;
    }
    drawEventStandings();
    M2C_FIELD(gEventTimer, s32 *, 0) = drawEventStandings;
}
