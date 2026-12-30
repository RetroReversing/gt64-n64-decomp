typedef struct { void *draw; s16 x; s16 y; } EventTimerLabelEntry;
extern EventTimerLabelEntry gEventTimerLabels[];
extern u16 gTextLanguage;
extern void queueDrawRecord(s32, s32, s32, u16, s16);

/* Queues label entry 51 of the current language's event timer labels, drawn at the entry's own x and y. */
void queueEventTimerLabel51Draw(void) {
    queueDrawRecord((s32)(gEventTimerLabels + gTextLanguage)[51].draw,
                  (gEventTimerLabels + gTextLanguage)[51].x,
                  (gEventTimerLabels + gTextLanguage)[51].y, 7, 3);
}
