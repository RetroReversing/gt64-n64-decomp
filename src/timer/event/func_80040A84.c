#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void *getActorSlot(s16);
typedef struct { s32 words[0x10]; } Block64;
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern void eventTimerFree(void);
extern void updateEventTimerFollower(void);

/* Claims the first free spawn slot on the target and starts the timer's spawn; if no slot is free, the timer is freed instead. */ void func_80040A84(void) {
    u16 slot;
    u8 *slotFlags;
    u8 *actorEntry;
    u8 *spawnState;

    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    slotFlags = eventTimerTarget + 0x120;
    for (slot = 0; slot < 4; slot++) {
        if (slotFlags[0x67] & (1 << slot)) {
            slotFlags[0x67] &= ~(1 << slot);
            slotFlags[0x68] |= (1 << slot);
            break;
        }
    }
    spawnState = gEventTimer + 0x120;
    if (slot == 4) {
        *(void (**)(void))gEventTimer = eventTimerFree;
        return;
    }
    *(s16 *)(spawnState + 0x48) = slot;
    eventTimerTarget = *(u8 **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    actorEntry = (u8 *)getActorSlot(*(s16 *)(eventTimerTarget + 0x22)) + ((u32)slot * 0x18);
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(actorEntry + 0x2D8);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(actorEntry + 0x2E0);
    *(f64 *)(gEventTimer + 0x50) = *(f64 *)(actorEntry + 0x2E8);
    initEventTimerSpawn(spawnState, 2, 0.0, 0.0, 0.0, (Block64 *)(eventTimerTarget + 0x88));
    *(void (**)(void))gEventTimer = updateEventTimerFollower;
}

