/* its saved C fitted to the target by autopilot */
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

void func_8000CD84(char *, s32, s32, s16, s16);
s16 func_80042480(s16, s16, s16);
void func_8000172C(void);

void func_80022808(void) {
    DisplayState *state = D_800DB5D0;
    DisplayState *child;
    LabelEntry *entry;
    s32 timer = state->timer;
    s32 selection;
    s32 offset;

    if ((timer & 0x10) == 0) {
        D_800DB5D4 = state->child;
        child = D_800DB5D4;
        if ((f64)child->scale == 1.0) {
            offset = 104;
        }
 else {
            offset = 72;
        }
        selection = child->selection;
        entry = child->labels + selection - 1;
        if ((D_800E884C == 1 && D_800E884E == 3 && D_8015FC34 == selection) || 0 == 1) {
            func_8000CD84(entry->name, 120, (s32)(child->y + (f32)offset + 24.0f), 7, 6);
        }
 else {
            func_8000CD84(entry->name, 120, (s32)(child->y + (f32)offset), 7, 6);
        }
        state = D_800DB5D0;
        timer = state->timer;
    }

    if ((timer & 0x1F) == 0) {
        func_80042480(4, 0x1F, 0x80);
        state = D_800DB5D0;
        timer = state->timer;
    }
    state->timer = (s32)((u32)timer + 1U);
    if (D_800DB5D0->timer >= 0x60) {
        D_800DB5D0->next = func_8000172C;
    }
}
