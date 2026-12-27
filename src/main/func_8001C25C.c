#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8000CD84(s8 *, s32, s32, s16, s16);
void func_8000CF80(s32, s32, s32, u16, s16);
s32 sprintf(char *, const char *, ...);
extern const char D_800AA9D8[];
extern const char D_800AA9DC[];
extern u16 D_80093790;
typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuRecord;
extern MenuRecord D_80093850[][3];
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 D_800F1318;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;

void func_8001C25C(void) {
    char buf[8];
    s32 var_a2;

    func_8000CF80(D_80093850[110][D_80093790].image, D_80093850[110][D_80093790].x, D_80093850[110][D_80093790].y, 8, 3);
    var_a2 = D_8016090E + 1;
    if (var_a2 <= 0) {
        var_a2 = 1;
    }
    sprintf(buf, D_800AA9D8, var_a2);
    func_8000CD84((s8 *)buf, 0x20, 0xCC, 7, 3);
    sprintf(buf, D_800AA9DC, D_8015FC34);
    func_8000CD84((s8 *)buf, 0x30, 0xCC, 7, 6);
    if (D_800F1318 & 0x20) {
        func_8000CD84((s8 *)D_80093850[117][D_80093790].image, D_80093850[117][D_80093790].x, D_80093850[117][D_80093790].y - 2, 5, 9);
    }
    if (D_8015FC30 & 3) {
        if ((D_800DB5D4 == M2C_FIELD(D_800DB5D0, void **, 0x19C)) || (M2C_FIELD(D_800DB5D0, u8 *, 0x174) == 0)) {
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
                func_8000CD84((s8 *)D_80093850[118][D_80093790].image, D_80093850[118][D_80093790].x, 0x18, 6, 8);
                return;
            }
            func_8000CD84((s8 *)D_80093850[119][D_80093790].image, D_80093850[119][D_80093790].x, 0x18, 6, 9);
            return;
        }
        if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) != 1) {
            func_8000CD84((s8 *)D_80093850[118][D_80093790].image, D_80093850[118][D_80093790].x, 0x18, 6, 5);
            return;
        }
        func_8000CD84((s8 *)D_80093850[118][D_80093790].image, D_80093850[118][D_80093790].x, 0x18, 6, 9);
    }
}

