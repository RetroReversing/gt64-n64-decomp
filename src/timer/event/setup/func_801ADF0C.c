#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuRecord;

extern u16 gTextLanguage;
extern MenuRecord gEventTimerLabels[][3];
void queueDrawRecord(s32, s32, s32, s16, s16);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Queues a draw record for label entry 39 in the current language at its stored position and size, then updates the event timer sprite and inserts its draw entry. */ void func_801ADF0C(void) {
    queueDrawRecord(gEventTimerLabels[39][gTextLanguage].image, gEventTimerLabels[39][gTextLanguage].x, gEventTimerLabels[39][gTextLanguage].y, 8, 3);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

