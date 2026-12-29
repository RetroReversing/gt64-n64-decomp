extern u8 *gEventTimer;
extern u8 D_801C0AE4[];
void func_8000E04C(void *);
void func_801A8E30(void);

void func_801A8EF4(void) {
    func_8000E04C(D_801C0AE4);
    *(s16 *)(gEventTimer + 0x76) = 0x7F;
    *(u8 *)(gEventTimer + 0x118) = (u8)(*(u8 *)(gEventTimer + 0x118) | 0x80);
    func_801A8E30();
}
