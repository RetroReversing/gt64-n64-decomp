#include "common_local_source_395136992744.h"

extern u8 *D_800DB5D0;
extern u8 D_801C0B20[];
void func_8000E04C(void *);
void func_801A8F9C(void);

void func_801A9154(void) {
    func_8000E04C(D_801C0B20);
    *(f64 *)(D_800DB5D0 + 0x48) = 124.0;
    *(s16 *)(D_800DB5D0 + 0x120) = 1;
    func_801A8F9C();
}
