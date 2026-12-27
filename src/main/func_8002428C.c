#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8000E04C(void *);
int sprintf(char *, const char *, void **);
extern u8 D_8008F738[];
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern void func_800243B4(void);

void func_8002428C(void) {
    sprintf((char *)(D_800DB5D0 + 0x26), "NAVI SIGN", (void **)&D_800DB5D0);
    func_8000E04C(D_8008F738);
    *(s16 *)(D_800DB5D0 + 0x120) = 0;
    *(s16 *)(D_800DB5D0 + 0x76) = 0;
    D_800DB5D4 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    *(u16 *)(D_800DB5D0 + 0x22) = *(u16 *)(D_800DB5D4 + 0x22);
    *(f64 *)(D_800DB5D0 + 0x50) = (f64) *(f32 *)(D_800DB5D4 + 0x128);
    *(f64 *)(D_800DB5D0 + 0x48) = (f64) *(f32 *)(D_800DB5D4 + 0x124) * *(f64 *)(D_800DB5D0 + 0x48);
    *(u16 *)(D_800DB5D0 + 0x80) = (u16) (*(u16 *)(D_800DB5D4 + 0x80) + *(u16 *)(D_800DB5D0 + 0x80));
    if ((f64) *(f32 *)(D_800DB5D4 + 0x124) != 1.0) {
        *(f32 *)(D_800DB5D0 + 0x58) = 0.75f;
    }
    *(void **)D_800DB5D0 = (void *)func_800243B4;
}

