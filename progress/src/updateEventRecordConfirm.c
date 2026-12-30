s32 pollEventConfirm(s32, s16 *);
s32 queueDrawRecord(s32, s16, s16, s32, s32);
void beginEventRecordSave(void);
void updateEventThreeItemMenu(void);

typedef struct {
    s32 a;
    s16 b;
    s16 c;
} SndEntry;

typedef struct {
    u8 pad[0x108];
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
    u8 pad_124[0x2A];
    s16 m14E;
} State;

extern u16 gTextLanguage;
extern SndTable gEventTimerLabels;
extern State *gEventTimer;

/* Draws the confirm labels for the event record prompt and advances to save or back to the menu based on the player's answer. */ void updateEventRecordConfirm(void) {
    s32 eventIdx;
    s32 confirmResult;
    MenuControllerState *sub;

    sub = &gEventTimer->sub;
    eventIdx = sub->m2;
    queueDrawRecord(gEventTimerLabels.x[gTextLanguage].a, gEventTimerLabels.x[gTextLanguage].b, gEventTimerLabels.x[gTextLanguage].c, 7, 3);
    confirmResult = pollEventConfirm(eventIdx, &gEventTimer->m14E);
    if (confirmResult > 0) {
        gEventTimer->fn = beginEventRecordSave;
    } else if (confirmResult == 0) {
        gEventTimer->fn = updateEventThreeItemMenu;
    }
}
