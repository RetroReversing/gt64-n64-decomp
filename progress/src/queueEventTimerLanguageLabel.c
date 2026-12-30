extern struct EventLabel gEventTimerLabels[];
extern u16 gTextLanguage;
extern void queueDrawRecord(s32 glyph, s32 x, s32 y, u16 layer, s16 color);

/* Queues event label 252 for the current text language at its stored position, on layer 0 with colour 0. */
void queueEventTimerLanguageLabel(void) {
    queueDrawRecord((s32)(gEventTimerLabels + gTextLanguage)[252].text,
                    (gEventTimerLabels + gTextLanguage)[252].x,
                    (gEventTimerLabels + gTextLanguage)[252].y, 0, 0);
}
