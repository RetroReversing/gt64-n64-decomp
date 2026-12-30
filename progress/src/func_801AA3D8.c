extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void func_801AA3D8(void) {
    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(gTimerTarget + 0x40);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(gTimerTarget + 0x50) + *(f64 *)(gTimerTarget + 0x48) - 8.0;
    gEventTimer[0x83] = (*(u8 **)(gTimerTarget + 0xC))[0x83];
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
