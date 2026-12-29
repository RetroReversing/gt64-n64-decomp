typedef struct {
    u32 word0;
    u32 word1;
} RenderCommand;

typedef struct {
    u8 pad00[0x68];
    RenderCommand *commands;
} VideoTask;

typedef struct {
    u8 pad00[0x38];
    RenderCommand *displayList;
    RenderCommand *cursor;
    u32 reserved40;
} TextSprite;

typedef struct {
    const char *text;
    s32 x;
    s32 y;
    u16 font;
    s16 texture;
    u16 intensity;
} TextEntry;

extern u8 D_8011A595;
extern u16 eventTextQueueCount[];
extern TextEntry eventTextQueue[][256];
extern TextSprite D_8008E180[];
extern TextSprite *D_8013F620;
extern RenderCommand *gfxCursor;
extern s16 gFadeMode;
extern s16 fadeState;
extern RenderCommand D_67910[];
extern RenderCommand D_679A0[];

void spResetRenderState(RenderCommand **);
void emitSpriteRenderState(RenderCommand **);
void func_8004FA60(void *, s32);
void func_8004FA1C(s32, s32, s32, s32);
void func_8000C8F0(const char *, s32, s16);
void func_8004FA40(void *, s32, s32);
void func_8004FA80(TextSprite *, u8, u8, u8, u8);
void spScale(TextSprite *, f32, f32);
RenderCommand *spDraw(TextSprite *);
void drawScreenFadeOverlay(void);
void emitScreenFade(void);
void submitGfxTask(void *, s32, s32, s32, s32);

void func_8000CA9C(VideoTask *task) {
    s32 count = eventTextQueueCount[D_8011A595];
    RenderCommand *packet;

    if (count != 0 || gFadeMode != 0 || fadeState != 0) {
        gfxCursor = task->commands;
        packet = gfxCursor++;
        packet->word0 = 0xBC000006;
        packet->word1 = 0;

        packet = gfxCursor++;
        packet->word1 = (u32)D_679A0;
        packet->word0 = 0x06000000;

        packet = gfxCursor++;
        packet->word1 = (u32)D_67910;
        packet->word0 = 0x06000000;

        packet = gfxCursor++;
        packet->word0 = 0xB6000000;
        packet->word1 = 0x33205;

        if (count != 0) {
            u8 bank = D_8011A595;
            TextSprite *sprite;
            TextEntry *entry;

            sprite = D_8013F620 = &D_8008E180[bank];
            entry = eventTextQueue[bank];
            sprite->cursor = sprite->displayList;
            spResetRenderState(&gfxCursor);
            func_8004FA60(D_8013F620, 1);
            func_8004FA1C(0x10, 0x130, 0x10, 0xE0);

            while (count > 0) {
                u8 intensity;
                u32 listAddress;

                func_8000C8F0(entry->text, entry->font, entry->texture);
                func_8004FA40(D_8013F620, entry->x, entry->y);
                intensity = (u8)entry->intensity;
                func_8004FA80(D_8013F620, intensity, intensity, intensity, 0xFF);
                spScale(D_8013F620, 1.0f, 1.0f);
                listAddress = (u32)spDraw(D_8013F620) + 0x80000000u;
                packet = gfxCursor++;
                packet->word1 = listAddress;
                packet->word0 = 0x06000000;
                count--;
                entry++;
            }
            emitSpriteRenderState(&gfxCursor);
            gfxCursor--;
        }

        if (gFadeMode != 0) {
            drawScreenFadeOverlay();
        }
        if (fadeState != 0) {
            emitScreenFade();
        }
        packet = gfxCursor++;
        packet->word1 = 0;
        packet->word0 = 0xE9000000;

        packet = gfxCursor++;
        packet->word1 = 0;
        packet->word0 = 0xB8000000;

        count = (gfxCursor - task->commands) * sizeof(RenderCommand);
    }
    submitGfxTask(task, (s32)task->commands, count, 6, (s32)0xC0000000u);
}
