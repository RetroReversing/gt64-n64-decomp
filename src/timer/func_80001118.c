#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 bytes[8];
} LabelPrefix;

typedef struct {
    LabelPrefix prefix;
    u8 suffix[2];
} ObjectLabel;

typedef struct Object {
    void (*update)(void);
    struct Object *next;
    struct Object *previous;
    struct Object *owner;
    u32 priority;
    u8 pad14[0x12];
    ObjectLabel label;
    u8 pad30[0x170];
} Object;

typedef char CheckObjectSize[(sizeof(Object) == 0x1A0) ? 1 : -1];
typedef char CheckLabelSize[(sizeof(ObjectLabel) == 10) ? 1 : -1];

extern Object gEventTimerListHead[128];
extern Object *gEventTimerPool[128];
extern Object **gEventTimerPoolCursor;
extern Object **gEventTimerFreeTop;
extern const ObjectLabel sEventTimerHeadLabel[1], sEventTimerTailLabel[1];
extern u16 gEventTimerCount, gEventTimerStateFlags, gEventTimerRangeCount;
void eventTimerNoopUpdate(void);

/* Sets up the event timer list: fills gEventTimerPool with the 128 timer slots, then links the list head and tail sentinels. */ void func_80001118(void)
{
    s32 slotIdx;
    Object *timerSlot;

    gEventTimerFreeTop = gEventTimerPool;
    timerSlot = gEventTimerListHead;
    for (slotIdx = 0; slotIdx < 128; slotIdx++) {
        *gEventTimerFreeTop++ = timerSlot++;
    }

    gEventTimerListHead[0].next = &gEventTimerListHead[1];
    gEventTimerListHead[0].previous = (Object *)0xFFFFU;
    gEventTimerListHead[0].priority = 0;
    gEventTimerListHead[0].update = eventTimerNoopUpdate;
    gEventTimerListHead[0].label = sEventTimerHeadLabel[0];

    gEventTimerListHead[1].next = (Object *)0xFFFFU;
    gEventTimerListHead[1].priority = 0xFFFFU;
    gEventTimerListHead[1].update = eventTimerNoopUpdate;
    gEventTimerListHead[1].label = sEventTimerTailLabel[0];

    gEventTimerFreeTop = gEventTimerPool;
    gEventTimerPoolCursor = gEventTimerFreeTop + 2;
    gEventTimerStateFlags = 0;
    gEventTimerRangeCount = 0;
    gEventTimerCount = 2;
}

