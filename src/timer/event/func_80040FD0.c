#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 words[16];
} Block64;

extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;
extern void eventTimerFree(void);

void eventTimerUpdateSprite(s32);
void recordEventTimerEntry();

/* Copies the target's 64-byte result block into the timer, counts down the target's counter once the timer's done flag is set (then switches the timer to eventTimerFree), and records the entry. */
void func_80040FD0(void) {
    u8 *targetBlock;

    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    targetBlock = eventTimerTarget + 0x120;

    *(Block64 *)(gEventTimer + 0x88) = *(Block64 *)targetBlock;
    if (gEventTimer[0x118] & 0x40) {
        targetBlock[0x6D] = targetBlock[0x6D] - 1;
        *(void (**)(void))gEventTimer = eventTimerFree;
    }
    if (gEventTimerUseChildIndex != 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(((u16)~*(u16 *)(eventTimerTarget + 0x22)) & 3);
        return;
    }
    eventTimerUpdateSprite(0);
    recordEventTimerEntry(3);
}

