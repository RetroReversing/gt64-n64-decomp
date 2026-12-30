#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Stores the label index and delay in the event timer struct, loads the label entry, and marks it for redraw. */
void loadEventTimerLabel(void *);
extern void *gEventTimer;

void func_8003E390(void *labelEntry, u16 labelIndex, u16 delay) {
    s16 *delayField;

    delayField = (s16 *) ((u8 *) gEventTimer + 0x120);
    *delayField = delay;
    loadEventTimerLabel(labelEntry);
    *(s8 *) ((u8 *) gEventTimer + 0x85) = 0x28;
    *(u16 *) ((u8 *) gEventTimer + 0x76) = labelIndex;
    *(u8 *) ((u8 *) gEventTimer + 0x118) |= 0x80;
}

