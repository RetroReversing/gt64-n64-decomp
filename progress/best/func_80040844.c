/* its saved C fitted to the target by autopilot */
void *getActorSlot(s16);
typedef struct { s32 words[0x10]; } Block64;
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);
extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern void eventTimerFree(void);
extern void func_800409CC(void);

void func_80040844(void) {
    u8 *sp34;
    u16 slot;
    u8 mask;
    u8 count;
    u8 *temp_a2;
    u8 *temp_t0;

    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    sp34 = gEventTimer + 0x120;
    temp_a2 = gTimerTarget + 0x120;
    mask = *(u8 *)(temp_a2 + 0x66);
    for (slot = 0; slot < 8; slot++) {
        if (mask & (1 << slot)) {
            *(u8 *)(temp_a2 + 0x66) = mask ^ (1 << slot);
            break;
        }
    }
    if ((slot == 4) || ((count = *(u8 *)(temp_a2 + 0x6C)) >= 3)) {
        *(void (**)(void))gEventTimer = eventTimerFree;
        return;
    }
    *(u8 *)(temp_a2 + 0x6C) = count + 1;
    gTimerTarget = *(u8 **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    temp_t0 = (u8 *)getActorSlot(*(s16 *)(gTimerTarget + 0x22)) + (slot * 0x18);
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(temp_t0 + 0x2D8);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(temp_t0 + 0x2E0);
    *(f64 *)(gEventTimer + 0x50) = *(f64 *)(temp_t0 + 0x2E8);
    initEventTimerSpawn(sp34, 3, 0.0, 0.0, 0.0, (Block64 *)(gTimerTarget + 0x88));
    *(void (**)(void))gEventTimer = func_800409CC;
}


