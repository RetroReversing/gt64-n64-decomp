s32 queueDrawRecord();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern u16 gEventTimerStep;
extern u8 *gEventTimer;
extern s32 func_80021CD8;

void func_80021D9C(void) {
    s32 v1;

    *(s32 *)(gEventTimer + 0x1C) -= gEventTimerStep;
    v1 = *(s32 *)(gEventTimer + 0x1C);
    if (v1 <= 0) {
        *(s32 *)(gEventTimer + 0x1C) = 0;
        *(s32 **)gEventTimer = &func_80021CD8;
        v1 = *(s32 *)(gEventTimer + 0x1C);
    }
    if (v1 & 0x1000) {
        v1 = 0;
    } else {
        v1 = 6;
    }
    queueDrawRecord(*(s32 **)(gEventLabelTable + gTextLanguage * 8 + 0xBB8), *(s16 *)(gEventLabelTable + gTextLanguage * 8 + 0xBBC), *(s16 *)(gEventLabelTable + gTextLanguage * 8 + 0xBBE), 8, (s16) v1);
    queueDrawRecord(gEventTimer + 0x120, 0xDC, 0x30, 0, (s16) v1);
}
