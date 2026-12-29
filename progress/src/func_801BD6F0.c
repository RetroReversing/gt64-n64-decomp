extern u8 *gEventTimer;

void func_801BD6F0(void) {
    u16 *p = (u16 *)(gEventTimer + 0x120);

    if (p[6] == 0) {
        p[5] |= 0x8000;
        *(s32 *)gEventTimer = *(s32 *)(gEventTimer + 0x18);
    }
}
