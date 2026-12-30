typedef struct { void *a; s16 b; s16 c; } E;
extern E gEventTimerLabels[];
extern u16 gTextLanguage;
extern void queueDrawRecord(s32, s32, s32, u16, s16);

void func_801BCB94(void) {
    queueDrawRecord((s32)(gEventTimerLabels + gTextLanguage)[252].a,
                  (gEventTimerLabels + gTextLanguage)[252].b,
                  (gEventTimerLabels + gTextLanguage)[252].c, 0, 0);
}
