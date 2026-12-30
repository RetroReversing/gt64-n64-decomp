extern void *gEventTimer;
void guRotate(void *, void *, f32, f32, f32);
void guMtxCatL(void *, void *, void *);

/* Builds the event timer's 4x4 transform at +0x88 from the X, Y and Z rotation matrices stored in the timer object. */ void buildEventTimerMatrix(void) {
    f32 rotX[16];
    f32 rotY[16];
    f32 rotZ[16];
    f32 rotYZ[16];

    guRotate(rotX, *(void **)((s8 *)gEventTimer + 0x5C), 1.0f, 0.0f, 0.0f);
    guRotate(rotY, *(void **)((s8 *)gEventTimer + 0x64), 0.0f, 1.0f, 0.0f);
    guRotate(rotZ, *(void **)((s8 *)gEventTimer + 0x60), 0.0f, 0.0f, 1.0f);
    guMtxCatL(rotZ, rotY, rotYZ);
    guMtxCatL(rotX, rotYZ, (s8 *)gEventTimer + 0x88);
}
