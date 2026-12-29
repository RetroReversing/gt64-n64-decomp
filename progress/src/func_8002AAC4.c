typedef struct Entry {
    u8 flags;
    u8 pad01[0x9];
    u16 unk0A;
    u16 unk0C;
    u8 pad0E[0x46];
    f32 rate;
    u8 pad58[0x50];
} Entry;

typedef struct State {
    void (*update)(void);
    u8 pad04[0x14];
    void (*nextUpdate)(void);
    u8 pad1C[0x6];
    u16 index;
    u8 pad24[0x1C];
    f64 unk40;
    f64 unk48;
    f64 unk50;
    u8 pad58[0xC8];
    f64 unk120;
    f64 unk128;
    f64 unk130;
    u8 pad138[0x38];
    s32 unk170;
} State;

extern State *D_800DB5D0;
extern s16 D_8015FC30;
extern Entry D_80162758[];
extern u8 D_801626B0[];
extern s32 D_800E8830;

extern f64 D_800AB228;
extern f64 D_800AB230;
extern f64 D_800AB238;
extern f32 D_800AB240;
extern f64 D_800AB248;
extern f32 D_800AB250;

void func_8002A59C(Entry *);
void func_8003D84C(u8, f32);
s32 func_80026DEC(Entry *, u16, s32);
s32 func_800276E4(Entry *);
s32 guRandom(void);

void func_8002AAC4(void) {
    Entry *entry;
    s32 mask;
    s32 rnd;
    f64 minRate;
    minRate = 34.69230769230769;
    entry = &D_80162758[D_800DB5D0->index - 1];
    mask = 1 << (D_800DB5D0->index - 1);

    if ((f64)entry->rate < minRate) {
        entry->rate = (f32)((f64)entry->rate + 0.4);
    } else {
        rnd = (guRandom() + D_800E8830) & 0x13;
        minRate = 34.69230769230769;
        if (rnd & 0x10) {
            rnd = -(rnd & 3);
        }
        entry->rate = (f32)((f64)entry->rate + ((f64)(f32)rnd / 10.0));
        if ((f64)entry->rate < minRate) {
            entry->rate = 34.692307f;
        } else if (36.69230769230769 < (f64)entry->rate) {
            entry->rate = 36.692307f;
        }
    }

    func_80026DEC(entry, entry->unk0C, mask);
    if (func_800276E4(entry) < 0) {
        D_801626B0[entry->unk0A] &= ~mask;
        entry->flags &= 0xFFEF;
        D_800DB5D0->unk120 = D_800DB5D0->unk40;
        D_800DB5D0->unk128 = D_800DB5D0->unk48;
        D_800DB5D0->unk130 = D_800DB5D0->unk50;
        func_8003D84C(3, entry->rate);
        if (!(D_8015FC30 & 0x4000)) {
            D_8015FC30 |= 1 << (D_800DB5D0->index + 0x1F);
        }
        if (D_800DB5D0->index == 1) {
            D_800DB5D0->unk170 |= 1;
        } else if (D_800DB5D0->index == 2) {
            D_800DB5D0->unk170 |= 2;
        }
        D_800DB5D0->update = D_800DB5D0->nextUpdate;
    } else {
        D_801626B0[entry->unk0A] &= ~mask;
        D_801626B0[entry->unk0C] |= mask;
    }
    func_8002A59C(entry);
}
