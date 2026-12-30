#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
typedef struct { s16 a[11]; } T;
extern T gEventTimerControllerRows[];

/* Copies the ten controller values from the event timer into the given controller row and clears the pending input at +0x140. */ void func_801B1850(s32 row) {
    gEventTimerControllerRows[row].a[0] = *(s16 *)(gEventTimer + 0x122);
    gEventTimerControllerRows[row].a[1] = *(s16 *)(gEventTimer + 0x124);
    gEventTimerControllerRows[row].a[2] = *(s16 *)(gEventTimer + 0x126);
    gEventTimerControllerRows[row].a[3] = *(s16 *)(gEventTimer + 0x128);
    gEventTimerControllerRows[row].a[4] = *(s16 *)(gEventTimer + 0x12A);
    gEventTimerControllerRows[row].a[5] = *(s16 *)(gEventTimer + 0x12C);
    gEventTimerControllerRows[row].a[6] = *(s16 *)(gEventTimer + 0x12E);
    gEventTimerControllerRows[row].a[7] = *(s16 *)(gEventTimer + 0x130);
    gEventTimerControllerRows[row].a[8] = *(s16 *)(gEventTimer + 0x132);
    gEventTimerControllerRows[row].a[9] = *(s16 *)(gEventTimer + 0x134);
    *(s16 *)(gEventTimer + 0x140) = 0;
}

