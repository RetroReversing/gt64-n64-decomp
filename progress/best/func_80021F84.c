typedef struct { u16 values[15]; } Table;
extern Table D_8008F24C;
extern u8 D_8008F224[];
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern u16 D_8015FD74;
void func_8000172C(void);
void func_80021E80(void);
void func_8000E04C(void *);
int sprintf(char *, const char *, ...);
void func_80021F84(void) {
    Table local;
    if (D_8015FD74 == 0) {
        local = D_8008F24C;
        sprintf((char *)D_800DB5D0 + 0x26, "ENEMY MARK");
        D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xc);
        func_8000E04C(D_8008F224);
        *(u16 *)(D_800DB5D0 + 0x76) = local.values[*(s16 *)(D_800DB5D4 + 0x74)];
        D_800DB5D0[0x118] |= 0x80;
        *(void (**)(void))D_800DB5D0 = func_80021E80;
        return;
    }
    *(void (**)(void))D_800DB5D0 = func_8000172C;
}
