typedef struct { void *a; s16 b; s16 c; } E;
extern E gEventLabelTable[];
extern u16 gTextLanguage;
extern u16 gEventTimerFlags;
void queueDrawRecord(void *, s32, s32, s32, s32);

void func_801BEC30(void) {
    s32 y = 0x34;

    if (gEventTimerFlags & 4) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xA2].a, gEventLabelTable[gTextLanguage + 0xA2].b, y, 8, 3);
        y = 0x3C;
    }
    if (gEventTimerFlags & 0x100) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xA5].a, gEventLabelTable[gTextLanguage + 0xA5].b, y, 8, 3);
        y += 8;
    }
    if (gEventTimerFlags & 0x400) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xA8].a, gEventLabelTable[gTextLanguage + 0xA8].b, y, 8, 3);
        y += 8;
    }
    if (gEventTimerFlags & 8) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xAB].a, gEventLabelTable[gTextLanguage + 0xAB].b, y, 8, 3);
    } else if (gEventTimerFlags & 0x200) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xAE].a, gEventLabelTable[gTextLanguage + 0xAE].b, y, 8, 3);
    } else if (gEventTimerFlags & 0x800) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xB1].a, gEventLabelTable[gTextLanguage + 0xB1].b, y, 8, 3);
    }
}
