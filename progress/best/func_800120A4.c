typedef struct {
    u16 index;
    u16 flag;
    void *ptr;
    s32 value;
    s16 direction;
} EntityState;
typedef struct {
    void (*callback)(void);
    u8 pad04[0x11C];
    EntityState state;
} Entity;
extern Entity *D_800DB5D0;
extern s16 D_8016090E;
extern void func_8000172C(void);
extern void func_80011D94(void);


void func_800120A4(void) {
    u8 *payload = (u8 *)D_800DB5D0 + 0x120;
    s32 timer = D_8016090E;
    Entity *owner = (Entity *)(payload - 0x120);

    if (timer < 0) {
        timer = 0;
    }
    if ((timer & 7) == 0) {
        if (((EntityState *)payload)->index == 4) {
            owner->callback = func_8000172C;
            return;
        }
        owner->callback = func_80011D94;
    }
}
