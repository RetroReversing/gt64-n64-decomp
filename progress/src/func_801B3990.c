typedef void (*Callback)(void);

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 sum;
    u16 ta;
    u16 tb;
    u8 pad0E[2];
    u8 data[0x68];
} MenuRecord;

typedef struct {
    Callback callback;
    u8 pad04[0x18];
    s32 time;
    u8 pad20[0x12A];
    s16 selected;
} MenuState;

extern MenuState *gEventTimer;
extern MenuRecord gEventRecordTable[];
extern u8 gEventRecordAvailable[4];
extern s16 D_800E87E2;
void *eventTimerAdd(Callback, u32, s32);
void func_801BE484(void);
void finishEventRecord(void);

void func_801B3990(void) {
    MenuState *state = gEventTimer;
    s16 index = state->selected;
    MenuRecord *entry = &gEventRecordTable[state->selected];

    if (gEventRecordAvailable[index] != 0) {
        state->time = -1;
    } else {
        state->time = *(__unaligned s32 *)&entry->ta;
    }

    D_800E87E2 = 64;
    eventTimerAdd(func_801BE484, 0x5000, 1);
    gEventTimer->callback = finishEventRecord;
}
