#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 eventRecordChecksum(void *);

/* Packs an event record into save layout: 12 field words copied as-is, 8 bit-packed words, 12 three-byte groups from the record and tail, then a checksum from eventRecordChecksum. */ void func_80006160(u8 *record, u32 *words) {
    s32 i;
    u8 *base;
    u8 *cursor;
    u8 *tailStart;
    u32 *wordsStart;
    u8 *outBytes;
    u32 word;
    u32 part;

    base = record;
    wordsStart = words;
    for (i = 0; i < 6; i++) {
        *words++ = *(u32 *)(base + i * 8 + 4);
    }
    tailStart = base + 0x30;
    cursor = tailStart;
    for (i = 0; i < 6; i++, cursor += 8, words++) {
        *words = *(u32 *)(cursor + 4);
    }
    word = ((*(u32 *)(base + 0x60) << 8) & 0xFFFFFF00);
    part = *(u32 *)(base + 0x64);
    word |= (part >> 16) & 0xFF;
    *words++ = word;
    word = ((*(u32 *)(base + 0x64) << 16) & 0xFFFF0000);
    part = *(u32 *)(base + 0x68);
    word |= (part >> 8) & 0xFFFF;
    *words++ = word;
    word = ((*(u32 *)(base + 0x68) << 24) & 0xFF000000);
    part = (*(u32 *)(base + 0x6C)) & 0xFFFFFF;
    word |= part;
    *words++ = word;
    word = ((*(u32 *)(base + 0x70) << 8) & 0xFFFFFF00);
    part = *(u32 *)(base + 0x74);
    word |= (part >> 16) & 0xFF;
    *words++ = word;
    word = ((*(u32 *)(base + 0x74) << 16) & 0xFFFF0000);
    part = *(u32 *)(base + 0x78);
    word |= (part >> 8) & 0xFFFF;
    *words++ = word;
    word = ((*(u32 *)(base + 0x78) << 24) & 0xFF000000);
    part = (*(u32 *)(base + 0x7C)) & 0xFFFFFF;
    word |= part;
    *words++ = word;
    word = ((*(u32 *)(base + 0x80) << 8) & 0xFFFFFF00);
    part = *(u32 *)(base + 0x84);
    word |= (part >> 16) & 0xFF;
    *words++ = word;
    word = ((*(u32 *)(base + 0x84) << 16) & 0xFFFF0000);
    part = (*(u16 *)(base + 0x8A) & 0xFF) | ((*(u16 *)(base + 0x88) << 8) & 0xFF00);
    word |= part;
    *words++ = word;

    outBytes = (u8 *)words;
    cursor = base;
    for (i = 0; i < 6; i++) {
        outBytes[0] = cursor[0];
        outBytes[1] = cursor[1];
        outBytes[2] = cursor[2];
        outBytes += 3;
        cursor += 8;
    }
    cursor = tailStart;
    for (i = 0; i < 6; i++) {
        outBytes[0] = cursor[0];
        outBytes[1] = cursor[1];
        outBytes[2] = cursor[2];
        outBytes += 3;
        cursor += 8;
    }

    *(s32 *)outBytes = eventRecordChecksum(wordsStart);
}

