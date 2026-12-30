#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 **eventRecordTable;

/* Returns the low 4 bits of the event record table entry at index. */ s32 func_8003F408(s16 index) {
    return (*eventRecordTable)[index] & 0xF;
}
