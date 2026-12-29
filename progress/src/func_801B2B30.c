typedef struct { s32 a; s16 b; s16 c; } E;
typedef struct { u8 pad0[0xD8]; E x[3]; E y[3]; } G;
extern G gEventLabelTable;
extern u16 gTextLanguage;
void func_801A2520(s16 *, u8, u8);
void queueDrawRecord(s32, s32, s32, s32, s32);
s32 pollEventMenuInput(s32);

s32 func_801B2B30(s32 a0, s16 *a1) {
    s32 v;

    func_801A2520(a1, 1, a0);
    if (*a1 != 0) {
        queueDrawRecord(gEventLabelTable.x[gTextLanguage].a, gEventLabelTable.x[gTextLanguage].b, gEventLabelTable.x[gTextLanguage].c, 7, 3);
        queueDrawRecord(gEventLabelTable.y[gTextLanguage].a, gEventLabelTable.y[gTextLanguage].b, gEventLabelTable.y[gTextLanguage].c, 7, 6);
    } else {
        queueDrawRecord(gEventLabelTable.x[gTextLanguage].a, gEventLabelTable.x[gTextLanguage].b, gEventLabelTable.x[gTextLanguage].c, 7, 6);
        queueDrawRecord(gEventLabelTable.y[gTextLanguage].a, gEventLabelTable.y[gTextLanguage].b, gEventLabelTable.y[gTextLanguage].c, 7, 3);
    }
    v = pollEventMenuInput(a0);
    if (v > 0 || (v < 0 && *a1 == 0)) {
        return *a1;
    }
    if (v < 0) {
        *a1 = 0;
    }
    return -1;
}
