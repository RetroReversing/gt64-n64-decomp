typedef void (*Callback)(void);

typedef struct MenuOwner {
    Callback update;
    u8 pad04[0x15E];
    s16 direction;
} MenuOwner;

extern MenuOwner *gEventTimer;
void func_801A3D84(void);
void func_801A3E74(void);

void func_801A3E24(void) {
    MenuOwner *owner = gEventTimer;
    s32 direction = owner->direction;

    if (direction > 0) {
        owner->direction = 0;
        gEventTimer->update = func_801A3E74;
        return;
    }
    if (direction < 0) {
        owner->direction = 0;
        gEventTimer->update = func_801A3D84;
    }
}
