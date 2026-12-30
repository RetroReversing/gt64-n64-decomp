typedef struct RenderCommand {
    u32 word0;
    u32 word1;
} RenderCommand;

extern u16 gSpriteRenderFlags;

#define EMIT(packet, cursor, first, second) do { (packet) = (cursor)++; (packet)->word0 = (first); (packet)->word1 = (second); } while (0)

void emitSpriteRenderState(RenderCommand **output) {
    RenderCommand *cursor = *output;
    RenderCommand *packet;
    RenderCommand *next;

    packet = cursor++;
    packet->word0 = 0xBB000000;
    packet->word1 = 0x80008000;
    next = cursor++;
    { next->word0 = 0xFCFFFFFF; next->word1 = 0xFFFE793C; }
    if (gSpriteRenderFlags & 1) {
        EMIT(packet, cursor, 0xB900031D, 0x0F0A4000);
    }
    if (gSpriteRenderFlags & 2) {
        EMIT(packet, cursor, 0xB9000002, 0);
    }
    EMIT(packet, cursor, 0xB8000000, 0);
    *output = cursor;
}
