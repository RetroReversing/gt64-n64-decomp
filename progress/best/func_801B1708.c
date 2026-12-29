typedef void (*Callback)(void);

typedef union {
    u32 words[20];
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
void func_8000BFFC(void);

void func_801B1708(void) {
    MenuState *state;
    MenuEntry *entry;
    MenuTemplates templates;
    u16 *end;
    u16 value;
    s32 index;

    templates = D_801C11EC;
    state = gEventTimer;
    index = state->activeEntry - 1;
    entry = &gEventTimerControllerRows[index];
    entry->values[3] = 0;
    state->base = 0;

    end = (u16 *)((u8 *)templates.values + D_800E8868 * 0xA);
    value = end[-5];
    state = gEventTimer;
    state->templateValues[0] = entry->values[4] = value;
    value = end[-4];
    state = gEventTimer;
    state->templateValues[1] = entry->values[5] = value;
    value = end[-3];
    state = gEventTimer;
    state->templateValues[2] = entry->values[6] = value;
    value = end[-2];
    state = gEventTimer;
    state->templateValues[3] = entry->values[7] = value;
    value = *--end;
    state = gEventTimer;
    state->templateValues[4] = entry->values[8] = value;
    state = gEventTimer;
    entry->values[9] = 0;
    state->tail = 0;
    state = gEventTimer;
    state->callback = updateEventStandings;
    eventTimerUpdateSprite(1);
    func_8000BFFC();
}
