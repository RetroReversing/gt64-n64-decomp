extern s32 *gEventTimer;
void func_80020104(void);
extern void func_80020104(void);

void func_801A4360(void) {
    *(s32 *)((u8 *)gEventTimer + 0x1C) = *(s32 *)((u8 *)gEventTimer + 0x1C) - 1;
    if (*(s32 *)((u8 *)gEventTimer + 0x1C) < 0) {
        *gEventTimer = *(s32 *)((u8 *)gEventTimer + 0x18);
    }
}
