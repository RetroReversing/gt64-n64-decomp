void func_80021A58(s32, s32);
s32 sprintf(char *, const char *, ...);
extern const char D_800AAAE8[];
extern const char D_800AAAF4[];
extern const char D_800AAAFC[];
extern const char D_800AAB00[];
typedef struct PlayerDisplay PlayerDisplay;
typedef void (*StateUpdate)(void);
struct PlayerDisplay {
    StateUpdate update;
    u8 pad04[8];
    PlayerDisplay *other;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x100];
    char first[0x10];
    char second[0x10];
    char text[0x16];
    s16 entry;
    u8 pad158[8];
    s16 style;
};
extern PlayerDisplay *D_800DB5D0;
extern PlayerDisplay *D_800DB5D4;
extern s16 D_800E884C;
extern s32 D_801601F8[];
extern void func_80022B64(void);
extern void func_80022C80(void);

void func_800229D4(void) {
    u8 sp27;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    s32 *temp_a2;

    D_800DB5D4 = D_800DB5D0->other;
    temp_a2 = D_801601F8 + D_800DB5D4->entry;
    temp_a1 = temp_a2[0x48];
    if (temp_a1 == 0 || (temp_v1 = temp_a2[0], temp_a0 = (s32)((u32)temp_v1 - (u32)temp_a1), temp_v1 == 0)) {
        sp27 = 0x20;
        D_800DB5D0->style = 6;
        func_80021A58(temp_a2[0], (s32)(D_800DB5D0->text));
    } else if (temp_a0 > 0) {
        sp27 = 0x2B;
        D_800DB5D0->style = 8;
        func_80021A58(temp_a0, (s32)(D_800DB5D0->text));
    } else if (temp_a0 < 0) {
        sp27 = 0x2D;
        D_800DB5D0->style = 6;
        func_80021A58((s32)(0U - (u32)temp_a0), (s32)(D_800DB5D0->text));
    } else {
        sp27 = 0x20;
        D_800DB5D0->style = 3;
        sprintf(D_800DB5D0->text, D_800AAAE8);
    }
    if (D_800E884C != 4) {
        sprintf(D_800DB5D0->first, D_800AAAF4, sp27, D_800DB5D0->text);
        D_800DB5D0->update = func_80022B64;
    } else {
        sprintf(D_800DB5D0->first, D_800AAAFC, D_800DB5D0->text);
        sprintf(D_800DB5D0->second, D_800AAB00, D_800DB5D0->text);
        D_800DB5D0->update = func_80022C80;
    }
    D_800DB5D0->timer = 0;
}
