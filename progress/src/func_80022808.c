typedef struct LabelEntry {
    u8 prefix[4];
    char name[12];
} LabelEntry;

typedef struct DisplayState {
    void (*next)(void);
    u8 pad04[8];
    struct DisplayState *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x104];
    f32 scale;
    u8 pad128[4];
    f32 y;
    u8 pad130[0x1C];
    LabelEntry *labels;
    s16 selection;
} DisplayState;

extern DisplayState *D_800DB5D0;
extern DisplayState *D_800DB5D4;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern s16 D_8015FC34;

void func_8000CD84(const char *, s32, s32, u16, s16);
s16 func_80042480(s16, s16, s16);
void func_8000172C(void);

void func_80022808(void) {
    s32 offset;
    LabelEntry *entry;

    if (!(D_800DB5D0->timer & 0x10)) {
        D_800DB5D4 = D_800DB5D0->child;
        if ((f64)D_800DB5D4->scale == 1.0) {
            offset = 0x68;
        } else {
            offset = 0x48;
        }
        entry = D_800DB5D4->selection + D_800DB5D4->labels - 1;
        if (D_800E884C == 1 && D_800E884E == 3 && D_800DB5D4->selection == D_8015FC34) {
            func_8000CD84(entry->name, 0x78, (s32)((D_800DB5D4->y + (f32)offset) + 24.0f), 7, 6);
        } else {
            func_8000CD84(entry->name, 0x78, (s32)(D_800DB5D4->y + (f32)offset), 7, 6);
        }
    }
    if (!(D_800DB5D0->timer & 0x1F)) {
        func_80042480(4, 0x1F, 0x80);
    }
    D_800DB5D0->timer = D_800DB5D0->timer + 1;
    if (D_800DB5D0->timer >= 0x60) {
        D_800DB5D0->next = func_8000172C;
    }
}
