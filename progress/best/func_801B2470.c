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

extern MenuTemplates D_801C136C;
extern MenuEntry D_8015FD98[];
extern MenuState *D_800DB5D0;
extern u16 D_800E8868;
void func_801B1E08(void);

void func_801B2470(void) {
    MenuTemplates templates;
    MenuState *state;
    MenuEntry *entry;
    u16 *end;
    u16 value;

    templates = D_801C136C;
    state = D_800DB5D0;
    entry = &D_8015FD98[state->activeEntry];
    entry->values[3] = 0;
    state->base = 0;

    end = (u16 *)((u8 *)templates.values + D_800E8868 * 0xA);
    value = end[-5];
    state = D_800DB5D0;
    entry->values[4] = value;
    state->templateValues[0] = value;
    value = end[-4];
    state = D_800DB5D0;
    entry->values[5] = value;
    state->templateValues[1] = value;
    value = end[-3];
    state = D_800DB5D0;
    entry->values[6] = value;
    state->templateValues[2] = value;
    value = end[-2];
    state = D_800DB5D0;
    entry->values[7] = value;
    state->templateValues[3] = value;
    value = *--end;
    state = D_800DB5D0;
    entry->values[8] = value;
    state->templateValues[4] = value;
    state = D_800DB5D0;
    entry->values[9] = 0;
    state->tail = 0;
    state = D_800DB5D0;
    state->command = 1;
    state = D_800DB5D0;
    state->callback = func_801B1E08;
}
