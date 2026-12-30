void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void func_80023944(void);

extern f32 D_800AADE0;
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern void *gTimerTarget;

void func_80023884(void) {
    *(s32 *)((s8 *)gEventTimer + 0x1C) = *(s32 *)((s8 *)gEventTimer + 0x1C) - gEventTimerStep;
    if (*(s32 *)((s8 *)gEventTimer + 0x1C) <= 0) {
        gTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
        if ((f64) *(f32 *)((s8 *)gTimerTarget + 0x124) == 1.0) {
            *(f32 *)((s8 *)gEventTimer + 0x6C) = 8.0f;
        } else {
            *(f32 *)((s8 *)gEventTimer + 0x6C) = D_800AADE0;
        }
        *(s32 *)((s8 *)gEventTimer + 0x1C) = 0x1E;
        *(void **)gEventTimer = (void *) func_80023944;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
