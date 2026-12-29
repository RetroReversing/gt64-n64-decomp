extern u8 *gEventTimer;

int sprintf(char *, const char *, ...);
s32 queueTextDraw(void *, s32, s32, s32, s32);

void func_8002B358(void) {
    u32 v;
    u32 q;

    *(u32 *)(gEventTimer + 0x130) = *(u32 *)(gEventTimer + 0x130) + 0x14D;
    v = *(u32 *)(gEventTimer + 0x130);
    q = (*(u32 *)(gEventTimer + 0x130)) / 10000U;
    sprintf((char *)gEventTimer + 0x140, "%2d\"%03d", q, (v - q * 10000U) / 10U);
    queueTextDraw(gEventTimer + 0x140, 0x88, (s32) (*(f64 *)(gEventTimer + 0x48) + 60.0), 0, 3);
}
