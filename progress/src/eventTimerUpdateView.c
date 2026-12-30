s32 queueTextDraw();
s32 findTargetTrackEntry();
s32 updateEventCamera();
s32 func_8001E7A4();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern void *gEventTimer;
extern void *gTimerTarget;
extern s32 hudOptionFlags;

/* Updates the event view: follows the target's track entry when the timer's flag is set, otherwise moves the event camera, then draws the event label when the HUD option is on. */ void eventTimerUpdateView(void) {
    void *labelEntry;

    if (*(u8 *)((u8 *)gEventTimer + 0x174) != 0) {
        func_8001E7A4(gTimerTarget);
        *(s32 *)((u8 *)gTimerTarget + 0x108) = findTargetTrackEntry();
        *(f32 *)((u8 *)gTimerTarget + 0x10C) = (f32)*(f32 *)((u8 *)gEventTimer + 0x64);
        *(f32 *)((u8 *)gTimerTarget + 0x110) = (f32)*(f32 *)((u8 *)gEventTimer + 0x5C);
    } else {
        updateEventCamera();
    }
    if (hudOptionFlags & 0x20) {
        labelEntry = (gTextLanguage * 8) + gEventLabelTable;
        queueTextDraw(*(s32 *)((u8 *)labelEntry + 0xAF8), *(s16 *)((u8 *)labelEntry + 0xAFC), *(s16 *)((u8 *)labelEntry + 0xAFE) - 2, 5, 9);
    }
}
