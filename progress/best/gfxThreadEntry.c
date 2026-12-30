typedef struct CameraSlot { u8 pad[0x108]; } CameraSlot;
typedef struct {
    u8 b[8];
} Str8;

typedef struct {
    u8 b[9];
} Str9;

typedef struct {
    u8 b[10];
} Str10;

typedef struct GfxTask {
    u32 status;     /* 0x00 */
    char name[16];  /* 0x04 */
    s32 index;      /* 0x14 */
    s32 type;       /* 0x18 */
    u8 pad1C[0x4C]; /* 0x1C */
    void *buf;      /* 0x68 */
    s32 bufSize;    /* 0x6C */
    s32 unk70;      /* 0x70 */
    s16 unk74;      /* 0x74 */
    u8 pad76[2];    /* 0x76 */
} GfxTask;

void initGfxTaskDefaults(void *arg0);
void mtxSetScale(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
void osCreateMesgQueue(void *arg0, s32 arg1, s32 arg2);
void submitGfxTask(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void resetGfxSegDescs(void);
void emitEventTimerGfxSetup(void);
void clearRenderBuffers(void);
void submitEventTimerBankTask(void);
void buildGfxTask(void);
void buildTimerDisplayList(void *);
void func_8000AEE8(void *);
void initGridLayouts(void);
void buildEventTextGfxTask(void *);
s32 osRecvMesg(void *, s16 **, s32);
void osViBlack(s32);
void osViSetSpecialFeatures(u32);
void osViSetYScale(f32);
void osWritebackDCacheAll(void);
s32 sprintf(char *, const char *, ...);

extern char D_800AA4A0[];
extern char sGfxInitTaskName[];
extern char sFmtGraphicsTaskNum[];
extern char sLabelBgSprite[];
extern char sFmtFixSpriteTaskName[];
extern char sFmtObjTaskName[];

extern u8 D_800F57CE[];
extern u8 gFrameReplyMesgQueue[];
extern u8 D_800F57F0[];
extern GfxTask gGfxTasks[];
extern GfxTask D_800F5BF0;
extern u8 *D_800F5C58;
extern GfxTask gEventTextGfxTasks[];
extern GfxTask D_800F5D60;
extern GfxTask gDrawFrames[];
extern u8 D_800F5EC8[];
extern u8 D_800F5FC8[];
extern u8 D_800FAFC8[];
extern u8 D_800FBFC8[];

extern u8 *gGfxDlPtr;
extern CameraSlot cameraPool[];
extern CameraSlot cameraPoolEnd[];
extern CameraSlot *gViewState;
extern CameraSlot *D_80110910;
extern CameraSlot *gEventTimerSavedCameraCursors[];
extern CameraSlot *cameraPoolCursors[];
extern s16 eventTimerBanks[];
extern u8 gDrawNodeRootMtx[];
extern u8 gSpriteCmdRing[];
extern u8 *gSpriteCmdWritePtr;
extern u8 gEventTimerActiveBank;
extern u8 gDrawFrameBufferIndex;
extern u8 D_8011A597;
extern s8 gRomLoadLockCount;
extern u8 eventTimerBankIndex;
extern s16 gPrebakedMtxMode;
extern u8 D_8011BA40[];
extern u8 *gActorMtxScratch;
extern u8 D_8011EA48[];
extern u8 *gMtxWriteCursor;
extern s32 *gTrackNodes;
extern s16 gScreenMode;
extern u8 gFogColor[];
extern s32 gFogRange;
extern u16 gGfxTaskIndex;

void gfxThreadEntry(void) {
    u8 *p800F5C58;
    s16 *sp60;
    u32 *g_1;
    u32 *g_2;
    s32 dlSize;

    sp60 = NULL;
    osCreateMesgQueue(&gFrameReplyMesgQueue, (s32)&D_800F57F0, 0x10);
    *(Str8 *)D_800F57CE = *(Str8 *)D_800AA4A0;
    osViSetSpecialFeatures(0x42);
    *(Str9 *)gGfxTasks[8].name = *(Str9 *)sGfxInitTaskName;
    gGfxTasks[8].index = 8;
    gGfxTasks[8].status = -1;
    gGfxTasks[8].type = 0;
    gGfxTasks[8].buf = D_800F5EC8;
    gGfxTasks[8].bufSize = 0x100;
    initGfxTaskDefaults(&gGfxTasks[8]);

    for (gGfxTaskIndex = 0; gGfxTaskIndex < 8; gGfxTaskIndex++) {
        sprintf(gGfxTasks[gGfxTaskIndex].name, sFmtGraphicsTaskNum, gGfxTaskIndex);
        gGfxTasks[gGfxTaskIndex].status = -1;
        gGfxTasks[gGfxTaskIndex].index = gGfxTaskIndex;
        initGfxTaskDefaults(&gGfxTasks[gGfxTaskIndex]);
    }

    *(Str10 *)D_800F5D60.name = *(Str10 *)sLabelBgSprite;
    D_800F5D60.index = 0;
    D_800F5D60.status = -1;
    D_800F5D60.type = 6;
    D_800F5D60.unk70 = 0;
    D_800F5D60.unk74 = 0;
    D_800F5D60.bufSize = 0x800;
    initGfxTaskDefaults(&D_800F5D60);

    for (gGfxTaskIndex = 0; gGfxTaskIndex < 2; gGfxTaskIndex++) {
        sprintf(gEventTextGfxTasks[gGfxTaskIndex].name, sFmtFixSpriteTaskName, gGfxTaskIndex);
        gEventTextGfxTasks[gGfxTaskIndex].index = -1;
        gEventTextGfxTasks[gGfxTaskIndex].status = -1;
        gEventTextGfxTasks[gGfxTaskIndex].buf = &D_800FAFC8[gGfxTaskIndex * 0x800];
        gEventTextGfxTasks[gGfxTaskIndex].bufSize = 0x800;
        initGfxTaskDefaults(&gEventTextGfxTasks[gGfxTaskIndex]);

        sprintf(gDrawFrames[gGfxTaskIndex].name, sFmtObjTaskName, gGfxTaskIndex);
        gDrawFrames[gGfxTaskIndex].index = 0;
        gDrawFrames[gGfxTaskIndex].unk70 = 0;
        gDrawFrames[gGfxTaskIndex].unk74 = 0;
        gDrawFrames[gGfxTaskIndex].buf = &D_800F5FC8[gGfxTaskIndex * 0x2000];
        gDrawFrames[gGfxTaskIndex].bufSize = 0x2000;
        initGfxTaskDefaults(&gDrawFrames[gGfxTaskIndex]);
    }
    gGfxTaskIndex = 0;

    gSpriteCmdWritePtr = gSpriteCmdRing;
    gTrackNodes = NULL;
    gEventTimerActiveBank = gDrawFrameBufferIndex = 0;
    D_8011A597 = 0;
    gRomLoadLockCount = 0;
    eventTimerBankIndex = 0;
    gPrebakedMtxMode = 0;
    eventTimerBanks[0] = 0;
    *(s16 *)((u8 *)eventTimerBanks + 0x1E08) = 0;
    cameraPoolCursors[0] = cameraPool;
    cameraPoolCursors[1] = cameraPool;
    gEventTimerSavedCameraCursors[0] = cameraPool;
    gEventTimerSavedCameraCursors[1] = cameraPool;
    gScreenMode = 0;
    gFogColor[0] = 0;
    gFogColor[1] = 0;
    gFogColor[2] = 0;
    gFogColor[3] = 0xFF;
    gFogRange = 0x3E4;
    mtxSetScale((s32)gDrawNodeRootMtx, 1.0f, 1.0f, 1.0f);
    initGridLayouts();
    resetGfxSegDescs();
    osWritebackDCacheAll();

    while (1) {
        osRecvMesg(&gFrameReplyMesgQueue, &sp60, 1);
        if (*sp60 != 0x60) {
            if ((*sp60 == 0x63) && (gEventTimerActiveBank & 0x80) && (gRomLoadLockCount <= 0) && (gRomLoadLockCount >= 0)) {
                gEventTimerActiveBank &= ~0x80;
                gRomLoadLockCount--;
                gGfxDlPtr = gGfxTasks[8].buf;
                emitEventTimerGfxSetup();
                clearRenderBuffers();
                g_1 = (u32 *)gGfxDlPtr;
                gGfxDlPtr += 8;
                g_1[1] = 0;
                g_1[0] = 0xE9000000;
                g_2 = (u32 *)gGfxDlPtr;
                gGfxDlPtr += 8;
                g_2[1] = 0;
                g_2[0] = 0xB8000000;
                p800F5C58 = gGfxTasks[8].buf;
                dlSize = ((s32)(gGfxDlPtr - p800F5C58) >> 3) * 8;
                submitGfxTask(&gGfxTasks[8], (s32)p800F5C58, dlSize, 1, 0);
                buildTimerDisplayList(&D_800F5D60);
                gGfxDlPtr = &D_800FBFC8[D_8011A597 * 0xA000];
                gMtxWriteCursor = &D_8011EA48[D_8011A597 * 0x6280];
                gActorMtxScratch = &D_8011BA40[D_8011A597 * 0x1800];
                D_8011A597 ^= 1;
                D_80110910 = gEventTimerSavedCameraCursors[gEventTimerActiveBank];
                while (D_80110910 != cameraPoolCursors[gEventTimerActiveBank]) {
                    gViewState = D_80110910;
                    buildGfxTask();
                    submitEventTimerBankTask();
                    D_80110910++;
                    if (D_80110910 >= cameraPoolEnd) {
                        D_80110910 = cameraPool;
                    }
                }
                func_8000AEE8(&gDrawFrames[gEventTimerActiveBank]);
                buildEventTextGfxTask(&gEventTextGfxTasks[gEventTimerActiveBank]);
                gDrawFrameBufferIndex ^= 1;
            }
        } else {
            osViBlack(1);
            osViSetYScale(1.0f);
        }
        osWritebackDCacheAll();
    }
}
