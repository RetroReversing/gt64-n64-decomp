#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u16 gTextLanguage[];
extern u8 *gEventTimer;

void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);

/* Per-frame update: holds the alpha at 0xFF while the state word matches the default, otherwise fades it down by 6 to a floor of 0x28, then refreshes the sprite and queues its draw entry. */ void func_8003E584(void) {
    u16 *stateWord = (u16 *)(gEventTimer + 0x120);
    if (*stateWord == gTextLanguage[0]) {
        gEventTimer[0x85] = 0xFF;
    } else {
        gEventTimer[0x85] = gEventTimer[0x85] - 6;
        if ((s32) gEventTimer[0x85] < 0x29) {
            gEventTimer[0x85] = 0x28;
        }
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

