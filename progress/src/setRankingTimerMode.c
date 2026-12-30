extern void *gEventTimer;
extern s16 carRanks;
extern char D_801BA0AC[];

/* Sets the timer's mode from the car's ranking: the first four places use mode 0, the rest use mode 3, then installs the ranking state callback. */ void setRankingTimerMode(void) {
    if (carRanks < 4) {
        *(s16 *)((s8 *)gEventTimer + 0x120) = 0;
    } else {
        *(s16 *)((s8 *)gEventTimer + 0x120) = 3;
    }
    *(char **)gEventTimer = D_801BA0AC;
}
