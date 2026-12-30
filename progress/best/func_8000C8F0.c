typedef struct {
    s16 width;
    s16 pad02;
    u32 attributes[3];
} Glyph;

typedef struct {
    const Glyph *glyphs;
    u8 *texture;
    s32 lineHeight;
    u16 firstChar;
    s16 parameter0E;
    s16 parameter10;
} Font;

typedef struct {
    u8 pad00[4];
    s16 width;
    s16 height;
    u8 pad08[0x18];
    u8 *texture;
    u8 pad24[4];
    s16 glyphCount;
    u8 pad2A[2];
    s16 parameter2C;
    s16 parameter2E;
    u8 pad30[4];
    Glyph *glyphs;
} TextSprite;

extern const Font gFontTable[];
extern TextSprite *gEventTextCurrentSprite;
unsigned int strlen(const char *);

/* Glyph records are copied before the output advances. */
void func_8000C8F0(const char *text, s32 fontIndex, s16 textureIndex) {
    s32 remaining = (s32)strlen(text);
    Glyph *initial = gEventTextCurrentSprite->glyphs;
    s16 width = 0;
    s32 count = 0;
    const Font *font;

    do { if (remaining > 0) {
        const Font *font = &gFontTable[fontIndex];
        const Glyph *glyphs = font->glyphs;
        const u8 *cursor = (const u8 *)text;
        Glyph *out = initial;

        do {
            s32 character = *cursor;
            s32 index;

            if (character == 0 || character == '\n') {
                *out = glyphs[0];
                out->width = -1;
                break;
            }
            index = character - font->firstChar;
            index &= 0xFFFF;
            remaining--;
            count++;
            *out = glyphs[index];
            cursor++;
            out++;
            glyphs = font->glyphs;
            width += glyphs[index].width;
        } while (remaining != 0);
    }

    gEventTextCurrentSprite->width = width;
    font = &gFontTable[fontIndex];
    gEventTextCurrentSprite->height = font->lineHeight;
    gEventTextCurrentSprite->parameter2C = font->parameter0E;
    gEventTextCurrentSprite->parameter2E = font->parameter10; } while (0);
    gEventTextCurrentSprite->texture = font->texture + textureIndex * 0x20;
    gEventTextCurrentSprite->glyphCount = count;
}
