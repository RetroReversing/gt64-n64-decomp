extern void *gEventTimer;
extern s16 carRanks;
extern char D_801BA0AC[];

void func_801BA060(void) {
    if (carRanks < 4) {
        *(s16 *)((s8 *)gEventTimer + 0x120) = 0;
    } else {
        *(s16 *)((s8 *)gEventTimer + 0x120) = 3;
    }
    *(char **)gEventTimer = D_801BA0AC;
}
