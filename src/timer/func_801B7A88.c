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
} LabelOwner;

extern LabelOwner *gEventTimer;
extern u32 hudOptionFlags;
extern u16 gEventRecordFlags;
extern u16 gTextLanguage;
extern const LocalizedText gEventTimerLabels[][3];
extern LabelSlot gEventTimerTexts[32];

void queueDrawRecord(s32, s32, s32, u16, s16);
void queueTextDraw(const char *, s32, s32, u16, s16);

/* Draws the event timer HUD: its label, the bonus caption picked by
 * gEventRecordFlags (if any), and the timer text from the bank/label slot. */
void func_801B7A88(void) {
    s32 pad24;
    s32 textColor = 4;

    if (hudOptionFlags & 4) {
        textColor = 3;
    }
    queueDrawRecord((s32)gEventTimerLabels[64][gTextLanguage].text,
                  (s32)(gEventTimer->x - 8.0),
                  (s32)(gEventTimer->y + 7.0),
                  0, 0);
    if (gEventRecordFlags & 8) {
        queueTextDraw(gEventTimerLabels[65][gTextLanguage].text,
                      (s32)((f64)gEventTimerLabels[65][gTextLanguage].x + gEventTimer->x),
                      (s32)(gEventTimer->y - 10.0),
                      0, (s16)textColor);
    } else if (gEventRecordFlags & 0x200) {
        queueTextDraw(gEventTimerLabels[66][gTextLanguage].text,
                      (s32)((f64)gEventTimerLabels[66][gTextLanguage].x + gEventTimer->x),
                      (s32)(gEventTimer->y - 10.0),
                      0, (s16)textColor);
    } else if (gEventRecordFlags & 0x800) {
        queueTextDraw(gEventTimerLabels[67][gTextLanguage].text,
                      (s32)((f64)gEventTimerLabels[67][gTextLanguage].x + gEventTimer->x),
                      (s32)(gEventTimer->y - 10.0),
                      0, (s16)textColor);
    }

    queueTextDraw((const char *)((u32)gEventTimerTexts + (u32)gEventTimer->bank * 0x200U
                                 + (u32)gEventTimer->label * 16U + 3U),
                  (s32)(gEventTimer->x + 32.0),
                  (s32)gEventTimer->y,
                  7, 3);
}

