#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct LocalizedText {
    const char *text;
    s16 x;
    s16 y;
} LocalizedText;

typedef struct LongLabelMap {
    u32 words[2];
} LongLabelMap;

typedef struct ShortLabelMap {
    u8 rows[3];
} ShortLabelMap;

typedef struct LabelOwner {
    u8 pad00[0x120];
    char label[128];
} LabelOwner;

extern const LongLabelMap sEventLongLabelMap;
extern const ShortLabelMap gEventShortLabelMap;
extern const LocalizedText gEventTimerLabels[][3];
extern LabelOwner *gEventTimer;
extern u16 gEventSubtype;
extern u16 gRankLookupResult;
extern u16 gRankCount;
extern u16 gTextLanguage;
extern u16 gEventVariant;
extern const char gRoundFormatEnglish[];
extern const char gRoundFormatFrench[];
extern const char gRoundFormatGerman[];

void queueTextDraw(const char *, s32, s32, u16, s16);
int sprintf(char *, const char *, ...);

/* Draws the event HUD text: in round mode it writes the localized round number into the timer label and draws it with the matching row, otherwise it draws the fixed header and the row for the current selection. */
void func_8001167C(void) {
    LongLabelMap longMap;
    s32 rowIndex;
    ShortLabelMap shortMap;

    if (gEventSubtype == 3) {
        longMap = sEventLongLabelMap;

        switch (gTextLanguage) {
        case 0:
            sprintf(gEventTimer->label, gRoundFormatEnglish, (int)gRankCount);
            queueTextDraw(gEventTimer->label, 64, 80, 19, 0);
            break;
        case 1:
            sprintf(gEventTimer->label, gRoundFormatFrench, (int)gRankCount);
            queueTextDraw(gEventTimer->label, 64, 80, 19, 0);
            break;
        case 2:
            sprintf(gEventTimer->label, gRoundFormatGerman, (int)gRankCount);
            queueTextDraw(gEventTimer->label, 64, 80, 19, 0);
            break;
        }
        queueTextDraw(
            gEventTimerLabels[((const u8 *)&longMap)[gRankLookupResult - 1]][gTextLanguage].text,
            gEventTimerLabels[((const u8 *)&longMap)[gRankLookupResult - 1]][gTextLanguage].x,
            gEventTimerLabels[((const u8 *)&longMap)[gRankLookupResult - 1]][gTextLanguage].y,
            19, 0
        );
    } else {
        shortMap = gEventShortLabelMap;
        rowIndex = gEventVariant;

        queueTextDraw(gEventTimerLabels[35][gTextLanguage].text, gEventTimerLabels[35][gTextLanguage].x, gEventTimerLabels[35][gTextLanguage].y, 19, 0);
        queueTextDraw(gEventTimerLabels[shortMap.rows[rowIndex]][gTextLanguage].text, gEventTimerLabels[shortMap.rows[rowIndex]][gTextLanguage].x, gEventTimerLabels[shortMap.rows[rowIndex]][gTextLanguage].y, 19, 0);
    }
}
