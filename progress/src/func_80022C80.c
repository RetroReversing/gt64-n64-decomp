#define OFF(p, t, o) (*(t *)((u8 *)(p) + (o)))

void queueTextDraw(void *, s32, s32, s32, s32);
void sfxStart(s32, s32, s32);
void eventTimerFree(void);
extern u8 *gEventTimer;
extern u8 *gTimerTarget;

void func_80022C80(void) {
    s32 flags;
    s32 kind;

    if (!(OFF(gEventTimer, s32, 0x1C) & 0x10)) {
        gTimerTarget = OFF(gEventTimer, u8 *, 0xC);
        kind = OFF(gTimerTarget, u16, 0x22);
        if (kind == 1) {
            queueTextDraw(gEventTimer + 0x120, 0x78, 0x30, 7, 8);
            queueTextDraw(gEventTimer + 0x130, 0x78, 0x98, 7, 6);
        } else if (kind == 2) {
            queueTextDraw(gEventTimer + 0x130, 0x78, 0x30, 7, 6);
            queueTextDraw(gEventTimer + 0x120, 0x78, 0x98, 7, 8);
        }
    }
    flags = OFF(gEventTimer, s32, 0x1C);
    if (!(flags & 0x1F)) {
        sfxStart(4, 0x1F, 0x80);
        flags = OFF(gEventTimer, s32, 0x1C);
    }
    OFF(gEventTimer, s32, 0x1C) = flags + 1;
    if (OFF(gEventTimer, s32, 0x1C) >= 0x60) {
        OFF(gEventTimer, void *, 0) = eventTimerFree;
    }
}
