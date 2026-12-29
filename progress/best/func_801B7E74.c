typedef struct {
    u8 pad00[0x1C];
    s32 blink;
    u8 pad20[0x2];
    u16 slot;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[0xD8];
    s16 idx;
    s16 max;
} MenuState;

extern MenuState *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800F1418[];
extern s16 D_8015FC38;
extern s16 D_8015FC34;
extern u16 D_80093790;
extern struct { char *s; s32 pad; } D_80093E50[];
extern u8 D_80160450[];

extern char D_801CADC4[];
extern char D_801CADC8[];
extern char D_801CADD0[];
extern char D_801CADD8[];
extern char D_801CADE0[];

s32 func_8000CD84(const char *, s32, s32, u16, s16);
s32 func_8000CF80(const char *, s32, s32, u16, s16);
s32 func_80042480(s32, s32, s32);
s32 sprintf(char *, const char *, ...);

void func_801B7E74(void) {
    char buf[0x8];
    s32 base;
    char *str;
    s32 i;
    s32 y;
    s32 row;
    s32 nextRow;
    u16 slot;
    s32 btn;

    slot = D_800DB5D0->slot;
    slot &= 0x7F;
    if (D_800E884C == 5) {
        btn = D_800F1418[0];
    } else {
        btn = D_800F1418[slot];
    }
    if (D_8015FC38 >= 4) {
        if ((btn & 0x400) && (D_800DB5D0->idx < D_800DB5D0->max)) {
            func_80042480(4, 2, 0x80);
            D_800DB5D0->idx++;
        } else if ((btn & 0x800) && (D_800DB5D0->idx > 0)) {
            func_80042480(4, 2, 0x80);
            D_800DB5D0->idx--;
        }
    }
    row = D_800DB5D0->idx;
    if ((row > 0) && (D_800DB5D0->blink & 0x10)) {
        func_8000CF80(D_801CADC4, (s32)((D_800DB5D0->x + 56.0) - 5.0), 0x56, 0, 0);
    }
    base = (s32)(D_80160450 + (slot << 9));
    y = 0x5E;
    str = (char *)(base + row * 0x10 + 4);
    i = 0; do {
        switch (D_80093790) {
        case 0:
            sprintf(buf, D_801CADC8, row + 1);
            break;
        case 1:
            sprintf(buf, D_801CADD0, row + 1);
            break;
        case 2:
            sprintf(buf, D_801CADD8, row + 1);
            break;
        }
        nextRow = row + 1;
        func_8000CD84(buf, (s32)D_800DB5D0->x, y + 6, 0, 0);
        func_8000CD84(str, (s32)(D_800DB5D0->x + 40.0), y, 7, 0);
        i++;
        row = nextRow;
        str += 0x10;
        y += 0x18;
    } while (i != 3);
    if ((nextRow < D_8015FC38) && (D_800DB5D0->blink & 0x10)) {
        func_8000CF80(D_801CADE0, (s32)((D_800DB5D0->x + 56.0) - 5.0), y - 6, 0, 0);
    }
    y += 8;
    func_8000CD84(D_80093E50[D_80093790].s, (s32)D_800DB5D0->x, y + 6, 0, 0);
    func_8000CD84((const char *)(base + D_8015FC34 * 0x10 + 3), (s32)(D_800DB5D0->x + 40.0), y, 7, 0);
    D_800DB5D0->blink++;
}
