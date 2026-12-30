extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern f64 gEventTimerCameraConfig[];
void buildCameraOutput(f64 *);

/* Eases the timer's 0x64 value forward by 0.5, resets the camera config to its
 * default framing and rebuilds the camera output from it. */
void resetEventTimerCameraConfig(void) {
    *(f32 *)(gEventTimer + 0x64) += 0.5;
    gEventTimerCameraConfig[1] = 0.0;
    gEventTimerCameraConfig[2] = 128.0;
    gEventTimerCameraConfig[3] = -384.0;
    gEventTimerCameraConfig[4] = 0.0;
    gEventTimerCameraConfig[5] = 96.0;
    gEventTimerCameraConfig[6] = 0.0;
    buildCameraOutput(gEventTimerCameraConfig);
}
