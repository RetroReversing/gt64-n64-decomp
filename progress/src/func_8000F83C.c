extern u8 *gEventTimer;
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);
extern void func_8000F8A4(void);

void func_8000F83C(void) {
    s32 var_v0;

    var_v0 = gEventTimer[0x85];
    var_v0 = var_v0 + 2;
    if (var_v0 >= 0xFF) {
        *(s32 *)(gEventTimer + 0x1C) = 0x4E20;
        *(void (**)(void))gEventTimer = func_8000F8A4;
        var_v0 = 0xFF;
    }
    gEventTimer[0x85] = (u8)var_v0;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
