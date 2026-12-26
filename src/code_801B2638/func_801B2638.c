#include "common_local_source_395136992917.h"

extern u8 D_801C13BC[];
void func_801B2680(void);
extern u8 *D_800DB5D0;
void func_8000E04C(void *arg0);

void func_801B2638(void) {
    func_8000E04C((void *)D_801C13BC);
    *(s16 *)(D_800DB5D0 + 0x140) = -1;
    *(void **)D_800DB5D0 = (void *)func_801B2680;
}
