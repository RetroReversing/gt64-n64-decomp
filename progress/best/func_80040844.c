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
    s32 temp_a0;
    s32 var_v0;
    u16 var_v1;
    u8 temp_a1;
    u8 temp_v0;
    u8 *temp_a2;
    u8 *temp_t0;
    u8 *temp_t3;
    u8 *temp_t6;

    temp_t6 = *(u8 **)(gEventTimer + 0xC);
    sp34 = gEventTimer + 0x120;
    gTimerTarget = temp_t6;
    temp_a2 = temp_t6 + 0x120;
    temp_a1 = *(u8 *)(temp_a2 + 0x66);
    var_v1 = 0;
    var_v0 = 0;
loop_1:
    temp_a0 = 1 << var_v0;
    if (temp_a1 & temp_a0) {
        *(u8 *)(temp_a2 + 0x66) = (u8)(temp_a1 ^ temp_a0);
    }
 else {
        var_v0 = (var_v1 + 1) & 0xFFFF;
        var_v1 = var_v0;
        if (var_v0 < 8) {
            goto loop_1;
        }
    }
    if ((var_v0 == 4) || (temp_v0 = *(u8 *)(temp_a2 + 0x6C), ((s32)temp_v0 < 3) == 0)) {
        *(void (**)(void))gEventTimer = eventTimerFree;
        return;
    }
    *(u8 *)(temp_a2 + 0x6C) = (u8)(temp_v0 + 1);
    temp_t3 = *(u8 **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    gTimerTarget = temp_t3;
    temp_t0 = (u8 *)getActorSlot(*(s16 *)(temp_t3 + 0x22)) + (var_v1 * 0x18);
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(temp_t0 + 0x2D8);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(temp_t0 + 0x2E0);
    *(f64 *)(gEventTimer + 0x50) = *(f64 *)(temp_t0 + 0x2E8);
    initEventTimerSpawn(sp34, 3, 0.0, 0.0, 0.0, (Block64 *)(gTimerTarget + 0x88));
    *(void (**)(void))gEventTimer = func_800409CC;
}


