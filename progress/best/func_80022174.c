/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;
extern u16 D_800E8868;
extern u16 D_8015FD74;
extern u16 D_8008F26A[];
typedef struct P8 {
    s32 a;
    s32 b;
} P8;
extern P8 D_8008F27C;
extern P8 D_8008F284;
extern char D_800AAAE4[];
extern char D_8008F238[];
void func_8000E04C(char *);
int sprintf(char *, const char *);
void func_8000172C(void);
void func_800222B0(void);

void func_80022174(void) {
    P8 a18;
    P8 a20;
    s16 *h;
    u16 idx;

    if (D_8015FD74 == 0) {
        a20 = D_8008F27C;
        a18 = D_8008F284;
        sprintf((char *)D_800DB5D0 + 0x26, D_800AAAE4);
        func_8000E04C(D_8008F238);
        h = (s16 *)&a18;
        idx = ((D_800E8868 - 1) & 0xE) >> 1;
        *(s16 *)(D_800DB5D0 + 0x122) = h[16 + idx];

        *(u16 *)(D_800DB5D0 + 0x76) = D_8008F26A[D_800E8868];
        D_800DB5D0[0x118] |= 0x80;
        *(void (**)(void))D_800DB5D0 = func_800222B0;
        return;
    }
    *(void (**)(void))D_800DB5D0 = func_8000172C;
}
