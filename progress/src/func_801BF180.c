/* its saved C fitted to the target by autopilot */
typedef struct { void (*unk0)(void); u8 pad4[0x81]; u8 unk85; u8 pad86[0x9A]; s16 unk120[4]; } S;
extern S *gEventTimer;
void func_80043260(s32 arg0);
void stopEventMusic(void);
void resetSfxState(void);

void func_801BF214(void);
extern signed char eventTimerSlideStep;
void func_801BF180(void) {
    s32 var_s0;
    s16 *sp20;

    sp20 = gEventTimer->unk120;
    var_s0 = gEventTimer->unk85 - 5;
    if (var_s0 <= 0) {
        var_s0 = 0;
        resetSfxState();
        stopEventMusic();

        eventTimerSlideStep = -8;
        gEventTimer->unk0 = func_801BF214;
    } else {
        func_80043260(var_s0 & 0xFF);
    }
    gEventTimer->unk85 = ((u16 *)sp20)[3] = var_s0;
}
