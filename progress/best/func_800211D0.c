typedef struct ControlData {
    u8 pad00[0x165];
    u8 current;
} ControlData;

typedef struct ControlChild {
    u8 pad00[0xC];
    ControlData *data;
    u8 pad10[0x12];
    u16 index;
} ControlChild;

typedef struct ControlRecord {
    s16 mode;
    u16 first;
    u16 second;
    u16 third;
    s16 flags;
    s16 current;
    s16 previous;
    s16 remaining;
} ControlRecord;

typedef struct ControlState {
    void (*next)(void);
    u8 pad04[8];
    ControlChild *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 index;
    u8 pad24[0x24];
    f64 y;
    u8 pad50[0xD0];
    ControlRecord record;
} ControlState;

typedef struct ControlRow {
    u8 pad00[6];
    u16 first;
    u16 second;
    u16 third;
    u8 pad0C[0xA];
} ControlRow;

extern ControlState *gEventTimer;
extern ControlChild *eventTimerTarget;
extern s16 gEventType;
extern ControlRow eventTimerRecords[2];

void tickEventTimerSettingsMenu(void);

void func_800211D0(void) {
    ControlState *state;
    ControlRecord *record;
    s32 index;

    state = gEventTimer;
    eventTimerTarget = state->child;
    record = &state->record;
    state->index = eventTimerTarget->index;
    state = gEventTimer;
    index = state->index - 1;
    if (index == 0) {
        if (gEventType != 4) {
            state->y = 96.0;
        } else {
            state->y = 24.0;
        }
    } else {
        state->y = 128.0;
    }
    record->first = eventTimerRecords[index].first;
    record->second = eventTimerRecords[index].second;
    record->third = eventTimerRecords[index].third;
    record->flags = 0;
    record->current = eventTimerTarget->data->current;
    if (record->current <= 0) {
        record->remaining = 9;
        record->previous = 0;
        gEventTimer->timer = 1;
    } else {
        record->remaining = 10 - record->current;
        record->previous = record->current - 1;
        gEventTimer->timer = 0;
    }
    record->mode = 0;
    gEventTimer->next = tickEventTimerSettingsMenu;
}
