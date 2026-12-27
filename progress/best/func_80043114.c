#define FLD(type, base, off) (*(type *)((u8 *)(base) + (off)))

void func_80042A88(void);
void func_800446B0(void);
void func_80045A1C(s32, s32);
extern s32 D_80199FF0;
extern s16 D_8019A088;
extern s16 D_8019A08A;

void func_80043114(void) {
    u32 flag;
    u8 *entry;
    s32 p;

    D_8019A088 = 1;
    if (FLD(s32, &D_80199FF0, 0x50) != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    func_80042A88();
    if (flag != 0) {
        D_8019A08A = 1;
    }
    flag = 0;
    do {
        entry = (u8 *)&D_80199FF0 + flag * 0x1C;
        if (((u32) FLD(u32, entry, 0x60) >> 31) != 0) {
            p = FLD(s32, entry, 0x70);
            if (p != 0) {
                func_80045A1C(p, 0);
                FLD(s32, entry, 0x70) = 0;
                FLD(u8, entry, 0x60) = FLD(u8, entry, 0x60) | 0x40;
            }
        }
        flag = (flag + 1) & 0xFFFF;
    } while ((s32)flag < 2);
    func_800446B0();
}
