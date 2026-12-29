extern u8 *gEventTimer;
extern u8 D_801C0B0C[];
void loadEventTimerLabel(void *);
void func_801A8C30(void);

void func_801A8BBC(void) {
    u8 *p;

    loadEventTimerLabel(D_801C0B0C);
    *(s16 *)(gEventTimer + 0x122) = 7;
    gEventTimer[0x84] = 0x80;
    *(s16 *)(gEventTimer + 0x76) = 0x7D;
    p = gEventTimer;
    p[0x118] |= 0x80;
    *(void (**)(void))gEventTimer = func_801A8C30;
}
