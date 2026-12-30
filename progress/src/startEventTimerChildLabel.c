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
extern MenuTask2D68 *eventTimerTarget;
extern u8 D_801C143C[];
void loadEventTimerLabel(void *);
void refreshEventTimerSpriteForType4(void);

/* Makes the timer's child the target, shows the label for the child's current input value, sets the timer's flag bit 0x80, and switches the timer's update callback to refreshEventTimerSpriteForType4. */ void startEventTimerChildLabel(void) {
    MenuInput2D68 *input;

    eventTimerTarget = gEventTimer->child;
    input = &eventTimerTarget->input;
    loadEventTimerLabel(D_801C143C);
    gEventTimer->label = input->input + 0x15D;
    gEventTimer->flags |= 0x80;
    gEventTimer->callback = refreshEventTimerSpriteForType4;
}
