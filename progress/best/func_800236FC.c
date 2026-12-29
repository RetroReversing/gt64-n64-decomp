typedef struct {
    u16 entries[3];
} CountdownLabels;

typedef struct CountdownOwner {
    void (*update)(void);
    u8 pad04[0x18];
    s32 timer;
    u8 pad20[2];
    u16 player;
    u8 pad24[0x52];
    u16 label;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    s16 previous;
    s16 elapsed;
} CountdownOwner;

extern CountdownLabels D_8008F318;
extern CountdownOwner *D_800DB5D0;
extern u16 D_800DB24A;
extern s16 D_8015FC30;
extern u16 D_80160906[3];

void func_80023884(void);
s16 func_80042480(s16, s16, s16);
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_800236FC(void) {
    CountdownLabels labels = D_8008F318;
    CountdownOwner *owner = D_800DB5D0;
    s32 remaining = (owner->timer + 9999) / 10000;

    if (remaining != owner->previous && remaining < 4) {
        func_80042480(4, 0x19, 0x80);
        D_800DB5D0->label = labels.entries[remaining - 1];
        D_800DB5D0->flags |= 0x80;
        D_800DB5D0->previous = (s16)remaining;
        owner = D_800DB5D0;
    }

    owner->elapsed++;
    D_800DB5D0->timer -= D_800DB24A;
    owner = D_800DB5D0;
    if (owner->timer <= 0) {
        D_80160906[owner->player] = (u16)owner->elapsed;
        D_8015FC30 |= owner->player;
        owner->timer = 5000;
        D_800DB5D0->label = 0xCA;
        D_800DB5D0->flags |= 0x80;
        func_80042480(4, 0x20, 0x80);
        D_800DB5D0->update = func_80023884;
    }

    func_8000DEA8(1);
    func_8000BFFC();
}
