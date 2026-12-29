extern u8 *gEventTimer;
extern u8 D_801C0C70[];
void loadEventTimerLabel(void *);
void eventTimerPollMenu(void);

void func_801AB8AC(void) {
    loadEventTimerLabel(D_801C0C70);
    *(u8 *)(gEventTimer + 0x85) = 0x60;
    *(u16 *)(gEventTimer + 0x76) = 0xFFFF;
    *(void **)gEventTimer = eventTimerPollMenu;
}
