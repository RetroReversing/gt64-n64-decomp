/* adapted from similar verified C in func_80022640 (matched), with its names changed by decompdecomp */
s32 queueTextDraw();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern void *gEventTimer;
extern void *gTimerTarget;

void func_800226CC(void) {
    void *temp_v0;

    gTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
    temp_v0 = (gTextLanguage * 8) + gEventLabelTable;
    queueTextDraw(*(s32 *)((s8 *)temp_v0 + 0xBE8), *(s16 *)((s8 *)temp_v0 + 0xBEC), (s32)(*(f32 *)((s8 *)gTimerTarget + 0x12C) + 64.0f), 6, 9);
}
