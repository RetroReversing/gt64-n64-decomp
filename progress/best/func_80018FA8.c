extern u16 D_80093790;
extern u8 D_80093850[];
extern u8 *D_800DB5D0;

void func_8000CD84(const char *, s32, s32, u16, s16);
void func_80015960(void);
void func_80014D78(s16);

void func_80018FA8(void) {
    u32 row = (u32)D_80093850 + D_80093790 * 8U;

    func_8000CD84(*(const char **)(row + 0xAE0U),
                  *(s16 *)(row + 0xAE4U), *(s16 *)(row + 0xAE6U), 6, 3);
    func_80015960();
    func_80014D78(*(s16 *)(D_800DB5D0 + 0x150));
}
