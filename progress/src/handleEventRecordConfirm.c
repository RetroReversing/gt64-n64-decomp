
s32 pollEventConfirm(s32, s16 *);
void copyEventControllerRow(u8 *, s32);
s32 queueDrawRecord(s32, s16, s16, s32, s32);
void armEventTimerScreenFade(void);
void updateEventRecordMenu(void);

typedef struct {
    s32 a;
    s16 b;
    s16 c;
} SndEntry;

typedef struct {
    u8 pad[0x120];
    SndEntry x[16];
} SndTable;

typedef struct {
    u16 m0;
    u16 m2;
} MenuControllerState;

typedef struct {
    void (*fn)(void);
    u8 pad_04[0x11C];
    MenuControllerState sub;
    u8 pad_124[0x26];
    s16 m14A;
    u8 pad_14C[0x2];
    s16 m14E;
} State;

typedef struct {
    u16 h0;
    u16 h2;
    u8 data[12];
} Rec;

typedef struct {
    u8 pad[0x200];
    Rec rec[16];
} RecTable;

extern u16 gTextLanguage;
extern SndTable gEventTimerLabels;
extern State *gEventTimer;
extern u16 gEventPlayerRecordId[];
extern RecTable gEventRecordTable;

/* Draws the confirm prompt for the selected event record and handles the answer: on yes, saves the record ID and copies its data to the player's controller row; on no, returns to the record menu. */ void handleEventRecordConfirm(void) {
    s32 playerIdx;
    s32 confirmResult;
    Rec *rec;
    MenuControllerState *sub;

    sub = &gEventTimer->sub;
    playerIdx = sub->m2;
    queueDrawRecord(gEventTimerLabels.x[gTextLanguage].a, gEventTimerLabels.x[gTextLanguage].b, gEventTimerLabels.x[gTextLanguage].c, 7, 3);
    confirmResult = pollEventConfirm(playerIdx, &gEventTimer->m14E);
    if (confirmResult > 0) {
        rec = &gEventRecordTable.rec[gEventTimer->m14A];
        gEventPlayerRecordId[playerIdx] = rec->h0;
        copyEventControllerRow(rec->data, playerIdx);
        gEventTimer->fn = armEventTimerScreenFade;
    } else if (confirmResult == 0) {
        gEventTimer->fn = updateEventRecordMenu;
    }
}
