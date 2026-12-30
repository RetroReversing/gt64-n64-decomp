#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 entries[3];
} CountdownLabels;

typedef struct CountdownOwner {
    void (*update)(void);
    u8 pad04[0x18];
    s32 timeLeft;
    u8 pad20[2];
    u16 player;
    u8 pad24[0x52];
    u16 label;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    s16 previousSeconds;
    s16 elapsed;
} CountdownOwner;

extern CountdownLabels gCountdownLabelIds;
extern CountdownOwner *gEventTimer;
extern u16 gEventTimerStep;
extern s16 gTimerCompletedMask;
extern u16 gPlayerFinishTimes[3];

void eventTimerCountdownAdvance(void);
s16 sfxStart(s16, s16, s16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Runs the event countdown: shows 3/2/1 labels as seconds drop, counts elapsed frames, and when time runs out records the player's finish time and switches to the finished state. */
void func_800236FC(void) {
    CountdownLabels labels = gCountdownLabelIds;
    s32 secondsLeft = (gEventTimer->timeLeft + 9999) / 10000;

    if (secondsLeft != gEventTimer->previousSeconds && secondsLeft < 4) {
        sfxStart(4, 0x19, 0x80);
        gEventTimer->label = labels.entries[secondsLeft - 1];
        gEventTimer->flags |= 0x80;
        gEventTimer->previousSeconds = (s16)secondsLeft;
        }

    gEventTimer->elapsed++;
    gEventTimer->timeLeft -= gEventTimerStep;
    if (gEventTimer->timeLeft <= 0) {
        gPlayerFinishTimes[gEventTimer->player] = (u16)gEventTimer->elapsed;
        gTimerCompletedMask |= gEventTimer->player;
        gEventTimer->timeLeft = 5000;
        gEventTimer->label = 0xCA;
        gEventTimer->flags |= 0x80;
        sfxStart(4, 0x20, 0x80);
        gEventTimer->update = eventTimerCountdownAdvance;
    }

    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

