#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void *getActorSlot(s16);
typedef struct { s32 words[0x10]; } Block64;
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern void eventTimerFree(void);
extern void eventTimerRecordTick(void);

/* Takes the next free spawn slot from the race target, copies that slot's position into the event timer and starts its spawn, or ends the timer when no slot is left. */ void func_80040844(void) {
    u16 spawnSlot;
    u8 *slotState;
    u8 *spawnBlock;
    u8 *actorSlot;

    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    spawnBlock = gEventTimer + 0x120;
    slotState = eventTimerTarget + 0x120;
    for (spawnSlot = 0; spawnSlot < 8; spawnSlot++) {
        if (slotState[0x66] & (1 << spawnSlot)) {
            slotState[0x66] ^= (1 << spawnSlot);
            break;
        }
    }
    if ((spawnSlot == 4) || (slotState[0x6C] >= 3)) {
        *(void (**)(void))gEventTimer = eventTimerFree;
        return;
    }
    slotState[0x6C] += 1;
    eventTimerTarget = *(u8 **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    actorSlot = (u8 *)getActorSlot(*(s16 *)(eventTimerTarget + 0x22)) + ((u32)spawnSlot * 0x18);
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(actorSlot + 0x2D8);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(actorSlot + 0x2E0);
    *(f64 *)(gEventTimer + 0x50) = *(f64 *)(actorSlot + 0x2E8);
    initEventTimerSpawn(spawnBlock, 3, 0.0, 0.0, 0.0, (Block64 *)(eventTimerTarget + 0x88));
    *(void (**)(void))gEventTimer = eventTimerRecordTick;
}

