typedef struct {
    u8 flags;
    u8 pad01[9];
    u16 from;
    u16 to;
    u16 length;
    void *data;
    u8 pad14[0x24];
    f64 x;
    f64 z;
    u8 pad48[0xC];
    f32 rate;
    u8 pad58[0x50];
} MotionEntry;

typedef struct {
    void *evenData;
    void *oddData;
    u8 *choices;
} TrackConfig;

typedef struct {
    void (*next)(void);
    u8 pad04[0x1E];
    u16 player;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[8];
    f64 z;
    u8 pad58[0x118];
    u32 flags;
} MotionOwner;

extern MotionOwner *gEventTimer;
extern s16 gTimerCompletedMask;
extern s16 D_8015FC78[];
extern TrackConfig *D_80162750;
extern MotionEntry gTimerPathEntries[];
extern f32 D_801626F4;

void func_80026DEC(MotionEntry *, u16);
void initEventTimerActor(u8, f32);
void updateEventTimerActor(void);

void func_80028894(void) {
    MotionEntry *entry;
    s32 selection;
    if ((gTimerCompletedMask & 0x8000) == 0) {
    
        entry = &gTimerPathEntries[gEventTimer->player - 1];
        selection = (D_8015FC78[0] & 1) + 6;
        selection = (D_8015FC78[gEventTimer->player - 1] - D_8015FC78[0]) + selection;

        if ((selection & 1) == 0) {
            entry->data = D_80162750->evenData;
        } else {
            entry->data = D_80162750->oddData;
        }
        entry->length = 0x80;
        entry->from = 0xFFFF;

        entry->to = D_80162750->choices[selection];
        entry->x = gEventTimer->x;
        entry->z = gEventTimer->z;
        entry->flags |= 0x40;
        entry->rate = D_801626F4;
        func_80026DEC(entry, entry->to);

        if (gEventTimer->player == 1) {
            initEventTimerActor(3, entry->rate);
        }
        gEventTimer->flags &= ~0x10u;
        gEventTimer->next = updateEventTimerActor;
    }
}
