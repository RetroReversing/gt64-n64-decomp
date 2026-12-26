#include "common.h"

extern void **D_800DB5D0;
void func_801B30DC(void);

void func_801B309C(void) {
    func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
    *D_800DB5D0 = func_801B30DC;
}
