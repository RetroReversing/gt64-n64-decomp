#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void updateBoostState();

/* Per-frame boost update for a player: passes the player's boost-active flag (offset 0x204) to updateBoostState. */ void func_8002DAB0(void *player) {
    updateBoostState(player, *(s16 *) ((char *) player + 0x204));
}

