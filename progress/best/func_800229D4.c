/* its saved C fitted to the target by autopilot */
void formatRaceTime(s32, s32);
s32 sprintf(char *, const char *, ...);
extern const char D_800AAAE8[];
extern const char D_800AAAF4[];
extern const char D_800AAAFC[];
extern const char D_800AAB00[];
typedef struct PlayerDisplay PlayerDisplay;
typedef void (*StateUpdate)(void);
struct PlayerDisplay {
    StateUpdate update;
    u8 pad04[8];
    PlayerDisplay *other;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x100];
    char first[0x10];
    char second[0x10];
    char text[0x16];
    s16 entry;
    u8 pad158[8];
    s16 style;
};
extern PlayerDisplay *gEventTimer;
extern PlayerDisplay *eventTimerTarget;
extern s16 gEventType;
extern s32 gSplitHistory[];
extern void tickEventTimerIntro(void);
extern void eventTimerEndCardTick(void);

void func_800229D4(void) {
    int pad[2];
    u8 sp27;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    s32 *temp_a2;

    eventTimerTarget = gEventTimer->other;
    temp_a2 = gSplitHistory + eventTimerTarget->entry;
    temp_a1 = temp_a2[0x48];
    if (temp_a1 == 0 || (temp_v1 = temp_a2[0], temp_a0 = (s32)((u32)temp_v1 - (u32)temp_a1), temp_v1 == 0)) {
        sp27 = 0x20;
        gEventTimer->style = 6;
        formatRaceTime(temp_a2[0], (s32)(gEventTimer->text));
    }
 else if (temp_a0 > 0) {
        sp27 = 0x2B;
        gEventTimer->style = 8;
        formatRaceTime(temp_a0, (s32)(gEventTimer->text));
    }
 else if (temp_a0 < 0) {
        sp27 = 0x2D;
        gEventTimer->style = 6;
        formatRaceTime((s32)(0U - (u32)temp_a0), (s32)(gEventTimer->text));
    }
 else {
        sp27 = 0x20;
        gEventTimer->style = 3;
        sprintf(gEventTimer->text, D_800AAAE8);
    }
    if (gEventType != 4) {
        sprintf(gEventTimer->first, D_800AAAF4, sp27, gEventTimer->text);
        gEventTimer->update = tickEventTimerIntro;
    }
 else {
        sprintf(gEventTimer->first, D_800AAAFC, gEventTimer->text);
        sprintf(gEventTimer->second, D_800AAB00, gEventTimer->text);
        gEventTimer->update = eventTimerEndCardTick;
    }
    gEventTimer->timer = 0;
}
