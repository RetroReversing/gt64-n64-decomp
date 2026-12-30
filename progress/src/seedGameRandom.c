extern s32 gameRandomState;

/* Sets the seed of the game's random number generator. */
void seedGameRandom(s32 seed) {
    gameRandomState = seed;
}
