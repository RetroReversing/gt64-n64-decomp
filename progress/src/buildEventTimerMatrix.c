extern void *gEventTimer;
void guRotate(void *, void *, f32, f32, f32);
void guMtxCatL(void *, void *, void *);

void buildEventTimerMatrix(void) {
    f32 spE0[16];
    f32 spA0[16];
    f32 sp60[16];
    f32 sp20[16];

    guRotate(spE0, *(void **)((s8 *)gEventTimer + 0x5C), 1.0f, 0.0f, 0.0f);
    guRotate(spA0, *(void **)((s8 *)gEventTimer + 0x64), 0.0f, 1.0f, 0.0f);
    guRotate(sp60, *(void **)((s8 *)gEventTimer + 0x60), 0.0f, 0.0f, 1.0f);
    guMtxCatL(sp60, spA0, sp20);
    guMtxCatL(spE0, sp20, (s8 *)gEventTimer + 0x88);
}
