extern void *gEventTimer;
void eventTimerAdd(void *, s32, s32);
void eventSpriteMenuTick(void);
void func_801AA76C(void);
void func_801AA7BC(void);
void func_801AA7F8(void);
void func_801AA834(void);
void func_801AA8A4(void);

void func_801AA064(void) {
    *(f64 *)((char *)gEventTimer + 0x40) = 144.0;
    *(f64 *)((char *)gEventTimer + 0x48) = 0.0;
    *(f64 *)((char *)gEventTimer + 0x50) = 0.0;
    eventTimerAdd((void *)func_801AA76C, 0x4B41, 1);
    eventTimerAdd((void *)func_801AA7BC, 0x4B42, 1);
    eventTimerAdd((void *)func_801AA7F8, 0x4B43, 1);
    eventTimerAdd((void *)func_801AA834, 0x4B44, 1);
    eventTimerAdd((void *)func_801AA8A4, 0x4B45, 1);
    *(s32 *)gEventTimer = (s32)eventSpriteMenuTick;
}
