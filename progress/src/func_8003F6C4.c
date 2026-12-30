extern void *gEventTimer;
extern s8 eventTimerSlideStep;
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);
void stopEventMusic(void);
void resetSfxState(void);
void func_80043260(s32);
void func_800432AC(s32, s32);
extern void func_8003F764(void);

void func_8003F6C4(void) {
    s32 var_s0;

    var_s0 = ((u8 *)gEventTimer)[0x84] - 1;
    if (var_s0 <= 0) {
        var_s0 = 0;
        stopEventMusic();
        resetSfxState();
        eventTimerSlideStep = -8;
        *(void **)gEventTimer = func_8003F764;
    } else {
        func_80043260((var_s0 & 0xFF) & 0xFF);
        func_800432AC(0x14, (var_s0 & 0xFF));
    }
    ((u8 *)gEventTimer)[0x84] = (u8)var_s0;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
