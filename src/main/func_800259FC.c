#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Transfer259FC {
    u8 *destination;
    u32 source;
    u32 length;
    u32 offset;
    s16 age;
} Transfer259FC;

typedef struct Resource259FC {
    u32 source;
    u32 length;
} Resource259FC;

extern Transfer259FC D_80160950[];
extern u8 *D_80161D50[];
extern u32 D_80161F50;
extern Resource259FC *D_80161F58;
extern u32 D_80161F5C;
void func_80001900(void *);

void func_800259FC(s32 index) {
    u8 *destination;

    if (D_80160950[index].age == 0) {
        D_80160950[index].length = D_80161F58[index].length;
        if (D_80160950[index].length != 0) {
            destination = D_80161D50[D_80161F50];
            D_80161F50 = (D_80161F50 + 1) & 0x7F;
            D_80160950[index].destination = destination;
            D_80160950[index].source = D_80161F58[index].source;
            D_80160950[index].offset = D_80161F58[index].source - D_80161F5C;
            func_80001900(&D_80160950[index]);
            D_80160950[index].age++;
        }
    } else {
        D_80160950[index].age++;
    }
}

