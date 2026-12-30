#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern s32 eventRaceTime;
extern u16 gTextLanguage;
extern s16 gRecentRunSlot0;
void formatRaceTime(s32, void *);
void func_80048D54(void *, void *, ...);
extern u8 D_801CADE4[];
extern u8 D_801CADEC[];
extern u8 D_801CADFC[];
extern u8 D_801CAE08[];
extern u8 D_801CAE18[];
extern u8 D_801CAE20[];
void eventTimerDrawHud(void);

/* Formats the race time into the timer's text buffer, picks the label strings for the current language, then switches the timer's draw callback to eventTimerDrawHud. */ void func_801B8330(void) {
    formatRaceTime(eventRaceTime, gEventTimer + 0x120);
    switch (gTextLanguage) {
    case 0:
        func_80048D54(gEventTimer + 0x130, D_801CADE4, gRecentRunSlot0 + 1);
        func_80048D54(gEventTimer + 0x160, D_801CADEC);
        break;
    case 1:
        func_80048D54(gEventTimer + 0x130, D_801CADFC, gRecentRunSlot0 + 1);
        func_80048D54(gEventTimer + 0x160, D_801CAE08);
        break;
    case 2:
        func_80048D54(gEventTimer + 0x130, D_801CAE18, gRecentRunSlot0 + 1);
        func_80048D54(gEventTimer + 0x160, D_801CAE20);
        break;
    }
    *(void (**)(void))gEventTimer = eventTimerDrawHud;
}

