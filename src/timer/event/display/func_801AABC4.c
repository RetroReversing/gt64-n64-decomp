#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Node {
    u8 p0[0xc]; struct Node *child;
    u8 p10[0x12]; u16 index;
    u8 p24[0x1c]; f64 y;
    u8 p48[0x3b]; u8 visible;
    u8 p84[0x9c]; u16 selection;
    u8 p122[2]; f32 base;
    u8 p128[0x38]; s16 state;
} Node;
extern Node *gEventTimer, *eventTimerTarget;
extern s16 D_80162CE4[];
extern u16 gEventLabelBlink;
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Positions the event timer's label under its target, shows it when the target's slot matches the selection and the target is in its active state or the label is blinking on, then redraws the sprite. */
void func_801AABC4(void) {
    s32 index;
    eventTimerTarget = gEventTimer->child->child;
    gEventTimer->y = gEventTimer->base - eventTimerTarget->y;
    eventTimerTarget = gEventTimer->child;
    index = eventTimerTarget->index - 1;
    if (D_80162CE4[index] == *(u16 *)&gEventTimer->selection &&
        (eventTimerTarget->state == 1 || (gEventLabelBlink & 2))) {
        gEventTimer->visible = 1;
    } else {
        gEventTimer->visible = 0;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
