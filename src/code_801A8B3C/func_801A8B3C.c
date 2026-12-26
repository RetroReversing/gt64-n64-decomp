#include "common_local_source_395136992731.h"

extern u8 *D_800DB5D0;
extern u8 D_801C0A94[];
void func_8000E04C(void *);
void func_801A8958(void);

void func_801A8B3C(void) {
    u8 *p;

    func_8000E04C(D_801C0A94);
    *(f64 *)(D_800DB5D0 + 0x48) = 100.0;
    *(s16 *)(D_800DB5D0 + 0x120) = 2;
    *(s16 *)(D_800DB5D0 + 0x76) = 0x173;
    p = D_800DB5D0;
    p[0x118] |= 0x80;
    *(void (**)(void))D_800DB5D0 = func_801A8958;
}
