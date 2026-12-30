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
    s32 diff;
    s32 prev;
    u8 sign;
    s32 *split;
    s32 entry;

    eventTimerTarget = gEventTimer->other;
    entry = eventTimerTarget->entry;
    split = gSplitHistory + entry;
    prev = split[0x48];
    if (prev == 0 || split[0] == 0) {
        diff = split[0];
        sign = 0x20;
        gEventTimer->style = 6;
        formatRaceTime(diff, (s32)(gEventTimer->text));
    } else {
        diff = split[0] - prev;
        if (diff > 0) {
            sign = 0x2B;
            gEventTimer->style = 8;
            formatRaceTime(diff, (s32)(gEventTimer->text));
        } else if (diff < 0) {
            sign = 0x2D;
            gEventTimer->style = 6;
            diff = -diff;
            formatRaceTime(diff, (s32)(gEventTimer->text));
        } else {
            sign = 0x20;
            gEventTimer->style = 3;
            sprintf(gEventTimer->text, D_800AAAE8);
        }
    }
    if (gEventType != 4) {
        sprintf(gEventTimer->first, D_800AAAF4, sign, gEventTimer->text);
        gEventTimer->update = tickEventTimerIntro;
    }
 else {
        sprintf(gEventTimer->first, D_800AAAFC, gEventTimer->text);
        sprintf(gEventTimer->second, D_800AAB00, gEventTimer->text);
        gEventTimer->update = eventTimerEndCardTick;
    }
    gEventTimer->timer = 0;
}
