#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern s32 gEventRecordSplit2;
extern s16 gEventRecentRecordOldest;
extern u16 gTextLanguage;
extern u8 D_801CAE80[];
extern u8 D_801CAE88[];
extern u8 D_801CAE98[];
extern u8 D_801CAEA4[];
extern u8 D_801CAEB8[];
extern u8 D_801CAEC0[];
void eventTimerDrawHud(void);
void formatRaceTime(s32, void *);
void sprintf();

/* Formats the race time into the HUD buffer, writes the localised lap label and value strings for the current language, then switches the timer update to eventTimerDrawHud. */ void func_801B8560(void) {
    formatRaceTime(gEventRecordSplit2, gEventTimer + 0x120);
    switch (gTextLanguage) {
    case 0:
        sprintf(gEventTimer + 0x130, D_801CAE80, gEventRecentRecordOldest + 1);
        sprintf(gEventTimer + 0x160, D_801CAE88);
        break;
    case 1:
        sprintf(gEventTimer + 0x130, D_801CAE98, gEventRecentRecordOldest + 1);
        sprintf(gEventTimer + 0x160, D_801CAEA4);
        break;
    case 2:
        sprintf(gEventTimer + 0x130, D_801CAEB8, gEventRecentRecordOldest + 1);
        sprintf(gEventTimer + 0x160, D_801CAEC0);
        break;
    }
    *(void (**)(void))gEventTimer = eventTimerDrawHud;
}

