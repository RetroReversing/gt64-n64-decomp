#include "common_local_source_395136992640.h"

typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; } S;
extern S *D_800DB5D0;
void func_801A4520(void);

void func_801A577C(void) {
    if (D_800DB5D0->unk1C-- < 0) {
        D_800DB5D0->unk0 = func_801A4520;
    }
}
