/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
void *getActorSlot(s16);
typedef struct { s32 words[0x10]; } Block64;
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);
extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern void eventTimerFree(void);
extern void updateEventTimerFollower(void);

void func_80040A84(void) {
    u8 *sp30;
    u16 var_t0;
    s32 var_v0;
    s32 temp_v1;
    u8 temp_a0;
    u8 *temp_a1;
    u8 *temp_t3;
    u8 *temp_t6;
    u8 *temp_v1_2;
    u8 *temp_v1_3;

    temp_t6 = *(u8 **)(gEventTimer + 0xC);
    gTimerTarget = temp_t6;
    temp_a1 = temp_t6 + 0x120;
    temp_a0 = temp_a1[0x67];
    var_t0 = 0;
    var_v0 = 0;
loop_1:
    temp_v1 = 1 << var_v0;
    if (temp_a0 & temp_v1) {
        temp_a1[0x67] = (u8)(temp_a0 & ~temp_v1);
        temp_a1[0x68] = (u8)(temp_a1[0x68] | temp_v1);
    }
 else {
        var_v0 = (var_t0 + 1) & 0xFFFF;
        var_t0 = var_v0;
        if (var_v0 < 4) {
            goto loop_1;
        }
    }
    temp_v1_2 = gEventTimer + 0x120;
    if (var_v0 == 4) {
        *(void (**)(void))gEventTimer = eventTimerFree;
        return;
    }
    *(s16 *)(temp_v1_2 + 0x48) = var_v0;
    temp_t3 = *(u8 **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    gTimerTarget = temp_t3;
    sp30 = temp_v1_2;
    temp_v1_3 = (u8 *)getActorSlot(*(s16 *)(temp_t3 + 0x22)) + (var_t0 * 0x18);
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(temp_v1_3 + 0x2D8);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(temp_v1_3 + 0x2E0);
    *(f64 *)(gEventTimer + 0x50) = *(f64 *)(temp_v1_3 + 0x2E8);
    initEventTimerSpawn(sp30, 2, 0.0, 0.0, 0.0, (Block64 *)(gTimerTarget + 0x88));
    *(void (**)(void))gEventTimer = updateEventTimerFollower;
}


