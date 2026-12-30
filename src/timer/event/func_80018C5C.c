#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 eventTimerAdd();
void queueTextDraw(const char *text, s32 x, s32 y, u16 layer, s16 color);
s16 updateLapCounter(s32 notifySplit);
s32 updateEventCamera(void);
extern char gEventLabelIds[];
extern u16 gTextLanguage;
extern struct EventLabel gEventTimerLabels[][3];
extern u16 gEventLabelBlink;
extern struct RaceEventTimer *gEventTimer;
extern void *eventTimerTarget;
void eventTimerUpdate(void);
void eventTimerStartBlink(void);

/* Per-frame event label state: refreshes the timer target and lap count. Before the first
 * lap gate it draws the blinking label; after that it starts the blink timer and hands over
 * to eventTimerUpdate. Always finishes by updating the event camera. */
void func_80018C5C(void) {
    struct EventLabel *label;

    eventTimerTarget = gEventTimer->target;
    updateLapCounter(0);
    if (gEventTimer->linesState < 0) {
        label = &gEventTimerLabels[gEventLabelIds[(gEventLabelBlink >> 6) & 1]][gTextLanguage];
        queueTextDraw(label->text, label->x, label->y, 4, 6);
    } else {
        eventTimerAdd(eventTimerStartBlink, 0x1801, 1);
        gEventTimer->update = eventTimerUpdate;
    }
    updateEventCamera();
}

