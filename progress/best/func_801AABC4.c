typedef struct Node {
    u8 p0[0xc]; struct Node *child;
    u8 p10[0x12]; u16 index;
    u8 p24[0x1c]; f64 y;
    u8 p48[0x3b]; u8 visible;
    u8 p84[0x9c]; u16 selection;
    u8 p122[2]; f32 base;
    u8 p128[0x38]; s16 state;
} Node;
extern Node *D_800DB5D0, *D_800DB5D4;
extern s16 D_80162CE4[];
extern u16 D_800DB246;
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_801AABC4(void) {
    s32 index;
    D_800DB5D4 = D_800DB5D0->child->child;
    D_800DB5D0->y = D_800DB5D0->base - D_800DB5D4->y;
    D_800DB5D4 = D_800DB5D0->child;
    index = D_800DB5D4->index - 1;
    if (D_80162CE4[index] == D_800DB5D0->selection &&
        (D_800DB5D4->state == 1 || (D_800DB246 & 2))) {
        D_800DB5D0->visible = 1;
    } else {
        D_800DB5D0->visible = 0;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
