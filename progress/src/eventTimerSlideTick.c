typedef struct Child {
    u8 pad0[0xc]; struct Child *child;
    u8 pad10[0x30]; f64 y;
    u8 pad48[0x2c]; s16 index;
} Child;
typedef struct Parent {
    u8 pad0[0xc]; Child *child;
    u8 pad10[0x30]; f64 y;
    u8 pad48[0x2e]; u16 current;
    u8 pad78[0xa0]; u8 flags;
    u8 pad119[0xb]; f32 base_y;
    u16 *selection_table; u16 selection;
} Parent;
extern Parent *gEventTimer;
extern Child *gTimerTarget;
void eventTimerUpdateSprite(u8);
void func_8000BFFC(void);
void eventTimerSlideTick(void) {
    s32 selected;
    gTimerTarget = gEventTimer->child->child;
    gEventTimer->y = (f64) gEventTimer->base_y - gTimerTarget->y;
    gTimerTarget = gEventTimer->child;
    selected = gTimerTarget->index - 1;
    if (selected != gEventTimer->selection) {
        u16 *entry;
        gEventTimer->selection = selected;
        entry = gEventTimer->selection_table;
        entry += gEventTimer->selection;
        gEventTimer->current = *entry;
        gEventTimer->flags |= 0x80;
    }
    eventTimerUpdateSprite(1);
    func_8000BFFC();
}
