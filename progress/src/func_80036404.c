#define OFF(p, t, o) (*(t *)((u8 *)(p) + (o)))

void guRotate(void *, f32, f32, f32, f32);
void guMtxCatL(void *, void *, void *);
void guMtxXFML(void *, s32, s32, s32, f32 *, f32 *, f32 *);
extern u8 *gEventTimer;
extern u8 *gTimerTarget;

void func_80036404(void) {
    u8 *sp104;
    f32 sp100;
    f32 spFC;
    f32 spF8;
    u8 spB8[0x40];
    u8 sp78[0x40];
    u8 sp38[0x40];

    gTimerTarget = OFF(gEventTimer, u8 *, 0xC);
    do { do { sp104 = gEventTimer + 0x120; } while (0); } while (0);
    guMtxXFML(gTimerTarget + 0x88, OFF(sp104, s32, 4), OFF(sp104, s32, 8), OFF(sp104, s32, 0xC), &sp100, &spFC, &spF8);
    OFF(gEventTimer, f64, 0x40) = OFF(gTimerTarget, f64, 0x40) + (f64) sp100;
    OFF(gEventTimer, f64, 0x48) = OFF(gTimerTarget, f64, 0x48) + (f64) spFC;
    OFF(gEventTimer, f64, 0x50) = OFF(gTimerTarget, f64, 0x50) + (f64) spF8;
    guRotate(spB8, OFF(sp104, f32, 0x14), 1.0f, 0.0f, 0.0f);
    guRotate(sp78, OFF(sp104, f32, 0x18), 0.0f, 1.0f, 0.0f);
    guMtxCatL(spB8, sp78, sp38);
    guMtxCatL(sp38, gTimerTarget + 0x88, gEventTimer + 0x88);
}
