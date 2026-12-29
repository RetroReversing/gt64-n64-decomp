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

extern DisplayState *gEventTimer;
extern MenuRecord gEventRecordTable[4];
extern u16 D_801C0796[];
extern u8 D_801C1558[];

void loadEventTimerLabel(void *);
void eventTimerRowUpdate(void);

void func_801B6924(void) {
    Choice *choice = &gEventTimer->choice;
    u32 entry;
    s32 selection;

    entry = (u32)gEventRecordTable + ((u32)gEventTimer->index + 32U) * 16U;
    selection = *(u16 *)entry;
    choice->table = (u8 *)(entry + 4U);
    choice->selection = (u16)selection;
    if ((u16)selection != 0xFFFF) {
        loadEventTimerLabel(D_801C1558);
        gEventTimer->display = D_801C0796[choice->selection];
        gEventTimer->flags |= 0x80;
        gEventTimer->x = 160.0;
    }
    gEventTimer->callback = eventTimerRowUpdate;
}
