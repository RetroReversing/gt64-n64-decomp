extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);

void func_801A8E7C(void) {
    u8 *p = gEventTimer;
    gTimerTarget = *(u8 **)(p + 0xC);
    *(f64 *)(p + 0x40) = (f64)*(f32 *)(p + 0x124) - *(f64 *)(gTimerTarget + 0x40);
    if (*(s16 *)(gTimerTarget + 0x160) == 3) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
