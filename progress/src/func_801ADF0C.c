typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuRecord;

extern u16 gTextLanguage;
extern MenuRecord gEventTimerLabels[][3];
void queueDrawRecord(s32, s32, s32, s16, s16);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void func_801ADF0C(void) {
    queueDrawRecord(gEventTimerLabels[39][gTextLanguage].image, gEventTimerLabels[39][gTextLanguage].x, gEventTimerLabels[39][gTextLanguage].y, 8, 3);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
