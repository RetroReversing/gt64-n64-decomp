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

extern MenuTask2D68 *gEventTimer;
extern MenuTask2D68 *gTimerTarget;
extern u8 D_801C143C[];
void loadEventTimerLabel(void *);
void func_801B2DF0(void);

void func_801B2D68(void) {
    MenuInput2D68 *input;

    gTimerTarget = gEventTimer->child;
    input = &gTimerTarget->input;
    loadEventTimerLabel(D_801C143C);
    gEventTimer->label = input->input + 0x15D;
    gEventTimer->flags |= 0x80;
    gEventTimer->callback = func_801B2DF0;
}
