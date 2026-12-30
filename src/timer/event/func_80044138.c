#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*StateFunc)(void);

extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern s16 gEventType;
extern char gRumbleStatus[];
extern s16 eventTimerSlotMap[];
void *getActorSlot(s16);
void eventTimerFree(void);
void eventTimerSlotTick(void);

/* Binds the event timer to the actor of its target: maps the target index to an actor
 * slot, stores the actor and its offset, then ticks the slot or frees the timer. */
void func_80044138(void) {
    void **slotPtr;
    u16 targetIndex;
    void *actor;

    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    targetIndex = *(u16 *)(eventTimerTarget + 0x22);
    if ((s32)targetIndex >= 5 || gEventType == 8 || gEventType == 9 || gEventType == 0xA) {
        *(StateFunc *)gEventTimer = eventTimerFree;
        return;
    }
    *(s16 *)(gEventTimer + 0x22) = eventTimerSlotMap[targetIndex];
    slotPtr = (void **)(gEventTimer + 0x120);
    actor = getActorSlot(*(s16 *)(eventTimerTarget + 0x22));
    *slotPtr = actor;
    *(s32 *)((u8 *)slotPtr + 4) = *(s32 *)((u8 *)actor + 0x3E8) + 0x18;
    gRumbleStatus[(u16)*(s16 *)(gEventTimer + 0x22) * 0x18] &= 0xFFF0;
    if (*slotPtr != NULL) {
        *(StateFunc *)gEventTimer = eventTimerSlotTick;
        return;
    }
    *(StateFunc *)gEventTimer = eventTimerFree;
}

