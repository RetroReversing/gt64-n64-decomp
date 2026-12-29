typedef void (*MenuCallbackE460)(void);
typedef struct MenuOwnerE460 {
    MenuCallbackE460 callback;
    u8 pad04[0x14];
    MenuCallbackE460 previous;
} MenuOwnerE460;
extern MenuOwnerE460 *gEventTimer;
extern s16 D_80162D7C;

void func_801AE460(void) {
    MenuOwnerE460 *owner;

    if (D_80162D7C == -5) {
        D_80162D7C = 0;
        owner = gEventTimer;
        owner->callback = owner->previous;
    }
}
