#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

extern u8 gEventTimerActiveBank;
extern u16 eventTextQueueCount[];
extern TextEntry eventTextQueue[][256];
extern TextSprite gEventTextSprites[];
extern TextSprite *gEventTextCurrentSprite;
extern RenderCommand *gGfxCursor;
extern s16 gFadeMode;
extern s16 fadeState;
extern RenderCommand D_67910[];
extern RenderCommand D_679A0[];

void spResetRenderState(RenderCommand **);
void emitSpriteRenderState(RenderCommand **);
void clearEventTextFlags(void *, s32);
void setScreenViewport(s32, s32, s32, s32);
void func_8000C8F0(const char *, s32, s16);
void setEventTextOrigin(void *, s32, s32);
void func_8004FA80(TextSprite *, u8, u8, u8, u8);
void spScale(TextSprite *, f32, f32);
RenderCommand *spDraw(TextSprite *);
void drawScreenFadeOverlay(void);
void emitScreenFade(void);
void submitGfxTask(void *, s32, s32, s32, s32);

/* Builds the display list for the event text overlay (queued strings, screen fade) into the task's command buffer, then submits the task. */ void func_8000CA9C(VideoTask *task) {
    s32 count = eventTextQueueCount[gEventTimerActiveBank];
    RenderCommand *packet_1;
    RenderCommand *packet_2;
    RenderCommand *packet_3;
    RenderCommand *packet_4;
    RenderCommand *packet_5;
    RenderCommand *packet_6;
    RenderCommand *packet_7;

    if (count != 0 || gFadeMode != 0 || fadeState != 0) {
        gGfxCursor = task->commands;
        packet_1 = gGfxCursor++;
        packet_1->word0 = 0xBC000006;
        packet_1->word1 = 0;

        packet_2 = gGfxCursor++;
        packet_2->word1 = (u32)D_679A0;
        packet_2->word0 = 0x06000000;

        packet_3 = gGfxCursor++;
        packet_3->word1 = (u32)D_67910;
        packet_3->word0 = 0x06000000;

        packet_4 = gGfxCursor++; packet_4->word0 = 0xB6000000; packet_4->word1 = 0x33205;

        if (count != 0) {
            s32 bank = gEventTimerActiveBank;
            TextSprite *sprite;
            TextEntry *entry;

            entry = eventTextQueue[bank];
            sprite = gEventTextCurrentSprite = &gEventTextSprites[bank];
            sprite->cursor = sprite->displayList;
            spResetRenderState(&gGfxCursor);
            clearEventTextFlags(gEventTextCurrentSprite, 1);
            setScreenViewport(0x10, 0x130, 0x10, 0xE0);

            while (count > 0) {
                u8 intensity;
                u32 listAddress;

                func_8000C8F0(entry->text, entry->font, entry->texture);
                setEventTextOrigin(gEventTextCurrentSprite, entry->x, entry->y);
                intensity = (u8)entry->intensity;
                func_8004FA80(gEventTextCurrentSprite, intensity, intensity, intensity, 0xFF);
                spScale(gEventTextCurrentSprite, 1.0f, 1.0f);
                listAddress = (u32)spDraw(gEventTextCurrentSprite) + 0x80000000u;
                packet_5 = gGfxCursor++;
                packet_5->word1 = listAddress;
                packet_5->word0 = 0x06000000;
                count--;
                entry++;
            }
            emitSpriteRenderState(&gGfxCursor);
            gGfxCursor--;
        }

        if (gFadeMode != 0) {
            drawScreenFadeOverlay();
        }
        if (fadeState != 0) {
            emitScreenFade();
        }
        packet_6 = gGfxCursor++;
        packet_6->word1 = 0;
        packet_6->word0 = 0xE9000000;

        packet_7 = gGfxCursor++;
        packet_7->word1 = 0;
        packet_7->word0 = 0xB8000000;

        count = (gGfxCursor - task->commands) * sizeof(RenderCommand);
    }
    submitGfxTask(task, (s32)task->commands, count, 6, (s32)0xC0000000u);
}


