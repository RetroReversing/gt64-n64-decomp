/* its saved C fitted to the target by autopilot */
typedef struct { s32 v[9]; } A801C152C;
typedef struct { u16 v[4]; } B801C1550;
typedef struct { s32 str; s16 x; s16 y; } E80093850;
typedef struct { u8 pad0[0x14A]; s16 unk14A; } S800DB5D4;
typedef struct {
    u8 pad0[0xC]; S800DB5D4 *unkC;
    u8 pad10[0x12]; u16 unk22;
    u8 pad24[0x1C]; f64 unk40; f64 unk48;
    u8 pad50[0x35]; u8 unk85;
    u8 pad86[0x9A]; u16 unk120[8];
} S800DB5D0;
extern A801C152C D_801C152C;
extern B801C1550 D_801C1550;
extern S800DB5D0 *D_800DB5D0;
extern S800DB5D4 *D_800DB5D4;
extern u16 D_80093790;
extern E80093850 D_80093850[][3];
extern char D_801CAAEC[];
extern char D_801CAAF4[];
extern char D_801CAAFC[];
void func_8000CE80(void *, s32, s32, s32, s32, u16);
void func_8000D018(s32, s32, s32, s32, s32, u16);
void func_8000DEA8(s32);
void func_8000BFFC(void);
s32 sprintf(char *, const char *, ...);

void func_801B6540(void) {
    char buf[8];
    A801C152C a = D_801C152C;
    B801C1550 b = D_801C1550;
    s32 color;
    s32 y;
    s32 x;
    u16 *p;

    p = D_800DB5D0->unk120;
    y = b.v[D_800DB5D0->unk22];
    D_800DB5D0->unk48 = 0xD7 - y;
    D_800DB5D4 = D_800DB5D0->unkC;
    color = D_800DB5D0->unk22 == D_800DB5D4->unk14A ? 0xFF : 0x120;
    switch (D_80093790) {
    case 0:
        sprintf(buf, D_801CAAEC, D_800DB5D0->unk22 + 1);
        func_8000CE80(buf, 0x30, y, 7, 3, color);
        x = 0x60;
        break;
    case 1:
        sprintf(buf, D_801CAAF4, D_800DB5D0->unk22 + 1);
        func_8000CE80(buf, 0x30, y, 7, 3, color);
        x = 0x60;
        break;
    case 2:
        sprintf(buf, D_801CAAFC, D_800DB5D0->unk22 + 1);
        func_8000CE80(buf, 0x30, y, 7, 3, color);
        x = 0x68;
        break;
    }
    if (p[0] == 0xFFFF) {
        func_8000D018(D_80093850[20][D_80093790].str, x, y, 7, 3, color);
        return;
    }
    func_8000D018((s32) (p + 5), x, y, 7, 3, color);
    x += 0x20;
    D_800DB5D0->unk40 = x;
    x += 0x28;
    func_8000D018(D_80093850[21][D_80093790].str, x, y, 7, 3, color);

    if ((p[1] & 0x7F) < 3) {
        func_8000D018(D_80093850[20][D_80093790].str, x, y, 7, 3, color);
        func_8000D018(D_80093850[22][D_80093790].str, (s32) (D_800DB5D0->unk40 + 24.0), y + 8, 0, 3, color);
    }
 else {
        func_8000D018(D_80093850[23][D_80093790].str, (s32) (D_800DB5D0->unk40 + 24.0), y + 8, 0, 6, color);
    }
    D_800DB5D0->unk85 = color;
    func_8000DEA8(1);
    func_8000BFFC();
}
