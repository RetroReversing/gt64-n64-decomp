typedef union SampleTable {
    u32 words[3];
    u16 entries[6];
} SampleTable;

typedef struct HudSelection {
    u8 pad0[0x120];
    s16 group;
    s16 selection;
} HudSelection;

typedef struct HudState {
    u8 pad0[0xC];
    HudSelection *selection;
    u8 pad10[0x38];
    f64 result;
} HudState;

extern const SampleTable D_801C0F08;
extern const s16 eventMenuCursors[];
extern HudState *gEventTimer;
extern HudSelection *gTimerTarget;

void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

void func_801AE16C(void) {
    SampleTable table;
    s32 index;

    table = D_801C0F08;
    gTimerTarget = gEventTimer->selection;
    index = gTimerTarget->selection - eventMenuCursors[gTimerTarget->group];
    gEventTimer->result = (f64)(u32)table.entries[index];
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
