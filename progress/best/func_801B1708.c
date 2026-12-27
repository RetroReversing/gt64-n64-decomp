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
extern MenuEntry D_8015FD98[];
extern MenuState *D_800DB5D0;
extern u16 D_800E8868;
void func_801B1478(void);
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_801B1708(void) {
    MenuState *state;
    MenuEntry *entry;
    MenuTemplates templates;
    u16 *end;
    u16 value;
    s32 index;

    templates = D_801C11EC;
    state = D_800DB5D0;
    index = state->activeEntry - 1;
    entry = &D_8015FD98[index];
    entry->values[3] = 0;
    state->base = 0;

    end = (u16 *)((u8 *)templates.values + D_800E8868 * 0xA);
    value = end[-5];
    state = D_800DB5D0;
    state->templateValues[0] = entry->values[4] = value;
    value = end[-4];
    state = D_800DB5D0;
    state->templateValues[1] = entry->values[5] = value;
    value = end[-3];
    state = D_800DB5D0;
    state->templateValues[2] = entry->values[6] = value;
    value = end[-2];
    state = D_800DB5D0;
    state->templateValues[3] = entry->values[7] = value;
    value = *--end;
    state = D_800DB5D0;
    state->templateValues[4] = entry->values[8] = value;
    state = D_800DB5D0;
    entry->values[9] = 0;
    state->tail = 0;
    state = D_800DB5D0;
    state->callback = func_801B1478;
    func_8000DEA8(1);
    func_8000BFFC();
}
