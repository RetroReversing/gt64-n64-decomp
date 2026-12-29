/* adapted from similar verified C in updateEventTimerCountdown (matched), with its names changed by decompdecomp */
s32 queueDrawRecord();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern u16 gEventTimerStep;
extern u8 *gEventTimer;
extern s32 func_80021ADC;

void drawEventTimerCountdown(void) {
    s32 v1;

    *(s32 *)(gEventTimer + 0x1C) -= gEventTimerStep;
    v1 = *(s32 *)(gEventTimer + 0x1C);
    if (v1 <= 0) {
        *(s32 *)(gEventTimer + 0x1C) = 0;
        *(s32 **)gEventTimer = &func_80021ADC;
        v1 = *(s32 *)(gEventTimer + 0x1C);
    }
    if (v1 & 0x1000) {
        v1 = 0;
    } else {
        v1 = 6;
    }
    queueDrawRecord(*(s32 **)(gEventLabelTable + gTextLanguage * 8 + 0xBA0), *(s16 *)(gEventLabelTable + gTextLanguage * 8 + 0xBA4), *(s16 *)(gEventLabelTable + gTextLanguage * 8 + 0xBA6), 8, (s16) v1);
    queueDrawRecord(gEventTimer + 0x120, 0xDC, 0x1C, 0, (s16) v1);
}
