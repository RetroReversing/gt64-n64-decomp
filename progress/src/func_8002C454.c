s32 func_8002BD54();
extern void *gEventTimer;

void func_8002C454(void) {
    *(u16 *)((s8 *)gEventTimer + 0x122) = 0xAA00;
    func_8002BD54();
}
