/* adapted from similar verified C in func_8003F550 (matched), with its names changed by decompdecomp */
extern void *gEventTimer;
extern void func_8003F9F0(void);
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(int);

void func_8003F988(void) {
    s32 var_v0;

    var_v0 = *((u8 *)gEventTimer + 0x84);
    var_v0 += 2;
    if (var_v0 >= 0xFF) {
        *((s32 *)((u8 *)gEventTimer + 0x1C)) = 0x6270;
        *((void (**)(void))gEventTimer) = func_8003F9F0;
        var_v0 = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)var_v0;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
