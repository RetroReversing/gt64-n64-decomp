extern u8 *gEventTimer;
extern u8 D_801C0A80[];
void loadEventTimerLabel(void *);
void loadEventTimerTarget(void);

/* Loads the default timer label entry, shows the label, sets the visible flag on the timer, and loads the target position. */ void loadEventTimerDefaultLabel(void) {
    loadEventTimerLabel(D_801C0A80);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    *(u8 *)(gEventTimer + 0x118) = (u8)(*(u8 *)(gEventTimer + 0x118) | 0x80);
    loadEventTimerTarget();
}
