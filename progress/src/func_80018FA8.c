typedef struct {
    const char *text;
    s16 x;
    s16 y;
} Entry;

extern u16 D_80093790;
extern Entry D_80093850[200][2];
extern u8 *D_800DB5D0;

void func_8000CD84(const char *, s32, s32, u16, s16);
void func_80015960(void);
void func_80014D78(s16);

void func_80018FA8(void) {
    func_8000CD84(D_80093850[174][D_80093790].text,
                  D_80093850[174][D_80093790].x,
                  D_80093850[174][D_80093790].y, 6, 3);
    func_80015960();
    func_80014D78(*(s16 *)(D_800DB5D0 + 0x150));
}
