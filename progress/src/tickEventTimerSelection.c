typedef struct SelectionTable SelectionTable;
typedef struct {
    u8 pad0[0xC];
    SelectionTable *table;
    u8 pad10[0x66];
    u16 display;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    u16 table_index;
    u16 selection;
} SelectionState;

extern SelectionTable *gTimerTarget;
extern SelectionState *gEventTimer;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

void tickEventTimerSelection(void) {
    u16 *entry;

    gTimerTarget = gEventTimer->table;
    entry = (u16 *)(gEventTimer->table_index * 2 + (u8 *)gTimerTarget + 0x120);
    if (gEventTimer->selection != *entry) {
        gEventTimer->selection = *entry;
        gEventTimer->display = gEventTimer->selection + 0x8F;
        gEventTimer->flags |= 0x80;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
