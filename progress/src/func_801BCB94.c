typedef struct { void *a; s16 b; s16 c; } E;
extern E gEventLabelTable[];
extern u16 gTextLanguage;
extern void queueDrawRecord(s32, s32, s32, u16, s16);

void func_801BCB94(void) {
    queueDrawRecord((s32)(gEventLabelTable + gTextLanguage)[252].a,
                  (gEventLabelTable + gTextLanguage)[252].b,
                  (gEventLabelTable + gTextLanguage)[252].c, 0, 0);
}
