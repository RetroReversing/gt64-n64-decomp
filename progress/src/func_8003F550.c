extern void *gEventTimer;
extern void func_8003F5B8(void);
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(int);

void func_8003F550(void) {
    s32 var_v0;

    var_v0 = *((u8 *)gEventTimer + 0x84);
    var_v0 += 2;
    if (var_v0 >= 0xFF) {
        *((s32 *)((u8 *)gEventTimer + 0x1C)) = 0x5A;
        *((void (**)(void))gEventTimer) = func_8003F5B8;
        var_v0 = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)var_v0;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
