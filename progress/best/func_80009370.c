/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 osVirtualToPhysical(void *); /* matched callee */
M2C_UNK submitGfxTask(void *, void *, s32, u16, s32); /* extern */
M2C_UNK gfxSetupSceneState();                            /* extern */
M2C_UNK func_80009698(void *, u16);                 /* extern */
M2C_UNK drawActorPart(M2C_UNK *);                   /* extern */
M2C_UNK gfxEmitViewState();                            /* extern */
extern M2C_UNK gGfxTasks;
extern u16 gGfxTaskIndex;
extern u8 *gGfxDlPtr;
extern s32 gGfxSegDescs;
extern M2C_UNK eventTimerBanks;
extern u16 D_80114538;
extern u8 D_8011A595;
extern M2C_UNK gFogColor;
extern M2C_UNK D_8011A638;
extern M2C_UNK *gDrawListHead;

void func_80009370(void) {
    M2C_UNK *var_s1_2;
    s32 *var_s0;
    s32 temp_a2;
    s32 temp_t9;
    s32 var_s1;
    u16 *temp_v1;
    u16 temp_t7;
    u8 *temp_a1;
    void *temp_s5;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    if (*(u16 *)((u8 *)&eventTimerBanks + (D_8011A595 * 0x1E08)) != 0) {
        temp_s5 = (u8 *)&gGfxTasks + (gGfxTaskIndex * 0x78);
        temp_t7 = gGfxTaskIndex + 1;
        gGfxTaskIndex = temp_t7;
gGfxTaskIndex = gGfxTaskIndex + 1;
        gGfxTaskIndex = (u16) ((s32) (temp_t7 & 0xFFFF) % 8);
        M2C_FIELD(temp_s5, M2C_UNK **, 0x68) = (void *) gGfxDlPtr;
        gfxSetupSceneState();
        var_s0 = &gGfxSegDescs;
        if (gGfxSegDescs > 0) {

            do {
                temp_v0 = gGfxDlPtr;
                gGfxDlPtr = temp_v0 + 8;
                M2C_FIELD(temp_v0, s32 *, 0) = (s32) ((((var_s1 * 4) & 0xFFFF) << 8) | 0xBC000000 | 6);
                M2C_FIELD(temp_v0, u32 *, 4) = osVirtualToPhysical(M2C_FIELD(var_s0, M2C_UNK **, 4));
                var_s1 = M2C_FIELD(var_s0, s32 *, 8);
                var_s0 += 8;
            } while (var_s1 > 0);
        }
        gfxEmitViewState();
        temp_v0_2 = gGfxDlPtr;
        gGfxDlPtr = temp_v0_2 + 8;

        *(int *) ((char *) temp_v0_2 + 0x4) = 0x100000;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBA001402;
        temp_v0_3 = gGfxDlPtr;
        gGfxDlPtr = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0x08D13078;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xB900031D;
        temp_v0_4 = gGfxDlPtr;
        gGfxDlPtr = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
        temp_v0_5 = gGfxDlPtr;
        gGfxDlPtr = temp_v0_5 + 8;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBC000008;
        M2C_FIELD(temp_v0_5, s32 *, 4) = 0xE94616BA;
        temp_v0_6 = gGfxDlPtr;
        gGfxDlPtr = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xF8000000;
        M2C_FIELD(temp_v0_6, s32 *, 4) = (s32) (M2C_FIELD(&gFogColor, u8 *, 3) | (M2C_FIELD(&gFogColor, u8 *, 0) << 0x10) | (M2C_FIELD(&gFogColor, u8 *, 1) << 0x8) | (M2C_FIELD(&gFogColor, u8 *, 2) << 24));
        temp_v0_7 = gGfxDlPtr;
        gGfxDlPtr = temp_v0_7 + 8;
        M2C_FIELD(temp_v0_7, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_7, s32 *, 0) = 0xE7000000;
        gDrawListHead = (char *) temp_v0 + 8;
        M2C_FIELD(&D_8011A638, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_8011A638, f32 *, 0xC) = 0.0f;
        M2C_FIELD(gDrawListHead, M2C_UNK **, 0x10) = NULL;
        M2C_FIELD(gDrawListHead, s32 *, 0x14) = 0;
        gDrawListHead = (*(int *) ((char *) &gDrawListHead + 0x0)) + 40;
        temp_v1 = (u16 *)((u8 *)&eventTimerBanks + (D_8011A595 * 0x1E08));
        func_80009698(((D_8011A595 * 0x1E08) + (char *) (&eventTimerBanks)) + 8, *temp_v1);
        var_s1_2 = M2C_FIELD(&D_8011A638, M2C_UNK **, 0x10);
        gDrawListHead = var_s1_2;
        if (var_s1_2 != NULL) {
            do {
                drawActorPart(var_s1_2);
                var_s1_2 = M2C_FIELD(gDrawListHead, M2C_UNK **, 0x10);
                gDrawListHead = var_s1_2;
            } while (var_s1_2 != NULL);
        }
        temp_v0_8 = gGfxDlPtr;
        gGfxDlPtr = temp_v0_8 + 8;
        M2C_FIELD(temp_v0_8, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_8, s32 *, 0) = 0xE9000000;
        temp_v0_9 = gGfxDlPtr;
gGfxDlPtr = temp_v0_9 + 8;

*(int *) ((char *) temp_v0_9 + 0x4) = 0;
        M2C_FIELD(temp_v0_9, s32 *, 0) = 0xB8000000;
        temp_t9 = (s32) (gGfxDlPtr + 0xF) & ~0xF;
        gGfxDlPtr = (void *) temp_t9;
        temp_a1 = M2C_FIELD(temp_s5, M2C_UNK **, 0x68);
        temp_a2 = ((s32) ((s32)temp_t9 - (s32)temp_a1) >> 3) * 8;
        M2C_FIELD(temp_s5, s32 *, 0x6C) = temp_a2;
        submitGfxTask(temp_s5, temp_a1, temp_a2, D_80114538, 0);
    }
}
