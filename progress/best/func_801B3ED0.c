typedef struct {
    u8 bytes[8];
} LabelPrefix;

typedef struct {
    LabelPrefix prefix;
    u8 suffix[2];
} ObjectLabel;

typedef struct Object {
    void (*update)(void);
    struct Object *next;
    struct Object *previous;
    struct Object *owner;
    u32 priority;
    u8 pad14[0x12];
    ObjectLabel label;
    u8 pad30[0x170];
} Object;

extern u8 *D_800DB5D0;
extern s16 D_800E884C;
void func_801B3EF4(void);

void func_801B3ED0(void) {
    Object *owner;
    s16 mode = 1;

    owner = (Object *)D_800DB5D0;
    D_800E884C = mode;
    owner->update = func_801B3EF4;
}
