/* its saved C fitted to the target by autopilot */
s32 eventTimerDrawResultList();
s32 queueDrawRecord();
s32 osSendMesg();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern u8 *gEventTimer;
extern char D_800F1330[];
extern s32 func_80006C84;
extern s32 func_800073C0;

void func_80007304(void) {
    u8 *temp_a1;
    s16 temp_v1;
    u8 *temp_v0;

    temp_a1 = gEventTimer + 0x120;
    temp_v1 = *(s16 *)temp_a1;
    if (temp_v1 == 0) {
        *(s16 *)temp_a1 = 0xB;
        osSendMesg(D_800F1330, temp_a1, 1);
        *(s32 **)gEventTimer = &func_800073C0;
    }
 else if (temp_v1 < 0) {
        *(s32 **)gEventTimer = &func_80006C84;
    }
    eventTimerDrawResultList((s16) (-1 - *(s16 *)(temp_a1 + 0x26)), temp_a1);
    temp_v0 = (u8 *)gEventLabelTable + (gTextLanguage * 8);

queueDrawRecord(*(int *) ((char *) ((gTextLanguage * 8) + (char *) (&gEventLabelTable)) + 0x990), *(short *) ((char *) ((gTextLanguage * 8) + (char *) (&gEventLabelTable)) + 0x994), 204, 0, 0);
}
