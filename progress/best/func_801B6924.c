typedef struct Choice {
    u16 selection;
    u8 pad2[2];
    u8 *table;
} Choice;

typedef struct DisplayState {
    void (*callback)(void);
    u8 pad4[0x1E];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[0x2E];
    u16 display;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    Choice choice;
} DisplayState;

typedef struct TableEntry {
    u16 selection;
    u8 pad2[2];
    u8 payload[12];
} TableEntry;

extern DisplayState *D_800DB5D0;
extern TableEntry D_801CB120[];
extern u16 D_801C0796[];
extern u8 D_801C1558[];

void func_8000E04C(void *);
void func_801B6AA0(void);

void func_801B6924(void) {
    Choice *choice = &D_800DB5D0->choice;
    TableEntry *entry;
    s32 selection;

    entry = &D_801CB120[D_800DB5D0->index + 32];
    selection = entry->selection;
    choice->table = entry->payload;
    choice->selection = (u16)selection;
    if ((u16)selection != 0xFFFF) {
        func_8000E04C(D_801C1558);
        D_800DB5D0->display = D_801C0796[choice->selection];
        D_800DB5D0->flags |= 0x80;
        D_800DB5D0->x = 160.0;
    }
    D_800DB5D0->callback = func_801B6AA0;
}
