typedef struct {
    const char *text;
    s16 x;
    s16 y;
} Entry;

extern u16 gTextLanguage;
extern Entry gEventLabelTable[200][2];
extern u8 *gEventTimer;

void queueTextDraw(const char *, s32, s32, u16, s16);
void updateTimerCamera(void);
void drawLapTimeRows(s16);

void func_80018FA8(void) {
    queueTextDraw(gEventLabelTable[174][gTextLanguage].text,
                  gEventLabelTable[174][gTextLanguage].x,
                  gEventLabelTable[174][gTextLanguage].y, 6, 3);
    updateTimerCamera();
    drawLapTimeRows(*(s16 *)(gEventTimer + 0x150));
}
