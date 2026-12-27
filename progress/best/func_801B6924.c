typedef struct {
    u8 pad0[0x22]; u16 index;
    u8 pad24[0x1c]; f64 x;
    u8 pad48[0x2e]; u16 display;
    u8 pad78[0xa0]; u8 flags;
    u8 pad119[7]; u16 selection;
    u8 pad122[2]; void *table;
} Parent;
extern Parent *D_800DB5D0;
extern u8 D_801CB120[];
extern u16 D_801C0796[];
extern u8 D_801C1558[];
void func_8000E04C(void *);
void func_801B6AA0(void);
void func_801B6924(void) {
    u16 *v1;
    u16 t0;
    u16 *a1;
    v1 = (u16 *)(D_801CB120 + ((D_800DB5D0->index << 4) + 0x200));
    t0 = *v1;
    a1 = &D_800DB5D0->selection;
    D_800DB5D0->table = (u8 *)v1 + 4;
    *a1 = t0;
    if (t0 != 0xffff) {
        func_8000E04C(D_801C1558);
        D_800DB5D0->display = D_801C0796[*a1];
        D_800DB5D0->flags |= 0x80;
        D_800DB5D0->x = 160.0;
    }
    *(void (**)(void))D_800DB5D0 = func_801B6AA0;
}
