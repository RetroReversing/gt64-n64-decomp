void drawEventTimerReadout(void);
void drawEventTimerMarkers(void);
void sfxStart(s32, s32, s32);
extern void *gEventTimer;
extern s32 gTimerTarget;
extern void tickEventTimerExpiry(void);

void func_8002BAC4(void) {
    u8 *obj;
    u16 flags;
    obj = gEventTimer;
    gTimerTarget = *(s32 *)(obj + 0xC);
    flags = *(u16 *)(obj + 0x120);
    if ((flags & 0xF001) == 0xF001) {
        *(s32 *)(obj + 0x1C) = 0x4E20;
        sfxStart(4, 3, 0x80);
        *(void **)gEventTimer = tickEventTimerExpiry;
    }
    drawEventTimerMarkers();
    drawEventTimerReadout();
}
