typedef struct MenuRecord {
    u16 id;
    u8 data[0x76];
} MenuRecord;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x11C];
    s16 selection;
} MenuState;

extern MenuState *gEventTimer;
extern MenuRecord gEventRecordTable[4];
extern MenuRecord D_801CB300[];
extern u8 gEventRecordAvailable[4];
extern s16 D_801CB420;

s32 checkRecordChecksum(MenuRecord *);
void eventTimerInitMenuHandlers(void);
void sendEventTimerDataRequest(void);

void func_801B4164(void) {
    MenuState *state;
    s16 *selection = &gEventTimer->selection;
    s32 mode = *selection;

    if (mode == 0) {
        u8 *status = gEventRecordAvailable; MenuRecord *record = gEventRecordTable; do {
            if (record->id != 0xFFFF) {
                *status = checkRecordChecksum(record);
            } else {
                *status = 1;
            }
            record++;
            status++;
        } while (record != D_801CB300);

        D_801CB420 = 0;
        state = gEventTimer;
        state->update = eventTimerInitMenuHandlers;
    } else if (mode < 0) {
        state = gEventTimer;
        state->update = sendEventTimerDataRequest;
    }
}
