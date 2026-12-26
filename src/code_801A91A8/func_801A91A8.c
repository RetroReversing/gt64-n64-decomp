#include "common_local_source_395136992745.h"

extern u8 *D_800DB5D0;
extern u8 D_801C0B20[];
void func_8000E04C(void *);
void func_801A8F9C(void);

void func_801A91A8(void) {
    func_8000E04C(D_801C0B20);
    *(f64 *)(D_800DB5D0 + 0x48) = 104.0;
    *(s16 *)(D_800DB5D0 + 0x120) = 2;
    func_801A8F9C();
}
