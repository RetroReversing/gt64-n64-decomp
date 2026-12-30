#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void formatRaceTime(s32, s32); /* matched callee */
s32 sprintf(); /* extern */
extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern s16 gRaceLapCount;

/* Records the split time for a finished lap in the event timer's split table and formats its label; on the final lap it also formats the total race time. */ void func_800141F0(s16 lapIndex) {
    s32 *splitSlot;
    s32 labelBuf;
    s32 slotIdx;
    s32 nextSlotIdx;
    s32 timeText[2];
    s32 language;

    if (lapIndex >= 0) {
        slotIdx = lapIndex & 0x1F;
        splitSlot = (*(s32 *)((s8 *)gEventTimer + 0x148)) + (slotIdx * 4);
        labelBuf = (*(s32 *)((s8 *)gEventTimer + 0x14C)) + (slotIdx * 0x10);
        formatRaceTime((s32) (*(s32 *)((s8 *)gEventTimer + 0x130)) / 10, (s32) timeText);
        language = gTextLanguage;
        switch (language) {
        case 0:                                     /* switch 1 */
            sprintf(labelBuf, "^%-2d:%s", lapIndex + 1, &timeText);
            break;
        case 1:                                     /* switch 1 */
            sprintf(labelBuf, "k%-2d:%s", lapIndex + 1, &timeText);
            break;
        case 2:                                     /* switch 1 */
            sprintf(labelBuf, "l%-2d:%s", lapIndex + 1, &timeText);
            break;
        }
        *splitSlot = (*(s32 *)((s8 *)gEventTimer + 0x130));
        (*(s32 *)((s8 *)gEventTimer + 0x130)) %= 10;
        if ((gRaceLapCount >= 0) && ((lapIndex + 1) >= gRaceLapCount)) {
            nextSlotIdx = (lapIndex + 1) & 0x1F;
            splitSlot = (*(s32 *)((s8 *)gEventTimer + 0x148)) + (nextSlotIdx * 4);
            labelBuf = (*(s32 *)((s8 *)gEventTimer + 0x14C)) + (nextSlotIdx * 0x10);
            *splitSlot = (*(s32 *)((s8 *)gEventTimer + 0x134));
            formatRaceTime((s32) (*(s32 *)((s8 *)gEventTimer + 0x134)) / 10, (s32) (gEventTimer + 0x138));
            language = gTextLanguage;
            switch (language) {                   /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                sprintf(labelBuf, "_ :%s", gEventTimer + 0x138);
                return;
            case 1:                                 /* switch 2 */
                sprintf(labelBuf, "_ :%s", gEventTimer + 0x138);
                return;
            case 2:                                 /* switch 2 */
                sprintf(labelBuf, "j :%s", gEventTimer + 0x138);
                break;
            }
        }
    }
}




