typedef struct BCC60Owner {
    void (*callback)(void);
    u8 pad04[0x0C];
    u32 priority;
    u8 pad14[0x0E];
    u16 slot;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x1C];
    u16 kind;
    u8 pad76[0x92];
    void *resource;
} BCC60Owner;
extern BCC60Owner *gEventTimer;
extern u16 defaultRivalCarId;
extern u8 D_801C1950[];
void *eventTimerAdd(s32, u32, s32);
void initEventTimerLabelSlot(void);
void eventTimerSetupPhase(void);
void eventTimerInitLabels(void);

/* Starts event timer setup: clears the timer's position, sets its slot and kind, points it at the resource table, and queues the label-slot and phase setup callbacks. */ void beginEventTimerSetup(void) {
    gEventTimer->slot = 2;
    gEventTimer->kind = defaultRivalCarId;
    gEventTimer->x = 0.0;
    gEventTimer->y = 0.0;
    gEventTimer->z = 0.0;
    gEventTimer->resource = D_801C1950;
    eventTimerAdd((s32)initEventTimerLabelSlot, 0x4100, 1);
    eventTimerAdd((s32)eventTimerSetupPhase, gEventTimer->priority + 1U, 1);
    gEventTimer->callback = eventTimerInitLabels;
}
