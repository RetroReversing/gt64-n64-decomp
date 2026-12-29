void resetSfxState(void);
void func_800446B0(void);
s32 func_80045A1C(s32, s32);

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
} Flags;

typedef struct {
    u8 pad00[0x60];
    Flags flags;
    u8 pad64[0xC];
    s32 unk70;
    u8 pad74[0x8];
} Entry;

extern s32 D_80199FF0;
extern s16 D_8019A088;
extern s16 D_8019A08A;

void func_80043114(void) {
    u32 flag;
    Entry *entry;
    s32 p;

    D_8019A088 = 1;
    if (*(s32 *)((u8 *)&D_80199FF0 + 0x50) != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    resetSfxState();
    if (flag != 0) {
        D_8019A08A = 1;
    }
    flag = 0;
    do {
        entry = (Entry *)((u8 *)&D_80199FF0 + flag * 0x1C);
        if (entry->flags.b0) {
            p = entry->unk70;
            if (p != 0) {
                func_80045A1C(p, 0);
                entry->unk70 = 0;
                entry->flags.b1 = 1;
            }
        }
        flag = (flag + 1) & 0xFFFF;
    } while ((s32)flag < 2);
    func_800446B0();
}
