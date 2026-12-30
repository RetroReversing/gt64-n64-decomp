#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
void loadEventTimerLabel(void *arg0);
extern char D_801C0E88[];
extern char L_801ADF0C[];
extern u8 *gEventTimer;

extern s16 gEventType;
extern u16 gEventSubtype;
extern u8 gEventPaletteSet;
extern u8 D_8015FD6B;
/* Sets up the event timer's label and sprite for the current event type, then points the timer's per-frame callback at its first state. */ void func_801ADE00(void) {
    int spriteIdAlt;
    s16 eventType;
    s32 spriteId;

    loadEventTimerLabel((void *)D_801C0E88);
    eventType = gEventType;
    if (eventType == 1) {
        if ((gEventSubtype < 3)) {
            spriteId = ((s32)(D_8015FD6B + 1) >> 2) + 0x82;
        } else {
            spriteId = ((s32)(gEventPaletteSet + 1) >> 2) + 0x82;
        }
        *(s16 *)(gEventTimer + 0x76) = spriteId;
        *(u8 *)(gEventTimer + 0x118) |= 0x80;
    } else if ((eventType == 4) || (eventType == 5)) {
        spriteIdAlt = ((s32)(gEventPaletteSet + 1) >> 2) + 0x82;
        *(s16 *)(gEventTimer + 0x76) = spriteIdAlt;
        *(u8 *)(gEventTimer + 0x118) |= 0x80;
    }
    *(s32 *)gEventTimer = (s32)L_801ADF0C;
}

