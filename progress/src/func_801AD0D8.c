extern s32 gEventTimer;
extern s16 D_80162CA0;
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801AD0D8(void) {
    *(s8 *)((s8 *)gEventTimer + 0x83) = (s8)D_80162CA0;
    func_8000DEA8(1);
    func_8000BFFC();
}
