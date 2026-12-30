typedef void (*Callback)(void);

typedef struct {
    u16 values[40];
} MenuTemplates;

typedef struct {
    u16 values[11];
} MenuEntry;

typedef struct {
    Callback callback;
    u8 pad04[0x1E];
    u16 activeEntry;
    u8 pad24[0xFC];
    s16 command;
    u8 pad122[6];
    u16 base;
    u16 templateValues[5];
    u16 tail;
} MenuState;

extern MenuTemplates D_801C11EC;
extern MenuEntry gEventTimerControllerRows[];
extern MenuState *gEventTimer;
extern u16 D_800E8868;
void updateEventStandings(void);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

void func_801B1708(void) {
    MenuTemplates templates;
    u16 *end;
    s32 index;
    u16 value;

    templates = D_801C11EC;
    index = gEventTimer->activeEntry - 1;
    gEventTimerControllerRows[index].values[3] = 0;
    gEventTimer->base = 0;

    end = templates.values + D_800E8868 * 5;
    { u16 *m = end;
    value = m[-5];
    gEventTimerControllerRows[index].values[4] = value;
    gEventTimer->templateValues[0] = value;
    value = m[-4];
    gEventTimerControllerRows[index].values[5] = value;
    gEventTimer->templateValues[1] = value;
    value = m[-3];
    }
    gEventTimerControllerRows[index].values[6] = value;
    gEventTimer->templateValues[2] = value;
    value = end[-2];
    gEventTimerControllerRows[index].values[7] = value;
    gEventTimer->templateValues[3] = value;
    value = *--end;
    gEventTimerControllerRows[index].values[8] = value;
    gEventTimer->templateValues[4] = value;
    gEventTimer->tail = gEventTimerControllerRows[index].values[9] = 0;
    gEventTimer->callback = updateEventStandings;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
