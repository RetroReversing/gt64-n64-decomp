typedef union SelectPair {
    u16 word;
    u8 bytes[2];
} SelectPair;

typedef struct DrawEntry {
    char *label;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct DrawState {
    void (*update)(void);
    u8 pad04[8];
    struct DrawState *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x104];
    f32 scale;
    u8 pad128[4];
    f32 y;
} DrawState;

extern SelectPair D_8008F320;
extern DrawEntry D_80093850[][3];
extern u16 D_80093790;
extern DrawState *D_800DB5D0;
extern DrawState *D_800DB5D4;

void func_8000CD84(const char *, s32, s32, u16, s16);
void func_8000172C(void);

void func_800239F0(void) {
    s32 y;
    u32 entry;

    {
        SelectPair selection = D_8008F320;
        s32 timer;

        D_800DB5D4 = D_800DB5D0->child;
        if ((f64)D_800DB5D4->scale == 1.0) {
            y = (s32)(D_800DB5D4->y + 80.0f);
        } else {
            y = (s32)(D_800DB5D4->y + 64.0f);
        }

        D_800DB5D0->timer = (s32)((u32)D_800DB5D0->timer - 1U);
        timer = D_800DB5D0->timer;
        if (timer < 0) {
            D_800DB5D0->update = func_8000172C;
            return;
        }
        entry = (u32)D_80093850 + selection.bytes[(timer >> 5) & 1] * 24U + D_80093790 * 8U;
    }
    func_8000CD84(*(char **)entry, *(s16 *)(entry + 4U), y, 6, 6);
}
