typedef struct OverlayState {
    u8 pad00[0xC];
    struct OverlayState *child;
    u8 pad10[0x30];
    f64 x;
    u8 pad48[0x2E];
    u16 tile;
    u8 pad78[0xD];
    u8 opacity;
    u8 pad86[0x92];
    u8 displayFlags;
    u8 pad119[7];
    u16 selection;
    u8 pad122[2];
    f32 startX;
    u8 pad128[0xC];
    s16 childSelection;
} OverlayState;

extern OverlayState *gEventTimer;
extern OverlayState *gTimerTarget;
extern s16 D_80162CB4;
extern u16 gEventSlotIds[];
extern u16 D_801C0798[];
void eventTimerUpdateSprite(u8);
void func_8000BFFC(void);

void func_801A8FE8(void) {
    OverlayState *state;
    OverlayState *child;
    s32 selection;
    u16 tile;

    state = gEventTimer;
    gTimerTarget = state->child;
    child = gTimerTarget;
    state->x = (f64)state->startX - child->x;
    state = gEventTimer;
    selection = state->selection;
    if ((u16)selection == gTimerTarget->childSelection) {
        state->opacity = 0xFF;
        gEventTimer->tile = D_801C0798[D_80162CB4];
        gEventTimer->displayFlags |= 0x80;
        eventTimerUpdateSprite(1);
        func_8000BFFC();
        return;
    }

    state->opacity = 0x80;
    tile = gEventSlotIds[(u16)selection];
    if (tile != 0xFFFF) {
        gEventTimer->tile = D_801C0798[tile];
        gEventTimer->displayFlags |= 0x80;
        eventTimerUpdateSprite(1);
        func_8000BFFC();
    }
}
