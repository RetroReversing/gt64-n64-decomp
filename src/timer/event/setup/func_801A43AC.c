#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventTimerAdd(void (*)(void), s32, s32);
extern u16 gEventTimerRowOffset;
extern s16 gEventTimerSetupIndex;
extern u16 gEventPlayerRecordId;
void beginEventTimerSlide(void);
void armEventStartPromptIfClear(void);

/* Starts the setup step for an event's record: clears the row offset, sets the setup index from the player's record id, and schedules beginEventTimerSlide. */ void func_801A43AC(void) {
    *(s16 *)(gEventTimer + 0x160) = 0;
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x111;
    gEventTimer[0x151] = 0xFF;
    gEventTimerRowOffset = 0;
    gEventTimerSetupIndex = gEventPlayerRecordId - 1;
    *(void (**)(void))gEventTimer = armEventStartPromptIfClear;
}

