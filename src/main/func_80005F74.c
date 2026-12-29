#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80005F30(s32 *);
void func_80043B90(void);
void func_80043BD0(void);
typedef struct { u8 byte0, byte1, byte2, zero; u32 word; } SaveRow;
typedef struct { SaveRow first[6]; SaveRow second[6]; u32 wide[10]; u16 narrow[2]; u32 trailing; } SaveRecord;
typedef union { u32 word[30]; u8 byte[0x78]; } PackedRecord;
void func_8000640C(const PackedRecord *, SaveRecord *);
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osEepromLongRead(OSMesgQueue *, u8, u8 *, int);
s32 osEepromProbe(OSMesgQueue *);
extern s32 D_800EAB20[32];
extern OSMesgQueue D_800F1368;
extern u8 *D_80162D80;

s32 func_80005F74(s32 arg0) {
    s32 tmp1;
    s32 tmp2;
    s32 result;
    s32 status;
    s32 status2;
    s32 i;
    u8 *cursor;

    func_80043B90();
    status = osEepromProbe(&D_800F1368);
    func_80043BD0();
    if (status != 2) {
        return 1;
    }
    result = 0;
    arg0 *= 16;
    func_80043B90();
    status2 = osEepromLongRead(&D_800F1368, (u8)arg0, (u8 *)D_800EAB20, 0x78);
    func_80043BD0();
    if (status2 != 8) {
        func_8000640C((const PackedRecord *)(const void *)D_800EAB20, (SaveRecord *)(void *)D_80162D80);
        if (func_80005F30(D_800EAB20) != *(s32 *)(D_80162D80 + 0x8C)) {
            result = 1;
        }
    } else {
        result = 1;
    }
    if (result != 0 && (result & 1)) {
        for (cursor = D_80162D80, i = 0; i < 30; i++, cursor += 4) {
            *(s32 *)cursor = 0;
        }
    }
    return result;
}

