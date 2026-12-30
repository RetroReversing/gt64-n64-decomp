#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x164]; u8 *unk164; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x110]; s16 unk120; } S0;
typedef struct { void *a; s32 b; } E;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
extern u16 gTextLanguage;
extern E eventTimerNoLabels[];
extern E eventTimerYesLabels[];
void drawEventLabels(void *, s32);
void queueTextEntry(void *, void *, s32, s32, s32, s32);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Draws the yes/no choice labels, highlighting whichever option is selected, then updates the sprite. */ void func_801ABC6C(void) {
    u8 *labelPos;

    eventTimerTarget = gEventTimer->unkC;
    labelPos = eventTimerTarget->unk164 + 0x30;
    drawEventLabels(labelPos, 0x40);
    labelPos += 0x80;
    queueTextEntry(eventTimerNoLabels[gTextLanguage].a, labelPos, 0x60, 3, 5, gEventTimer->unk120 == 0 ? 0xFF : 0x40);
    queueTextEntry(eventTimerYesLabels[gTextLanguage].a, labelPos + 0x40, 0x60, 3, 5, gEventTimer->unk120 ? 0xFF : 0x40);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

