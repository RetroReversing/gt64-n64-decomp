#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct LocalizedText {
    const char *text;
    s16 x;
    s16 y;
} LocalizedText;

typedef char LabelSlot[16];

typedef struct LabelOwner {
    u8 pad00[0x22];
    u16 bank;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    u8 pad50[0xD0];
    u16 label;
    u8 pad122[0xE];
    char text130[1];
} LabelOwner;

extern LabelOwner *gEventTimer;
extern u32 hudOptionFlags;
extern u16 gTextLanguage;
extern const LocalizedText gEventTimerLabels[][3];
extern LabelSlot gEventTimerTexts[32];
extern s16 gRecentRunSlot0;
extern s16 eventRecordSlotSecond;
extern s16 gEventRecentRecordOldest;

void queueDrawRecord(s32, s32, s32, u16, s16);
void queueTextDraw(const char *, s32, s32, u16, s16);

/* Draws the event timer's text: a label-specific prefix (position shifted by language), the optional highlight text for the current label, and the timer's value string. */ void func_801B7288(void) {
    s32 pad24;
    s32 color = 4;

    if (hudOptionFlags & 4) {
        color = 3;
    }
    switch (gTextLanguage) {
    case 0:
        queueDrawRecord((s32)gEventTimer->text130,
                        (s32)gEventTimer->x,
                        (s32)(gEventTimer->y + 7.0),
                        0, 0);
        break;
    case 1:
        queueDrawRecord((s32)gEventTimer->text130,
                        (s32)(gEventTimer->x - 8.0),
                        (s32)(gEventTimer->y + 7.0),
                        0, 0);
        break;
    case 2:
        queueDrawRecord((s32)gEventTimer->text130,
                        (s32)(gEventTimer->x - 8.0),
                        (s32)(gEventTimer->y + 7.0),
                        0, 0);
        break;
    }
    if (gEventTimer->label == gRecentRunSlot0) {
        queueTextDraw(gEventTimerLabels[61][gTextLanguage].text,
                      (s32)((f64)gEventTimerLabels[61][gTextLanguage].x + gEventTimer->x),
                      (s32)(gEventTimer->y - 10.0),
                      0, (s16)color);
    } else if (gEventTimer->label == eventRecordSlotSecond) {
        queueTextDraw(gEventTimerLabels[62][gTextLanguage].text,
                      (s32)((f64)gEventTimerLabels[62][gTextLanguage].x + gEventTimer->x),
                      (s32)(gEventTimer->y - 10.0),
                      0, (s16)color);
    } else if (gEventTimer->label == gEventRecentRecordOldest) {
        queueTextDraw(gEventTimerLabels[63][gTextLanguage].text,
                      (s32)((f64)gEventTimerLabels[63][gTextLanguage].x + gEventTimer->x),
                      (s32)(gEventTimer->y - 10.0),
                      0, (s16)color);
    }

    queueTextDraw((const char *)((u32)gEventTimerTexts + (u32)gEventTimer->bank * 0x200U
                                 + (u32)gEventTimer->label * 16U + 4U),
                  (s32)(gEventTimer->x + 32.0),
                  (s32)gEventTimer->y,
                  7, 3);
}

