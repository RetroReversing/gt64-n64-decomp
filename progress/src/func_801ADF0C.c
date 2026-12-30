typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuRecord;

extern u16 gTextLanguage;
extern MenuRecord gEventLabelTable[][3];
void queueDrawRecord(s32, s32, s32, s16, s16);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void func_801ADF0C(void) {
    queueDrawRecord(gEventLabelTable[39][gTextLanguage].image, gEventLabelTable[39][gTextLanguage].x, gEventLabelTable[39][gTextLanguage].y, 8, 3);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
