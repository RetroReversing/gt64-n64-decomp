extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern u16 gEventPhase;
extern u16 D_80160852;
f64 eventTimerHeightOffset(s32);
void func_8000EB84(void);
void func_8002456C(s32);

/* Syncs the event timer's display position and phase from its target: while the target is not flagged, it recomputes the display offsets and speed; otherwise it clears the flag. A phase change is passed on to the slot update. */ void eventTimerSyncDisplay(void) {
    f64 v;
    f32 scale;

    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    if (!(*(u16 *)(gEventTimer + 0x22) & D_80160852)) {
        gEventTimer[0x82] |= 1;
        *(f32 *)(gEventTimer + 0x64) = *(f32 *)(gTimerTarget + 0x64);
        *(f64 *)(gEventTimer + 0x40) = (f64)((144.0f - (144.0f * (1.0f / (scale = *(f32 *)(gEventTimer + 0x58))))) - ((*(f32 *)(gEventTimer + 0x64) / 90.0f) * 288.0f));
        v = eventTimerHeightOffset(*(s32 *)(gTimerTarget + 0x120));
        *(f64 *)(gEventTimer + 0x48) = v;
        func_8000EB84();
    } else {
        gEventTimer[0x82] &= 0xFFFE;
    }
    if (gEventTimer[0x83] != (&gEventPhase)[0]) {
        gEventTimer[0x83] = (u8)gEventPhase;
        func_8002456C(gEventTimer[0x83] * 2);
    }
}
