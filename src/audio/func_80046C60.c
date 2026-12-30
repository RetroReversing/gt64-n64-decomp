#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u32 endPos;
    u32 pos;
    u8 pad08[0x58];
    u8 *data;
    u8 pad64[0x64];
    u16 runLeft;
    u8 padCA[0x25];
    u8 value;
} RunStream;

/* Advances a run-length coded stream until its position reaches endPos. Each step
 * moves pos by 0x100; when a run ends, the next run is read from data. A byte below
 * 0x80 is a single value, a byte with the high bit set starts a longer run (1 or 2
 * length bytes follow). */
void func_80046C60(RunStream *stream) {
    u8 byte;
    u16 high;

    if (stream->pos < stream->endPos) {
        do {
            stream->pos += 0x100;
            stream->runLeft--;
            if (!stream->runLeft) {
                byte = *stream->data++;
                if (byte >= 0x80) {
                    stream->value = byte & 0x7F;
                    byte = *stream->data++;
                    if (byte >= 0x80) {
                        high = (byte & 0x7F) << 8;
                        stream->runLeft = high;
                        stream->runLeft += *stream->data++ + 2;
                    } else {
                        stream->runLeft = byte + 2;
                    }
                } else {
                    stream->value = byte;
                    stream->runLeft = 1;
                }
            }
        } while (stream->pos < stream->endPos);
    }
}

