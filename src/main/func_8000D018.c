#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s32 glyph;
    s32 x;
    s32 y;
    u16 layer;
    s16 color;
    u16 alpha;
} DrawRecord;

extern u8 D_8011A594;
extern u16 D_8013F624[];
extern DrawRecord D_8013F628[][256];

void func_8000D018(s32 glyph, s32 x, s32 y, u16 layer, s16 color, u16 alpha) {
    DrawRecord *entry = &D_8013F628[D_8011A594][D_8013F624[D_8011A594]];

    entry->glyph = glyph;
    entry->x = x;
    entry->y = y;
    entry->layer = layer;
    entry->color = color;
    entry->alpha = alpha;
    D_8013F624[D_8011A594] += 1;
}

