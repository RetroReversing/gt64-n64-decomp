extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void func_800015C0(void (*)(void), s32, s32);
void func_801AC90C(void);
void func_801A70F4(void);
void func_801A36E0(void);

void func_801A364C(void) {
    func_800015C0(func_801AC90C, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x118;
    *(f64 *)(gEventTimer + 0x140) = 576.0;
    *(f64 *)(gEventTimer + 0x40) = 576.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    func_801A70F4();
    *(void (**)(void))gEventTimer = func_801A36E0;
}
