extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventTimerAdd(void (*)(void), s32, s32);
extern u16 gEventTimerRowOffset;
extern s16 D_80162CAE;
extern u16 gEventPlayerRecordId;
void beginEventTimerSlide(void);
void func_801A4434(void);

void func_801A43AC(void) {
    *(s16 *)(gEventTimer + 0x160) = 0;
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x111;
    gEventTimer[0x151] = 0xFF;
    gEventTimerRowOffset = 0;
    D_80162CAE = gEventPlayerRecordId - 1;
    *(void (**)(void))gEventTimer = func_801A4434;
}
