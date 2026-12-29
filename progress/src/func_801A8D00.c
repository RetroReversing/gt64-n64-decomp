typedef struct {
    u8 pad0[0x40];
    f64 y;
    u8 pad48[0x118];
    s16 mode;
} Child;
typedef struct {
    u8 pad0[0xC];
    Child *child;
    u8 pad10[0x30];
    f64 y;
    u8 pad48[0x2E];
    u16 current;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[0xB];
    f32 base_y;
    u16 *selection_table;
    u16 selection;
} Parent;

extern Parent *gEventTimer;
extern Child *gTimerTarget;
extern s16 D_80162CB4;
void eventTimerUpdateSprite(u8);
void func_8000BFFC(void);

void func_801A8D00(void) {
    s16 selected;

    gTimerTarget = gEventTimer->child;
    gEventTimer->y = (f64) gEventTimer->base_y - gTimerTarget->y;
    selected = D_80162CB4;
    if (selected != gEventTimer->selection) {
        u16 *entry;
        gEventTimer->selection = selected;
        entry = gEventTimer->selection_table;
        entry += gEventTimer->selection;
        gEventTimer->current = *entry;
        gEventTimer->flags |= 0x80;
    }
    if (gTimerTarget->mode == 3) {
        eventTimerUpdateSprite(1);
        func_8000BFFC();
    }
}
