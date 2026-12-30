extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern f64 eventTimerCameraConfig[];
void buildCameraOutput(f64 *);

void updateEventTimerCamera(void) {
    *(f32 *)(gEventTimer + 0x64) += 0.5;
    eventTimerCameraConfig[1] = 0.0;
    eventTimerCameraConfig[2] = 128.0;
    eventTimerCameraConfig[3] = -384.0;
    eventTimerCameraConfig[4] = 0.0;
    eventTimerCameraConfig[5] = 96.0;
    eventTimerCameraConfig[6] = 0.0;
    buildCameraOutput(eventTimerCameraConfig);
}
