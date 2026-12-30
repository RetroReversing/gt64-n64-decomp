typedef void (*Callback)(void);
typedef struct { u8 data[0x20]; } OverlayEntry;
typedef struct { u16 state; u16 ready; u16 amount; u16 counter; OverlayEntry *table; OverlayEntry *selected; } OverlaySelection;
typedef struct {
    Callback callback;
    u8 pad04[0x18];
    s32 timer;
    u8 pad20[0x56];
    u16 field76;
    u8 pad78[0x0D];
    u8 field85;
    u8 pad86[0x92];
    u8 flags118;
    u8 pad119[7];
    OverlaySelection selection;
} OverlayState;
extern OverlayState *gEventTimer;
extern void tickEventTimerSlotWait(void);
extern void tickEventTimerExpire(void);

/* Moves the timer selection to its next entry; after the sixth step it arms the expire timer, otherwise it installs the next selection callback. */
void advanceEventTimerSelection(void) {
    OverlaySelection *selection = &gEventTimer->selection;
    selection->state++;
    selection->ready = 0;
    selection->selected = &selection->table[selection->state];
    if (selection->state == 6) {
        gEventTimer->timer = 0x9F60;
        gEventTimer->callback = tickEventTimerExpire;
    } else {
        gEventTimer->callback = tickEventTimerSlotWait;
    }
}
