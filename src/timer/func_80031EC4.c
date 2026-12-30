#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Converts part/whole into a level from 0 to 9 in tenths. Returns 0 when whole is zero, and 9 for any value above 9. */ s32 func_80031EC4(f32 whole, f32 part) {
    s32 level;
    u16 tenths;

    tenths = (u16)((whole == 0.0f) ? 0.0f : (part * 10.0f) / whole);
    switch (tenths) {
    case 9:
        level = 9;
        break;
    case 8:
        level = 8;
        break;
    case 7:
        level = 7;
        break;
    case 6:
        level = 6;
        break;
    case 5:
        level = 5;
        break;
    case 4:
        level = 4;
        break;
    case 3:
        level = 3;
        break;
    case 2:
        level = 2;
        break;
    case 1:
        level = 1;
        break;
    case 0:
        level = 0;
        break;
    default:
        level = 9;
        break;
    }
    return level;
}

