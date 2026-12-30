#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union SelectPair {
    u16 word;
    u8 bytes[2];
} SelectPair;

typedef struct DrawEntry {
    void *image;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x18];
    s32 timer;
} MenuState;

extern SelectPair eventTimerBlinkPair;
extern DrawEntry gEventTimerLabels[][3];
extern u16 gTextLanguage;
extern MenuState *gEventTimer;

void queueTextDraw(void *, s32, s32, s32, s32);
void eventTimerFree(void);

/* Counts the event timer label down one frame and draws it with the blinking image for the current language. When the count runs out, switches the timer to eventTimerFree. */
void func_8002335C(void) {
    SelectPair blink = eventTimerBlinkPair;
    s32 framesLeft;
    DrawEntry *label;

    gEventTimer->timer = (s32)((u32)gEventTimer->timer - 1);
    framesLeft = gEventTimer->timer;
    if (framesLeft < 0) {
        gEventTimer->update = eventTimerFree;
        return;
    }
    label = &gEventTimerLabels[blink.bytes[(framesLeft >> 5) & 1]][gTextLanguage];
    queueTextDraw(label->image, label->x, label->y, 6, 1);
}

