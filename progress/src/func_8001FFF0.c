typedef struct {
    u8 pad[0x134];
    s16 seed;
} Inner;

typedef struct {
    void (*next)(void);
    u8 pad04[0x8];
    Inner *inner;
    u8 pad10[0x66];
    s16 mode;
    u8 pad78[0xC];
    u8 stage;
    u8 pad85[0x93];
    u8 flags;
} State;

extern State *gEventTimer;
extern Inner *gTimerTarget;
extern u8 D_8008F180[];

void loadEventTimerLabel(void *);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);
void func_80020078(void);

void func_8001FFF0(void) {
    s32 mode;

    loadEventTimerLabel(D_8008F180);
    gEventTimer->stage = 0;
    gTimerTarget = gEventTimer->inner;
    mode = gTimerTarget->seed + 0x168;
    gEventTimer->mode = mode;
    gEventTimer->flags |= 0x80;
    gEventTimer->next = func_80020078;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
