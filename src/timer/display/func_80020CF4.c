#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *gEventTimer;
extern void *eventTimerTarget;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Splits the current event time (in hundredths, taken from the target's 0x15C float) into hundreds, tens and ones digits for the timer display, then refreshes the display. */ void func_80020CF4(void) {
    void *b;

    eventTimerTarget = *(void **)((u8 *)*(void **)((u8 *)gEventTimer + 0xC) + 0xC);

*(int *) ((char *) &eventTimerTarget + 0x0) = *(void **)((u8 *)eventTimerTarget + 0xC);
    *(u16 *)((u8 *)gEventTimer + 0x120) = (u16)(u32)*(f32 *)((u8 *)*(int *) ((char *) &eventTimerTarget + 0x0) + 0x15C);
    *(u16 *)((u8 *)gEventTimer + 0x122) = *(u16 *)((u8 *)gEventTimer + 0x120) / 100;
    *(u16 *)((u8 *)gEventTimer + 0x120) = *(u16 *)((u8 *)gEventTimer + 0x120) - *(u16 *)((u8 *)gEventTimer + 0x122) * 100;
    *(u16 *)((u8 *)gEventTimer + 0x124) = *(u16 *)((u8 *)gEventTimer + 0x120) / 10;
    *(u16 *)((u8 *)gEventTimer + 0x120) = *(u16 *)((u8 *)gEventTimer + 0x120) - *(u16 *)((u8 *)gEventTimer + 0x124) * 10;
    *(u16 *)((u8 *)gEventTimer + 0x126) = *(u16 *)((u8 *)gEventTimer + 0x120);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

