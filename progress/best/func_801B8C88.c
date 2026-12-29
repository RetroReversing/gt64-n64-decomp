/* its saved C fitted to the target by autopilot */
void func_801B87E4(void);
void func_801B8A08(void);
void *func_800015C0(s32, u32, s32);
void func_8000D0B8(s32 a, s32 b, s32 c, s32 d);
s32 func_800421E4(s32 a);
s32 func_800422F8(s32 a);

extern u32 D_8015FC48[8];
extern u16 D_8015FC68[8];
extern u16 D_8015FC78[8];
extern u8 D_8015FC88[];
extern u16 D_8015FD84;
extern u16 D_800E886A;

void func_801BD464(void);
void func_801AD07C(void);
void func_801BD348(void);
void func_801B8F10(void);
void func_801B8E18(void);
extern int D_800DB5D0;
void func_801B8C88(void) {
    u32 *keys;
    u16 *cnt_a;
    u16 *cnt_b;
    u8 *cnt_c;
    s32 i;
    s32 j;
    s32 rank;
    u32 key;
    u16 sel;
    s32 n;

    func_800421E4(4);
    func_800422F8(1);
    sel = D_8015FD84;
    switch (sel) {
    case 0:
        func_801B87E4();
        break;
    case 1:
        func_801B8A08();
        break;
    }

    keys = D_8015FC48;
    cnt_a = D_8015FC68;
    cnt_b = D_8015FC78;
    n = D_800E886A;
    cnt_c = D_8015FC88 + (n - 1) * 8;

    for (i = 0; i < 8; i++) {
        key = keys[i];
        rank = 0;
        for (j = 0; j < 8; j++) {
            if (j != i) {
                if (keys[j] < key || (key == keys[j] && j < i)) {
                    rank++;
                }
            }
        }
        cnt_a[i] = rank;
        cnt_b[i] = rank;
        cnt_c[i] = rank;
    }

    func_800015C0((s32)func_801BD464, 0x4800, 1);
    func_800015C0((s32)func_801AD07C, 0x4801, 1);
    func_800015C0((s32)func_801BD348, 0x4802, 1);
    func_800015C0((s32)func_801B8F10, 0x4810, 1);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
*(void (**)(void))((char *)D_800DB5D0 + 0x0) = func_801B8E18;
}
