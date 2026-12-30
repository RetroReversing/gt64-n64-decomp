#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *eventTimerTarget;
extern u16 gTextLanguage;
extern u8 gEventTimerLabels[];
extern s32 hudOptionFlags;
extern char sFuelRemainingFormat[];
extern char sFuelHudFormatEssence[];
extern char sFuelRemainingFormat_Lang2[];
void queueDrawRecord(s32, s16, s32, s32, s32);
void queueTextDraw(char *, s32, s32, s32, s32);
int sprintf(char *, const char *, ...);

/* Draws the remaining-fuel line of the race HUD at height y, localized by language, when the player has fuel left to show. */ void func_800153C0(s32 y) {
    char text[16];
    s32 fuelAmount;

    if ((s32) eventTimerTarget[0x165] < 3) {
        if (hudOptionFlags & 0x20) {
            fuelAmount = eventTimerTarget[0x165] * 10;
            queueDrawRecord(*(s32 *) (gEventTimerLabels + gTextLanguage * 8 + 0xA98), *(s16 *) (gEventTimerLabels + gTextLanguage * 8 + 0xA9C), y, 0, 1);
            switch (gTextLanguage) {
            case 0:
                sprintf(text, sFuelRemainingFormat, fuelAmount);
                queueTextDraw(text, 112, y + 8, 0, 0);
                break;
            case 1:
                sprintf(text, sFuelHudFormatEssence, fuelAmount);
                queueTextDraw(text, 112, y + 8, 0, 0);
                break;
            case 2:
                sprintf(text, sFuelRemainingFormat_Lang2, fuelAmount);
                queueTextDraw(text, 112, y + 8, 0, 0);
                break;
            }
        }
    }
}

