typedef void (*Callback)(void);

typedef struct {
    Callback callback;
} OverlayState;

extern OverlayState *gEventTimer;
extern u8 D_801CB428[4];
extern s32 gEventRecordTable[192];
extern s16 D_801CB420;
void initEventRoundTimers(void);

void func_801B4C70(void) {
    s32 i;
    u8 *flag;
    const u8 *end;
    s32 *word;
    s32 enabled = 1;
    end = D_801CB428 + 4;
    flag = D_801CB428;
    do {
        *flag++ = enabled;
    } while (flag < end);

    for (i = 0, word = gEventRecordTable; i < 192; i++) {
        *word++ = -1;
    }
    D_801CB420 = 1;
    gEventTimer->callback = initEventRoundTimers;
}
