typedef void (*TaskCallback2E28)(void);
typedef struct TaskOwner2E28 {
    u8 pad00[0x14C];
    s16 mode;
} TaskOwner2E28;
extern TaskOwner2E28 *gEventTimer;
void *eventTimerAdd(s32, u32, s32);
void startEventTimerLabelFrame(void);
void setupEventTimerLabelPlain(void);
void eventTimerSetupLabel(void);
void startEventTimerChildLabel(void);
void queueHudRowDraws(void);
void beginEventTimerTarget(void);
void queueEventTimerLabel51Draw(void);
void queueEventMenuLabels(void);
void queueStaticDrawRecord(void);
void eventTimerQueueMenuItems(void);
void queueEventRowDraws(void);

/* Registers the event timer's fixed tasks, then the extra tasks for the current event mode (3 to 8). */ void registerEventTimerTasks(void) {
    eventTimerAdd((s32)startEventTimerLabelFrame, 0x6001, 0);
    eventTimerAdd((s32)setupEventTimerLabelPlain, 0x6002, 0);
    eventTimerAdd((s32)eventTimerSetupLabel, 0x6003, 0);
    eventTimerAdd((s32)startEventTimerChildLabel, 0x6004, 1);
    switch (gEventTimer->mode) {
    case 3:
        eventTimerAdd((s32)queueHudRowDraws, 0x6010, 0);
        break;
    case 4:
        eventTimerAdd((s32)beginEventTimerTarget, 0x6010, 1);
        eventTimerAdd((s32)queueEventTimerLabel51Draw, 0x6011, 0);
        break;
    case 5:
        eventTimerAdd((s32)queueEventMenuLabels, 0x6010, 0);
        break;
    case 6:
        eventTimerAdd((s32)beginEventTimerTarget, 0x6010, 1);
        eventTimerAdd((s32)queueStaticDrawRecord, 0x6011, 0);
        break;
    case 7:
        eventTimerAdd((s32)eventTimerQueueMenuItems, 0x6010, 0);
        break;
    case 8:
        eventTimerAdd((s32)queueEventRowDraws, 0x6010, 0);
        break;
    }
}
