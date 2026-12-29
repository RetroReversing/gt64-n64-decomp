void func_80015C50(void);
void queueTextDraw(void *a, s32 b, s32 c, s32 d, s32 e);
void func_80014D78(s32 a);
extern u16 gTextLanguage;
extern u8 gEventLabelTable[];
extern u8 *gEventTimer;
extern s16 gRaceLapCount;

void func_80019990(void) {
    u8 *temp_v0;

    func_80015C50();
    temp_v0 = gEventLabelTable + gTextLanguage * 8;
    queueTextDraw(*(void **)(temp_v0 + 0xA38), *(s16 *)(temp_v0 + 0xA3C), (s32)(*(f32 *)(gEventTimer + 0x12C) + 32.0f), 0, 0);
    switch (gTextLanguage) {
    case 0:
        queueTextDraw(gEventTimer + 0x138, 0x40, (s32)(*(f32 *)(gEventTimer + 0x12C) + 24.0f), 7, 3);
        break;
    case 1:
        queueTextDraw(gEventTimer + 0x138, 0x45, (s32)(*(f32 *)(gEventTimer + 0x12C) + 24.0f), 7, 3);
        break;
    case 2:
        queueTextDraw(gEventTimer + 0x138, 0x4A, (s32)(*(f32 *)(gEventTimer + 0x12C) + 24.0f), 7, 3);
        break;
    }
    func_80014D78(gRaceLapCount);
}
