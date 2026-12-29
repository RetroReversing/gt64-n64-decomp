s32 queueTextDraw();
s32 findTargetTrackEntry();
s32 updateEventCamera();
s32 func_8001E7A4();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern void *gEventTimer;
extern void *gTimerTarget;
extern s32 hudOptionFlags;

void func_80019FB0(void) {
    void *temp_v0;

    if (*(u8 *)((u8 *)gEventTimer + 0x174) != 0) {
        func_8001E7A4(gTimerTarget);
        *(s32 *)((u8 *)gTimerTarget + 0x108) = findTargetTrackEntry();
        *(f32 *)((u8 *)gTimerTarget + 0x10C) = (f32)*(f32 *)((u8 *)gEventTimer + 0x64);
        *(f32 *)((u8 *)gTimerTarget + 0x110) = (f32)*(f32 *)((u8 *)gEventTimer + 0x5C);
    } else {
        updateEventCamera();
    }
    if (hudOptionFlags & 0x20) {
        temp_v0 = (gTextLanguage * 8) + gEventLabelTable;
        queueTextDraw(*(s32 *)((u8 *)temp_v0 + 0xAF8), *(s16 *)((u8 *)temp_v0 + 0xAFC), *(s16 *)((u8 *)temp_v0 + 0xAFE) - 2, 5, 9);
    }
}
