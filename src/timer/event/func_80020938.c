#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(u8);
extern f64 eventTimerDisplayScaleNum;
extern f64 kEventAngleDivisor10000;

typedef struct {
    u8 pad0[0xC];
    void *target;
} TimerLinkRef;

typedef struct {
    u8 pad0[0xC];
    void *link;               /* 0x00C */
    u8 pad10[0x50];
    f32 displayAngle;         /* 0x060 */
    u8 pad64[0xBC];
    f32 angle;                /* 0x120 */
    f32 angleStep;            /* 0x124 */
} EventTimerAngle;
extern EventTimerAngle *gEventTimer;

typedef struct LinkedRecord {
    u8 pad0[0xC];
    struct LinkedRecord *next; /* 0x00C */
    u8 pad10[0x150];
    f32 targetAngle;           /* 0x160 */
} LinkedRecord;
extern LinkedRecord *eventTimerTarget;

/* Steps the event timer's angle toward the target record's angle, limiting the step
 * size, and refreshes the displayed angle and sprite. */
void func_80020938(void) {
    eventTimerTarget = ((TimerLinkRef *) gEventTimer->link)->target;
    eventTimerTarget = eventTimerTarget->next;
    if (gEventTimer->angle != eventTimerTarget->targetAngle) {
        gEventTimer->angleStep = eventTimerTarget->targetAngle - gEventTimer->angle;
        if (gEventTimer->angleStep > 640.0) {
            gEventTimer->angleStep = 640.0f;
        }
        if (gEventTimer->angleStep < -1024.0) {
            gEventTimer->angleStep = -1024.0f;
        }
        gEventTimer->angle += gEventTimer->angleStep;
    }
    gEventTimer->displayAngle = (f32) (((f64) gEventTimer->angle * eventTimerDisplayScaleNum) / kEventAngleDivisor10000);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

