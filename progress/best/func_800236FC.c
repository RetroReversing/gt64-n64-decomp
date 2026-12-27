/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { s32 a; u16 b; } S6;
struct Obj {
    void *f0;
    u8 pad4[0x18];
    s32 f1C;
    u16 f20;
    u16 f22;
    u8 pad24[0x52];
    u16 f76;
    u8 pad78[0xA0];
    u8 f118;
    u8 pad119[7];
    s16 f120;
    s16 f122;
};
extern S6 D_8008F318;
extern struct Obj *D_800DB5D0;
extern u16 D_800DB24A;
extern s16 D_8015FC30;
extern u16 D_80160906[];
void func_80023884(void);
void func_80042480(s32, s32, s32, s32);
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_800236FC(void) {
    S6 sp20;
    s32 sp1C;
    s32 temp_a3;
    s32 temp_lo;



    temp_a3 = D_800DB5D0->f1C + 0x270F;
    temp_lo = temp_a3 / 10000;
    if (temp_lo != D_800DB5D0->f120 && temp_lo < 4) {
        sp1C = temp_lo;
        func_80042480(4, 0x19, 0x80, temp_a3);
        D_800DB5D0->f76 = *(u16 *)((u8 *)&sp20 - 2 + sp1C * 2);
        D_800DB5D0->f118 |= 0x80;
        D_800DB5D0->f120 = sp1C;
    }
    D_800DB5D0->f122++;
    D_800DB5D0->f1C -= D_800DB24A;
    if (D_800DB5D0->f1C <= 0) {
        D_80160906[D_800DB5D0->f22] = D_800DB5D0->f122;
        D_8015FC30 |= D_800DB5D0->f22;
        D_800DB5D0->f1C = 0x1388;
        D_800DB5D0->f76 = 0xCA;
        D_800DB5D0->f118 |= 0x80;
        func_80042480(4, 0x20, 0x80, (s32)&D_8015FC30);
        D_800DB5D0->f0 = func_80023884;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
