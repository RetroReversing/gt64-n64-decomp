s32 queueTextDraw();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern void *gEventTimer;
extern void *gTimerTarget;

void func_80022640(void) {
    void *temp_v0;

    gTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
    temp_v0 = (gTextLanguage * 8) + gEventLabelTable;
    queueTextDraw(*(s32 *)((s8 *)temp_v0 + 0xBD0), *(s16 *)((s8 *)temp_v0 + 0xBD4), (s32)(*(f32 *)((s8 *)gTimerTarget + 0x12C) + 64.0f), 6, 1);
}
