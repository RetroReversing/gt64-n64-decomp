extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern f64 D_801C0408[];
void buildCameraOutput(f64 *);

void func_801A9A84(void) {
    *(f32 *)(gEventTimer + 0x64) += 0.5;
    D_801C0408[1] = -32.0;
    D_801C0408[2] = 96.0;
    D_801C0408[3] = -320.0;
    D_801C0408[4] = -32.0;
    D_801C0408[5] = -32.0;
    D_801C0408[6] = 0.0;
    buildCameraOutput(D_801C0408);
}
