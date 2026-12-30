typedef struct {
    const char *text;
    s16 x;
    s16 y;
} Entry;

extern u16 gTextLanguage;
extern Entry gEventTimerLabels[200][2];
extern u8 *gEventTimer;

void queueTextDraw(const char *, s32, s32, u16, s16);
void updateTimerCamera(void);
void drawLapTimeRows(s16);

/* Draws the lap header label in the current language, updates the timer camera, then draws the lap time rows from the timer's row count. */ void drawEventTimerLapHeader(void) {
    queueTextDraw(gEventTimerLabels[174][gTextLanguage].text,
                  gEventTimerLabels[174][gTextLanguage].x,
                  gEventTimerLabels[174][gTextLanguage].y, 6, 3);
    updateTimerCamera();
    drawLapTimeRows(*(s16 *)(gEventTimer + 0x150));
}
