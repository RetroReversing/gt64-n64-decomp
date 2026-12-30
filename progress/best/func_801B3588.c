typedef struct MenuState {
    void (*update)(void);
} MenuState;

extern MenuState *gEventTimer;
extern u8 gEventRecordAvailable[4];
extern u32 gEventRecordTable[192];
extern s16 D_801CB420;
void setupEventTimerHandlers(void);

void func_801B3588(void) {
    u8 *limit = gEventRecordAvailable + 4;
    u8 *status = gEventRecordAvailable;
    u32 *words;
    s32 i;
    s32 enabled = 1;

    do {
        *status++ = enabled;
    } while (status < limit);

    for (i = 0, words = gEventRecordTable; i < 192; i++) {
        *words++ = 0xFFFFFFFF;
    }

    D_801CB420 = 1;
    gEventTimer->update = setupEventTimerHandlers;
}
