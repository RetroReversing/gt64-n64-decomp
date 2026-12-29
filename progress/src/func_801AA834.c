extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern u8 D_801C0BA8[];
void func_8000E04C(void *);
void func_801AA628(void);

void func_801AA834(void) {
    u8 *p;

    func_8000E04C(D_801C0BA8);
    *(s16 *)(gEventTimer + 0x76) = 0x7F;
    p = gEventTimer;
    p[0x118] |= 0x80;
    p = gEventTimer;
    gTimerTarget = *(u8 **)(p + 0xC);
    p[0x83] = gTimerTarget[0x83];
    func_801AA628();
}
