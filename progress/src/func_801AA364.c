extern u8 *gEventTimer;
extern u8 D_801C0BF8[];
void loadEventTimerLabel(void *);
void func_801AA3D8(void);

void func_801AA364(void) {
    u8 *p;

    loadEventTimerLabel(D_801C0BF8);
    *(s16 *)(gEventTimer + 0x122) = 7;
    gEventTimer[0x84] = 0x80;
    *(s16 *)(gEventTimer + 0x76) = 0x7D;
    p = gEventTimer;
    p[0x118] |= 0x80;
    *(void (**)(void))gEventTimer = func_801AA3D8;
}
