#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct ResultChild {
    u8 pad00[0x22];
    u16 index;
} ResultChild;

typedef struct ResultState {
    void (*next)(void);
    u8 pad04[8];
    ResultChild *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x100];
    f32 scale;
    f32 x;
    f32 y;
    s32 start;
    s32 end;
    u8 pad138[0x10];
    char *result;
    char *labels;
} ResultState;

extern ResultState *gEventTimer;
extern ResultChild *eventTimerTarget;
extern s16 gEventType;
extern u16 gEventSubtype;
extern u8 gEventTimerResultText[][128];
extern char gEventTimerLapResultBuf[];
extern char gEventLapLabels[];

void buildEventLapLabels(void);
void tickEventTimerLapProgress(void);
void loadEventTimerTargetState(void);
void initEventTargetTracking(void);

/* Resets the event result state from the child entry, then picks the result text and next state by event type. */ void func_8001CD00(void) {
    s32 index;

    eventTimerTarget = gEventTimer->child;
    gEventTimer->index = eventTimerTarget->index;
    gEventTimer->start = 0;
    gEventTimer->end = 0;
    gEventTimer->x = 0.0f;
    gEventTimer->y = 0.0f;
    gEventTimer->scale = 1.0f;
    switch (gEventType) {
    case 1:
        index = eventTimerTarget->index - 1;
        gEventTimer->result = (s8 *) &gEventTimerResultText[index];
        if (gEventSubtype == 3) {
            gEventTimer->next = tickEventTimerLapProgress;
        }
        break;
    case 5:
        gEventTimer->result = gEventTimerLapResultBuf;
        gEventTimer->labels = gEventLapLabels;
        buildEventLapLabels();
        gEventTimer->next = loadEventTimerTargetState;
        break;
    case 10:
        gEventTimer->next = initEventTargetTracking;
        break;
    }
}

