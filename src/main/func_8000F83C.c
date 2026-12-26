#include "common_local_source_395136991498.h"

extern u8 *D_800DB5D0;
void func_8000BFFC(void);
void func_8000DEA8(s32);
extern void func_8000F8A4(void);

void func_8000F83C(void) {
    s32 var_v0;

    var_v0 = D_800DB5D0[0x85];
    var_v0 = var_v0 + 2;
    if (var_v0 >= 0xFF) {
        *(s32 *)(D_800DB5D0 + 0x1C) = 0x4E20;
        *(void (**)(void))D_800DB5D0 = func_8000F8A4;
        var_v0 = 0xFF;
    }
    D_800DB5D0[0x85] = (u8)var_v0;
    func_8000DEA8(1);
    func_8000BFFC();
}
