#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Formats the split delta against the previous split and points the timer display at the new text. */
void formatRaceTime(s32, s32);
s32 sprintf(char *, const char *, ...);
extern const char splitNoChangeText[];
extern const char gSplitSignedFmt[];
extern const char splitPlusFmt[];
extern const char splitMinusFmt[];
typedef struct PlayerDisplay PlayerDisplay;
typedef void (*StateUpdate)(void);
struct PlayerDisplay {
    StateUpdate update;
    u8 pad04[8];
    PlayerDisplay *other;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x100];
    char first[0x10];
    char second[0x10];
    char text[0x16];
    s16 entry;
    u8 pad158[8];
    s16 style;
};
extern PlayerDisplay *gEventTimer;
extern PlayerDisplay *eventTimerTarget;
extern s16 gEventType;
extern s32 gSplitHistory[];
extern void tickEventTimerIntro(void);
extern void eventTimerEndCardTick(void);

void func_800229D4(void) {
    s32 splitDelta;
    s32 prevSplit;
    u8 sign;
    s32 *splitSlot;
    s32 splitIndex;

    eventTimerTarget = gEventTimer->other;
    splitIndex = eventTimerTarget->entry;
    splitSlot = gSplitHistory + splitIndex;
    prevSplit = splitSlot[0x48];
    if (prevSplit == 0 || splitSlot[0] == 0) {
        splitDelta = splitSlot[0];
        sign = 0x20;
        gEventTimer->style = 6;
        formatRaceTime(splitDelta, (s32)(gEventTimer->text));
    } else {
        splitDelta = splitSlot[0] - prevSplit;
        if (splitDelta > 0) {
            sign = 0x2B;
            gEventTimer->style = 8;
            formatRaceTime(splitDelta, (s32)(gEventTimer->text));
        } else if (splitDelta < 0) {
            sign = 0x2D;
            gEventTimer->style = 6;
            splitDelta = -splitDelta;
            formatRaceTime(splitDelta, (s32)(gEventTimer->text));
        } else {
            sign = 0x20;
            gEventTimer->style = 3;
            sprintf(gEventTimer->text, splitNoChangeText);
        }
    }
    if (gEventType != 4) {
        sprintf(gEventTimer->first, gSplitSignedFmt, sign, gEventTimer->text);
        gEventTimer->update = tickEventTimerIntro;
    } else {
        sprintf(gEventTimer->first, splitPlusFmt, gEventTimer->text);
        sprintf(gEventTimer->second, splitMinusFmt, gEventTimer->text);
        gEventTimer->update = eventTimerEndCardTick;
    }
    gEventTimer->timer = 0;
}
