#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u32 limit;
    u8 pad04[4];
    u32 position;
    u8 pad0C[0x5C];
    u8 *cursor;
    u8 pad6C[0x5E];
    u16 count;
    u8 padCC[0x24];
    u8 value;
} CursorState;

/* Advances a run-length encoded audio stream until its position reaches the limit, reading the next run header whenever the current run is used up. */ void func_80046D28(CursorState *stream) {
    u8 header;
    u16 countHigh;

    if (stream->position < stream->limit) {
        do {
            stream->position += 0x100;
            stream->count--;
            if (!stream->count) {
                header = *stream->cursor++;
                if (header >= 0x80) {
                    stream->value = header & 0x7F;
                    header = *stream->cursor++;
                    if (header >= 0x80) {
                        countHigh = (header & 0x7F) << 8;
                        stream->count = countHigh;
                        stream->count += *stream->cursor++ + 2;
                    } else {
                        stream->count = header + 2;
                    }
                } else {
                    stream->value = header;
                    stream->count = 1;
                }
            }
        } while (stream->position < stream->limit);
    }
}

