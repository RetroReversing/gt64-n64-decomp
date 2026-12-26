#include "common_local_source_395136992705.h"

extern u8 D_801C085C[];
extern void *D_800DB5D0;
extern u8 D_801C0980[];
void func_8000E04C(void *arg0);
void func_801A7B80(void);

void func_801A7E9C(void) {
    func_8000E04C(D_801C0980);
    *(s16 *)((s8 *)D_800DB5D0 + 0x122) = 7;
    *(void **)((s8 *)D_800DB5D0 + 0x128) = (void *)D_801C085C;
    func_801A7B80();
}
