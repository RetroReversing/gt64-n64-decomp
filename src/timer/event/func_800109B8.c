#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
M2C_UNK insertEventTimerDrawEntry();
M2C_UNK queueTextDraw(s32, s16, s16, M2C_UNK, s32);
M2C_UNK eventTimerUpdateSprite(M2C_UNK);
extern u16 gTextLanguage;
extern u8 gEventTimerLabels[];
extern void *gEventTimer;
extern M2C_UNK eventTimerLabelHoldTick;

/* Raises the event timer's fade by 4 per frame, capped at 0xFF (then switches to eventTimerLabelHoldTick).
 * Once the fade reaches 0x40 the language's event labels are queued for drawing. */
void func_800109B8(void) {
    s32 fade;
    s32 fadeCopy;

    fade = *(u8 *)((s8 *)gEventTimer + 0x84) + 4;
    if (fade >= 0xFF) {
        *(s32 *)((s8 *)gEventTimer + 0x1C) = 0x3C;
        *(M2C_UNK **)((s8 *)gEventTimer + 0) = &eventTimerLabelHoldTick;
        fade = 0xFF;
    }
    *(u8 *)((s8 *)gEventTimer + 0x84) = (u8) fade;
    fadeCopy = fade;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
    if (fade >= 0x40) {
        queueTextDraw(*(s32 *)((s8 *)((gTextLanguage * 8) + gEventTimerLabels) + 0x390), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventTimerLabels) + 0x394), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventTimerLabels) + 0x396), 0, 0);
        queueTextDraw(*(s32 *)((s8 *)((gTextLanguage * 8) + gEventTimerLabels) + 0x360), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventTimerLabels) + 0x364), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventTimerLabels) + 0x366), 0, 0);
    }
}

