/* adapted from similar verified C in func_801BCB94 in GT64 (matched), with its names changed by decompdecomp */
typedef struct { void *a; s16 b; s16 c; } E;
extern E gEventLabelTable[];
extern u16 gTextLanguage;
extern void queueDrawRecord(s32, s32, s32, u16, s16);

void func_801B5F48(void) {
    queueDrawRecord((s32)(gEventLabelTable + gTextLanguage)[51].a,
                  (gEventLabelTable + gTextLanguage)[51].b,
                  (gEventLabelTable + gTextLanguage)[51].c, 7, 3);
}
