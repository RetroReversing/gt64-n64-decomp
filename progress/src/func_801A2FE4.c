extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void func_800015C0(void (*)(void), s32, s32);
void func_801AC7D8(void);
void func_801A66B0(void);
void func_801A3078(void);

void func_801A2FE4(void) {
    func_800015C0(func_801AC7D8, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x110;
    *(f64 *)(gEventTimer + 0x140) = 288.0;
    *(f64 *)(gEventTimer + 0x40) = 288.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    func_801A66B0();
    *(void (**)(void))gEventTimer = func_801A3078;
}
