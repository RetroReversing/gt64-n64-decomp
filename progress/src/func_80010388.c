extern void insertEventTimerDrawEntry(void);
extern void eventTimerUpdateSprite(s32);
extern void *gEventTimer;
extern void func_800103F0(void);

void func_80010388(void) {
    s32 var_v0;

    var_v0 = *((u8 *)gEventTimer + 0x84);
    var_v0 += 8;
    if (var_v0 >= 0xFF) {
        *((s32 *)((s8 *)gEventTimer + 0x1C)) = 0x4E20;
        *((void **)((s8 *)gEventTimer)) = func_800103F0;
        var_v0 = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)var_v0;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
