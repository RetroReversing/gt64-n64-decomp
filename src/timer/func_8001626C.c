#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union TextCodes {
    u16 word;
    u8 bytes[2];
} TextCodes;

typedef struct LocalizedText {
    const char *text;
    s16 x;
    s16 y;
} LocalizedText;

typedef struct DrawPlayer {
    u8 pad00[0x22];
    u16 index;
} DrawPlayer;

typedef struct DrawOwner {
    void (*step)(void);
    u8 pad04[8];
    DrawPlayer *player;
    u8 pad10[0xC];
    s32 time;
    u8 pad20[0x152];
    u8 pending;
} DrawOwner;

extern DrawOwner *gEventTimer;
extern DrawPlayer *eventTimerTarget;
extern const TextCodes gEventLabelActiveCodes;
extern const TextCodes gEventLabelOtherCodes;
extern u16 gTextLanguage;
extern const LocalizedText gEventTimerLabels[][3];
extern u8 eventTimerPhase;
extern s16 gEventType;
extern u16 gEventSubtype;
extern u16 gPadInputModes[4];
extern s32 gEventCountdown;
extern s16 gEventTimerPhaseCountdown[2];
extern s16 gEventTimerRanking;

void queueTextDraw(const char *, s32, s32, s16, s16);
void tickEventCountdown(void);

/* Starts the event timer display: targets the event player, queues the two event labels plus the countdown label, then arms tickEventCountdown with 40000 ticks. */ void func_8001626C(void) {
    TextCodes active_codes = gEventLabelActiveCodes;
    TextCodes other_codes = gEventLabelOtherCodes;
    s32 otherIndex;
    s32 playerIndex;
    s32 y;

    eventTimerTarget = gEventTimer->player;
    eventTimerPhase = 0xC;
    gEventTimerRanking = eventTimerTarget->index ^ 3;
    gPadInputModes[0] = 0;
    gPadInputModes[1] = 0;
    playerIndex = eventTimerTarget->index - 1;
    if (gEventType == 4) {
        if (playerIndex == 0) {
            y = 0x28;
        } else {
            y = 0x90;
        }
    } else {
        y = 0x50;
    }

    otherIndex = -1 - gEventTimerPhaseCountdown[playerIndex];
    queueTextDraw(gEventTimerLabels[active_codes.bytes[playerIndex]][gTextLanguage].text,
                  gEventTimerLabels[active_codes.bytes[playerIndex]][gTextLanguage].x, y, 6, 3);
    queueTextDraw(gEventTimerLabels[other_codes.bytes[otherIndex]][gTextLanguage].text,
                  gEventTimerLabels[other_codes.bytes[otherIndex]][gTextLanguage].x, y + 0x14, 6, 3);
    if (gEventSubtype == 3) {
        queueTextDraw(gEventTimerLabels[108][gTextLanguage].text,
                      gEventTimerLabels[108][gTextLanguage].x, y + 0x28, 6, 3);
    } else {
        queueTextDraw(gEventTimerLabels[116][gTextLanguage].text,
                      gEventTimerLabels[116][gTextLanguage].x, y + 0x30, 6, 3);
        gEventCountdown = 0;
        gEventTimer->pending = 1;
    }
    gEventTimer->time = 40000;
    gEventTimer->step = tickEventCountdown;
}

