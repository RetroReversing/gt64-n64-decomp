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
extern CountdownOwner *gEventTimer;
extern u16 D_800DB24A;
extern s16 gTimerCompletedMask;
extern u16 D_80160906[3];

void func_80023884(void);
s16 sfxStart(s16, s16, s16);
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_800236FC(void) {
    CountdownLabels labels = D_8008F318;
    s32 remaining = (gEventTimer->timer + 9999) / 10000;

    if (remaining != gEventTimer->previous && remaining < 4) {
        sfxStart(4, 0x19, 0x80);
        gEventTimer->label = labels.entries[remaining - 1];
        gEventTimer->flags |= 0x80;
        gEventTimer->previous = (s16)remaining;
        }

    gEventTimer->elapsed++;
    gEventTimer->timer -= D_800DB24A;
    if (gEventTimer->timer <= 0) {
        D_80160906[gEventTimer->player] = (u16)gEventTimer->elapsed;
        gTimerCompletedMask |= gEventTimer->player;
        gEventTimer->timer = 5000;
        gEventTimer->label = 0xCA;
        gEventTimer->flags |= 0x80;
        sfxStart(4, 0x20, 0x80);
        gEventTimer->update = func_80023884;
    }

    func_8000DEA8(1);
    func_8000BFFC();
}
