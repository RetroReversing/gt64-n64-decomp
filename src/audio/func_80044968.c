#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* Reads the voice envelope parameters from the note stream: three rate/level pairs (stored as reciprocals, zero becomes 1) plus three raw bytes. Returns the stream position after them. */
/**
 * Voice envelope reader for the note stream
 */
u8 *func_80044968(u8 *voice, u8 *stream) {
    u32 value;

    value = *stream++;
    if (value == 0) {
        value = 1;
    }
    voice[0xF5] = value;

    voice[0xF6] = *stream++;
    value = *stream++;
    if (value == 0) {
        value = 1;
    }
    voice[0xFC] = value;
    *(f32 *)(voice + 0x30) = (f32)(1.0 / (f64)(f32)value);

    voice[0xF7] = *stream++;
    value = *stream++;
    if (value == 0) {
        value = 1;
    }
    voice[0xFD] = value;
    *(f32 *)(voice + 0x34) = (f32)(1.0 / (f64)(f32)value);

    voice[0xF8] = *stream++;
    value = *stream++;
    if (value == 0) {
        value = 1;
    }
    voice[0xFE] = value;
    *(f32 *)(voice + 0x38) = (f32)(1.0 / (f64)(f32)value);
    return stream;
}
