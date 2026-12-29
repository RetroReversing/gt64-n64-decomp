extern u8 *gEventTimer;
extern u8 D_801C0A94[];
void loadEventTimerLabel(void *);
void func_801A8958(void);

void func_801A8ABC(void) {
    u8 *p;

    loadEventTimerLabel(D_801C0A94);
    *(f64 *)(gEventTimer + 0x48) = 124.0;
    *(s16 *)(gEventTimer + 0x120) = 1;
    *(s16 *)(gEventTimer + 0x76) = 0x171;
    p = gEventTimer;
    p[0x118] |= 0x80;
    *(void (**)(void))gEventTimer = func_801A8958;
}
