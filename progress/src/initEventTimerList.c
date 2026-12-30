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
extern Object **D_800E87D8;
extern Object **D_800E87DC;
extern const ObjectLabel D_800AA350[1], D_800AA35C[1];
extern u16 D_800E87E0, gEventTimerStateFlags, gEventTimerRangeCount;
void eventTimerNoopUpdate(void);

/* Sets up the event timer list: fills gEventTimerPool with the 128 timer slots, then links the list head and tail sentinels. */ void initEventTimerList(void)
{
    s32 slotIdx;
    Object *timerSlot;

    D_800E87DC = gEventTimerPool;
    timerSlot = gEventTimerListHead;
    for (slotIdx = 0; slotIdx < 128; slotIdx++) {
        *D_800E87DC++ = timerSlot++;
    }

    gEventTimerListHead[0].next = &gEventTimerListHead[1];
    gEventTimerListHead[0].previous = (Object *)0xFFFFU;
    gEventTimerListHead[0].priority = 0;
    gEventTimerListHead[0].update = eventTimerNoopUpdate;
    gEventTimerListHead[0].label = D_800AA350[0];

    gEventTimerListHead[1].next = (Object *)0xFFFFU;
    gEventTimerListHead[1].priority = 0xFFFFU;
    gEventTimerListHead[1].update = eventTimerNoopUpdate;
    gEventTimerListHead[1].label = D_800AA35C[0];

    D_800E87DC = gEventTimerPool;
    D_800E87D8 = D_800E87DC + 2;
    gEventTimerStateFlags = 0;
    gEventTimerRangeCount = 0;
    D_800E87E0 = 2;
}
