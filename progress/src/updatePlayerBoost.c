void updateBoostState();

/* Per-frame boost update for a player: passes the player's boost-active flag (offset 0x204) to updateBoostState. */ void updatePlayerBoost(void *player) {
    updateBoostState(player, *(s16 *) ((char *) player + 0x204));
}
