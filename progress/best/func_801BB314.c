/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { u16 v[8]; } A801C1830;
typedef struct { s32 v[8]; } B801C1840;
typedef struct { s32 str; s16 x; s16 y; } E80093850;
typedef struct { u8 pad0[0x120]; u16 unk120[16]; s16 unk140; } S800DB5D0;
extern A801C1830 D_801C1830;
extern B801C1840 D_801C1840;
extern B801C1840 D_801C1860;
extern S800DB5D0 *D_800DB5D0;
extern E80093850 D_80093850[][3];
extern u16 D_80093790;
extern s32 D_800F1318;
extern s16 D_8015FC68[];
extern u16 D_800E8858[];
extern s32 D_8015FD08[];
extern s32 D_801C1610[];
extern u16 D_800E886A;
extern u8 D_8015FCC8[][8];
extern char D_801CB024[];
extern char D_801CB028[];
void func_8000CF80(s32, s32, s32, s32, s32);
void func_8000D018(s32, s32, s32, s32, s32, u16);
void func_8000CE80(void *, s32, s32, s32, s32, u16);
s32 sprintf(char *, const char *, ...);

void func_801BB314(void) {
    B801C1840 c = D_801C1860;
    B801C1840 b = D_801C1840;
    A801C1830 a = D_801C1830;
    char buf[8];
    s32 i;
    s32 j;
    s32 x;
    s32 n;
    s32 color;
    s32 value;
    u16 *py;
    s32 *name;
    s32 idx;
    s32 car;

    func_8000CF80((s32) D_801CB024, 0x1, 0x18, 80, 3);
    func_8000CF80(D_80093850[76][D_80093790].str, D_80093850[76][D_80093790].x, D_80093850[76][D_80093790].y, 8, 3);
    func_8000CF80(D_80093850[77][D_80093790].str, D_80093850[77][D_80093790].x, D_80093850[77][D_80093790].y, 8, 3);
    name = &b.v[D_800DB5D0->unk140];
    x = 0xC0;
    for (i = 0; i < 6; i++) {
        func_8000CF80(*name++, x, 0x50, 8, 3);
        x += 0x4;
    }
    func_8000CF80(D_80093850[78][D_80093790].str, x, 0x50, 8, 3);
    color = D_800F1318 & 8 ? 0xFF : 0x80;
    for (i = 0; i < 8; i++) {
        idx = D_800DB5D0->unk120[i];
        car = D_8015FC68[i];
        py = &a.v[idx];
        func_8000D018(b.v[car], 0x20, *py, 8, 3, color);
        x = 0xC0;
        name = &D_801C1610[D_800E8858[i]];
        func_8000D018(*name, 0x2C, *py, 0xC, 3, color);
        func_8000D018(*name, 0x40, *py, 0xA, 3, color);
        n = D_800E886A - D_800DB5D0->unk140;
        if (n >= 7) {
            n = 6;
        }
        for (j = 0; j < n; j++) {

            if (value == 0) {
                func_8000D018(c.v[value], x - 2, *py, 8, 3, color);
            }
 else {
                func_8000D018(c.v[value], x, *py, 8, 3, color);
            }
            x += 0x1;
        }
        value = D_8015FD08[i];
        sprintf(buf, D_801CB028, value);
        if (value < 0x14 && value >= 0xA) {
            func_8000CE80(buf, 0x10E, *py, 8, 3, color);
        }
 else {
            func_8000CE80(buf, 0x10C, *py, 8, 3, color);
        }
        color = 0xFF;
    }
}
