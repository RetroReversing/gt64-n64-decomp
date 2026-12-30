#include "decompdecomp_sync_596de2eb322cb1e3077c.h"
#line 1 "func.c"
typedef struct RenderCommand {
    u32 word0;
    u32 word1;
} RenderCommand;

extern u16 gSpriteRenderFlags;

#define GBI(cursor, first, second) { RenderCommand *_g = (cursor)++; _g->word0 = (first); _g->word1 = (second); }

/* Appends the base sprite render-state display list commands to *output. Bit 0 and bit 1 of gSpriteRenderFlags each add one optional command, then the list is closed. Advances *output past the new commands. */
void emitSpriteRenderState(RenderCommand **output) {
    RenderCommand *cursor = *output;

    GBI(cursor, 0xBB000000, 0x80008000);
    GBI(cursor, 0xFCFFFFFF, 0xFFFE793C);
    if (gSpriteRenderFlags & 1) {
        GBI(cursor, 0xB900031D, 0x0F0A4000);
    }
    if (gSpriteRenderFlags & 2) {
        GBI(cursor, 0xB9000002, 0);
    }
    GBI(cursor, 0xB8000000, 0);
    *output = cursor;
}
