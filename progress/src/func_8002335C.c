typedef union SelectPair {
    u16 word;
    u8 bytes[2];
} SelectPair;

typedef struct DrawEntry {
    void *image;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x18];
    s32 timer;
} MenuState;

extern SelectPair D_8008F2DC;
extern DrawEntry gEventLabelTable[][3];
extern u16 gTextLanguage;
extern MenuState *gEventTimer;

void queueTextDraw(void *, s32, s32, s32, s32);
void eventTimerFree(void);

void func_8002335C(void) {
    SelectPair select = D_8008F2DC;
    s32 timer;
    DrawEntry *entry;

    gEventTimer->timer = (s32)((u32)gEventTimer->timer - 1);
    timer = gEventTimer->timer;
    if (timer < 0) {
        gEventTimer->update = eventTimerFree;
        return;
    }
    entry = &gEventLabelTable[select.bytes[(timer >> 5) & 1]][gTextLanguage];
    queueTextDraw(entry->image, entry->x, entry->y, 6, 1);
}
