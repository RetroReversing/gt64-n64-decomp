extern s16 D_80162D7C;
extern u8 gEventTimer[];
void eventTimerSetupMenu(void);
void waitEventTimerMenuReady(void) {
    if (D_80162D7C == -1) {
        D_80162D7C = 0;
        *(*(void (***)(void))gEventTimer) = (void (*)(void))eventTimerSetupMenu;
    }
}
