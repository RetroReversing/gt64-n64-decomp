typedef struct MenuInput2D68 {
    u16 prior;
    u16 input;
} MenuInput2D68;

typedef struct MenuTask2D68 {
    void (*callback)(void);
    u8 pad04[8];
    struct MenuTask2D68 *child;
    u8 pad10[0x66];
    u16 label;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    MenuInput2D68 input;
} MenuTask2D68;

extern MenuTask2D68 *D_800DB5D0;
extern MenuTask2D68 *D_800DB5D4;
extern u8 D_801C143C[];
void func_8000E04C(void *);
void func_801B2DF0(void);

void func_801B2D68(void) {
    u8 *input = (u8 *)D_800DB5D0->child + 0x120;

    D_800DB5D4 = (MenuTask2D68 *)(input - 0x120);
    func_8000E04C(D_801C143C);
    D_800DB5D0->label = ((MenuInput2D68 *)input)->input + 0x15D;
    D_800DB5D0->flags |= 0x80;
    D_800DB5D0->callback = func_801B2DF0;
}
