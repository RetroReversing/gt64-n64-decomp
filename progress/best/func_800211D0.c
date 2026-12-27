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

extern ControlState *D_800DB5D0;
extern ControlChild *D_800DB5D4;
extern s16 D_800E884C;
extern ControlRow D_8015FDC8[];

void func_80021308(void);

void func_800211D0(void) {
    ControlState *state = D_800DB5D0;
    ControlChild *child = state->child;
    ControlRecord *record;
    ControlRow *row;
    s32 index;
    s16 current;

    D_800DB5D4 = child;
    record = &state->record;
    state->index = child->index;
    state = D_800DB5D0;
    index = state->index - 1;
    if (index == 0) {
        if (D_800E884C != 4) {
            state->y = 96.0;
        } else {
            state->y = 24.0;
        }
    } else {
        state->y = 128.0;
    }

    row = &D_8015FDC8[index];
    record->first = row->first;
    record->second = row->second;
    record->third = row->third;
    record->flags = 0;
    record->current = D_800DB5D4->data->current;
    current = record->current;
    if (current <= 0) {
        record->remaining = 9;
        record->previous = 0;
        D_800DB5D0->timer = 1;
    } else {
        record->remaining = 10 - current;
        record->previous = current - 1;
        D_800DB5D0->timer = 0;
    }
    record->mode = 0;
    D_800DB5D0->next = func_80021308;
}
