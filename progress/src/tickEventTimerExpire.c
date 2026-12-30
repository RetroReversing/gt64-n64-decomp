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
extern u16 gEventTimerStep;
extern u8 sEventTimerExpireLabel[];
void loadEventTimerLabel(void *);
void waitEventTimerSlotsClear(void);

/**
 * Event timer countdown and expire handling
 */
void tickEventTimerExpire(void) {
    gEventTimer->timer = (s32)((u32)gEventTimer->timer - (u32)gEventTimerStep);
    if ((s32)gEventTimer->timer <= 0) {
        loadEventTimerLabel(sEventTimerExpireLabel);
        gEventTimer->field85 = 0;
        gEventTimer->field76 = 0;
        gEventTimer->flags118 |= 0x80;
        gEventTimer->timer = 0x36B0;
        gEventTimer->callback = waitEventTimerSlotsClear;
    }
}
