extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void func_8000BFFC(void);
extern f64 D_8008E7D0[];
void buildCameraOutput(f64 *);

void func_801B0A9C(void) {
    *(f32 *)(gEventTimer + 0x64) += 0.5;
    D_8008E7D0[1] = 0.0;
    D_8008E7D0[2] = 128.0;
    D_8008E7D0[3] = -384.0;
    D_8008E7D0[4] = 0.0;
    D_8008E7D0[5] = 96.0;
    D_8008E7D0[6] = 0.0;
    buildCameraOutput(D_8008E7D0);
}
